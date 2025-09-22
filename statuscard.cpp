#include "statuscard.h"

StatusProvider::StatusProvider(QObject *parent)
    : QObject(parent)
{
    // Mise à jour toutes les 2 secondes
    connect(&m_timer, &QTimer::timeout, this, &StatusProvider::updateStatus);
    m_timer.start(2000);

    updateStatus(); // première valeur
}

void StatusProvider::updateStatus()
{
    bool active = QRandomGenerator::global()->bounded(2); // 0 ou 1

    if (active) {
        m_statusText = "Active";
        m_statusColor = "#22C55E";
    } else {
        m_statusText = "Inactive";
        m_statusColor = "#EF4444";
    }

    emit statusChanged();
}
