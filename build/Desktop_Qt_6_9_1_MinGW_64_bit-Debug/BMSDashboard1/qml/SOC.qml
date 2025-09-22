import QtQuick

Item {
            width: 150
            height: 150
            anchors.horizontalCenter: parent.horizontalCenter


            Canvas {
                id: socCanvas
                anchors.fill: parent

                property real value: 70.2 // pourcentage SOC
                property color colorGood: "#22C55E" // vert
                property color colorBg: "#334155"   // gris foncé cercle
                onValueChanged: requestPaint()
                onPaint: {
                    var ctx = getContext("2d");
                    ctx.clearRect(0, 0, width, height);

                    var centerX = width / 2;
                    var centerY = height / 2;
                    var radius = width / 2 - 10;
                    var startAngle = -Math.PI / 2;
                    var endAngle = startAngle + 2 * Math.PI * (value / 100);

                    // Cercle arrière
                    ctx.beginPath();
                    ctx.arc(centerX, centerY, radius, 0, 2 * Math.PI);
                    ctx.lineWidth = 12;
                    ctx.strokeStyle = colorBg;
                    ctx.stroke();

                    // Cercle SOC
                    ctx.beginPath();
                    ctx.arc(centerX, centerY, radius, startAngle, endAngle);
                    ctx.lineWidth = 12;
                    ctx.strokeStyle = colorGood;
                    ctx.stroke();
                }
                NumberAnimation on value {
                        from: 0
                        to: bmsModel.soc.toFixed(1)
                        duration: 4000
                        loops: 1
                        easing.type: Easing.InOutQuad
                        running: true
                    }
            }
            Column {
                anchors.centerIn: parent
                spacing: 4
                Text {
                    text: socCanvas.value.toFixed(1) + "%"
                    color: "white"
                    font.pixelSize: 24
                    font.bold: true
                    horizontalAlignment: Text.AlignHCenter
                    anchors.horizontalCenter: parent.horizontalCenter
                }
                Text {
                    text: "SOC"
                    color: "#9CA3AF"
                    font.pixelSize: 12
                    horizontalAlignment: Text.AlignHCenter
                    anchors.horizontalCenter: parent.horizontalCenter
                }
                Text {
                    text:  bmsModel.socStatus
                    color: "#22C55E"
                    font.pixelSize: 12
                    font.bold: true
                    horizontalAlignment: Text.AlignHCenter
                    anchors.horizontalCenter: parent.horizontalCenter
                }
            }
        }
