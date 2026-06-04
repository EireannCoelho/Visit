/****************************************************************************
** Meta object code from reading C++ file 'QvisVolumePlotWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/plots/Volume/QvisVolumePlotWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisVolumePlotWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisVolumePlotWindow_t {
    QByteArrayData data[78];
    char stringdata0[1400];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisVolumePlotWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisVolumePlotWindow_t qt_meta_stringdata_QvisVolumePlotWindow = {
    {
QT_MOC_LITERAL(0, 0, 20), // "QvisVolumePlotWindow"
QT_MOC_LITERAL(1, 21, 5), // "apply"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 11), // "makeDefault"
QT_MOC_LITERAL(4, 40, 5), // "reset"
QT_MOC_LITERAL(5, 46, 15), // "addControlPoint"
QT_MOC_LITERAL(6, 62, 18), // "removeControlPoint"
QT_MOC_LITERAL(7, 81, 18), // "alignControlPoints"
QT_MOC_LITERAL(8, 100, 17), // "controlPointMoved"
QT_MOC_LITERAL(9, 118, 5), // "index"
QT_MOC_LITERAL(10, 124, 8), // "position"
QT_MOC_LITERAL(11, 133, 16), // "popupColorSelect"
QT_MOC_LITERAL(12, 150, 13), // "selectedColor"
QT_MOC_LITERAL(13, 164, 5), // "color"
QT_MOC_LITERAL(14, 170, 22), // "interactionModeChanged"
QT_MOC_LITERAL(15, 193, 30), // "showColorsInAlphaWidgetToggled"
QT_MOC_LITERAL(16, 224, 18), // "attenuationChanged"
QT_MOC_LITERAL(17, 243, 7), // "opacity"
QT_MOC_LITERAL(18, 251, 13), // "legendToggled"
QT_MOC_LITERAL(19, 265, 3), // "val"
QT_MOC_LITERAL(20, 269, 15), // "lightingToggled"
QT_MOC_LITERAL(21, 285, 15), // "resampleToggled"
QT_MOC_LITERAL(22, 301, 35), // "lowGradientLightingReductionC..."
QT_MOC_LITERAL(23, 337, 23), // "lowGradientClampToggled"
QT_MOC_LITERAL(24, 361, 27), // "lowGradientClampProcessText"
QT_MOC_LITERAL(25, 389, 19), // "limitsSelectChanged"
QT_MOC_LITERAL(26, 409, 15), // "colorMinToggled"
QT_MOC_LITERAL(27, 425, 19), // "colorMinProcessText"
QT_MOC_LITERAL(28, 445, 15), // "colorMaxToggled"
QT_MOC_LITERAL(29, 461, 19), // "colorMaxProcessText"
QT_MOC_LITERAL(30, 481, 22), // "compactVariableChanged"
QT_MOC_LITERAL(31, 504, 22), // "opacityVariableChanged"
QT_MOC_LITERAL(32, 527, 17), // "opacityMinToggled"
QT_MOC_LITERAL(33, 545, 21), // "opacityMinProcessText"
QT_MOC_LITERAL(34, 567, 17), // "opacityMaxToggled"
QT_MOC_LITERAL(35, 585, 21), // "opacityMaxProcessText"
QT_MOC_LITERAL(36, 607, 22), // "smoothingMethodChanged"
QT_MOC_LITERAL(37, 630, 17), // "smoothDataToggled"
QT_MOC_LITERAL(38, 648, 19), // "equalSpacingToggled"
QT_MOC_LITERAL(39, 668, 18), // "alphaValuesChanged"
QT_MOC_LITERAL(40, 687, 21), // "resampleTargetChanged"
QT_MOC_LITERAL(41, 709, 20), // "samplesPerRayChanged"
QT_MOC_LITERAL(42, 730, 19), // "rendererTypeChanged"
QT_MOC_LITERAL(43, 750, 19), // "gradientTypeChanged"
QT_MOC_LITERAL(44, 770, 19), // "samplingTypeChanged"
QT_MOC_LITERAL(45, 790, 15), // "processSkewText"
QT_MOC_LITERAL(46, 806, 12), // "scaleClicked"
QT_MOC_LITERAL(47, 819, 5), // "scale"
QT_MOC_LITERAL(48, 825, 17), // "colorTableClicked"
QT_MOC_LITERAL(49, 843, 10), // "useDefault"
QT_MOC_LITERAL(50, 854, 6), // "ctName"
QT_MOC_LITERAL(51, 861, 22), // "rendererSamplesChanged"
QT_MOC_LITERAL(52, 884, 13), // "setMaterialKa"
QT_MOC_LITERAL(53, 898, 13), // "setMaterialKd"
QT_MOC_LITERAL(54, 912, 13), // "setMaterialKs"
QT_MOC_LITERAL(55, 926, 12), // "setMaterialN"
QT_MOC_LITERAL(56, 939, 18), // "shiftGuassiansLeft"
QT_MOC_LITERAL(57, 958, 19), // "shiftGuassiansRight"
QT_MOC_LITERAL(58, 978, 14), // "raiseGuassians"
QT_MOC_LITERAL(59, 993, 14), // "lowerGuassians"
QT_MOC_LITERAL(60, 1008, 13), // "thinGuassians"
QT_MOC_LITERAL(61, 1022, 16), // "thickenGuassians"
QT_MOC_LITERAL(62, 1039, 18), // "raiseLeftGuassians"
QT_MOC_LITERAL(63, 1058, 19), // "raiseRightGuassians"
QT_MOC_LITERAL(64, 1078, 17), // "clearAllGuassians"
QT_MOC_LITERAL(65, 1096, 12), // "setGuassians"
QT_MOC_LITERAL(66, 1109, 16), // "setManyGuassians"
QT_MOC_LITERAL(67, 1126, 17), // "renderModeChanged"
QT_MOC_LITERAL(68, 1144, 19), // "osprayShadowToggled"
QT_MOC_LITERAL(69, 1164, 31), // "osprayUseGridAcceleratorToggled"
QT_MOC_LITERAL(70, 1196, 27), // "osprayPreIntegrationToggled"
QT_MOC_LITERAL(71, 1224, 24), // "ospraySingleShadeToggled"
QT_MOC_LITERAL(72, 1249, 29), // "osprayOneSidedLightingToggled"
QT_MOC_LITERAL(73, 1279, 27), // "osprayAoTransparencyToggled"
QT_MOC_LITERAL(74, 1307, 16), // "ospraySppChanged"
QT_MOC_LITERAL(75, 1324, 22), // "osprayAoSamplesChanged"
QT_MOC_LITERAL(76, 1347, 23), // "osprayAoDistanceChanged"
QT_MOC_LITERAL(77, 1371, 28) // "osprayMinContributionChanged"

    },
    "QvisVolumePlotWindow\0apply\0\0makeDefault\0"
    "reset\0addControlPoint\0removeControlPoint\0"
    "alignControlPoints\0controlPointMoved\0"
    "index\0position\0popupColorSelect\0"
    "selectedColor\0color\0interactionModeChanged\0"
    "showColorsInAlphaWidgetToggled\0"
    "attenuationChanged\0opacity\0legendToggled\0"
    "val\0lightingToggled\0resampleToggled\0"
    "lowGradientLightingReductionChanged\0"
    "lowGradientClampToggled\0"
    "lowGradientClampProcessText\0"
    "limitsSelectChanged\0colorMinToggled\0"
    "colorMinProcessText\0colorMaxToggled\0"
    "colorMaxProcessText\0compactVariableChanged\0"
    "opacityVariableChanged\0opacityMinToggled\0"
    "opacityMinProcessText\0opacityMaxToggled\0"
    "opacityMaxProcessText\0smoothingMethodChanged\0"
    "smoothDataToggled\0equalSpacingToggled\0"
    "alphaValuesChanged\0resampleTargetChanged\0"
    "samplesPerRayChanged\0rendererTypeChanged\0"
    "gradientTypeChanged\0samplingTypeChanged\0"
    "processSkewText\0scaleClicked\0scale\0"
    "colorTableClicked\0useDefault\0ctName\0"
    "rendererSamplesChanged\0setMaterialKa\0"
    "setMaterialKd\0setMaterialKs\0setMaterialN\0"
    "shiftGuassiansLeft\0shiftGuassiansRight\0"
    "raiseGuassians\0lowerGuassians\0"
    "thinGuassians\0thickenGuassians\0"
    "raiseLeftGuassians\0raiseRightGuassians\0"
    "clearAllGuassians\0setGuassians\0"
    "setManyGuassians\0renderModeChanged\0"
    "osprayShadowToggled\0osprayUseGridAcceleratorToggled\0"
    "osprayPreIntegrationToggled\0"
    "ospraySingleShadeToggled\0"
    "osprayOneSidedLightingToggled\0"
    "osprayAoTransparencyToggled\0"
    "ospraySppChanged\0osprayAoSamplesChanged\0"
    "osprayAoDistanceChanged\0"
    "osprayMinContributionChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisVolumePlotWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      68,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,  354,    2, 0x0a /* Public */,
       3,    0,  355,    2, 0x0a /* Public */,
       4,    0,  356,    2, 0x0a /* Public */,
       5,    0,  357,    2, 0x08 /* Private */,
       6,    0,  358,    2, 0x08 /* Private */,
       7,    0,  359,    2, 0x08 /* Private */,
       8,    2,  360,    2, 0x08 /* Private */,
      11,    2,  365,    2, 0x08 /* Private */,
      12,    1,  370,    2, 0x08 /* Private */,
      14,    1,  373,    2, 0x08 /* Private */,
      15,    1,  376,    2, 0x08 /* Private */,
      16,    1,  379,    2, 0x08 /* Private */,
      18,    1,  382,    2, 0x08 /* Private */,
      20,    1,  385,    2, 0x08 /* Private */,
      21,    1,  388,    2, 0x08 /* Private */,
      22,    1,  391,    2, 0x08 /* Private */,
      23,    1,  394,    2, 0x08 /* Private */,
      24,    0,  397,    2, 0x08 /* Private */,
      25,    1,  398,    2, 0x08 /* Private */,
      26,    1,  401,    2, 0x08 /* Private */,
      27,    0,  404,    2, 0x08 /* Private */,
      28,    1,  405,    2, 0x08 /* Private */,
      29,    0,  408,    2, 0x08 /* Private */,
      30,    1,  409,    2, 0x08 /* Private */,
      31,    1,  412,    2, 0x08 /* Private */,
      32,    1,  415,    2, 0x08 /* Private */,
      33,    0,  418,    2, 0x08 /* Private */,
      34,    1,  419,    2, 0x08 /* Private */,
      35,    0,  422,    2, 0x08 /* Private */,
      36,    1,  423,    2, 0x08 /* Private */,
      37,    1,  426,    2, 0x08 /* Private */,
      38,    1,  429,    2, 0x08 /* Private */,
      39,    0,  432,    2, 0x08 /* Private */,
      40,    1,  433,    2, 0x08 /* Private */,
      41,    1,  436,    2, 0x08 /* Private */,
      42,    1,  439,    2, 0x08 /* Private */,
      43,    1,  442,    2, 0x08 /* Private */,
      44,    1,  445,    2, 0x08 /* Private */,
      45,    0,  448,    2, 0x08 /* Private */,
      46,    1,  449,    2, 0x08 /* Private */,
      48,    2,  452,    2, 0x08 /* Private */,
      51,    1,  457,    2, 0x08 /* Private */,
      52,    1,  460,    2, 0x08 /* Private */,
      53,    1,  463,    2, 0x08 /* Private */,
      54,    1,  466,    2, 0x08 /* Private */,
      55,    1,  469,    2, 0x08 /* Private */,
      56,    0,  472,    2, 0x08 /* Private */,
      57,    0,  473,    2, 0x08 /* Private */,
      58,    0,  474,    2, 0x08 /* Private */,
      59,    0,  475,    2, 0x08 /* Private */,
      60,    0,  476,    2, 0x08 /* Private */,
      61,    0,  477,    2, 0x08 /* Private */,
      62,    0,  478,    2, 0x08 /* Private */,
      63,    0,  479,    2, 0x08 /* Private */,
      64,    0,  480,    2, 0x08 /* Private */,
      65,    0,  481,    2, 0x08 /* Private */,
      66,    0,  482,    2, 0x08 /* Private */,
      67,    1,  483,    2, 0x08 /* Private */,
      68,    1,  486,    2, 0x08 /* Private */,
      69,    1,  489,    2, 0x08 /* Private */,
      70,    1,  492,    2, 0x08 /* Private */,
      71,    1,  495,    2, 0x08 /* Private */,
      72,    1,  498,    2, 0x08 /* Private */,
      73,    1,  501,    2, 0x08 /* Private */,
      74,    1,  504,    2, 0x08 /* Private */,
      75,    1,  507,    2, 0x08 /* Private */,
      76,    1,  510,    2, 0x08 /* Private */,
      77,    1,  513,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Float,    9,   10,
    QMetaType::Void, QMetaType::Int, QMetaType::QPoint,    9,    2,
    QMetaType::Void, QMetaType::QColor,   13,
    QMetaType::Void, QMetaType::Int,    9,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Int,   17,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   47,
    QMetaType::Void, QMetaType::Bool, QMetaType::QString,   49,   50,
    QMetaType::Void, QMetaType::Double,   19,
    QMetaType::Void, QMetaType::Double,   19,
    QMetaType::Void, QMetaType::Double,   19,
    QMetaType::Void, QMetaType::Double,   19,
    QMetaType::Void, QMetaType::Double,   19,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Void, QMetaType::Double,   19,
    QMetaType::Void, QMetaType::Double,   19,

       0        // eod
};

void QvisVolumePlotWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisVolumePlotWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->apply(); break;
        case 1: _t->makeDefault(); break;
        case 2: _t->reset(); break;
        case 3: _t->addControlPoint(); break;
        case 4: _t->removeControlPoint(); break;
        case 5: _t->alignControlPoints(); break;
        case 6: _t->controlPointMoved((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2]))); break;
        case 7: _t->popupColorSelect((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QPoint(*)>(_a[2]))); break;
        case 8: _t->selectedColor((*reinterpret_cast< const QColor(*)>(_a[1]))); break;
        case 9: _t->interactionModeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 10: _t->showColorsInAlphaWidgetToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 11: _t->attenuationChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 12: _t->legendToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 13: _t->lightingToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 14: _t->resampleToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 15: _t->lowGradientLightingReductionChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 16: _t->lowGradientClampToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 17: _t->lowGradientClampProcessText(); break;
        case 18: _t->limitsSelectChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 19: _t->colorMinToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 20: _t->colorMinProcessText(); break;
        case 21: _t->colorMaxToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 22: _t->colorMaxProcessText(); break;
        case 23: _t->compactVariableChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 24: _t->opacityVariableChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 25: _t->opacityMinToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 26: _t->opacityMinProcessText(); break;
        case 27: _t->opacityMaxToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 28: _t->opacityMaxProcessText(); break;
        case 29: _t->smoothingMethodChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 30: _t->smoothDataToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 31: _t->equalSpacingToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 32: _t->alphaValuesChanged(); break;
        case 33: _t->resampleTargetChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 34: _t->samplesPerRayChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 35: _t->rendererTypeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 36: _t->gradientTypeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 37: _t->samplingTypeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 38: _t->processSkewText(); break;
        case 39: _t->scaleClicked((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 40: _t->colorTableClicked((*reinterpret_cast< bool(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 41: _t->rendererSamplesChanged((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 42: _t->setMaterialKa((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 43: _t->setMaterialKd((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 44: _t->setMaterialKs((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 45: _t->setMaterialN((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 46: _t->shiftGuassiansLeft(); break;
        case 47: _t->shiftGuassiansRight(); break;
        case 48: _t->raiseGuassians(); break;
        case 49: _t->lowerGuassians(); break;
        case 50: _t->thinGuassians(); break;
        case 51: _t->thickenGuassians(); break;
        case 52: _t->raiseLeftGuassians(); break;
        case 53: _t->raiseRightGuassians(); break;
        case 54: _t->clearAllGuassians(); break;
        case 55: _t->setGuassians(); break;
        case 56: _t->setManyGuassians(); break;
        case 57: _t->renderModeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 58: _t->osprayShadowToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 59: _t->osprayUseGridAcceleratorToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 60: _t->osprayPreIntegrationToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 61: _t->ospraySingleShadeToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 62: _t->osprayOneSidedLightingToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 63: _t->osprayAoTransparencyToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 64: _t->ospraySppChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 65: _t->osprayAoSamplesChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 66: _t->osprayAoDistanceChanged((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 67: _t->osprayMinContributionChanged((*reinterpret_cast< double(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisVolumePlotWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisPostableWindowObserver::staticMetaObject>(),
    qt_meta_stringdata_QvisVolumePlotWindow.data,
    qt_meta_data_QvisVolumePlotWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisVolumePlotWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisVolumePlotWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisVolumePlotWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisPostableWindowObserver::qt_metacast(_clname);
}

int QvisVolumePlotWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisPostableWindowObserver::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 68)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 68;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 68)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 68;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
