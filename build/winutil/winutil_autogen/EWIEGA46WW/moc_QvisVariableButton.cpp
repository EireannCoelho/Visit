/****************************************************************************
** Meta object code from reading C++ file 'QvisVariableButton.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../src/winutil/QvisVariableButton.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisVariableButton.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisBaseVariableButton_t {
    QByteArrayData data[15];
    char stringdata0[186];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisBaseVariableButton_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisBaseVariableButton_t qt_meta_stringdata_QvisBaseVariableButton = {
    {
QT_MOC_LITERAL(0, 0, 22), // "QvisBaseVariableButton"
QT_MOC_LITERAL(1, 23, 9), // "activated"
QT_MOC_LITERAL(2, 33, 0), // ""
QT_MOC_LITERAL(3, 34, 7), // "varName"
QT_MOC_LITERAL(4, 42, 14), // "changeVariable"
QT_MOC_LITERAL(5, 57, 11), // "connectMenu"
QT_MOC_LITERAL(6, 69, 14), // "disconnectMenu"
QT_MOC_LITERAL(7, 84, 22), // "deferredDisconnectMenu"
QT_MOC_LITERAL(8, 107, 12), // "onDefaultVar"
QT_MOC_LITERAL(9, 120, 12), // "onCreateExpr"
QT_MOC_LITERAL(10, 133, 8), // "varTypes"
QT_MOC_LITERAL(11, 142, 8), // "variable"
QT_MOC_LITERAL(12, 151, 15), // "defaultVariable"
QT_MOC_LITERAL(13, 167, 7), // "addExpr"
QT_MOC_LITERAL(14, 175, 10) // "addDefault"

    },
    "QvisBaseVariableButton\0activated\0\0"
    "varName\0changeVariable\0connectMenu\0"
    "disconnectMenu\0deferredDisconnectMenu\0"
    "onDefaultVar\0onCreateExpr\0varTypes\0"
    "variable\0defaultVariable\0addExpr\0"
    "addDefault"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisBaseVariableButton[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       5,   62, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   49,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    2,   52,    2, 0x0a /* Public */,
       5,    0,   57,    2, 0x08 /* Private */,
       6,    0,   58,    2, 0x08 /* Private */,
       7,    0,   59,    2, 0x08 /* Private */,
       8,    0,   60,    2, 0x08 /* Private */,
       9,    0,   61,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      10, QMetaType::Int, 0x00095103,
      11, QMetaType::QString, 0x00095103,
      12, QMetaType::QString, 0x00095103,
      13, QMetaType::Bool, 0x00095103,
      14, QMetaType::Bool, 0x00095103,

       0        // eod
};

void QvisBaseVariableButton::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisBaseVariableButton *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->activated((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 1: _t->changeVariable((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 2: _t->connectMenu(); break;
        case 3: _t->disconnectMenu(); break;
        case 4: _t->deferredDisconnectMenu(); break;
        case 5: _t->onDefaultVar(); break;
        case 6: _t->onCreateExpr(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (QvisBaseVariableButton::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QvisBaseVariableButton::activated)) {
                *result = 0;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<QvisBaseVariableButton *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< int*>(_v) = _t->getVarTypes(); break;
        case 1: *reinterpret_cast< QString*>(_v) = _t->getVariable(); break;
        case 2: *reinterpret_cast< QString*>(_v) = _t->getDefaultVariable(); break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->getAddExpr(); break;
        case 4: *reinterpret_cast< bool*>(_v) = _t->getAddDefault(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<QvisBaseVariableButton *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setVarTypes(*reinterpret_cast< int*>(_v)); break;
        case 1: _t->setVariable(*reinterpret_cast< QString*>(_v)); break;
        case 2: _t->setDefaultVariable(*reinterpret_cast< QString*>(_v)); break;
        case 3: _t->setAddExpr(*reinterpret_cast< bool*>(_v)); break;
        case 4: _t->setAddDefault(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject QvisBaseVariableButton::staticMetaObject = { {
    QMetaObject::SuperData::link<QPushButton::staticMetaObject>(),
    qt_meta_stringdata_QvisBaseVariableButton.data,
    qt_meta_data_QvisBaseVariableButton,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisBaseVariableButton::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisBaseVariableButton::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisBaseVariableButton.stringdata0))
        return static_cast<void*>(this);
    return QPushButton::qt_metacast(_clname);
}

int QvisBaseVariableButton::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QPushButton::qt_metacall(_c, _id, _a);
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
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 5;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 5;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void QvisBaseVariableButton::activated(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
