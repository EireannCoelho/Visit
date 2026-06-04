/****************************************************************************
** Meta object code from reading C++ file 'QvisAppearanceWidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../src/tools/examples/mcurvit/QvisAppearanceWidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QvisAppearanceWidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QvisAppearanceWidget_t {
    QByteArrayData data[21];
    char stringdata0[346];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_QvisAppearanceWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_QvisAppearanceWidget_t qt_meta_stringdata_QvisAppearanceWidget = {
    {
QT_MOC_LITERAL(0, 0, 20), // "QvisAppearanceWidget"
QT_MOC_LITERAL(1, 21, 17), // "multiCurveChanged"
QT_MOC_LITERAL(2, 39, 0), // ""
QT_MOC_LITERAL(3, 40, 23), // "const AttributeSubject*"
QT_MOC_LITERAL(4, 64, 16), // "colorModeChanged"
QT_MOC_LITERAL(5, 81, 5), // "index"
QT_MOC_LITERAL(6, 87, 18), // "singleColorChanged"
QT_MOC_LITERAL(7, 106, 5), // "color"
QT_MOC_LITERAL(8, 112, 25), // "singleColorOpacityChanged"
QT_MOC_LITERAL(9, 138, 7), // "opacity"
QT_MOC_LITERAL(10, 146, 20), // "multipleColorChanged"
QT_MOC_LITERAL(11, 167, 14), // "opacityChanged"
QT_MOC_LITERAL(12, 182, 16), // "lineWidthChanged"
QT_MOC_LITERAL(13, 199, 5), // "style"
QT_MOC_LITERAL(14, 205, 27), // "yAxisTitleFormatProcessText"
QT_MOC_LITERAL(15, 233, 26), // "useYAxisTickSpacingChanged"
QT_MOC_LITERAL(16, 260, 3), // "val"
QT_MOC_LITERAL(17, 264, 27), // "yAxisTickSpacingProcessText"
QT_MOC_LITERAL(18, 292, 21), // "displayMarkersChanged"
QT_MOC_LITERAL(19, 314, 17), // "displayIdsChanged"
QT_MOC_LITERAL(20, 332, 13) // "legendChanged"

    },
    "QvisAppearanceWidget\0multiCurveChanged\0"
    "\0const AttributeSubject*\0colorModeChanged\0"
    "index\0singleColorChanged\0color\0"
    "singleColorOpacityChanged\0opacity\0"
    "multipleColorChanged\0opacityChanged\0"
    "lineWidthChanged\0style\0"
    "yAxisTitleFormatProcessText\0"
    "useYAxisTickSpacingChanged\0val\0"
    "yAxisTickSpacingProcessText\0"
    "displayMarkersChanged\0displayIdsChanged\0"
    "legendChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QvisAppearanceWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   79,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    1,   82,    2, 0x08 /* Private */,
       6,    1,   85,    2, 0x08 /* Private */,
       8,    1,   88,    2, 0x08 /* Private */,
      10,    2,   91,    2, 0x08 /* Private */,
      11,    2,   96,    2, 0x08 /* Private */,
      12,    1,  101,    2, 0x08 /* Private */,
      14,    0,  104,    2, 0x08 /* Private */,
      15,    1,  105,    2, 0x08 /* Private */,
      17,    0,  108,    2, 0x08 /* Private */,
      18,    1,  109,    2, 0x08 /* Private */,
      19,    1,  112,    2, 0x08 /* Private */,
      20,    1,  115,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void, QMetaType::QColor,    7,
    QMetaType::Void, QMetaType::Int,    9,
    QMetaType::Void, QMetaType::QColor, QMetaType::Int,    7,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    9,    5,
    QMetaType::Void, QMetaType::Int,   13,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   16,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   16,
    QMetaType::Void, QMetaType::Bool,   16,
    QMetaType::Void, QMetaType::Bool,   16,

       0        // eod
};

void QvisAppearanceWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QvisAppearanceWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->multiCurveChanged((*reinterpret_cast< const AttributeSubject*(*)>(_a[1]))); break;
        case 1: _t->colorModeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->singleColorChanged((*reinterpret_cast< const QColor(*)>(_a[1]))); break;
        case 3: _t->singleColorOpacityChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->multipleColorChanged((*reinterpret_cast< const QColor(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 5: _t->opacityChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 6: _t->lineWidthChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 7: _t->yAxisTitleFormatProcessText(); break;
        case 8: _t->useYAxisTickSpacingChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 9: _t->yAxisTickSpacingProcessText(); break;
        case 10: _t->displayMarkersChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 11: _t->displayIdsChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 12: _t->legendChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (QvisAppearanceWidget::*)(const AttributeSubject * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&QvisAppearanceWidget::multiCurveChanged)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject QvisAppearanceWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_QvisAppearanceWidget.data,
    qt_meta_data_QvisAppearanceWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *QvisAppearanceWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QvisAppearanceWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QvisAppearanceWidget.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "SimpleObserver"))
        return static_cast< SimpleObserver*>(this);
    return QWidget::qt_metacast(_clname);
}

int QvisAppearanceWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void QvisAppearanceWidget::multiCurveChanged(const AttributeSubject * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
