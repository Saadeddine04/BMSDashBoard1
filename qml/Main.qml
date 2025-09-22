import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtCharts
import QtQuick.Effects

ApplicationWindow {
    visible: true
    width: 1400
    height: 700
    title: "BMS Dashboard"
    color: "#0F172A"


    property color darkBg: "#0F172A"
    property color darkCard: "#1E293B"
    property color darkPrimary: "#FFFFFF"
    property color darkSecondary: "#94A3B8"
    property color darkPositive: "#22C55E"
    property color darkNegative: "#EF4444"
    property color darkCta: "#3B82F6"
    property color darkTag: "#334155"
    property color darkHover: "#1E2535"
    property color darkBorder: "#374151"
      property color darkYellow: "#F59E0B"

    property string activePage :"basic1"

    RowLayout {
        anchors.fill: parent
        spacing: 0

        // Sidebar
        Rectangle {
            Layout.preferredWidth: 250
            Layout.fillHeight: true
            color: "#0F172A"
            border.color: "#374151"
            border.width: 1
            ColumnLayout {
                anchors.fill: parent
                spacing: 0
                BmsLogo{}
                // BmsInfo
                BmsInfo{}
                //SystemOnline
                SystemOnline{}

            }}




    Loader {
                Layout.fillWidth: true
                Layout.fillHeight: true
                sourceComponent:    activePage === "failure state" ?bmsFailureState : activePage ==="basic info 2" ? bmsBasicInfo2:activePage==="basic info 3" ?bmsBasicInfo3: bmsBasicInfo1

            }}



Component {
     id: bmsBasicInfo1



     ColumnLayout {
         spacing: 0
         Header{
             title: "BMS Basic Information 1"
             subtitle: "Voltage, Current & Charge Parameters"
             description: "Live Data"

         }

    BmsInfo1{}









     }}
Component {
     id: bmsBasicInfo2



     ColumnLayout {
         spacing: 0


         Header{
             title: "BMS Basic Information 2"
             subtitle: "Cell Voltages & Operating Status"
             description: "Cell Monitor Active"
             statusColor: darkCta

         }

BmsInfo2{}

     }}
Component {
     id: bmsBasicInfo3



     ColumnLayout {
         spacing: 0
         Header{
             title: "BMS Basic Information 3"
             subtitle: "SOC & Temperature Information"
             description: "Thermal Monitor Active"
             statusColor:  "#7C3AED"

         }
         BmsInfo3{}
     }}
Component {
     id: bmsFailureState



     ColumnLayout {
         spacing: 0
         Header{
             title: "BMS Failure State"
             subtitle: "Error & Warning Management"
             description: "1 Active Errors"

         }
         BmsFailureState{}
     }}

}
