
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts
import QtQuick.Effects
Rectangle {
      id :root
    Layout.fillWidth: true
                height: 110
                color: darkBg
                border.color: darkBorder
          property string title: "Default Title"
          property string subtitle: "Default Subtitle"
          property string description :"Default description text"
          property color statusColor: darkPositive


                RowLayout {



                    anchors.fill: parent
                    anchors.leftMargin: 32
                    anchors.rightMargin: 32

                    Column {
                           Text {
                           text: root.title
                            color: darkPrimary
                            font.pixelSize: 24
                            font.bold: true
                        }
                        Text {
                            text: root.subtitle
                            color: darkSecondary
                            font.pixelSize: 14
                        }
                    }
                    Item { Layout.fillWidth: true }
                    Rectangle {
                        id : statusBox

                        width: 180
                        height: 32
                        radius: 999
                        color: root.statusColor

                        RowLayout {
                            anchors.centerIn: parent
                            spacing: 8
                            Rectangle {
                                width: 8
                                height: 8
                                radius: 4
                                color: "#A7F3D0"  // green-300
                                SequentialAnimation on opacity {
                                    loops: Animation.Infinite
                                    PropertyAnimation { to: 0.5; duration: 1000 }
                                    PropertyAnimation { to: 1; duration: 1000 }
                                }
                            }
                            Text {
                               text: root.description

                                color: darkPrimary
                                font.pixelSize: 14
                                font.weight: Font.Medium
                            }
                        }


                    }
                }


            }
