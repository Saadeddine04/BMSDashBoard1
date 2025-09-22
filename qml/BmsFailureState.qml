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
                             height: 180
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
                                     Rectangle {
                                         width: 48
                                         height: 48
                                         radius: 12
                                         color: index ===0? darkNegative : index===2 ? darkPositive:index===1 ?"#F59E0B":"#7C3AED"
                                         Text { anchors.centerIn: parent; text: "Icon"; color: darkPrimary }
                                     }
                                     Item { Layout.fillWidth: true }
                                     Text { text: index === 0? "ACTIVE" :index ===1?"ACTIVE":index===2?"HEALTH":"NORMAL"; color: index ==0 ? darkNegative : index===2 ? darkPositive:index===1 ?"#F59E0B":"#7C3AED";font.pixelSize: 12}
                                 }
                                 Text { text: index===0?failureState.activeErrorCount() :index===1?failureState.activeWarningCount():index===3?"50%":"4"; color: darkPrimary; font.pixelSize: 28;font.bold:true }
                                 Text { text: index===0? "Active Errors":index===1?"Active Warnings ":index===3?"System Health":"Critical Issues"; color: darkSecondary; font.pixelSize: 14 }
                                 Text { text: index===0? "Total: 7":index===1?"Total: 8":index===3?"Calculated Score":"Immediate Attention"; color: darkSecondary; font.pixelSize: 8}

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
                             Text { text: "Error Severity Distribution" ; color: darkPrimary; font.pixelSize: 20; font.bold: true }
                             Text { text:  "Breakdown of active errors by severity" ;  color: darkSecondary; font.pixelSize: 14 }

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
                             Text { text: "Warning Priority Distribution"; color: darkPrimary; font.pixelSize: 20; font.bold: true }
                             Text { text: " Breakdown of active warnings by priority";  color: darkSecondary; font.pixelSize: 14 }
                         }
                     }
            }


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
                             Text { text: "BMS Error List" ; color: darkPrimary; font.pixelSize: 20; font.bold: true }
                             Text { text:  "Critical system errors requiring attention" ;  color: darkSecondary; font.pixelSize: 14 }
                             ScrollView {
                                 Layout.fillWidth: true
                                 Layout.fillHeight: true
                                 clip: true
                                 contentWidth: width
                                 ScrollBar.vertical.policy: ScrollBar.AlwaysOn
                                 ScrollBar.horizontal.policy: ScrollBar.AlwaysOff

                                 GridLayout {
                                     columns: 1
                                     columnSpacing: 32
                                     rowSpacing: 32
                                     Layout.fillWidth: true
                                     Layout.margins:20
                                 Rectangle {
                                     width: 450
                                     height: 1050

                                     color:darkCard// fond général

                                     ColumnLayout {
                                         anchors.fill: parent
                                         anchors.margins: 10
                                         spacing: 12
                                     ErrorModel{
                                                              title:"OVERVOLTAGE"
                                                              ref:"E001"
                                                              description: "Cell voltage exceeds maximum limit"
                                                              status:"Critical"
                                                              statusColor:darkNegative
                                                              //current: model.active ? "ACTIVE" : "RESOLVED"
                                                             // borderColor: status.statusColor4

                                                              }
                                     ErrorModel{
                                                              title:"UNDERVOLTAGE"
                                                              ref:"E002"
                                                              description: "Cell voltage below minimum threshold"
                                                              status:"Critical"
                                                              statusColor:darkNegative
                                                              //current: model.active ? "ACTIVE" : "RESOLVED"
                                                              //borderColor:  model.active ? "#FACC15" : "#22C55E"
                                                              }
                                     ErrorModel{
                                                              title:"OVERCURRENT"
                                                              ref:"E003"
                                                              description: "Current exceeds safe operating limits"
                                                              status:"Critical"
                                                              statusColor:darkNegative
                                                             // current: model.active ? "ACTIVE" : "RESOLVED"
                                                              //borderColor:  model.active ? "#FACC15" : "#22C55E"
                                                              }
                                     ErrorModel{
                                     title:"OVERTEMP"
                                     ref:"E004"
                                     description: "Temperature exceeds critical threshold"
                                     status:"Critical"
                                     statusColor:darkNegative
                                    // current: model.active ? "ACTIVE" : "RESOLVED"
                                     borderColor:  animator.borderColor
                                     }
                                     ErrorModel{
                                                              title:"CAN_COMM_FAIL"
                                                              ref:"E005"
                                                              description: "CAN communication failure detected"
                                                              status:"Major"
                                                              statusColor:darkYellow
                                                              //current:model.active ? "ACTIVE" : "RESOLVED"
                                                              //borderColor:  model.active ? "#FACC15" : "#22C55E"
                                                              }
                                     ErrorModel{
                                     title:"CELL_IMBALANCE"
                                     ref:"E006"
                                     description: "Significant cell voltage imbalance"
                                     status:"Major"
                                     statusColor:darkYellow
                                     //current: model.active ? "ACTIVE" : "RESOLVED"
                                     //borderColor:  model.active ? "#FACC15" : "#22C55E"
                                     }
                                     ErrorModel{
                                     title:"SOC_JUMP"
                                     ref:"E007"
                                     description: "Unexpected SOC change detected"
                                     status:"Minor"
                                     statusColor:darkPositive
                                     //current: failureState.w.active ? "ACTIVE" : "RESOLVED"
                                     //borderColor:  model.active ? "#FACC15" : "#22C55E"
                                     }

                                     }}}


                             }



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
                             Text { text: "BMS Warning List"; color: darkPrimary; font.pixelSize: 20; font.bold: true }
                             Text { text: " System warnings and advisories";  color: darkSecondary; font.pixelSize: 14 }
                             ScrollView {
                                 Layout.fillWidth: true

                                 Layout.fillHeight: true
                                 clip: true
                                 contentWidth: width
                                 ScrollBar.vertical.policy: ScrollBar.AlwaysOn
                                 ScrollBar.horizontal.policy: ScrollBar.AlwaysOff
                                 GridLayout {
                                     columns: 1
                                     columnSpacing: 32
                                     rowSpacing: 32
                                     Layout.fillWidth: true
                                     Layout.margins:20
                                 Rectangle {
                                     width: 450
                                     height: 1050

                                     color:darkCard// fond général

                                     ColumnLayout {
                                         anchors.fill: parent
                                         anchors.margins: 10
                                         spacing: 12

                                     Repeater {
                                         model:8
                                        WarningModel{
                                                         title: index===0?"HIGH_TEMP":index==1?"LOW_SOC":index===2?"CELL_DRIFT":index===3?"CHARGE_TIMEOUT":index===4?"DISCHARGE_RATE":index===5?"AGING_DETECTED":index===6?"TEMP_SENSOR":"VOLTAGE_NOISE";
                                                         ref: index===0?"W001":index==1?"W002":index===2?"W003":index===3?"W004":index===4?"W005":index===5?"W006":index===6?"W007":"W008";
                                                          description:  index===0?"Temperature approaching limit":
                                                                                   index==1?"State of charge is low":
                                                                                             index===2?"Cell voltages starting to drift"
                                                                                                      :index===3?"Charging taking longer than expected":
                                                                                                                  index===4?"High discharge rate detected":index===5?"Battery aging indicators present":index===6?"Temperature sensor reading anomaly":"Voltage measurement noise detected";
                                                           status: index===0?"High":index==1?"Medium":index===2?"Medium":index===3?"Low":index===4?"Medium":index===5?"Low":index===6?"High":"Low";
                                                           statusColor: index===0?darkNegative:index==1?darkYellow:index===2?darkYellow:index===3?darkPositive:index===4?darkYellow:index===5?darkPositive:index===6?darkNegative:darkPositive;

                                        }
                                             }





                                     }
                                     }

                                 }
                             }
                         }
                     }

                 }

             }

          }











