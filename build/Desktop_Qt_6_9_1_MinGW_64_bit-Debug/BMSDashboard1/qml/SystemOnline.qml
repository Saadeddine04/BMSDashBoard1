import QtQuick
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts
import QtQuick.Effects
Rectangle {
    Layout.fillWidth: true
    height: 120
    color: darkBg
border.color: darkBorder

    Rectangle {
        anchors.centerIn: parent
        width: parent.width - 48
        height: 80
        color: darkCard
        radius: 12
        border.color: darkBorder
        border.width: 1

        ColumnLayout {
            anchors.centerIn: parent
            spacing: 8

            RowLayout {
                spacing: 12
                Rectangle {
                    width: 12
                    height: 12
                    radius: 6
                    color: darkPositive
                    SequentialAnimation on opacity {
                        loops: Animation.Infinite
                        PropertyAnimation { to: 0.5; duration: 1000 }
                        PropertyAnimation { to: 1; duration: 1000 }
                    }
                }
                Text {
                    text: "System Online"
                    color: darkPrimary
                    font.pixelSize: 14
                    font.weight: Font.Medium
                }
            }

            Column {
                spacing: 4
                Text {
                    text: "Last Update: 2 sec ago"
                    color: darkSecondary
                    font.pixelSize: 12
                }
                Text {
                    text: "Connection: Stable"
                    color: darkSecondary
                    font.pixelSize: 12
                }
            }
        }
    }
}
