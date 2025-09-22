// IconButton.qml
import QtQuick 2.15
import QtQuick.Controls 2.15

Rectangle {
    id: root
    width: 48
    height: 48
    radius: 12


    property color iconColor: "#7C3AED"
    property string icon: ""

   // property url iconSource: "qrc:/qml/icons/battery.png"

    color: iconColor

    // --- Icône texte
    Text {
        anchors.centerIn: parent
        text: root.icon
        color: "white"
        font.pixelSize: 24
        font.bold: true

    }

    // --- Icône image

    /*    Image {
        anchors.centerIn: parent
        source: root.iconSource
        width: 24
        height: 24
        fillMode: Image.PreserveAspectFit
         visible: true}*/


}

