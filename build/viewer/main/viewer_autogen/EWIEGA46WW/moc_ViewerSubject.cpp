/****************************************************************************
** Meta object code from reading C++ file 'ViewerSubject.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/viewer/main/ViewerSubject.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ViewerSubject.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ViewerSubject_t {
    QByteArrayData data[43];
    char stringdata0[739];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ViewerSubject_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ViewerSubject_t qt_meta_stringdata_ViewerSubject = {
    {
QT_MOC_LITERAL(0, 0, 13), // "ViewerSubject"
QT_MOC_LITERAL(1, 14, 27), // "scheduleHeavyInitialization"
QT_MOC_LITERAL(2, 42, 0), // ""
QT_MOC_LITERAL(3, 43, 17), // "ProcessFromParent"
QT_MOC_LITERAL(4, 61, 19), // "HeavyInitialization"
QT_MOC_LITERAL(5, 81, 14), // "AddInputToXfer"
QT_MOC_LITERAL(6, 96, 23), // "ViewerClientConnection*"
QT_MOC_LITERAL(7, 120, 17), // "AttributeSubject*"
QT_MOC_LITERAL(8, 138, 4), // "subj"
QT_MOC_LITERAL(9, 143, 21), // "ProcessSpecialOpcodes"
QT_MOC_LITERAL(10, 165, 6), // "opcode"
QT_MOC_LITERAL(11, 172, 16), // "DisconnectClient"
QT_MOC_LITERAL(12, 189, 6), // "client"
QT_MOC_LITERAL(13, 196, 25), // "DiscoverClientInformation"
QT_MOC_LITERAL(14, 222, 24), // "CreateViewerDelayedState"
QT_MOC_LITERAL(15, 247, 15), // "HandleViewerRPC"
QT_MOC_LITERAL(16, 263, 21), // "HandlePostponedAction"
QT_MOC_LITERAL(17, 285, 10), // "HandleSync"
QT_MOC_LITERAL(18, 296, 18), // "HandleClientMethod"
QT_MOC_LITERAL(19, 315, 23), // "HandleClientInformation"
QT_MOC_LITERAL(20, 339, 21), // "HandleMetaDataUpdated"
QT_MOC_LITERAL(21, 361, 11), // "std::string"
QT_MOC_LITERAL(22, 373, 4), // "host"
QT_MOC_LITERAL(23, 378, 2), // "db"
QT_MOC_LITERAL(24, 381, 26), // "const avtDatabaseMetaData*"
QT_MOC_LITERAL(25, 408, 2), // "md"
QT_MOC_LITERAL(26, 411, 20), // "HandleSILAttsUpdated"
QT_MOC_LITERAL(27, 432, 20), // "const SILAttributes*"
QT_MOC_LITERAL(28, 453, 26), // "DeferCommandFromSimulation"
QT_MOC_LITERAL(29, 480, 9), // "EngineKey"
QT_MOC_LITERAL(30, 490, 3), // "key"
QT_MOC_LITERAL(31, 494, 7), // "command"
QT_MOC_LITERAL(32, 502, 27), // "HandleCommandFromSimulation"
QT_MOC_LITERAL(33, 530, 16), // "HandleColorTable"
QT_MOC_LITERAL(34, 547, 23), // "ProcessInternalCommands"
QT_MOC_LITERAL(35, 571, 24), // "ReadFromParentAndProcess"
QT_MOC_LITERAL(36, 596, 22), // "DelayedProcessSettings"
QT_MOC_LITERAL(37, 619, 14), // "SendKeepAlives"
QT_MOC_LITERAL(38, 634, 17), // "EnableClientInput"
QT_MOC_LITERAL(39, 652, 28), // "ReadFromSimulationAndProcess"
QT_MOC_LITERAL(40, 681, 21), // "OpenDatabaseOnStartup"
QT_MOC_LITERAL(41, 703, 19), // "OpenScriptOnStartup"
QT_MOC_LITERAL(42, 723, 15) // "HandleAnimation"

    },
    "ViewerSubject\0scheduleHeavyInitialization\0"
    "\0ProcessFromParent\0HeavyInitialization\0"
    "AddInputToXfer\0ViewerClientConnection*\0"
    "AttributeSubject*\0subj\0ProcessSpecialOpcodes\0"
    "opcode\0DisconnectClient\0client\0"
    "DiscoverClientInformation\0"
    "CreateViewerDelayedState\0HandleViewerRPC\0"
    "HandlePostponedAction\0HandleSync\0"
    "HandleClientMethod\0HandleClientInformation\0"
    "HandleMetaDataUpdated\0std::string\0"
    "host\0db\0const avtDatabaseMetaData*\0"
    "md\0HandleSILAttsUpdated\0const SILAttributes*\0"
    "DeferCommandFromSimulation\0EngineKey\0"
    "key\0command\0HandleCommandFromSimulation\0"
    "HandleColorTable\0ProcessInternalCommands\0"
    "ReadFromParentAndProcess\0"
    "DelayedProcessSettings\0SendKeepAlives\0"
    "EnableClientInput\0ReadFromSimulationAndProcess\0"
    "OpenDatabaseOnStartup\0OpenScriptOnStartup\0"
    "HandleAnimation"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ViewerSubject[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      27,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,  149,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       3,    0,  150,    2, 0x0a /* Public */,
       4,    0,  151,    2, 0x08 /* Private */,
       5,    2,  152,    2, 0x08 /* Private */,
       9,    1,  157,    2, 0x08 /* Private */,
      11,    1,  160,    2, 0x08 /* Private */,
      13,    0,  163,    2, 0x08 /* Private */,
      14,    0,  164,    2, 0x08 /* Private */,
      15,    0,  165,    2, 0x08 /* Private */,
      16,    0,  166,    2, 0x08 /* Private */,
      17,    0,  167,    2, 0x08 /* Private */,
      18,    0,  168,    2, 0x08 /* Private */,
      19,    0,  169,    2, 0x08 /* Private */,
      20,    3,  170,    2, 0x08 /* Private */,
      26,    3,  177,    2, 0x08 /* Private */,
      28,    3,  184,    2, 0x08 /* Private */,
      32,    3,  191,    2, 0x08 /* Private */,
      33,    0,  198,    2, 0x08 /* Private */,
      34,    0,  199,    2, 0x08 /* Private */,
      35,    1,  200,    2, 0x08 /* Private */,
      36,    0,  203,    2, 0x08 /* Private */,
      37,    0,  204,    2, 0x08 /* Private */,
      38,    0,  205,    2, 0x08 /* Private */,
      39,    1,  206,    2, 0x08 /* Private */,
      40,    0,  209,    2, 0x08 /* Private */,
      41,    0,  210,    2, 0x08 /* Private */,
      42,    0,  211,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 6, 0x80000000 | 7,    2,    8,
    QMetaType::Void, QMetaType::Int,   10,
    QMetaType::Void, 0x80000000 | 6,   12,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 21, 0x80000000 | 21, 0x80000000 | 24,   22,   23,   25,
    QMetaType::Void, 0x80000000 | 21, 0x80000000 | 21, 0x80000000 | 27,   22,   23,   25,
    QMetaType::Void, 0x80000000 | 29, 0x80000000 | 21, 0x80000000 | 21,   30,   23,   31,
    QMetaType::Void, 0x80000000 | 29, 0x80000000 | 21, 0x80000000 | 21,   30,   23,   31,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void ViewerSubject::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ViewerSubject *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->scheduleHeavyInitialization(); break;
        case 1: _t->ProcessFromParent(); break;
        case 2: _t->HeavyInitialization(); break;
        case 3: _t->AddInputToXfer((*reinterpret_cast< ViewerClientConnection*(*)>(_a[1])),(*reinterpret_cast< AttributeSubject*(*)>(_a[2]))); break;
        case 4: _t->ProcessSpecialOpcodes((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 5: _t->DisconnectClient((*reinterpret_cast< ViewerClientConnection*(*)>(_a[1]))); break;
        case 6: _t->DiscoverClientInformation(); break;
        case 7: _t->CreateViewerDelayedState(); break;
        case 8: _t->HandleViewerRPC(); break;
        case 9: _t->HandlePostponedAction(); break;
        case 10: _t->HandleSync(); break;
        case 11: _t->HandleClientMethod(); break;
        case 12: _t->HandleClientInformation(); break;
        case 13: _t->HandleMetaDataUpdated((*reinterpret_cast< const std::string(*)>(_a[1])),(*reinterpret_cast< const std::string(*)>(_a[2])),(*reinterpret_cast< const avtDatabaseMetaData*(*)>(_a[3]))); break;
        case 14: _t->HandleSILAttsUpdated((*reinterpret_cast< const std::string(*)>(_a[1])),(*reinterpret_cast< const std::string(*)>(_a[2])),(*reinterpret_cast< const SILAttributes*(*)>(_a[3]))); break;
        case 15: _t->DeferCommandFromSimulation((*reinterpret_cast< const EngineKey(*)>(_a[1])),(*reinterpret_cast< const std::string(*)>(_a[2])),(*reinterpret_cast< const std::string(*)>(_a[3]))); break;
        case 16: _t->HandleCommandFromSimulation((*reinterpret_cast< const EngineKey(*)>(_a[1])),(*reinterpret_cast< const std::string(*)>(_a[2])),(*reinterpret_cast< const std::string(*)>(_a[3]))); break;
        case 17: _t->HandleColorTable(); break;
        case 18: _t->ProcessInternalCommands(); break;
        case 19: _t->ReadFromParentAndProcess((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 20: _t->DelayedProcessSettings(); break;
        case 21: _t->SendKeepAlives(); break;
        case 22: _t->EnableClientInput(); break;
        case 23: _t->ReadFromSimulationAndProcess((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 24: _t->OpenDatabaseOnStartup(); break;
        case 25: _t->OpenScriptOnStartup(); break;
        case 26: _t->HandleAnimation(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ViewerSubject::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ViewerSubject::scheduleHeavyInitialization)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ViewerSubject::staticMetaObject = { {
    QMetaObject::SuperData::link<ViewerBaseUI::staticMetaObject>(),
    qt_meta_stringdata_ViewerSubject.data,
    qt_meta_data_ViewerSubject,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ViewerSubject::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ViewerSubject::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ViewerSubject.stringdata0))
        return static_cast<void*>(this);
    return ViewerBaseUI::qt_metacast(_clname);
}

int ViewerSubject::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ViewerBaseUI::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 27)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 27;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 27)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 27;
    }
    return _id;
}

// SIGNAL 0
void ViewerSubject::scheduleHeavyInitialization()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
