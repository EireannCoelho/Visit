/****************************************************************************
** Meta object code from reading C++ file 'QvisExtrudeWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/operators/Extrude/QvisExtrudeWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisExtrudeWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisExtrudeWindow_t {
    QByteArrayData data[10];
    char stringdata0[151];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisExtrudeWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisExtrudeWindow_t qt_meta_stringdata_QvisExtrudeWindow = {
    {
QT_MOC_LITERAL(0, 0, 17), // "QvisExtrudeWindow"
QT_MOC_LITERAL(1, 18, 15), // "axisProcessText"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 17), // "byVariableChanged"
QT_MOC_LITERAL(4, 53, 3), // "val"
QT_MOC_LITERAL(5, 57, 15), // "variableChanged"
QT_MOC_LITERAL(6, 73, 7), // "varName"
QT_MOC_LITERAL(7, 81, 17), // "lengthProcessText"
QT_MOC_LITERAL(8, 99, 16), // "stepsProcessText"
QT_MOC_LITERAL(9, 116, 34) // "preserveOriginalCellNumbersCh..."

    },
    "QvisExtrudeWindow\0axisProcessText\0\0"
    "byVariableChanged\0val\0variableChanged\0"
    "varName\0lengthProcessText\0stepsProcessText\0"
    "preserveOriginalCellNumbersChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisExtrudeWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   44,    2, 0x08 /* Private */,
       3,    1,   45,    2, 0x08 /* Private */,
       5,    1,   48,    2, 0x08 /* Private */,
       7,    0,   51,    2, 0x08 /* Private */,
       8,    0,   52,    2, 0x08 /* Private */,
       9,    1,   53,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    4,
    QMetaType::Void, QMetaType::QString,    6,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    4,

       0        // eod
};

void QvisExtrudeWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisExtrudeWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->axisProcessText(); break;
        case 1: _t->byVariableChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 2: _t->variableChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 3: _t->lengthProcessText(); break;
        case 4: _t->stepsProcessText(); break;
        case 5: _t->preserveOriginalCellNumbersChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisExtrudeWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisOperatorWindow::staticMetaObject>(),
    qt_meta_stringdata_QvisExtrudeWindow.data,
    qt_meta_data_QvisExtrudeWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisExtrudeWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisExtrudeWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisExtrudeWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisOperatorWindow::qt_metacast(_clname);
}

int QvisExtrudeWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisOperatorWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 6;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
