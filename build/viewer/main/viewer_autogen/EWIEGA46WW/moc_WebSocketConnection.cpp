/****************************************************************************
** Meta object code from reading C++ file 'WebSocketConnection.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/viewer/main/WebSocketConnection.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'WebSocketConnection.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QWsSocket_t {
    QByteArrayData data[14];
    char stringdata0[153];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QWsSocket_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QWsSocket_t qt_meta_stringdata_QWsSocket = {
    {
QT_MOC_LITERAL(0, 0, 9), // "QWsSocket"
QT_MOC_LITERAL(1, 10, 13), // "frameReceived"
QT_MOC_LITERAL(2, 24, 0), // ""
QT_MOC_LITERAL(3, 25, 5), // "frame"
QT_MOC_LITERAL(4, 31, 4), // "pong"
QT_MOC_LITERAL(5, 36, 11), // "elapsedTime"
QT_MOC_LITERAL(6, 48, 13), // "framesWritten"
QT_MOC_LITERAL(7, 62, 5), // "close"
QT_MOC_LITERAL(8, 68, 6), // "reason"
QT_MOC_LITERAL(9, 75, 4), // "ping"
QT_MOC_LITERAL(10, 80, 12), // "dataReceived"
QT_MOC_LITERAL(11, 93, 15), // "dataReceivedAll"
QT_MOC_LITERAL(12, 109, 21), // "tcpSocketAboutToClose"
QT_MOC_LITERAL(13, 131, 21) // "tcpSocketDisconnected"

    },
    "QWsSocket\0frameReceived\0\0frame\0pong\0"
    "elapsedTime\0framesWritten\0close\0reason\0"
    "ping\0dataReceived\0dataReceivedAll\0"
    "tcpSocketAboutToClose\0tcpSocketDisconnected"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QWsSocket[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   64,    2, 0x06 /* Public */,
       1,    1,   67,    2, 0x06 /* Public */,
       4,    1,   70,    2, 0x06 /* Public */,
       6,    0,   73,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       7,    1,   74,    2, 0x0a /* Public */,
       9,    0,   77,    2, 0x0a /* Public */,
      10,    0,   78,    2, 0x09 /* Protected */,
      11,    0,   79,    2, 0x09 /* Protected */,
      12,    0,   80,    2, 0x08 /* Private */,
      13,    0,   81,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QByteArray,    3,
    QMetaType::Void, QMetaType::ULongLong,    5,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    8,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void QWsSocket::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QWsSocket *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->frameReceived((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 1: _t->frameReceived((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 2: _t->pong((*reinterpret_cast< quint64(*)>(_a[1]))); break;
        case 3: _t->framesWritten(); break;
        case 4: _t->close((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 5: _t->ping(); break;
        case 6: _t->dataReceived(); break;
        case 7: _t->dataReceivedAll(); break;
        case 8: _t->tcpSocketAboutToClose(); break;
        case 9: _t->tcpSocketDisconnected(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (QWsSocket::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QWsSocket::frameReceived)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (QWsSocket::*)(QByteArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QWsSocket::frameReceived)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (QWsSocket::*)(quint64 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QWsSocket::pong)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (QWsSocket::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QWsSocket::framesWritten)) {
                *result = 3;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QWsSocket::staticMetaObject = { {
    QMetaObject::SuperData::link<QAbstractSocket::staticMetaObject>(),
    qt_meta_stringdata_QWsSocket.data,
    qt_meta_data_QWsSocket,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QWsSocket::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QWsSocket::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QWsSocket.stringdata0))
        return static_cast<void*>(this);
    return QAbstractSocket::qt_metacast(_clname);
}

int QWsSocket::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAbstractSocket::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void QWsSocket::frameReceived(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void QWsSocket::frameReceived(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void QWsSocket::pong(quint64 _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void QWsSocket::framesWritten()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
struct qt_meta_stringdata_WebSocketConnection_t {
    QByteArrayData data[8];
    char stringdata0[79];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_WebSocketConnection_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_WebSocketConnection_t qt_meta_stringdata_WebSocketConnection = {
    {
QT_MOC_LITERAL(0, 0, 19), // "WebSocketConnection"
QT_MOC_LITERAL(1, 20, 9), // "frameRead"
QT_MOC_LITERAL(2, 30, 0), // ""
QT_MOC_LITERAL(3, 31, 9), // "ReadFrame"
QT_MOC_LITERAL(4, 41, 11), // "QByteArray&"
QT_MOC_LITERAL(5, 53, 5), // "array"
QT_MOC_LITERAL(6, 59, 3), // "str"
QT_MOC_LITERAL(7, 63, 15) // "closeConnection"

    },
    "WebSocketConnection\0frameRead\0\0ReadFrame\0"
    "QByteArray&\0array\0str\0closeConnection"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_WebSocketConnection[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   34,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       3,    1,   37,    2, 0x08 /* Private */,
       3,    1,   40,    2, 0x08 /* Private */,
       7,    0,   43,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 4,    5,
    QMetaType::Void, QMetaType::QString,    6,
    QMetaType::Void,

       0        // eod
};

void WebSocketConnection::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<WebSocketConnection *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->frameRead((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->ReadFrame((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 2: _t->ReadFrame((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 3: _t->closeConnection(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (WebSocketConnection::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&WebSocketConnection::frameRead)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject WebSocketConnection::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_WebSocketConnection.data,
    qt_meta_data_WebSocketConnection,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *WebSocketConnection::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *WebSocketConnection::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_WebSocketConnection.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AttributeSubjectSocketConnection"))
        return static_cast< AttributeSubjectSocketConnection*>(this);
    return QObject::qt_metacast(_clname);
}

int WebSocketConnection::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
void WebSocketConnection::frameRead(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
