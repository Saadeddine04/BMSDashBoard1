/****************************************************************************
** Meta object code from reading C++ file 'bms_info2.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../d8f7493842082debe2c19215891cc9ef/bms_info2.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'bms_info2.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.9.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN7BMSDataE_t {};
} // unnamed namespace

template <> constexpr inline auto BMSData::qt_create_metaobjectdata<qt_meta_tag_ZN7BMSDataE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "BMSData",
        "dataChanged",
        "",
        "updateData",
        "maxCellVoltage",
        "minCellVoltage",
        "deltaCellVoltage",
        "indexOfMaxCell",
        "indexOfMinCell",
        "chargeState",
        "dischargeState",
        "energyFeedbackAllowed",
        "chargeMOS",
        "dischargeMOS",
        "preDischarge",
        "chargeBlocking",
        "dischargeBlocking",
        "heater",
        "keySignal",
        "chargerAccess",
        "balanced",
        "balanceScore"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'dataChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'updateData'
        QtMocHelpers::SlotData<void()>(3, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'maxCellVoltage'
        QtMocHelpers::PropertyData<double>(4, QMetaType::Double, QMC::DefaultPropertyFlags, 0),
        // property 'minCellVoltage'
        QtMocHelpers::PropertyData<double>(5, QMetaType::Double, QMC::DefaultPropertyFlags, 0),
        // property 'deltaCellVoltage'
        QtMocHelpers::PropertyData<double>(6, QMetaType::Double, QMC::DefaultPropertyFlags, 0),
        // property 'indexOfMaxCell'
        QtMocHelpers::PropertyData<int>(7, QMetaType::Int, QMC::DefaultPropertyFlags, 0),
        // property 'indexOfMinCell'
        QtMocHelpers::PropertyData<int>(8, QMetaType::Int, QMC::DefaultPropertyFlags, 0),
        // property 'chargeState'
        QtMocHelpers::PropertyData<bool>(9, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'dischargeState'
        QtMocHelpers::PropertyData<bool>(10, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'energyFeedbackAllowed'
        QtMocHelpers::PropertyData<bool>(11, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'chargeMOS'
        QtMocHelpers::PropertyData<bool>(12, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'dischargeMOS'
        QtMocHelpers::PropertyData<bool>(13, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'preDischarge'
        QtMocHelpers::PropertyData<bool>(14, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'chargeBlocking'
        QtMocHelpers::PropertyData<bool>(15, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'dischargeBlocking'
        QtMocHelpers::PropertyData<bool>(16, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'heater'
        QtMocHelpers::PropertyData<bool>(17, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'keySignal'
        QtMocHelpers::PropertyData<bool>(18, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'chargerAccess'
        QtMocHelpers::PropertyData<bool>(19, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'balanced'
        QtMocHelpers::PropertyData<bool>(20, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'balanceScore'
        QtMocHelpers::PropertyData<int>(21, QMetaType::Int, QMC::DefaultPropertyFlags, 0),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<BMSData, qt_meta_tag_ZN7BMSDataE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject BMSData::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7BMSDataE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7BMSDataE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN7BMSDataE_t>.metaTypes,
    nullptr
} };

void BMSData::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<BMSData *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->dataChanged(); break;
        case 1: _t->updateData(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (BMSData::*)()>(_a, &BMSData::dataChanged, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<double*>(_v) = _t->maxCellVoltage(); break;
        case 1: *reinterpret_cast<double*>(_v) = _t->minCellVoltage(); break;
        case 2: *reinterpret_cast<double*>(_v) = _t->deltaCellVoltage(); break;
        case 3: *reinterpret_cast<int*>(_v) = _t->indexOfMaxCell(); break;
        case 4: *reinterpret_cast<int*>(_v) = _t->indexOfMinCell(); break;
        case 5: *reinterpret_cast<bool*>(_v) = _t->chargeState(); break;
        case 6: *reinterpret_cast<bool*>(_v) = _t->dischargeState(); break;
        case 7: *reinterpret_cast<bool*>(_v) = _t->energyFeedbackAllowed(); break;
        case 8: *reinterpret_cast<bool*>(_v) = _t->chargeMOS(); break;
        case 9: *reinterpret_cast<bool*>(_v) = _t->dischargeMOS(); break;
        case 10: *reinterpret_cast<bool*>(_v) = _t->preDischarge(); break;
        case 11: *reinterpret_cast<bool*>(_v) = _t->chargeBlocking(); break;
        case 12: *reinterpret_cast<bool*>(_v) = _t->dischargeBlocking(); break;
        case 13: *reinterpret_cast<bool*>(_v) = _t->heater(); break;
        case 14: *reinterpret_cast<bool*>(_v) = _t->keySignal(); break;
        case 15: *reinterpret_cast<bool*>(_v) = _t->chargerAccess(); break;
        case 16: *reinterpret_cast<bool*>(_v) = _t->balanced(); break;
        case 17: *reinterpret_cast<int*>(_v) = _t->balanceScore(); break;
        default: break;
        }
    }
}

const QMetaObject *BMSData::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *BMSData::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7BMSDataE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int BMSData::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 18;
    }
    return _id;
}

// SIGNAL 0
void BMSData::dataChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
