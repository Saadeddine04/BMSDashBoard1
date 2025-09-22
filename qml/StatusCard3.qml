// StatusCard.qml
import QtQuick 2.15
import QtQuick.Layouts 1.15

Rectangle {
    id: root
    property string title: "Status"

    Layout.fillWidth: true
    height: 50
    color: darkCard
    radius: 12
    border.color: darkBorder
    border.width: 1

    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 16

        RowLayout {
            ColumnLayout {
                anchors.fill: parent
                anchors.margins: 10
                Text { text: root.title; color: darkPrimary; font.bold: true }
                Text {
                    anchors.centerIn: parent
                    text: statusProvider3.statusText3
                    color: statusProvider3.statusColor3
                    font.pixelSize: 12
                }
            }

            Item { Layout.fillWidth: true }

            Rectangle {
                width: 12
                height: 12
                radius: 6
                color: statusProvider3.statusColor3
                SequentialAnimation on opacity {
                    loops: Animation.Infinite
                    PropertyAnimation { to: 0.5; duration: 1000 }
                    PropertyAnimation { to: 1; duration: 1000 }
                }
            }
        }
    }
}
