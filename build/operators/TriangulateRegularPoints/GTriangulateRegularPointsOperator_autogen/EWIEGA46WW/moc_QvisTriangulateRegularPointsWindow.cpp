/****************************************************************************
** Meta object code from reading C++ file 'QvisTriangulateRegularPointsWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/operators/TriangulateRegularPoints/QvisTriangulateRegularPointsWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisTriangulateRegularPointsWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisTriangulateRegularPointsWindow_t {
    QByteArrayData data[7];
    char stringdata0[134];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisTriangulateRegularPointsWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisTriangulateRegularPointsWindow_t qt_meta_stringdata_QvisTriangulateRegularPointsWindow = {
    {
QT_MOC_LITERAL(0, 0, 34), // "QvisTriangulateRegularPointsW..."
QT_MOC_LITERAL(1, 35, 22), // "useXGridSpacingChanged"
QT_MOC_LITERAL(2, 58, 0), // ""
QT_MOC_LITERAL(3, 59, 3), // "val"
QT_MOC_LITERAL(4, 63, 23), // "xGridSpacingProcessText"
QT_MOC_LITERAL(5, 87, 22), // "useYGridSpacingChanged"
QT_MOC_LITERAL(6, 110, 23) // "yGridSpacingProcessText"

    },
    "QvisTriangulateRegularPointsWindow\0"
    "useXGridSpacingChanged\0\0val\0"
    "xGridSpacingProcessText\0useYGridSpacingChanged\0"
    "yGridSpacingProcessText"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisTriangulateRegularPointsWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   34,    2, 0x08 /* Private */,
       4,    0,   37,    2, 0x08 /* Private */,
       5,    1,   38,    2, 0x08 /* Private */,
       6,    0,   41,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,

       0        // eod
};

void QvisTriangulateRegularPointsWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisTriangulateRegularPointsWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->useXGridSpacingChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 1: _t->xGridSpacingProcessText(); break;
        case 2: _t->useYGridSpacingChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 3: _t->yGridSpacingProcessText(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisTriangulateRegularPointsWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisOperatorWindow::staticMetaObject>(),
    qt_meta_stringdata_QvisTriangulateRegularPointsWindow.data,
    qt_meta_data_QvisTriangulateRegularPointsWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisTriangulateRegularPointsWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisTriangulateRegularPointsWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisTriangulateRegularPointsWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisOperatorWindow::qt_metacast(_clname);
}

int QvisTriangulateRegularPointsWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisOperatorWindow::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
