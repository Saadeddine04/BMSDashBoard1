import QtQuick
import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtQuick.Effects
Rectangle {
     id: root
      Layout.fillWidth: true
          Layout.preferredHeight: 120
          radius: 10
          color: "#1E293B"
          border.width: 1
          border.color:borderColor // jaunes car ACTIVE
          property string title: "Default Title"
          property string ref: "Default Ref"
          property string description :"Default description text"
          property string status :"Default Status"
          property string current :"Default Current"
           property string date :"Default date"
          property color borderColor: darkBorder
          property color statusColor: darkNegative

          ColumnLayout {
              anchors.fill: parent
              anchors.margins: 12
              spacing:20

              RowLayout {
                  Layout.fillWidth: true
                  spacing: 8
ColumnLayout{

                  Text {
                      text: root.title
                      font.bold: true
                      color: "white"
                       Layout.alignment: Qt.AlignVCenter
                  }
                  Text {
                      text: root.ref
                      color: "#9CA3AF"
                      font.pixelSize: 12
                       Layout.alignment: Qt.AlignVCenter
                  }}

                  Item { Layout.fillWidth: true } // pousse à droite


                  Rectangle {
                      radius: 6
                      color: "transparent"
                      border.color: root.statusColor
                      border.width: 1
                      Layout.preferredWidth: 70
                      Layout.preferredHeight: 24

                      Text {
                          anchors.centerIn: parent
                          text: root.status
                          color: root.statusColor
                          font.pixelSize: 12
                          font.bold: true
                      }
                  }}

               RowLayout{
       Layout.fillWidth: true
       spacing: 8
 ColumnLayout{

              Text {
                  text: root.description
                  color: "white"
                  font.pixelSize: 14
                  Layout.fillWidth: true
              }

              Text {
                  text: root.date
                  color: "#9CA3AF"
                  font.pixelSize: 12
                  Layout.fillWidth: true
              }}
 Item { Layout.fillWidth: true }
              Text {
                  text: root.current
                  color: darkPositive
                  font.bold: true
                  font.pixelSize: 12
                  Layout.alignment: Qt.AlignVCenter
              }}
          }
      }
