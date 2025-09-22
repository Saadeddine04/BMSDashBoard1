import QtQuick 2.0
import QtQuick.Controls 2.15

ProgressBar {
    id: myProgressBar

    // 👇 paramètres exposés
    property int progressValue: 0
    property var gradientColors: ["#4facfe", "#00f2fe"] // dégradé par défaut

    anchors.left: parent.left
    anchors.right: parent.right
    anchors.margins: 10
    implicitHeight: 8

    from: 0
    to: 100
    value: progressValue

    background: Rectangle {
        radius: height / 2
        color: "#2E3A46"
    }

    contentItem: Rectangle {
        radius: height
        gradient: Gradient {
            // utilisation des couleurs définies par gradientColors
            GradientStop { position: 0.0; color: gradientColors[0] }
           // GradientStop { position: 1.0; color: gradientColors[1] }
        }
        width: myProgressBar.visualPosition * parent.width
        height: parent.height
    }

    Behavior on value {
        NumberAnimation {
            duration: 1000
            easing.type: Easing.InOutQuad
        }
    }
}
