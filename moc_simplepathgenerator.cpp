/****************************************************************************
** Meta object code from reading C++ file 'simplepathgenerator.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.5)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "simplepathgenerator.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'simplepathgenerator.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.5. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SimplePathGenerator_t {
    QByteArrayData data[11];
    char stringdata0[92];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SimplePathGenerator_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SimplePathGenerator_t qt_meta_stringdata_SimplePathGenerator = {
    {
QT_MOC_LITERAL(0, 0, 19), // "SimplePathGenerator"
QT_MOC_LITERAL(1, 20, 8), // "sendPath"
QT_MOC_LITERAL(2, 29, 0), // ""
QT_MOC_LITERAL(3, 30, 13), // "QList<QPoint>"
QT_MOC_LITERAL(4, 44, 4), // "path"
QT_MOC_LITERAL(5, 49, 9), // "sendblock"
QT_MOC_LITERAL(6, 59, 5), // "block"
QT_MOC_LITERAL(7, 65, 3), // "run"
QT_MOC_LITERAL(8, 69, 5), // "m_run"
QT_MOC_LITERAL(9, 75, 10), // "getNeginer"
QT_MOC_LITERAL(10, 86, 5) // "point"

    },
    "SimplePathGenerator\0sendPath\0\0"
    "QList<QPoint>\0path\0sendblock\0block\0"
    "run\0m_run\0getNeginer\0point"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SimplePathGenerator[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   39,    2, 0x06 /* Public */,
       5,    1,   42,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       7,    1,   45,    2, 0x0a /* Public */,
       8,    0,   48,    2, 0x0a /* Public */,
       9,    1,   49,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, 0x80000000 | 3,    6,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    6,
    QMetaType::Void,
    0x80000000 | 3, QMetaType::QPoint,   10,

       0        // eod
};

void SimplePathGenerator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        SimplePathGenerator *_t = static_cast<SimplePathGenerator *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sendPath((*reinterpret_cast< QList<QPoint>(*)>(_a[1]))); break;
        case 1: _t->sendblock((*reinterpret_cast< QList<QPoint>(*)>(_a[1]))); break;
        case 2: _t->run((*reinterpret_cast< QList<QPoint>(*)>(_a[1]))); break;
        case 3: _t->m_run(); break;
        case 4: { QList<QPoint> _r = _t->getNeginer((*reinterpret_cast< QPoint(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QList<QPoint>*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QPoint> >(); break;
            }
            break;
        case 1:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QPoint> >(); break;
            }
            break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<QPoint> >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (SimplePathGenerator::*_t)(QList<QPoint> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SimplePathGenerator::sendPath)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (SimplePathGenerator::*_t)(QList<QPoint> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SimplePathGenerator::sendblock)) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject SimplePathGenerator::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_SimplePathGenerator.data,
      qt_meta_data_SimplePathGenerator,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *SimplePathGenerator::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SimplePathGenerator::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SimplePathGenerator.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int SimplePathGenerator::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    return _id;
}

// SIGNAL 0
void SimplePathGenerator::sendPath(QList<QPoint> _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void SimplePathGenerator::sendblock(QList<QPoint> _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
