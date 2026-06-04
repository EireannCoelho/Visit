/****************************************************************************
** Meta object code from reading C++ file 'CommandParser.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../src/tools/examples/embedviewer/CommandParser.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'CommandParser.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_CommandParser_t {
    QByteArrayData data[9];
    char stringdata0[104];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_CommandParser_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_CommandParser_t qt_meta_stringdata_CommandParser = {
    {
QT_MOC_LITERAL(0, 0, 13), // "CommandParser"
QT_MOC_LITERAL(1, 14, 8), // "openFile"
QT_MOC_LITERAL(2, 23, 0), // ""
QT_MOC_LITERAL(3, 24, 14), // "changeVariable"
QT_MOC_LITERAL(4, 39, 14), // "changePlotType"
QT_MOC_LITERAL(5, 54, 12), // "setNContours"
QT_MOC_LITERAL(6, 67, 10), // "saveWindow"
QT_MOC_LITERAL(7, 78, 7), // "quitApp"
QT_MOC_LITERAL(8, 86, 17) // "ProcessOneCommand"

    },
    "CommandParser\0openFile\0\0changeVariable\0"
    "changePlotType\0setNContours\0saveWindow\0"
    "quitApp\0ProcessOneCommand"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_CommandParser[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       6,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   49,    2, 0x06 /* Public */,
       3,    1,   52,    2, 0x06 /* Public */,
       4,    1,   55,    2, 0x06 /* Public */,
       5,    1,   58,    2, 0x06 /* Public */,
       6,    0,   61,    2, 0x06 /* Public */,
       7,    0,   62,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       8,    0,   63,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,

       0        // eod
};

void CommandParser::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<CommandParser *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->openFile((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 1: _t->changeVariable((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 2: _t->changePlotType((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->setNContours((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->saveWindow(); break;
        case 5: _t->quitApp(); break;
        case 6: _t->ProcessOneCommand(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (CommandParser::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CommandParser::openFile)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (CommandParser::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CommandParser::changeVariable)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (CommandParser::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CommandParser::changePlotType)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (CommandParser::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CommandParser::setNContours)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (CommandParser::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CommandParser::saveWindow)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (CommandParser::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CommandParser::quitApp)) {
                *result = 5;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject CommandParser::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_CommandParser.data,
    qt_meta_data_CommandParser,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *CommandParser::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CommandParser::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CommandParser.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int CommandParser::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void CommandParser::openFile(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void CommandParser::changeVariable(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void CommandParser::changePlotType(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void CommandParser::setNContours(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void CommandParser::saveWindow()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void CommandParser::quitApp()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
