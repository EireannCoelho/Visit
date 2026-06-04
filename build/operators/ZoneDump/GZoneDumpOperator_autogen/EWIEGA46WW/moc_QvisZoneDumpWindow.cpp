/****************************************************************************
** Meta object code from reading C++ file 'QvisZoneDumpWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/operators/ZoneDump/QvisZoneDumpWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisZoneDumpWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisZoneDumpWindow_t {
    QByteArrayData data[9];
    char stringdata0[129];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisZoneDumpWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisZoneDumpWindow_t qt_meta_stringdata_QvisZoneDumpWindow = {
    {
QT_MOC_LITERAL(0, 0, 18), // "QvisZoneDumpWindow"
QT_MOC_LITERAL(1, 19, 15), // "variableChanged"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 7), // "varName"
QT_MOC_LITERAL(4, 44, 21), // "lowerBoundProcessText"
QT_MOC_LITERAL(5, 66, 21), // "upperBoundProcessText"
QT_MOC_LITERAL(6, 88, 21), // "outputFileProcessText"
QT_MOC_LITERAL(7, 110, 14), // "enabledChanged"
QT_MOC_LITERAL(8, 125, 3) // "val"

    },
    "QvisZoneDumpWindow\0variableChanged\0\0"
    "varName\0lowerBoundProcessText\0"
    "upperBoundProcessText\0outputFileProcessText\0"
    "enabledChanged\0val"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisZoneDumpWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   39,    2, 0x08 /* Private */,
       4,    0,   42,    2, 0x08 /* Private */,
       5,    0,   43,    2, 0x08 /* Private */,
       6,    0,   44,    2, 0x08 /* Private */,
       7,    1,   45,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    8,

       0        // eod
};

void QvisZoneDumpWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisZoneDumpWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->variableChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 1: _t->lowerBoundProcessText(); break;
        case 2: _t->upperBoundProcessText(); break;
        case 3: _t->outputFileProcessText(); break;
        case 4: _t->enabledChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisZoneDumpWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisOperatorWindow::staticMetaObject>(),
    qt_meta_stringdata_QvisZoneDumpWindow.data,
    qt_meta_data_QvisZoneDumpWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisZoneDumpWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisZoneDumpWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisZoneDumpWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisOperatorWindow::qt_metacast(_clname);
}

int QvisZoneDumpWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisOperatorWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
