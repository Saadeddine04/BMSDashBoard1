#include "statuscard3.h"

StatusProvider3::StatusProvider3(QObject *parent)
    : QObject(parent)
{
    // Mise à jour toutes les 2 secondes
    connect(&m_timer3, &QTimer::timeout, this, &StatusProvider3::updateStatus3);
    m_timer3.start(2000);

    updateStatus3(); // première valeur
}

void StatusProvider3::updateStatus3()
{
    bool active = QRandomGenerator::global()->bounded(2); // 0 ou 1

    if (active) {
        m_statusText3 = "ON";
        m_statusColor3 = "green";
    } else {
        m_statusText3 = "OFF";
        m_statusColor3 = "#EF4444";
    }

    emit statusChanged3();
}
