import QtQuick
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts
import QtQuick.Effects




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
                                spacing: 10
                                width: parent.width

                                Text { text: "State of Charge (SOC)" ; color: darkPrimary; font.pixelSize: 20; font.bold: true; horizontalAlignment: Text.AlignHCenter
                                    anchors.horizontalCenter: parent.horizontalCenter }
                                Text { text:  "Battery charge level" ;  color: darkSecondary; font.pixelSize: 14;
                                    horizontalAlignment: Text.AlignHCenter
                                                anchors.horizontalCenter: parent.horizontalCenter}
                             SOC{}


                            }
                        }
                        ColumnLayout{
                            width: parent.width
                            spacing: 40
                            anchors.margins: 32

                            Rectangle{
                                Layout.fillWidth: true
                                height: 140
                                color: darkCard
                                radius: 12
                                border.color: darkBorder
                                border.width: 1
                                ColumnLayout {
                                    anchors.fill: parent
                                    anchors.margins: 16
                                    RowLayout {
                                        spacing: 16
                                        Rectangle {
                                            width: 48
                                            height: 48
                                            radius: 12
                                            color:  darkCta
                                            Text { anchors.centerIn: parent; text: "\u{f6d7}"; color: darkPrimary }
                                        }
                                        Item { Layout.fillWidth: true }
                                        Text { text:bmsModel.minTempStatus ; color:  bmsModel.minTempColor; font.pixelSize: 16 }
                                    }
                                    Text { text: bmsModel.minCellTemp.toFixed(1)+"°C"; color: darkPrimary; font.pixelSize: 28; font.bold: true }
                                    Text { text: "Min Cell Temperature"; color: darkSecondary; font.pixelSize: 14 }}}



                            Rectangle{
                                Layout.fillWidth: true
                                height: 140
                                color: darkCard
                                radius: 12
                                border.color: darkBorder
                                border.width: 1
                                ColumnLayout {
                                    anchors.fill: parent
                                    anchors.margins: 16
                                    RowLayout {
                                        spacing: 16
                                        Rectangle {
                                            width: 48
                                            height: 48
                                            radius: 12
                                            color:  darkNegative
                                            Text { anchors.centerIn: parent; text: "Icon"; color: darkPrimary }
                                        }
                                        Item { Layout.fillWidth: true }
                                        Text { text:bmsModel.maxTempStatus; color: bmsModel.maxTempColor; font.pixelSize: 16 }
                                    }
                                    Text { text: bmsModel.maxCellTemp.toFixed(1)+"°C"; color: darkPrimary; font.pixelSize: 28; font.bold: true }
                                    Text { text: "Max Cell Temperature"; color: darkSecondary; font.pixelSize: 14 }}}


                        }

                    }
                    GridLayout {
                        columns: 2
                        columnSpacing: 32
                        rowSpacing: 32
                        Layout.fillWidth: true
                         Layout.margins:20
                        Rectangle{
                            Layout.fillWidth: true
                            height: 220
                            color: darkCard
                            radius: 12
                            border.color: darkBorder
                            border.width: 1
                            ColumnLayout {
                                anchors.fill: parent
                                anchors.margins: 16
                                RowLayout {
                                    spacing: 16
                                    Rectangle {
                                        width: 48
                                        height: 48
                                        radius: 12
                                        color:  darkPositive
                                        Text { anchors.centerIn: parent; text: "Icon"; color: darkPrimary }
                                    }
                                    Item { Layout.fillWidth: true }
                                    Text { text: "AVAILABLE"; color: darkPositive; font.pixelSize: 16 }
                                }
                                Text { text:  bmsModel.remainingCapacity.toFixed(1); color: darkPrimary; font.pixelSize: 28; font.bold: true }
                                Text { text: "Remaining Capacity (Ah)"; color: darkSecondary; font.pixelSize: 14 }
                                Text { text: "Capacity Level"; color: darkSecondary; font.pixelSize: 14 }

                                ProgBar{

                                    progressValue:bmsModel.remainingCapacity.toFixed(1);
                                    gradientColors:[darkPositive,"#22C55E"];
                                }}}
                        Rectangle{
                            Layout.fillWidth: true
                            height: 220
                            color: darkCard
                            radius: 12
                            border.color: darkBorder
                            border.width: 1
                            ColumnLayout {
                                anchors.fill: parent
                                anchors.margins: 16
                                RowLayout {
                                    spacing: 16
                                    Rectangle {
                                        width: 48
                                        height: 48
                                        radius: 12
                                        color:  "#7C3AED"
                                        Text { anchors.centerIn: parent; text: "Icon"; color: darkPrimary }
                                    }
                                    Item { Layout.fillWidth: true }
                                    Text { text: "CYCLES"; color: "#7C3AED"; font.pixelSize: 16 }
                                }
                                Text { text: bmsModel.cycleCounter; color: darkPrimary; font.pixelSize: 28; font.bold: true }
                                Text { text: "Cycle Counter"; color: darkSecondary; font.pixelSize: 14 }
                                Text { text: "Health Estimate"; color: darkSecondary; font.pixelSize: 14 }
                                ProgBar{

                                    //progressValue:50;
                                    gradientColors:["#8653A3",];
                            }
                        }

                    }}
                    GridLayout {
                        columns: 2
                        columnSpacing: 32
                        rowSpacing: 32
                        Layout.fillWidth: true
                         Layout.margins:20
                        Rectangle{
                            Layout.fillWidth: true
                            height: 250
                            color: darkCard
                            radius: 12
                            border.color: darkBorder
                            border.width: 1
                        }
                        Rectangle{
                            Layout.fillWidth: true
                            height: 250
                            color: darkCard
                            radius: 12
                            border.color: darkBorder
                            border.width: 1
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
                            anchors.margins: 24
                            RowLayout {
                                spacing: 8
                                // Placeholder icon
                                Text { text: "Temperature Analysis"; color: darkPrimary; font.pixelSize: 20; font.bold: true }
                            }
                            Text { text: "Temperature distribution and alerts"; color: darkSecondary; font.pixelSize: 14 }
                            GridLayout {
                                columns: 3
                                columnSpacing: 24
                                Layout.fillWidth: true
                                Repeater {
                                    model: 3
                                    Rectangle {
                                        Layout.fillWidth: true
                                        height: 100
                                        color: darkCard
                                        radius: 12
                                        border.color: darkBorder
                                        border.width: 1

                                        ColumnLayout {
                                            anchors.fill: parent
                                            anchors.margins: 16

                                            Text { text: index===0 ? "Temperature Analysis":index===1?"Average Temperature":"Thermal Status";color: darkPrimary; font.bold: true }
                                            Text { text: index===0 ? bmsModel.temperatureDelta.toFixed(2)+"°C":index===1?bmsModel.averageTemperature.toFixed(2)+"°C":bmsModel.thermalStatus;color: darkPrimary;font.pixelSize: 20; font.bold: true }
                                            Text { text: index===0 ? "HIGH":index===1?"CALCULATED":"OVERALL";color: index===0 ? darkNegative:index===1?darkCta:darkTag; font.pixelSize: 8}

                                            }

                                        }
                                    }
                                }
                            }
                        }
                    }
                }

