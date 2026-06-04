/****************************************************************************
** Meta object code from reading C++ file 'QvisInverseGhostZoneWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/operators/InverseGhostZone/QvisInverseGhostZoneWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisInverseGhostZoneWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisInverseGhostZoneWindow_t {
    QByteArrayData data[10];
    char stringdata0[209];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisInverseGhostZoneWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisInverseGhostZoneWindow_t qt_meta_stringdata_QvisInverseGhostZoneWindow = {
    {
QT_MOC_LITERAL(0, 0, 26), // "QvisInverseGhostZoneWindow"
QT_MOC_LITERAL(1, 27, 24), // "requestGhostZonesChanged"
QT_MOC_LITERAL(2, 52, 0), // ""
QT_MOC_LITERAL(3, 53, 3), // "val"
QT_MOC_LITERAL(4, 57, 21), // "showDuplicatedChanged"
QT_MOC_LITERAL(5, 79, 31), // "showEnhancedConnectivityChanged"
QT_MOC_LITERAL(6, 111, 30), // "showReducedConnectivityChanged"
QT_MOC_LITERAL(7, 142, 21), // "showAMRRefinedChanged"
QT_MOC_LITERAL(8, 164, 19), // "showExteriorChanged"
QT_MOC_LITERAL(9, 184, 24) // "showNotApplicableChanged"

    },
    "QvisInverseGhostZoneWindow\0"
    "requestGhostZonesChanged\0\0val\0"
    "showDuplicatedChanged\0"
    "showEnhancedConnectivityChanged\0"
    "showReducedConnectivityChanged\0"
    "showAMRRefinedChanged\0showExteriorChanged\0"
    "showNotApplicableChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisInverseGhostZoneWindow[] = {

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
       1,    1,   49,    2, 0x08 /* Private */,
       4,    1,   52,    2, 0x08 /* Private */,
       5,    1,   55,    2, 0x08 /* Private */,
       6,    1,   58,    2, 0x08 /* Private */,
       7,    1,   61,    2, 0x08 /* Private */,
       8,    1,   64,    2, 0x08 /* Private */,
       9,    1,   67,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void, QMetaType::Bool,    3,

       0        // eod
};

void QvisInverseGhostZoneWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisInverseGhostZoneWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->requestGhostZonesChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 1: _t->showDuplicatedChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 2: _t->showEnhancedConnectivityChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 3: _t->showReducedConnectivityChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 4: _t->showAMRRefinedChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 5: _t->showExteriorChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 6: _t->showNotApplicableChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisInverseGhostZoneWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisOperatorWindow::staticMetaObject>(),
    qt_meta_stringdata_QvisInverseGhostZoneWindow.data,
    qt_meta_data_QvisInverseGhostZoneWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisInverseGhostZoneWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisInverseGhostZoneWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisInverseGhostZoneWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisOperatorWindow::qt_metacast(_clname);
}

int QvisInverseGhostZoneWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
