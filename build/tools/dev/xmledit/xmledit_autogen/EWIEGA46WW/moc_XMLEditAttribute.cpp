/****************************************************************************
** Meta object code from reading C++ file 'XMLEditAttribute.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../src/tools/dev/xmledit/XMLEditAttribute.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'XMLEditAttribute.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_XMLEditAttribute_t {
    QByteArrayData data[13];
    char stringdata0[242];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_XMLEditAttribute_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_XMLEditAttribute_t qt_meta_stringdata_XMLEditAttribute = {
    {
QT_MOC_LITERAL(0, 0, 16), // "XMLEditAttribute"
QT_MOC_LITERAL(1, 17, 20), // "UpdateWindowContents"
QT_MOC_LITERAL(2, 38, 0), // ""
QT_MOC_LITERAL(3, 39, 23), // "UpdateWindowSensitivity"
QT_MOC_LITERAL(4, 63, 15), // "nameTextChanged"
QT_MOC_LITERAL(5, 79, 18), // "purposeTextChanged"
QT_MOC_LITERAL(6, 98, 19), // "codefileTextChanged"
QT_MOC_LITERAL(7, 118, 20), // "exportAPITextChanged"
QT_MOC_LITERAL(8, 139, 24), // "exportIncludeTextChanged"
QT_MOC_LITERAL(9, 164, 17), // "persistentChanged"
QT_MOC_LITERAL(10, 182, 15), // "keyframeChanged"
QT_MOC_LITERAL(11, 198, 22), // "customBaseClassChanged"
QT_MOC_LITERAL(12, 221, 20) // "baseClassTextChanged"

    },
    "XMLEditAttribute\0UpdateWindowContents\0"
    "\0UpdateWindowSensitivity\0nameTextChanged\0"
    "purposeTextChanged\0codefileTextChanged\0"
    "exportAPITextChanged\0exportIncludeTextChanged\0"
    "persistentChanged\0keyframeChanged\0"
    "customBaseClassChanged\0baseClassTextChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_XMLEditAttribute[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   69,    2, 0x0a /* Public */,
       3,    0,   70,    2, 0x0a /* Public */,
       4,    1,   71,    2, 0x0a /* Public */,
       5,    1,   74,    2, 0x0a /* Public */,
       6,    1,   77,    2, 0x0a /* Public */,
       7,    1,   80,    2, 0x0a /* Public */,
       8,    1,   83,    2, 0x0a /* Public */,
       9,    0,   86,    2, 0x0a /* Public */,
      10,    0,   87,    2, 0x0a /* Public */,
      11,    0,   88,    2, 0x0a /* Public */,
      12,    1,   89,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,

       0        // eod
};

void XMLEditAttribute::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<XMLEditAttribute *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->UpdateWindowContents(); break;
        case 1: _t->UpdateWindowSensitivity(); break;
        case 2: _t->nameTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 3: _t->purposeTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 4: _t->codefileTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 5: _t->exportAPITextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 6: _t->exportIncludeTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 7: _t->persistentChanged(); break;
        case 8: _t->keyframeChanged(); break;
        case 9: _t->customBaseClassChanged(); break;
        case 10: _t->baseClassTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject XMLEditAttribute::staticMetaObject = { {
    QMetaObject::SuperData::link<QFrame::staticMetaObject>(),
    qt_meta_stringdata_XMLEditAttribute.data,
    qt_meta_data_XMLEditAttribute,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *XMLEditAttribute::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *XMLEditAttribute::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_XMLEditAttribute.stringdata0))
        return static_cast<void*>(this);
    return QFrame::qt_metacast(_clname);
}

int XMLEditAttribute::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QFrame::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 11;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
