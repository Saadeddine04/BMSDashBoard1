import QtQuick
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts 2.3
import QtQuick.Effects
// Logo
              Rectangle {
                  Layout.fillWidth: true
                  height: 130
                  color: "#0F172A"

                   border.color: darkBorder
                  RowLayout {
                      anchors.centerIn: parent
                      spacing: 16

                      Rectangle {
                          width: 48
                          height: 48
                          radius: 16
                          gradient: Gradient {
                              GradientStop { position: 0.0; color: "#22C55E" }
                              GradientStop { position: 1.0; color: "#3B82F6" }
                          }

                         Text {
                              anchors.centerIn: parent
                              text:"B"  // Placeholder for Battery icon
                              color: darkPrimary
                              font.pixelSize: 24
                              font.bold: true
                          }


                      }

                      Column {
                          Text {
                              text: "BMS Dashboard"
                              color: "#FFFFFF"
                              font.pixelSize: 20
                              font.bold: true
                          }
                          Text {
                              text: "Battery Management System"
                              color: "#94A3B8"
                              font.pixelSize: 12
                          }
                      }
                  }
              }
