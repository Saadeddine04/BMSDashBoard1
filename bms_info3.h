// BmsModel.h
#pragma once
#include <QObject>
#include <QTimer>
#include "BmsData.h"

class BmsModel : public QObject
{
    Q_OBJECT
    Q_PROPERTY(double soc READ soc NOTIFY dataChanged)
    Q_PROPERTY(double minCellTemp READ minCellTemp NOTIFY dataChanged)
    Q_PROPERTY(double maxCellTemp READ maxCellTemp NOTIFY dataChanged)
    Q_PROPERTY(double remainingCapacity READ remainingCapacity NOTIFY dataChanged)
    Q_PROPERTY(int cycleCounter READ cycleCounter NOTIFY dataChanged)
    Q_PROPERTY(QString socStatus READ socStatus NOTIFY dataChanged)
    Q_PROPERTY(QString minTempStatus READ minTempStatus NOTIFY dataChanged)
    Q_PROPERTY(QString maxTempStatus READ maxTempStatus NOTIFY dataChanged)
    Q_PROPERTY(QString socColor READ socColor NOTIFY dataChanged)
    Q_PROPERTY(QString minTempColor READ minTempColor NOTIFY dataChanged)
    Q_PROPERTY(QString maxTempColor READ maxTempColor NOTIFY dataChanged)

    Q_PROPERTY(double temperatureDelta READ temperatureDelta NOTIFY dataChanged)
    Q_PROPERTY(double averageTemperature READ averageTemperature NOTIFY dataChanged)
    Q_PROPERTY(QString thermalStatus READ thermalStatus NOTIFY dataChanged)


public:
    explicit BmsModel(QObject *parent = nullptr);

    double soc() const { return m_data.soc; }
    double minCellTemp() const { return m_data.minCellTemp; }
    double maxCellTemp() const { return m_data.maxCellTemp; }
    double remainingCapacity() const { return m_data.remainingCapacity; }
    int cycleCounter() const { return m_data.cycleCounter; }
    QString socStatus() const {
        if (m_data.soc > 60) return "GOOD";
        if (m_data.soc > 30) return "MEDIUM";
        return "LOW";
    }


    QString minTempStatus() const {
        double temp = m_data.minCellTemp;
        if (temp < 0) return "COLD";
        if (temp < 10) return "LOW";
        return "NORMAL";
    }

    QString maxTempStatus() const {
        double temp = m_data.maxCellTemp;
        if (temp >= 50) return "HOT";
        if (temp >= 40) return "WARM";
        return "NORMAL";
    }
    QString socColor() const {
        if (m_data.soc > 60) return "green";      // GOOD
        if (m_data.soc > 30) return "orange";     // MEDIUM
        return "red";                              // LOW
    }

    QString minTempColor() const {
        double temp = m_data.minCellTemp;
        if (temp < 0) return "blue";              // COLD
        if (temp < 10) return "lightblue";        // LOW
        return "green";                            // NORMAL
    }

    QString maxTempColor() const {
        double temp = m_data.maxCellTemp;
        if (temp > 50) return "red";              // HOT
        if (temp > 40) return "orange";           // WARM
        return "green";                            // NORMAL
    }
    double temperatureDelta() const {
        return m_data.maxCellTemp - m_data.minCellTemp; // ΔT
    }

    double averageTemperature() const {
        return (m_data.maxCellTemp + m_data.minCellTemp) / 2.0; // simple avg
    }

    QString thermalStatus() const {
        double delta = temperatureDelta();
        double avg = averageTemperature();

        if (delta > 15.0) return "HIGH ΔT";
        if (avg > 50.0) return "OVERHEATED";
        if (avg < 0.0) return "TOO COLD";
        return "NORMAL";
    }

signals:
    void dataChanged();

private slots:
    void updateData();

private:
    RealtimeData m_data;
    QTimer m_timer;
};
