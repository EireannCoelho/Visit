/****************************************************************************
** Meta object code from reading C++ file 'QvisSpreadsheetPlotWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/plots/Spreadsheet/QvisSpreadsheetPlotWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisSpreadsheetPlotWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisSpreadsheetPlotWindow_t {
    QByteArrayData data[21];
    char stringdata0[319];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisSpreadsheetPlotWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisSpreadsheetPlotWindow_t qt_meta_stringdata_QvisSpreadsheetPlotWindow = {
    {
QT_MOC_LITERAL(0, 0, 25), // "QvisSpreadsheetPlotWindow"
QT_MOC_LITERAL(1, 26, 5), // "apply"
QT_MOC_LITERAL(2, 32, 0), // ""
QT_MOC_LITERAL(3, 33, 11), // "makeDefault"
QT_MOC_LITERAL(4, 45, 5), // "reset"
QT_MOC_LITERAL(5, 51, 23), // "formatStringProcessText"
QT_MOC_LITERAL(6, 75, 20), // "useColorTableChanged"
QT_MOC_LITERAL(7, 96, 3), // "val"
QT_MOC_LITERAL(8, 100, 21), // "colorTableNameChanged"
QT_MOC_LITERAL(9, 122, 10), // "useDefault"
QT_MOC_LITERAL(10, 133, 6), // "ctName"
QT_MOC_LITERAL(11, 140, 23), // "showPatchOutlineChanged"
QT_MOC_LITERAL(12, 164, 29), // "showCurrentCellOutlineChanged"
QT_MOC_LITERAL(13, 194, 22), // "showTracerPlaneChanged"
QT_MOC_LITERAL(14, 217, 18), // "tracerColorChanged"
QT_MOC_LITERAL(15, 236, 5), // "color"
QT_MOC_LITERAL(16, 242, 20), // "tracerOpacityChanged"
QT_MOC_LITERAL(17, 263, 13), // "normalChanged"
QT_MOC_LITERAL(18, 277, 17), // "subsetNameChanged"
QT_MOC_LITERAL(19, 295, 15), // "fontNameChanged"
QT_MOC_LITERAL(20, 311, 7) // "newFont"

    },
    "QvisSpreadsheetPlotWindow\0apply\0\0"
    "makeDefault\0reset\0formatStringProcessText\0"
    "useColorTableChanged\0val\0colorTableNameChanged\0"
    "useDefault\0ctName\0showPatchOutlineChanged\0"
    "showCurrentCellOutlineChanged\0"
    "showTracerPlaneChanged\0tracerColorChanged\0"
    "color\0tracerOpacityChanged\0normalChanged\0"
    "subsetNameChanged\0fontNameChanged\0"
    "newFont"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisSpreadsheetPlotWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      14,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   84,    2, 0x0a /* Public */,
       3,    0,   85,    2, 0x0a /* Public */,
       4,    0,   86,    2, 0x0a /* Public */,
       5,    0,   87,    2, 0x08 /* Private */,
       6,    1,   88,    2, 0x08 /* Private */,
       8,    2,   91,    2, 0x08 /* Private */,
      11,    1,   96,    2, 0x08 /* Private */,
      12,    1,   99,    2, 0x08 /* Private */,
      13,    1,  102,    2, 0x08 /* Private */,
      14,    1,  105,    2, 0x08 /* Private */,
      16,    1,  108,    2, 0x08 /* Private */,
      17,    1,  111,    2, 0x08 /* Private */,
      18,    1,  114,    2, 0x08 /* Private */,
      19,    1,  117,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    7,
    QMetaType::Void, QMetaType::Bool, QMetaType::QString,    9,   10,
    QMetaType::Void, QMetaType::Bool,    7,
    QMetaType::Void, QMetaType::Bool,    7,
    QMetaType::Void, QMetaType::Bool,    7,
    QMetaType::Void, QMetaType::QColor,   15,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    7,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,   20,

       0        // eod
};

void QvisSpreadsheetPlotWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisSpreadsheetPlotWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->apply(); break;
        case 1: _t->makeDefault(); break;
        case 2: _t->reset(); break;
        case 3: _t->formatStringProcessText(); break;
        case 4: _t->useColorTableChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 5: _t->colorTableNameChanged((*reinterpret_cast< bool(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 6: _t->showPatchOutlineChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 7: _t->showCurrentCellOutlineChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 8: _t->showTracerPlaneChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 9: _t->tracerColorChanged((*reinterpret_cast< const QColor(*)>(_a[1]))); break;
        case 10: _t->tracerOpacityChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 11: _t->normalChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 12: _t->subsetNameChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 13: _t->fontNameChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisSpreadsheetPlotWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisPostableWindowObserver::staticMetaObject>(),
    qt_meta_stringdata_QvisSpreadsheetPlotWindow.data,
    qt_meta_data_QvisSpreadsheetPlotWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisSpreadsheetPlotWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisSpreadsheetPlotWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisSpreadsheetPlotWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisPostableWindowObserver::qt_metacast(_clname);
}

int QvisSpreadsheetPlotWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisPostableWindowObserver::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 14)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 14;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
