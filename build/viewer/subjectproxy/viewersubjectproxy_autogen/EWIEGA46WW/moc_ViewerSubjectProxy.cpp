/****************************************************************************
** Meta object code from reading C++ file 'ViewerSubjectProxy.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/viewer/subjectproxy/ViewerSubjectProxy.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ViewerSubjectProxy.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ViewerSubjectProxy_t {
    QByteArrayData data[5];
    char stringdata0[68];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ViewerSubjectProxy_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ViewerSubjectProxy_t qt_meta_stringdata_ViewerSubjectProxy = {
    {
QT_MOC_LITERAL(0, 0, 18), // "ViewerSubjectProxy"
QT_MOC_LITERAL(1, 19, 13), // "windowDeleted"
QT_MOC_LITERAL(2, 33, 0), // ""
QT_MOC_LITERAL(3, 34, 19), // "viewerWindowCreated"
QT_MOC_LITERAL(4, 54, 13) // "ViewerWindow*"

    },
    "ViewerSubjectProxy\0windowDeleted\0\0"
    "viewerWindowCreated\0ViewerWindow*"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ViewerSubjectProxy[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   24,    2, 0x0a /* Public */,
       3,    1,   27,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::QObjectStar,    2,
    QMetaType::Void, 0x80000000 | 4,    2,

       0        // eod
};

void ViewerSubjectProxy::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ViewerSubjectProxy *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->windowDeleted((*reinterpret_cast< QObject*(*)>(_a[1]))); break;
        case 1: _t->viewerWindowCreated((*reinterpret_cast< ViewerWindow*(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ViewerSubjectProxy::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ViewerSubjectProxy.data,
    qt_meta_data_ViewerSubjectProxy,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ViewerSubjectProxy::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ViewerSubjectProxy::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ViewerSubjectProxy.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "ViewerProxy"))
        return static_cast< ViewerProxy*>(this);
    return QObject::qt_metacast(_clname);
}

int ViewerSubjectProxy::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 2;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
