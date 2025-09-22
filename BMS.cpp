
#include "BMS.h"
#include <QString>
#include <QtMath>
#include <QRandomGenerator>
#include <QTimer>  // ajouter QTimer

BMS::BMS(QObject *parent)
    : QObject(parent),
    m_voltage(52.3),
    m_current(12.5),
    m_maxDischargeCurrent(50.0),
    m_maxChargeCurrent(20.0)
{
    // Timer pour mise à jour en temps réel
    QTimer *timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, [this]() {
        // Update voltage
        double newVoltage = 48.2 + (QRandomGenerator::global()->generateDouble() - 0.5) * 2;
        setVoltage(newVoltage);

        // Update current
        double newCurrent = 15.8 + (QRandomGenerator::global()->generateDouble() - 0.5) * 5;
        setCurrent(newCurrent);

        // Update max discharge current
        double newMaxDischarge = 50.0 + QRandomGenerator::global()->generateDouble() * 10;
        setMaxDischargeCurrent(newMaxDischarge);

        // Update max charge current
        double newMaxCharge = 45.0 + QRandomGenerator::global()->generateDouble() * 8;
        setMaxChargeCurrent(newMaxCharge);
        setFaultLevel(QRandomGenerator::global()->bounded(4));           // 0..3
        setChargeWarningLevel(QRandomGenerator::global()->bounded(3));   // 0..2
        setDischargeWarningLevel(QRandomGenerator::global()->bounded(3));// 0..2
    });
    timer->start(1000); // mise à jour toutes les 1000ms (1 seconde)
}

// Voltage
double BMS::voltage()  {

    return m_voltage;
}

void BMS::setVoltage(double v) {
    if (m_voltage != v) {
        m_voltage = v;
        emit voltageChanged();
    }
}

// Current
double BMS::current() const {
    return m_current;
}

void BMS::setCurrent(double c) {
    if (m_current != c) {
        m_current = c;
        emit currentChanged();
    }
}

// Max Discharge Current
double BMS::maxDischargeCurrent() const {
    return m_maxDischargeCurrent;
}

void BMS::setMaxDischargeCurrent(double v) {
    if (m_maxDischargeCurrent != v) {
        m_maxDischargeCurrent = v;
        emit maxDischargeCurrentChanged();
    }
}

// Max Charge Current
double BMS::maxChargeCurrent() const {
    return m_maxChargeCurrent;
}

void BMS::setMaxChargeCurrent(double v) {
    if (m_maxChargeCurrent != v) {
        m_maxChargeCurrent = v;
        emit maxChargeCurrentChanged();
    }
}
int BMS::faultLevel() const { return m_faultLevel; }
void BMS::setFaultLevel(int v) {
    if (m_faultLevel != v) {
        m_faultLevel = v;
        emit faultLevelChanged();
    }
}

// Charge Warning Level
int BMS::chargeWarningLevel() const { return m_chargeWarningLevel; }
void BMS::setChargeWarningLevel(int v) {
    if (m_chargeWarningLevel != v) {
        m_chargeWarningLevel = v;
        emit chargeWarningLevelChanged();
    }
}

// Discharge Warning Level
int BMS::dischargeWarningLevel() const { return m_dischargeWarningLevel; }
void BMS::setDischargeWarningLevel(int v) {
    if (m_dischargeWarningLevel != v) {
        m_dischargeWarningLevel = v;
        emit dischargeWarningLevelChanged();
    }
}
QString BMS::getStatusText(int level, const QString &type) const {
    if (type == "fault") {
        static const QStringList statuses = {"Normal", "Minor", "Major", "Critical"};
        return (level >= 0 && level < statuses.size()) ? statuses[level] : "Unknown";
    }
    static const QStringList statuses = {"Normal", "Warning", "Critical"};
    return (level >= 0 && level < statuses.size()) ? statuses[level] : "Unknown";
}
QString BMS::getStatusColor(int level, const QString &type) const {
    if (type == "fault") {
        return (level == 0) ?"#22C55E"
               : (level <= 2) ? "#F59E0B"
                              : "#EF4444";
    }
    return (level == 0) ? "#22C55E"
           : (level == 1) ? "#F59E0B"
                          : "#EF4444";
}
