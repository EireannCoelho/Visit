/****************************************************************************
** Meta object code from reading C++ file 'XMLEditFunctions.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../src/tools/dev/xmledit/XMLEditFunctions.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'XMLEditFunctions.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_XMLEditFunctions_t {
    QByteArrayData data[14];
    char stringdata0[238];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_XMLEditFunctions_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_XMLEditFunctions_t qt_meta_stringdata_XMLEditFunctions = {
    {
QT_MOC_LITERAL(0, 0, 16), // "XMLEditFunctions"
QT_MOC_LITERAL(1, 17, 20), // "UpdateWindowContents"
QT_MOC_LITERAL(2, 38, 0), // ""
QT_MOC_LITERAL(3, 39, 23), // "UpdateWindowSensitivity"
QT_MOC_LITERAL(4, 63, 22), // "UpdateWindowSingleItem"
QT_MOC_LITERAL(5, 86, 15), // "nameTextChanged"
QT_MOC_LITERAL(6, 102, 16), // "typeGroupChanged"
QT_MOC_LITERAL(7, 119, 13), // "accessChanged"
QT_MOC_LITERAL(8, 133, 13), // "memberChanged"
QT_MOC_LITERAL(9, 147, 17), // "targetTextChanged"
QT_MOC_LITERAL(10, 165, 22), // "declarationTextChanged"
QT_MOC_LITERAL(11, 188, 17), // "definitionChanged"
QT_MOC_LITERAL(12, 206, 15), // "functionlistNew"
QT_MOC_LITERAL(13, 222, 15) // "functionlistDel"

    },
    "XMLEditFunctions\0UpdateWindowContents\0"
    "\0UpdateWindowSensitivity\0"
    "UpdateWindowSingleItem\0nameTextChanged\0"
    "typeGroupChanged\0accessChanged\0"
    "memberChanged\0targetTextChanged\0"
    "declarationTextChanged\0definitionChanged\0"
    "functionlistNew\0functionlistDel"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_XMLEditFunctions[] = {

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
       3,    0,   75,    2, 0x0a /* Public */,
       4,    0,   76,    2, 0x0a /* Public */,
       5,    1,   77,    2, 0x0a /* Public */,
       6,    1,   80,    2, 0x0a /* Public */,
       7,    1,   83,    2, 0x0a /* Public */,
       8,    0,   86,    2, 0x0a /* Public */,
       9,    1,   87,    2, 0x0a /* Public */,
      10,    1,   90,    2, 0x0a /* Public */,
      11,    0,   93,    2, 0x0a /* Public */,
      12,    0,   94,    2, 0x0a /* Public */,
      13,    0,   95,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void XMLEditFunctions::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<XMLEditFunctions *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->UpdateWindowContents(); break;
        case 1: _t->UpdateWindowSensitivity(); break;
        case 2: _t->UpdateWindowSingleItem(); break;
        case 3: _t->nameTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 4: _t->typeGroupChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 5: _t->accessChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 6: _t->memberChanged(); break;
        case 7: _t->targetTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 8: _t->declarationTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 9: _t->definitionChanged(); break;
        case 10: _t->functionlistNew(); break;
        case 11: _t->functionlistDel(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject XMLEditFunctions::staticMetaObject = { {
    QMetaObject::SuperData::link<QFrame::staticMetaObject>(),
    qt_meta_stringdata_XMLEditFunctions.data,
    qt_meta_data_XMLEditFunctions,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *XMLEditFunctions::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *XMLEditFunctions::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_XMLEditFunctions.stringdata0))
        return static_cast<void*>(this);
    return QFrame::qt_metacast(_clname);
}

int XMLEditFunctions::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QFrame::qt_metacall(_c, _id, _a);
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
