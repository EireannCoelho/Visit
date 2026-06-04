/****************************************************************************
** Meta object code from reading C++ file 'ViewerClientConnection.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/viewer/main/ViewerClientConnection.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ViewerClientConnection.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ViewerClientConnection_t {
    QByteArrayData data[9];
    char stringdata0[163];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ViewerClientConnection_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ViewerClientConnection_t qt_meta_stringdata_ViewerClientConnection = {
    {
QT_MOC_LITERAL(0, 0, 22), // "ViewerClientConnection"
QT_MOC_LITERAL(1, 23, 16), // "DisconnectClient"
QT_MOC_LITERAL(2, 40, 0), // ""
QT_MOC_LITERAL(3, 41, 23), // "ViewerClientConnection*"
QT_MOC_LITERAL(4, 65, 15), // "InputFromClient"
QT_MOC_LITERAL(5, 81, 17), // "AttributeSubject*"
QT_MOC_LITERAL(6, 99, 21), // "ForceDisconnectClient"
QT_MOC_LITERAL(7, 121, 24), // "ReadFromClientAndProcess"
QT_MOC_LITERAL(8, 146, 16) // "sendInitialState"

    },
    "ViewerClientConnection\0DisconnectClient\0"
    "\0ViewerClientConnection*\0InputFromClient\0"
    "AttributeSubject*\0ForceDisconnectClient\0"
    "ReadFromClientAndProcess\0sendInitialState"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ViewerClientConnection[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   39,    2, 0x06 /* Public */,
       4,    2,   42,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    0,   47,    2, 0x08 /* Private */,
       7,    1,   48,    2, 0x08 /* Private */,
       8,    0,   51,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    2,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,

       0        // eod
};

void ViewerClientConnection::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ViewerClientConnection *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->DisconnectClient((*reinterpret_cast< ViewerClientConnection*(*)>(_a[1]))); break;
        case 1: _t->InputFromClient((*reinterpret_cast< ViewerClientConnection*(*)>(_a[1])),(*reinterpret_cast< AttributeSubject*(*)>(_a[2]))); break;
        case 2: _t->ForceDisconnectClient(); break;
        case 3: _t->ReadFromClientAndProcess((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->sendInitialState(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< ViewerClientConnection* >(); break;
            }
            break;
        case 1:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< ViewerClientConnection* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ViewerClientConnection::*)(ViewerClientConnection * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ViewerClientConnection::DisconnectClient)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ViewerClientConnection::*)(ViewerClientConnection * , AttributeSubject * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ViewerClientConnection::InputFromClient)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ViewerClientConnection::staticMetaObject = { {
    QMetaObject::SuperData::link<ViewerBaseUI::staticMetaObject>(),
    qt_meta_stringdata_ViewerClientConnection.data,
    qt_meta_data_ViewerClientConnection,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ViewerClientConnection::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ViewerClientConnection::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ViewerClientConnection.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "SimpleObserver"))
        return static_cast< SimpleObserver*>(this);
    return ViewerBaseUI::qt_metacast(_clname);
}

int ViewerClientConnection::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ViewerBaseUI::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    return _id;
}

// SIGNAL 0
void ViewerClientConnection::DisconnectClient(ViewerClientConnection * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void ViewerClientConnection::InputFromClient(ViewerClientConnection * _t1, AttributeSubject * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
