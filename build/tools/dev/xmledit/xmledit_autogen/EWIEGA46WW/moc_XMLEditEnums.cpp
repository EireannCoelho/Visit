/****************************************************************************
** Meta object code from reading C++ file 'XMLEditEnums.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../src/tools/dev/xmledit/XMLEditEnums.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'XMLEditEnums.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_XMLEditEnums_t {
    QByteArrayData data[11];
    char stringdata0[169];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_XMLEditEnums_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_XMLEditEnums_t qt_meta_stringdata_XMLEditEnums = {
    {
QT_MOC_LITERAL(0, 0, 12), // "XMLEditEnums"
QT_MOC_LITERAL(1, 13, 16), // "removeEmptyLines"
QT_MOC_LITERAL(2, 30, 0), // ""
QT_MOC_LITERAL(3, 31, 12), // "addEmptyLine"
QT_MOC_LITERAL(4, 44, 20), // "UpdateWindowContents"
QT_MOC_LITERAL(5, 65, 23), // "UpdateWindowSensitivity"
QT_MOC_LITERAL(6, 89, 22), // "UpdateWindowSingleItem"
QT_MOC_LITERAL(7, 112, 15), // "nameTextChanged"
QT_MOC_LITERAL(8, 128, 16), // "valuelistChanged"
QT_MOC_LITERAL(9, 145, 11), // "enumlistNew"
QT_MOC_LITERAL(10, 157, 11) // "enumlistDel"

    },
    "XMLEditEnums\0removeEmptyLines\0\0"
    "addEmptyLine\0UpdateWindowContents\0"
    "UpdateWindowSensitivity\0UpdateWindowSingleItem\0"
    "nameTextChanged\0valuelistChanged\0"
    "enumlistNew\0enumlistDel"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_XMLEditEnums[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   59,    2, 0x0a /* Public */,
       3,    0,   60,    2, 0x0a /* Public */,
       4,    0,   61,    2, 0x0a /* Public */,
       5,    0,   62,    2, 0x0a /* Public */,
       6,    0,   63,    2, 0x0a /* Public */,
       7,    1,   64,    2, 0x0a /* Public */,
       8,    0,   67,    2, 0x0a /* Public */,
       9,    0,   68,    2, 0x0a /* Public */,
      10,    0,   69,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void XMLEditEnums::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<XMLEditEnums *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->removeEmptyLines(); break;
        case 1: _t->addEmptyLine(); break;
        case 2: _t->UpdateWindowContents(); break;
        case 3: _t->UpdateWindowSensitivity(); break;
        case 4: _t->UpdateWindowSingleItem(); break;
        case 5: _t->nameTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 6: _t->valuelistChanged(); break;
        case 7: _t->enumlistNew(); break;
        case 8: _t->enumlistDel(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject XMLEditEnums::staticMetaObject = { {
    QMetaObject::SuperData::link<QFrame::staticMetaObject>(),
    qt_meta_stringdata_XMLEditEnums.data,
    qt_meta_data_XMLEditEnums,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *XMLEditEnums::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *XMLEditEnums::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_XMLEditEnums.stringdata0))
        return static_cast<void*>(this);
    return QFrame::qt_metacast(_clname);
}

int XMLEditEnums::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QFrame::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 9;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
