import QtQuick
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts
import QtQuick.Effects

ProgressBar{
    value:0.6
    implicitWidth: 200
    implicitHeight: 8
    contentItem: Rectangle {
        border.color:  darkTag
        color: darkPositive
    }
}
