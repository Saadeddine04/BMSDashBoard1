#ifndef STATUSFAILURE_H
#define STATUSFAILURE_H

#include <QObject>
#include <QTimer>
#include <QColor>
#include <QDateTime>
#include <QRandomGenerator>

class WarningAnimator : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QColor borderColor READ borderColor NOTIFY borderColorChanged)
    Q_PROPERTY(QString current READ current NOTIFY currentChanged)
    Q_PROPERTY(QString date READ date NOTIFY dateChanged)

public:
    explicit WarningAnimator(QObject *parent = nullptr)
        : QObject(parent)
    {
        // Timer qui met à jour toutes les 2 secondes
        connect(&m_timer, &QTimer::timeout, this, &WarningAnimator::updateValues);
        m_timer.start(2000);
    }

    QColor borderColor() const { return m_borderColor; }
    QString current() const { return m_current; }
    QString date() const { return m_date; }

signals:
    void borderColorChanged();
    void currentChanged();
    void dateChanged();

private slots:
    void updateValues()
    {
        // Couleur aléatoire
        m_borderColor = QColor::fromRgb(
            QRandomGenerator::global()->bounded(256),
            QRandomGenerator::global()->bounded(256),
            QRandomGenerator::global()->bounded(256)
            );
        emit borderColorChanged();

        // Current simulé entre 0 et 200A
        m_current = QString::number(QRandomGenerator::global()->bounded(200)) + " A";
        emit currentChanged();

        // Date/Heure courante
        m_date = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
        emit dateChanged();
    }

private:
    QTimer m_timer;
    QColor m_borderColor = Qt::white;
    QString m_current = "0 A";
    QString m_date = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
};
#endif // STATUSFAILURE_H
