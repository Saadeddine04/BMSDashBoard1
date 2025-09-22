import QtQuick
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts
import QtQuick.Effects

// BMS Information
ScrollView {
                Layout.fillWidth: true
                Layout.fillHeight: true
                clip: true
                ScrollBar.vertical.policy: ScrollBar.AlwaysOff
                ScrollBar.horizontal.policy: ScrollBar.AlwaysOff
                 anchors.margins: 10
                Rectangle {
                    Layout.fillWidth: true
                    height: 1
                    color: darkBorder
                       ColumnLayout {
                           spacing: 16
                           width: parent.width


                           Text {
                               Layout.leftMargin: 20
                               text: "BMS INFORMATION"
                               color: darkSecondary
                               font.pixelSize: 20
                               font.bold: true
                               font.capitalization: Font.AllUppercase
                           }

                           ColumnLayout {
                               Layout.leftMargin: 20
                               spacing: 5
                               width: parent.width

                               Repeater {
                                   model: ["Basic Info 1", "Basic Info 2", "Basic Info 3", "Failure State"]
                                   delegate: Button {
                                       flat: true
                                       Layout.fillWidth: true
                                       height: 48

                                       contentItem: RowLayout {
                                           spacing: 12
                                           Text {
                                               text: "\ue160" // Placeholder for icon
                                               color: darkSecondary
                                               font.pixelSize: 20
                                           }
                                           Text {
                                               text: modelData
                                               color:  darkSecondary
                                               font.pixelSize: 14
                                               font.weight: Font.Medium
                                           }
                                       }
                                       background: Rectangle {


                                           color: darkBg
                                           radius: 12
                                           border.color:darkBg
                                           border.width: 1
                                       }

                                       hoverEnabled: true

                                       onClicked: {
                                           activePage = modelData.toLowerCase()

                                       }


                                   }
                               }
                           }






                       ColumnLayout {
                           spacing: 16
                           width: parent.width
                           Layout.leftMargin: 20
                           Text {
                               Layout.leftMargin: 24
                               text: "SYSTEM"
                               color: darkSecondary
                               font.pixelSize: 18
                               font.bold: true
                               font.capitalization: Font.AllUppercase
                           }

                           ColumnLayout {
                               spacing: 8
                               width: parent.width

                               Repeater {
                                   model: ["Settings", "Diagnostics"]
                                   delegate: Button {
                                       flat: true
                                       Layout.fillWidth: true
                                       height: 48
                                       contentItem: RowLayout {
                                           spacing: 12
                                           Text {
                                               text: "\u{E8B8}"
                                               color:  darkSecondary
                                               font.pixelSize: 24
                                           }
                                           Text {
                                               text: modelData
                                               color:  darkSecondary
                                               font.pixelSize: 14
                                               font.weight: Font.Medium
                                           }
                                       }
                                       background: Rectangle {
                                           color: darkBg
                                           radius: 12
                                           border.color: darkBg
                                           border.width: 1
                                       }
                                       onClicked: activePage = modelData.toLowerCase()
                                   }



                               }

                               }}}

                }}

