#include "bms_info2.h"
#include <QRandomGenerator>
#include <algorithm>

BMSData::BMSData(QObject *parent) : QObject(parent) {
    connect(&m_timer, &QTimer::timeout, this, &BMSData::updateData);
    m_timer.start(3000); // update every 3 seconds
    updateData();
}

QVector<Cell> BMSData::generateCellData() {
    QVector<Cell> cells;
    for (int i = 0; i < 16; ++i) {
        double voltage = 3.2 + QRandomGenerator::global()->bounded(0.4);
        cells.push_back({QString("Cell %1").arg(i + 1), voltage, i + 1});
    }
    return cells;
}

void BMSData::generateRealtimeData() {
    auto cells = generateCellData();

    auto maxCell = std::max_element(cells.begin(), cells.end(),
                                    [](const Cell &a, const Cell &b){ return a.voltage < b.voltage; });
    auto minCell = std::min_element(cells.begin(), cells.end(),
                                    [](const Cell &a, const Cell &b){ return a.voltage < b.voltage; });

    m_maxCellVoltage = maxCell->voltage;
    m_minCellVoltage = minCell->voltage;
    m_indexOfMaxCell = maxCell->index;
    m_indexOfMinCell = minCell->index;

    // Delta
    m_deltaCellVoltage = m_maxCellVoltage - m_minCellVoltage;

    // Balance Score
    m_balanced = m_deltaCellVoltage < 0.05;
    m_balanceScore = qMax(0, (int)((1 - (m_deltaCellVoltage / 0.1)) * 100));

    m_chargeState         = QRandomGenerator::global()->bounded(100) > 50;
    m_dischargeState      = QRandomGenerator::global()->bounded(100) > 70;
    m_energyFeedbackAllowed = QRandomGenerator::global()->bounded(100) > 30;
    m_chargeMOS           = QRandomGenerator::global()->bounded(100) > 20;
    m_dischargeMOS        = QRandomGenerator::global()->bounded(100) > 20;
    m_preDischarge        = QRandomGenerator::global()->bounded(100) > 80;
    m_chargeBlocking      = QRandomGenerator::global()->bounded(100) > 90;
    m_dischargeBlocking   = QRandomGenerator::global()->bounded(100) > 90;
    m_heater              = QRandomGenerator::global()->bounded(100) > 60;
    m_keySignal           = QRandomGenerator::global()->bounded(100) > 10;
    m_chargerAccess       = QRandomGenerator::global()->bounded(100) > 40;
}

void BMSData::updateData() {
    generateRealtimeData();
    emit dataChanged();
}
