/****************************************************************************
** Meta object code from reading C++ file 'MultiCurveViewer.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../src/tools/examples/mcurvit/MultiCurveViewer.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MultiCurveViewer.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MultiCurveViewer_t {
    QByteArrayData data[18];
    char stringdata0[300];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MultiCurveViewer_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MultiCurveViewer_t qt_meta_stringdata_MultiCurveViewer = {
    {
QT_MOC_LITERAL(0, 0, 16), // "MultiCurveViewer"
QT_MOC_LITERAL(1, 17, 4), // "show"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 10), // "selectFile"
QT_MOC_LITERAL(4, 34, 15), // "variableChanged"
QT_MOC_LITERAL(5, 50, 18), // "indexSelectChanged"
QT_MOC_LITERAL(6, 69, 23), // "const AttributeSubject*"
QT_MOC_LITERAL(7, 93, 4), // "atts"
QT_MOC_LITERAL(8, 98, 17), // "multiCurveChanged"
QT_MOC_LITERAL(9, 116, 17), // "annotationChanged"
QT_MOC_LITERAL(10, 134, 27), // "const AnnotationAttributes*"
QT_MOC_LITERAL(11, 162, 20), // "viewAxisArrayChanged"
QT_MOC_LITERAL(12, 183, 30), // "const ViewAxisArrayAttributes*"
QT_MOC_LITERAL(13, 214, 27), // "annotationObjectListChanged"
QT_MOC_LITERAL(14, 242, 27), // "const AnnotationObjectList*"
QT_MOC_LITERAL(15, 270, 10), // "saveWindow"
QT_MOC_LITERAL(16, 281, 7), // "openGUI"
QT_MOC_LITERAL(17, 289, 10) // "finishPlot"

    },
    "MultiCurveViewer\0show\0\0selectFile\0"
    "variableChanged\0indexSelectChanged\0"
    "const AttributeSubject*\0atts\0"
    "multiCurveChanged\0annotationChanged\0"
    "const AnnotationAttributes*\0"
    "viewAxisArrayChanged\0"
    "const ViewAxisArrayAttributes*\0"
    "annotationObjectListChanged\0"
    "const AnnotationObjectList*\0saveWindow\0"
    "openGUI\0finishPlot"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MultiCurveViewer[] = {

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
       3,    0,   70,    2, 0x08 /* Private */,
       4,    1,   71,    2, 0x08 /* Private */,
       5,    1,   74,    2, 0x08 /* Private */,
       8,    1,   77,    2, 0x08 /* Private */,
       9,    1,   80,    2, 0x08 /* Private */,
      11,    1,   83,    2, 0x08 /* Private */,
      13,    1,   86,    2, 0x08 /* Private */,
      15,    0,   89,    2, 0x08 /* Private */,
      16,    0,   90,    2, 0x08 /* Private */,
      17,    0,   91,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void, 0x80000000 | 10,    7,
    QMetaType::Void, 0x80000000 | 12,    7,
    QMetaType::Void, 0x80000000 | 14,    7,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MultiCurveViewer::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MultiCurveViewer *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->show(); break;
        case 1: _t->selectFile(); break;
        case 2: _t->variableChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 3: _t->indexSelectChanged((*reinterpret_cast< const AttributeSubject*(*)>(_a[1]))); break;
        case 4: _t->multiCurveChanged((*reinterpret_cast< const AttributeSubject*(*)>(_a[1]))); break;
        case 5: _t->annotationChanged((*reinterpret_cast< const AnnotationAttributes*(*)>(_a[1]))); break;
        case 6: _t->viewAxisArrayChanged((*reinterpret_cast< const ViewAxisArrayAttributes*(*)>(_a[1]))); break;
        case 7: _t->annotationObjectListChanged((*reinterpret_cast< const AnnotationObjectList*(*)>(_a[1]))); break;
        case 8: _t->saveWindow(); break;
        case 9: _t->openGUI(); break;
        case 10: _t->finishPlot(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MultiCurveViewer::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_MultiCurveViewer.data,
    qt_meta_data_MultiCurveViewer,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MultiCurveViewer::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MultiCurveViewer::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MultiCurveViewer.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "SimpleObserver"))
        return static_cast< SimpleObserver*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int MultiCurveViewer::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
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
