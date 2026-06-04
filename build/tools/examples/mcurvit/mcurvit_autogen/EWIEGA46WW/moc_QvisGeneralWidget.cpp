/****************************************************************************
** Meta object code from reading C++ file 'QvisGeneralWidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../src/tools/examples/mcurvit/QvisGeneralWidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisGeneralWidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisGeneralWidget_t {
    QByteArrayData data[12];
    char stringdata0[172];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisGeneralWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisGeneralWidget_t qt_meta_stringdata_QvisGeneralWidget = {
    {
QT_MOC_LITERAL(0, 0, 17), // "QvisGeneralWidget"
QT_MOC_LITERAL(1, 18, 19), // "variableTextChanged"
QT_MOC_LITERAL(2, 38, 0), // ""
QT_MOC_LITERAL(3, 39, 18), // "indexSelectChanged"
QT_MOC_LITERAL(4, 58, 23), // "const AttributeSubject*"
QT_MOC_LITERAL(5, 82, 15), // "variableChanged"
QT_MOC_LITERAL(6, 98, 16), // "domainMinChanged"
QT_MOC_LITERAL(7, 115, 3), // "min"
QT_MOC_LITERAL(8, 119, 16), // "domainMaxChanged"
QT_MOC_LITERAL(9, 136, 3), // "max"
QT_MOC_LITERAL(10, 140, 15), // "rangeMinChanged"
QT_MOC_LITERAL(11, 156, 15) // "rangeMaxChanged"

    },
    "QvisGeneralWidget\0variableTextChanged\0"
    "\0indexSelectChanged\0const AttributeSubject*\0"
    "variableChanged\0domainMinChanged\0min\0"
    "domainMaxChanged\0max\0rangeMinChanged\0"
    "rangeMaxChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisGeneralWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   49,    2, 0x06 /* Public */,
       3,    1,   52,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       5,    1,   55,    2, 0x08 /* Private */,
       6,    1,   58,    2, 0x08 /* Private */,
       8,    1,   61,    2, 0x08 /* Private */,
      10,    1,   64,    2, 0x08 /* Private */,
      11,    1,   67,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, 0x80000000 | 4,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Int,    7,
    QMetaType::Void, QMetaType::Int,    9,
    QMetaType::Void, QMetaType::Int,    7,
    QMetaType::Void, QMetaType::Int,    9,

       0        // eod
};

void QvisGeneralWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisGeneralWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->variableTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 1: _t->indexSelectChanged((*reinterpret_cast< const AttributeSubject*(*)>(_a[1]))); break;
        case 2: _t->variableChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 3: _t->domainMinChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->domainMaxChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 5: _t->rangeMinChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 6: _t->rangeMaxChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (QvisGeneralWidget::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QvisGeneralWidget::variableTextChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (QvisGeneralWidget::*)(const AttributeSubject * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QvisGeneralWidget::indexSelectChanged)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisGeneralWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_QvisGeneralWidget.data,
    qt_meta_data_QvisGeneralWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisGeneralWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisGeneralWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisGeneralWidget.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "SimpleObserver"))
        return static_cast< SimpleObserver*>(this);
    return QWidget::qt_metacast(_clname);
}

int QvisGeneralWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void QvisGeneralWidget::variableTextChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void QvisGeneralWidget::indexSelectChanged(const AttributeSubject * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
