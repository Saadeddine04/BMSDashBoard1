import QtQuick
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts
import QtQuick.Effects
ScrollView {   Layout.fillWidth: true
               Layout.fillHeight: true
               //Layout.margins: 20
               ScrollBar.vertical.policy: ScrollBar.AlwaysOn
               ScrollBar.horizontal.policy: ScrollBar.AlwaysOff
               clip: true
               contentWidth: width
                anchors.leftMargin:20


               ColumnLayout {
                   width: parent.width
                   spacing: 15
                   Layout.margins: 20   // marge uniforme autour
                   Layout.fillWidth: true
                   Layout.fillHeight: true
                   GridLayout {
                       columns: 4
                       columnSpacing: 24
                       rowSpacing: 24
                       Layout.fillWidth: true
                       Layout.margins: 20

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
                                   anchors.margins: 10

                                   RowLayout {
                                       spacing: 10
                                       Layout.leftMargin: 10
                                       Icon {
                                          iconColor: index === 0 ? "#2563EB" : index === 1 ? "#7C3AED" : index === 2 ? "#DC2626" : "#16A34A"  // Blue, Purple, Red, Green
                                          icon:  index === 0 ? "⚡": index === 1 ? "~" : index === 2 ? "↑" :  "↓"
                                           //siconSource: "qrc:/icons/battery.png"
                                        }
                                       Item { Layout.fillWidth: true }
                                       Text {    text: index ==0? "↑" : index==1?"↓":"OK"; color: index < 2 ? darkPositive : darkPositive; font.pixelSize: 16 }
                                   }
                                   Text { Layout.leftMargin: 10
                                       text: index === 0 ?bms.voltage.toFixed(2)
                                            : index === 1 ? bms.current.toFixed(2)
                                            : index === 2 ? bms.maxDischargeCurrent.toFixed(2)
                                            : bms.maxChargeCurrent.toFixed(2)
                                       color: darkPrimary
                                       font.pixelSize: 20
                                       font.bold: true
                                   }

                                   Text { Layout.leftMargin: 10;text: index===0? "BMS Voltage(V)":index===1?"BMS Current(A) ":index===3?"Max Disharge Current (A)":"Max Charge Current(A)"; color: darkSecondary; font.pixelSize: 14 }
                                   ProgBar {
                                                                  progressValue: index === 0 ?bms.voltage.toFixed(2)
                                                                       : index === 1 ? bms.current.toFixed(2)
                                                                       : index === 2 ? bms.maxDischargeCurrent.toFixed(2)
                                                                       : bms.maxChargeCurrent.toFixed(2)

                                                                gradientColors: index === 0 ? ["#4facfe", "#2563EB"] : index === 1 ? ["#7C3AED",] : index === 2 ? ["#DC2626",] : ["#16A34A",]

                                              }
                               }
                           }
                       }
                   }
                   GridLayout{
                       columns:2
                       columnSpacing:32
                       rowSpacing: 32
                       Layout.fillWidth: true
                       Layout.margins:20
                       Repeater{
                           model:2
                           Rectangle{
                               Layout.fillWidth: true
                               height: 320
                               color: darkCard
                               radius: 12
                               border.color: darkBorder
                               border.width: 1
                               ColumnLayout{
                                   anchors.fill: parent
                                   anchors.margins:24
                                   Text {

                                       text: index===0 ? "Voltage Trend": "Current Trend"; color: darkPrimary; font.pixelSize: 20; font.bold: true
                                   }
                                   Text { text: "Real-time monitoring"; color: darkSecondary; font.pixelSize: 14 }

                               }
                           }
                       }
                   }
                   Rectangle {
                       Layout.fillWidth: true
                       height: 200
                       color: darkCard
                       radius: 12
                       border.color: darkBorder
                       border.width: 1
                       Layout.margins:20


                       ColumnLayout {
                           anchors.fill: parent
                           anchors.margins: 24
                            Layout.margins:20
                           RowLayout {
                               spacing: 8
                               Text { text: "Alert"; color: "#FB923C"; font.pixelSize: 20 }  // Placeholder icon
                               Text { text: "BMS Failure Level Status"; color: darkPrimary; font.pixelSize: 20; font.bold: true }
                           }
                           Text { text: "System health and warning indicators"; color: darkSecondary; font.pixelSize: 14 }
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
                                           RowLayout {
                                               Text { text: index===0 ? "Fault Level":index===1 ? "ChargeWarning" :"Discharge Warning"; color: darkPrimary; font.bold: true }
                                               Item { Layout.fillWidth: true }
                                               Rectangle { width: 80; height: 24; radius: 999; color: darkTag
                                                      Text {
                                                              anchors.centerIn: parent;
                                                              text: index===0? (bms.getStatusText(bms.faultLevel,"fault")):index===1?(bms.getStatusText(bms.chargeWarningLevel,"")):(bms.getStatusText(bms.dischargeWarningLevel,"ù"));
                                                              color: index===0? (bms.getStatusColor(bms.faultLevel,"fault")):index===1?(bms.getStatusColor(bms.chargeWarningLevel,"")):(bms.getStatusColor(bms.dischargeWarningLevel,"ù")); }}}
  RowLayout {
                                           Text {text:"Level";font.pixelSize: 12;color: darkSecondary}
                                             Item { Layout.fillWidth: true }
                                           Text {  text: index===0? bms.faultLevel:index===1?bms.chargeWarningLevel:bms.dischargeWarningLevel;
                                                   color: index===0? (bms.getStatusColor(bms.faultLevel,"fault")):index===1?(bms.getStatusColor(bms.chargeWarningLevel,"")):(bms.getStatusColor(bms.dischargeWarningLevel,"ù")); } }

                                         ProgBar{

                                                                        progressValue:index===0? (bms.faultLevel*100)/3:index===1?(bms.chargeWarningLevel*100)/3:(bms.dischargeWarningLevel*100)/4;
                                                                        gradientColors: index===0? [(bms.getStatusColor(bms.faultLevel,"fault")),]:index===1?[(bms.getStatusColor(bms.chargeWarningLevel,"")),]:[(bms.getStatusColor(bms.dischargeWarningLevel,"ù")),] }


                                        }
                                       }
                                   }

                               }
                           }
                       }
                   }
               }


