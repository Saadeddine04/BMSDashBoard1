import QtQuick
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts
import QtQuick.Effects
// BMS Information2

ScrollView {
            Layout.fillWidth: true
            Layout.fillHeight: true
            clip: true
            contentWidth: width
            ScrollBar.vertical.policy: ScrollBar.AlwaysOn
            ScrollBar.horizontal.policy: ScrollBar.AlwaysOff

            ColumnLayout {
                width: parent.width
                spacing: 40
                anchors.margins: 32


                // Top Metrics Row
                GridLayout {
                    columns: 4
                    columnSpacing: 24
                    rowSpacing: 24
                    Layout.fillWidth: true
                     Layout.margins:20

                    Repeater {
                        model: 4  // For 4 cards
                        Rectangle {
                            Layout.fillWidth: true
                            height: 140
                            color: darkCard
                            radius: 12
                            border.color: darkBorder
                            border.width: 1

                            // Mock content for each card
                            ColumnLayout {
                                anchors.fill: parent
                                anchors.margins: 16
                                RowLayout {
                                    spacing: 16
                                    Icon {
                                       iconColor: index ===1 ? darkNegative : index===0 ? darkPositive:index===2 ?"#F59E0B":"#7C3AED"
                                       icon:  index === 0 ? "⚡": index === 1 ? "⚡" : index === 2 ? "↑" :  "🔋"
                                        //siconSource: "qrc:/icons/battery.png"
                                     }

                                    /*Rectangle {
                                        width: 48
                                        height: 48
                                        radius: 12
                                        color: index ===1 ? darkNegative : index===0 ? darkPositive:index===2 ?"#F59E0B":"#7C3AED"
                                        Text { anchors.centerIn: parent; text: "Icon"; color: darkPrimary }
                                    }*/
                                    Item { Layout.fillWidth: true }
                                    Text { text: index === 0? "MAX" :index ===1?"MIN":index===3?"DELTA" :
                                                                                                 (bmsData.balanced ? "BALANCED" : "IMBALANCED"); color: index ===1 ? darkNegative : index===0 ? darkPositive:index===3 ?"#F59E0B":(bmsData.balanced ? "#22c55e" : "#F59E0B");font.pixelSize: 12}
                                }
                                Text { text:index===0? bmsData.maxCellVoltage.toFixed(2):index===1?bmsData.minCellVoltage.toFixed(2):index===3?bmsData.deltaCellVoltage.toFixed(2):bmsData.balanceScore +"%"; color: darkPrimary; font.pixelSize: 24; font.bold: true }
                                Text { text: index===0? "Max Cell Voltage(V)":index===1?"Min Cell Voltage(V) ":index===3?"Voltage Delta (V)":"Balance Score"; color: darkSecondary; font.pixelSize: 14 }

                            }
                        }
                    }
                }
                // Charts Row
                GridLayout {
                    columns: 2
                    columnSpacing: 32
                    rowSpacing: 32
                    Layout.fillWidth: true
                     Layout.margins:20

                    Rectangle {
                        Layout.fillWidth: true
                        height: 320
                        color: darkCard
                        radius: 12
                        border.color: darkBorder
                        border.width: 1

                        ColumnLayout {
                            anchors.fill: parent
                            anchors.margins: 24
                            Text { text: "Individual Cell Voltages" ; color: darkPrimary; font.pixelSize: 20; font.bold: true }
                            Text { text:  "Real-time voltage monitoring for all cells" ;  color: darkSecondary; font.pixelSize: 14 }



                        }

                    }
                    Rectangle{
                        Layout.fillWidth: true
                        height: 320
                        color: darkCard
                        radius: 12
                        border.color: darkBorder
                        border.width: 1
                        ColumnLayout {
                            anchors.fill: parent
                            anchors.margins: 24
                            Text { text: "Operating Status"; color: darkPrimary; font.pixelSize: 20; font.bold: true }
                            Text { text: " Battery operation states";  color: darkSecondary; font.pixelSize: 14 }
                            StatusCard2{
                                      title: "Charge State"
                                      statusColor: statusProvider.statusColor
                                      descrption: statusProvider.statusText

                                  }

                                  StatusCard2{
                                      title: "Discharge State"
                                      statusColor: statusProvider.statusColor
                                      descrption: statusProvider.statusText

                                  }

                                  StatusCard2{
                                      title: "Energy Feedback"
                                      statusColor: statusProvider.statusColor
                                      descrption: statusProvider.statusText

                                  }
                        }
                    }




                }

                Rectangle {
                    Layout.fillWidth: true
                    height: 250
                    color: darkCard
                    radius: 12
                    border.color: darkBorder
                    border.width: 1
                    Layout.margins:20


                    ColumnLayout {
                        anchors.fill: parent
                        anchors.margins: 15
                        RowLayout {
                            spacing: 8
                            // Placeholder icon
                            Text { text: "BMS Switching Signal Status"; color: darkPrimary; font.pixelSize: 20; font.bold: true }
                        }
                        Text { text: "MOS switches and control signals"; color: darkSecondary; font.pixelSize: 14 }
                        GridLayout {
                            columns: 3
                            columnSpacing: 24
                            Layout.fillWidth: true
                             Layout.margins:20
                                StatusCard3 { title: "Charge MOS" }
                                StatusCard3 { title: "Discharge MOS" }
                                StatusCard3 { title: "Pre-discharge" }
                                StatusCard3 { title: "Charge Blocking" }
                                StatusCard3 { title: "Discharge Blocking" }
                                StatusCard3 { title: "Heater" }
                                StatusCard3 { title: "Key Signal" }
                                StatusCard3 { title: "Charger Access" }
                        }
                    }
                }






            }



        }
