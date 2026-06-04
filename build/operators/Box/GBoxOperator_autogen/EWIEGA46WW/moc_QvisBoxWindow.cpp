/****************************************************************************
** Meta object code from reading C++ file 'QvisBoxWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/operators/Box/QvisBoxWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisBoxWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisBoxWindow_t {
    QByteArrayData data[11];
    char stringdata0[144];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisBoxWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisBoxWindow_t qt_meta_stringdata_QvisBoxWindow = {
    {
QT_MOC_LITERAL(0, 0, 13), // "QvisBoxWindow"
QT_MOC_LITERAL(1, 14, 13), // "amountChanged"
QT_MOC_LITERAL(2, 28, 0), // ""
QT_MOC_LITERAL(3, 29, 3), // "val"
QT_MOC_LITERAL(4, 33, 15), // "minxProcessText"
QT_MOC_LITERAL(5, 49, 15), // "maxxProcessText"
QT_MOC_LITERAL(6, 65, 15), // "minyProcessText"
QT_MOC_LITERAL(7, 81, 15), // "maxyProcessText"
QT_MOC_LITERAL(8, 97, 15), // "minzProcessText"
QT_MOC_LITERAL(9, 113, 15), // "maxzProcessText"
QT_MOC_LITERAL(10, 129, 14) // "inverseChanged"

    },
    "QvisBoxWindow\0amountChanged\0\0val\0"
    "minxProcessText\0maxxProcessText\0"
    "minyProcessText\0maxyProcessText\0"
    "minzProcessText\0maxzProcessText\0"
    "inverseChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisBoxWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   54,    2, 0x08 /* Private */,
       4,    0,   57,    2, 0x08 /* Private */,
       5,    0,   58,    2, 0x08 /* Private */,
       6,    0,   59,    2, 0x08 /* Private */,
       7,    0,   60,    2, 0x08 /* Private */,
       8,    0,   61,    2, 0x08 /* Private */,
       9,    0,   62,    2, 0x08 /* Private */,
      10,    1,   63,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    3,

       0        // eod
};

void QvisBoxWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisBoxWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->amountChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->minxProcessText(); break;
        case 2: _t->maxxProcessText(); break;
        case 3: _t->minyProcessText(); break;
        case 4: _t->maxyProcessText(); break;
        case 5: _t->minzProcessText(); break;
        case 6: _t->maxzProcessText(); break;
        case 7: _t->inverseChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisBoxWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisOperatorWindow::staticMetaObject>(),
    qt_meta_stringdata_QvisBoxWindow.data,
    qt_meta_data_QvisBoxWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisBoxWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisBoxWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisBoxWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisOperatorWindow::qt_metacast(_clname);
}

int QvisBoxWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisOperatorWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 8;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
