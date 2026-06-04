/****************************************************************************
** Meta object code from reading C++ file 'SimpleVisApp.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../src/tools/examples/embedviewer/SimpleVisApp.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'SimpleVisApp.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SimpleVisApp_t {
    QByteArrayData data[14];
    char stringdata0[153];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SimpleVisApp_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SimpleVisApp_t qt_meta_stringdata_SimpleVisApp = {
    {
QT_MOC_LITERAL(0, 0, 12), // "SimpleVisApp"
QT_MOC_LITERAL(1, 13, 4), // "show"
QT_MOC_LITERAL(2, 18, 0), // ""
QT_MOC_LITERAL(3, 19, 8), // "execFile"
QT_MOC_LITERAL(4, 28, 10), // "openClFile"
QT_MOC_LITERAL(5, 39, 10), // "selectFile"
QT_MOC_LITERAL(6, 50, 8), // "openFile"
QT_MOC_LITERAL(7, 59, 14), // "changeVariable"
QT_MOC_LITERAL(8, 74, 23), // "changeVariableAndUpdate"
QT_MOC_LITERAL(9, 98, 14), // "changePlotType"
QT_MOC_LITERAL(10, 113, 12), // "setNContours"
QT_MOC_LITERAL(11, 126, 10), // "saveWindow"
QT_MOC_LITERAL(12, 137, 7), // "openGUI"
QT_MOC_LITERAL(13, 145, 7) // "quitApp"

    },
    "SimpleVisApp\0show\0\0execFile\0openClFile\0"
    "selectFile\0openFile\0changeVariable\0"
    "changeVariableAndUpdate\0changePlotType\0"
    "setNContours\0saveWindow\0openGUI\0quitApp"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SimpleVisApp[] = {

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
       1,    0,   74,    2, 0x0a /* Public */,
       3,    1,   75,    2, 0x0a /* Public */,
       3,    0,   78,    2, 0x2a /* Public | MethodCloned */,
       5,    0,   79,    2, 0x08 /* Private */,
       6,    1,   80,    2, 0x08 /* Private */,
       7,    1,   83,    2, 0x08 /* Private */,
       8,    1,   86,    2, 0x08 /* Private */,
       9,    1,   89,    2, 0x08 /* Private */,
      10,    1,   92,    2, 0x08 /* Private */,
      11,    0,   95,    2, 0x08 /* Private */,
      12,    0,   96,    2, 0x08 /* Private */,
      13,    0,   97,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void SimpleVisApp::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SimpleVisApp *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->show(); break;
        case 1: _t->execFile((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->execFile(); break;
        case 3: _t->selectFile(); break;
        case 4: _t->openFile((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 5: _t->changeVariable((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 6: _t->changeVariableAndUpdate((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 7: _t->changePlotType((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 8: _t->setNContours((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 9: _t->saveWindow(); break;
        case 10: _t->openGUI(); break;
        case 11: _t->quitApp(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject SimpleVisApp::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_SimpleVisApp.data,
    qt_meta_data_SimpleVisApp,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SimpleVisApp::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SimpleVisApp::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SimpleVisApp.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int SimpleVisApp::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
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
