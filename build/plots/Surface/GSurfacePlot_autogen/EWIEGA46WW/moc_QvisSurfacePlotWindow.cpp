/****************************************************************************
** Meta object code from reading C++ file 'QvisSurfacePlotWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/plots/Surface/QvisSurfacePlotWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisSurfacePlotWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisSurfacePlotWindow_t {
    QByteArrayData data[28];
    char stringdata0[382];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisSurfacePlotWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisSurfacePlotWindow_t qt_meta_stringdata_QvisSurfacePlotWindow = {
    {
QT_MOC_LITERAL(0, 0, 21), // "QvisSurfacePlotWindow"
QT_MOC_LITERAL(1, 22, 5), // "apply"
QT_MOC_LITERAL(2, 28, 0), // ""
QT_MOC_LITERAL(3, 29, 11), // "makeDefault"
QT_MOC_LITERAL(4, 41, 5), // "reset"
QT_MOC_LITERAL(5, 47, 16), // "lineWidthChanged"
QT_MOC_LITERAL(6, 64, 8), // "newWidth"
QT_MOC_LITERAL(7, 73, 13), // "legendToggled"
QT_MOC_LITERAL(8, 87, 3), // "val"
QT_MOC_LITERAL(9, 91, 15), // "lightingToggled"
QT_MOC_LITERAL(10, 107, 12), // "scaleClicked"
QT_MOC_LITERAL(11, 120, 6), // "button"
QT_MOC_LITERAL(12, 127, 14), // "surfaceToggled"
QT_MOC_LITERAL(13, 142, 16), // "wireframeToggled"
QT_MOC_LITERAL(14, 159, 19), // "surfaceColorChanged"
QT_MOC_LITERAL(15, 179, 5), // "color"
QT_MOC_LITERAL(16, 185, 21), // "wireframeColorChanged"
QT_MOC_LITERAL(17, 207, 16), // "colorModeChanged"
QT_MOC_LITERAL(18, 224, 10), // "minToggled"
QT_MOC_LITERAL(19, 235, 19), // "processMinLimitText"
QT_MOC_LITERAL(20, 255, 10), // "maxToggled"
QT_MOC_LITERAL(21, 266, 19), // "processMaxLimitText"
QT_MOC_LITERAL(22, 286, 15), // "processSkewText"
QT_MOC_LITERAL(23, 302, 17), // "colorTableClicked"
QT_MOC_LITERAL(24, 320, 10), // "useDefault"
QT_MOC_LITERAL(25, 331, 6), // "ctName"
QT_MOC_LITERAL(26, 338, 23), // "invertColorTableToggled"
QT_MOC_LITERAL(27, 362, 19) // "limitsSelectChanged"

    },
    "QvisSurfacePlotWindow\0apply\0\0makeDefault\0"
    "reset\0lineWidthChanged\0newWidth\0"
    "legendToggled\0val\0lightingToggled\0"
    "scaleClicked\0button\0surfaceToggled\0"
    "wireframeToggled\0surfaceColorChanged\0"
    "color\0wireframeColorChanged\0"
    "colorModeChanged\0minToggled\0"
    "processMinLimitText\0maxToggled\0"
    "processMaxLimitText\0processSkewText\0"
    "colorTableClicked\0useDefault\0ctName\0"
    "invertColorTableToggled\0limitsSelectChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisSurfacePlotWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      20,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,  114,    2, 0x0a /* Public */,
       3,    0,  115,    2, 0x0a /* Public */,
       4,    0,  116,    2, 0x0a /* Public */,
       5,    1,  117,    2, 0x08 /* Private */,
       7,    1,  120,    2, 0x08 /* Private */,
       9,    1,  123,    2, 0x08 /* Private */,
      10,    1,  126,    2, 0x08 /* Private */,
      12,    1,  129,    2, 0x08 /* Private */,
      13,    1,  132,    2, 0x08 /* Private */,
      14,    1,  135,    2, 0x08 /* Private */,
      16,    1,  138,    2, 0x08 /* Private */,
      17,    1,  141,    2, 0x08 /* Private */,
      18,    1,  144,    2, 0x08 /* Private */,
      19,    0,  147,    2, 0x08 /* Private */,
      20,    1,  148,    2, 0x08 /* Private */,
      21,    0,  151,    2, 0x08 /* Private */,
      22,    0,  152,    2, 0x08 /* Private */,
      23,    2,  153,    2, 0x08 /* Private */,
      26,    1,  158,    2, 0x08 /* Private */,
      27,    1,  161,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    6,
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void, QMetaType::Int,   11,
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void, QMetaType::QColor,   15,
    QMetaType::Void, QMetaType::QColor,   15,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool, QMetaType::QString,   24,   25,
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void, QMetaType::Int,    2,

       0        // eod
};

void QvisSurfacePlotWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisSurfacePlotWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->apply(); break;
        case 1: _t->makeDefault(); break;
        case 2: _t->reset(); break;
        case 3: _t->lineWidthChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->legendToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 5: _t->lightingToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 6: _t->scaleClicked((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 7: _t->surfaceToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 8: _t->wireframeToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 9: _t->surfaceColorChanged((*reinterpret_cast< const QColor(*)>(_a[1]))); break;
        case 10: _t->wireframeColorChanged((*reinterpret_cast< const QColor(*)>(_a[1]))); break;
        case 11: _t->colorModeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 12: _t->minToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 13: _t->processMinLimitText(); break;
        case 14: _t->maxToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 15: _t->processMaxLimitText(); break;
        case 16: _t->processSkewText(); break;
        case 17: _t->colorTableClicked((*reinterpret_cast< bool(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 18: _t->invertColorTableToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 19: _t->limitsSelectChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisSurfacePlotWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisPostableWindowObserver::staticMetaObject>(),
    qt_meta_stringdata_QvisSurfacePlotWindow.data,
    qt_meta_data_QvisSurfacePlotWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisSurfacePlotWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisSurfacePlotWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisSurfacePlotWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisPostableWindowObserver::qt_metacast(_clname);
}

int QvisSurfacePlotWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisPostableWindowObserver::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 20)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 20;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 20)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 20;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
