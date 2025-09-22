#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QDir>
#include <QQmlEngine>
#include <QQuickView>

#include "BMS.h"
#include "statuscard.h"
#include "statuscard3.h"
#include"bms_info2.h"
#include"bms_info3.h"
#include"bmsfailurestate.h"
#include"statusfailure.h"
int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QQmlApplicationEngine engine;

    BMS bms; // objet C++ unique
    engine.rootContext()->setContextProperty("bms", &bms);
    StatusProvider statusProvider;
    engine.rootContext()->setContextProperty("statusProvider", &statusProvider);
    StatusProvider3 statusProvider3;
    engine.rootContext()->setContextProperty("statusProvider3", &statusProvider3);
    WarningAnimator animator;
    engine.rootContext()->setContextProperty("animator", &animator);
    BMSData bmsData;
    engine.rootContext()->setContextProperty("bmsData", &bmsData);
    BmsModel bmsModel;
    engine.rootContext()->setContextProperty("bmsModel", &bmsModel);
    BmsFailureState failureState;
    engine.rootContext()->setContextProperty("failureState", &failureState);


    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);

    engine.loadFromModule("BMSDashboard1", "Main");

    return app.exec();
}
