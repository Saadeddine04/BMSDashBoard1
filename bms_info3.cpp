// BmsModel.cpp
#include "bms_info3.h"
#include <cstdlib>
#include <ctime>

BmsModel::BmsModel(QObject *parent) : QObject(parent) {
    srand(time(nullptr));
    updateData();

    connect(&m_timer, &QTimer::timeout, this, &BmsModel::updateData);
    m_timer.start(2500); // update every 2.5s
}

void BmsModel::updateData() {
    m_data.soc = 65 + (rand() % 2000) / 100.0;
    m_data.minCellTemp = 9
                         + (rand() % 1000) / 100.0;
    m_data.maxCellTemp = 40 + (rand() % 1500) / 100.0;
    m_data.remainingCapacity = 45.6 + (rand() % 1000) / 100.0;
    m_data.cycleCounter = 1247 + (rand() % 10);

    emit dataChanged();
}
