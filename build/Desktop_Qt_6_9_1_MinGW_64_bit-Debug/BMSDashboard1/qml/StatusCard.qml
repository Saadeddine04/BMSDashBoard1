// StatusCard.qml
import QtQuick 2.15
import QtQuick.Layouts 1.15

Rectangle {
    id: root
    property string title: "Status"
    property string statusText: "Normal"
    property color statusColor: "green"
    property color statusTextColor: "white"
    property int level: 0

    Layout.fillWidth: true
    height: 70
    color: darkCard
    radius: 12
    border.color: darkBorder
    border.width: 1

    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 16

        RowLayout {
            Text { text: root.title; color: darkPrimary; font.bold: true }
            Item { Layout.fillWidth: true }

            Rectangle {
                width: 80
                height: 24
                radius: 999
                color: root.statusColor
                Text {
                    anchors.centerIn: parent
                    text: root.statusText
                    color: root.statusTextColor
                    font.pixelSize: 12
                }
            }
        }

        Text {
            text: "Level " + root.level
            color: darkPositive
            font.pixelSize: 12
        }
    }
}
