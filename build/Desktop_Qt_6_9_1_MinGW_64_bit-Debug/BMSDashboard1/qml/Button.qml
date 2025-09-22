import QtQuick
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts
import QtQuick.Effects
Button {

    id: root
        property string title: "Default Title"




    text: root.title
    background: Rectangle {
        radius: 8
        color: darkCard
        border.color: darkBorder
    }
    contentItem: Text {
        text: qsTr(root.title)
        color: darkCta
        font.pixelSize: 16
        horizontalAlignment: Text.AlignHCenter
        verticalAlignment: Text.AlignVCenter
    }
    hoverEnabled: true
    MouseArea {
        anchors.fill: parent
        hoverEnabled: true
        onEntered: parent.background.color = darkHover
        onExited: parent.background.color = darkCard
    }
}
