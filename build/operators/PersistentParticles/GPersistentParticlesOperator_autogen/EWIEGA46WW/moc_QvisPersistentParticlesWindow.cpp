/****************************************************************************
** Meta object code from reading C++ file 'QvisPersistentParticlesWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/operators/PersistentParticles/QvisPersistentParticlesWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisPersistentParticlesWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisPersistentParticlesWindow_t {
    QByteArrayData data[17];
    char stringdata0[315];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisPersistentParticlesWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisPersistentParticlesWindow_t qt_meta_stringdata_QvisPersistentParticlesWindow = {
    {
QT_MOC_LITERAL(0, 0, 29), // "QvisPersistentParticlesWindow"
QT_MOC_LITERAL(1, 30, 21), // "startIndexProcessText"
QT_MOC_LITERAL(2, 52, 0), // ""
QT_MOC_LITERAL(3, 53, 20), // "startPathTypeChanged"
QT_MOC_LITERAL(4, 74, 3), // "val"
QT_MOC_LITERAL(5, 78, 20), // "stopIndexProcessText"
QT_MOC_LITERAL(6, 99, 19), // "stopPathTypeChanged"
QT_MOC_LITERAL(7, 119, 19), // "updateStopIndexText"
QT_MOC_LITERAL(8, 139, 20), // "updateStartIndexText"
QT_MOC_LITERAL(9, 160, 17), // "strideProcessText"
QT_MOC_LITERAL(10, 178, 21), // "traceVariableXChanged"
QT_MOC_LITERAL(11, 200, 7), // "varName"
QT_MOC_LITERAL(12, 208, 21), // "traceVariableYChanged"
QT_MOC_LITERAL(13, 230, 21), // "traceVariableZChanged"
QT_MOC_LITERAL(14, 252, 23), // "connectParticlesChanged"
QT_MOC_LITERAL(15, 276, 17), // "showPointsChanged"
QT_MOC_LITERAL(16, 294, 20) // "indexVariableChanged"

    },
    "QvisPersistentParticlesWindow\0"
    "startIndexProcessText\0\0startPathTypeChanged\0"
    "val\0stopIndexProcessText\0stopPathTypeChanged\0"
    "updateStopIndexText\0updateStartIndexText\0"
    "strideProcessText\0traceVariableXChanged\0"
    "varName\0traceVariableYChanged\0"
    "traceVariableZChanged\0connectParticlesChanged\0"
    "showPointsChanged\0indexVariableChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisPersistentParticlesWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   79,    2, 0x08 /* Private */,
       3,    1,   80,    2, 0x08 /* Private */,
       5,    0,   83,    2, 0x08 /* Private */,
       6,    1,   84,    2, 0x08 /* Private */,
       7,    0,   87,    2, 0x08 /* Private */,
       8,    0,   88,    2, 0x08 /* Private */,
       9,    0,   89,    2, 0x08 /* Private */,
      10,    1,   90,    2, 0x08 /* Private */,
      12,    1,   93,    2, 0x08 /* Private */,
      13,    1,   96,    2, 0x08 /* Private */,
      14,    1,   99,    2, 0x08 /* Private */,
      15,    1,  102,    2, 0x08 /* Private */,
      16,    1,  105,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    4,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   11,
    QMetaType::Void, QMetaType::QString,   11,
    QMetaType::Void, QMetaType::QString,   11,
    QMetaType::Void, QMetaType::Bool,    4,
    QMetaType::Void, QMetaType::Bool,    4,
    QMetaType::Void, QMetaType::QString,   11,

       0        // eod
};

void QvisPersistentParticlesWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisPersistentParticlesWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->startIndexProcessText(); break;
        case 1: _t->startPathTypeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->stopIndexProcessText(); break;
        case 3: _t->stopPathTypeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->updateStopIndexText(); break;
        case 5: _t->updateStartIndexText(); break;
        case 6: _t->strideProcessText(); break;
        case 7: _t->traceVariableXChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 8: _t->traceVariableYChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 9: _t->traceVariableZChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 10: _t->connectParticlesChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 11: _t->showPointsChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 12: _t->indexVariableChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisPersistentParticlesWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisOperatorWindow::staticMetaObject>(),
    qt_meta_stringdata_QvisPersistentParticlesWindow.data,
    qt_meta_data_QvisPersistentParticlesWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisPersistentParticlesWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisPersistentParticlesWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisPersistentParticlesWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisOperatorWindow::qt_metacast(_clname);
}

int QvisPersistentParticlesWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisOperatorWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 13;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
