/****************************************************************************
** Meta object code from reading C++ file 'QvisConeWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/operators/Cone/QvisConeWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisConeWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisConeWindow_t {
    QByteArrayData data[10];
    char stringdata0[150];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisConeWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisConeWindow_t qt_meta_stringdata_QvisConeWindow = {
    {
QT_MOC_LITERAL(0, 0, 14), // "QvisConeWindow"
QT_MOC_LITERAL(1, 15, 16), // "angleProcessText"
QT_MOC_LITERAL(2, 32, 0), // ""
QT_MOC_LITERAL(3, 33, 17), // "originProcessText"
QT_MOC_LITERAL(4, 51, 17), // "normalProcessText"
QT_MOC_LITERAL(5, 69, 21), // "representationChanged"
QT_MOC_LITERAL(6, 91, 3), // "val"
QT_MOC_LITERAL(7, 95, 17), // "upAxisProcessText"
QT_MOC_LITERAL(8, 113, 18), // "cutByLengthChanged"
QT_MOC_LITERAL(9, 132, 17) // "lengthProcessText"

    },
    "QvisConeWindow\0angleProcessText\0\0"
    "originProcessText\0normalProcessText\0"
    "representationChanged\0val\0upAxisProcessText\0"
    "cutByLengthChanged\0lengthProcessText"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisConeWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   49,    2, 0x08 /* Private */,
       3,    0,   50,    2, 0x08 /* Private */,
       4,    0,   51,    2, 0x08 /* Private */,
       5,    1,   52,    2, 0x08 /* Private */,
       7,    0,   55,    2, 0x08 /* Private */,
       8,    1,   56,    2, 0x08 /* Private */,
       9,    0,   59,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    6,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    6,
    QMetaType::Void,

       0        // eod
};

void QvisConeWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisConeWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->angleProcessText(); break;
        case 1: _t->originProcessText(); break;
        case 2: _t->normalProcessText(); break;
        case 3: _t->representationChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->upAxisProcessText(); break;
        case 5: _t->cutByLengthChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 6: _t->lengthProcessText(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisConeWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisOperatorWindow::staticMetaObject>(),
    qt_meta_stringdata_QvisConeWindow.data,
    qt_meta_data_QvisConeWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisConeWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisConeWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisConeWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisOperatorWindow::qt_metacast(_clname);
}

int QvisConeWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisOperatorWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 7;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
