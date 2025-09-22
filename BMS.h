#ifndef BMS_H
#define BMS_H

#include <QObject>

class BMS : public QObject {
    Q_OBJECT
    Q_PROPERTY(double voltage READ voltage WRITE setVoltage NOTIFY voltageChanged)
    Q_PROPERTY(double current READ current WRITE setCurrent NOTIFY currentChanged)
    Q_PROPERTY(double maxDischargeCurrent READ maxDischargeCurrent WRITE setMaxDischargeCurrent NOTIFY maxDischargeCurrentChanged)
    Q_PROPERTY(double maxChargeCurrent READ maxChargeCurrent WRITE setMaxChargeCurrent NOTIFY maxChargeCurrentChanged)
    Q_PROPERTY(int faultLevel READ faultLevel NOTIFY faultLevelChanged)
    Q_PROPERTY(int chargeWarningLevel READ chargeWarningLevel NOTIFY chargeWarningLevelChanged)
    Q_PROPERTY(int dischargeWarningLevel READ dischargeWarningLevel NOTIFY dischargeWarningLevelChanged)

public:
    explicit BMS(QObject *parent = nullptr);   // ✅ seulement la déclaration

    double voltage() ;
    void setVoltage(double v);

    double current() const;
    void setCurrent(double c);

    double maxDischargeCurrent() const;
    void setMaxDischargeCurrent(double v);

    double maxChargeCurrent() const;
    void setMaxChargeCurrent(double v);
    int faultLevel() const;
    void setFaultLevel(int v);

    int chargeWarningLevel() const;
    void setChargeWarningLevel(int v);

    int dischargeWarningLevel() const;
    void setDischargeWarningLevel(int v);
    Q_INVOKABLE QString getStatusColor(int level, const QString &type) const;
    Q_INVOKABLE QString getStatusText(int level, const QString &type) const;

signals:
    void voltageChanged();
    void currentChanged();
    void maxDischargeCurrentChanged();
    void maxChargeCurrentChanged();
    void faultLevelChanged();
    void chargeWarningLevelChanged();
    void dischargeWarningLevelChanged();


private:
    double m_voltage;
    double m_current;
    double m_maxDischargeCurrent;
    double m_maxChargeCurrent;
    int m_faultLevel;
    int m_chargeWarningLevel;
    int m_dischargeWarningLevel;

};

#endif // BMS_H
