#ifndef STATUSPROVIDER_H
#define STATUSPROVIDER_H

#include <QObject>
#include <QTimer>
#include <QRandomGenerator>

class StatusProvider : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString statusText READ statusText NOTIFY statusChanged)
    Q_PROPERTY(QString statusColor READ statusColor NOTIFY statusChanged)

public:
    explicit StatusProvider(QObject *parent = nullptr);

    QString statusText() const { return m_statusText; }
    QString statusColor() const { return m_statusColor; }

signals:
    void statusChanged();

private slots:
    void updateStatus();

private:
    QString m_statusText;
    QString m_statusColor;
    QTimer m_timer;
};

#endif // STATUSPROVIDER_H
