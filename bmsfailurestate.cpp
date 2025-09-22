#include"bmsfailurestate.h"
#include <QRandomGenerator>
#include <QVariantMap>
    BmsFailureState::BmsFailureState(QObject *parent) : QObject(parent) {
    connect(&m_timer, &QTimer::timeout, this, &BmsFailureState::updateData);
    m_timer.start(5000); // toutes les 5 secondes
    updateData();
}

ErrorData BmsFailureState::generateError(const QString &id, const QString &code,
                                         const QString &description, const QString &severity, double prob) {
    ErrorData e;
    e.id = id;
    e.code = code;
    e.description = description;
    e.severity = severity;
    e.active = QRandomGenerator::global()->generateDouble() > prob;
    e.timestamp = QDateTime::currentDateTime().toString("yyyy-MM-dd HH:mm:ss");
    return e;
}

WarningData BmsFailureState::generateWarning(const QString &id, const QString &code,
                                             const QString &description, const QString &priority, double prob) {
    WarningData w;
    w.id = id;
    w.code = code;
    w.description = description;
    w.priority = priority;
    w.active = QRandomGenerator::global()->generateDouble() > prob;
    w.timestamp = QDateTime::currentDateTime().toString("yyyy-MM-dd HH:mm:ss");
    return w;
}

void BmsFailureState::updateData() {
    m_errors.clear();
    m_errors = {
        generateError("E001", "OVERVOLTAGE", "Cell voltage exceeds maximum limit", "Critical", 0.8),
        generateError("E002", "UNDERVOLTAGE", "Cell voltage below minimum threshold", "Critical", 0.9),
        generateError("E003", "OVERCURRENT", "Current exceeds safe operating limits", "Critical", 0.85),
        generateError("E004", "OVERTEMP", "Temperature exceeds critical threshold", "Critical", 0.7),
        generateError("E005", "CAN_COMM_FAIL", "CAN communication failure detected", "Major", 0.6),
        generateError("E006", "CELL_IMBALANCE", "Significant cell voltage imbalance", "Major", 0.5),
        generateError("E007", "SOC_JUMP", "Unexpected SOC change detected", "Minor", 0.4)
    };

    m_warnings.clear();
    m_warnings = {
        generateWarning("W001", "HIGH_TEMP", "Temperature approaching limit", "High", 0.3),
        generateWarning("W002", "LOW_SOC", "State of charge is low", "Medium", 0.4),
        generateWarning("W003", "CELL_DRIFT", "Cell voltages starting to drift", "Medium", 0.6),
        generateWarning("W004", "CHARGE_TIMEOUT", "Charging taking longer than expected", "Low", 0.7),
        generateWarning("W005", "DISCHARGE_RATE", "High discharge rate detected", "Medium", 0.5),
        generateWarning("W006", "AGING_DETECTED", "Battery aging indicators present", "Low", 0.8),
        generateWarning("W007", "TEMP_SENSOR", "Temperature sensor anomaly", "High", 0.2),
        generateWarning("W008", "VOLTAGE_NOISE", "Voltage measurement noise detected", "Low", 0.9)
    };

    emit dataChanged();
}

QVector<QVariant> BmsFailureState::errors() const {
    QVector<QVariant> list;
    for (const auto &e : m_errors) {
        QVariantMap map;
        map["id"] = e.id;
        map["code"] = e.code;
        map["description"] = e.description;
        map["severity"] = e.severity;
        map["active"] = e.active;
        map["timestamp"] = e.timestamp;
        list.append(map);
    }
    return list;
}

QVector<QVariant> BmsFailureState::warnings() const {
    QVector<QVariant> list;
    for (const auto &w : m_warnings) {
        QVariantMap map;
        map["id"] = w.id;
        map["code"] = w.code;
        map["description"] = w.description;
        map["priority"] = w.priority;
        map["active"] = w.active;
        map["timestamp"] = w.timestamp;
        list.append(map);
    }
    return list;
}
int BmsFailureState::activeErrorCount() const {
    int count = 0;
    for (const auto &error : m_errors) {
        if (error.active) {
            ++count;
        }
    }
    return count;
}

int BmsFailureState::activeWarningCount() const {
    int count = 0;
    for (const auto &warning : m_warnings) {
        if (warning.active) {
            ++count;
        }
    }
    return count;
}

