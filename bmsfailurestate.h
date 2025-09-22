#pragma once
#include <QObject>
#include <QTimer>
#include <QDateTime>
#include <QVector>

struct ErrorData {
    QString id;
    QString code;
    QString description;
    QString severity;
    bool active;
    QString timestamp;
};

struct WarningData {
    QString id;
    QString code;
    QString description;
    QString priority;
    bool active;
    QString timestamp;
};

class BmsFailureState : public QObject {
    Q_OBJECT
    Q_PROPERTY(QVector<QVariant> errors READ errors NOTIFY dataChanged)
    Q_PROPERTY(QVector<QVariant> warnings READ warnings NOTIFY dataChanged)


public:
    explicit BmsFailureState(QObject *parent = nullptr);

    QVector<QVariant> errors() const;
    QVector<QVariant> warnings() const;
    Q_INVOKABLE int activeErrorCount() const;
    Q_INVOKABLE int activeWarningCount() const;

signals:
    void dataChanged();

private slots:
    void updateData();

private:
    QVector<ErrorData> m_errors;
    QVector<WarningData> m_warnings;
    QTimer m_timer;

    ErrorData generateError(const QString &id, const QString &code,
                            const QString &description, const QString &severity, double prob);
    WarningData generateWarning(const QString &id, const QString &code,
                                const QString &description, const QString &priority, double prob);
};
