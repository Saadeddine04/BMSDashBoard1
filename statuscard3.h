
#ifndef STATUSPROVIDER3_H
#define STATUSPROVIDER3_H

#include <QObject>
#include <QTimer>
#include <QRandomGenerator>

class StatusProvider3 : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString statusText3 READ statusText NOTIFY statusChanged3)
    Q_PROPERTY(QString statusColor3 READ statusColor NOTIFY statusChanged3)

public:
    explicit StatusProvider3(QObject *parent = nullptr);

    QString statusText3() const { return m_statusText3; }
    QString statusColor3() const { return m_statusColor3; }

signals:
    void statusChanged3();

private slots:
    void updateStatus3();

private:
    QString m_statusText3;
    QString m_statusColor3;
    QTimer m_timer3;
};

#endif // STATUSPROVIDER_H
