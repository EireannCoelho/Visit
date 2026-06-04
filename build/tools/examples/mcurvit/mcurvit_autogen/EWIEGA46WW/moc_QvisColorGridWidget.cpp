/****************************************************************************
** Meta object code from reading C++ file 'QvisColorGridWidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../src/tools/examples/mcurvit/QvisColorGridWidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisColorGridWidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisColorGridWidget_t {
    QByteArrayData data[8];
    char stringdata0[72];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisColorGridWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisColorGridWidget_t qt_meta_stringdata_QvisColorGridWidget = {
    {
QT_MOC_LITERAL(0, 0, 19), // "QvisColorGridWidget"
QT_MOC_LITERAL(1, 20, 13), // "selectedColor"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 1), // "c"
QT_MOC_LITERAL(4, 37, 10), // "colorIndex"
QT_MOC_LITERAL(5, 48, 3), // "row"
QT_MOC_LITERAL(6, 52, 6), // "column"
QT_MOC_LITERAL(7, 59, 12) // "activateMenu"

    },
    "QvisColorGridWidget\0selectedColor\0\0c\0"
    "colorIndex\0row\0column\0activateMenu"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisColorGridWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   34,    2, 0x06 /* Public */,
       1,    2,   37,    2, 0x06 /* Public */,
       1,    3,   42,    2, 0x06 /* Public */,
       7,    4,   49,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QColor,    3,
    QMetaType::Void, QMetaType::QColor, QMetaType::Int,    3,    4,
    QMetaType::Void, QMetaType::QColor, QMetaType::Int, QMetaType::Int,    3,    5,    6,
    QMetaType::Void, QMetaType::QColor, QMetaType::Int, QMetaType::Int, QMetaType::QPoint,    3,    5,    6,    2,

       0        // eod
};

void QvisColorGridWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisColorGridWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->selectedColor((*reinterpret_cast< const QColor(*)>(_a[1]))); break;
        case 1: _t->selectedColor((*reinterpret_cast< const QColor(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 2: _t->selectedColor((*reinterpret_cast< const QColor(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3]))); break;
        case 3: _t->activateMenu((*reinterpret_cast< const QColor(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< const QPoint(*)>(_a[4]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (QvisColorGridWidget::*)(const QColor & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QvisColorGridWidget::selectedColor)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (QvisColorGridWidget::*)(const QColor & , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QvisColorGridWidget::selectedColor)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (QvisColorGridWidget::*)(const QColor & , int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QvisColorGridWidget::selectedColor)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (QvisColorGridWidget::*)(const QColor & , int , int , const QPoint & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QvisColorGridWidget::activateMenu)) {
                *result = 3;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisColorGridWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisGridWidget::staticMetaObject>(),
    qt_meta_stringdata_QvisColorGridWidget.data,
    qt_meta_data_QvisColorGridWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisColorGridWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisColorGridWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisColorGridWidget.stringdata0))
        return static_cast<void*>(this);
    return QvisGridWidget::qt_metacast(_clname);
}

int QvisColorGridWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisGridWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void QvisColorGridWidget::selectedColor(const QColor & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void QvisColorGridWidget::selectedColor(const QColor & _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void QvisColorGridWidget::selectedColor(const QColor & _t1, int _t2, int _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void QvisColorGridWidget::activateMenu(const QColor & _t1, int _t2, int _t3, const QPoint & _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
