/****************************************************************************
** Meta object code from reading C++ file 'QvisRemapWindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/operators/Remap/QvisRemapWindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisRemapWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisRemapWindow_t {
    QByteArrayData data[15];
    char stringdata0[227];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisRemapWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisRemapWindow_t qt_meta_stringdata_QvisRemapWindow = {
    {
QT_MOC_LITERAL(0, 0, 15), // "QvisRemapWindow"
QT_MOC_LITERAL(1, 16, 17), // "useExtentsChanged"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 3), // "val"
QT_MOC_LITERAL(4, 39, 17), // "startXProcessText"
QT_MOC_LITERAL(5, 57, 15), // "endXProcessText"
QT_MOC_LITERAL(6, 73, 17), // "cellsXProcessText"
QT_MOC_LITERAL(7, 91, 17), // "startYProcessText"
QT_MOC_LITERAL(8, 109, 15), // "endYProcessText"
QT_MOC_LITERAL(9, 125, 17), // "cellsYProcessText"
QT_MOC_LITERAL(10, 143, 11), // "is3DChanged"
QT_MOC_LITERAL(11, 155, 17), // "startZProcessText"
QT_MOC_LITERAL(12, 173, 15), // "endZProcessText"
QT_MOC_LITERAL(13, 189, 17), // "cellsZProcessText"
QT_MOC_LITERAL(14, 207, 19) // "variableTypeChanged"

    },
    "QvisRemapWindow\0useExtentsChanged\0\0"
    "val\0startXProcessText\0endXProcessText\0"
    "cellsXProcessText\0startYProcessText\0"
    "endYProcessText\0cellsYProcessText\0"
    "is3DChanged\0startZProcessText\0"
    "endZProcessText\0cellsZProcessText\0"
    "variableTypeChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisRemapWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   74,    2, 0x08 /* Private */,
       4,    0,   77,    2, 0x08 /* Private */,
       5,    0,   78,    2, 0x08 /* Private */,
       6,    0,   79,    2, 0x08 /* Private */,
       7,    0,   80,    2, 0x08 /* Private */,
       8,    0,   81,    2, 0x08 /* Private */,
       9,    0,   82,    2, 0x08 /* Private */,
      10,    1,   83,    2, 0x08 /* Private */,
      11,    0,   86,    2, 0x08 /* Private */,
      12,    0,   87,    2, 0x08 /* Private */,
      13,    0,   88,    2, 0x08 /* Private */,
      14,    1,   89,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    3,

       0        // eod
};

void QvisRemapWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisRemapWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->useExtentsChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 1: _t->startXProcessText(); break;
        case 2: _t->endXProcessText(); break;
        case 3: _t->cellsXProcessText(); break;
        case 4: _t->startYProcessText(); break;
        case 5: _t->endYProcessText(); break;
        case 6: _t->cellsYProcessText(); break;
        case 7: _t->is3DChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 8: _t->startZProcessText(); break;
        case 9: _t->endZProcessText(); break;
        case 10: _t->cellsZProcessText(); break;
        case 11: _t->variableTypeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisRemapWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QvisOperatorWindow::staticMetaObject>(),
    qt_meta_stringdata_QvisRemapWindow.data,
    qt_meta_data_QvisRemapWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisRemapWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisRemapWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisRemapWindow.stringdata0))
        return static_cast<void*>(this);
    return QvisOperatorWindow::qt_metacast(_clname);
}

int QvisRemapWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QvisOperatorWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 12;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
