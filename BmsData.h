#ifndef BMSDATA_H
#define BMSDATA_H
// BmsData.h
#pragma once
#include <QObject>

struct RealtimeData {
    double soc;
    double minCellTemp;
    double maxCellTemp;
    double remainingCapacity;
    int cycleCounter;
};

#endif // BMSDATA_H
