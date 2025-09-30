import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
import Calculation 1.0

Window {
    width: 640
    height: 480
    visible: true
    title: qsTr("Financial Calculator")

    Calculation{
        id: calculationId
    }

    ColumnLayout {
        anchors.fill: parent
        RowLayout{
            RowLayout{
                Text{
                    text:qsTr("FV")
                }

                TextEdit{
                    id: fvInputId
                    width: 20
                }
            }
            RowLayout{
                Text{
                    text:qsTr("PV")
                }

                TextEdit{
                    id: pvInputId
                    width: 20
                }
            }
            RowLayout{
                Text{
                    text:qsTr("r")
                }

                TextEdit{
                    id: rInputId
                    width: 20
                }
            }
            RowLayout{
                Text{
                    text:qsTr("n")
                }

                TextEdit{
                    id: nInputId
                    width: 20
                }
            }
        }

        TextEdit{
            id: resultId
            readOnly: true
            Layout.preferredHeight: 300
        }

        Button {
            text: qsTr("Calculator")
            onClicked: {
                resultId.text += calculationId.caclution(fvInputId.text, pvInputId.text, rInputId.text, nInputId.text);
                resultId.text += "\n"
            }
        }

        Item {
            Layout.fillHeight: true
        }
    }
}
