/****************************************************************************
** Meta object code from reading C++ file 'QvisIsosurfaceWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/operators/Isosurface/QvisIsosurfaceWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisIsosurfaceWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisIsosurfaceWindow_t {
    QByteArrayData data[11];
    char stringdata0[155];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisIsosurfaceWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisIsosurfaceWindow_t qt_meta_stringdata_QvisIsosurfaceWindow = {
    {
QT_MOC_LITERAL(0, 0, 20), // "QvisIsosurfaceWindow"
QT_MOC_LITERAL(1, 21, 12), // "scaleClicked"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 5), // "scale"
QT_MOC_LITERAL(4, 41, 15), // "selectByChanged"
QT_MOC_LITERAL(5, 57, 19), // "processSelectByText"
QT_MOC_LITERAL(6, 77, 10), // "minToggled"
QT_MOC_LITERAL(7, 88, 19), // "processMinLimitText"
QT_MOC_LITERAL(8, 108, 10), // "maxToggled"
QT_MOC_LITERAL(9, 119, 19), // "processMaxLimitText"
QT_MOC_LITERAL(10, 139, 15) // "variableChanged"

    },
    "QvisIsosurfaceWindow\0scaleClicked\0\0"
    "scale\0selectByChanged\0processSelectByText\0"
    "minToggled\0processMinLimitText\0"
    "maxToggled\0processMaxLimitText\0"
    "variableChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisIsosurfaceWindow[] = {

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
       4,    1,   57,    2, 0x08 /* Private */,
       5,    0,   60,    2, 0x08 /* Private */,
       6,    1,   61,    2, 0x08 /* Private */,
       7,    0,   64,    2, 0x08 /* Private */,
       8,    1,   65,    2, 0x08 /* Private */,
       9,    0,   68,    2, 0x08 /* Private */,
      10,    1,   69,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,

       0        // eod
};

void QvisIsosurfaceWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisIsosurfaceWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->scaleClicked((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->selectByChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->processSelectByText(); break;
        case 3: _t->minToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 4: _t->processMinLimitText(); break;
        case 5: _t->maxToggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 6: _t->processMaxLimitText(); break;
        case 7: _t->variableChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisIsosurfaceWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisOperatorWindow::staticMetaObject>(),
    qt_meta_stringdata_QvisIsosurfaceWindow.data,
    qt_meta_data_QvisIsosurfaceWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisIsosurfaceWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisIsosurfaceWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisIsosurfaceWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisOperatorWindow::qt_metacast(_clname);
}

int QvisIsosurfaceWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
