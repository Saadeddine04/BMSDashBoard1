/****************************************************************************
** Meta object code from reading C++ file 'BMS.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../d8f7493842082debe2c19215891cc9ef/BMS.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'BMS.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN3BMSE_t {};
} // unnamed namespace

template <> constexpr inline auto BMS::qt_create_metaobjectdata<qt_meta_tag_ZN3BMSE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "BMS",
        "voltageChanged",
        "",
        "currentChanged",
        "maxDischargeCurrentChanged",
        "maxChargeCurrentChanged",
        "faultLevelChanged",
        "chargeWarningLevelChanged",
        "dischargeWarningLevelChanged",
        "getStatusColor",
        "level",
        "type",
        "getStatusText",
        "voltage",
        "current",
        "maxDischargeCurrent",
        "maxChargeCurrent",
        "faultLevel",
        "chargeWarningLevel",
        "dischargeWarningLevel"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'voltageChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'currentChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'maxDischargeCurrentChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'maxChargeCurrentChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'faultLevelChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'chargeWarningLevelChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'dischargeWarningLevelChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'getStatusColor'
        QtMocHelpers::MethodData<QString(int, const QString &) const>(9, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::Int, 10 }, { QMetaType::QString, 11 },
        }}),
        // Method 'getStatusText'
        QtMocHelpers::MethodData<QString(int, const QString &) const>(12, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::Int, 10 }, { QMetaType::QString, 11 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'voltage'
        QtMocHelpers::PropertyData<double>(13, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'current'
        QtMocHelpers::PropertyData<double>(14, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'maxDischargeCurrent'
        QtMocHelpers::PropertyData<double>(15, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'maxChargeCurrent'
        QtMocHelpers::PropertyData<double>(16, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'faultLevel'
        QtMocHelpers::PropertyData<int>(17, QMetaType::Int, QMC::DefaultPropertyFlags, 4),
        // property 'chargeWarningLevel'
        QtMocHelpers::PropertyData<int>(18, QMetaType::Int, QMC::DefaultPropertyFlags, 5),
        // property 'dischargeWarningLevel'
        QtMocHelpers::PropertyData<int>(19, QMetaType::Int, QMC::DefaultPropertyFlags, 6),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<BMS, qt_meta_tag_ZN3BMSE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject BMS::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN3BMSE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN3BMSE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN3BMSE_t>.metaTypes,
    nullptr
} };

void BMS::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<BMS *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->voltageChanged(); break;
        case 1: _t->currentChanged(); break;
        case 2: _t->maxDischargeCurrentChanged(); break;
        case 3: _t->maxChargeCurrentChanged(); break;
        case 4: _t->faultLevelChanged(); break;
        case 5: _t->chargeWarningLevelChanged(); break;
        case 6: _t->dischargeWarningLevelChanged(); break;
        case 7: { QString _r = _t->getStatusColor((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 8: { QString _r = _t->getStatusText((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (BMS::*)()>(_a, &BMS::voltageChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (BMS::*)()>(_a, &BMS::currentChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (BMS::*)()>(_a, &BMS::maxDischargeCurrentChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (BMS::*)()>(_a, &BMS::maxChargeCurrentChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (BMS::*)()>(_a, &BMS::faultLevelChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (BMS::*)()>(_a, &BMS::chargeWarningLevelChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (BMS::*)()>(_a, &BMS::dischargeWarningLevelChanged, 6))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<double*>(_v) = _t->voltage(); break;
        case 1: *reinterpret_cast<double*>(_v) = _t->current(); break;
        case 2: *reinterpret_cast<double*>(_v) = _t->maxDischargeCurrent(); break;
        case 3: *reinterpret_cast<double*>(_v) = _t->maxChargeCurrent(); break;
        case 4: *reinterpret_cast<int*>(_v) = _t->faultLevel(); break;
        case 5: *reinterpret_cast<int*>(_v) = _t->chargeWarningLevel(); break;
        case 6: *reinterpret_cast<int*>(_v) = _t->dischargeWarningLevel(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setVoltage(*reinterpret_cast<double*>(_v)); break;
        case 1: _t->setCurrent(*reinterpret_cast<double*>(_v)); break;
        case 2: _t->setMaxDischargeCurrent(*reinterpret_cast<double*>(_v)); break;
        case 3: _t->setMaxChargeCurrent(*reinterpret_cast<double*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *BMS::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *BMS::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN3BMSE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int BMS::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void BMS::voltageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void BMS::currentChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void BMS::maxDischargeCurrentChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void BMS::maxChargeCurrentChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void BMS::faultLevelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void BMS::chargeWarningLevelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void BMS::dischargeWarningLevelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
