#ifndef BMS_INFO2_H
#define BMS_INFO2_H


#include <QObject>
#include <QTimer>
#include <QVector>
#include <QString>

struct Cell {
    QString name;
    double voltage;
    int index;
};

class BMSData : public QObject {
    Q_OBJECT
    Q_PROPERTY(double maxCellVoltage READ maxCellVoltage NOTIFY dataChanged)
    Q_PROPERTY(double minCellVoltage READ minCellVoltage NOTIFY dataChanged)
    Q_PROPERTY(double deltaCellVoltage READ deltaCellVoltage NOTIFY dataChanged)
    Q_PROPERTY(int indexOfMaxCell READ indexOfMaxCell NOTIFY dataChanged)
    Q_PROPERTY(int indexOfMinCell READ indexOfMinCell NOTIFY dataChanged)

    Q_PROPERTY(bool chargeState READ chargeState NOTIFY dataChanged)
    Q_PROPERTY(bool dischargeState READ dischargeState NOTIFY dataChanged)
    Q_PROPERTY(bool energyFeedbackAllowed READ energyFeedbackAllowed NOTIFY dataChanged)
    Q_PROPERTY(bool chargeMOS READ chargeMOS NOTIFY dataChanged)
    Q_PROPERTY(bool dischargeMOS READ dischargeMOS NOTIFY dataChanged)
    Q_PROPERTY(bool preDischarge READ preDischarge NOTIFY dataChanged)
    Q_PROPERTY(bool chargeBlocking READ chargeBlocking NOTIFY dataChanged)
    Q_PROPERTY(bool dischargeBlocking READ dischargeBlocking NOTIFY dataChanged)
    Q_PROPERTY(bool heater READ heater NOTIFY dataChanged)
    Q_PROPERTY(bool keySignal READ keySignal NOTIFY dataChanged)
    Q_PROPERTY(bool chargerAccess READ chargerAccess NOTIFY dataChanged)

    // NEW: Balance Score
    Q_PROPERTY(bool balanced READ balanced NOTIFY dataChanged)
    Q_PROPERTY(int balanceScore READ balanceScore NOTIFY dataChanged)

public:
    explicit BMSData(QObject *parent = nullptr);

    double maxCellVoltage() const { return m_maxCellVoltage; }
    double minCellVoltage() const { return m_minCellVoltage; }
    double deltaCellVoltage() const { return m_deltaCellVoltage; }
    int indexOfMaxCell() const { return m_indexOfMaxCell; }
    int indexOfMinCell() const { return m_indexOfMinCell; }

    bool chargeState() const { return m_chargeState; }
    bool dischargeState() const { return m_dischargeState; }
    bool energyFeedbackAllowed() const { return m_energyFeedbackAllowed; }
    bool chargeMOS() const { return m_chargeMOS; }
    bool dischargeMOS() const { return m_dischargeMOS; }
    bool preDischarge() const { return m_preDischarge; }
    bool chargeBlocking() const { return m_chargeBlocking; }
    bool dischargeBlocking() const { return m_dischargeBlocking; }
    bool heater() const { return m_heater; }
    bool keySignal() const { return m_keySignal; }
    bool chargerAccess() const { return m_chargerAccess; }

    // NEW: balance
    bool balanced() const { return m_balanced; }
    int balanceScore() const { return m_balanceScore; }

signals:
    void dataChanged();

private slots:
    void updateData();

private:
    QVector<Cell> generateCellData();
    void generateRealtimeData();

    double m_maxCellVoltage;
    double m_minCellVoltage;
    double m_deltaCellVoltage;
    int m_indexOfMaxCell;
    int m_indexOfMinCell;

    bool m_chargeState;
    bool m_dischargeState;
    bool m_energyFeedbackAllowed;
    bool m_chargeMOS;
    bool m_dischargeMOS;
    bool m_preDischarge;
    bool m_chargeBlocking;
    bool m_dischargeBlocking;
    bool m_heater;
    bool m_keySignal;
    bool m_chargerAccess;

    // NEW: balance
    bool m_balanced;
    int m_balanceScore;

    QTimer m_timer;
};


#endif // BMS_INFO2_H
