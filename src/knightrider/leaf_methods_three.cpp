// Small functions that had no stub yet: constructors of small objects and methods that go through a list. The
// class names, member names and method names are ours unless a comment says otherwise.

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "davi_array.h"
#include "davi_memory.h"
#include "davi_rc.h"
#include "ini_file.h"
#include "davi_setting.h"
#include "davi_rc_ptr.h"
#include "davi_string.h"

// The growth is written here as the original has it in place.
template <>
inline int DaviArray<int>::NextCapacity(int p_needed) const
{
    int extra = p_needed - m_count;
    int capacity = m_count + (m_count > extra ? m_count : extra);
    if (capacity > 0x1fffffff) {
        capacity = 0x1fffffff;
    }
    return capacity;
}

extern const float g_unk0x00613b5c;
extern const float g_unk0x0060e420;

// The game calls it CVoiceManager (from its RTTI).
// VTABLE: KNIGHTRIDER 0x00613a6c
class CVoiceManager {
public:
    CVoiceManager();
    virtual void Unk0x00() {}

    int m_unk0x04;
    int m_unk0x08;
    int m_unk0x0c;
    int m_unk0x10;
    int m_unk0x14;
    int m_unk0x18;
    int m_unk0x1c;
    int m_unk0x20;
    int m_unk0x24;
    int m_unk0x28;
};

// FUNCTION: KNIGHTRIDER 0x004d7420
CVoiceManager::CVoiceManager()
    : m_unk0x04(0), m_unk0x08(0), m_unk0x0c(0), m_unk0x10(0), m_unk0x14(0), m_unk0x18(0), m_unk0x1c(0), m_unk0x20(0), m_unk0x24(0), m_unk0x28(0x7f)
{
}

// VTABLE: KNIGHTRIDER 0x00615a84
// The game calls it CAppAIVehicleCollisionHandler (from its RTTI).
class CAppAIVehicleCollisionHandler {
public:
    CAppAIVehicleCollisionHandler(void* p_owner);
    virtual void Unk0x00() {}

    void* m_owner;
    int m_unk0x08;
    float m_unk0x0c;
    float m_unk0x10;
    int m_unk0x14;
    int m_unk0x18;
    int m_unk0x1c;
};

// FUNCTION: KNIGHTRIDER 0x0051e0c0
CAppAIVehicleCollisionHandler::CAppAIVehicleCollisionHandler(void* p_owner)
    : m_owner(p_owner), m_unk0x08(0), m_unk0x0c(60.0f), m_unk0x10(10.0f), m_unk0x14(0), m_unk0x18(0), m_unk0x1c(0)
{
}

// VTABLE: KNIGHTRIDER 0x00610db4
class CUnkObject0x00488e60 {
public:
    CUnkObject0x00488e60(bool p_first, bool p_second);
    virtual ~CUnkObject0x00488e60(); // geometry_cache_end.cpp

    int m_unk0x04;
    int m_unk0x08;
    int m_unk0x0c;
    int m_unk0x10;
    bool m_unk0x14;
    bool m_unk0x15;
    int m_unk0x18;
    int m_unk0x1c;
    int m_unk0x20;
};

// FUNCTION: KNIGHTRIDER 0x00488e60
CUnkObject0x00488e60::CUnkObject0x00488e60(bool p_first, bool p_second)
    : m_unk0x04(0), m_unk0x08(0), m_unk0x0c(0), m_unk0x10(0), m_unk0x14(p_first), m_unk0x15(p_second), m_unk0x18(0), m_unk0x1c(0), m_unk0x20(0)
{
}

// VTABLE: KNIGHTRIDER 0x00614524
class CUnkObject0x004f1000 {
public:
    CUnkObject0x004f1000();
    virtual void Unk0x00() {}

    int m_unk0x04;
    int m_unk0x08;
    int m_unk0x0c;
    float m_unk0x10;
    float m_unk0x14;
    float m_unk0x18;
    int m_unk0x1c;
    float m_unk0x20;
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004f1000
CUnkObject0x004f1000::CUnkObject0x004f1000()
    : m_unk0x04(0), m_unk0x08(0), m_unk0x0c(0), m_unk0x10(3.1415927f), m_unk0x14(-3.1415927f), m_unk0x18(3.1415927f), m_unk0x1c(0), m_unk0x20(5.0f)
{
}
#pragma auto_inline(on)

// VTABLE: KNIGHTRIDER 0x0061430c
class CUnkObject0x004ee6a0 {
public:
    CUnkObject0x004ee6a0();
    virtual void Unk0x00() {}

    int m_unk0x04;
    int m_unk0x08;
    float m_unk0x0c;
    float m_unk0x10;
    int m_unk0x14;
    int m_unk0x18;
    int m_unk0x1c;
    int m_unk0x20;
    int m_unk0x24;
    int m_unk0x28;
};

// FUNCTION: KNIGHTRIDER 0x004ee6a0
CUnkObject0x004ee6a0::CUnkObject0x004ee6a0()
    : m_unk0x04(0), m_unk0x08(0), m_unk0x0c(0.1f), m_unk0x10(0.2f), m_unk0x14(0), m_unk0x18(0), m_unk0x1c(0), m_unk0x20(0), m_unk0x24(0), m_unk0x28(0)
{
}

struct CUnkZeroed0x005118f0 {
    CUnkZeroed0x005118f0();

    bool m_unk0x00;
    int m_unk0x04;
    int m_unk0x08;
    int m_unk0x0c;
    int m_unk0x10;
    int m_unk0x14;
    int m_unk0x18;
    int m_unk0x1c;
    int m_unk0x20;
    int m_unk0x24;
    int m_unk0x28;
    int m_unk0x2c;
    int m_unk0x30;
    int m_unk0x34;
    int m_unk0x38;
};

// FUNCTION: KNIGHTRIDER 0x005118f0
CUnkZeroed0x005118f0::CUnkZeroed0x005118f0()
    : m_unk0x00(false), m_unk0x04(0), m_unk0x08(0), m_unk0x0c(0), m_unk0x10(0), m_unk0x14(0), m_unk0x18(0), m_unk0x1c(0), m_unk0x20(0), m_unk0x24(0), m_unk0x28(0), m_unk0x2c(0), m_unk0x30(0), m_unk0x34(0), m_unk0x38(0)
{
}

struct CUnkDefaults0x00526610 {
    CUnkDefaults0x00526610();

    bool m_unk0x00;
    bool m_unk0x01;
    int m_unk0x04;
    int m_unk0x08;
    float m_unk0x0c;
    float m_unk0x10;
    float m_unk0x14;
    int m_unk0x18;
};

// FUNCTION: KNIGHTRIDER 0x00526610
CUnkDefaults0x00526610::CUnkDefaults0x00526610()
    : m_unk0x00(false), m_unk0x01(false), m_unk0x04(10), m_unk0x08(12), m_unk0x0c(5.0f), m_unk0x10(3.0f),
      m_unk0x14(5.0f), m_unk0x18(6)
{
}

class CUnk0x0054a550 {
public:
    void Unk0x0054a550();

    char m_unk0x00[0x2f4];
    int m_unk0x2f4;
    float m_unk0x2f8;
    float m_unk0x2fc;
    bool m_unk0x300;
    char m_unk0x301[7];
    int m_unk0x308;
};

// FUNCTION: KNIGHTRIDER 0x0054a550
void CUnk0x0054a550::Unk0x0054a550()
{
    m_unk0x308 = 2;
    m_unk0x2f4 = 0;
    m_unk0x2f8 = g_unk0x00613b5c;
    m_unk0x2fc = 1.0f;
    m_unk0x300 = true;
}

struct CUnkListener {
    virtual void Unk0x00();
    virtual void Unk0x04();
    virtual void Unk0x08();
    virtual void Unk0x0c(int p_unk);
    virtual void Unk0x10(int p_unk);
    virtual void Unk0x14();
    virtual void Unk0x18();
    virtual void Unk0x1c(int p_unk);
    virtual void Unk0x20();
    virtual void Unk0x24();
    virtual void Unk0x28();
    virtual void Unk0x2c();
    virtual void Unk0x30();
    virtual void Unk0x34();
};

class CUnkListenerList {
public:
    void Unk0x00514a90(int p_unk);

    CUnkListener** m_items; // 0x00
    int m_count;            // 0x04
};

// FUNCTION: KNIGHTRIDER 0x00514a90
void CUnkListenerList::Unk0x00514a90(int p_unk)
{
    for (int i = 0; i < m_count; i++) {
        m_items[i]->Unk0x10(p_unk);
    }
}

struct CUnkListenerHolder {
    CUnkListener* Object() const { return m_item->m_listener; }
    CUnkListener* Get() const { return !m_item ? 0 : Object(); }

    struct Item {
        char m_unk0x00[0x08];
        CUnkListener* m_listener; // 0x08
    };

    Item* m_item;
};

class CUnkHolderList {
public:
    void Unk0x004b4e80();

    char m_unk0x00[0x08];
    CUnkListenerHolder* m_items; // 0x08
    int m_count;                 // 0x0c
};

// FUNCTION: KNIGHTRIDER 0x004b4e80
void CUnkHolderList::Unk0x004b4e80()
{
    for (int i = 0; i < m_count; i++) {
        CUnkListener* listener = m_items[i].Get();
        if (listener) {
            listener->Unk0x34();
        }
    }
}

struct CUnkRanked {
    virtual void Unk0x00();
    virtual void Unk0x04();
    virtual void Unk0x08();
    virtual void Unk0x0c();
    virtual void Unk0x10();
    virtual void Unk0x14();

    int m_unk0x04;
    int m_rank; // 0x08
};

class CUnkRankedList {
public:
    void Unk0x004d7970(int p_rank);
    char m_unk0x00[0x10];
    CUnkRanked** m_items; // 0x10
    int m_count;          // 0x14
};

// FUNCTION: KNIGHTRIDER 0x004d7970
void CUnkRankedList::Unk0x004d7970(int p_rank)
{
    CUnkRanked* found = 0;
    for (int i = 0; i < m_count; i++) {
        if (m_items[i]->m_rank < p_rank) {
            found = m_items[i];
        }
    }
    if (found) {
        found->Unk0x14();
    }
}

struct CUnkNumbered {
    int m_number;
};

class CUnkNumberedList {
public:
    CUnkNumbered* Unk0x0051e210(int p_number);

    char m_unk0x00[0x14];
    CUnkNumbered** m_items; // 0x14
    int m_count;            // 0x18
};

// FUNCTION: KNIGHTRIDER 0x0051e210
CUnkNumbered* CUnkNumberedList::Unk0x0051e210(int p_number)
{
    for (int i = 0; i < m_count; i++) {
        if (m_items[i]->m_number == p_number) {
            return m_items[i];
        }
    }
    return 0;
}

class CUnkSlots0x005ff3a0 {
public:
    void Unk0x005ff3a0(int p_value);

    char m_unk0x00[0xe0];
    int m_slots[4]; // 0xe0
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x005ff3a0
void CUnkSlots0x005ff3a0::Unk0x005ff3a0(int p_value)
{
    for (unsigned int i = 0; i < 4; i++) {
        if (m_slots[i] == p_value) {
            m_slots[i] = 0;
            return;
        }
    }
}
#pragma auto_inline(on)

struct CUnkPartListener {
    char m_unk0x00[0x14];
    CUnkListener* m_listener; // 0x14
};

class CUnk0x004ba000 {
public:
    void Unk0x004ba000(int p_unk);

    char m_unk0x00[0xc4];
    CUnkPartListener* m_part;  // 0xc4
    CUnkListener* m_listener; // 0xc8
};

// FUNCTION: KNIGHTRIDER 0x004ba000
void CUnk0x004ba000::Unk0x004ba000(int p_unk)
{
    if (m_part) {
        m_part->m_listener->Unk0x0c(p_unk);
    }
    if (m_listener) {
        m_listener->Unk0x1c(p_unk);
    }
}

// CDaviGameObjectDestinationTrigger is the game's name (from its RTTI).
class CDaviGameObjectDestinationTrigger {
public:
    virtual void Unk0x00();
    virtual void Unk0x04();
    virtual void Unk0x08();
    virtual void Unk0x0c();
    virtual void Unk0x10();
    virtual void Unk0x14();
    virtual void Unk0x18();
    virtual void Unk0x1c();
    virtual void Unk0x20();
    virtual void Unk0x24();
    virtual void Unk0x28();
    virtual void Unk0x2c();
    virtual void Unk0x30();
    virtual void Unk0x34();
    virtual void Unk0x38();
    virtual void Unk0x3c();
    virtual void Unk0x40();
    virtual void Unk0x44();
    virtual void Unk0x48();
    virtual bool Unk0x4c(int p_unk);

    void Unk0x0052edb0(int p_first, int p_second);

    char m_unk0x04[0x11c - 0x04];
    bool m_unk0x11c;
    char m_unk0x11d[3];
    int m_unk0x120;
    bool m_unk0x124;
};

// FUNCTION: KNIGHTRIDER 0x0052edb0
void CDaviGameObjectDestinationTrigger::Unk0x0052edb0(int p_first, int p_second)
{
    if (Unk0x4c(p_first)) {
        m_unk0x11c = false;
        m_unk0x120 = 0;
        m_unk0x124 = false;
    }
}

class CUnkRecorder0x00439470 {
public:
    virtual void Unk0x00();
    virtual void Unk0x04();
    virtual void Unk0x08(int p_first, int p_second);
    virtual void Unk0x0c(int p_first, int p_second);

    void Unk0x00439470(int p_first, int p_second);

    bool m_unk0x04;
    bool m_unk0x05;
};

// FUNCTION: KNIGHTRIDER 0x00439470
void CUnkRecorder0x00439470::Unk0x00439470(int p_first, int p_second)
{
    if (m_unk0x04) {
        Unk0x08(p_first, p_second);
    }
    if (m_unk0x05) {
        Unk0x0c(p_first, p_second);
    }
}

struct CUnkCounter {
    virtual void Unk0x00();
    virtual void Unk0x04();
    virtual int Unk0x08();
};

struct CUnkCounterRef {
    char m_unk0x00[0x08];
    CUnkCounter* Get() const { return m_counter; }

    CUnkCounter* m_counter; // 0x08
};

class CUnk0x004f69c0 {
public:
    int Unk0x004f69c0();

    char m_unk0x00[0x14];
    CUnkCounterRef* m_ref; // 0x14
};

// FUNCTION: KNIGHTRIDER 0x004f69c0
int CUnk0x004f69c0::Unk0x004f69c0()
{
    if (m_ref && m_ref->Get()->Unk0x08() > g_unk0x0060e420) {
        return 1;
    }
    return 0;
}

// An angle difference, brought to at most half a turn either way.
// FUNCTION: KNIGHTRIDER 0x0051e020
int Unk0x0051e020(int p_to, int p_from, int p_turn)
{
    int half = p_turn / 2;
    int difference = p_to - p_from;
    while (difference < -half) {
        difference += p_turn;
    }
    while (difference > half) {
        difference -= p_turn;
    }
    return difference;
}

struct CUnkMeasured {
    char m_unk0x00[0x18];
    float m_value; // 0x18
};

struct CUnkMeasuredHolder {
    char m_unk0x00[0xe8];
    CUnkMeasured* m_measured; // 0xe8
};

// FUNCTION: KNIGHTRIDER 0x006078f0
int Unk0x006078f0(CUnkMeasuredHolder* p_holder, const float* p_value)
{
    if (p_holder->m_measured->m_value == *p_value) {
        return 0;
    }
    return p_holder->m_measured->m_value < *p_value ? -1 : 1;
}

// Whether a sphere reaches past a plane (a normal and a distance).
// FUNCTION: KNIGHTRIDER 0x00482a30
bool Unk0x00482a30(const float* p_plane, const float* p_point, float p_radius)
{
    float distance = p_plane[0] * p_point[0] + p_plane[1] * p_point[1] + p_plane[2] * p_point[2] - p_plane[3];
    if (distance > -p_radius) {
        return true;
    }
    return false;
}

struct CUnkColour {
    float m_red;
    float m_green;
    float m_blue;
    float m_alpha;
};

struct CUnkFilled {
    char m_unk0x00[0x18];
    CUnkColour* m_colours; // 0x18
    unsigned char m_flags; // 0x1c
};

struct CUnkFillState {
    char m_unk0x00[0x50];
    float m_value; // 0x50
    int m_changes; // 0x54
};

class CUnk0x0048ac10 {
public:
    void Unk0x0048ac10(float p_value);

    char m_unk0x00[0x08];
    CUnkFilled* m_filled;   // 0x08
    CUnkFillState* m_state; // 0x0c
};

// FUNCTION: KNIGHTRIDER 0x0048ac10
void CUnk0x0048ac10::Unk0x0048ac10(float p_value)
{
    CUnkFillState* state = m_state;
    state->m_value = p_value;
    state->m_changes++;
    for (int i = 0; i < 4; i++) {
        m_filled->m_colours[i].m_alpha = p_value;
    }
    m_filled->m_flags |= 2;
}

class CUnk0x00411110 {
public:
    void Unk0x00411110(int p_unk);

    char m_unk0x00[0x14];
    bool m_unk0x14;
    char m_unk0x15[0x2c - 0x15];
    CDaviRCPtr<CDaviRC> m_object; // 0x2c
};

// FUNCTION: KNIGHTRIDER 0x00411110
void CUnk0x00411110::Unk0x00411110(int p_unk)
{
    m_object = 0;
    m_unk0x14 = true;
}

struct CUnkScaledValue {
    class CUnkScaled0x005192a0* m_from;
    float m_value;
};

class CUnkScaled0x005192a0 {
public:
    virtual void Unk0x00();
    virtual void Unk0x04();
    virtual void Unk0x08();
    virtual float Unk0x0c(int p_unk);

    CUnkScaledValue Unk0x005192a0(int p_unk);

    float m_scale; // 0x04
};

// FUNCTION: KNIGHTRIDER 0x005192a0
CUnkScaledValue CUnkScaled0x005192a0::Unk0x005192a0(int p_unk)
{
    float value = Unk0x0c(p_unk) * m_scale;
    CUnkScaledValue result = {this, value};
    return result;
}

#pragma auto_inline(off)
// The class names are the game's (from its RTTI). Their deleting destructors are in pooled_deleting_destructors.cpp.
// The base of the two states, as far as their constructors show it.
// VTABLE: KNIGHTRIDER 0x0061431c
class CDaviRCCopyAble : public CDaviRC {
};

// What the two states' constructors share; the linker kept one function.
struct CUnkJitterRange {
    char m_unk0x00[0x0c];
    float m_from; // 0x0c
    float m_to;   // 0x10
    int m_unk0x14;
    int m_count; // 0x18
};

float Unk0x004de9a0(float p_from, float p_to);
int Unk0x004de960(int p_from, int p_to);

class CUnkJitterState {
public:
    void Unk0x004f9d80();

    char m_unk0x00[0x0c];
    float m_unk0x0c; // 0x0c
    float m_unk0x10; // 0x10
    short m_unk0x14; // 0x14
    bool m_unk0x16;  // 0x16
    char m_unk0x17[0x1c - 0x17];
    CUnkJitterRange* m_unk0x1c; // 0x1c
};

// FUNCTION: KNIGHTRIDER 0x004f9d80
void CUnkJitterState::Unk0x004f9d80()
{
    m_unk0x0c = m_unk0x10 = Unk0x004de9a0(m_unk0x1c->m_from, m_unk0x1c->m_to);
    m_unk0x14 = Unk0x004de960(0, m_unk0x1c->m_count - 1);
    m_unk0x16 = Unk0x004de960(0, 1) != 0;
}

// VTABLE: KNIGHTRIDER 0x00614314
class CEffectColorJitterState : public CDaviRCCopyAble {
public:
    CEffectColorJitterState() {}
    CEffectColorJitterState(CDaviRC* p_settings);
    virtual ~CEffectColorJitterState();
    void* operator new(unsigned int p_size) { return DaviMemory::Get()->Allocate(p_size); }
    void operator delete(void* p_block, unsigned int p_size) { DaviMemory::Get()->Free(p_block, p_size); }
    CEffectColorJitterState* Unk0x004eedb0();

    float m_time; // 0x08
    int m_unk0x0c;
    int m_unk0x10;
    short m_unk0x14;
    bool m_unk0x16;
    int m_unk0x18;
    CDaviRCPtr<CDaviRC> m_object; // 0x1c
};

// FUNCTION: KNIGHTRIDER 0x004eed50
CEffectColorJitterState::~CEffectColorJitterState()
{
}

// A copy of the state, with its counter at zero.
// FUNCTION: KNIGHTRIDER 0x004eedb0
CEffectColorJitterState* CEffectColorJitterState::Unk0x004eedb0()
{
    CEffectColorJitterState* state = new CEffectColorJitterState;
    state->m_time = m_time;
    state->m_unk0x0c = m_unk0x0c;
    state->m_unk0x10 = m_unk0x10;
    state->m_unk0x14 = m_unk0x14;
    state->m_unk0x16 = m_unk0x16;
    state->m_unk0x18 = m_unk0x18;
    state->m_object = m_object;
    state->m_unk0x18 = 0;
    return state;
}

// VTABLE: KNIGHTRIDER 0x00614860
class CEffectTextureJitterState : public CDaviRCCopyAble {
public:
    CEffectTextureJitterState(CDaviRC* p_settings);
    virtual ~CEffectTextureJitterState();
    void operator delete(void* p_block, unsigned int p_size) { DaviMemory::Get()->Free(p_block, p_size); }

    float m_time; // 0x08
    char m_unk0x0c[0x18 - 0x0c];
    int m_unk0x18;
    CDaviRCPtr<CDaviRC> m_object; // 0x1c
};

// FUNCTION: KNIGHTRIDER 0x004f9d40
CEffectTextureJitterState::~CEffectTextureJitterState()
{
}
// FUNCTION: KNIGHTRIDER 0x004eece0
CEffectColorJitterState::CEffectColorJitterState(CDaviRC* p_settings)
    : m_time(-1.0f), m_unk0x18(0), m_object(p_settings)
{
    reinterpret_cast<CUnkJitterState*>(this)->Unk0x004f9d80();
}

// FUNCTION: KNIGHTRIDER 0x004f9cd0
CEffectTextureJitterState::CEffectTextureJitterState(CDaviRC* p_settings)
    : m_time(-1.0f), m_unk0x18(0), m_object(p_settings)
{
    reinterpret_cast<CUnkJitterState*>(this)->Unk0x004f9d80();
}

#pragma auto_inline(on)

int __stdcall Unk0x00553c80(char p_char); // tiny_methods3.cpp: whether it is white space

// Takes a word off a script: what follows it may only be a space, the end, or one of "(=;".
// The first six characters of the word are not compared. Does not match yet: one register differs.
// FUNCTION: KNIGHTRIDER 0x00553cb0
bool __stdcall Unk0x00553cb0(const char*& p_text, const char*& p_word)
{
    const char* text = p_text;
    const char* word = p_word + 6;
    for (; *text && *word; text++, word++) {
        if (*text != *word) {
            return false;
        }
    }
    if ((static_cast<char>(Unk0x00553c80(*text)) || !*text || *text == '(' || *text == '=' || *text == ';')
        && !*word) {
        p_text = text;
        return true;
    }
    return false;
}

// What the entries of the next array count; the release does not mark the count.
class CUnkFreedItem {
public:
    virtual ~CUnkFreedItem();

    void AddRef() { m_refs++; }
    void Release()
    {
        if (--m_refs == 0) {
            delete this;
        }
    }

    int m_refs; // 0x04
};

// Releases the entries and gives the array back to the pool.
// FUNCTION: KNIGHTRIDER 0x0043bca0
void Unk0x0043bca0(CUnkFreedItem** p_items, int p_count)
{
    if (p_items) {
        for (int i = 0; i < p_count; i++) {
            if (p_items[i]) {
                p_items[i]->Release();
            }
        }
        DaviMemory::Get()->Free(p_items, p_count * sizeof(CUnkFreedItem*));
    }
}

// Copies counted pointers into pointers that are in use.
// FUNCTION: KNIGHTRIDER 0x0043bf60
void Unk0x0043bf60(CDaviRCPtr<CDaviRC>* p_from, CDaviRCPtr<CDaviRC>* p_end, CDaviRCPtr<CDaviRC>* p_to)
{
    for (; p_from != p_end; p_from++) {
        *p_to = *p_from;
        p_to++;
    }
}

// Puts one counted pointer in a number of places.
// FUNCTION: KNIGHTRIDER 0x004b4440
void Unk0x004b4440(const CDaviRCPtr<CDaviRC>& p_item, int p_count, CDaviRCPtr<CDaviRC>* p_to)
{
    while (p_count-- > 0) {
        *p_to = p_item;
        p_to++;
    }
}

// A pointer to a counted item and a number. The item's release does not mark the count.
class CUnkNumberedItem {
public:
    CUnkNumberedItem(CDaviRCPtr<CUnkFreedItem> p_item);

    CDaviRCPtr<CUnkFreedItem> m_item; // 0x00
    int m_number;                     // 0x04
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x0043c420
CUnkNumberedItem::CUnkNumberedItem(CDaviRCPtr<CUnkFreedItem> p_item)
{
    m_item = p_item;
    m_number = 0;
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0043ba20
CUnkNumberedItem* Unk0x0043ba20(CDaviRCPtr<CUnkFreedItem> p_item)
{
    CUnkNumberedItem* room = static_cast<CUnkNumberedItem*>(DaviMemory::Get()->Allocate(sizeof(CUnkNumberedItem)));
    if (room) {
        new (room) CUnkNumberedItem(p_item);
        return room;
    }
    return 0;
}

// Who shares a counted object with a linked item, and can be told to let go.
class CUnkLinkUser {
public:
    virtual void Unk0x00(int p_others);

    CDaviRC* m_shared; // 0x04
};

// A counted item whose release first breaks the cycle with its user.
class CUnkLinkedItem : public CDaviRC {
public:
    void LetGo()
    {
        if (m_user && m_user->m_shared) {
            if (m_user->m_shared->Refs() - 1 == 1) {
                m_user->Unk0x00(1);
            }
        }
    }

    void Release()
    {
        LetGo();
        CDaviRC::Release();
    }

    CUnkLinkUser* m_user; // 0x08
};

// A number and a counted pointer.
class CUnkKeyedPointer {
public:
    CUnkKeyedPointer(int p_key, CDaviRCPtr<CUnkLinkedItem> p_item);

    int m_key;                         // 0x00
    CDaviRCPtr<CUnkLinkedItem> m_item; // 0x04
};

// FUNCTION: KNIGHTRIDER 0x0043b100
CUnkKeyedPointer::CUnkKeyedPointer(int p_key, CDaviRCPtr<CUnkLinkedItem> p_item) : m_key(p_key), m_item(p_item)
{
}

// Moves counted pointers to fresh room.
// FUNCTION: KNIGHTRIDER 0x0043c720
CDaviRCPtr<CDaviRC>* Unk0x0043c720(CDaviRCPtr<CDaviRC>* p_from, CDaviRCPtr<CDaviRC>* p_end, CDaviRCPtr<CDaviRC>* p_to)
{
    for (; p_from != p_end; p_from++) {
        new (p_to) CDaviRCPtr<CDaviRC>(*p_from);
        CUnkLinkedItem* item = static_cast<CUnkLinkedItem*>(p_from->Get());
        if (item) {
            item->LetGo();
        }
        p_from->~CDaviRCPtr<CDaviRC>();
        p_to++;
    }
    return p_to;
}

#pragma intrinsic(cos, sin)

// Turns a vector about one of the three axes.
// FUNCTION: KNIGHTRIDER 0x004cd6f0
void Unk0x004cd6f0(float* p_vector, int p_axis, float p_angle)
{
    int axes[5] = {0, 1, 2, 0, 1};
    float cosine = cos(p_angle);
    float sine = sin(p_angle);
    int* pair = &axes[p_axis];
    float turned = cosine * p_vector[pair[1]] - sine * p_vector[pair[2]];
    p_vector[pair[2]] = sine * p_vector[pair[1]] + cosine * p_vector[pair[2]];
    p_vector[pair[1]] = turned;
}

// What a list of children is asked about: whether those there are are all of a given class.
class CUnkRtti {
public:
    const char* m_name;
    const CUnkRtti* m_base;
};

class CUnkKindObject {
public:
    virtual void Unk0x00();
    virtual const CUnkRtti* GetKind() const; // 0x04
};

struct CUnkKindList {
    char m_unk0x00[0xe4];
    CUnkKindObject** m_children; // 0xe4
    int m_unk0xe8;
    unsigned int m_count; // 0xec
};

extern CUnkRtti g_unk0x0065cd78; // defined in leaf_methods_eleven.cpp

static inline bool IsKind0x0065cd78(const CUnkKindObject* p_object)
{
    for (const CUnkRtti* kind = p_object->GetKind(); kind; kind = kind->m_base) {
        if (kind == &g_unk0x0065cd78) {
            return true;
        }
    }
    return false;
}

// FUNCTION: KNIGHTRIDER 0x004b5ec0
bool Unk0x004b5ec0(CUnkKindList* p_list)
{
    bool found = false;
    for (unsigned int i = 0; i < p_list->m_count; i++) {
        CUnkKindObject* child = p_list->m_children[i];
        if (child) {
            if (!IsKind0x0065cd78(child)) {
                return false;
            }
            found = true;
        }
    }
    return found;
}

struct CUnkFrameShape {
    char m_unk0x00[0x0c];
    int m_width; // 0x0c
};

struct CUnkFrameSet {
    char m_unk0x00[0x14];
    CUnkFrameShape* m_shape; // 0x14
};

struct CUnkFrameOwner {
    char m_unk0x00[0x64];
    CUnkFrameSet* m_frames; // 0x64
};

struct CUnkTick {
    float Time() const { return m_time; }

    float m_time; // 0x00
    char m_unk0x04[0x08];
    CUnkFrameOwner* m_owner; // 0x0c
};

class CUnkScroller {
public:
    void Unk0x00509490(const CUnkTick& p_tick);

    char m_unk0x00[0x5c];
    float m_time; // 0x5c
    char m_unk0x60[0x08];
    int m_position; // 0x68
    char m_unk0x6c[0x14];
    int m_length; // 0x80
    int m_unk0x84;
};

// FUNCTION: KNIGHTRIDER 0x00509490
void CUnkScroller::Unk0x00509490(const CUnkTick& p_tick)
{
    m_time = p_tick.Time();
    m_unk0x84 = 0;
    int width = p_tick.m_owner->m_frames->m_shape->m_width;
    if (m_position < m_length * width - width / 2) {
        m_position += width;
    }
}

// The scene graph: a group keeps its children in an array. The names are ours.
class CUnkSceneBranch : public CUnkKindObject {
public:
    char m_unk0x04[0xe4 - 0x04];
    CUnkKindObject** m_children; // 0xe4
    int m_unk0xe8;
    unsigned int m_size; // 0xec
    unsigned int m_used; // 0xf0
};

extern int g_unk0x0065cdb0; // the type of a group, of name_links.cpp
// GLOBAL: KNIGHTRIDER 0x0065cd90
CUnkRtti g_unk0x0065cd90;

class CUnk0x004820c0 {
public:
    int Unk0x004820c0(); // trivial_methods.cpp: the name
};

int CompareText(const char* p_a, const char* p_b, int p_exact); // text_util.cpp

static inline bool IsKindIn(const CUnkKindObject* p_object, const void* p_kind)
{
    for (const CUnkRtti* kind = p_object->GetKind(); kind; kind = kind->m_base) {
        if (kind == p_kind) {
            return true;
        }
    }
    return false;
}

static inline CUnkKindObject* CastKind(const void* p_kind, CUnkKindObject* p_object)
{
    return p_object ? (IsKindIn(p_object, p_kind) ? p_object : 0) : 0;
}

static inline const char* NameOf(CUnkKindObject* p_object)
{
    return reinterpret_cast<const char*>(reinterpret_cast<CUnk0x004820c0*>(p_object)->Unk0x004820c0());
}

// FUNCTION: KNIGHTRIDER 0x0048e5a0
CUnkKindObject* Unk0x0048e5a0(CUnkKindObject* p_object, const char* p_name, int p_exact)
{
    if (p_object) {
        if (!CompareText(NameOf(p_object), p_name, p_exact)) {
            return p_object;
        }
        CUnkSceneBranch* branch = static_cast<CUnkSceneBranch*>(CastKind(&g_unk0x0065cdb0, p_object));
        if (branch) {
            for (unsigned int i = 0; i < branch->m_size; i++) {
                CUnkKindObject* found = Unk0x0048e5a0(branch->m_children[i], p_name, p_exact);
                if (found) {
                    return found;
                }
            }
        }
    }
    return 0;
}

// Counts the objects of one kind in a branch of the scene.
// FUNCTION: KNIGHTRIDER 0x00415b60
void Unk0x00415b60(CUnkKindObject* p_object, int* p_count)
{
    if (p_object) {
        CUnkSceneBranch* branch = static_cast<CUnkSceneBranch*>(CastKind(&g_unk0x0065cdb0, p_object));
        if (branch) {
            for (unsigned int i = 0; i < branch->m_used; i++) {
                Unk0x00415b60(branch->m_children[i], p_count);
            }
        }
        p_object = CastKind(&g_unk0x0065cd90, p_object);
        if (p_object) {
            ++*p_count;
        }
    }
}

// Who looks the shadow up in a branch of the scene.
class CUnkPartFinder {
public:
    CUnkKindObject* Unk0x00504520(CUnkKindObject* p_object);
};

// Does not match yet: the original tests the result of the cast once more.
// FUNCTION: KNIGHTRIDER 0x00504520
CUnkKindObject* CUnkPartFinder::Unk0x00504520(CUnkKindObject* p_object)
{
    if (!CompareText(NameOf(p_object), "shadownode", 0)) {
        return p_object;
    }
    CUnkSceneBranch* branch = static_cast<CUnkSceneBranch*>(p_object);
    for (unsigned int i = 0; i < branch->m_size; i++) {
        CUnkKindObject* child = branch->m_children[i];
        if (child) {
            child = CastKind(&g_unk0x0065cdb0, child);
            if (child) {
                CUnkKindObject* found = Unk0x00504520(child);
                if (found) {
                    return found;
                }
            }
        }
    }
    return 0;
}

// An object of the scene that counts the pointers to it.
class CUnkRefKind {
public:
    virtual ~CUnkRefKind();
    virtual const CUnkRtti* GetKind() const;

    void AddRef() { m_refs++; }
    void Release()
    {
        if (--m_refs == 0) {
            delete this;
        }
    }

    int m_refs; // 0x04
};

// A link of a list of counted objects.
struct CUnkKindLink {
    CUnkRefKind* m_object; // 0x00
    CUnkKindLink* m_next;  // 0x04
};

// GLOBAL: KNIGHTRIDER 0x0065c948
CUnkRtti g_unk0x0065c948;

// The first object of one kind in a list.
// FUNCTION: KNIGHTRIDER 0x004c50d0
CUnkKindObject* Unk0x004c50d0(CUnkKindLink* p_link)
{
    for (; p_link; p_link = p_link->m_next) {
        CUnkKindObject* found;
        {
            CDaviRCPtr<CUnkRefKind> object = p_link->m_object;
            found = CastKind(&g_unk0x0065c948, reinterpret_cast<CUnkKindObject*>(object.Get()));
        }
        if (found) {
            return found;
        }
    }
    return 0;
}

struct CUnkPair2 {
    float m_x;
    float m_y;
};

struct CUnkGaugeEntry {
    float m_unk0x00;
    float m_unk0x04;
    float m_unk0x08;
    float m_unk0x0c;
    bool m_unk0x10;
    bool m_on; // 0x11
};

class CUnkGauges {
public:
    CUnkPair2 Unk0x00486d80(unsigned char p_index, float p_amount) const;

    char m_unk0x00[0x0c];
    CUnkGaugeEntry m_entries[256]; // 0x0c
    int m_unk0x140c;
    int m_unk0x1410;
    float m_unk0x1414;
    float m_unk0x1418;
    char m_unk0x141c[0x1430 - 0x141c];
    float m_unk0x1430;
};

// FUNCTION: KNIGHTRIDER 0x00486d80
CUnkPair2 CUnkGauges::Unk0x00486d80(unsigned char p_index, float p_amount) const
{
    CUnkPair2 result = {0.0f, 0.0f};
    const CUnkGaugeEntry& entry = m_entries[p_index];
    if (entry.m_on) {
        result.m_y = 0.0333f * p_amount;
        result.m_x = (entry.m_unk0x08 - entry.m_unk0x00) / (entry.m_unk0x0c - entry.m_unk0x04) *
            (m_unk0x1414 / m_unk0x1418) * m_unk0x1430 * result.m_y;
    }
    return result;
}

struct CUnkSpot {
    CUnkSpot() {}
    CUnkSpot(float p_x, float p_y, float p_z) : m_x(p_x), m_y(p_y), m_z(p_z) {}

    CUnkSpot operator+(const CUnkSpot& p_other) const
    {
        return CUnkSpot(m_x + p_other.m_x, m_y + p_other.m_y, m_z + p_other.m_z);
    }
    CUnkSpot operator-(const CUnkSpot& p_other) const
    {
        return CUnkSpot(m_x - p_other.m_x, m_y - p_other.m_y, m_z - p_other.m_z);
    }
    CUnkSpot operator*(float p_factor) const { return CUnkSpot(m_x * p_factor, m_y * p_factor, m_z * p_factor); }
    float Dot(const CUnkSpot& p_other) const
    {
        return m_x * p_other.m_x + m_y * p_other.m_y + m_z * p_other.m_z;
    }

    float m_x;
    float m_y;
    float m_z;
};

// A point part of the way from one point to another.
// Does not match yet: the original writes the result through another register.
// FUNCTION: KNIGHTRIDER 0x00512990
CUnkSpot __stdcall Unk0x00512990(const CUnkSpot& p_from, const CUnkSpot& p_to, float p_part)
{
    return (p_to - p_from) * p_part + p_from;
}

struct CUnkBall {
    char m_unk0x00[0x28];
    float m_radius; // 0x28
    char m_unk0x2c[0x84 - 0x2c];
    CUnkSpot m_centre; // 0x84
};

struct CUnkWatcher {
    char m_unk0x00[0x94];
    bool m_hasBall; // 0x94
    char m_unk0x95[3];
    CUnkBall* m_ball; // 0x98
};

struct CUnkDistanceSteps {
    char m_unk0x00[0x0c];
    float m_step2; // 0x0c
    int m_unk0x10;
    float m_step3; // 0x14
    int m_unk0x18;
    float m_step4; // 0x1c
    int m_unk0x20;
    float m_step5; // 0x24
};

class CUnkStatics0x005161f0 {
public:
    static CDaviRCPtr<CDaviRC> s_unk0x0065bc80; // static_pointers_5161f0.cpp
};

static inline const CUnkDistanceSteps* Steps()
{
    return *reinterpret_cast<CUnkDistanceSteps**>(&CUnkStatics0x005161f0::s_unk0x0065bc80);
}

class CUnkDistanceGauge {
public:
    int Unk0x00515f80(const CUnkBall* p_ball) const;
    CUnkBall* Ball() const { return m_watcher->m_hasBall ? m_watcher->m_ball : 0; }

    char m_unk0x00[0x34];
    CUnkWatcher* m_watcher; // 0x34
};

// Which of five distances an object is at.
// FUNCTION: KNIGHTRIDER 0x00515f80
int CUnkDistanceGauge::Unk0x00515f80(const CUnkBall* p_ball) const
{
    const CUnkBall* own = Ball();
    CUnkSpot apart = p_ball->m_centre - own->m_centre;
    float distance = apart.Dot(apart) - own->m_radius * own->m_radius;
    if (Steps()->m_step5 > distance) {
        return 5;
    }
    if (Steps()->m_step4 > distance) {
        return 4;
    }
    if (Steps()->m_step3 > distance) {
        return 3;
    }
    return Steps()->m_step2 > distance ? 2 : 1;
}

struct CUnkRingLink {
    int m_unk0x00;
    int m_to; // 0x04
};

struct CUnkRingItem {
    char m_unk0x00[0x1c];
    CUnkRingLink* m_link; // 0x1c
    char m_unk0x20[0x44 - 0x20];
    int m_steps; // 0x44
};

class CUnkRing {
public:
    void Unk0x004aef30();
    bool Passes(int p_from, int p_to, int p_index) const;

    char m_unk0x00[0x08];
    CUnkRingItem** m_items; // 0x08
    int m_count;            // 0x0c
};

inline bool CUnkRing::Passes(int p_from, int p_to, int p_index) const
{
    if (p_from == -1 || p_to == -1) {
        return false;
    }
    if (p_from > p_to) {
        if (p_index < p_from && p_index > p_to) {
            return true;
        }
        return false;
    }
    return p_index > p_to;
}

// Gives every item on the way round the ring the smallest number of steps to it.
// Does not match yet: one jump of the test is laid out differently.
// FUNCTION: KNIGHTRIDER 0x004aef30
void CUnkRing::Unk0x004aef30()
{
    for (int i = 0; i < m_count; i++) {
        CUnkRingLink* link = m_items[i]->m_link;
        if (link) {
            int to = link->m_to;
            if (to < -2 || to >= 0) {
                for (int j = 0; j < m_count; j++) {
                    if (Passes(i, to, j)) {
                        int steps = j > i ? j - i : m_count - i + j;
                        if (steps < m_items[j]->m_steps) {
                            m_items[j]->m_steps = steps;
                        }
                    }
                }
            }
        }
    }
}

// The first member of the record below; its copy writes it twice.
struct CUnkRecordKind {
    CUnkRecordKind(const CUnkRecordKind& p_other) : m_value(p_other.m_value) { m_value = p_other.m_value; }

    char m_value;
};

// A record with three texts.
struct CUnkTextRecord {
    CUnkTextRecord(const CUnkTextRecord& p_other);

    CUnkRecordKind m_kind; // 0x00
    DaviString m_name; // 0x04
    int m_unk0x08;
    int m_unk0x0c;
    int m_unk0x10;
    int m_unk0x14;
    int m_unk0x18;
    DaviString m_unk0x1c;
    DaviString m_unk0x20;
    int m_unk0x24;
    int m_unk0x28;
    int m_unk0x2c;
};

// FUNCTION: KNIGHTRIDER 0x004d63f0
CUnkTextRecord::CUnkTextRecord(const CUnkTextRecord& p_other)
    : m_kind(p_other.m_kind),
      m_name(p_other.m_name),
      m_unk0x08(p_other.m_unk0x08),
      m_unk0x0c(p_other.m_unk0x0c),
      m_unk0x10(p_other.m_unk0x10),
      m_unk0x14(p_other.m_unk0x14),
      m_unk0x18(p_other.m_unk0x18),
      m_unk0x1c(p_other.m_unk0x1c),
      m_unk0x20(p_other.m_unk0x20),
      m_unk0x24(p_other.m_unk0x24),
      m_unk0x28(p_other.m_unk0x28),
      m_unk0x2c(p_other.m_unk0x2c)
{
}

class CUnkBankUser {
public:
    bool Unk0x004d3700(); // leaf_methods_lookups.cpp
    void Unk0x004d36e0(); // tiny_methods2.cpp
};

// Who keeps a copy of a text record and acts on it.
class CUnkRecordKeeper {
public:
    virtual void Unk0x00();
    virtual void Unk0x04();

    void Unk0x004d3510(const CUnkTextRecord& p_record, int p_unused);

    CUnkTextRecord m_record; // 0x04
    bool m_taken;            // 0x34
};

// FUNCTION: KNIGHTRIDER 0x004d3510
void CUnkRecordKeeper::Unk0x004d3510(const CUnkTextRecord& p_record, int p_unused)
{
    Unk0x04();
    m_record = p_record;
    if (m_record.m_kind.m_value) {
        reinterpret_cast<CUnkBankUser*>(this)->Unk0x004d36e0();
    }
    m_taken = true;
}

struct CUnkNamePair {
    DaviString m_first;  // 0x00
    DaviString m_second; // 0x04
    int m_unk0x08;
    int m_unk0x0c;
    int m_unk0x10;
};

// Moves records of two texts to fresh room.
// FUNCTION: KNIGHTRIDER 0x00528080
CUnkNamePair* Unk0x00528080(CUnkNamePair* p_from, CUnkNamePair* p_end, CUnkNamePair* p_to)
{
    for (; p_from != p_end; p_from++) {
        new (p_to) CUnkNamePair(*p_from);
        p_from->~CUnkNamePair();
        p_to++;
    }
    return p_to;
}

struct CUnkNamedPointer {
    DaviString m_name;                   // 0x00
    CDaviRCPtr<CUnkFreedItem> m_pointer; // 0x04
};

// Moves named counted pointers to fresh room.
// FUNCTION: KNIGHTRIDER 0x00490720
CUnkNamedPointer* Unk0x00490720(CUnkNamedPointer* p_from, CUnkNamedPointer* p_end, CUnkNamedPointer* p_to)
{
    for (; p_from != p_end; p_from++) {
        new (p_to) CUnkNamedPointer(*p_from);
        p_from->~CUnkNamedPointer();
        p_to++;
    }
    return p_to;
}

// An item, a number and a linked item that lets go before it is released.
struct CUnkItemAndLink {
    void Unk0x004b64f0();

    CDaviRCPtr<CUnkFreedItem> m_item; // 0x00
    int m_unk0x04;
    CDaviRCPtr<CDaviRC> m_link; // 0x08
};

// The destructor, written out so that the file can name it.
// FUNCTION: KNIGHTRIDER 0x004b64f0
void CUnkItemAndLink::Unk0x004b64f0()
{
    CUnkLinkedItem* link = static_cast<CUnkLinkedItem*>(m_link.Get());
    if (link) {
        link->LetGo();
    }
    m_link.~CDaviRCPtr<CDaviRC>();
    m_item.~CDaviRCPtr<CUnkFreedItem>();
}

// Places for pointers, of which some are empty.
class CUnkSlots {
public:
    void Unk0x004905f0(unsigned int p_room);

    int m_unk0x00;
    void** m_items;      // 0x04
    unsigned int m_room; // 0x08
    unsigned int m_size; // 0x0c
    int m_used;          // 0x10
};

// Does not match yet: the room asked for and the old places are in each other's registers.
// FUNCTION: KNIGHTRIDER 0x004905f0
void CUnkSlots::Unk0x004905f0(unsigned int p_room)
{
    if (p_room == m_room) {
        return;
    }
    if (p_room < m_size) {
        for (unsigned int i = p_room; i < m_size; i++) {
            if (m_items[i]) {
                m_items[i] = 0;
                m_used--;
            }
        }
        m_size = p_room;
    }
    unsigned int oldRoom = m_room;
    void** old = m_items;
    m_room = p_room;
    m_items = static_cast<void**>(DaviMemory::Get()->Allocate(p_room * sizeof(void*)));
    for (unsigned int j = 0; j < m_size; j++) {
        m_items[j] = old[j];
    }
    if (old) {
        DaviMemory::Get()->Free(old, oldRoom * sizeof(void*));
    }
}

class CUnk0x004f1220 {
public:
    void Unk0x004f1220(IniSection* p_section); // launch_settings.cpp
};

// Makes the object and reads it from a section.
// FUNCTION: KNIGHTRIDER 0x004f1030
CUnk0x004f1220* Unk0x004f1030(IniSection* p_section)
{
    CUnk0x004f1220* shape = reinterpret_cast<CUnk0x004f1220*>(new CUnkObject0x004f1000);
    shape->Unk0x004f1220(p_section);
    return shape;
}

class CUnk0x00483ec0 {
public:
    CDaviSettingList* Unk0x00483ec0(); // render_options.cpp
};

struct CUnkApplicationHolder {
    int m_unk0x00[2];
    CUnk0x00483ec0* m_application; // 0x08
};

extern int g_unk0x00659434; // defined elsewhere: how often the dump was asked for

// FUNCTION: KNIGHTRIDER 0x00416650
void __stdcall Unk0x00416650(CUnkApplicationHolder* p_holder)
{
    if (g_unk0x00659434 == 10) {
        reinterpret_cast<IniSection*>(p_holder->m_application->Unk0x00483ec0()->Unk0x004dc210("General"))
            ->GetBoolOrAdd("DumpSG", false);
    }
    g_unk0x00659434++;
}

// Who passes a pair on to two others.
class CUnkTwoReceivers {
public:
    void Unk0x004d29c0(int p_first, int p_second);

    int m_unk0x00;
    char m_unk0x04[0x0c];
    char m_unk0x10[4];
};

class CUnk0x004d31d0 {
public:
    void Unk0x004d31d0(int p_first, int p_second);
};

class CUnk0x004d4790 {
public:
    void Unk0x004d4790(int p_first, int p_second, void* p_other);
    void Unk0x004d4600(class CDaviIniFile* p_file, const class DaviString& p_folder, void* p_other);

    char m_unk0x00;
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004d31d0
void CUnk0x004d31d0::Unk0x004d31d0(int p_first, int p_second)
{
}

#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004d29c0
void CUnkTwoReceivers::Unk0x004d29c0(int p_first, int p_second)
{
    reinterpret_cast<CUnk0x004d31d0*>(m_unk0x10)->Unk0x004d31d0(p_first, p_second);
    reinterpret_cast<CUnk0x004d4790*>(m_unk0x04)->Unk0x004d4790(p_first, p_second, m_unk0x10);
}

class CUnkShortKeeper {
public:
    void Unk0x004ff8d0(short p_value);

    char m_unk0x00[0x10c];
    short* m_value; // 0x10c
};

// FUNCTION: KNIGHTRIDER 0x004ff8d0
void CUnkShortKeeper::Unk0x004ff8d0(short p_value)
{
    m_value = new short(p_value);
}

class CUnkModes {
public:
    void Unk0x00429470(int p_first, int p_second);
    void Unk0x00429290(int p_first, int p_second);
    void Unk0x004293d0(int p_first, int p_second);

    char m_unk0x00[0xa0];
    int m_mode; // 0xa0
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00429290
void CUnkModes::Unk0x00429290(int p_first, int p_second)
{
}

// STUB: KNIGHTRIDER 0x004293d0
void CUnkModes::Unk0x004293d0(int p_first, int p_second)
{
}

#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00429470
void CUnkModes::Unk0x00429470(int p_first, int p_second)
{
    switch (m_mode) {
    case 0:
        Unk0x004293d0(p_first, p_second);
        break;
    case 1:
    case 2:
        Unk0x00429290(p_first, p_second);
        break;
    }
}

void Unk0x004f0340(void* p_target, float p_value); // effect_updates.cpp

class CUnkPitched {
public:
    void Unk0x00529e10(float p_pitch);
    void Unk0x00529a30();
    void* Sound() const { return m_hasSound ? m_sound : 0; }

    char m_unk0x00[0x94];
    bool m_hasSound; // 0x94
    char m_unk0x95[3];
    void* m_sound; // 0x98
    char m_unk0x9c[0x120 - 0x9c];
    float m_pitch; // 0x120
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00529a30
void CUnkPitched::Unk0x00529a30()
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00529e10
void CUnkPitched::Unk0x00529e10(float p_pitch)
{
    if (p_pitch != m_pitch) {
        m_pitch = p_pitch;
        void* sound = Sound();
        if (sound) {
            Unk0x00529a30();
            Unk0x004f0340(sound, p_pitch);
        }
    }
}

// The first member of the records below: a flag and a number in the same room. Its copy writes both.
struct CUnkTagged {
    CUnkTagged() {}
    CUnkTagged(const CUnkTagged& p_other)
    {
        m_flag = p_other.m_flag;
        m_number = p_other.m_number;
    }

    union {
        char m_flag;
        int m_number;
    };
};

struct CUnkThree {
    int m_x;
    int m_y;
    int m_z;
};

struct CUnkTaggedPlace {
    CUnkTaggedPlace(const CUnkTaggedPlace& p_other);

    CUnkTagged m_tag;                    // 0x00
    CUnkThree m_place;                   // 0x04
    int m_unk0x10;
    CDaviRCPtr<CDaviRC> m_owner; // 0x14
};

// FUNCTION: KNIGHTRIDER 0x004b1ef0
CUnkTaggedPlace::CUnkTaggedPlace(const CUnkTaggedPlace& p_other)
    : m_tag(p_other.m_tag), m_place(p_other.m_place), m_unk0x10(p_other.m_unk0x10), m_owner(p_other.m_owner)
{
}

struct CUnkTaggedName {
    CUnkTagged m_tag;  // 0x00
    DaviString m_name; // 0x04
};

// Moves tagged names to fresh room.
// FUNCTION: KNIGHTRIDER 0x0043ca20
CUnkTaggedName* Unk0x0043ca20(CUnkTaggedName* p_from, CUnkTaggedName* p_end, CUnkTaggedName* p_to)
{
    for (; p_from != p_end; p_from++) {
        new (p_to) CUnkTaggedName(*p_from);
        p_from->~CUnkTaggedName();
        p_to++;
    }
    return p_to;
}


class CUnkFlagShower {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void Unk0x14(char p_on);

    void Unk0x004a1b40(CDaviSettingInfo* p_setting);

    char m_unk0x04[0x28];
    char m_first;  // 0x2c
    char m_second; // 0x2d
    char m_third;  // 0x2e
};

// Does not match yet: the original reads the first letter in one instruction.
// FUNCTION: KNIGHTRIDER 0x004a1b40
void CUnkFlagShower::Unk0x004a1b40(CDaviSettingInfo* p_setting)
{
    char on = p_setting->Unk0x004dd850().Text()[0];
    Unk0x14(on);
    m_first = on;
    m_second = on;
    m_third = on;
}

class CUnkLoadSource {
public:
    CUnkFreedItem* Unk0x0058be40();
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0058be40
CUnkFreedItem* CUnkLoadSource::Unk0x0058be40()
{
    return 0;
}
#pragma auto_inline(on)

extern int g_unk0x0065d208; // defined elsewhere: how the next object is loaded

// Loads an object with the flag set for the time of the load.
// FUNCTION: KNIGHTRIDER 0x0048e860
CDaviRCPtr<CUnkFreedItem> Unk0x0048e860(CUnkLoadSource* p_source)
{
    int before = g_unk0x0065d208;
    g_unk0x0065d208 = 1;
    CDaviRCPtr<CUnkFreedItem> loaded = p_source->Unk0x0058be40();
    g_unk0x0065d208 = before;
    return loaded;
}

struct CUnkNamedRecord {
    DaviString m_unk0x00[8];
    DaviString m_name; // 0x20
    int m_unk0x24[3];
};

class CUnkNamedRecords {
public:
    CUnkNamedRecord* Unk0x004d4480(const DaviString& p_name) const;

    CUnkNamedRecord* m_records; // 0x00
    int m_count;                // 0x04
};

// The record with a name, in any case of letters.
// Does not match yet: the two names are read into other registers.
// FUNCTION: KNIGHTRIDER 0x004d4480
CUnkNamedRecord* CUnkNamedRecords::Unk0x004d4480(const DaviString& p_name) const
{
    for (int i = 0; i < m_count; i++) {
        if (!_strcmpi(p_name.Text(), m_records[i].m_name.Text())) {
            return &m_records[i];
        }
    }
    return 0;
}

class CUnkNumberedA : public CDaviRC {
public:
    float Unk0x004c7780(float p_value);
};

class CUnkRoundRobinOwner {
public:
    CDaviRCPtr<CUnkNumberedA> Unk0x004c68b0(int p_number); // round_robin_rows.cpp
    float Unk0x004c6610(int p_number, float p_value);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004c7780
float CUnkNumberedA::Unk0x004c7780(float p_value)
{
    return 0.0f;
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004c6610
float CUnkRoundRobinOwner::Unk0x004c6610(int p_number, float p_value)
{
    CDaviRCPtr<CUnkNumberedA> item = Unk0x004c68b0(p_number);
    return item->Unk0x004c7780(p_value);
}

struct CUnkTwoWords {
    int m_first;
    int m_second;
};

class CUnkWordList {
public:
    void Unk0x004d6770(const CUnkWordList& p_other);

    CUnkTwoWords* m_items; // 0x00
    int m_count;           // 0x04
    int m_room;            // 0x08
};

// Fills an empty list with a copy of another.
// FUNCTION: KNIGHTRIDER 0x004d6770
void CUnkWordList::Unk0x004d6770(const CUnkWordList& p_other)
{
    int count = p_other.m_count;
    if (count) {
        m_items = static_cast<CUnkTwoWords*>(operator new(count * sizeof(CUnkTwoWords)));
        m_room = count;
        CUnkTwoWords* to = m_items;
        const CUnkTwoWords* end = p_other.m_items + p_other.m_count;
        for (const CUnkTwoWords* from = p_other.m_items; from != end; from++) {
            new (to) CUnkTwoWords(*from);
            to++;
        }
        m_count = p_other.m_count;
    }
}

class CUnkBuiltPart;

class CUnkPartHolder {
public:
    void Unk0x0050fab0(int p_unused, int p_value);

    char m_unk0x00[0x280];
    CDaviRCPtr<CDaviRC> m_part; // 0x280
};

class CUnkBuiltPart : public CDaviRC {
public:
    CUnkBuiltPart(CUnkPartHolder* p_holder, int p_value);

    char m_unk0x08[0x70 - 0x08];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00514cd0
CUnkBuiltPart::CUnkBuiltPart(CUnkPartHolder* p_holder, int p_value)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0050fab0
void CUnkPartHolder::Unk0x0050fab0(int p_unused, int p_value)
{
    CUnkBuiltPart* part = new CUnkBuiltPart(this, p_value);
    m_part = part;
}

// Two things that keep three lists and differ in what they keep before them. The destructors are what is
// written here; the names are ours.
class CUnkThreeListsA {
public:
    ~CUnkThreeListsA();

    char m_unk0x00[0x14];
    DaviArray<int> m_a; // 0x14
    DaviArray<int> m_b; // 0x20
    DaviArray<int> m_c; // 0x2c
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004c9860
CUnkThreeListsA::~CUnkThreeListsA()
{
    m_a.Clear(false);
    m_b.Clear(false);
}
#pragma auto_inline(on)

class CUnkThreeListsB {
public:
    ~CUnkThreeListsB();

    char m_unk0x00[0x0c];
    DaviArray<int> m_a; // 0x0c
    DaviArray<int> m_b; // 0x18
    DaviArray<int> m_c; // 0x24
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004c9c90
CUnkThreeListsB::~CUnkThreeListsB()
{
    m_a.Clear(false);
    m_b.Clear(false);
    m_c.Clear(false);
}
#pragma auto_inline(on)

// Lists of items of one and of two words, with their copies. The names are ours.
class CUnkWordsCopy {
public:
    CUnkWordsCopy(const CUnkWordsCopy& p_other);

    int* m_items; // 0x00
    int m_count;    // 0x04
    int m_room;     // 0x08
};

// FUNCTION: KNIGHTRIDER 0x005181d0
CUnkWordsCopy::CUnkWordsCopy(const CUnkWordsCopy& p_other) : m_items(0), m_count(0), m_room(0)
{
    int count = p_other.m_count;
    if (count) {
        m_items = static_cast<int*>(operator new(count * sizeof(int)));
        m_room = count;
        CopyItems(p_other.m_items, p_other.m_items + p_other.m_count, m_items);
        m_count = p_other.m_count;
    }
}

class CUnkPairsCopy {
public:
    CUnkPairsCopy(const CUnkPairsCopy& p_other);

    CUnkTwoWords* m_items; // 0x00
    int m_count;    // 0x04
    int m_room;     // 0x08
};

// FUNCTION: KNIGHTRIDER 0x004d66b0
CUnkPairsCopy::CUnkPairsCopy(const CUnkPairsCopy& p_other) : m_items(0), m_count(0), m_room(0)
{
    int count = p_other.m_count;
    if (count) {
        m_items = static_cast<CUnkTwoWords*>(operator new(count * sizeof(CUnkTwoWords)));
        m_room = count;
        CopyItems(p_other.m_items, p_other.m_items + p_other.m_count, m_items);
        m_count = p_other.m_count;
    }
}

struct CUnkTriple {
    int m_x;
    int m_y;
    int m_z;
};

// TEMPLATE: KNIGHTRIDER 0x004b3e90
// DaviArray<CUnkTriple>::Reserve
template class DaviArray<CUnkTriple>;

// The same with a list that starts with a flag in the room of the first pointer.
class CUnkFlaggedPairs {
public:
    CUnkFlaggedPairs(const CUnkFlaggedPairs& p_other);

    union {
        char m_flag;
        CUnkTwoWords* m_items; // 0x00
    };
    int m_count; // 0x04
    int m_room;  // 0x08
};

// FUNCTION: KNIGHTRIDER 0x004d6960
CUnkFlaggedPairs::CUnkFlaggedPairs(const CUnkFlaggedPairs& p_other)
{
    m_flag = p_other.m_flag;
    m_items = 0;
    m_count = 0;
    m_room = 0;
    int count = p_other.m_count;
    if (count) {
        m_items = static_cast<CUnkTwoWords*>(operator new(count * sizeof(CUnkTwoWords)));
        m_room = count;
        CopyItems(p_other.m_items, p_other.m_items + p_other.m_count, m_items);
        m_count = p_other.m_count;
    }
}

// Moves tagged places to fresh room.
// FUNCTION: KNIGHTRIDER 0x004b4230
CUnkTaggedPlace* Unk0x004b4230(CUnkTaggedPlace* p_from, CUnkTaggedPlace* p_end, CUnkTaggedPlace* p_to)
{
    for (; p_from != p_end; p_from++) {
        new (p_to) CUnkTaggedPlace(*p_from);
        p_from->~CUnkTaggedPlace();
        p_to++;
    }
    return p_to;
}

// TEMPLATE: KNIGHTRIDER 0x00490420
// DaviArray<CDaviRCPtr<CUnkFreedItem> >::Reserve
template class DaviArray<CDaviRCPtr<CUnkFreedItem> >;

float Unk0x004ab940(int* p_first, int* p_second, int* p_third);

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004ab940
float Unk0x004ab940(int* p_first, int* p_second, int* p_third)
{
    return 0.0f;
}
#pragma auto_inline(on)

struct CUnkPlaced {
    char m_unk0x00[0x24];
    int m_position[3]; // 0x24
};

class CUnkThreeDistances {
public:
    void Unk0x004ab8c0(int p_unused);

    char m_unk0x00[0x0c];
    CUnkPlaced* m_first;  // 0x0c
    CUnkPlaced* m_second; // 0x10
    CUnkPlaced* m_third;  // 0x14
    CUnkPlaced* m_from;   // 0x18
    char m_unk0x1c[0x24 - 0x1c];
    int m_way[7]; // 0x24
    float m_toFirst;  // 0x40
    float m_toThird;  // 0x44
    float m_toSecond; // 0x48
};

// FUNCTION: KNIGHTRIDER 0x004ab8c0
void CUnkThreeDistances::Unk0x004ab8c0(int p_unused)
{
    if (m_third && m_from) {
        m_toThird = Unk0x004ab940(m_from->m_position, m_way, m_third->m_position);
    }
    if (m_second && m_from) {
        m_toSecond = Unk0x004ab940(m_from->m_position, m_way, m_second->m_position);
    }
    if (m_first && m_from) {
        m_toFirst = Unk0x004ab940(m_from->m_position, m_way, m_first->m_position);
    }
}

class CUnkRepeated {
public:
    void Unk0x00512c20(int p_value);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00512c20
void CUnkRepeated::Unk0x00512c20(int p_value)
{
}
#pragma auto_inline(on)

class CUnkThrice {
public:
    void Unk0x005069c0(int p_value);

    char m_unk0x00[0x110];
    int m_state; // 0x110
    int m_unk0x114;
    CUnkRepeated m_part; // 0x118
};

// FUNCTION: KNIGHTRIDER 0x005069c0
void CUnkThrice::Unk0x005069c0(int p_value)
{
    if (m_state == 1) {
        for (int i = 0; i < 3; i++) {
            m_part.Unk0x00512c20(p_value);
        }
    }
}

class CDaviGameState;

class CUnkTextNode {
public:
    void Unk0x004a3f20(CDaviGameState* p_node); // object_factory_methods.cpp
};

class CUnkShownThing {
public:
    void Unk0x0049ae80(int p_unused);
    void Unk0x0049aeb0();
    void* Held() const { return m_has ? m_held : 0; }

    char m_unk0x00[0x94];
    bool m_has; // 0x94
    char m_unk0x95[3];
    void* m_held; // 0x98
    char m_unk0x9c[0x21c - 0x9c];
    char m_text[4]; // 0x21c
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0049aeb0
void CUnkShownThing::Unk0x0049aeb0()
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0049ae80
void CUnkShownThing::Unk0x0049ae80(int p_unused)
{
    reinterpret_cast<CUnkTextNode*>(m_text)->Unk0x004a3f20(static_cast<CDaviGameState*>(Held()));
    Unk0x0049aeb0();
}

class CUnkIniBools {
public:
    bool Unk0x004dbe50(const char* p_section, const char* p_key, bool p_value);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004dbe50
bool CUnkIniBools::Unk0x004dbe50(const char* p_section, const char* p_key, bool p_value)
{
    return false;
}
#pragma auto_inline(on)

class CUnk0x004abed0 {
public:
    void Unk0x004abf90(CDaviIniDiskFile* p_file, bool p_save); // effect_settings.cpp
};

class CUnkParticleSettings {
public:
    void Unk0x004e7af0(CDaviIniDiskFile* p_file);

    char m_unk0x00[0x34];
    char m_inner[0x18]; // 0x34
    bool m_colorMorph;  // 0x4c
};

// FUNCTION: KNIGHTRIDER 0x004e7af0
void CUnkParticleSettings::Unk0x004e7af0(CDaviIniDiskFile* p_file)
{
    reinterpret_cast<CUnk0x004abed0*>(m_inner)->Unk0x004abf90(p_file, false);
    m_colorMorph = reinterpret_cast<CUnkIniBools*>(p_file)->Unk0x004dbe50(
        "ParticleSystem", "UseColorMorphByDefault", m_colorMorph);
}

class CDaviGameObject {
public:
    virtual ~CDaviGameObject();
    void Unk0x004b7570(void* p_from, const DaviString& p_text); // scene_children.cpp
};

class CVehicle : public CDaviGameObject {
};

CDaviGameObject* Unk0x004bb470(int p_unk); // scene_object_casts.cpp

struct CUnkContact {
    int m_unk0x00[3];
    int m_body; // 0x0c
};

class CUnkVehicleSink {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void Unk0x4c(CVehicle* p_vehicle);
    virtual void Unk0x50(CVehicle* p_vehicle);

    void Unk0x0052e2f0(CUnkContact* p_contact, int p_unused);
    void Unk0x0052e330(CUnkContact* p_contact, int p_unused);
};

// FUNCTION: KNIGHTRIDER 0x0052e2f0
void CUnkVehicleSink::Unk0x0052e2f0(CUnkContact* p_contact, int p_unused)
{
    if (p_contact) {
        CDaviGameObject* object = Unk0x004bb470(p_contact->m_body);
        CVehicle* vehicle = dynamic_cast<CVehicle*>(object);
        if (vehicle) {
            Unk0x4c(vehicle);
        }
    }
}

// FUNCTION: KNIGHTRIDER 0x0052e330
void CUnkVehicleSink::Unk0x0052e330(CUnkContact* p_contact, int p_unused)
{
    if (p_contact) {
        CDaviGameObject* object = Unk0x004bb470(p_contact->m_body);
        CVehicle* vehicle = dynamic_cast<CVehicle*>(object);
        if (vehicle) {
            Unk0x50(vehicle);
        }
    }
}

struct CUnkEmptyRow {
    CUnkEmptyRow() : m_items(0), m_count(0), m_room(0) {}

    int m_items;
    int m_count;
    int m_room;
};

class CUnkLazyRow {
public:
    CUnkEmptyRow* Unk0x004d1ef0();

    char m_unk0x00[0xe0];
    CUnkEmptyRow* m_row; // 0xe0
};

// FUNCTION: KNIGHTRIDER 0x004d1ef0
CUnkEmptyRow* CUnkLazyRow::Unk0x004d1ef0()
{
    CUnkEmptyRow* row = m_row;
    if (!row) {
        row = reinterpret_cast<CUnkEmptyRow*>(new DaviArray<int>);
        m_row = row;
    }
    return row;
}

class CUnkStopped {
public:
    void Unk0x0058ff70();
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0058ff70
void CUnkStopped::Unk0x0058ff70()
{
}
#pragma auto_inline(on)

class CUnkVoice : public CUnkFreedItem {
public:
    CUnkStopped* m_sound; // 0x08
};

class CUnkThreeVoices {
public:
    void Unk0x00480a00();

    char m_unk0x00[0x90];
    CUnkVoice* m_voices[3]; // 0x90
};

// Stops the three voices and lets go of them.
// FUNCTION: KNIGHTRIDER 0x00480a00
void CUnkThreeVoices::Unk0x00480a00()
{
    for (int i = 0; i < 3; i++) {
        if (m_voices[i]) {
            m_voices[i]->m_sound->Unk0x0058ff70();
        }
        if (m_voices[i]) {
            m_voices[i]->Release();
        }
        m_voices[i] = 0;
    }
}

void Unk0x00574250(void* p_sound, int p_first, int p_on, int p_last);

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00574250
void Unk0x00574250(void* p_sound, int p_first, int p_on, int p_last)
{
}
#pragma auto_inline(on)

class CUnkSwitched {
public:
    void Unk0x004e74a0(bool p_on);
    void* Sound() const { return m_has ? m_sound : 0; }

    char m_unk0x00[0x94];
    bool m_has; // 0x94
    char m_unk0x95[3];
    void* m_sound; // 0x98
    char m_unk0x9c[0x114 - 0x9c];
    bool m_on; // 0x114
};

// FUNCTION: KNIGHTRIDER 0x004e74a0
void CUnkSwitched::Unk0x004e74a0(bool p_on)
{
    if (m_on != p_on) {
        Unk0x00574250(Sound(), 1, p_on != 0, 1);
        m_on = p_on;
    }
}

struct CUnkFullRecord {
    CUnkFullRecord(const CUnkFullRecord& p_other);

    CUnkTagged m_tag; // 0x00
    int m_unk0x04;
    DaviString m_name; // 0x08
    CUnkThree m_place; // 0x0c
    int m_unk0x18;
};

// FUNCTION: KNIGHTRIDER 0x00518080
CUnkFullRecord::CUnkFullRecord(const CUnkFullRecord& p_other)
    : m_tag(p_other.m_tag), m_unk0x04(p_other.m_unk0x04), m_name(p_other.m_name), m_place(p_other.m_place),
      m_unk0x18(p_other.m_unk0x18)
{
}

class CUnkMinePart {
public:
    void Unk0x004e7340(bool p_on); // mine_states.cpp
};

class CUnkDrawn {
public:
    void Unk0x004e7440(); // leaf_methods_six.cpp
};

class CUnkRedrawn {
public:
    void Unk0x004e7280(bool p_now);

    char m_unk0x00[0x104];
    bool m_shown; // 0x104
    char m_unk0x105[0x1e4 - 0x105];
    bool m_dirty; // 0x1e4
};

// FUNCTION: KNIGHTRIDER 0x004e7280
void CUnkRedrawn::Unk0x004e7280(bool p_now)
{
    if (p_now) {
        if (!m_shown || m_dirty) {
            reinterpret_cast<CUnkMinePart*>(this)->Unk0x004e7340(false);
            reinterpret_cast<CUnkDrawn*>(this)->Unk0x004e7440();
            reinterpret_cast<CUnkMinePart*>(this)->Unk0x004e7340(true);
        }
    }
    else {
        m_dirty = true;
    }
}

struct CUnkRowOwner {
    CDaviRCPtr<CUnkFreedItem> m_owner; // 0x00
    DaviArray<int> m_row;              // 0x04
};

// Takes apart a row of them.
// FUNCTION: KNIGHTRIDER 0x004b42f0
void Unk0x004b42f0(CUnkRowOwner* p_from, CUnkRowOwner* p_end)
{
    for (; p_from != p_end; p_from++) {
        p_from->~CUnkRowOwner();
    }
}

class CUnkQueued {
public:
    void Unk0x0044a530();
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0044a530
void CUnkQueued::Unk0x0044a530()
{
}
#pragma auto_inline(on)

class CUnkHandleQueue {
public:
    void Unk0x004d1250();

    char m_unk0x00[0x78];
    DaviArray<CUnkQueued*> m_handles; // 0x78
};

// Tells every queued item and drops it, the first one each time.
// FUNCTION: KNIGHTRIDER 0x004d1250
void CUnkHandleQueue::Unk0x004d1250()
{
    for (int i = m_handles.Count(); i > 0; i--) {
        m_handles[0]->Unk0x0044a530();
        m_handles.Remove(0, 1);
    }
}

class CUnkShownRows {
public:
    void Unk0x004e6e10();
    void Unk0x004e5f10();

    char m_unk0x00[0x144];
    int m_rows; // 0x144
    char m_unk0x148[0x290 - 0x148];
    int m_places;          // 0x290
    int m_unk0x294;        // 0x294
    DaviArray<int> m_list; // 0x298
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004e5f10
void CUnkShownRows::Unk0x004e5f10()
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004e6e10
void CUnkShownRows::Unk0x004e6e10()
{
    m_list.Clear(true);
    Unk0x004e5f10();
    m_places = m_rows * 6;
}

class CUnkHeldList {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual CDaviRCPtr<CUnkFreedItem> Unk0xa4(int p_index);

    char m_unk0x04[0xec - 4];
    int m_count; // 0xec
};

// Asks a list for every item, from the last one.
// FUNCTION: KNIGHTRIDER 0x0051dc10
bool Unk0x0051dc10(CUnkHeldList* p_list)
{
    if (!p_list) {
        return false;
    }
    for (int i = p_list->m_count - 1; i >= 0; i--) {
        p_list->Unk0xa4(i);
    }
    return true;
}

struct CUnkNamedEntry {
    int m_unk0x00[2];
    DaviString m_name; // 0x08
};

class CUnkNamedRow {
public:
    CUnkNamedEntry* Unk0x00487080(const DaviString& p_name);

    char m_unk0x00[8];
    DaviArray<CUnkNamedEntry*> m_rows; // 0x08
};

// Finds an entry by its name.
// FUNCTION: KNIGHTRIDER 0x00487080
CUnkNamedEntry* CUnkNamedRow::Unk0x00487080(const DaviString& p_name)
{
    int count = m_rows.Count();
    for (int i = 0; i < count; i++) {
        const char* text = m_rows[i]->m_name.Text();
        if (!_stricmp(p_name.Text(), text)) {
            return m_rows[i];
        }
    }
    return 0;
}

class CUnkReader {
public:
    virtual void v00();
    virtual void v01();
    virtual void Read(void* p_to, int p_size);
    virtual void Write(const void* p_from, int p_size);
};

class CUnkArchive {
public:
    void Unk0x0059aec0(int* p_value);
    void Unk0x0059af30(int* p_value);

    char m_unk0x00[0x48];
    CUnkReader* m_in;  // 0x48
    CUnkReader* m_out; // 0x4c
};

char* Unk0x0044b270(int p_size, int p_flags);

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0059aec0
void CUnkArchive::Unk0x0059aec0(int* p_value)
{
}

// STUB: KNIGHTRIDER 0x0059af30
void CUnkArchive::Unk0x0059af30(int* p_value)
{
}

// STUB: KNIGHTRIDER 0x0044b270
char* Unk0x0044b270(int p_size, int p_flags)
{
    return 0;
}
#pragma auto_inline(on)

struct CUnkStoredText {
    void Unk0x004d1d60(CUnkArchive* p_archive);
    void Unk0x004d1db0(CUnkArchive* p_archive);

    char* m_text;  // 0x00, its length is in the word at 0x1c of it, above the flags
    int m_unk0x04; // 0x04
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004d1d60
void CUnkStoredText::Unk0x004d1d60(CUnkArchive* p_archive)
{
    int size;
    p_archive->m_in->Read(&size, 4);
    m_text = Unk0x0044b270(size, 0x10);
    p_archive->m_in->Read(m_text, size);
    p_archive->Unk0x0059aec0(&m_unk0x04);
}
#pragma auto_inline(on)

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004d1db0
void CUnkStoredText::Unk0x004d1db0(CUnkArchive* p_archive)
{
    int size = reinterpret_cast<int*>(m_text)[7] >> 8;
    p_archive->m_out->Write(&size, 4);
    p_archive->m_out->Write(m_text, size);
    p_archive->Unk0x0059af30(&m_unk0x04);
}
#pragma auto_inline(on)

struct CUnkFourWords {
    int m_a;
    int m_b;
    int m_c;
    int m_d;
};

// TEMPLATE: KNIGHTRIDER 0x004fb240
// DaviArray<CUnkFourWords>::Reserve
template class DaviArray<CUnkFourWords>;

class CUnkFormSound {
public:
    void Unk0x004d3590(int p_unk); // voice_controls.cpp
    void Unk0x004d36b0(); // window_button_handlers.cpp
    void Unk0x004d3680(int p_unk); // leaf_methods_lookups.cpp
};

struct CUnkSoundTable {
    char m_unk0x00[0x1c];
    CUnkFormSound** m_sounds; // 0x1c
    char m_unk0x20[0x38 - 0x20];
    bool m_on; // 0x38
};

class CUnk0x004d2870;
extern CUnk0x004d2870* g_unk0x0065b5f4; // leaf_methods_five.cpp

class CAppGameObjectDedicated {
public:
    void Unk0x004b7b40(bool p_value); // small_defaults.cpp
};

class CUnkSwitchItem {
public:
    void Unk0x00509d10(int p_unk);

    char m_unk0x00[8];
    bool m_on; // 0x08
    char m_unk0x09[3];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00509d10
void CUnkSwitchItem::Unk0x00509d10(int p_unk)
{
}
#pragma auto_inline(on)

class CUnkMuted {
public:
    void Unk0x00503080(bool p_on);

    char m_unk0x00[0xd0];
    bool m_on; // 0xd0
    char m_unk0xd1[3];
    int m_current; // 0xd4
    char m_unk0xd8[0xe4 - 0xd8];
    int m_sound; // 0xe4
    char m_unk0xe8[0xfc - 0xe8];
    CUnkSwitchItem* m_items; // 0xfc
};

// FUNCTION: KNIGHTRIDER 0x00503080
void CUnkMuted::Unk0x00503080(bool p_on)
{
    m_on = p_on;
    if (!p_on && m_items[m_current].m_on) {
        m_items[m_current].Unk0x00509d10(0);
    }
    if (reinterpret_cast<CUnkSoundTable*>(g_unk0x0065b5f4)->m_on && !m_on && m_sound != -1) {
        reinterpret_cast<CUnkSoundTable*>(g_unk0x0065b5f4)->m_sounds[m_sound]->Unk0x004d36b0();
    }
    reinterpret_cast<CAppGameObjectDedicated*>(this)->Unk0x004b7b40(m_on);
}

class CUnk0x004bc640 {
public:
    void Unk0x004bc640(int p_unk); // small_leaves2.cpp
};

struct CUnkSimStep {
    char m_unk0x00[0x98];
    int m_step; // 0x98
};

class CUnkFollowedBody {
public:
    void Unk0x004ccf60(); // phantom_follow.cpp

    void Refresh()
    {
        if (m_step != m_world->m_step) {
            Unk0x004ccf60();
        }
    }

    char m_unk0x00[0x2c];
    bool m_active; // 0x2c
    char m_unk0x2d[0x68 - 0x2d];
    int m_turn[9]; // 0x68
    int m_place[3]; // 0x8c
    char m_unk0x98[0xa4 - 0x98];
    int m_step; // 0xa4
    char m_unk0xa8[0xc0 - 0xa8];
    CUnkSimStep* m_world; // 0xc0
};

class CUnkSimTarget {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void Unk0x60(float p_time, int p_flag);

    char m_unk0x04[0x2c - 4];
    int m_turn[9];  // 0x2c
    int m_place[3]; // 0x50
};

class CUnkSimListener {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void Unk0x24(void* p_object);
};

struct CUnkSimEventInfo {
    char m_unk0x00[0x48];
    bool m_moves; // 0x48
};

struct CUnkSimEvent {
    char m_unk0x00[0x0c];
    CUnkSimEventInfo* m_info; // 0x0c
};

struct CUnkSimObject {
    CUnkSimTarget* Target() { return m_hasTarget ? m_target : 0; }

    char m_unk0x00[0x38];
    CUnkSimListener* m_listener; // 0x38
    int m_listening;             // 0x3c
    char m_unk0x40[0x94 - 0x40];
    bool m_hasTarget;        // 0x94
    CUnkSimTarget* m_target; // 0x98
    char m_unk0x9c[0xd8 - 0x9c];
    CUnkFollowedBody* m_body; // 0xd8
};

class CDaviGameObjectSPOSimWait {
public:
    void Unk0x004b7820(CDaviGameState* p_node, int p_unk); // effect_factory_methods.cpp
    void Unk0x004be470(void* p_unk);
};

struct CUnkFlagged {
    char m_unk0x00[0x14];
    unsigned char m_hidden : 1; // 0x14
};

class CUnkStarted {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void Unk0x54();

    void Unk0x00520580();
    CUnkFlagged* Held() const { return m_has ? m_held : 0; }

    char m_unk0x04[0x94 - 4];
    bool m_has; // 0x94
    char m_unk0x95[3];
    CUnkFlagged* m_held; // 0x98
    char m_unk0x9c[0xc4 - 0x9c];
    CUnk0x004bc640* m_part; // 0xc4
    char m_unk0xc8[0x2a0 - 0xc8];
    bool m_running; // 0x2a0
    char m_unk0x2a1[3];
    int m_sound; // 0x2a4
    char m_unk0x2a8[0x2cc - 0x2a8];
    int m_last; // 0x2cc
};

// Does not match yet: the original sets the bit in place.
// FUNCTION: KNIGHTRIDER 0x00520580
void CUnkStarted::Unk0x00520580()
{
    CUnkFlagged* held = Held();
    reinterpret_cast<CDaviGameObjectSPOSimWait*>(this)->Unk0x004b7820(reinterpret_cast<CDaviGameState*>(held), 0);
    held->m_hidden = 1;
    m_part->Unk0x004bc640(0);
    if (m_sound != -1) {
        reinterpret_cast<CUnkSoundTable*>(g_unk0x0065b5f4)->m_sounds[m_sound]->Unk0x004d36b0();
    }
    m_running = false;
    m_last = -1;
    Unk0x54();
    reinterpret_cast<CAppGameObjectDedicated*>(this)->Unk0x004b7b40(false);
}

class CUnkTimed {
public:
    void Unk0x0052b450(float* p_time);
    void Unk0x0052b370(int p_state);

    char m_unk0x00[0x114];
    float m_delay; // 0x114
    char m_unk0x118[0x15c - 0x118];
    int m_wanted;  // 0x15c
    int m_state;   // 0x160
    float m_since; // 0x164
    bool m_armed;  // 0x168
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0052b370
void CUnkTimed::Unk0x0052b370(int p_state)
{
}

// FUNCTION: KNIGHTRIDER 0x004be470
void CDaviGameObjectSPOSimWait::Unk0x004be470(void* p_unk)
{
    if (!static_cast<CUnkSimEvent*>(p_unk)->m_info->m_moves) {
        return;
    }
    CUnkSimObject* self = reinterpret_cast<CUnkSimObject*>(this);
    CUnkFollowedBody* body = self->m_body;
    if (!body || !body->m_active || !self->Target()) {
        return;
    }
    body->Refresh();
    memcpy(self->Target()->m_place, body->m_place, sizeof(body->m_place));
    body = self->m_body;
    body->Refresh();
    memcpy(self->Target()->m_turn, body->m_turn, sizeof(body->m_turn));
    self->Target()->Unk0x60(-1.0f, 1);
    if (self->m_listener && self->m_target && self->m_listening == 1) {
        self->m_listener->Unk0x24(this);
    }
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0052b450
void CUnkTimed::Unk0x0052b450(float* p_time)
{
    if (m_armed == true && m_state == 1 && m_delay > 0.0f && *p_time - m_since > m_delay) {
        m_wanted = 0;
    }
    if (m_wanted != m_state) {
        Unk0x0052b370(m_wanted);
    }
    reinterpret_cast<CDaviGameObjectSPOSimWait*>(this)->Unk0x004be470(p_time);
}

class CUnkCountedRow {
public:
    void Unk0x004ddaf0();

    DaviArray<CDaviRCPtr<CDaviRC> > m_rows; // 0x00
};

// FUNCTION: KNIGHTRIDER 0x004ddaf0
void CUnkCountedRow::Unk0x004ddaf0()
{
    if (m_rows.Count()) {
        m_rows.Clear(true);
    }
}

struct CUnkThreeTexts {
    DaviString m_first;                  // 0x00
    DaviString m_second;                 // 0x04
    DaviString m_third;                  // 0x08
    CDaviRCPtr<CUnkFreedItem> m_owner;   // 0x0c
};

class CUnkCallee0x00489640 {
public:
    void Unk0x00489640();

    char m_unk0x00[0x18];
    DaviArray<CUnkThreeTexts> m_rows; // 0x18
};

// FUNCTION: KNIGHTRIDER 0x00489640
void CUnkCallee0x00489640::Unk0x00489640()
{
    m_rows.Clear(false);
}

class CUnkListedSlots {
public:
    void Unk0x004d23b0(int p_value, int p_index); // sibling_shapes.cpp
};

class CUnkSlotTaker {
public:
    void Unk0x0045c090(int p_value);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0045c090
void CUnkSlotTaker::Unk0x0045c090(int p_value)
{
}
#pragma auto_inline(on)

struct CUnkTwelveBytes {
    int m_values[3];
};

struct CUnkSlotSource {
    CUnkTwelveBytes m_entries[13]; // 0x00
    int m_values[3];               // 0x9c
};

class CUnkSlotFiller {
public:
    void Unk0x004d25a0(CUnkSlotSource* p_source);

    char m_unk0x00[0x0c];
    int m_count;              // 0x0c
    int m_unk0x10;            // 0x10
    CUnkSlotTaker* m_takers[3]; // 0x14
};

// FUNCTION: KNIGHTRIDER 0x004d25a0
void CUnkSlotFiller::Unk0x004d25a0(CUnkSlotSource* p_source)
{
    for (int i = 0; i < m_count; i++) {
        reinterpret_cast<CUnkListedSlots*>(this)->Unk0x004d23b0(reinterpret_cast<int>(&p_source->m_entries[i]), i);
    }
    for (int j = 0; j < 3; j++) {
        m_takers[j]->Unk0x0045c090(p_source->m_values[j]);
    }
}

class CUnkBuiltThing {
public:
    CUnkBuiltThing(int p_value);

    char m_unk0x00[0x100];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x005ac8d0
CUnkBuiltThing::CUnkBuiltThing(int p_value)
{
}

class CUnkBuiltOwner {
public:
    CUnkBuiltThing* Unk0x004f7770(int p_value, int p_a, int p_b, int p_c);
    void Unk0x004f7670(CUnkBuiltThing* p_thing, int p_a, int p_b, int p_c);
};

// STUB: KNIGHTRIDER 0x004f7670
void CUnkBuiltOwner::Unk0x004f7670(CUnkBuiltThing* p_thing, int p_a, int p_b, int p_c)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004f7770
CUnkBuiltThing* CUnkBuiltOwner::Unk0x004f7770(int p_value, int p_a, int p_b, int p_c)
{
    CUnkBuiltThing* thing = new CUnkBuiltThing(p_value);
    Unk0x004f7670(thing, p_a, p_b, p_c);
    return thing;
}

struct CUnkDrawContext {
    char m_unk0x00[0x0c];
    int m_target; // 0x0c
};

class CUnkPassDrawer {
public:
    void Unk0x005110d0(int p_a, int p_b, CUnkDrawContext* p_context);
    void Unk0x00511070(int p_target);
    void Unk0x00510cd0(int p_a, int p_b, CUnkDrawContext* p_context);
    void Unk0x00510f10(CUnkDrawContext* p_context);

    char m_unk0x00[0x0d];
    bool m_visible; // 0x0d
    char m_unk0x0e[0x1c - 0x0e];
    int m_built; // 0x1c
    char m_unk0x20[0x5c - 0x20];
    bool m_always; // 0x5c
    bool m_after;  // 0x5d
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00511070
void CUnkPassDrawer::Unk0x00511070(int p_target)
{
}

// STUB: KNIGHTRIDER 0x00510cd0
void CUnkPassDrawer::Unk0x00510cd0(int p_a, int p_b, CUnkDrawContext* p_context)
{
}

// STUB: KNIGHTRIDER 0x00510f10
void CUnkPassDrawer::Unk0x00510f10(CUnkDrawContext* p_context)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x005110d0
void CUnkPassDrawer::Unk0x005110d0(int p_a, int p_b, CUnkDrawContext* p_context)
{
    if (!m_built) {
        Unk0x00511070(p_context->m_target);
    }
    if (m_always || m_visible) {
        Unk0x00510cd0(p_a, p_b, p_context);
    }
    if (m_after) {
        Unk0x00510f10(p_context);
    }
}

class CDaviGameObjectAnimationPropertyBase : public CDaviObjectVirtual {
public:
    CDaviGameObjectAnimationPropertyBase();
    void operator delete(void* p_block, unsigned int p_size) { DaviMemory::Get()->Free(p_block, p_size); }

    int m_unk0x04;
    CDaviRCPtr<CDaviRC> m_target; // 0x08
    char m_unk0x0c[0x1c - 0x0c];
};

// Only here so that the compiler writes the table and the deleting destructor.
CDaviGameObjectAnimationPropertyBase::CDaviGameObjectAnimationPropertyBase()
{
}

// SYNTHETIC: KNIGHTRIDER 0x004b8660
// CDaviGameObjectAnimationPropertyBase::`scalar deleting destructor'

class CUnk0x0056f730 {
public:
    void Unk0x0056f730();
};

struct CUnkCarPart {
    int m_unk0x00[2];
    CUnk0x0056f730* m_sound; // 0x08
};

class CLeaf0x00485c40 {
public:
    int Unk0x00485c40(); // leaf_getters_50.cpp
};

class CUnk0x00430770 {
public:
    void Unk0x004b7740(int p_value, int p_on); // small_calls.cpp
};

class CUnkHorned {
public:
    void Unk0x004a5d20(int p_value, int p_on);

    char m_unk0x00[0x218];
    bool m_busy; // 0x218
    char m_unk0x219[0x264 - 0x219];
    CLeaf0x00485c40 m_row; // 0x264
};

#pragma auto_inline(off)
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004a5d20
void CUnkHorned::Unk0x004a5d20(int p_value, int p_on)
{
    if (!m_busy && !p_on) {
        reinterpret_cast<CUnkCarPart*>(m_row.Unk0x00485c40())->m_sound->Unk0x0056f730();
    }
    reinterpret_cast<CUnk0x00430770*>(this)->Unk0x004b7740(p_value, p_on);
}

class CFixedPropIntList {
public:
    unsigned int Unk0x00556ea0(); // fixed_property.cpp
};

class CUnkChild0x30 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void Unk0x30();
};

class CUnkParent {
public:
    void Unk0x0052c790(void* p_from, const DaviString& p_text);
    CFixedPropIntList* Held() const { return m_has ? m_held : 0; }

    char m_unk0x00[0x94];
    bool m_has; // 0x94
    char m_unk0x95[3];
    CFixedPropIntList* m_held; // 0x98
};

// FUNCTION: KNIGHTRIDER 0x0052c790
void CUnkParent::Unk0x0052c790(void* p_from, const DaviString& p_text)
{
    if (Held()) {
        CUnkChild0x30* child = reinterpret_cast<CUnkChild0x30*>(Held()->Unk0x00556ea0());
        if (child) {
            child->Unk0x30();
        }
    }
    reinterpret_cast<CDaviGameObject*>(this)->Unk0x004b7570(p_from, p_text);
}

class CUnkHeardThing {
public:
    void Unk0x005711b0(int p_sound);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x005711b0
void CUnkHeardThing::Unk0x005711b0(int p_sound)
{
}
#pragma auto_inline(on)

class CUnkThreeHeard {
public:
    void Unk0x004802a0(CUnkHeardThing* p_listener);

    char m_unk0x00[0x90];
    int m_sounds[3]; // 0x90
    char m_unk0x9c[0xd4 - 0x9c];
    bool m_on; // 0xd4
};

// FUNCTION: KNIGHTRIDER 0x004802a0
void CUnkThreeHeard::Unk0x004802a0(CUnkHeardThing* p_listener)
{
    if (m_on) {
        for (int i = 0; i < 3; i++) {
            p_listener->Unk0x005711b0(m_sounds[i]);
        }
    }
}

class CUnkHeld : public CDaviRC {};

class CUnkCallee0x004be8a0 {
public:
    void Unk0x004be8a0(int p_unk, CDaviRCPtr<CUnkHeld> p_held); // small_methods2.cpp
};

class CAppGameStateLoading : public CUnkHeld {
public:
    CAppGameStateLoading(); // game_state_constructors.cpp

    char m_unk0x08[0x48 - 8];
};

class CUnkLoadStarter {
public:
    void Unk0x0040dcd0(int p_unused);
};

// Puts up the loading state.
// FUNCTION: KNIGHTRIDER 0x0040dcd0
void CUnkLoadStarter::Unk0x0040dcd0(int p_unused)
{
    reinterpret_cast<CUnkCallee0x004be8a0*>(this)->Unk0x004be8a0(2, new CAppGameStateLoading);
}

class CUnkSteps {
public:
    bool Unk0x004f6c60(); // leaf_methods_four.cpp
    void Unk0x0051ad00(float p_value);
    void Unk0x0051adb0(int p_step, int p_now);

    char m_unk0x00[0x118];
    float* m_limits; // 0x118
    int m_count;     // 0x11c
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0051adb0
void CUnkSteps::Unk0x0051adb0(int p_step, int p_now)
{
}
#pragma auto_inline(on)

// Takes the first step whose limit is above the size of the value.
// FUNCTION: KNIGHTRIDER 0x0051ad00
void CUnkSteps::Unk0x0051ad00(float p_value)
{
    float size = static_cast<float>(fabs(p_value));
    int step;
    for (step = 0; step < m_count - 1; step++) {
        if (m_limits[step] > size) {
            break;
        }
    }
    Unk0x0051adb0(step, 1);
}

class CVehicleDetectionPhantomObject {
public:
    CVehicleDetectionPhantomObject(void* p_unk, void* p_type, int p_owner, DaviString p_name);

    char m_unk0x00[0x100];
};

class CUnkPhantomMaker {
public:
    CVehicleDetectionPhantomObject* Unk0x0050d370(void* p_unk);

    char m_unk0x00[0x34];
    int m_owner;       // 0x34
    DaviString m_name; // 0x38
};

// FUNCTION: KNIGHTRIDER 0x0050d370
CVehicleDetectionPhantomObject* CUnkPhantomMaker::Unk0x0050d370(void* p_unk)
{
    return new CVehicleDetectionPhantomObject(p_unk, this, m_owner, m_name);
}

struct CUnkRttiNode {
    const char* m_name;
    CUnkRttiNode* m_base; // 0x04
};

class CUnkTypedNode {
public:
    virtual void v00();
    virtual CUnkRttiNode* Type();

    char m_unk0x04[0x10 - 4];
    CUnkTypedNode* m_next; // 0x10
    int m_value;           // 0x14
};

inline bool IsRttiKind(const CUnkRttiNode* p_type, const CUnkRttiNode* p_kind)
{
    while (p_type) {
        if (p_type == p_kind) {
            return true;
        }
        p_type = p_type->m_base;
    }
    return false;
}

class CUnk0x00530cd0 {
public:
    int Unk0x00530cd0(); // small_methods2.cpp
};

class CUnk0x0051e0a0;
extern CUnk0x0051e0a0 g_unk0x0065ad38; // deleting_destructors.cpp

class CUnkNode;

void* Unk0x004bac50(CUnkNode* p_node);

// Finds the extra data of one kind on a node and gives what it holds.
// FUNCTION: KNIGHTRIDER 0x004bac50
void* Unk0x004bac50(CUnkNode* p_node)
{
    CUnkTypedNode* data = reinterpret_cast<CUnkTypedNode*>(reinterpret_cast<CUnk0x00530cd0*>(p_node)->Unk0x00530cd0());
    while (data) {
        if (IsRttiKind(data->Type(), reinterpret_cast<const CUnkRttiNode*>(&g_unk0x0065ad38))) {
            break;
        }
        data = data->m_next;
    }
    if (data) {
        return reinterpret_cast<void*>(data->m_value);
    }
    return 0;
}

class CAppGameStatePlaying : public CUnkHeld {
public:
    CAppGameStatePlaying(int p_unk); // game_state_constructors.cpp

    char m_unk0x08[0x3c - 8];
};

struct CUnkRaceSetup {
    char m_unk0x00[0x8c];
    int m_mode; // 0x8c
};

struct CUnkRaceRoot {
    char m_unk0x00[0x3ac];
    CUnkRaceSetup* m_setup; // 0x3ac
};

struct CUnkStartEvent {
    int m_unk0x00[2];
    CUnkRaceRoot* m_root; // 0x08
};

class CUnkPlayStarter {
public:
    void Unk0x0040dd10(CUnkStartEvent* p_event);
};

// Puts up the playing state.
// FUNCTION: KNIGHTRIDER 0x0040dd10
void CUnkPlayStarter::Unk0x0040dd10(CUnkStartEvent* p_event)
{
    int mode = p_event->m_root->m_setup->m_mode;
    reinterpret_cast<CUnkCallee0x004be8a0*>(this)->Unk0x004be8a0(3, new CAppGameStatePlaying(mode));
}

class CUnkEngineUser {
public:
    void* Unk0x0050e040(void* p_owner);
    void Unk0x0051adf0(void* p_owner, void* p_sound, int p_id, int p_a, float p_volume, float p_pitch,
                       float p_range, int p_b);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0050e040
void* CUnkEngineUser::Unk0x0050e040(void* p_owner)
{
    return 0;
}

// STUB: KNIGHTRIDER 0x0051adf0
void CUnkEngineUser::Unk0x0051adf0(void* p_owner, void* p_sound, int p_id, int p_a, float p_volume, float p_pitch,
                                   float p_range, int p_b)
{
}
#pragma auto_inline(on)

class CUnkHornSounds {
public:
    void Unk0x005199b0(void* p_owner);

    char m_unk0x00[0x0c];
    CUnkEngineUser* m_player; // 0x0c
    char m_unk0x10[0x25 - 0x10];
    bool m_second; // 0x25
};

// FUNCTION: KNIGHTRIDER 0x005199b0
void CUnkHornSounds::Unk0x005199b0(void* p_owner)
{
    void* sound = m_player->Unk0x0050e040(p_owner);
    int id = 0x250;
    if (m_second) {
        id = 0x251;
    }
    m_player->Unk0x0051adf0(p_owner, sound, id, 0, 1.0f, 1.0f, 10000.0f, 1);
}

class CUnkItemSink {
public:
    void Unk0x004b5470(int p_item);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004b5470
void CUnkItemSink::Unk0x004b5470(int p_item)
{
}
#pragma auto_inline(on)

class CUnkTwoLists {
public:
    void Unk0x0051c5d0();

    int m_unk0x00;
    CUnkItemSink* m_sink; // 0x04
    char m_unk0x08[0x18 - 8];
    DaviArray<int> m_first;  // 0x18
    DaviArray<int> m_second; // 0x24
};

// Hands every item of both lists on.
// FUNCTION: KNIGHTRIDER 0x0051c5d0
void CUnkTwoLists::Unk0x0051c5d0()
{
    for (int i = 0; i < m_first.Count(); i++) {
        m_sink->Unk0x004b5470(m_first[i]);
    }
    for (int j = 0; j < m_second.Count(); j++) {
        m_sink->Unk0x004b5470(m_second[j]);
    }
}

class CUnkOwnedShape {
public:
    CUnkOwnedShape();
    ~CUnkOwnedShape();

    char m_unk0x00[0x94];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x005cef60
CUnkOwnedShape::CUnkOwnedShape()
{
}

// STUB: KNIGHTRIDER 0x005cf010
CUnkOwnedShape::~CUnkOwnedShape()
{
}
#pragma auto_inline(on)

class CUnkShapeHolder {
public:
    void Unk0x004cb660();

    char m_unk0x00[8];
    CUnkOwnedShape* m_shape; // 0x08
    char m_unk0x0c[8];
    bool m_fresh; // 0x14
};

// Makes a new shape in place of the old one.
// FUNCTION: KNIGHTRIDER 0x004cb660
void CUnkShapeHolder::Unk0x004cb660()
{
    delete m_shape;
    m_shape = new CUnkOwnedShape;
    m_fresh = true;
}

class CUnkSwitchReader {
public:
    void Unk0x00426e00(int p_unused, const DaviString& p_value);

    char m_unk0x00[0x11c];
    bool m_on; // 0x11c
};

// Reads "ON" or "OFF".
// FUNCTION: KNIGHTRIDER 0x00426e00
void CUnkSwitchReader::Unk0x00426e00(int p_unused, const DaviString& p_value)
{
    if (!_stricmp(p_value.Text(), "ON")) {
        m_on = true;
    }
    else if (!_stricmp(p_value.Text(), "OFF")) {
        m_on = false;
    }
}

struct CUnkStep0x04 {
    int m_unk0x00;
    float m_passed; // 0x04
};

struct CUnkRate {
    char m_unk0x00[0x18];
    float m_interval; // 0x18
};

class CUnkRepeating {
public:
    void Unk0x004f7ef0(int p_value, CUnkStep0x04* p_step);
    void Unk0x004f7f50(int p_value);

    char m_unk0x00[0x0c];
    CUnkRate* m_rate; // 0x0c
    char m_unk0x10[0x20 - 0x10];
    float m_left; // 0x20
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004f7f50
void CUnkRepeating::Unk0x004f7f50(int p_value)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004f7ef0
void CUnkRepeating::Unk0x004f7ef0(int p_value, CUnkStep0x04* p_step)
{
    if (reinterpret_cast<int&>(m_left) == 0xbf800000) {
        Unk0x004f7f50(p_value);
        m_left = 0.0f;
        return;
    }
    float passed = p_step->m_passed;
    m_left -= passed;
    if (m_left < 0.0f) {
        Unk0x004f7f50(p_value);
        m_left += m_rate->m_interval;
    }
}

class CUnkPooled {
public:
    void Unk0x004df070();
};

class CDaviObjectNoCopy {
public:
    virtual ~CDaviObjectNoCopy(); // deleting_destructors.cpp
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004df070
void CUnkPooled::Unk0x004df070()
{
}
#pragma auto_inline(on)

class CUnkThreeParts {
public:
    void Unk0x004ca480();

    char m_unk0x00[0x1c];
    char m_base[0x0c];     // 0x1c
    CUnkPooled m_pool;     // 0x28
    char m_unk0x29[0x48 - 0x29];
    DaviArray<int> m_list; // 0x48
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004ca480
void CUnkThreeParts::Unk0x004ca480()
{
    m_pool.Unk0x004df070();
    m_list.Clear(true);
    reinterpret_cast<CDaviObjectNoCopy*>(m_base)->CDaviObjectNoCopy::~CDaviObjectNoCopy();
}
#pragma auto_inline(on)

class CUnkStepper {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void Unk0x0c(int p_value);

    char m_unk0x04[0x0c - 4];
    bool m_active; // 0x0c
};

class CUnkStepperSet {
public:
    void Unk0x004c6f00(int p_value);
    void Unk0x004c6dc0(); // stepper_set_gather.cpp

    char m_unk0x00[0x10];
    DaviArray<CUnkStepper*> m_steppers; // 0x10
};

#pragma auto_inline(off)
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004c6f00
void CUnkStepperSet::Unk0x004c6f00(int p_value)
{
    int count = m_steppers.Count();
    for (int i = 0; i < count; i++) {
        if (m_steppers[i]->m_active) {
            m_steppers[i]->Unk0x0c(p_value);
        }
    }
    Unk0x004c6dc0();
}

class CUnkEngineVoice {
public:
    void Unk0x0056f700(int p_unk);
};

class CameraStaticEffect {
public:
    void Unk0x004884d0();
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0056f700
void CUnkEngineVoice::Unk0x0056f700(int p_unk)
{
}

// STUB: KNIGHTRIDER 0x0056f730
void CUnk0x0056f730::Unk0x0056f730()
{
}

// STUB: KNIGHTRIDER 0x004884d0
void CameraStaticEffect::Unk0x004884d0()
{
}
#pragma auto_inline(on)

class CUnkDashboard {
public:
    void Unk0x00407310(int p_unused, int p_state);

    char m_unk0x00[0x50];
    CUnkEngineVoice* m_voice; // 0x50
    char m_unk0x54[0x68 - 0x54];
    CameraStaticEffect* m_lamps[3]; // 0x68
};

// FUNCTION: KNIGHTRIDER 0x00407310
void CUnkDashboard::Unk0x00407310(int p_unused, int p_state)
{
    if (p_state == 1) {
        m_voice->Unk0x0056f700(4);
        reinterpret_cast<CUnk0x0056f730*>(m_voice)->Unk0x0056f730();
        m_lamps[0]->Unk0x004884d0();
        m_lamps[1]->Unk0x004884d0();
        m_lamps[2]->Unk0x004884d0();
    }
}

class CUnkOwnedByPool {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void Unk0x24(int p_free);
};

void Unk0x0044b2a0(void* p_block);

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0044b2a0
void Unk0x0044b2a0(void* p_block)
{
}
#pragma auto_inline(on)

class CUnkNamedBlock {
public:
    void Unk0x004cb060();

    DaviString m_name; // 0x00
    char m_unk0x04[0x0c - 4];
    CUnkOwnedByPool* m_object; // 0x0c
    void* m_block;             // 0x10
    bool m_ready;              // 0x14
};

// FUNCTION: KNIGHTRIDER 0x004cb060
void CUnkNamedBlock::Unk0x004cb060()
{
    if (m_object) {
        m_object->Unk0x24(1);
        m_object = 0;
    }
    if (m_block) {
        Unk0x0044b2a0(m_block);
        m_block = 0;
    }
    m_ready = false;
    m_name.~DaviString();
}

extern CUnk0x0051e0a0 g_unk0x0065bc00; // deleting_destructors.cpp

class CUnkKindHolder {
public:
    int Unk0x004e29b0();

    char m_unk0x00[0x18];
    CUnkKindObject* m_object; // 0x18
};

// FUNCTION: KNIGHTRIDER 0x004e29b0
int CUnkKindHolder::Unk0x004e29b0()
{
    CUnkKindObject* found = CastKind(&g_unk0x0065bc00, m_object);
    if (found) {
        return *reinterpret_cast<int*>(reinterpret_cast<char*>(found) + 0x110);
    }
    return 0;
}

class CDaviIniFile;
class CDaviSettingList;

class CUnkEffectProperties {
public:
    void Unk0x004e9930(void* p_unk, CDaviSettingList* p_list); // effect_and_level_forwards.cpp
};

class CUnk0x004e97d0 {
public:
    void Unk0x004e97d0(void* p_unk, CDaviIniFile* p_file); // sound_settings.cpp
};

void Unk0x004e97a0(void* p_unk, CDaviIniFile* p_file); // effect_and_level_forwards.cpp
void Unk0x004e9200(CDaviGameState* p_node, int p_unk); // effect_factory_methods.cpp

class CUnkEffectSetup {
public:
    void Unk0x004e95a0(void* p_unk, void* p_file);
    void Unk0x004e9830(void* p_unk, void* p_file);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004e9830
void CUnkEffectSetup::Unk0x004e9830(void* p_unk, void* p_file)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004e95a0
void CUnkEffectSetup::Unk0x004e95a0(void* p_unk, void* p_file)
{
    Unk0x004e9830(p_unk, p_file);
    reinterpret_cast<CUnkEffectProperties*>(this)->Unk0x004e9930(p_unk, static_cast<CDaviSettingList*>(p_file));
    reinterpret_cast<CUnk0x004e97d0*>(this)->Unk0x004e97d0(p_unk, static_cast<CDaviIniFile*>(p_file));
    Unk0x004e97a0(p_unk, static_cast<CDaviIniFile*>(p_file));
    Unk0x004e9200(static_cast<CDaviGameState*>(p_unk), 0);
}

class CUnkScriptSpeaker {
public:
    CUnkScriptSpeaker();
    void Unk0x004e83e0();

    char m_unk0x00[0x50];
};

extern CUnkScriptSpeaker* g_unk0x0065bbf0; // mission_compiler.cpp

inline CUnkScriptSpeaker* Unk0x0065bbf0Speaker()
{
    if (!g_unk0x0065bbf0) {
        g_unk0x0065bbf0 = new CUnkScriptSpeaker;
    }
    return g_unk0x0065bbf0;
}

class CSndEngine {
public:
    void Unk0x004d2f20(); // sound_engine_destructor.cpp
    void Unk0x004d2ec0();
    CSndEngine(); // leaf_constructors_engine.cpp

    char m_unk0x00[0x1c];
    DaviArray<class CUnkEngineSound*> m_sounds; // 0x1c
    char m_unk0x28[0x50 - 0x28];
};

class CUnkFormSlider {
public:
    void Unk0x0053b9e0(); // menu_sound_plays.cpp
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004e83e0
void CUnkScriptSpeaker::Unk0x004e83e0()
{
}
#pragma auto_inline(on)

class CMenuSoundManager {
public:
    bool Unk0x0053b750();
};

// FUNCTION: KNIGHTRIDER 0x0053b750
bool CMenuSoundManager::Unk0x0053b750()
{
    reinterpret_cast<CUnkFormSlider*>(this)->Unk0x0053b9e0();
    Unk0x0065bbf0Speaker()->Unk0x004e83e0();
    reinterpret_cast<CSndEngine*>(g_unk0x0065b5f4)->Unk0x004d2f20();
    reinterpret_cast<CSndEngine*>(g_unk0x0065b5f4)->Unk0x004d2ec0();
    return true;
}

class CListenerObject;
extern CListenerObject g_listenerObject; // listener_object.cpp

class CUnkOwnedThing {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void Unk0x10(int p_free);
};

class CUnkListenedBody {
public:
    void Unk0x00449ec0(CUnkOwnedThing* p_thing);
    void Unk0x00449f00(CListenerObject* p_listener);

    char m_unk0x00[0xa4];
    int m_unk0xa4; // 0xa4
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00449ec0
void CUnkListenedBody::Unk0x00449ec0(CUnkOwnedThing* p_thing)
{
}

// STUB: KNIGHTRIDER 0x00449f00
void CUnkListenedBody::Unk0x00449f00(CListenerObject* p_listener)
{
}
#pragma auto_inline(on)

class CUnkBodyUser {
public:
    void Unk0x004cc770();

    char m_unk0x00[0x0c];
    CUnkListenedBody* m_body; // 0x0c
    char m_unk0x10[0x20 - 0x10];
    CUnkOwnedThing* m_thing; // 0x20
};

// FUNCTION: KNIGHTRIDER 0x004cc770
void CUnkBodyUser::Unk0x004cc770()
{
    m_body->Unk0x00449ec0(m_thing);
    m_body->Unk0x00449f00(&g_listenerObject);
    if (m_thing) {
        m_thing->Unk0x10(1);
        m_thing = 0;
    }
    m_body->m_unk0xa4 = 0;
}

struct CUnkFilterNames {
    const char* m_section;
    const char* m_general;
    const char* m_kitt;
};

// GLOBAL: KNIGHTRIDER 0x0064349c
// g_unk0x0064349c
CUnkFilterNames g_unk0x0064349c = {"CollisionFilter", "CollideWithGeneralVehicles", "CollideWithKittVehicle"};

int Unk0x004b9ac0(); // trivial_methods.cpp

class CUnkFilterReader {
public:
    int Unk0x0052e880(CUnkIniBools* p_file);
};

// Reads which vehicles a thing collides with.
// FUNCTION: KNIGHTRIDER 0x0052e880
int CUnkFilterReader::Unk0x0052e880(CUnkIniBools* p_file)
{
    int flags = Unk0x004b9ac0();
    bool general = p_file->Unk0x004dbe50(g_unk0x0064349c.m_section, g_unk0x0064349c.m_general, true);
    bool kitt = p_file->Unk0x004dbe50(g_unk0x0064349c.m_section, g_unk0x0064349c.m_kitt, true);
    if (!general) {
        flags |= 0x10;
    }
    if (!kitt) {
        flags |= 8;
    }
    return flags;
}

class CDaviNiObjectIterator {
public:
    CDaviNiObjectIterator();
    virtual void Unk0x00() {}
    virtual ~CDaviNiObjectIterator() {}

    DaviArray<CDaviRCPtr<CUnkFreedItem> > m_found; // 0x04
};

// Only here so that the compiler writes the table and the deleting destructor.
// VTABLE: KNIGHTRIDER 0x0060e5e0
// class CDaviNiObjectIterator

CDaviNiObjectIterator::CDaviNiObjectIterator()
{
}

// Shared with the other iterators.
// SYNTHETIC: KNIGHTRIDER 0x004c0280
// CDaviNiObjectIterator::`scalar deleting destructor'

class CUnkDrivenList {
public:
    int Unk0x0050ddc0() const; // tiny_methods3.cpp
};

class CUnkTargetKeeper {
public:
    void Unk0x0050dcc0(void* p_driver); // menu_pages_and_goal_steps.cpp
};

class CUnkSeat {
public:
    void Unk0x0050db10(void* p_driver);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0050db10
void CUnkSeat::Unk0x0050db10(void* p_driver)
{
}
#pragma auto_inline(on)

class CUnkSeated {
public:
    bool Unk0x00524a60(CUnkSeat* p_seat, int p_limit);

    char m_unk0x00[0x1a0];
    CUnkSeat* m_seat; // 0x1a0
};

// Moves to another seat if few enough sit there.
// FUNCTION: KNIGHTRIDER 0x00524a60
bool CUnkSeated::Unk0x00524a60(CUnkSeat* p_seat, int p_limit)
{
    bool taken = false;
    if (m_seat != p_seat) {
        if (!p_seat || reinterpret_cast<CUnkDrivenList*>(p_seat)->Unk0x0050ddc0() < p_limit) {
            if (m_seat) {
                reinterpret_cast<CUnkTargetKeeper*>(m_seat)->Unk0x0050dcc0(this);
            }
            m_seat = p_seat;
            if (p_seat) {
                p_seat->Unk0x0050db10(this);
                taken = true;
            }
        }
    }
    return taken;
}

class CUnkSeatWish {
public:
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2();
    virtual void Unk3();
    virtual void Unk4();
    virtual void Unk5();
    virtual void Unk6();
    virtual void Unk7();
    virtual void Unk8();
    virtual void Unk9();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual int Limit();

    void Unk0x005264f0(int p_unused);

    char m_unk0x04[0x0c - 0x04];
    CUnkSeated* m_seated; // 0x0c
    CUnkSeat* m_wanted;   // 0x10
};

// Gives up the wish when the move to the wanted seat is not possible.
// FUNCTION: KNIGHTRIDER 0x005264f0
void CUnkSeatWish::Unk0x005264f0(int p_unused)
{
    CUnkSeat* wanted = m_wanted;
    CUnkSeated* seated = m_seated;
    if (!seated->Unk0x00524a60(wanted, Limit())) {
        m_wanted = 0;
    }
}

class CUnk0x00433130 {
public:
    int Unk0x00433130(float* p_difference); // leaf_methods_updates.cpp
};

class CUnk0x004330e0 {
public:
    void Unk0x004330e0(int p_value); // small_math.cpp
};

class CUnkPlayerStrategy {
public:
    void Unk0x0050bdf0(int p_unk); // driver_and_wheel_methods.cpp
};

struct CUnkGearSettings {
    char m_unk0x00[0xe0];
    int m_manual; // 0xe0
};

struct CUnkDriverRecord {
    char m_unk0x00[0x270];
    CUnkGearSettings* m_gears; // 0x270
};

struct CUnkDriverLink {
    char m_unk0x00[8];
    CUnkDriverRecord* m_record; // 0x08
};

class CUnkGearShifter {
public:
    void Unk0x00433080(int p_time);
    void Unk0x00433180(int p_gear, float p_difference, int p_time);

    char m_unk0x00[0x28];
    CUnkDriverLink* m_driver; // 0x28
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00433180
void CUnkGearShifter::Unk0x00433180(int p_gear, float p_difference, int p_time)
{
}
#pragma auto_inline(on)

// Does not match yet: the original keeps the difference in the argument's place on the stack.
// FUNCTION: KNIGHTRIDER 0x00433080
void CUnkGearShifter::Unk0x00433080(int p_time)
{
    if (m_driver->m_record->m_gears->m_manual) {
        float difference = 0.0f;
        int gear = reinterpret_cast<CUnk0x00433130*>(this)->Unk0x00433130(&difference);
        Unk0x00433180(gear, difference, p_time);
        reinterpret_cast<CUnk0x004330e0*>(this)->Unk0x004330e0(p_time);
        reinterpret_cast<CUnkPlayerStrategy*>(this)->Unk0x0050bdf0(p_time);
    }
}

#pragma pack(push, 2)
struct CUnkTenBytes {
    int m_a;
    int m_b;
    short m_c;
};
#pragma pack(pop)

// TEMPLATE: KNIGHTRIDER 0x004b3f70
// DaviArray<CUnkTenBytes>::Reserve
template class DaviArray<CUnkTenBytes>;

bool Unk0x004b7ec0(bool p_value, const DaviString& p_word);

#pragma auto_inline(off)
// Applies the word of a command to a setting.
// Does not match yet: the original leaves the upper part of eax alone at the last return.
// FUNCTION: KNIGHTRIDER 0x004b7ec0
bool Unk0x004b7ec0(bool p_value, const DaviString& p_word)
{
    if (!_stricmp(p_word.Text(), "Collide")) {
        return p_value;
    }
    if (!_stricmp(p_word.Text(), "on")) {
        return !p_value;
    }
    if (!_stricmp(p_word.Text(), "off")) {
        return p_value;
    }
    return _stricmp(p_word.Text(), "toggle") == 0;
}
#pragma auto_inline(on)

class CUnkStateTarget : public CDaviRC {
public:
    void Unk0x0041de70(void* p_unk); // menu_and_state_forwards.cpp

    char m_unk0x08[0x14 - 8];
    bool m_wide; // 0x14
};

class CUnkTargetScreen {
public:
    void Unk0x00414290(void* p_event);
    void Unk0x004151c0(void* p_event);
    void Unk0x00414360(void* p_event);
    CDaviRCPtr<CUnkStateTarget> Target() const { return m_target; }

    char m_unk0x00[0x0c];
    CDaviRCPtr<CUnkStateTarget> m_target; // 0x0c
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004151c0
void CUnkTargetScreen::Unk0x004151c0(void* p_event)
{
}

// STUB: KNIGHTRIDER 0x00414360
void CUnkTargetScreen::Unk0x00414360(void* p_event)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00414290
void CUnkTargetScreen::Unk0x00414290(void* p_event)
{
    Target()->Unk0x0041de70(p_event);
    if (Target()->m_wide) {
        Unk0x004151c0(p_event);
        Unk0x00414360(p_event);
    }
}

class CUnkVehiclePart : public CDaviRC {
public:
    void Unk0x00490e50(void* p_unk);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00490e50
void CUnkVehiclePart::Unk0x00490e50(void* p_unk)
{
}
#pragma auto_inline(on)

struct CUnkVehicleAttachment {
    char m_unk0x00[0x08];
    CUnkVehiclePart* m_part; // 0x08
};

class CDaviGameObjectGraphicalVehicle {
public:
    void Unk0x00499540(void* p_unk);
    void Unk0x00494820(void* p_unk);
    void Unk0x004977a0(void* p_unk);
    void Unk0x004b74a0(void* p_unk);
    CDaviRCPtr<CUnkVehiclePart> Body() const { return m_body; }

    char m_unk0x00[0xc4];
    CDaviRCPtr<CUnkVehiclePart> m_body; // 0xc4
    char m_unk0xc8[0x3cc - 0xc8];
    CUnkVehiclePart* m_shadow; // 0x3cc
    char m_unk0x3d0[0x4ac - 0x3d0];
    DaviArray<CUnkVehicleAttachment*> m_first; // 0x4ac
    char m_unk0x4b8[0x4f8 - 0x4b8];
    DaviArray<CUnkVehicleAttachment*> m_second; // 0x4f8
};

// FUNCTION: KNIGHTRIDER 0x00494820
void CDaviGameObjectGraphicalVehicle::Unk0x00494820(void* p_unk)
{
    Body()->Unk0x00490e50(p_unk);
    m_shadow->Unk0x00490e50(p_unk);
    Unk0x004b74a0(p_unk);
}

class CUnkCallee0x00488630 {
public:
    bool Unk0x00488630(const DaviString* p_unk);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00488630
bool CUnkCallee0x00488630::Unk0x00488630(const DaviString* p_unk)
{
    return false;
}
#pragma auto_inline(on)

class CUnkColoured {
public:
    bool Unk0x004888b0(float p_a, float p_b, float p_c, float p_d);

    char m_unk0x00[0x1c];
    DaviString m_text; // 0x1c
    char m_unk0x20[0x4c - 0x20];
    float m_a; // 0x4c
    float m_b; // 0x50
    float m_c; // 0x54
    float m_d; // 0x58
    char m_unk0x5c[0x68 - 0x5c];
    bool m_changed; // 0x68
};

// Does not match yet: two registers are swapped.
// FUNCTION: KNIGHTRIDER 0x004888b0
bool CUnkColoured::Unk0x004888b0(float p_a, float p_b, float p_c, float p_d)
{
    bool result = true;
    if (p_a != m_a || p_b != m_b || p_c != m_c || p_d != m_d) {
        m_changed = result;
        m_a = p_a;
        m_b = p_b;
        m_c = p_c;
        m_d = p_d;
        result = reinterpret_cast<CUnkCallee0x00488630*>(this)->Unk0x00488630(&m_text);
    }
    return result;
}

struct CUnkThirteen {
    int m_values[13];
};

struct CUnkPlacedRecord {
    CUnkPlacedRecord(const CUnkPlacedRecord& p_other);

    CUnkTagged m_tag;    // 0x00
    int m_unk0x04;
    CUnkThirteen m_body; // 0x08
    bool m_first;        // 0x3c
    bool m_second;       // 0x3d
    int m_unk0x40;
    int m_unk0x44;
    int m_unk0x48;
    int m_unk0x4c;
    int m_unk0x50;
    CUnkThree m_place; // 0x54
};

// Does not match yet: one address is computed earlier.
// FUNCTION: KNIGHTRIDER 0x00518160
CUnkPlacedRecord::CUnkPlacedRecord(const CUnkPlacedRecord& p_other)
    : m_tag(p_other.m_tag), m_unk0x04(p_other.m_unk0x04), m_body(p_other.m_body), m_first(p_other.m_first),
      m_second(p_other.m_second), m_unk0x40(p_other.m_unk0x40), m_unk0x44(p_other.m_unk0x44),
      m_unk0x48(p_other.m_unk0x48), m_unk0x4c(p_other.m_unk0x4c), m_unk0x50(p_other.m_unk0x50),
      m_place(p_other.m_place)
{
}

class CUnk0x004e99b0 {
public:
    int Unk0x004e99a0(); // effect_updates.cpp
};

class CUnkTimedSound {
public:
    void Unk0x004ebc40(CUnkStep0x04* p_step);
    void Unk0x004ebba0();

    char m_unk0x00[0xc4];
    bool m_on; // 0xc4
    char m_unk0xc5[0xd4 - 0xc5];
    int m_sound; // 0xd4
    int m_unk0xd8;
    float m_limit;  // 0xdc
    float m_passed; // 0xe0
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004ebba0
void CUnkTimedSound::Unk0x004ebba0()
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004ebc40
void CUnkTimedSound::Unk0x004ebc40(CUnkStep0x04* p_step)
{
    if (m_on) {
        if (m_sound != -1) {
            m_passed += p_step->m_passed;
            if (m_passed > m_limit && !(m_limit < 0.0f)) {
                reinterpret_cast<CUnkSoundTable*>(g_unk0x0065b5f4)->m_sounds[m_sound]->Unk0x004d36b0();
            }
        }
        Unk0x004ebba0();
    }
    reinterpret_cast<CUnk0x004e99b0*>(this)->Unk0x004e99a0();
}

struct CUnkStoredTexts {
    CUnkStoredText* m_items;
    int m_count; // 0x04
};

class CUnkTextSaver {
public:
    void Unk0x004d2050(CUnkArchive* p_archive);
    void Unk0x0056c4a0(CUnkArchive* p_archive);
    int Count() const { return m_texts ? m_texts->m_count : 0; }

    char m_unk0x00[0xe0];
    CUnkStoredTexts* m_texts; // 0xe0
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0056c4a0
void CUnkTextSaver::Unk0x0056c4a0(CUnkArchive* p_archive)
{
}
#pragma auto_inline(on)

// Does not match yet: the original does not set the count to zero on its own branch.
// FUNCTION: KNIGHTRIDER 0x004d2050
void CUnkTextSaver::Unk0x004d2050(CUnkArchive* p_archive)
{
    Unk0x0056c4a0(p_archive);
    int count = Count();
    p_archive->m_out->Write(&count, 4);
    for (int i = 0; i < count; i++) {
        m_texts->m_items[i].Unk0x004d1db0(p_archive);
    }
}

class CDaviGameObjectWaypoint {
public:
    bool Unk0x004ab890(int p_unk); // scene_object_casts.cpp
};

bool Unk0x0051b580(CDaviGameObjectWaypoint* p_from, float p_distance, CDaviGameObjectWaypoint* p_to, float p_limit,
                  bool p_check, int p_id);

// FUNCTION: KNIGHTRIDER 0x0051b580
bool Unk0x0051b580(CDaviGameObjectWaypoint* p_from, float p_distance, CDaviGameObjectWaypoint* p_to, float p_limit,
                  bool p_check, int p_id)
{
    if (!p_to) {
        return true;
    }
    if (p_check && p_from->Unk0x004ab890(p_id) && !p_to->Unk0x004ab890(p_id)) {
        return true;
    }
    return p_distance * 0.95f > p_limit ? 1 : 0;
}

class CUnkClampedLevel {
public:
    void Unk0x004aac00(float p_level);

    char m_unk0x00[0x198];
    int m_level; // 0x198
};

// Keeps a level between 0 and 2 and stores it in 128ths.
// Does not match yet: the branches are laid out in another order.
// FUNCTION: KNIGHTRIDER 0x004aac00
void CUnkClampedLevel::Unk0x004aac00(float p_level)
{
    m_level = static_cast<int>((0.0f <= p_level ? (2.0f < p_level ? 2.0f : p_level) : 0.0f) * 128.0f);
}

class CUnkVehicleEngine {
public:
    void Unk0x004fe110();
    void Unk0x004fe220(); // vehicle_sound_switches.cpp
    void Unk0x004fe2c0(); // vehicle_sound_switches.cpp

    char m_unk0x00[0x64];
    DaviArray<int> m_playing; // 0x64
};

// Stops every sound that plays and forgets them.
// FUNCTION: KNIGHTRIDER 0x004fe110
void CUnkVehicleEngine::Unk0x004fe110()
{
    for (int i = 0; i < m_playing.Count(); i++) {
        reinterpret_cast<CUnkSoundTable*>(g_unk0x0065b5f4)->m_sounds[m_playing[i]]->Unk0x004d36b0();
    }
    m_playing.Clear(true);
}

// A row of numbers that grows as the original's Add, with everything put in place.
struct CUnkGrowingNumbers {
    void Add(const int& p_item)
    {
        if (m_count + 1 > m_capacity) {
            int extra = 1;
            int capacity = m_count + (m_count > extra ? m_count : extra);
            if (capacity > 0x1fffffff) {
                capacity = 0x1fffffff;
            }
            int* items = (int*) operator new(capacity * sizeof(int));
            int* to = items;
            int* end = m_items + m_count;
            for (int* from = m_items; from != end; from++) {
                new (to) int(*from);
                to++;
            }
            operator delete(m_items);
            m_items = items;
            m_capacity = capacity;
        }
        new (m_items + m_count) int(p_item);
        m_count++;
    }

    int* m_items;
    int m_count;
    int m_capacity;
};

class CUnkOrderSink {
public:
    void Unk0x004e5390(int p_item);
    void Unk0x004e4d90(int p_item);

    char m_unk0x00[0x7c];
    CUnkGrowingNumbers m_done; // 0x7c
    char m_unk0x88[0xc];
    CUnkGrowingNumbers m_items; // 0x94
    char m_unk0xa0[0xc];
    int m_pending; // 0xac
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004e5390
void CUnkOrderSink::Unk0x004e5390(int p_item)
{
    if (p_item) {
        m_items.Add(p_item);
    }
}

// FUNCTION: KNIGHTRIDER 0x004e4d90
void CUnkOrderSink::Unk0x004e4d90(int p_item)
{
    if (p_item) {
        m_done.Add(p_item);
        m_pending--;
    }
}
#pragma auto_inline(on)

class CUnkOrders {
public:
    void Unk0x004e59f0();
    void Unk0x004e5ab0(int p_index);
    void Unk0x004e5a50();

    char m_unk0x00[0x6c];
    CUnkOrderSink* m_sink; // 0x6c
    char m_unk0x70[0x27c - 0x70];
    DaviArray<int> m_waiting; // 0x27c
    char m_unk0x288[0x298 - 0x288];
    DaviArray<int> m_queued; // 0x298
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004e59f0
void CUnkOrders::Unk0x004e59f0()
{
    CUnkOrderSink* sink = m_sink;
    int count = m_waiting.Count();
    for (int i = 0; i < count; i++) {
        sink->Unk0x004e5390(m_waiting[i]);
    }
    m_waiting.Clear(true);
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004e5ab0
void CUnkOrders::Unk0x004e5ab0(int p_index)
{
    int item = m_queued[p_index];
    m_queued.Remove(p_index, 1);
    m_sink->Unk0x004e4d90(item);
}

// The property the adder makes; its constructor is in sound_input_and_control_constructors.cpp.
class CDaviInputProperty : public CDaviRC {
public:
    CDaviInputProperty(int p_unk1, int p_unk2) throw();

    char m_unk0x08[0x3c - 0x08];
};

CDaviRCPtr<CDaviRC>* Unk0x004c9460(CDaviRCPtr<CDaviRC>* p_first, CDaviRCPtr<CDaviRC>* p_last,
                                   CDaviRCPtr<CDaviRC>* p_to); // leaf_methods_twelve.cpp

// The pointer the adder holds while the row takes it.
struct CUnkAddedProperty {
    CUnkAddedProperty(CDaviRC* p_object) : m_object(p_object)
    {
        if (m_object) {
            m_object->AddRef();
        }
    }
    ~CUnkAddedProperty()
    {
        if (m_object) {
            m_object->Release();
        }
    }

    CDaviRC* m_object;
};

// The row of properties: it moves its pointers with a function of its own when it grows.
struct CUnkPropertyRow {
    void Add(const CUnkAddedProperty& p_item)
    {
        if (m_count + 1 > m_capacity) {
            int capacity = m_count + (m_count > 1 ? m_count : 1);
            if (capacity > 0x1fffffff) {
                capacity = 0x1fffffff;
            }
            CDaviRCPtr<CDaviRC>* items =
                reinterpret_cast<CDaviRCPtr<CDaviRC>*>(operator new(capacity * sizeof(CDaviRC*)));
            Unk0x004c9460(m_items, m_items + m_count, items);
            operator delete(m_items);
            m_capacity = capacity;
            m_items = items;
        }
        new (m_items + m_count) CDaviRCPtr<CDaviRC>(p_item.m_object);
        m_count++;
    }

    CDaviRCPtr<CDaviRC>* m_items; // 0x00
    int m_count;                  // 0x04
    int m_capacity;               // 0x08
};

class CUnkSettingAdder {
public:
    void Unk0x004c7960();
    void Unk0x004c8d10();
    void Unk0x004c6540(int p_setting);

    char m_unk0x00[0x80];
    int m_first;  // 0x80
    int m_second; // 0x84
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004c6540
void CUnkSettingAdder::Unk0x004c6540(int p_setting)
{
    CUnkAddedProperty added(new CDaviInputProperty(reinterpret_cast<int>(this), p_setting));
    reinterpret_cast<CUnkPropertyRow*>(reinterpret_cast<char*>(this) + 0x1c)->Add(added);
}
#pragma auto_inline(on)

extern int g_unk0x0063c9d0[];
extern int g_unk0x0063c9ec[]; // input_device_updates.cpp

// GLOBAL: KNIGHTRIDER 0x0063c9d0
// g_unk0x0063c9d0
int g_unk0x0063c9d0[7];

// FUNCTION: KNIGHTRIDER 0x004c7960
void CUnkSettingAdder::Unk0x004c7960()
{
    m_first = 7;
    int i;
    for (i = 0; i < m_first; i++) {
        Unk0x004c6540(g_unk0x0063c9d0[i]);
    }
    m_second = 32;
    for (i = 0; i < m_second; i++) {
        Unk0x004c6540(g_unk0x0063c9ec[i]);
    }
}

void Unk0x00520530(struct CUnkPlacedThing* p_thing, const struct CUnkTriple3& p_step); // small_vectors.cpp

struct CUnkTriple3 {
    CUnkTriple3() {}
    CUnkTriple3(float p_x, float p_y, float p_z) : m_x(p_x), m_y(p_y), m_z(p_z) {}

    float m_x;
    float m_y;
    float m_z;
};

struct CUnkPlacedThing {
    char m_unk0x00[0x2c];
    CUnkThirteen m_now;   // 0x2c
    CUnkThirteen m_drawn; // 0x60
};

void Unk0x00521650(CUnkPlacedThing* p_thing, const CUnkTriple3& p_from);

// Moves a thing by its distance from a point and remembers where it is.
// FUNCTION: KNIGHTRIDER 0x00521650
void Unk0x00521650(CUnkPlacedThing* p_thing, const CUnkTriple3& p_from)
{
    const CUnkTriple3& place = *reinterpret_cast<const CUnkTriple3*>(reinterpret_cast<char*>(p_thing) + 0x50);
    CUnkTriple3 step(place.m_x - p_from.m_x, place.m_y - p_from.m_y, place.m_z - p_from.m_z);
    CUnkTriple3 copy = step;
    Unk0x00520530(p_thing, copy);
    p_thing->m_drawn = p_thing->m_now;
}

class CUnkHornedCar {
public:
    void Unk0x0040ac50(int p_unused, int p_state);

    char m_unk0x00[0x14];
    int m_listener; // 0x14
    char m_unk0x18[4];
    CameraStaticEffect* m_left;  // 0x1c
    CameraStaticEffect* m_right; // 0x20
    char m_unk0x24[4];
    CUnkEngineVoice* m_alarm; // 0x28
    CUnkHeardThing* m_horn;   // 0x2c
    char m_unk0x30[0x50 - 0x30];
    bool m_on; // 0x50
    char m_unk0x51[7];
    bool m_heard; // 0x58
};

// Silences the horn, the lights and the alarm.
// FUNCTION: KNIGHTRIDER 0x0040ac50
void CUnkHornedCar::Unk0x0040ac50(int p_unused, int p_state)
{
    if (m_on && p_state == 1) {
        reinterpret_cast<CUnk0x0056f730*>(m_horn)->Unk0x0056f730();
        reinterpret_cast<CUnk0x0056f730*>(m_horn)->Unk0x0056f730();
        m_left->Unk0x004884d0();
        m_right->Unk0x004884d0();
        if (m_heard) {
            m_horn->Unk0x005711b0(m_listener);
            m_heard = false;
        }
        if (m_alarm) {
            m_alarm->Unk0x0056f700(4);
            reinterpret_cast<CUnk0x0056f730*>(m_alarm)->Unk0x0056f730();
        }
    }
}

struct CUnkPlayFlags {
    bool m_on; // 0x00
    char m_unk0x01[4];
    bool m_muted;  // 0x05
    bool m_placed; // 0x06
};

class CUnkPlayedVoice : public CUnkFreedItem {};

class CUnkVoiceTaker {
public:
    void Unk0x004af6a0(CDaviRCPtr<CUnkPlayedVoice> p_voice, int p_unused);
    void Unk0x004ab210(CUnkPlayedVoice* p_voice);

    char m_unk0x00[0x2c];
    CUnkPlayFlags* m_flags; // 0x2c
    char m_unk0x30[8];
    int* m_velocity; // 0x38
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004ab210
void CUnkVoiceTaker::Unk0x004ab210(CUnkPlayedVoice* p_voice)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004af6a0
void CUnkVoiceTaker::Unk0x004af6a0(CDaviRCPtr<CUnkPlayedVoice> p_voice, int p_unused)
{
    CUnkPlayFlags* flags = m_flags;
    if (flags->m_on && flags->m_placed && !flags->m_muted) {
        Unk0x004ab210(p_voice.Get());
    }
    else {
        int* velocity = m_velocity;
        velocity[0] = 0;
        velocity[1] = 0;
        velocity[2] = 0;
    }
    reinterpret_cast<CUnk0x0056f730*>(p_voice.Get())->Unk0x0056f730();
}

class CUnkLazyPage : public CDaviRC {
public:
    CUnkLazyPage(int p_unk);

    char m_unk0x08[0xc0 - 8];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0048bad0
CUnkLazyPage::CUnkLazyPage(int p_unk)
{
}
#pragma auto_inline(on)

class CUnkPageOwner {
public:
    CDaviRCPtr<CUnkLazyPage> Unk0x0040b680(int p_unused);

    char m_unk0x00[0x28];
    CDaviRCPtr<CUnkLazyPage> m_page; // 0x28
};

// Gives the page, making it the first time.
// FUNCTION: KNIGHTRIDER 0x0040b680
CDaviRCPtr<CUnkLazyPage> CUnkPageOwner::Unk0x0040b680(int p_unused)
{
    if (!m_page.Get()) {
        m_page = new CUnkLazyPage(0);
    }
    return m_page;
}

extern DaviString g_unk0x0065b630; // static_names_merged.cpp

// GLOBAL: KNIGHTRIDER 0x0063e664
// g_unk0x0063e664
bool g_unk0x0063e664 = true;

// Appends a line to the error log; the first line of a run starts it anew.
// FUNCTION: KNIGHTRIDER 0x004de4d0
void Unk0x004de4d0(const char* p_text)
{
    const char* name = g_unk0x0065b630.Text();
    FILE* file;
    if (g_unk0x0063e664) {
        g_unk0x0063e664 = false;
        file = fopen(name, "w");
    }
    else {
        file = fopen(name, "a");
    }
    if (file) {
        fwrite(p_text, 1, strlen(p_text), file);
        fwrite("\n", 1, 1, file);
        fclose(file);
    }
}

class CUnkStateOwner418300 {
public:
    void Unk0x00418300(void* p_unk); // menu_and_state_forwards.cpp
};

class CUnkSixWay {
public:
    void Unk0x00418da0(void* p_unk);
    void Unk0x004181c0(void* p_unk);
    void Unk0x00418400(void* p_unk);
    void Unk0x004186f0(void* p_unk);
    void Unk0x004188b0(void* p_unk);
    void Unk0x00418c20(void* p_unk);

    char m_unk0x00[0x10];
    int m_kind; // 0x10
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004181c0
void CUnkSixWay::Unk0x004181c0(void* p_unk)
{
}

// STUB: KNIGHTRIDER 0x00418400
void CUnkSixWay::Unk0x00418400(void* p_unk)
{
}

// STUB: KNIGHTRIDER 0x004186f0
void CUnkSixWay::Unk0x004186f0(void* p_unk)
{
}

// STUB: KNIGHTRIDER 0x004188b0
void CUnkSixWay::Unk0x004188b0(void* p_unk)
{
}

// STUB: KNIGHTRIDER 0x00418c20
void CUnkSixWay::Unk0x00418c20(void* p_unk)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00418da0
void CUnkSixWay::Unk0x00418da0(void* p_unk)
{
    switch (m_kind) {
    case 1:
        Unk0x004181c0(p_unk);
        break;
    case 2:
        reinterpret_cast<CUnkStateOwner418300*>(this)->Unk0x00418300(p_unk);
        break;
    case 3:
        Unk0x00418400(p_unk);
        break;
    case 4:
        Unk0x004186f0(p_unk);
        break;
    case 5:
        Unk0x004188b0(p_unk);
        break;
    case 6:
        Unk0x00418c20(p_unk);
        break;
    }
}

class CUnkPurged {
public:
    virtual ~CUnkPurged();

    int m_refCount; // 0x04
    int m_next;     // 0x08
};

struct CUnkPurgeResult {
    CUnkPurgeResult(int p_freed, int p_kept) : m_freed(p_freed), m_kept(p_kept) {}

    int m_freed;
    int m_kept;
};

class CUnkPurgeList {
public:
    CUnkPurgeResult Unk0x0048b830();

    DaviArray<CUnkPurged*> m_items;
};

// Frees every item that is not referred to and empties the list.
// FUNCTION: KNIGHTRIDER 0x0048b830
CUnkPurgeResult CUnkPurgeList::Unk0x0048b830()
{
    int freed = 0;
    int kept = 0;
    for (int i = 0; i < m_items.Count(); i++) {
        CUnkPurged* item = m_items[i];
        item->m_next = 0;
        if (item->m_refCount == 0) {
            freed++;
            delete item;
        }
        else {
            kept++;
        }
    }
    m_items.Clear(true);
    return CUnkPurgeResult(freed, kept);
}

struct CUnkSixInts {
    int m_values[6];
};

CUnkSixInts* Unk0x004df9a0(const CUnkSixInts& p_value, int p_count, CUnkSixInts* p_out);

// Fills memory with copies of a value and gives the end.
// FUNCTION: KNIGHTRIDER 0x004df9a0
CUnkSixInts* Unk0x004df9a0(const CUnkSixInts& p_value, int p_count, CUnkSixInts* p_out)
{
    for (; p_count-- > 0; p_out++) {
        if (p_out) {
            *p_out = p_value;
        }
    }
    return p_out;
}

struct CUnkNamedSlot {
    int m_unk0x00;
    DaviString m_name; // 0x04
    CDaviRCPtr<CUnkFreedItem> m_item;
    char m_unk0x0c[0x0c];
};

void Unk0x00518d40(CUnkNamedSlot* p_first, CUnkNamedSlot* p_last);

// FUNCTION: KNIGHTRIDER 0x00518d40
void Unk0x00518d40(CUnkNamedSlot* p_first, CUnkNamedSlot* p_last)
{
    for (; p_first != p_last; p_first++) {
        p_first->~CUnkNamedSlot();
    }
}

class CLeaf0x004d73e0 {
public:
    bool Unk0x004d73e0(int p_unk); // leaf_getters_100.cpp
    void Unk0x004d72f0(int p_unk);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004d72f0
void CLeaf0x004d73e0::Unk0x004d72f0(int p_unk)
{
}
#pragma auto_inline(on)

struct CUnkSoundBank;
CUnkSoundBank* Unk0x004d6cc0(); // voice_factory.cpp

class CUnkStoppingSound {
public:
    void Unk0x004d2fc0();
    void Unk0x004d3000(int p_a, int p_b, float p_level);
    bool IsStarted() const { return m_started; }

    char m_unk0x00[0x38];
    bool m_started; // 0x38
};

// FUNCTION: KNIGHTRIDER 0x004d2fc0
void CUnkStoppingSound::Unk0x004d2fc0()
{
    if (IsStarted() && reinterpret_cast<CLeaf0x004d73e0*>(Unk0x004d6cc0())->Unk0x004d73e0(0) && IsStarted()) {
        reinterpret_cast<CLeaf0x004d73e0*>(Unk0x004d6cc0())->Unk0x004d72f0(0);
    }
}

class CUnkPhysicalObject {
public:
    void Unk0x004cd160(char p_unk); // listener_object.cpp
};

class CUnkPhantomBody {
public:
    void Unk0x00449ca0(bool p_unk); // maker_factory_methods.cpp
    void Unk0x00449d10();
    void Unk0x00449fc0();
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00449d10
void CUnkPhantomBody::Unk0x00449d10()
{
}

// STUB: KNIGHTRIDER 0x00449fc0
void CUnkPhantomBody::Unk0x00449fc0()
{
}
#pragma auto_inline(on)

class CUnkSolidSwitch {
public:
    void Unk0x004cd180(bool p_on);

    char m_unk0x00[0x0c];
    CUnkPhantomBody* m_body; // 0x0c
};

// Does not match yet: the original widens the flag before the second call.
// FUNCTION: KNIGHTRIDER 0x004cd180
void CUnkSolidSwitch::Unk0x004cd180(bool p_on)
{
    reinterpret_cast<CUnkPhysicalObject*>(this)->Unk0x004cd160(p_on);
    m_body->Unk0x00449ca0(p_on);
    CUnkPhantomBody* body = m_body;
    if (p_on) {
        body->Unk0x00449d10();
    }
    else {
        body->Unk0x00449fc0();
    }
}

class CUnk0x00502af0 {
public:
    CUnk0x00502af0();

    bool m_recalcNormals; // 0x00
    bool m_lights;        // 0x01
    bool m_particles;     // 0x02
    bool m_morphing;      // 0x03
    bool m_shadows;       // 0x04
    bool m_fixed;         // 0x05
    bool m_unk0x06;
    bool m_unk0x07;
    bool m_unk0x08;
    bool m_damageModel;      // 0x09
    bool m_envMaps;          // 0x0a
    bool m_surfaces;         // 0x0b
    int m_scratchCount;      // 0x0c
    DaviString m_scratchIni; // 0x10
    float m_interval;        // 0x14
    float m_last;            // 0x18
};

extern CUnk0x00502af0* g_unk0x0065bcc8; // name_table_lookups.cpp

inline CUnk0x00502af0* Unk0x0065bcc8Options()
{
    if (!g_unk0x0065bcc8) {
        g_unk0x0065bcc8 = new CUnk0x00502af0;
    }
    return g_unk0x0065bcc8;
}

struct CUnkShownSpeed {
    char m_unk0x00[0x28];
    float m_speed; // 0x28
};

class CUnkSpeedSource {
public:
    float Unk0x004ffc30();

    char m_unk0x00[0x100];
    CUnkShownSpeed** m_shown; // 0x100
};

// FUNCTION: KNIGHTRIDER 0x004ffc30
float CUnkSpeedSource::Unk0x004ffc30()
{
    if (Unk0x0065bcc8Options()->m_fixed) {
        return 9.0f;
    }
    return (*m_shown)->m_speed;
}

class CLeaf0x00490050 {
public:
    CLeaf0x00490050* Unk0x00490050(class CRefCounted* p_unk); // leaf_getters_100c.cpp
};

class CUnkSceneNode {
public:
    virtual ~CUnkSceneNode();

    void AddRef() { m_refs++; }
    void Release()
    {
        if (--m_refs == 0) {
            delete this;
        }
    }

    void Unk0x0056af70(float p_time, bool p_unk); // maker_factory_methods.cpp

    int m_refs; // 0x04
};

class CUnkSceneEvent {
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    virtual void Unused03();
    virtual void Unused04();
    virtual void Unused05();
    virtual void Unused06();
    virtual void Unused07();
    virtual void Unused08();
    virtual void Unused09();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual void Unk0x60(int p_unk, int p_on);

    int m_refCount; // 0x04
    char m_unk0x08[0x10];
    CUnkSceneNode* m_scene; // 0x18
};

bool Unk0x0048deb0(CDaviRCPtr<CUnkSceneNode> p_scene, CDaviGameState* p_node);

class CUnkEventPasser {
public:
    bool Unk0x004b75e0(bool p_pass, int p_unk);

    char m_unk0x00[0x98];
    CUnkSceneEvent* m_target; // 0x98
};

// FUNCTION: KNIGHTRIDER 0x004b75e0
bool CUnkEventPasser::Unk0x004b75e0(bool p_pass, int p_unk)
{
    CUnkSceneEvent* target = reinterpret_cast<CUnkSceneEvent*>(m_target);
    if (target) {
        CUnkSceneNode* scene = target->m_scene;
        if (scene && Unk0x0048deb0(CDaviRCPtr<CUnkSceneNode>(scene), reinterpret_cast<CDaviGameState*>(target))) {
            if (p_pass) {
                reinterpret_cast<CUnkSceneEvent*>(scene)->Unk0x60(p_unk, 1);
            }
            return true;
        }
    }
    return false;
}

class CUnkTwinNames {
public:
    void Unk0x0040ad30();

    char m_unk0x00[0x1c];
    CUnkCallee0x00488630* m_first;  // 0x1c
    CUnkCallee0x00488630* m_second; // 0x20
};

// Clears the word of both lights.
#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x0040ad30
void CUnkTwinNames::Unk0x0040ad30()
{
    {
        DaviString word("");
        m_first->Unk0x00488630(&word);
    }
    {
        DaviString word("");
        m_second->Unk0x00488630(&word);
    }
}
#pragma auto_inline(on)

class CUnkTaggedWorker {
public:
    void Unk0x004f5e90(int p_a, int p_b, int p_c, int p_d);

    char m_unk0x00[0x10];
    int m_tag; // 0x10
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004f5e90
void CUnkTaggedWorker::Unk0x004f5e90(int p_a, int p_b, int p_c, int p_d)
{
}
#pragma auto_inline(on)

class CUnkWorkers {
public:
    void Unk0x004f7810(int p_tag, int p_a, int p_b, int p_c, int p_d);

    char m_unk0x00[0x64];
    DaviArray<CUnkTaggedWorker*> m_workers; // 0x64
};

// FUNCTION: KNIGHTRIDER 0x004f7810
void CUnkWorkers::Unk0x004f7810(int p_tag, int p_a, int p_b, int p_c, int p_d)
{
    for (int i = 0; i < m_workers.Count(); i++) {
        if (m_workers[i]->m_tag == p_tag) {
            m_workers[i]->Unk0x004f5e90(p_a, p_b, p_c, p_d);
        }
    }
}

class CUnkWideThing {
public:
    CUnkWideThing(int p_value);

    char m_unk0x00[0x100];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x005af990
CUnkWideThing::CUnkWideThing(int p_value)
{
}
#pragma auto_inline(on)

class CUnkWideOwner {
public:
    CUnkWideThing* Unk0x004f77c0(int p_value, int p_a, int p_b, int p_c);
};

// FUNCTION: KNIGHTRIDER 0x004f77c0
CUnkWideThing* CUnkWideOwner::Unk0x004f77c0(int p_value, int p_a, int p_b, int p_c)
{
    CUnkWideThing* thing = new CUnkWideThing(p_value);
    reinterpret_cast<CUnkBuiltOwner*>(this)->Unk0x004f7670(reinterpret_cast<CUnkBuiltThing*>(thing), p_a, p_b, p_c);
    return thing;
}

class CUnkSmallThing {
public:
    CUnkSmallThing();

    char m_unk0x00[0x10];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00609f20
CUnkSmallThing::CUnkSmallThing()
{
}
#pragma auto_inline(on)

class CUnk0x0060a290 {
public:
    void* Unk0x0060a290(void* p_unk); // method_forwards2.cpp
    CUnkSmallThing* Unk0x0060a250();
};

// FUNCTION: KNIGHTRIDER 0x0060a250
CUnkSmallThing* CUnk0x0060a290::Unk0x0060a250()
{
    CUnkSmallThing* thing = new CUnkSmallThing;
    Unk0x0060a290(thing);
    return thing;
}

class CUnkEmbeddedPart {
public:
    ~CUnkEmbeddedPart();

    char m_unk0x00[0x250];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0056f440
CUnkEmbeddedPart::~CUnkEmbeddedPart()
{
}
#pragma auto_inline(on)

class CUnkHolderOfParts {
public:
    ~CUnkHolderOfParts();

    char m_unk0x00[0x08];
    CDaviRCPtr<CUnkFreedItem> m_first; // 0x08
    char m_unk0x0c[0x20 - 0x0c];
    CUnkEmbeddedPart m_part;          // 0x20
    CDaviRCPtr<CUnkFreedItem> m_last; // 0x270
};

// FUNCTION: KNIGHTRIDER 0x005ffa70
CUnkHolderOfParts::~CUnkHolderOfParts()
{
}

class CUnkLastDropper {
public:
    void Unk0x0051c590();

    char m_unk0x00[0x0c];
    DaviArray<int> m_items; // 0x0c
};

// Does not match yet: the original works out the two ends once.
// FUNCTION: KNIGHTRIDER 0x0051c590
void CUnkLastDropper::Unk0x0051c590()
{
    m_items.Remove(m_items.Count() - 1, 1);
}

class CUnkSteppedParts {
public:
    void Unk0x004f0ec0(bool p_value); // effect_updates.cpp
};

bool Unk0x004b7ec0(bool p_value, const DaviString& p_word);

class CUnkToggledParts {
public:
    void Unk0x004f0b90(int p_a, int p_b);
    const DaviString& Unk0x004e9960(int p_b);
    void Unk0x004e90d0(int p_from, const DaviString& p_name);

    char m_unk0x00[0xc4];
    bool m_on; // 0xc4
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004e9960
const DaviString& CUnkToggledParts::Unk0x004e9960(int p_b)
{
    return *static_cast<DaviString*>(0);
}

#pragma auto_inline(on)

// Switches the parts when the word asks for the other state.
// Does not match yet: the original passes a byte to the switching function.
// FUNCTION: KNIGHTRIDER 0x004f0b90
void CUnkToggledParts::Unk0x004f0b90(int p_a, int p_b)
{
    const DaviString& word = Unk0x004e9960(p_b);
    bool on = m_on;
    if (Unk0x004b7ec0(on, word)) {
        reinterpret_cast<CUnkSteppedParts*>(this)->Unk0x004f0ec0(!m_on);
        Unk0x004e90d0(p_a, word);
    }
}

extern int g_unk0x0063ca70[];
extern int g_unk0x0063ca98[]; // input_device_updates.cpp

// GLOBAL: KNIGHTRIDER 0x0063ca70
// g_unk0x0063ca70
int g_unk0x0063ca70[10];

// FUNCTION: KNIGHTRIDER 0x004c8d10
void CUnkSettingAdder::Unk0x004c8d10()
{
    m_second = 10;
    int i;
    for (i = 0; i < m_second; i++) {
        Unk0x004c6540(g_unk0x0063ca70[i]);
    }
    m_first = 4;
    for (i = 0; i < m_first; i++) {
        Unk0x004c6540(g_unk0x0063ca98[i]);
    }
}

struct CUnkLabelled {
    int m_unk0x00;
    DaviString m_label; // 0x04
};

class CUnkLabelSet {
public:
    void Unk0x004de1f0();

    int m_unk0x00;
    DaviArray<CUnkLabelled*> m_labels; // 0x04
};

// FUNCTION: KNIGHTRIDER 0x004de1f0
void CUnkLabelSet::Unk0x004de1f0()
{
    for (int i = 0; i < m_labels.Count(); i++) {
        delete m_labels[i];
    }
    m_labels.Clear(true);
}

class CGameScore : public CDaviRC {
public:
    CGameScore();

    char m_unk0x08[0x18];
};

class CFixedProperty : public CDaviRC {
public:
    DaviString* Unk0x0043fcb0(); // fixed_property.cpp
};

class CUnkScoresBase {
public:
    CUnkScoresBase();
    virtual ~CUnkScoresBase() {}

    int m_unk0x04;
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0053a700
CUnkScoresBase::CUnkScoresBase()
{
}
#pragma auto_inline(on)

// VTABLE: KNIGHTRIDER 0x00616704
class CHighscores : public CUnkScoresBase {
public:
    CHighscores();
    virtual ~CHighscores();

    DaviArray<CDaviRCPtr<CFixedProperty> > m_unk0x08; // 0x08
    CDaviRCPtr<CGameScore> m_score;                   // 0x14
};

// FUNCTION: KNIGHTRIDER 0x00531b00
CHighscores::CHighscores()
{
    m_score = new CGameScore;
}

// Does not match yet: the two loops over the scores are written the other way around.
// FUNCTION: KNIGHTRIDER 0x00531b70
CHighscores::~CHighscores()
{
    m_unk0x08.Clear(false);
    m_score = 0;
}

int Unk0x00484500(); // leaf_methods_four.cpp

class CUnk0x00502b50 {
public:
    void Unk0x00502b50(CDaviIniDiskFile* p_file); // settings_loaders.cpp
};

#pragma auto_inline(off)
// Sets the options of the vehicles and reads them from the application's file.
// FUNCTION: KNIGHTRIDER 0x00502af0
CUnk0x00502af0::CUnk0x00502af0()
    : m_recalcNormals(true), m_lights(true), m_particles(true), m_morphing(true), m_shadows(true), m_fixed(false),
      m_unk0x06(false), m_unk0x07(false), m_unk0x08(false), m_damageModel(true), m_envMaps(true), m_surfaces(true),
      m_scratchCount(3), m_scratchIni("scratch_particles.ini"), m_interval(0.0f), m_last(0.0f)
{
    reinterpret_cast<CUnk0x00502b50*>(this)->Unk0x00502b50(reinterpret_cast<CDaviIniDiskFile*>(
        reinterpret_cast<CUnk0x00483ec0*>(Unk0x00484500())->Unk0x00483ec0()));
}
#pragma auto_inline(on)

struct CUnkKeyedText {
    int m_key;
    DaviString m_name; // 0x04
};

struct CUnkKeyedTexts {
    CUnkKeyedText* m_items;
    int m_count; // 0x04
};

class NiDaviPhysicsStreamable {
public:
    bool Unk0x004d2150(void* p_unk);
    CUnkKeyedText* Unk0x004d2020(int p_index) const;
    int Count() const { return !m_texts ? 0 : m_texts->m_count; }

    char m_unk0x00[0xe0];
    CUnkKeyedTexts* m_texts; // 0xe0
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004d2020
CUnkKeyedText* NiDaviPhysicsStreamable::Unk0x004d2020(int p_index) const
{
    return 0;
}
#pragma auto_inline(on)

// Whether two tables hold the same keys and names in the same order.
// FUNCTION: KNIGHTRIDER 0x004d2150
bool NiDaviPhysicsStreamable::Unk0x004d2150(void* p_unk)
{
    const NiDaviPhysicsStreamable* other = static_cast<const NiDaviPhysicsStreamable*>(p_unk);
    if (Count() != other->Count()) {
        return false;
    }
    for (int i = 0; i < Count(); i++) {
        CUnkKeyedText* mine = Unk0x004d2020(i);
        CUnkKeyedText* theirs = other->Unk0x004d2020(i);
        if (mine->m_key == theirs->m_key && mine->m_name == theirs->m_name) {
            continue;
        }
        return false;
    }
    return true;
}

class CUnkHeardList {
public:
    void Unk0x004caf70();
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004caf70
void CUnkHeardList::Unk0x004caf70()
{
}
#pragma auto_inline(on)

class CUnkManyLists {
public:
    void Unk0x004c9fb0();

    char m_unk0x00[0x20];
    DaviArray<int> m_first;  // 0x20
    DaviArray<int> m_second; // 0x2c
    char m_three[0x9c - 0x38]; // 0x38
    char m_owned[0xb0 - 0x9c]; // 0x9c
    char m_heard[0xd8 - 0xb0]; // 0xb0
    char m_listsB[0x108 - 0xd8]; // 0xd8
    char m_listsA[4];            // 0x108
};

// FUNCTION: KNIGHTRIDER 0x004c9fb0
void CUnkManyLists::Unk0x004c9fb0()
{
    m_first.Clear(false);
    m_second.Clear(false);
    reinterpret_cast<CUnkThreeListsA*>(m_listsA)->~CUnkThreeListsA();
    reinterpret_cast<CUnkThreeListsB*>(m_listsB)->~CUnkThreeListsB();
    reinterpret_cast<CUnkHeardList*>(m_heard)->Unk0x004caf70();
    reinterpret_cast<CDaviObjectNoCopy*>(m_owned)->CDaviObjectNoCopy::~CDaviObjectNoCopy();
    reinterpret_cast<CUnkThreeParts*>(m_three)->Unk0x004ca480();
    m_second.Clear(true);
    m_first.Clear(true);
}

class CUnkSessionHolder {
public:
    void Unk0x005534e0();
    void Unk0x005533b0(CDaviRC* p_session);

    char m_unk0x00[0x28];
    CDaviRCPtr<CDaviRC> m_session; // 0x28
    char m_unk0x2c[0x44 - 0x2c];
    DaviArray<CDaviRCPtr<CDaviRC> > m_players; // 0x44
    char m_unk0x50[0x75 - 0x50];
    bool m_joined; // 0x75
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x005533b0
void CUnkSessionHolder::Unk0x005533b0(CDaviRC* p_session)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x005534e0
void CUnkSessionHolder::Unk0x005534e0()
{
    Unk0x005533b0(m_session.Get());
    m_session = static_cast<CDaviRC*>(0);
    m_players.Clear(false);
    m_joined = false;
}

class CUnkSceneNodeTimer {
public:
    void Unk0x0056b1f0();
    void Unk0x0056b5b0();
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0056b1f0
void CUnkSceneNodeTimer::Unk0x0056b1f0()
{
}

// STUB: KNIGHTRIDER 0x0056b5b0
void CUnkSceneNodeTimer::Unk0x0056b5b0()
{
}
#pragma auto_inline(on)

class CUnkIdleOwner {
public:
    CUnkIdleOwner* m_unk0x00[6];
    int m_busy; // 0x18
};

struct CUnkIdleEntry {
    char m_unk0x00[0x20];
    CUnkIdleOwner* m_owner; // 0x20
};

class CUnkIdleSink {
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    virtual void Unused03();
    virtual void Unused04();
    virtual void Unused05();
    virtual void Unused06();
    virtual void Unused07();
    virtual void Unused08();
    virtual void Unused09();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual void Unused24();
    virtual void Unused25();
    virtual void Unused26();
    virtual void Unused27();
    virtual void Unused28();
    virtual void Unused29();
    virtual void Unused30();
    virtual void Unused31();
    virtual void Unused32();
    virtual void Unused33();
    virtual void Unused34();
    virtual void Unused35();
    virtual void Unused36();
    virtual void Unused37();
    virtual void Unused38();
    virtual void Unk0x9c(CUnkIdleOwner* p_owner, int p_unk);
};

class CUnkIdleSweeper {
public:
    int Unk0x004aefb0();

    char m_unk0x00[0x08];
    DaviArray<CUnkIdleEntry*> m_entries; // 0x08
    char m_unk0x14[0x20 - 0x14];
    CUnkIdleSink* m_sink; // 0x20
};

// Hands every idle owner back and gives how many there were.
// FUNCTION: KNIGHTRIDER 0x004aefb0
int CUnkIdleSweeper::Unk0x004aefb0()
{
    int count = 0;
    for (int i = 0; i < m_entries.Count(); i++) {
        CUnkIdleOwner* owner = m_entries[i]->m_owner;
        if (!owner->m_busy) {
            m_sink->Unk0x9c(owner, 0);
            count++;
        }
    }
    CUnkIdleSink* sink = m_sink;
    reinterpret_cast<CUnkSceneNode*>(sink)->Unk0x0056af70(0.0f, true);
    reinterpret_cast<CUnkSceneNodeTimer*>(m_sink)->Unk0x0056b1f0();
    reinterpret_cast<CUnkSceneNodeTimer*>(m_sink)->Unk0x0056b5b0();
    return count;
}

struct CUnkDisplayChoice;
struct CUnkDisplayDevice;

class CUnk0x00484eb0 {
public:
    int Unk0x00484eb0(CUnkDisplayChoice* p_choice, CUnkDisplayDevice** p_device, int* p_width, int* p_height);
    int Unk0x004852d0(CUnkDisplayChoice* p_choice);
};

// FUNCTION: KNIGHTRIDER 0x004852d0
int CUnk0x00484eb0::Unk0x004852d0(CUnkDisplayChoice* p_choice)
{
    CUnkDisplayDevice* device = 0;
    int width;
    int height;
    return Unk0x00484eb0(p_choice, &device, &width, &height);
}

struct CUnkPoolEntry16;
CUnkPoolEntry16* Unk0x006079a0(int p_count); // leaf_methods_one.cpp

class CUnkPoolSource {
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unk0x08(void* p_a, int p_count);

    char m_unk0x04[8];
    unsigned short m_vertices; // 0x0c

    unsigned short Vertices() const { return m_vertices; }
};

class CUnkPooledCopy {
public:
    void Unk0x006079d0(CUnkPoolSource* p_source, int p_unk);
    void Unk0x00607a00(void* p_a, int p_count, int p_unk);
    CUnkPoolSource* Unk0x00602c00();
    void Unk0x00607a40(int p_unk);

    CUnkPoolSource* m_source;   // 0x00
    CUnkPoolEntry16* m_entries; // 0x04
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00602c00
CUnkPoolSource* CUnkPooledCopy::Unk0x00602c00()
{
    return 0;
}

// STUB: KNIGHTRIDER 0x00607a40
void CUnkPooledCopy::Unk0x00607a40(int p_unk)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x006079d0
void CUnkPooledCopy::Unk0x006079d0(CUnkPoolSource* p_source, int p_unk)
{
    m_source = p_source;
    m_entries = Unk0x006079a0(p_source->Vertices());
    Unk0x00607a40(p_unk);
}

// FUNCTION: KNIGHTRIDER 0x00607a00
void CUnkPooledCopy::Unk0x00607a00(void* p_a, int p_count, int p_unk)
{
    m_source = Unk0x00602c00();
    m_entries = Unk0x006079a0(p_count);
    m_source->Unk0x08(p_a, p_count);
    Unk0x00607a40(p_unk);
}

class CUnkSoundList {
public:
    bool Unk0x004d6030(void* p_a, int p_unk, void* p_b);
    void Unk0x004d62d0(); // voice_controls.cpp

    char m_unk0x00[0x40];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004d6030
bool CUnkSoundList::Unk0x004d6030(void* p_a, int p_unk, void* p_b)
{
    return false;
}
#pragma auto_inline(on)

class CUnkPlayedList {
public:
    bool Unk0x004fc2d0(int p_unk);

    char m_unk0x00[0x38];
    bool m_ready; // 0x38
    char m_unk0x39[0xbc - 0x39];
    CUnkSoundList m_sounds; // 0xbc
    int m_first;            // 0xfc
    int m_second;           // 0x100
    char m_unk0x104[0x19e - 0x104];
    bool m_on; // 0x19e
};

// Does not match yet: the original returns separately after the failed start.
// FUNCTION: KNIGHTRIDER 0x004fc2d0
bool CUnkPlayedList::Unk0x004fc2d0(int p_unk)
{
    bool done = m_ready;
    if (done) {
        done = m_on;
        if (done) {
            CUnkSoundList* sounds = &m_sounds;
            done = sounds->Unk0x004d6030(&m_first, p_unk, &m_second);
            if (done) {
                sounds->Unk0x004d62d0();
                return true;
            }
        }
    }
    return done;
}

// FUNCTION: KNIGHTRIDER 0x004977a0
void CDaviGameObjectGraphicalVehicle::Unk0x004977a0(void* p_unk)
{
    Body()->Unk0x00490e50(p_unk);
    Unk0x004b74a0(p_unk);
    m_shadow->Unk0x00490e50(p_unk);
}

// Updates the body and everything that is attached to it.
// Does not match yet: the original copies and releases the body by calls.
// FUNCTION: KNIGHTRIDER 0x00499540
void CDaviGameObjectGraphicalVehicle::Unk0x00499540(void* p_unk)
{
    Body()->Unk0x00490e50(p_unk);
    Unk0x004b74a0(p_unk);
    for (int i = 0; i < m_first.Count(); i++) {
        m_first[i]->m_part->Unk0x00490e50(p_unk);
    }
    for (int j = 0; j < m_second.Count(); j++) {
        m_second[j]->m_part->Unk0x00490e50(p_unk);
    }
}

// FUNCTION: KNIGHTRIDER 0x004e5a50
void CUnkOrders::Unk0x004e5a50()
{
    CUnkOrderSink* sink = m_sink;
    int count = m_queued.Count();
    for (int i = 0; i < count; i++) {
        sink->Unk0x004e4d90(m_queued[i]);
    }
    m_queued.Clear(true);
    Unk0x004e59f0();
}

class CEffectTextureJitter : public CDaviRC {
public:
    CEffectTextureJitter(); // member_constructors2.cpp

    char m_unk0x08[0x18];
};

class CUnkJitterSettings {
public:
    void Unk0x004f9a00(IniSection* p_section);
};

class CUnk0x004f99e0 {
public:
    void Unk0x004f99e0(); // small_forwards.cpp
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004f9a00
void CUnkJitterSettings::Unk0x004f9a00(IniSection* p_section)
{
}
#pragma auto_inline(on)

class CUnkJitterOwner {
public:
    void Unk0x004f6ed0(int p_unused, CDaviIniFile* p_file);

    char m_unk0x00[0x2c];
    CDaviRCPtr<CEffectTextureJitter> m_jitter; // 0x2c
};

// FUNCTION: KNIGHTRIDER 0x004f6ed0
void CUnkJitterOwner::Unk0x004f6ed0(int p_unused, CDaviIniFile* p_file)
{
    m_jitter = new CEffectTextureJitter;
    IniSection* section = p_file->FindSection("ParticleTextureJitter");
    if (section) {
        reinterpret_cast<CUnkJitterSettings*>(m_jitter.Get())->Unk0x004f9a00(section);
    }
    else {
        reinterpret_cast<CUnk0x004f99e0*>(m_jitter.Get())->Unk0x004f99e0();
    }
}

extern const float g_unk0x0060e420; // float_constants.cpp

class CUnkFader {
public:
    virtual void Unused00();
    virtual void Unk0x04(float p_passed);

    void Unk0x00602110(float p_passed);

    int m_unk0x04;
    int m_state;      // 0x08
    float m_rise;     // 0x0c
    float m_fall;     // 0x10
    char m_unk0x14[8];
    float m_level; // 0x1c
};

// Raises or lowers the level between 0 and 1.
// FUNCTION: KNIGHTRIDER 0x00602110
void CUnkFader::Unk0x00602110(float p_passed)
{
    if (m_state == 1) {
        m_level += p_passed * m_rise;
    }
    if (m_state == 3) {
        m_level -= p_passed * m_fall;
    }
    if (m_level > 0.0f) {
        if (m_level >= g_unk0x0060e420) {
            m_state = 2;
            m_level = 1.0f;
        }
    }
    else {
        m_level = 0.0f;
    }
    Unk0x04(p_passed);
}

class CLeaf0x00512b60 {
public:
    void Unk0x00512b60(); // leaf_getters_100b.cpp
};

class CUnkImpactKeeper {
public:
    void Unk0x00504a80(float p_time, const CUnkThree& p_place, bool p_play);
    void Unk0x00504b00(float p_time, const CUnkThree& p_place);

    char m_unk0x00[0x110];
    int m_state; // 0x110
    char m_unk0x114[0x118 - 0x114];
    char m_voice[0x1bc - 0x118]; // 0x118
    float m_strongest;           // 0x1bc
    char m_unk0x1c0[8];
    CUnkThree m_place; // 0x1c8
    bool m_hit;        // 0x1d4
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00504b00
void CUnkImpactKeeper::Unk0x00504b00(float p_time, const CUnkThree& p_place)
{
}
#pragma auto_inline(on)

// Keeps the strongest impact and plays it when asked.
// FUNCTION: KNIGHTRIDER 0x00504a80
void CUnkImpactKeeper::Unk0x00504a80(float p_time, const CUnkThree& p_place, bool p_play)
{
    if (p_time > m_strongest) {
        m_strongest = p_time;
        m_hit = true;
        m_place = p_place;
    }
    if (m_state == 1 && p_play) {
        Unk0x00504b00(p_time, p_place);
        reinterpret_cast<CLeaf0x00512b60*>(m_voice)->Unk0x00512b60();
    }
}

struct CUnkSixFields {
    CUnkSixFields& operator=(const CUnkSixFields& p_other)
    {
        m_a = p_other.m_a;
        m_b = p_other.m_b;
        m_c = p_other.m_c;
        m_d = p_other.m_d;
        m_e = p_other.m_e;
        m_f = p_other.m_f;
        return *this;
    }

    int m_a;
    int m_b;
    int m_c;
    int m_d;
    int m_e;
    int m_f;
};

void Unk0x004df9e0(const CUnkSixFields* p_value, int p_count, CUnkSixFields* p_out);

// Writes a value a number of times one after the other.
// FUNCTION: KNIGHTRIDER 0x004df9e0
void Unk0x004df9e0(const CUnkSixFields* p_value, int p_count, CUnkSixFields* p_out)
{
    for (; p_count-- > 0; p_out++) {
        *p_out = *p_value;
    }
}

class CUnk0x00413f00 {
public:
    void Unk0x00413f00(char p_unk); // trivial_methods.cpp
};

class CUnkStateScreen {
public:
    void Unk0x00414a50(void* p_unk);
    void Unk0x00415180();
    void Unk0x00414d10(void* p_unk);
    void Unk0x00414c80(int p_step);
    CDaviRCPtr<CUnkStateTarget> State() const { return m_shown; }

    char m_unk0x00[0x0c];
    CDaviRCPtr<CUnkStateTarget> m_shown; // 0x0c
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00415180
void CUnkStateScreen::Unk0x00415180()
{
}

// STUB: KNIGHTRIDER 0x00414d10
void CUnkStateScreen::Unk0x00414d10(void* p_unk)
{
}
#pragma auto_inline(on)

// Does not match yet: the original keeps the argument in a register.
// FUNCTION: KNIGHTRIDER 0x00414a50
void CUnkStateScreen::Unk0x00414a50(void* p_unk)
{
    State().Get()->Unk0x0041de70(p_unk);
    bool wide = State().Get()->m_wide;
    if (wide) {
        Unk0x00415180();
        reinterpret_cast<CUnk0x00413f00*>(this)->Unk0x00413f00(1);
    }
    Unk0x00414d10(p_unk);
}

class CUnkLazyLists {
public:
    void* Unk0x004c5660();
    void Unk0x004c56b0(int p_unk);
    void Unk0x004c5320(int p_item);

    int m_source; // 0x00
    char m_unk0x04[4];
    int m_result; // 0x08
    int m_count;  // 0x0c
    char m_unk0x10[4];
    DaviArray<int> m_pending; // 0x14
    bool m_loaded;            // 0x20
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004c5320
void CUnkLazyLists::Unk0x004c5320(int p_item)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004c5660
void* CUnkLazyLists::Unk0x004c5660()
{
    if (!m_loaded) {
        Unk0x004c56b0(m_source);
        m_loaded = true;
    }
    if (!m_count) {
        for (int i = 0; i < m_pending.Count(); i++) {
            Unk0x004c5320(m_pending[i]);
        }
    }
    return &m_result;
}

class CUnkSteppedEffect {
public:
    void Unk0x004f4d10(int p_unk);
    void Unk0x004f48f0(int p_unk);

    char m_unk0x00[0xc4];
    bool m_on; // 0xc4
    char m_unk0xc5[0xd8 - 0xc5];
    int m_pending; // 0xd8
    char m_unk0xdc[4];
    class CUnkStepRunner* m_runner; // 0xe0
};

class CUnkStepRunner {
public:
    virtual void Unused00();
    virtual void Unk0x04(int p_unk);

    char m_unk0x04[0x70 - 4];
    bool m_checks; // 0x70
};

class CUnkTreeNode {
public:
    void Unk0x004b7a60(); // leaf_methods_ten.cpp
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004f48f0
void CUnkSteppedEffect::Unk0x004f48f0(int p_unk)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004f4d10
void CUnkSteppedEffect::Unk0x004f4d10(int p_unk)
{
    if (m_on) {
        m_runner->Unk0x04(p_unk);
        Unk0x004f48f0(p_unk);
    }
    reinterpret_cast<CUnk0x004e99b0*>(this)->Unk0x004e99a0();
    CUnkStepRunner* runner = m_runner;
    if (runner->m_checks && reinterpret_cast<CUnkSteps*>(runner)->Unk0x004f6c60() && !m_pending) {
        reinterpret_cast<CUnkTreeNode*>(this)->Unk0x004b7a60();
    }
}

struct CameraTargetState;

class CDaviCameraPropertyStatic {
public:
    CameraTargetState* Unk0x004076e0(void* p_unk); // camera_property_static_base.h
};

struct CUnkWordCarrier {
    char m_unk0x00[0x14];
    char m_words[8]; // 0x14
};

struct CUnkWordedState {
    char m_unk0x00[0x494];
    CUnkWordCarrier* m_carrier; // 0x494
};

class CUnkWordedCamera {
public:
    void Unk0x00435250(void* p_unk);

    char m_unk0x00[0x10];
    CUnkCallee0x00488630* m_first;  // 0x10
    CUnkCallee0x00488630* m_second; // 0x14
};

// FUNCTION: KNIGHTRIDER 0x00435250
void CUnkWordedCamera::Unk0x00435250(void* p_unk)
{
    CUnkWordCarrier* carrier = reinterpret_cast<CUnkWordedState*>(
                                   reinterpret_cast<CDaviCameraPropertyStatic*>(this)->Unk0x004076e0(p_unk))
                                   ->m_carrier;
    m_first->Unk0x00488630(reinterpret_cast<const DaviString*>(carrier->m_words));
    m_second->Unk0x00488630(reinterpret_cast<const DaviString*>(carrier->m_words + 4));
}

class CUnkDriveParser {
public:
    int Unk0x00519f60(const DaviString& p_word, int p_unk);
};

class CUnk0x005194f0;
CUnk0x005194f0* NewUnk0x00519890(int p_first, int p_second); // two_argument_factories.cpp

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x00519f60
int CUnkDriveParser::Unk0x00519f60(const DaviString& p_word, int p_unk)
{
    int result = 0;
    if (strcmpi(p_word.Text(), "Drive") == 0) {
        result = reinterpret_cast<int>(NewUnk0x00519890(p_unk, reinterpret_cast<int>(this)));
    }
    return result;
}
#pragma auto_inline(on)

class CUnkSinkState {
public:
    void Unk0x004afb60();
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004afb60
void CUnkSinkState::Unk0x004afb60()
{
}
#pragma auto_inline(on)

struct CUnkSinkOwner {
    char m_unk0x00[0x20];
    CUnkIdleSink* m_sink; // 0x20
    char m_unk0x24[0x34 - 0x24];
    CUnkIdleOwner* m_owner; // 0x34
};

class CUnkSinkUser {
public:
    void Unk0x004b07a0();

    char m_unk0x00[0x14];
    CUnkSinkOwner* m_held; // 0x14
};

// FUNCTION: KNIGHTRIDER 0x004b07a0
void CUnkSinkUser::Unk0x004b07a0()
{
    CUnkSinkOwner* held = m_held;
    held->m_sink->Unk0x9c(held->m_owner, 0);
    reinterpret_cast<CUnkSceneNode*>(held->m_sink)->Unk0x0056af70(0.0f, true);
    reinterpret_cast<CUnkSceneNodeTimer*>(held->m_sink)->Unk0x0056b1f0();
    reinterpret_cast<CUnkSceneNodeTimer*>(held->m_sink)->Unk0x0056b5b0();
    reinterpret_cast<CUnkSinkState*>(m_held)->Unk0x004afb60();
}

class CUnkGoalItem : public CDaviRC {};

CUnkGoalItem* Unk0x004f79d0(int p_name, int p_owner);

class CUnkParticleMaker;

class CEffectParticleTrailSettings {
public:
    CEffectParticleTrailSettings(); // sibling_shapes.cpp

    char m_unk0x00[0x4c];
};

class CUnk0x004f7b60 {
public:
    void Unk0x004f7b60(IniSection* p_section); // effect_settings.cpp
};

class CUnkOptimizer {
public:
    void Unk0x004f7b00(const IniSection* p_section); // leaf_methods_seven.cpp
};

class CUnkPropertySet {
public:
    void Unk0x004f7ae0(IniSection* p_section, CUnkParticleMaker* p_maker); // forwards_by_member.cpp
};

class CUnk0x004f7ad0 {
public:
    void Unk0x004f7ad0(int p_unk); // small_methods.cpp
};

class CUnk0x004f7a70 {
public:
    void Unk0x004f7a70(IniSection* p_section); // row_growth_and_walks.cpp
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004f79d0
CUnkGoalItem* Unk0x004f79d0(int p_name, int p_owner)
{
    CDaviSettingList* file = reinterpret_cast<CDaviSettingList*>(p_name);
    CEffectParticleTrailSettings* settings = 0;
    IniSection* section = reinterpret_cast<CDaviIniFile*>(p_name)->FindSection("ParticleTrail");
    if (section) {
        settings = new CEffectParticleTrailSettings;
        reinterpret_cast<CUnk0x004f7b60*>(settings)->Unk0x004f7b60(section);
        reinterpret_cast<CUnkOptimizer*>(settings)->Unk0x004f7b00(
            reinterpret_cast<const IniSection*>(file->Unk0x004dc210("ParticleTrailOptimization")));
        reinterpret_cast<CUnkPropertySet*>(settings)->Unk0x004f7ae0(
            reinterpret_cast<IniSection*>(file->Unk0x004dc210("ParticleTrailNiProperties")),
            reinterpret_cast<CUnkParticleMaker*>(p_owner));
        reinterpret_cast<CUnk0x004f7ad0*>(settings)->Unk0x004f7ad0(
            reinterpret_cast<int>(file->Unk0x004dc210("ParticleTrailSkin")));
        reinterpret_cast<CUnk0x004f7a70*>(settings)->Unk0x004f7a70(
            reinterpret_cast<IniSection*>(file->Unk0x004dc210("ParticleTrailTextureJitter")));
    }
    return reinterpret_cast<CUnkGoalItem*>(settings);
}
#pragma auto_inline(on)

class CUnkGoalHolder {
public:
    void Unk0x004f7040(int p_name, int p_unused);

    char m_unk0x00[0x08];
    int m_owner; // 0x08
    char m_unk0x0c[0x30 - 0x0c];
    CDaviRCPtr<CUnkGoalItem> m_item; // 0x30
};

// Does not match yet: the argument is loaded one instruction early.
// FUNCTION: KNIGHTRIDER 0x004f7040
void CUnkGoalHolder::Unk0x004f7040(int p_name, int p_unused)
{
    m_item = Unk0x004f79d0(p_name, m_owner);
}

// FUNCTION: KNIGHTRIDER 0x004d3000
void CUnkStoppingSound::Unk0x004d3000(int p_a, int p_b, float p_level)
{
    if (!IsStarted()) {
        return;
    }
    if (p_level == -1.0f) {
        if (reinterpret_cast<CLeaf0x004d73e0*>(Unk0x004d6cc0())->Unk0x004d73e0(0) && IsStarted()) {
            reinterpret_cast<CLeaf0x004d73e0*>(Unk0x004d6cc0())->Unk0x004d72f0(0);
        }
    }
    else {
        if (reinterpret_cast<CLeaf0x004d73e0*>(Unk0x004d6cc0())->Unk0x004d73e0(9) && IsStarted()) {
            reinterpret_cast<CLeaf0x004d73e0*>(Unk0x004d6cc0())->Unk0x004d72f0(9);
        }
    }
}

struct CUnkHeardEntry {
    char m_unk0x00[0x20];
    CUnk0x0056f730* m_sound; // 0x20
    bool m_playing;          // 0x24
};

struct CUnkPlayerEntry {
    char m_unk0x00[0x08];
    CUnk0x0056f730* m_sound; // 0x08
    char m_unk0x0c[0x69 - 0x0c];
    bool m_playing; // 0x69
};

class CUnkSoundKeeper {
public:
    void Unk0x0048cb80();

    char m_unk0x00[0x0c];
    DaviArray<CUnkPlayerEntry*> m_players; // 0x0c
    char m_unk0x18[0x5c - 0x18];
    DaviArray<CUnkHeardEntry*> m_heard; // 0x5c
    bool m_on;                          // 0x68
};

// FUNCTION: KNIGHTRIDER 0x0048cb80
void CUnkSoundKeeper::Unk0x0048cb80()
{
    if (!m_on) {
        return;
    }
    int i;
    for (i = 0; i < m_heard.Count(); i++) {
        CUnkHeardEntry* entry = m_heard[i];
        if (entry && entry->m_playing) {
            entry->m_sound->Unk0x0056f730();
        }
    }
    int count = m_players.Count();
    for (i = 0; i < count; i++) {
        CUnkPlayerEntry* entry = m_players[i];
        if (entry->m_sound && entry->m_playing) {
            entry->m_sound->Unk0x0056f730();
        }
    }
}

class CUnkTakenRing {
public:
    int Unk0x00603c60(unsigned short p_index);
    bool Unk0x00603aa0(int p_index);

    char m_unk0x00[0x0c];
    unsigned short m_size; // 0x0c
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00603aa0
bool CUnkTakenRing::Unk0x00603aa0(int p_index)
{
    return false;
}
#pragma auto_inline(on)

// Whether neither neighbour of a place in the ring is taken.
// FUNCTION: KNIGHTRIDER 0x00603c60
int CUnkTakenRing::Unk0x00603c60(unsigned short p_index)
{
    if (!Unk0x00603aa0((p_index + 1) % m_size)) {
        if (!Unk0x00603aa0(p_index == 0 ? m_size - 1 : p_index - 1)) {
            return 1;
        }
    }
    return 0;
}

#include "loaded_text.h"

class CUnkTextLoader {
public:
    void Unk0x004d20b0(CUnkArchive* p_archive);
    void Unk0x0056c1c0(CUnkArchive* p_archive);
    void Unk0x004d1f40(CUnkLoadedText* p_text); // loaded_text_add.cpp
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0056c1c0
void CUnkTextLoader::Unk0x0056c1c0(CUnkArchive* p_archive)
{
}

#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004d20b0
void CUnkTextLoader::Unk0x004d20b0(CUnkArchive* p_archive)
{
    Unk0x0056c1c0(p_archive);
    int count;
    p_archive->m_in->Read(&count, 4);
    for (int i = 0; i < count; i++) {
        CUnkLoadedText text;
        reinterpret_cast<CUnkStoredText*>(&text.m_name)->Unk0x004d1d60(p_archive);
        Unk0x004d1f40(&text);
    }
}

class CUnkTrail {
public:
    void Unk0x004ca9e0(); // small_fills.cpp
};

struct CUnkTrailGear {
    char m_unk0x00[0x56c];
    int m_engaged; // 0x56c
};

struct CUnkTrailVehicle {
    char m_unk0x00[0x30];
    CUnkTrailGear* m_gear; // 0x30
    char m_unk0x34[0x130 - 0x34];
    int m_wheels; // 0x130
};

class CUnkTrailKeeper {
public:
    CUnkTrail* Unk0x00427390(int p_unk);
    void Unk0x004273e0();
    void Unk0x004274e0(int p_unk);

    char m_unk0x00[0x04];
    CUnkTrailVehicle* m_vehicle; // 0x04
    CUnkTrail* m_trail;          // 0x08
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004273e0
void CUnkTrailKeeper::Unk0x004273e0()
{
}

// STUB: KNIGHTRIDER 0x004274e0
void CUnkTrailKeeper::Unk0x004274e0(int p_unk)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00427390
CUnkTrail* CUnkTrailKeeper::Unk0x00427390(int p_unk)
{
    m_trail->Unk0x004ca9e0();
    if (m_vehicle->m_wheels > 0) {
        if (!m_vehicle->m_gear->m_engaged) {
            Unk0x004274e0(p_unk);
            return m_trail;
        }
    }
    else {
        Unk0x004273e0();
    }
    return m_trail;
}

extern void(__stdcall* g_unk0x006adec0)(void*);

class CUnkVectorVoice {
public:
    void Unk0x004d8680(const CUnkTriple3* p_position, const CUnkTriple3* p_velocity);

    char m_unk0x00[0x1c];
    void* m_handle; // 0x1c
    char m_unk0x20[0x38 - 0x20];
    CUnkTriple3 m_position; // 0x38
    CUnkTriple3 m_velocity; // 0x44
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004d8680
void CUnkVectorVoice::Unk0x004d8680(const CUnkTriple3* p_position, const CUnkTriple3* p_velocity)
{
    if (m_handle) {
        reinterpret_cast<void(__stdcall*)(void*, int, int, int, int, int, int)>(g_unk0x006adec0)(
            m_handle, ((const int*) p_position)[0], ((const int*) p_position)[1], ((const int*) p_position)[2],
            ((const int*) p_velocity)[0], ((const int*) p_velocity)[1], ((const int*) p_velocity)[2]);
    }
    m_position = *p_position;
    m_velocity = *p_velocity;
}
#pragma auto_inline(on)

struct CUnkSpatialSwitch {
    char m_unk0x00[0x38];
    bool m_enabled; // 0x38
};

class CUnkMovingSound {
public:
    void Unk0x004d4370(const CUnkTriple3& p_position, const CUnkTriple3& p_velocity);

    char m_unk0x00[0x48];
    CUnkVectorVoice* m_voice; // 0x48
    char m_unk0x4c[0x58 - 0x4c];
    CUnkTriple3 m_position; // 0x58
    CUnkTriple3 m_velocity; // 0x64
};

// FUNCTION: KNIGHTRIDER 0x004d4370
void CUnkMovingSound::Unk0x004d4370(const CUnkTriple3& p_position, const CUnkTriple3& p_velocity)
{
    m_position = p_position;
    m_velocity = p_velocity;
    if (reinterpret_cast<CUnkSpatialSwitch*>(g_unk0x0065b5f4)->m_enabled && m_voice) {
        m_voice->Unk0x004d8680(&m_position, &m_velocity);
    }
}

class CVoice2d;

// A row whose block comes from the pools.
template <class T>
struct CUnkVoiceRow {
    T* m_items;     // 0x00
    int m_count;    // 0x04
    int m_capacity; // 0x08

    void Free()
    {
        for (T* item = m_items; item != m_items + m_count; item++) {
            item->~T();
        }
        T* items = m_items;
        int capacity = m_capacity;
        DaviMemory::Get()->Free(items, capacity * sizeof(void*));
        m_capacity = 0;
        m_count = 0;
        m_items = 0;
    }
};

class CUnkVoiceFactory {
public:
    int m_unk0x00;
    CUnkVoiceRow<void*> m_first;  // 0x04
    CUnkVoiceRow<void*> m_second; // 0x10
    CUnkVoiceRow<void*> m_third;  // 0x1c

    void Unk0x004d7630();
    CVoice2d* Unk0x004d76e0(const DaviString& p_name, int p_voice, int p_a, int p_b, int p_definition, bool p_c,
                            bool p_d);
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004d7630
void CUnkVoiceFactory::Unk0x004d7630()
{
    m_first.Free();
    m_second.Free();
    m_third.Free();
}
#pragma auto_inline(on)

struct CUnkSoundBank;

inline CUnkVoiceFactory* Voices()
{
    return reinterpret_cast<CUnkVoiceFactory*>(reinterpret_cast<char*>(Unk0x004d6cc0()) + 0x268);
}

class CUnkPooledItem;

template <int N>
class CUnkPooledList {
public:
    void Add(CUnkPooledItem* p_item, int p_unk); // pooled_rows.cpp
};

class CUnkPooledSound {
public:
    void Unk0x004d3800(int p_unk);

    char m_unk0x00[0x20];
    DaviString m_name; // 0x20
    char m_unk0x24[0x28 - 0x24];
    int m_voiceIndex;  // 0x28
    int m_first;       // 0x2c
    int m_second;      // 0x30
    char m_unk0x34[0x38 - 0x34];
    int m_volume;      // 0x38
    char m_unk0x3c[0x48 - 0x3c];
    CVoice2d* m_voice; // 0x48
    char m_unk0x4c[0x50 - 0x4c];
    bool m_looped;     // 0x50
    bool m_streamed;   // 0x51
};

// Does not match yet: the original frees three registers right after the first call.
// FUNCTION: KNIGHTRIDER 0x004d3800
void CUnkPooledSound::Unk0x004d3800(int p_unk)
{
    if (!m_voice) {
        int voiceIndex = m_voiceIndex;
        int first = m_first;
        int second = m_second;
        m_voice = Voices()->Unk0x004d76e0(m_name, voiceIndex, first, second, 0, m_looped, m_streamed);
        reinterpret_cast<CUnkPooledList<16>*>(Voices())->Add(reinterpret_cast<CUnkPooledItem*>(m_voice), p_unk);
        reinterpret_cast<CUnkFormSound*>(this)->Unk0x004d3590(m_volume);
    }
}

class CUnk0x004ffc80;

class CUnk0x0050e380 : public CDaviRC {
public:
    CUnk0x0050e380();
    virtual ~CUnk0x0050e380();

    void Unk0x0050e4a0(CUnk0x004ffc80* p_unk, int p_value);

    char m_unk0x08[0x34 - 0x08];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0050e4a0
void CUnk0x0050e380::Unk0x0050e4a0(CUnk0x004ffc80* p_unk, int p_value)
{
}
#pragma auto_inline(on)

class CVehicleBase {
public:
    void Unk0x0050b200(CUnk0x004ffc80* p_unk, int p_unused); // vehicle_base_flag.cpp
};

class CUnkEquippedVehicle : public CVehicleBase {
public:
    void Unk0x0050f960(CUnk0x004ffc80* p_unk, int p_value);

    char m_unk0x00[0x284];
    CDaviRCPtr<CUnk0x0050e380> m_part; // 0x284
};

// FUNCTION: KNIGHTRIDER 0x0050f960
void CUnkEquippedVehicle::Unk0x0050f960(CUnk0x004ffc80* p_unk, int p_value)
{
    Unk0x0050b200(p_unk, p_value);
    m_part = new CUnk0x0050e380();
    m_part->Unk0x0050e4a0(p_unk, p_value);
}

// Its release has no sentinel: effect_factory_methods.cpp has the same one.
class CDaviGameState {
public:
    virtual ~CDaviGameState();

    void AddRef() { m_refs++; }
    void Release()
    {
        if (--m_refs == 0) {
            delete this;
        }
    }

    int m_refs; // 0x04
};

class CUnkEffectDummy {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void Unk0x40(CDaviGameState* p_state, CDaviIniFile* p_file);
};

void Unk0x004e9570(void* p_state, CDaviIniFile* p_file); // effect_factory_methods.cpp

class CUnkEffectDummyType {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual CUnkEffectDummy* Unk0x14(const DaviString& p_name);

    CUnkEffectDummy* Unk0x004efa00(CDaviRCPtr<CDaviGameState> p_state, CDaviIniFile* p_file, int p_a, int p_b);

    char m_unk0x04[0x0c - 0x04];
    int m_number; // 0x0c
};

// FUNCTION: KNIGHTRIDER 0x004efa00
CUnkEffectDummy* CUnkEffectDummyType::Unk0x004efa00(CDaviRCPtr<CDaviGameState> p_state, CDaviIniFile* p_file, int p_a,
                                                    int p_b)
{
    Unk0x004e9570(p_state.Get(), p_file);
    CUnkEffectDummy* dummy = Unk0x14(DaviString::Format("EffectDummy%d", m_number));
    dummy->Unk0x40(p_state.Get(), p_file);
    return dummy;
}

class CUnkEngineSound {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void Unk0x2c(bool p_now);
};

struct CUnkBankVoices {
    char m_unk0x00[0x268];
    CUnkVoiceFactory m_voices; // 0x268
};

#pragma auto_inline(off)
// Stops and forgets every sound.
// Does not match yet: the original adds the offset with one instruction.
// FUNCTION: KNIGHTRIDER 0x004d2ec0
void CSndEngine::Unk0x004d2ec0()
{
    int count = m_sounds.Count();
    for (int i = 0; i < count; i++) {
        if (m_sounds[i]) {
            m_sounds[i]->Unk0x2c(true);
        }
    }
    m_sounds.Clear(true);
    reinterpret_cast<CUnkBankVoices*>(Unk0x004d6cc0())->m_voices.Unk0x004d7630();
}
#pragma auto_inline(on)

class CUnkDetailVehicle;

class CUnkDetailBase {
public:
    virtual ~CUnkDetailBase();

    int m_unk0x04; // 0x04
};

class CUnkDetailSettings : public CUnkDetailBase {
public:
    CUnkDetailSettings(CUnkDetailVehicle* p_vehicle); // detail_settings.cpp

    char m_unk0x08[0x4c - 0x08];
};

// Reads the detail settings the first time.
// FUNCTION: KNIGHTRIDER 0x005166d0
void Unk0x005166d0(void* p_vehicle)
{
    if (!CUnkStatics0x005161f0::s_unk0x0065bc80.Get()) {
        CUnkStatics0x005161f0::s_unk0x0065bc80 = reinterpret_cast<CDaviRC*>(
            new CUnkDetailSettings(reinterpret_cast<CUnkDetailVehicle*>(p_vehicle)));
    }
}

class CUnkIniLine {
public:
    DaviString Unk0x004dd820() const;

    DaviString m_text;
};

// The part of a line in front of its '='.
// FUNCTION: KNIGHTRIDER 0x004dd820
DaviString CUnkIniLine::Unk0x004dd820() const
{
    const char* found = strchr(m_text.Text(), '=');
    return DaviString(m_text, 0, found - m_text.Text());
}

class CUnkLampState {
public:
    CUnkLampState(); // tiny_methods3.cpp

    bool m_unk0x00;
    bool m_unk0x01;
    float m_unk0x04[5];
};

class CUnk0x0052a030 {
public:
    CUnk0x0052a030(); // record_constructors_small.cpp

    int m_unk0x00;
};

class CUnkBase0x0052a040 {
public:
    CUnkBase0x0052a040(); // small_methods2.cpp
};

class CUnkWordCondition {
public:
    bool Unk0x004e0130(const DaviString& p_text) const; // word_condition.cpp
};

struct CUnkState;

class CUnkStateSource {
public:
    int Unk0x0052a3f0(CUnkState* p_out, unsigned int* p_mask) const; // small_fills.cpp

    char m_unk0x00[8];
    CUnkWordCondition m_condition; // 0x08
};

class CUnkLampReader {
public:
    bool Unk0x0052a640(int p_unk);
    void Unk0x0052a5e0(int p_unk, CUnkLampState* p_state, CUnk0x0052a030* p_extra);

    char m_unk0x00[0x34];
    CUnkStateSource** m_unk0x34; // 0x34
    int m_unk0x38;               // 0x38
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x0052a5e0
void CUnkLampReader::Unk0x0052a5e0(int p_unk, CUnkLampState* p_state, CUnk0x0052a030* p_extra)
{
    reinterpret_cast<CUnkBase0x0052a040*>(p_extra)->CUnkBase0x0052a040::CUnkBase0x0052a040();
    for (int i = 0; i < m_unk0x38; i++) {
        if (m_unk0x34[i]->m_condition.Unk0x004e0130(*reinterpret_cast<const DaviString*>(p_unk))) {
            m_unk0x34[i]->Unk0x0052a3f0(reinterpret_cast<CUnkState*>(p_state), reinterpret_cast<unsigned int*>(p_extra));
        }
    }
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0052a640
bool CUnkLampReader::Unk0x0052a640(int p_unk)
{
    CUnkLampState state;
    CUnk0x0052a030 extra;
    Unk0x0052a5e0(p_unk, &state, &extra);
    return state.m_unk0x00;
}

class CUnkCoronaPart {
public:
    void Unk0x005ffe20();

    char m_unk0x00[0x04];
    CUnkSlots0x005ff3a0* m_owner;       // 0x04
    CDaviRCPtr<CDaviGameState> m_state; // 0x08
    char m_unk0x0c[0x18 - 0x0c];
    int m_slot; // 0x18
    int m_unk0x1c;
};

// FUNCTION: KNIGHTRIDER 0x005ffe20
void CUnkCoronaPart::Unk0x005ffe20()
{
    m_owner->Unk0x005ff3a0(reinterpret_cast<int>(this));
    m_slot = 0;
    m_owner = 0;
    m_state = 0;
    m_unk0x1c = 0;
}

class CAnimatableVehiclePartManager {
public:
    CAnimatableVehiclePartManager(); // part_manager_destructor.cpp

    char m_unk0x00[0x28];
};

class CUnkPlainCounted {
public:
    virtual ~CUnkPlainCounted();

    void AddRef() { m_refs++; }
    void Release()
    {
        if (--m_refs == 0) {
            delete this;
        }
    }

    int m_refs; // 0x04
};

class CUnk0x005176d0 {
public:
    void Unk0x005176d0(CDaviRCPtr<CUnkPlainCounted> p_value); // leaf_methods_menus_two.cpp
};

class CUnkPartSetup {
public:
    void Unk0x00517a40();
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00517a40
void CUnkPartSetup::Unk0x00517a40()
{
}
#pragma auto_inline(on)

class CUnkPartOwner {
public:
    CAnimatableVehiclePartManager* Unk0x00504a30();

    char m_unk0x00[0x174];
    CDaviRCPtr<CUnkPlainCounted> m_model; // 0x174
};

// FUNCTION: KNIGHTRIDER 0x00504a30
CAnimatableVehiclePartManager* CUnkPartOwner::Unk0x00504a30()
{
    CAnimatableVehiclePartManager* manager = new CAnimatableVehiclePartManager;
    reinterpret_cast<CUnk0x005176d0*>(manager)->Unk0x005176d0(m_model);
    reinterpret_cast<CUnkPartSetup*>(manager)->Unk0x00517a40();
    return manager;
}

class CUnkVehicleLink {
public:
    void Unk0x00516870(void* p_target); // vehicle_link_destructor.cpp

    void* m_object; // 0x00
    void* m_unk0x04;
};

class CUnkLinkedVehicle {
public:
    void Unk0x0050b190();

    char m_unk0x00[0x250];
    CUnkVehicleLink m_own;               // 0x250
    DaviArray<CUnkVehicleLink> m_others; // 0x258
    DaviArray<CUnkVehicleLink> m_extra;  // 0x264
};

// FUNCTION: KNIGHTRIDER 0x0050b190
void CUnkLinkedVehicle::Unk0x0050b190()
{
    m_own.Unk0x00516870(0);
    int i;
    for (i = 0; i < m_extra.Count(); i++) {
        m_extra[i].Unk0x00516870(0);
    }
    for (i = 0; i < m_others.Count(); i++) {
        m_others[i].Unk0x00516870(0);
    }
}

class CUnkPreFovPlayer {
public:
    void Unk0x00485710(float p_value, float p_time);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00485710
void CUnkPreFovPlayer::Unk0x00485710(float p_value, float p_time)
{
}
#pragma auto_inline(on)

extern const float g_unk0x00610d6c;
extern int g_unk0x00659448;

class CUnkPreFovUser {
public:
    void Unk0x0041f570(CUnkApplicationHolder* p_holder);
};

// FUNCTION: KNIGHTRIDER 0x0041f570
void CUnkPreFovUser::Unk0x0041f570(CUnkApplicationHolder* p_holder)
{
    CUnk0x00483ec0* application = p_holder->m_application;
    float value = application->Unk0x00483ec0()
                      ->Unk0x004dc210("SuperPursuitMode")
                      ->Unk0x004dca10("PreFov", "80")
                      ->Unk0x004dd850()
                      .ToFloat();
    reinterpret_cast<CUnkPreFovPlayer*>(g_unk0x00659448)->Unk0x00485710(value, g_unk0x00610d6c);
}

class CUnkStaticFovUser {
public:
    void Unk0x0041f500(CUnkApplicationHolder* p_holder);
};

// FUNCTION: KNIGHTRIDER 0x0041f500
void CUnkStaticFovUser::Unk0x0041f500(CUnkApplicationHolder* p_holder)
{
    CUnk0x00483ec0* application = p_holder->m_application;
    float value = application->Unk0x00483ec0()
                      ->Unk0x004dc210("StaticCameraMode")
                      ->Unk0x004dca10("Fov", "53")
                      ->Unk0x004dd850()
                      .ToFloat();
    reinterpret_cast<CUnkPreFovPlayer*>(g_unk0x00659448)->Unk0x00485710(value, g_unk0x00610d6c);
}

class CUnkTwoLabels {
public:
    void Unk0x0040acc0(const DaviString& p_first, const DaviString& p_second, int p_value);

    char m_unk0x00[0x1c];
    CUnkCallee0x00488630* m_first;  // 0x1c
    CUnkCallee0x00488630* m_second; // 0x20
    char m_unk0x24[0x4c - 0x24];
    int m_value; // 0x4c
};

// FUNCTION: KNIGHTRIDER 0x0040acc0
void CUnkTwoLabels::Unk0x0040acc0(const DaviString& p_first, const DaviString& p_second, int p_value)
{
    DaviString text;
    text = p_first;
    CUnkCallee0x00488630* label = m_first;
    label->Unk0x00488630(&text.MakeUpper());
    text = p_second;
    label = m_second;
    label->Unk0x00488630(&text.MakeUpper());
    m_value = p_value;
}

class CUnkNamedRoot {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual DaviString Unk0xd0(void* p_where, const DaviString& p_name);

    DaviString Unk0x00484060();

    char m_unk0x04[0xd8 - 0x04];
    int m_root; // 0xd8
};

// Does not match yet: the original uses one string less.
// FUNCTION: KNIGHTRIDER 0x00484060
DaviString CUnkNamedRoot::Unk0x00484060()
{
    DaviString name = Unk0xd0(&m_root, "root");
    return name;
}

struct CUnkTickInfo {
    char m_unk0x00[0x4c];
    int m_time; // 0x4c
};

struct CUnkTickSource {
    char m_unk0x00[0x0c];
    CUnkTickInfo* m_info; // 0x0c
};

class CUnkTicked {
public:
    virtual void V00();
    virtual void V01();
    virtual void Unk0x08(CUnkTickSource* p_source, int p_channel);

    char m_unk0x04[0xb4 - 0x04];
    bool m_changed[4]; // 0xb4
    int m_times[2];    // 0xb8
    bool m_enabled;    // 0xc0
    bool m_frozen;     // 0xc1
};

struct CUnkTickedList {
    char m_unk0x00[0x24];
    CUnkTicked** m_items; // 0x24
    int m_count;          // 0x28
};

#pragma auto_inline(off)
// Brings every ticked object of a channel up to date.
// FUNCTION: KNIGHTRIDER 0x004b7740
void CUnk0x00430770::Unk0x004b7740(int p_value, int p_on)
{
    CUnkTickedList* list = reinterpret_cast<CUnkTickedList*>(this);
    CUnkTickSource* source = reinterpret_cast<CUnkTickSource*>(p_value);
    for (CUnkTicked** it = list->m_items; it != list->m_items + list->m_count; ++it) {
        CUnkTicked* item = *it;
        if (item->m_enabled && !item->m_frozen && item->m_times[p_on] != source->m_info->m_time) {
            item->Unk0x08(source, p_on);
            item->m_changed[p_on] = false;
            item->m_times[p_on] = source->m_info->m_time;
        }
    }
}
#pragma auto_inline(on)

int Unk0x00484500(); // car_settings.cpp

class CUnk0x004844c0 {
public:
    DaviString Unk0x004844c0(const DaviString& p_name, const DaviString& p_folder);
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004d4790
void CUnk0x004d4790::Unk0x004d4790(int p_first, int p_second, void* p_other)
{
    const DaviString& name = *reinterpret_cast<const DaviString*>(p_first);
    const DaviString& folder = *reinterpret_cast<const DaviString*>(p_second);
    DaviString path = reinterpret_cast<CUnk0x004844c0*>(Unk0x00484500())->Unk0x004844c0(name, folder);
    CDaviRCPtr<CDaviIniFile> file = CDaviIniFileSystem::OpenDefault(path);
    Unk0x004d4600(file.Get(), folder, p_other);
}
#pragma auto_inline(on)

class CUnkTextured {
public:
    void Unk0x00511a90();
    void Unk0x00511d50(CDaviRCPtr<CDaviRC> p_texture);

    char m_unk0x00[0x10];
    CDaviRCPtr<CDaviRC> m_base;   // 0x10
    CDaviRCPtr<CDaviRC> m_damage; // 0x14
    CDaviRCPtr<CDaviRC> m_extra;  // 0x18
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00511d50
void CUnkTextured::Unk0x00511d50(CDaviRCPtr<CDaviRC> p_texture)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00511a90
void CUnkTextured::Unk0x00511a90()
{
    if (Unk0x0065bcc8Options()->m_damageModel) {
        Unk0x00511d50(m_damage);
    }
    Unk0x00511d50(m_base);
    Unk0x00511d50(m_extra);
}

class CUnkChannelTarget;

class CUnkClock {
public:
    void Unk0x004b44f0(); // leaf_methods_thirteen.cpp

    char m_unk0x00[0x20];
    float m_now;  // 0x20
    float m_step; // 0x24
    char m_unk0x28[0x34 - 0x28];
};

struct CUnkFrameTime {
    CUnkFrameTime() {}
    CUnkFrameTime(float p_now, float p_step) : m_now(p_now), m_step(p_step) {}

    float m_now;
    float m_step;
};

struct CUnkDriveMessage {
    CUnkFrameTime m_time; // 0x00
    int m_value;          // 0x08
    void* m_target;       // 0x0c
    void* m_sender;       // 0x10
};

class CUnkDriveListener {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void Unk0x0c(const CUnkDriveMessage& p_message);
};

struct CUnkDriveState {
    char m_unk0x00[0x2fc];
    int m_mode; // 0x2fc
};

struct CUnkDriveArgument {
    char m_unk0x00[0x08];
    int m_value; // 0x08
};

class CUnkDriveSender {
public:
    void Unk0x00415530(CUnkDriveArgument* p_argument);

    char m_unk0x00[0x14];
    bool m_done; // 0x14
    char m_unk0x15[0x34 - 0x15];
    int m_result; // 0x34
    CUnkDriveListener* m_listener; // 0x38
    CUnkDriveState* m_state;       // 0x3c
    CUnkClock m_clock;             // 0x40
};
// Does not match yet: the original copies the two times in another way.
// FUNCTION: KNIGHTRIDER 0x00415530
void CUnkDriveSender::Unk0x00415530(CUnkDriveArgument* p_argument)
{
    if (!m_listener) {
        return;
    }
    m_clock.Unk0x004b44f0();
    float now = m_clock.m_now;
    float step = m_clock.m_step;
    CUnkDriveMessage message;
    message.m_time = CUnkFrameTime(now, step);
    message.m_value = p_argument->m_value;
    message.m_target = m_listener;
    message.m_sender = this;
    m_listener->Unk0x0c(message);
    switch (m_state->m_mode) {
    case 1:
        m_done = true;
        m_result = 0;
        break;
    case 2:
        m_done = true;
        m_result = 1;
        break;
    }
}

class CVehicleMotionBuffer {
public:
    void Unk0x00439b70();

    char m_unk0x00[0x08];
    DaviArray<void*> m_samples; // 0x08
};

// Frees every sample and the list.
// FUNCTION: KNIGHTRIDER 0x00439b70
void CVehicleMotionBuffer::Unk0x00439b70()
{
    for (int i = 0; i < m_samples.Count(); i++) {
        if (m_samples[i]) {
            operator delete(m_samples[i]);
        }
    }
    m_samples.Clear(true);
}

class CUnk0x004308f0 {
public:
    void Unk0x004308f0(int p_value); // leaf_methods_lookups.cpp
};

struct CUnkIdleRoot {
    char m_unk0x00[0x30];
    CUnk0x004308f0* m_timer; // 0x30
};

class CUnkIdler {
public:
    void Unk0x004297c0();
    void Unk0x00428ce0();

    char m_unk0x00[0x9c];
    CUnkIdleRoot* m_root; // 0x9c
    int m_waited;         // 0xa0
    char m_unk0xa4[0xc4 - 0xa4];
    int m_state; // 0xc4
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00428ce0
void CUnkIdler::Unk0x00428ce0()
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004297c0
void CUnkIdler::Unk0x004297c0()
{
    m_waited = 0;
    m_root->m_timer->Unk0x004308f0(0);
    Unk0x00428ce0();
    m_state = 0;
}

struct CUnkDrawnFlags {
    char m_unk0x00[0x104];
    bool m_shown; // 0x104
    char m_unk0x105[0x1e4 - 0x105];
    bool m_forced; // 0x1e4
};

struct CUnkShownHolder {
    char m_unk0x00[0x08];
    CUnkDrawn* m_drawn; // 0x08
};

class CUnkShower {
public:
    void Unk0x00513b20();

    char m_unk0x00[0x1c];
    CUnkShownHolder* m_holder; // 0x1c
};

// FUNCTION: KNIGHTRIDER 0x00513b20
void CUnkShower::Unk0x00513b20()
{
    CUnkDrawn* drawn = m_holder->m_drawn;
    CUnkDrawnFlags* flags = reinterpret_cast<CUnkDrawnFlags*>(drawn);
    if (!flags->m_shown || flags->m_forced) {
        drawn->Unk0x004e7440();
        reinterpret_cast<CUnkMinePart*>(m_holder->m_drawn)->Unk0x004e7340(true);
    }
}

struct CUnkPickedState {
    int m_values[6];
    int m_index; // 0x18
};

class CUnkStatePicker {
public:
    void Unk0x0053c5a0(int p_unk);
    void Unk0x0051ce80(int p_unk);

    char m_unk0x00[0x30];
    CUnkPickedState m_picked; // 0x30
    char m_unk0x4c[0x58 - 0x4c];
    int m_current; // 0x58
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0051ce80
void CUnkStatePicker::Unk0x0051ce80(int p_unk)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0053c5a0
void CUnkStatePicker::Unk0x0053c5a0(int p_unk)
{
    Unk0x0051ce80(p_unk);
    CUnkPickedState state = m_picked;
    if (state.m_index != -1) {
        state = m_picked;
        m_current = state.m_index;
    }
}

class CUnkEffectParts {
public:
    void Unk0x004efec0(void* p_node);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004efec0
void CUnkEffectParts::Unk0x004efec0(void* p_node)
{
}
#pragma auto_inline(on)

class CUnk0x004b7eb0 {
public:
    int Unk0x004b7eb0(); // scene_object_casts.cpp
};

class CDaviGameObject;

class CEffect {
public:
    void Unk0x004e9050(bool p_on, bool p_children); // scene_object_casts.cpp
    CDaviGameObject* Unk0x004b7e90(int p_index); // scene_object_casts.cpp
};

class CUnkShownEffect {
public:
    void Unk0x004f8f80(void* p_node);

    char m_unk0x00[0xe0];
    CUnkEffectParts m_parts; // 0xe0
    char m_unk0xe1[0xff - 0xe1];
    bool m_active; // 0xff
};

// FUNCTION: KNIGHTRIDER 0x004f8f80
void CUnkShownEffect::Unk0x004f8f80(void* p_node)
{
    reinterpret_cast<CDaviGameObjectSPOSimWait*>(this)->Unk0x004be470(p_node);
    m_parts.Unk0x004efec0(p_node);
    if (m_active) {
        reinterpret_cast<CUnkTreeNode*>(this)->Unk0x004b7a60();
        for (int i = 0; i < reinterpret_cast<CUnk0x004b7eb0*>(this)->Unk0x004b7eb0(); i++) {
            CDaviGameObject* child = reinterpret_cast<CEffect*>(this)->Unk0x004b7e90(i);
            if (child) {
                reinterpret_cast<CUnkTreeNode*>(child)->Unk0x004b7a60();
            }
        }
    }
}

class CUnkDeformerBend {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void Unk0x40(CDaviGameState* p_state, CDaviIniFile* p_file);

    void Unk0x004ef560(CDaviGameState* p_state, CDaviIniFile* p_file);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004ef560
void CUnkDeformerBend::Unk0x004ef560(CDaviGameState* p_state, CDaviIniFile* p_file)
{
}
#pragma auto_inline(on)

class CUnkDeformerBendType {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual CUnkDeformerBend* Unk0x14(const DaviString& p_name);

    CUnkDeformerBend* Unk0x004eef40(CDaviRCPtr<CDaviGameState> p_state, CDaviIniFile* p_file, int p_a, int p_b);

    char m_unk0x04[0x0c - 0x04];
    int m_number; // 0x0c
};

// FUNCTION: KNIGHTRIDER 0x004eef40
CUnkDeformerBend* CUnkDeformerBendType::Unk0x004eef40(CDaviRCPtr<CDaviGameState> p_state, CDaviIniFile* p_file,
                                                    int p_a, int p_b)
{
    Unk0x004e9570(p_state.Get(), p_file);
    CUnkDeformerBend* bend = Unk0x14(DaviString::Format("DeformerBend%d", m_number));
    bend->Unk0x40(p_state.Get(), p_file);
    bend->Unk0x004ef560(p_state.Get(), p_file);
    return bend;
}

class CUnkRunItem {
public:
    virtual void V00();
    virtual void Unk0x04(CUnkTickSource* p_source);

    char m_unk0x04[0x6c - 0x04];
    CUnkPlainCounted* m_owner; // 0x6c
    char m_unk0x70[0xa4 - 0x70];
    bool m_changed; // 0xa4
    int m_time;     // 0xa8
    bool m_enabled; // 0xac
    char m_unk0xad[0xc1 - 0xad];
    bool m_frozen; // 0xc1
};

struct CUnkRunNode {
    CUnkRunItem* m_item; // 0x00
    CUnkRunNode* m_next; // 0x04
};

struct CUnkRunHead {
    char m_unk0x00[0x30];
    CUnkRunNode* m_first; // 0x30
};

#pragma auto_inline(off)
// Brings every item of a chain up to date.
// FUNCTION: KNIGHTRIDER 0x004b74a0
void CDaviGameObjectGraphicalVehicle::Unk0x004b74a0(void* p_unk)
{
    CUnkTickSource* source = static_cast<CUnkTickSource*>(p_unk);
    for (CUnkRunNode* node = reinterpret_cast<CUnkRunHead*>(this)->m_first; node; node = node->m_next) {
        CUnkRunItem* item = node->m_item;
        if (item->m_enabled && !item->m_frozen && item->m_time != source->m_info->m_time) {
            item->m_owner->AddRef();
            item->m_time = source->m_info->m_time;
            item->Unk0x04(source);
            item->m_changed = false;
        }
    }
}
#pragma auto_inline(on)

struct CUnkFoundEntry {
    char m_unk0x00[0x08];
    DaviString m_name; // 0x08
};

struct CUnkFoundEntries {
    char m_unk0x00[0x10];
    CUnkFoundEntry** m_items; // 0x10
    int m_count;              // 0x14
};

class CUnkEntryFinder {
public:
    CUnkFoundEntry* Unk0x004911d0();

    char m_unk0x00[0x08];
    CUnkFoundEntries* m_entries; // 0x08
    char m_unk0x0c[0x10 - 0x0c];
    DaviString m_wanted; // 0x10
};

// The entry with the wanted name, whatever its case.
// Does not match yet: the original uses other registers.
// FUNCTION: KNIGHTRIDER 0x004911d0
CUnkFoundEntry* CUnkEntryFinder::Unk0x004911d0()
{
    CUnkFoundEntries* entries = m_entries;
    if (entries) {
        for (int i = 0; i < entries->m_count; i++) {
            int difference;
            {
                DaviString name(entries->m_items[i]->m_name);
                difference = strcmpi(name.Text(), m_wanted.Text());
            }
            if (difference == 0) {
                return entries->m_items[i];
            }
        }
    }
    return 0;
}

class CUnkPager {
public:
    void Unk0x004fe590(int p_index);

    char m_unk0x00[0x30];
    unsigned int m_count; // 0x30
    char m_unk0x34[0x38 - 0x34];
    bool m_open; // 0x38
    int m_chosen; // 0x3c
    char m_unk0x40[0x50 - 0x40];
    int m_mode; // 0x50
};

#pragma inline_depth(0)
// FUNCTION: KNIGHTRIDER 0x004fe590
void CUnkPager::Unk0x004fe590(int p_index)
{
    if (!m_open || p_index < 0 || static_cast<unsigned int>(p_index) >= m_count + 2) {
        return;
    }
    switch (m_mode) {
    case 1:
        if (p_index == 1) {
            reinterpret_cast<CUnkVehicleEngine*>(this)->Unk0x004fe110();
            reinterpret_cast<CUnkVehicleEngine*>(this)->Unk0x004fe220();
        }
        else if (p_index >= 2) {
            m_chosen = p_index - 2;
        }
        break;
    case 0:
        if (p_index != 1) {
            m_chosen = 0;
            reinterpret_cast<CUnkVehicleEngine*>(this)->Unk0x004fe110();
            reinterpret_cast<CUnkVehicleEngine*>(this)->Unk0x004fe2c0();
        }
        break;
    }
}
#pragma inline_depth()

class CUnkCarriedSet {
public:
    void Unk0x0048fc80(CDaviRCPtr<CUnkPlainCounted> p_value);
    void Unk0x0043b270(CDaviRCPtr<CUnkPlainCounted> p_value);

    CDaviRCPtr<CUnkPlainCounted> m_item; // 0x00
    CUnkNumberedItem* m_next;            // 0x04
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0048fc80
void CUnkCarriedSet::Unk0x0048fc80(CDaviRCPtr<CUnkPlainCounted> p_value)
{
}

// FUNCTION: KNIGHTRIDER 0x0043b270
void CUnkCarriedSet::Unk0x0043b270(CDaviRCPtr<CUnkPlainCounted> p_value)
{
    if (p_value.Get()) {
        if (m_item.Get()) {
            CUnkNumberedItem* node = Unk0x0043ba20(reinterpret_cast<CDaviRCPtr<CUnkFreedItem>&>(m_item));
            node->m_number = reinterpret_cast<int>(m_next);
            m_next = node;
            m_item = p_value;
        }
        else {
            m_item = p_value;
        }
    }
}
#pragma auto_inline(on)

class CUnkSceneRoot : public CUnkPlainCounted {
public:
    char m_unk0x08[0xbc - 0x08];
    CUnkCarriedSet m_set; // 0xbc
};

class CUnkCarrier {
public:
    void Unk0x0048a150(CUnkSceneRoot* p_scene);

    char m_unk0x00[0x08];
    CUnkSceneRoot* m_scene; // 0x08, counted
    char m_unk0x0c[0x20 - 0x0c];
    CDaviRCPtr<CUnkPlainCounted> m_carried; // 0x20
};

// Moves what is carried to another scene.
// Does not match yet: the original keeps the old scene in another register.
// FUNCTION: KNIGHTRIDER 0x0048a150
void CUnkCarrier::Unk0x0048a150(CUnkSceneRoot* p_scene)
{
    CUnkSceneRoot* old = m_scene;
    if (old && m_carried.Get()) {
        old->m_set.Unk0x0048fc80(m_carried);
    }
    if (p_scene) {
        p_scene->AddRef();
    }
    if (m_scene) {
        m_scene->Release();
    }
    m_scene = p_scene;
    if (p_scene && m_carried.Get()) {
        p_scene->m_set.Unk0x0043b270(m_carried);
    }
}

class CUnkCharacter {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual CDaviSettingList* Unk0x5c();

    void Unk0x00527550();
    void Unk0x0051e4b0();
    void Unk0x00527410();

    char m_unk0x04[0xd4 - 0x04];
    int m_number; // 0xd4
    char m_unk0xd8[0x1ac - 0xd8];
    DaviString m_title; // 0x1ac
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0051e4b0
void CUnkCharacter::Unk0x0051e4b0()
{
}

// STUB: KNIGHTRIDER 0x00527410
void CUnkCharacter::Unk0x00527410()
{
}
#pragma auto_inline(on)

// Reads the character's name from the settings.
// FUNCTION: KNIGHTRIDER 0x00527550
void CUnkCharacter::Unk0x00527550()
{
    Unk0x0051e4b0();
    DaviString name = DaviString::Format("Character%d", m_number);
    m_title = Unk0x5c()->Unk0x004dc210("General")->Unk0x004dca10("Name", name.Text())->Unk0x004dd850();
    Unk0x00527410();
}

class CUnk0x005323b0 {
public:
    bool Unk0x005323b0(); // trivial_methods.cpp
};

class CUnkWaypointList;
class CDaviGameObjectWaypoint;

class CUnkWaypointFinder {
public:
    CDaviGameObjectWaypoint* Unk0x00527f00(CUnkWaypointList* p_list, int p_id); // scene_object_casts.cpp
};

class CLeaf0x005105c0 {
public:
    void Unk0x005105c0(int p_unk1, unsigned char p_unk2); // leaf_getters_100c.cpp
};

struct CUnkRouteIndex {
    char m_unk0x00[0x08];
    CUnkWaypointList** m_lists; // 0x08
};

struct CUnkRouteTable {
    char m_unk0x00[0x14];
    CUnkRouteIndex* m_index; // 0x14
};

struct CUnkRouteOwner {
    char m_unk0x00[0x58];
    CUnk0x005323b0* m_turn; // 0x58
    char m_unk0x5c[0x64 - 0x5c];
    CUnkRouteTable* m_table; // 0x64
};

struct CUnkRouteUser {
    char m_unk0x00[0x34];
    CUnkRouteOwner* m_owner; // 0x34
};

struct CUnkWaypointRef {
    char m_unk0x00[0x04];
    int m_target; // 0x04
};

class CUnkRouteStart {
public:
    void Unk0x00527f70(CUnkRouteUser* p_user);

    char m_unk0x00[0xe8];
    int m_fallback; // 0xe8
    int m_route;    // 0xec
    unsigned char m_flag; // 0xf0
};

// Does not match yet: the original reads the route number later.
// FUNCTION: KNIGHTRIDER 0x00527f70
void CUnkRouteStart::Unk0x00527f70(CUnkRouteUser* p_user)
{
    if (m_route >= 0) {
        CUnkRouteOwner* owner = p_user->m_owner;
        CDaviGameObjectWaypoint* waypoint = reinterpret_cast<CUnkWaypointFinder*>(this)->Unk0x00527f00(
            owner->m_table->m_index->m_lists[m_route], !owner->m_turn->Unk0x005323b0());
        if (waypoint) {
            reinterpret_cast<CLeaf0x005105c0*>(p_user)->Unk0x005105c0(
                reinterpret_cast<CUnkWaypointRef*>(waypoint)->m_target, m_flag);
        }
    }
    else {
        reinterpret_cast<CLeaf0x005105c0*>(p_user)->Unk0x005105c0(m_fallback, m_flag);
    }
}

struct CUnkAnswer;

class CUnkAsked {
public:
    void Unk0x005053c0(CUnkAnswer* p_answer, int p_unk); // driver_and_wheel_methods.cpp
};

class CUnk0x005052f0 {
public:
    void Unk0x005052f0(void* p_unk, CDaviIniFile* p_file); // effect_settings.cpp
};

class CUnk0x0050a2c0 {
public:
    void Unk0x0050a2c0(CDaviIniFile* p_file); // settings_loaders.cpp
};

struct CUnkLoadRequest {
    char m_unk0x00[0x14];
    CDaviIniDiskFile* m_file; // 0x14
    char m_unk0x18[0x50 - 0x18];
    int m_extra; // 0x50
    char m_unk0x54[0x58 - 0x54];
    bool m_readOnly; // 0x58
};

struct CUnkLoadContext {
    char m_unk0x00[0x08];
    int m_value; // 0x08
};

class CUnkLoadedObject {
public:
    void Unk0x00504e10(CUnkLoadRequest* p_request, CUnkLoadContext* p_context);
    void Unk0x00504e90(void* p_part, CDaviIniDiskFile* p_file, int* p_extra, int p_value);
    void Unk0x00505030(CDaviIniDiskFile* p_file);

    char m_unk0x00[0xf4];
    char m_part[0x1f0 - 0xf4]; // 0xf4
    char m_settings[0x1fc - 0x1f0]; // 0x1f0
    int m_kind;                     // 0x1fc
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00504e90
void CUnkLoadedObject::Unk0x00504e90(void* p_part, CDaviIniDiskFile* p_file, int* p_extra, int p_value)
{
}

// STUB: KNIGHTRIDER 0x00505030
void CUnkLoadedObject::Unk0x00505030(CDaviIniDiskFile* p_file)
{
}
#pragma auto_inline(on)

// Loads the object's settings, and writes back what was missing.
// FUNCTION: KNIGHTRIDER 0x00504e10
void CUnkLoadedObject::Unk0x00504e10(CUnkLoadRequest* p_request, CUnkLoadContext* p_context)
{
    Unk0x00504e90(m_part, p_request->m_file, &p_request->m_extra, p_context->m_value);
    if (m_kind != 5 && !p_request->m_readOnly) {
        reinterpret_cast<CUnk0x005052f0*>(this)->Unk0x005052f0(m_part, reinterpret_cast<CDaviIniFile*>(p_request->m_file));
    }
    reinterpret_cast<CUnkAsked*>(this)->Unk0x005053c0(reinterpret_cast<CUnkAnswer*>(m_part),
                                                      reinterpret_cast<int>(p_request->m_file));
    Unk0x00505030(p_request->m_file);
    reinterpret_cast<CUnk0x0050a2c0*>(m_settings)->Unk0x0050a2c0(
        reinterpret_cast<CDaviIniFile*>(p_request->m_file));
    p_request->m_file->Save();
}

struct CUnkDrawSource {
    char m_unk0x00[0x50];
    int m_origin; // 0x50
};

class CUnkPassForwarder {
public:
    void Unk0x00506990(int p_first, bool p_on, CUnkDrawContext* p_context);

    char m_unk0x00[0x174];
    char* m_source; // 0x174
    char m_unk0x178[0x1a8 - 0x178];
    CUnkPassDrawer* m_drawer; // 0x1a8
};

#pragma inline_depth(0)
// FUNCTION: KNIGHTRIDER 0x00506990
void CUnkPassForwarder::Unk0x00506990(int p_first, bool p_on, CUnkDrawContext* p_context)
{
    if (m_drawer && p_on) {
        m_drawer->Unk0x005110d0(p_first, reinterpret_cast<int>(m_source + 0x50), p_context);
    }
}
#pragma inline_depth()

class CUnkVoiceRelay {
public:
    void Unk0x004b0880(CDaviRCPtr<CUnkPlayedVoice> p_voice, int p_unused);

    char m_unk0x00[0x14];
    CUnkVoiceTaker* m_taker; // 0x14
};

// FUNCTION: KNIGHTRIDER 0x004b0880
void CUnkVoiceRelay::Unk0x004b0880(CDaviRCPtr<CUnkPlayedVoice> p_voice, int p_unused)
{
    m_taker->Unk0x004af6a0(p_voice, p_unused);
}

class CAIGoalRam;
CAIGoalRam* Unk0x00525810(int p_first, int p_second, int p_third); // menu_pages_and_goal_steps.cpp

class CUnkRamParser {
public:
    int Unk0x0051e5c0(const DaviString& p_word, int p_unk);

    char m_unk0x00[0x174];
    int m_target; // 0x174
};

// FUNCTION: KNIGHTRIDER 0x0051e5c0
int CUnkRamParser::Unk0x0051e5c0(const DaviString& p_word, int p_unk)
{
    if (strcmpi(p_word.Text(), "Drive") == 0) {
        return reinterpret_cast<int>(Unk0x00525810(p_unk, m_target, reinterpret_cast<int>(this)));
    }
    return reinterpret_cast<CUnkDriveParser*>(this)->Unk0x00519f60(p_word, p_unk);
}

struct CUnkTitledEntry {
    char m_unk0x00[0x08];
    DaviString m_name; // 0x08
};

class CUnkTitleList {
public:
    CUnkTitledEntry* Unk0x0041e3a0(const DaviString& p_name);

    char m_unk0x00[0x3c];
    CUnkTitledEntry** m_items; // 0x3c
    int m_count;               // 0x40
};

#pragma auto_inline(off)
// The entry of that name, whatever its case.
// Does not match yet: the original uses other registers.
// FUNCTION: KNIGHTRIDER 0x0041e3a0
CUnkTitledEntry* CUnkTitleList::Unk0x0041e3a0(const DaviString& p_name)
{
    for (int i = 0; i < m_count; i++) {
        if (strcmpi(m_items[i]->m_name.Text(), p_name.Text()) == 0) {
            return m_items[i];
        }
    }
    return 0;
}
#pragma auto_inline(on)

class CUnkNodeSlot {
public:
    void Unk0x0051c620();

    char m_unk0x00[0x04];
    CDaviRCPtr<CDaviRC> m_node; // 0x04
};

class CUnkFreshNode : public CDaviRC {
public:
    CUnkFreshNode();

    char m_unk0x08[0xbc - 0x08];
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0049e5a0
CUnkFreshNode::CUnkFreshNode()
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0051c620
void CUnkNodeSlot::Unk0x0051c620()
{
    m_node = new CUnkFreshNode;
}

class CUnkDedicated {
public:
    void Unk0x0052c8a0(void* p_target);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0052c8a0
void CUnkDedicated::Unk0x0052c8a0(void* p_target)
{
}
#pragma auto_inline(on)

class CUnk0x004b5270 {
public:
    void* Unk0x004b5270(const DaviString& p_name); // leaf_methods_settings.cpp
};

struct CUnkLevelHolder {
    char m_unk0x00[0x0c];
    CUnk0x004b5270* m_level; // 0x0c
};

class CUnkDedicatedUsers {
public:
    void Unk0x0052cfa0(CUnkLevelHolder* p_holder);

    char m_unk0x00[0x34];
    CUnkDedicated** m_items; // 0x34
    int m_count;             // 0x38
};

// Hands every user the level's dedicated object.
// Does not match yet: the original uses other registers.
// FUNCTION: KNIGHTRIDER 0x0052cfa0
void CUnkDedicatedUsers::Unk0x0052cfa0(CUnkLevelHolder* p_holder)
{
    char* object = static_cast<char*>(p_holder->m_level->Unk0x004b5270("DedicatedObject"));
    for (int i = 0; i < m_count; i++) {
        m_items[i]->Unk0x0052c8a0(object + 0x48);
    }
}

class CUnkGlowOwner {
public:
    void Unk0x004bd8e0(int p_unused, int p_busy);

    char m_unk0x00[0x6c];
    struct CUnkGlowRoot* m_root; // 0x6c
    char m_unk0x70[0xc8 - 0x70];
    struct CUnkGlowSound* m_sound; // 0xc8
};

struct CUnkGlowNode {
    char m_unk0x00[0x14];
    unsigned short m_flags; // 0x14
};

struct CUnkGlowPart {
    char m_unk0x00[0xc4];
    CUnkGlowNode* m_node; // 0xc4
};

struct CUnkGlowLink {
    char m_unk0x00[0x08];
    CUnkGlowPart* m_part; // 0x08
};

struct CUnkGlowRoot {
    char m_unk0x00[0x44];
    CUnkGlowLink* m_link; // 0x44
};

struct CUnkGlowSound {
    char m_unk0x00[0x08];
    CUnk0x0056f730* m_voice; // 0x08
};

// FUNCTION: KNIGHTRIDER 0x004bd8e0
void CUnkGlowOwner::Unk0x004bd8e0(int p_unused, int p_busy)
{
    if (!p_busy && m_sound) {
        m_root->m_link->m_part->m_node->m_flags |= 1;
        m_sound->m_voice->Unk0x0056f730();
    }
}

struct CUnkStepInfo {
    float Step() const { return m_step; }

    char m_unk0x00[0x04];
    float m_step; // 0x04
};

class CUnkPlacedTarget {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void Unk0x14(void* p_where, float p_step);
    virtual void V06();
    virtual void Unk0x1c(CUnkStepInfo* p_info);

    char m_unk0x04[0x14 - 0x04];
    struct CUnkPlacedState* m_state; // 0x14
};

struct CUnkPlacedState {
    char m_unk0x00[0x2c];
    bool m_on; // 0x2c
};

class CUnkPlacedUser {
public:
    void Unk0x0050a390(CUnkStepInfo* p_info);

    char m_unk0x00[0xc4];
    CUnkPlacedTarget* m_target; // 0xc4
    char m_unk0xc8[0x2a8 - 0xc8];
    char m_where[4]; // 0x2a8
};

// FUNCTION: KNIGHTRIDER 0x0050a390
void CUnkPlacedUser::Unk0x0050a390(CUnkStepInfo* p_info)
{
    if (m_target->m_state->m_on) {
        m_target->Unk0x1c(p_info);
        m_target->Unk0x14(m_where, p_info->Step());
    }
}

struct CUnkTimedData {
    char m_unk0x00[0x1c];
    int m_first; // 0x1c
    char m_unk0x20[0x24 - 0x20];
    int m_second; // 0x24
    int m_third;  // 0x28
    char m_unk0x2c[0x2e - 0x2c];
    unsigned short m_index; // 0x2e
};

class CUnkGrower {
public:
    void Unk0x004ff960(float p_size); // small_fills.cpp
    void Unk0x004ff900(int p_unk);

    char m_unk0x00[0xe8];
    CUnkTimedData* m_data; // 0xe8
};

void Unk0x005005e0(int p_first, int p_second, int p_third, int p_fourth, int p_fifth);

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004ff900
void CUnkGrower::Unk0x004ff900(int p_unk)
{
}

// STUB: KNIGHTRIDER 0x005005e0
void Unk0x005005e0(int p_first, int p_second, int p_third, int p_fourth, int p_fifth)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00500790
void Unk0x00500790(CUnkGrower* p_object, int p_first, int p_second)
{
    Unk0x005005e0(p_object->m_data->m_first, p_object->m_data->m_second, p_object->m_data->m_third, p_first, p_second);
    p_object->Unk0x004ff900(0);
    p_object->Unk0x004ff960(0.0f);
    p_object->m_data->m_index = 0xffff;
}

struct CUnkPeriodBody {
    char m_unk0x00[0x124];
    float m_shown; // 0x124
    char m_unk0x128[4];
    float m_limit; // 0x12c
    char m_unk0x130[0x1bc - 0x130];
    float m_force; // 0x1bc
};

struct CUnkPeriodChassis {
    char m_unk0x00[0x14];
    CUnkPeriodBody* m_body; // 0x14
};

class CUnk0x00430020 {
public:
    void Unk0x00430020(int p_unk); // trivial_methods.cpp
};

class CUnk0x00430030 {
public:
    void Unk0x00430030(int p_unk); // trivial_methods.cpp
};

struct CUnkPeriodSaved {
    int m_first;
    int m_second;
    float m_force;
};

class CUnkPeriodTarget {
public:
    void Unk0x0042ea70();

    char m_unk0x00[0xc4];
    CUnkPeriodChassis* m_chassis; // 0xc4
    char m_unk0xc8[0x3b8 - 0xc8];
    float m_scale;  // 0x3b8
    float m_value;  // 0x3bc
    float m_scaled; // 0x3c0
    char m_unk0x3c4[0x4d8 - 0x3c4];
    int m_savedSecond; // 0x4d8
    float m_savedForce; // 0x4dc
    int m_savedFirst;  // 0x4e0
    float m_savedValue; // 0x4e4
    char m_unk0x4e8[0x580 - 0x4e8];
    int m_first;  // 0x580
    int m_second; // 0x584
};

struct CUnkPeriodOwner {
    char m_unk0x00[0x08];
    CUnkPeriodTarget* m_target; // 0x08
};

class CUnkPeriod {
public:
    void Unk0x0042a0b0(CUnkStepInfo* p_info);
    int Unk0x0042a120(CUnkStepInfo* p_info, int p_stage);

    char m_unk0x00[0xdc];
    CUnkPeriodOwner* m_owner; // 0xdc
    char m_unk0xe0[0x200 - 0xe0];
    float m_time; // 0x200
    int m_stage;  // 0x204
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0042a120
int CUnkPeriod::Unk0x0042a120(CUnkStepInfo* p_info, int p_stage)
{
    return 0;
}

// FUNCTION: KNIGHTRIDER 0x0042ea70
void CUnkPeriodTarget::Unk0x0042ea70()
{
    CUnkPeriodSaved saved;
    saved.m_force = m_savedForce;
    saved.m_second = m_savedSecond;
    float value = m_savedValue;
    m_savedValue = m_value;
    saved.m_first = m_savedFirst;
    m_savedForce = m_chassis->m_body->m_force;
    m_savedSecond = m_second;
    m_value = value;
    m_savedFirst = m_first;
    m_scaled = value * m_scale;
    CUnkPeriodBody* body = m_chassis->m_body;
    body->m_shown = value < body->m_limit ? value : body->m_limit;
    reinterpret_cast<CUnk0x00430020*>(this)->Unk0x00430020(saved.m_first);
    reinterpret_cast<CUnk0x00430030*>(this)->Unk0x00430030(saved.m_second);
    m_chassis->m_body->m_force = saved.m_force;
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0042a0b0
void CUnkPeriod::Unk0x0042a0b0(CUnkStepInfo* p_info)
{
    m_time += p_info->m_step;
    if (m_time < 4.0f) {
        m_stage = Unk0x0042a120(p_info, m_stage);
        if (m_stage != -1) {
            if (m_stage != 6) {
                return;
            }
            m_owner->m_target->Unk0x0042ea70();
        }
    }
    m_stage = 0;
    m_time = 0.0f;
}

class CUnkPickedCarCounted : public CDaviRC {
public:
    bool Unk0x0049f090(void* p_out);
};

struct CUnkCarSource {
    char m_unk0x00[0x04];
    CUnkPickedCarCounted* m_car; // 0x04
};

int Unk0x00432ac0(int p_unk);
void Unk0x00432b80(); // leaf_getters_100d.cpp

class CUnkCarPick {
public:
    void Unk0x0051de70();

    char m_unk0x00[0x34];
    CUnkCarSource* m_source; // 0x34
    char m_unk0x38[0x3c - 0x38];
    int m_picked; // 0x3c
    int m_busy;   // 0x40
};

#pragma auto_inline(off)
struct CUnkGlobalList {
    void* m_items;
    int m_count;
    int m_capacity;
};

extern CUnkGlobalList g_unk0x006593a0; // table_lookups.cpp
int Unk0x00432aa0();                   // leaf_getters_100d.cpp

// FUNCTION: KNIGHTRIDER 0x00432ac0
int Unk0x00432ac0(int p_unk)
{
    int result = Unk0x00432aa0();
    reinterpret_cast<CUnkGrowingNumbers&>(g_unk0x006593a0).Add(p_unk);
    return result;
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0051de70
void CUnkCarPick::Unk0x0051de70()
{
    if (!m_busy) {
        Unk0x00432ac0(1);
        {
            CDaviRCPtr<CUnkPickedCarCounted> car = m_source->m_car;
            car->Unk0x0049f090(&m_picked);
        }
        Unk0x00432b80();
    }
}

class CUnkChained {
public:
    void Unk0x004b7c10(bool p_linked); // small_lists.cpp
};

class CLeaf0x00506b90 { // name guessed
public:
    void Unk0x00506b90(unsigned char p_unk); // name guessed
};

class CUnkWatched {
public:
    void Unk0x00506bb0(float p_value);
};

class CUnkEngineShow {
public:
    void Unk0x00506b90(unsigned char p_on);
    void Unk0x00506bb0(float p_speed);
    void Unk0x00506460();
};

class CUnkShownEngine {
public:
    float Unk0x0050a760();

    char m_unk0x00[0x44];
    struct CUnkShownKind* m_kind; // 0x44
    char m_unk0x48[0xd0 - 0x48];
    CUnkEngineShow* m_show; // 0xd0
    char m_unk0xd4[0xe8 - 0xd4];
    unsigned char m_on; // 0xe8
};

struct CUnkShownKind {
    char m_unk0x00[0x0d];
    bool m_shown; // 0x0d
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00506460
void CUnkEngineShow::Unk0x00506460()
{
}
#pragma auto_inline(on)

class CUnk0x0050a740 {
public:
    float Unk0x0050a760();
};

class CUnkEngineEffects {
public:
    void Unk0x0050e1f0(int p_unused, CUnkShownEngine* p_engine);
};

// FUNCTION: KNIGHTRIDER 0x0050e1f0
void CUnkEngineEffects::Unk0x0050e1f0(int p_unused, CUnkShownEngine* p_engine)
{
    if (p_engine->m_kind->m_shown && Unk0x0065bcc8Options()->m_particles) {
        reinterpret_cast<CLeaf0x00506b90*>(p_engine->m_show)->Unk0x00506b90(p_engine->m_on);
        CUnkEngineShow* show = p_engine->m_show;
        reinterpret_cast<CUnkWatched*>(show)->Unk0x00506bb0(reinterpret_cast<CUnk0x0050a740*>(p_engine)->Unk0x0050a760());
        p_engine->m_show->Unk0x00506460();
    }
}

class CDaviGameObjectCinematicDirector {
public:
    CDaviGameObjectCinematicDirector(const DaviString& p_name, void* p_maker);

    char m_unk0x00[0xf4];
};

class CUnkDirectorMaker {
public:
    CDaviGameObjectCinematicDirector* Unk0x00420060(int p_unused);

    char m_unk0x00[0x0c];
    int m_number; // 0x0c
};

// Creates the director with the next name.
// FUNCTION: KNIGHTRIDER 0x00420060
CDaviGameObjectCinematicDirector* CUnkDirectorMaker::Unk0x00420060(int p_unused)
{
    CDaviGameObjectCinematicDirector* director = new CDaviGameObjectCinematicDirector(DaviString::Format("CinematicDirector%d", m_number), this);
    reinterpret_cast<CUnkChained*>(director)->Unk0x004b7c10(true);
    return director;
}

class CUnkPlayingName {
public:
    bool Unk0x0052e0d0();
    void Unk0x0052e0e0();
    void Set(const DaviString& p_name) { m_name = p_name; }

    DaviString m_name; // 0x00
};

struct CUnkNamePlace {
    int m_first;
    int m_second;
};

struct CUnkPlayingApp {
    char m_unk0x00[0x3ac];
    char* m_current; // 0x3ac
    char m_unk0x3b0[0x3fc - 0x3b0];
    bool m_muted; // 0x3fc
};

class CUnkNamePlayer {
public:
    void Unk0x00415120(CUnkNamePlace p_place);

    char m_unk0x00[0x34];
    CUnkPlayingName m_playing; // 0x34
    CUnkNamePlace m_place;     // 0x38
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0052e0d0
bool CUnkPlayingName::Unk0x0052e0d0()
{
    return false;
}

// STUB: KNIGHTRIDER 0x0052e0e0
void CUnkPlayingName::Unk0x0052e0e0()
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00415120
void CUnkNamePlayer::Unk0x00415120(CUnkNamePlace p_place)
{
    if (!reinterpret_cast<CUnkPlayingApp*>(Unk0x00484500())->m_muted) {
        m_playing.Set(*reinterpret_cast<DaviString*>(
            reinterpret_cast<CUnkPlayingApp*>(Unk0x00484500())->m_current + 0x190));
        m_place = p_place;
        if (m_playing.Unk0x0052e0d0()) {
            m_playing.Unk0x0052e0e0();
        }
    }
}

class CUnkPhysicsMover {
public:
    CUnkPhysicsMover();
    virtual ~CUnkPhysicsMover();

    char m_unk0x04[0xbc - 0x04];
};

class CUnkPhysicsBuilder {
public:
    virtual void Unk0x00(int p_third);
    virtual void Unk0x04(int p_first, int p_second, int p_third, int p_fourth, int p_fifth);

    void Unk0x004bc050(int p_first, int p_second, int p_third, int p_fourth, int p_fifth);

    int m_first;                // 0x04
    char m_unk0x08[0x0c - 0x08];
    CUnkPhysicsMover* m_mover; // 0x0c
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004cc400
CUnkPhysicsMover::CUnkPhysicsMover()
{
}
#pragma auto_inline(on)

// Builds with a mover that lasts only as long as the building.
// FUNCTION: KNIGHTRIDER 0x004bc050
void CUnkPhysicsBuilder::Unk0x004bc050(int p_first, int p_second, int p_third, int p_fourth, int p_fifth)
{
    m_first = p_first;
    m_mover = new CUnkPhysicsMover;
    Unk0x04(p_first, p_second, p_third, p_fourth, p_fifth);
    Unk0x00(p_third);
    delete m_mover;
    m_mover = 0;
}

class CGVDownForceSystemType {
public:
    CGVDownForceSystemType(); // type_constructors_two.cpp

    char m_unk0x00[0x14];
};

struct CUnkTypeName {
    int m_unk0x00;
    DaviString m_name; // 0x04
};

class CUnkForceTarget {
public:
    bool Unk0x004cacb0(void* p_type);
    int Unk0x004ccaa0(const DaviString& p_name); // force_maker.cpp

    CUnkGrowingNumbers m_types; // 0x00
};

struct CUnkForceHolder {
    char m_unk0x00[0x94];
    CUnkForceTarget* m_target; // 0x94
};

struct CUnkForceBody {
    char m_unk0x00[0xc0];
    CUnkForceHolder* m_holder; // 0xc0
    char m_unk0xc4[0x30c - 0xc4];
    bool m_forced; // 0x30c
};

struct CUnkForceCar {
    char m_unk0x00[0x14];
    CUnkForceBody* m_body; // 0x14
};

class CUnkDownForceUser {
public:
    void Unk0x00422560();
    void Unk0x00422900();

    char m_unk0x00[0xc4];
    CUnkForceCar* m_car; // 0xc4
    char m_unk0xc8[0x3b4 - 0xc8];
    int m_force; // 0x3b4
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004cacb0
bool CUnkForceTarget::Unk0x004cacb0(void* p_type)
{
    int different = 1;
    for (int i = 0; i < m_types.m_count; i++) {
        different = _strcmpi(
            reinterpret_cast<CUnkTypeName*>(m_types.m_items[i])->m_name.Text(),
            static_cast<CUnkTypeName*>(p_type)->m_name.Text());
        if (!different) {
            break;
        }
    }
    if (!different) {
        return false;
    }
    m_types.Add(reinterpret_cast<const int&>(p_type));
    return true;
}

// STUB: KNIGHTRIDER 0x00422900
void CUnkDownForceUser::Unk0x00422900()
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00422560
void CUnkDownForceUser::Unk0x00422560()
{
    m_car->m_body->m_forced = true;
    CGVDownForceSystemType* type = new CGVDownForceSystemType;
    m_car->m_body->m_holder->m_target->Unk0x004cacb0(type);
    m_force = reinterpret_cast<CUnkForceTarget*>(m_car->m_body)->Unk0x004ccaa0("GVDownForce");
    Unk0x00422900();
}

struct CUnkDragCar {
    char m_unk0x00[0x240];
    float m_speed; // 0x240
    float m_load;  // 0x244

    float HalfLoad() const { return m_load * 0.5f; }
};

struct CUnkDragOwner {
    char m_unk0x00[0x08];
    CUnkDragCar* m_car; // 0x08
};

class CUnkBrakeForce {
public:
    void Unk0x00429ff0(float p_floor, float* p_value, bool* p_reversed);

    char m_unk0x00[0xdc];
    CUnkDragOwner* m_owner; // 0xdc
};

// The difference of two inputs, faded out at low speed when it is negative.
// Does not match yet: the original multiplies by the two constants one at a time.
// FUNCTION: KNIGHTRIDER 0x00429ff0
void CUnkBrakeForce::Unk0x00429ff0(float p_floor, float* p_value, bool* p_reversed)
{
    if (*p_value < 0.005f) {
        *p_value = 0.0f;
    }
    if (p_floor < 0.005f) {
        p_floor = 0.0f;
    }
    float difference = *p_value - p_floor;
    if (difference < 0.0f) {
        *p_reversed = true;
        difference = -difference;
        CUnkDragCar* car = m_owner->m_car;
        float limit = car->HalfLoad() * -0.27777779f;
        float speed = car->m_speed;
        if (speed < limit + 3.0f) {
            difference *= -(limit - car->m_speed) * 0.33333334f;
            if (difference < 0.0f) {
                *p_value = 0.0f;
                return;
            }
        }
    }
    else {
        *p_reversed = false;
    }
    *p_value = difference;
}

class CLeaf0x006020e0 { // name guessed
public:
    void Unk0x006020e0(int p_unk1, int p_unk2); // name guessed
};

struct CUnkLogPair {
    CUnkLogPair() : m_first(0), m_second(0) {}

    int m_first;
    int m_second;
};

struct CUnkLogFile {
    CUnkLogFile(const DaviString& p_name) : m_name(p_name), m_handle(0), m_size(0), m_fresh(true) {}

    DaviString m_name; // 0x00
    int m_handle;      // 0x04
    int m_size;        // 0x08
    bool m_fresh;      // 0x0c
};

class CUnkPhysicsLog {
public:
    CUnkPhysicsLog(const DaviString& p_name);

    bool m_on;                  // 0x00
    int m_unk0x04;              // 0x04
    int m_unk0x08;              // 0x08
    int m_unk0x0c;              // 0x0c
    CUnkLogPair m_first[10];    // 0x10
    CUnkLogPair m_second[10];   // 0x60
    CUnkLogPair m_third[10];    // 0xb0
    int m_unk0x100;             // 0x100
    int m_unk0x104;             // 0x104
    int m_unk0x108;             // 0x108
    int m_unk0x10c;             // 0x10c
    int m_picked;               // 0x110
    DaviString m_name;          // 0x114
    CUnkLogFile m_file;         // 0x118
};

// FUNCTION: KNIGHTRIDER 0x004c25d0
CUnkPhysicsLog::CUnkPhysicsLog(const DaviString& p_name)
    : m_on(false), m_unk0x04(0), m_unk0x08(0), m_unk0x0c(0), m_unk0x100(0), m_unk0x104(0), m_unk0x108(0),
      m_unk0x10c(0), m_picked(-1), m_name(p_name),
      m_file(DaviString::Format("PhysicsDebug\\%s_out.txt", m_name.Text()))
{
}

class CUnkSoundInstance {
public:
    virtual void V00();
    virtual void V01();
    virtual void Unk0x08(bool p_loop);

    bool m_loop; // 0x04
    char m_unk0x05[0x34 - 0x05];
    int m_volume;  // 0x34
    int m_area[4]; // 0x38
};

struct CUnkSoundArea {
    int m_values[4];
};

struct CUnkSoundChannel {
    CUnkSoundInstance* m_sound; // 0x00
    int m_started;              // 0x04
    int m_stamp;                // 0x08
};

class CUnkTwoChannels {
public:
    void Unk0x004baab0();
    int Find(const CUnkSoundInstance* p_sound) const
    {
        for (int i = 0; i < 2; i++) {
            if (m_channels[i].m_sound == p_sound) {
                return i;
            }
        }
        return -1;
    }

    char m_unk0x00[0x0c];
    int* m_clock; // 0x0c
    char m_unk0x10[0x14 - 0x10];
    int m_bank;                  // 0x14
    CUnkSoundInstance* m_wanted; // 0x18
    char m_unk0x1c[0x20 - 0x1c];
    int m_volume;                  // 0x20
    CUnkSoundArea m_area;          // 0x24
    char m_unk0x34[0x36 - 0x34];
    bool m_loop;                   // 0x36
    char m_unk0x37[0x3c - 0x37];
    CUnkSoundChannel m_channels[2]; // 0x3c
};

// Marks the channel that plays the wanted sound, or starts it on a free one.
// Does not match yet: the original keeps the slots in other registers and lays out the returns differently.
// FUNCTION: KNIGHTRIDER 0x004baab0
void CUnkTwoChannels::Unk0x004baab0()
{
    int i = Find(m_wanted);
    if (i >= 0) {
        m_channels[i].m_stamp = *m_clock;
        return;
    }
    i = Find(0);
    if (i >= 0) {
        CUnkSoundChannel* channel = &m_channels[i];
        channel->m_sound = m_wanted;
        channel->m_started = 0;
        channel->m_stamp = *m_clock;
        reinterpret_cast<CLeaf0x006020e0*>(channel->m_sound)->Unk0x006020e0(m_bank, reinterpret_cast<int>(m_clock));
        *reinterpret_cast<CUnkSoundArea*>(channel->m_sound->m_area) = m_area;
        channel->m_sound->m_volume = m_volume;
        bool loop = m_loop;
        channel->m_sound->m_loop = loop;
        channel->m_sound->Unk0x08(loop);
    }
}

class CUnkSixSet {
public:
    void Unk0x004dece0(int p_a, int p_b, int p_c, int p_d, int p_e, int p_f);
};

struct CUnkCurveKey {
    CUnkCurveKey() : m_time(0.0f), m_value(0.0f) {}

    float m_time;
    float m_value;
};

class CUnkCurve {
public:
    void Unk0x004df0c0(float p_time, float p_value);
    void Unk0x004dee20();
};

class CUnkCurveOwner {
public:
    void Unk0x004ca4c0(int p_count, CUnkCurveKey* p_keys);

    char m_unk0x00[0x28];
    char m_curve[1]; // 0x28
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004df0c0
void CUnkCurve::Unk0x004df0c0(float p_time, float p_value)
{
}

// STUB: KNIGHTRIDER 0x004dee20
void CUnkCurve::Unk0x004dee20()
{
}
#pragma auto_inline(on)

// Fills the curve with the keys given, or with two of its own.
// Does not match yet: the original sets the two keys in another order.
// FUNCTION: KNIGHTRIDER 0x004ca4c0
void CUnkCurveOwner::Unk0x004ca4c0(int p_count, CUnkCurveKey* p_keys)
{
    reinterpret_cast<CUnkPooled*>(m_curve)->Unk0x004df070();
    CUnkCurveKey keys[2];
    keys[0].m_time = 1.0f;
    keys[0].m_value = 1.0f;
    if (p_count < 2 || !p_keys) {
        p_count = 2;
        p_keys = keys;
    }
    for (int i = 0; i < p_count; i++) {
        reinterpret_cast<CUnkCurve*>(m_curve)->Unk0x004df0c0(p_keys[i].m_time, p_keys[i].m_value);
    }
    reinterpret_cast<CUnkCurve*>(m_curve)->Unk0x004dee20();
    reinterpret_cast<CUnkSixSet*>(m_curve)->Unk0x004dece0(0, 0x3f800000, 0, 0x3f800000, 1, 1);
}

struct CUnkRoutePoint {
    CUnkRoutePoint() {}
    CUnkRoutePoint(float p_x, float p_y, float p_z) : x(p_x), y(p_y), z(p_z) {}
    CUnkRoutePoint operator-(const CUnkRoutePoint& p_other) const
    {
        return CUnkRoutePoint(x - p_other.x, y - p_other.y, z - p_other.z);
    }
    float SquaredLength() const { return x * x + y * y + z * z; }

    float x;
    float y;
    float z;
};

struct CUnkRouteNode {
    char m_unk0x00[0x08];
    CUnkRoutePoint m_position; // 0x08
    char m_unk0x14[0x48 - 0x14];
    float m_speed; // 0x48
};

struct CUnkRouteNodes {
    char m_unk0x00[0x08];
    CUnkRouteNode** m_items; // 0x08
    int m_count;             // 0x0c
};

struct CUnkRouteFollower {
    char m_unk0x00[0x84];
    CUnkRoutePoint m_position; // 0x84
};

class CUnkRouteSpeeds {
public:
    float Unk0x004b1080(const CUnkRouteFollower* p_follower);

    char m_unk0x00[0x14];
    CUnkRouteNodes* m_nodes; // 0x14
};

// The speed at the node nearest to the follower.
// Does not match yet: the original orders the floating-point work differently.
// FUNCTION: KNIGHTRIDER 0x004b1080
float CUnkRouteSpeeds::Unk0x004b1080(const CUnkRouteFollower* p_follower)
{
    CUnkRouteNodes* nodes = m_nodes;
    int best = -1;
    float nearest = 3.402823466e+38f;
    for (int i = 0; i < nodes->m_count; i++) {
        float distance = (p_follower->m_position - nodes->m_items[i]->m_position).SquaredLength();
        if (best == -1 || distance < nearest) {
            nearest = distance;
            best = i;
        }
    }
    return nodes->m_items[best]->m_speed;
}

class CUnkDefaulted {
public:
    void Unk0x00414600(int p_value, int p_unk);
};

class CUnkFadedPage : public CDaviRC {
public:
    char m_unk0x08[0x14 - 0x08];
    bool m_done; // 0x14
};

class CUnkFadingMenu {
public:
    void Unk0x00414560(int p_step);
    CDaviRCPtr<CUnkFadedPage> Page() const { return m_page; }

    char m_unk0x00[0x0c];
    CDaviRCPtr<CUnkFadedPage> m_page; // 0x0c
};

// FUNCTION: KNIGHTRIDER 0x00414560
void CUnkFadingMenu::Unk0x00414560(int p_step)
{
    reinterpret_cast<CUnkStateTarget*>(Page().Get())->Unk0x0041de70(reinterpret_cast<void*>(p_step));
    if (Page()->m_done) {
        reinterpret_cast<CUnk0x00413f00*>(this)->Unk0x00413f00(1);
        reinterpret_cast<CUnkStateScreen*>(this)->Unk0x00415180();
        reinterpret_cast<CUnkDefaulted*>(this)->Unk0x00414600(p_step, 0);
    }
}

struct CUnkTextSize {
    float m_width;
    float m_height;
};

class CUnkFontMetrics {
public:
    CUnkTextSize Unk0x00486e00(const void* p_text, int p_font) const;

    char m_unk0x00[0x142c];
    float m_spacing; // 0x142c
};

struct CUnkTextData {
    unsigned short m_unk0x00;
    unsigned short m_length; // 0x02
};

class CUnkTextMeasurer {
public:
    float Unk0x00401450(CUnkTextData** p_text);

    char m_unk0x00[0x10];
    CUnkFontMetrics* m_font; // 0x10
    char m_unk0x14[0x18 - 0x14];
    int m_style;      // 0x18
    float m_fixed;    // 0x1c
    float m_tracking; // 0x20
};

// The width of a text: a fixed width per character, or measured with the font.
// Does not match yet: the original orders the floating-point work differently.
// FUNCTION: KNIGHTRIDER 0x00401450
float CUnkTextMeasurer::Unk0x00401450(CUnkTextData** p_text)
{
    int length = (*p_text)->m_length;
    if (m_fixed != 0.0f) {
        return length * m_fixed;
    }
    CUnkTextSize size;
    size = m_font->Unk0x00486e00(p_text, m_style);
    return (m_font->m_spacing + m_tracking) * length + size.m_width;
}

float __cdecl Unk0x004dea20(const char* p_text, char p_separator, int p_unk); // small_families.cpp

class CUnkSeparatedText {
public:
    CUnkSeparatedText(const DaviString& p_text);
    float Number(int p_index) const { return Unk0x004dea20(m_text.Text(), m_separator, p_index); }

    DaviString m_text; // 0x00
    char m_separator;  // 0x04
};

struct CUnkReadPoint {
    CUnkReadPoint(float p_x, float p_y, float p_z) : x(p_x), y(p_y), z(p_z) {}

    float x;
    float y;
    float z;
};

// Reads three numbers separated by commas.
// FUNCTION: KNIGHTRIDER 0x0048ba30
CUnkReadPoint Unk0x0048ba30(const DaviString& p_text)
{
    CUnkSeparatedText text(p_text);
    return CUnkReadPoint(text.Number(0), text.Number(1), text.Number(2));
}

struct CUnkReadColour {
    CUnkReadColour(float p_r, float p_g, float p_b, float p_a) : r(p_r), g(p_g), b(p_b), a(p_a) {}

    float r;
    float g;
    float b;
    float a;
};

// Reads a colour of four numbers. Mode 0 guesses from the values whether they run to 255;
// mode 255 says they do.
// FUNCTION: KNIGHTRIDER 0x0048b8a0
CUnkReadColour Unk0x0048b8a0(const DaviString& p_text, int p_mode)
{
    CUnkSeparatedText text(p_text);
    CUnkReadColour colour(text.Number(0), text.Number(1), text.Number(2), text.Number(3));
    if (p_mode == 0 ? colour.r > 1.001f || colour.g > 1.001f || colour.b > 1.001f || colour.a > 1.001f
                    : p_mode == 255) {
        colour.r *= 1.0f / 255.0f;
        colour.g *= 1.0f / 255.0f;
        colour.b *= 1.0f / 255.0f;
        colour.a *= 1.0f / 255.0f;
    }
    return colour;
}

class CUnkGauge {
public:
    float Unk0x0042f260() const; // leaf_methods_nine.cpp
};

class CUnk0x004d3640 {
public:
    void Unk0x004d3640(int p_volume); // leaf_methods_settings.cpp
};

struct CUnkGearSounds {
    char m_unk0x00[0x1c];
    char** m_items; // 0x1c

    char* Item(int p_index) const { return m_items[p_index]; }
};

class CUnkGearAudio {
public:
    void Unk0x0042eb40();

    char m_unk0x00[0x42c];
    int m_top;  // 0x42c
    int m_gear; // 0x430
};

// Does not match yet: the original uses other registers for the second sound.
// FUNCTION: KNIGHTRIDER 0x0042eb40
void CUnkGearAudio::Unk0x0042eb40()
{
    float revs = reinterpret_cast<CUnkGauge*>(this)->Unk0x0042f260();
    char* sound = reinterpret_cast<CUnkGearSounds*>(g_unk0x0065b5f4)->Item(m_gear);
    reinterpret_cast<CUnk0x004d3640*>(sound)->Unk0x004d3640(static_cast<int>(revs * 100.0f));
    reinterpret_cast<CUnkFormSound*>(sound)->Unk0x004d3590(50 - static_cast<int>(revs * -50.0f));
    if (revs > 0.9f) {
        char* top = reinterpret_cast<CUnkGearSounds*>(g_unk0x0065b5f4)->Item(m_top);
        if (reinterpret_cast<CUnkBankUser*>(top)->Unk0x004d3700()) {
            reinterpret_cast<CUnkFormSound*>(top)->Unk0x004d36b0();
        }
    }
}

class CUnkListedThing {
public:
    void* m_vtable;
    int m_refs; // 0x04
    char m_unk0x08[0x1c - 0x08];
    unsigned char m_flags; // 0x1c
};

class CUnkOwnCounted {
public:
    void Unk0x00403d90(); // copy_methods.cpp
};

struct CUnkThingRef {
    CUnkThingRef(CUnkListedThing* p_thing) : m_thing(p_thing)
    {
        if (m_thing) {
            m_thing->m_refs++;
        }
    }
    ~CUnkThingRef()
    {
        if (m_thing) {
            reinterpret_cast<CUnkOwnCounted*>(m_thing)->Unk0x00403d90();
        }
    }

    CUnkListedThing* m_thing;
};

class CUnkThingList {
public:
    void Unk0x0043b3f0(CUnkThingRef& p_thing);
};

struct CUnkThingWorld {
    char m_unk0x00[0x180];
    CUnkThingList m_list; // 0x180
};

class CUnkThingSink {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void Unk0x9c(CUnkListedThing* p_thing, bool p_on);
};

struct CUnkThingEntry {
    CUnkListedThing* m_thing; // 0x00
    CUnkListedThing* m_other; // 0x04
    bool m_on;               // 0x08
};

class CUnkThingShower {
public:
    void Unk0x00488590();

    char m_unk0x00[0x08];
    CUnkThingWorld* m_world; // 0x08
    CUnkThingSink* m_sink;   // 0x0c
    char m_unk0x10[0x5c - 0x10];
    CUnkThingEntry* m_entries; // 0x5c
    int m_count;               // 0x60
    char m_unk0x64[0x70 - 0x64];
    int m_mode; // 0x70
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0043b3f0
void CUnkThingList::Unk0x0043b3f0(CUnkThingRef& p_thing)
{
}
#pragma auto_inline(on)

// Shows every entry that is switched on, in the way the mode asks for.
// Does not match yet: the original keeps the index and the offset in each other's registers.
// FUNCTION: KNIGHTRIDER 0x00488590
void CUnkThingShower::Unk0x00488590()
{
    for (int i = 0; i < m_count; i++) {
        CUnkThingEntry& entry = m_entries[i];
        if (entry.m_on) {
            switch (m_mode) {
            case 0: {
                CUnkListedThing* thing = entry.m_thing;
                {
                    CUnkThingRef held(thing);
                    m_world->m_list.Unk0x0043b3f0(held);
                }
                thing->m_flags |= 1;
                break;
            }
            case 1:
                m_sink->Unk0x9c(entry.m_other, true);
                break;
            }
        }
    }
    if (m_mode == 1) {
        reinterpret_cast<CUnkSceneNode*>(m_sink)->Unk0x0056af70(0.0f, true);
        reinterpret_cast<CUnkSceneNodeTimer*>(m_sink)->Unk0x0056b1f0();
        reinterpret_cast<CUnkSceneNodeTimer*>(m_sink)->Unk0x0056b5b0();
    }
}

struct CUnkStatics0x00491270 {
    static DaviString s_unk0x0065a940;
    static DaviString s_unk0x0065a920;
    static DaviString s_unk0x0065aa14;
};

struct CUnkStatics0x00499950 {
    static DaviString s_unk0x0065aa98;
};

struct CUnkStatics0x00495d90 {
    static DaviString s_unk0x0065a9c0;
};

class CUnkCheckedControl {
public:
    DaviString Unk0x004960a0(int p_index) const;
    DaviString Picture(int p_index) const
    {
        if (m_disabled[p_index]) {
            return CUnkStatics0x00499950::s_unk0x0065aa98;
        }
        if (m_active[p_index]) {
            if (m_focused[p_index]) {
                return CUnkStatics0x00491270::s_unk0x0065aa14;
            }
            return CUnkStatics0x00491270::s_unk0x0065a920;
        }
        return CUnkStatics0x00491270::s_unk0x0065a940;
    }

    char m_unk0x00[0x114];
    bool m_focused[4]; // 0x114
    char m_unk0x118[0x174 - 0x118];
    bool m_active[4]; // 0x174
    char m_unk0x178[0x248 - 0x178];
    bool m_disabled[4]; // 0x248
    char m_unk0x24c[0x3f8 - 0x24c];
    bool m_checked[4]; // 0x3f8
};

struct CUnkStatics0x00492d50 {
    static DaviString s_unk0x0065a978;
};

class CUnkItemControl {
public:
    DaviString Unk0x00493240(int p_index) const;
    DaviString Picture(int p_index) const
    {
        if (m_disabled[p_index]) {
            return CUnkStatics0x00499950::s_unk0x0065aa98;
        }
        if (m_active[p_index]) {
            if (m_focused[p_index]) {
                return CUnkStatics0x00491270::s_unk0x0065aa14;
            }
            return CUnkStatics0x00491270::s_unk0x0065a920;
        }
        return CUnkStatics0x00491270::s_unk0x0065a940;
    }

    char m_unk0x00[0x114];
    bool m_focused[4]; // 0x114
    char m_unk0x118[0x174 - 0x118];
    bool m_active[4]; // 0x174
    char m_unk0x178[0x248 - 0x178];
    bool m_disabled[4]; // 0x248
    char m_unk0x24c[0x3f8 - 0x24c];
    int m_item[4]; // 0x3f8
};

// The name of the picture to show, with the number of the item while it is active.
// FUNCTION: KNIGHTRIDER 0x00493240
DaviString CUnkItemControl::Unk0x00493240(int p_index) const
{
    DaviString picture = Picture(p_index);
    if (m_active[p_index]) {
        return DaviString::Format("%s_%s%d", picture.Text(), CUnkStatics0x00492d50::s_unk0x0065a978.Text(),
            m_item[p_index]);
    }
    return picture;
}

// The name of the picture to show, with a suffix when the box is checked.
// FUNCTION: KNIGHTRIDER 0x004960a0
DaviString CUnkCheckedControl::Unk0x004960a0(int p_index) const
{
    DaviString picture = Picture(p_index);
    if (m_active[p_index] && m_checked[p_index]) {
        return DaviString::Format("%s_%s", picture.Text(), CUnkStatics0x00495d90::s_unk0x0065a9c0.Text());
    }
    return picture;
}

class CUnkChoiceEntry {
public:
    char m_unk0x00[0x10];
    DaviString m_name; // 0x10

    const DaviString& Name() const { return m_name; }
};

struct CUnkChoiceList {
    char m_unk0x00[0x21c];
    CUnkChoiceEntry** m_items; // 0x21c
    int m_count;               // 0x220

    CUnkChoiceEntry* Find(const DaviString& p_name) const
    {
        for (int i = 0; i < m_count; i++) {
            if (strcmpi(m_items[i]->Name().Text(), p_name.Text()) == 0) {
                return m_items[i];
            }
        }
        return 0;
    }
};

class CUnkChoiceControl {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void Unk0x14(CUnkChoiceEntry* p_entry);
};

class CUnkChoiceSource {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual CUnkChoiceList* Unk0x7c();
};

class CUnkChoiceProperty : public CUnkChoiceControl {
public:
    void Unk0x004a1ed0(CDaviSettingInfo* p_setting);

    char m_unk0x04[0x08 - 0x04];
    CUnkChoiceSource* m_source; // 0x08
    char m_unk0x0c[0x2c - 0x0c];
    int m_unk0x2c; // 0x2c
    int m_unk0x30; // 0x30
    int m_unk0x34; // 0x34
};

// Selects the entry that the setting names.
// Does not match yet: the original keeps the object and the name in other registers.
// FUNCTION: KNIGHTRIDER 0x004a1ed0
void CUnkChoiceProperty::Unk0x004a1ed0(CDaviSettingInfo* p_setting)
{
    CUnkChoiceList* list = m_source->Unk0x7c();
    Unk0x14(list->Find(p_setting->Unk0x004dd850()));
    m_unk0x2c = 0;
    m_unk0x30 = 0;
    m_unk0x34 = 0;
}

class CUnkGameLevelBase {
public:
    void Unk0x004b4ec0(int p_value); // effect_and_level_forwards.cpp
};

struct CUnkSetting16 {
    bool m_value; // 0x00
    int m_key;    // 0x04
    int m_unk0x08[2];
};

extern CUnkSetting16 g_unk0x0065ad68[]; // small_tables.cpp

class CUnkCoronaFiller {
public:
    void Unk0x004c8820();

    char m_unk0x00[0x80];
    int m_count; // 0x80
};

// Adds every number of the table and remembers the item made for it.
// FUNCTION: KNIGHTRIDER 0x004c8820
void CUnkCoronaFiller::Unk0x004c8820()
{
    m_count = 0x6a;
    for (int i = 0; i < m_count; i++) {
        reinterpret_cast<CUnkSettingAdder*>(this)->Unk0x004c6540(g_unk0x0065ad68[i].m_key);
        reinterpret_cast<CDaviRCPtr<CUnkNumberedA>&>(g_unk0x0065ad68[i].m_unk0x08[1]) =
            reinterpret_cast<CUnkRoundRobinOwner*>(this)->Unk0x004c68b0(g_unk0x0065ad68[i].m_key);
    }
}

struct CUnkSortedTable {
    char m_unk0x00[0x18];
    void** m_items; // 0x18
    int m_count;    // 0x1c
    char m_unk0x20[0x24 - 0x20];
    int m_ascending; // 0x24
    int (*m_compare)(void* p_item, const DaviString* p_key); // 0x28

    int Find(const DaviString& p_key) const
    {
        if (m_count) {
            int direction = m_ascending ? 1 : -1;
            int low = 0;
            int high = m_count - 1;
            do {
                int middle = (low + high) / 2;
                int order = m_compare(m_items[middle], &p_key);
                if (!order) {
                    return middle;
                }
                if ((order >= 0 ? 1 : -1) == direction) {
                    low = middle + 1;
                }
                else {
                    high = middle - 1;
                }
            } while (low <= high);
        }
        return -1;
    }
};

// The entry called "Corona", or nothing.
// Does not match yet: the original lays the search out differently.
// FUNCTION: KNIGHTRIDER 0x004c5a90
void* Unk0x004c5a90(const CUnkSortedTable* p_table)
{
    DaviString key("Corona");
    int index = p_table->Find(key);
    return index >= 0 ? p_table->m_items[index] : 0;
}

class CLeaf0x00420500 { // name guessed
public:
    int Unk0x00420500(); // name guessed
};

struct CUnkFadeOwner {
    char m_unk0x00[0x38];
    CLeaf0x00420500* m_titles; // 0x38
};

class CUnkFadeStarter {
public:
    void Unk0x00418bc0(int p_unused);
    CUnkTitledEntry* Title(const char* p_name) const
    {
        return reinterpret_cast<CUnkTitleList*>(m_owner->m_titles->Unk0x00420500())->Unk0x0041e3a0(p_name);
    }

    char m_unk0x00[0x2c];
    CUnkFadeOwner* m_owner; // 0x2c
    char m_unk0x30[0x34 - 0x30];
    CUnkTitledEntry* m_fade; // 0x34
    int m_step;              // 0x38
};

// FUNCTION: KNIGHTRIDER 0x00418bc0
void CUnkFadeStarter::Unk0x00418bc0(int p_unused)
{
    reinterpret_cast<CUnkCallee0x004be8a0*>(this)->Unk0x004be8a0(4, CDaviRCPtr<CUnkHeld>());
    m_step = 0;
    m_fade = Title("Fade Out");
}

class CUnkStateLabel {
public:
    CUnkStateLabel(); // game_state_constructors.cpp

    DaviString m_text; // 0x00
    int m_unk0x04;     // 0x04
    int m_unk0x08;     // 0x08
};

struct CUnkLabelApp {
    char m_unk0x00[0x3fc];
    bool m_muted; // 0x3fc
};

struct CUnkLabelEvent {
    char m_unk0x00[0x08];
    CUnkLabelApp* m_app; // 0x08
};

class CUnkLabelledScreen {
public:
    void Unk0x00414310(CUnkLabelEvent* p_event);
};

// FUNCTION: KNIGHTRIDER 0x00414310
void CUnkLabelledScreen::Unk0x00414310(CUnkLabelEvent* p_event)
{
    if (!p_event->m_app->m_muted) {
        CUnkStateLabel label;
        if (reinterpret_cast<CUnkPlayingName*>(&label)->Unk0x0052e0d0()) {
            reinterpret_cast<CUnkPlayingName*>(&label)->Unk0x0052e0e0();
        }
    }
    reinterpret_cast<CUnkTargetScreen*>(this)->Unk0x00414360(p_event);
}

struct CUnkImpact {
    int m_unk0x00;
    float m_force; // 0x04
    int m_unk0x08;
    float m_angle; // 0x0c
    char m_unk0x10[0x19 - 0x10];
    bool m_ignored; // 0x19
};

struct CUnkImpactGear {
    int m_index; // 0x00
    char m_unk0x04[0x1c - 0x04];
    float* m_values; // 0x1c

    float Current() const { return m_values[m_index]; }
};

struct CUnkImpactEngine {
    char m_unk0x00[0xb0];
    CUnkImpactGear m_gear; // 0xb0
};

class CUnkImpactReceiver {
public:
    void Unk0x004ce210(const CUnkImpact* p_impact, int p_part);
    void Unk0x004ce140(int p_kind, int p_part, float p_amount);

    char m_unk0x00[0x118];
    CUnkImpactEngine* m_engine; // 0x118
    char m_unk0x11c[0x120 - 0x11c];
    float m_speed; // 0x120
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004ce140
void CUnkImpactReceiver::Unk0x004ce140(int p_kind, int p_part, float p_amount)
{
}
#pragma auto_inline(on)

// Passes on a hard enough impact of a moving, driven car.
// FUNCTION: KNIGHTRIDER 0x004ce210
void CUnkImpactReceiver::Unk0x004ce210(const CUnkImpact* p_impact, int p_part)
{
    if (p_impact->m_force >= 0.0010000000474974513f && !p_impact->m_ignored && m_speed > 0.18000000715255737f && m_engine->m_gear.Current() > 0.0f
        && p_impact->m_angle > 0.5f) {
        Unk0x004ce140(1, p_part, p_impact->m_force * 0.25f);
    }
}

class CUnkMissionData : public CDaviRC {};

class CUnkMissionRef : public CDaviRCPtr<CUnkMissionData> {};

class CUnk0x0043fc80 {
public:
    CUnkMissionRef Unk0x0043fc80(int p_id); // form_button_texts.cpp
};

struct CUnkRevBox {
    char m_unk0x00[0x30];
    CUnk0x004308f0* m_sound; // 0x30
};

class CUnkRevvingCar {
public:
    void Unk0x00429220(int p_first, int p_second, int p_third);
    void Unk0x00429150();
    void Unk0x00428dd0(int p_first);
    void Unk0x004294b0(int p_second, int p_third);
    void Unk0x00428ce0();

    char m_unk0x00[0x9c];
    CUnkRevBox* m_box; // 0x9c
    int m_state;       // 0xa0
    char m_unk0xa4[0xc1 - 0xa4];
    bool m_running; // 0xc1
    char m_unk0xc2[0xc4 - 0xc2];
    int m_revs; // 0xc4
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00429150
void CUnkRevvingCar::Unk0x00429150()
{
}

// STUB: KNIGHTRIDER 0x00428dd0
void CUnkRevvingCar::Unk0x00428dd0(int p_first)
{
}

// STUB: KNIGHTRIDER 0x004294b0
void CUnkRevvingCar::Unk0x004294b0(int p_second, int p_third)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x00429220
void CUnkRevvingCar::Unk0x00429220(int p_first, int p_second, int p_third)
{
    Unk0x00429150();
    Unk0x00428dd0(p_first);
    if (!m_running) {
        Unk0x004294b0(p_second, p_third);
    }
    else {
        m_state = 0;
        m_box->m_sound->Unk0x004308f0(0);
        reinterpret_cast<CUnkIdler*>(this)->Unk0x00428ce0();
        m_revs = 0;
    }
}

class CUnkMissionSource {
public:
    CDaviRCPtr<CDaviRC> Unk0x0043ebb0(int p_first);
    CUnkMissionRef Unk0x0043ee60(int p_first, int p_second);

    int m_unk0x00;
    CDaviRCPtr<CDaviRC>* m_items; // 0x04
    int m_count;                  // 0x08
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x0043ebb0
CDaviRCPtr<CDaviRC> CUnkMissionSource::Unk0x0043ebb0(int p_first)
{
    CDaviRCPtr<CDaviRC> result;
    for (int i = 0; !result.Get() && i < m_count; i++) {
        if (*reinterpret_cast<CFixedProperty*>(m_items[i].Get())->Unk0x0043fcb0() ==
            *reinterpret_cast<const DaviString*>(p_first)) {
            result = m_items[i];
        }
    }
    return result;
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0043ee60
CUnkMissionRef CUnkMissionSource::Unk0x0043ee60(int p_first, int p_second)
{
    return reinterpret_cast<CUnk0x0043fc80*>(Unk0x0043ebb0(p_first).Get())->Unk0x0043fc80(p_second);
}

struct CUnkTuneApp {
    char m_unk0x00[0x2c];
    CUnk0x0043fc80* m_missions; // 0x2c
};

struct CUnkTuneState {
    char m_unk0x00[0x3ac];
    CUnkTuneApp* m_app; // 0x3ac
};

struct CUnkTuneEvent {
    char m_unk0x00[0x08];
    CUnkTuneState* m_state; // 0x08
};

struct CUnkTune {
    int m_sound;
};

inline CUnk0x0043fc80* Missions(CUnkTuneEvent* p_event)
{
    return p_event->m_state->m_app->m_missions;
}

class CUnkTunePlayer {
public:
    void Unk0x0042f7f0(CUnkTuneEvent* p_event, int p_mission);
    void Unk0x0042f750(CUnkTuneEvent* p_event, int p_mission);
    void Unk0x0042f890(CUnkTuneEvent* p_event, int p_mission);
    CUnkTune Unk0x0042f590(CUnkMissionData* p_mission, int p_kind);

    char m_unk0x00[0x41c];
    int m_previous; // 0x41c
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x0042f590
CUnkTune CUnkTunePlayer::Unk0x0042f590(CUnkMissionData* p_mission, int p_kind)
{
    CUnkTune tune;
    tune.m_sound = 0;
    return tune;
}
#pragma auto_inline(on)

// Starts the tune of the mission and stops the one before it.
// FUNCTION: KNIGHTRIDER 0x0042f7f0
void CUnkTunePlayer::Unk0x0042f7f0(CUnkTuneEvent* p_event, int p_mission)
{
    CUnkMissionData* mission = Missions(p_event)->Unk0x0043fc80(p_mission).Get();
    char* sound = reinterpret_cast<CUnkGearSounds*>(g_unk0x0065b5f4)->Item(Unk0x0042f590(mission, 2).m_sound);
    reinterpret_cast<CUnkFormSound*>(sound)->Unk0x004d3680(0);
    if (m_previous != -1) {
        reinterpret_cast<CUnkFormSound*>(reinterpret_cast<CUnkGearSounds*>(g_unk0x0065b5f4)->Item(m_previous))
            ->Unk0x004d36b0();
    }
}

// Starts the third tune of the mission and stops the repeated one.
// FUNCTION: KNIGHTRIDER 0x0042f890
void CUnkTunePlayer::Unk0x0042f890(CUnkTuneEvent* p_event, int p_mission)
{
    CUnkMissionData* mission = Missions(p_event)->Unk0x0043fc80(p_mission).Get();
    char* sound = reinterpret_cast<CUnkGearSounds*>(g_unk0x0065b5f4)->Item(Unk0x0042f590(mission, 3).m_sound);
    reinterpret_cast<CUnkFormSound*>(sound)->Unk0x004d3680(0);
    if (m_previous != -1) {
        reinterpret_cast<CUnkFormSound*>(reinterpret_cast<CUnkGearSounds*>(g_unk0x0065b5f4)->Item(m_previous))
            ->Unk0x004d36b0();
    }
}

// FUNCTION: KNIGHTRIDER 0x00414c80
void CUnkStateScreen::Unk0x00414c80(int p_step)
{
    State().Get()->Unk0x0041de70(reinterpret_cast<void*>(p_step));
    bool wide = State().Get()->m_wide;
    if (wide) {
        Unk0x00415180();
        reinterpret_cast<CUnk0x00413f00*>(this)->Unk0x00413f00(1);
        reinterpret_cast<CUnkDefaulted*>(this)->Unk0x00414600(p_step, 1);
    }
}

// Plays the tune of the mission and then the one that comes back.
// FUNCTION: KNIGHTRIDER 0x0042f750
void CUnkTunePlayer::Unk0x0042f750(CUnkTuneEvent* p_event, int p_mission)
{
    CUnkMissionData* mission = Missions(p_event)->Unk0x0043fc80(p_mission).Get();
    char* sound = reinterpret_cast<CUnkGearSounds*>(g_unk0x0065b5f4)->Item(Unk0x0042f590(mission, 0).m_sound);
    reinterpret_cast<CUnkFormSound*>(sound)->Unk0x004d3680(0);
    int repeated = Unk0x0042f590(mission, 1).m_sound;
    m_previous = repeated;
    reinterpret_cast<CUnkFormSound*>(reinterpret_cast<CUnkGearSounds*>(g_unk0x0065b5f4)->Item(repeated))
        ->Unk0x004d3680(1);
}

CDaviRCPtr<CDaviRC>* Unk0x004c9460(
    CDaviRCPtr<CDaviRC>* p_first,
    CDaviRCPtr<CDaviRC>* p_last,
    CDaviRCPtr<CDaviRC>* p_to); // leaf_methods_twelve.cpp

class CUnkBroadcaster {
public:
    void Unk0x0043fb00(void* p_message); // list_broadcast_and_points.cpp
};

class CUnkTableFactory {
public:
    virtual void v00();
    virtual CDaviRC* Unk0x04();
};

// The row of the table's entries, as DaviArray with everything put in place.
struct CUnkEntryRow {
    void Add(const CDaviRCPtr<CDaviRC>& p_entry)
    {
        if (m_count + 1 > m_capacity) {
            int extra = 1;
            int capacity = m_count + (m_count > extra ? m_count : extra);
            if (capacity > 0x1fffffff) {
                capacity = 0x1fffffff;
            }
            CDaviRCPtr<CDaviRC>* items = (CDaviRCPtr<CDaviRC>*) operator new(capacity * 4);
            Unk0x004c9460(m_items, m_items + m_count, items);
            operator delete(m_items);
            m_items = items;
            m_capacity = capacity;
        }
        new (m_items + m_count) CDaviRCPtr<CDaviRC>(p_entry);
        m_count++;
    }

    CDaviRCPtr<CDaviRC>* m_items;
    int m_count;
    int m_capacity;
};

class CUnkTableItem {
public:
    void Unk0x0043fd40(int p_value);

    int m_unk0x00[2];
    DaviString m_name;         // 0x08
    CUnkEntryRow m_entries;    // 0x0c
    CUnkTableFactory* m_factory; // 0x18
};

class CUnkTableRefresher {
public:
    virtual int Value(CUnkTableItem* p_item);

    void Unk0x0043eeb0();
    void Unk0x0043ec50();

    CUnkTableItem** m_items; // 0x04
    int m_count;             // 0x08
};

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x0043fd40
void CUnkTableItem::Unk0x0043fd40(int p_value)
{
    CDaviSettingList* list = reinterpret_cast<CDaviSettingList*>(p_value);
    int count = list->Unk0x004dc210(m_name.Text())
                    ->Unk0x004dca10(DaviString::Format("%sCount", m_name.Text()).Text(), "0")
                    ->Unk0x004dd850()
                    .ToInt();
    for (int i = 0; i < count; i++) {
        CDaviRCPtr<CDaviRC> entry(m_factory->Unk0x04());
        CDaviSettingCategory* category = list->Unk0x004dc210(DaviString::Format("%s%d", m_name.Text(), i).Text());
        reinterpret_cast<CUnkBroadcaster*>(entry.Get())->Unk0x0043fb00(category);
        m_entries.Add(entry);
    }
}

// STUB: KNIGHTRIDER 0x0043ec50
void CUnkTableRefresher::Unk0x0043ec50()
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x0043eeb0
void CUnkTableRefresher::Unk0x0043eeb0()
{
    for (int i = 0; i < m_count; i++) {
        CUnkTableItem* item = m_items[i];
        item->Unk0x0043fd40(Value(item));
    }
    Unk0x0043ec50();
}

struct CUnkDeviceName {
    int m_unk0x00;
    char* m_text; // 0x04
};

class CUnkDeviceVendor {
public:
    void Unk0x00485f30();

    char m_unk0x00[0x08];
    CUnkDeviceName* m_name; // 0x08
    DaviString m_vendor;    // 0x0c
};

// The vendor is what follows " on " in the name of the device.
// FUNCTION: KNIGHTRIDER 0x00485f30
void CUnkDeviceVendor::Unk0x00485f30()
{
    const char* found = strstr(m_name->m_text, " on ");
    if (found) {
        m_vendor = found + 4;
    }
}

class CUnkChunkAdder {
public:
    void Unk0x004af700(CDaviRCPtr<CDaviRC> p_chunk);
};

class CUnkChunkForwarder {
public:
    void Unk0x004b0f60(CDaviRCPtr<CDaviRC> p_chunk);

    char m_unk0x00[0x14];
    CUnkChunkAdder* m_adder; // 0x14
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004af700
void CUnkChunkAdder::Unk0x004af700(CDaviRCPtr<CDaviRC> p_chunk)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004b0f60
void CUnkChunkForwarder::Unk0x004b0f60(CDaviRCPtr<CDaviRC> p_chunk)
{
    m_adder->Unk0x004af700(p_chunk);
}

struct CUnkExtraData;
class CUnkExtraDataHolder;

struct CUnkExtraNode {
    char m_unk0x00[0x38];
    CUnkExtraData* m_first; // 0x38

    void Add(CUnkExtraData* p_data);
};

struct CUnkExtraData {
    CUnkExtraData(CUnkExtraDataHolder* p_holder) : m_holder(p_holder), m_unk0x0c(false), m_unk0x0d(false) {}

    CUnkExtraDataHolder* m_holder; // 0x00
    CUnkExtraData* m_next;         // 0x04
    CUnkExtraData* m_previous;     // 0x08
    bool m_unk0x0c;                // 0x0c
    bool m_unk0x0d;                // 0x0d
};

inline void CUnkExtraNode::Add(CUnkExtraData* p_data)
{
    if (!m_first) {
        p_data->m_next = 0;
        p_data->m_previous = 0;
        m_first = p_data;
    }
    else {
        p_data->m_next = m_first;
        p_data->m_previous = 0;
        m_first->m_previous = p_data;
        m_first = p_data;
    }
}

class CUnkExtraDataHolder {
public:
    void Unk0x004b7c90(bool p_attached);
    bool Attached() const { return m_data != 0; }

    char m_unk0x00[0x34];
    CUnkExtraNode* m_node; // 0x34
    char m_unk0x38[0x44 - 0x38];
    CUnkExtraData* m_data; // 0x44
};

// Hangs a record for the object in the list of its node, or takes it out.
// FUNCTION: KNIGHTRIDER 0x004b7c90
void CUnkExtraDataHolder::Unk0x004b7c90(bool p_attached)
{
    if (Attached() == p_attached) {
        return;
    }
    if (p_attached) {
        m_data = new CUnkExtraData(this);
        CUnkExtraNode* node = m_node;
        if (node) {
            node->Add(m_data);
        }
    }
    else {
        CUnkExtraNode* node = m_node;
        if (node) {
            CUnkExtraData* data = m_data;
            CUnkExtraData* previous = data->m_previous;
            CUnkExtraData* next = data->m_next;
            if (previous) {
                previous->m_next = next;
            }
            if (next) {
                next->m_previous = previous;
            }
            if (data == node->m_first) {
                node->m_first = next;
            }
        }
        delete m_data;
        m_data = 0;
    }
}

class CUnkTimedItem {
public:
    void Unk0x00517470(float p_delta);
};

class CUnkTimedList {
public:
    void Unk0x00517720(const float* p_time, int p_unused);

    char m_unk0x00[0x0c];
    CUnkTimedItem** m_items; // 0x0c
    int m_count;             // 0x10
    char m_unk0x14[0x24 - 0x14];
    float m_last; // 0x24
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x00517470
void CUnkTimedItem::Unk0x00517470(float p_delta)
{
}
#pragma auto_inline(on)

// Passes the time since the last call to every item.
// Does not match yet: the original copies the time through the floating-point unit.
// FUNCTION: KNIGHTRIDER 0x00517720
void CUnkTimedList::Unk0x00517720(const float* p_time, int p_unused)
{
    float delta = *p_time - m_last;
    m_last = *p_time;
    for (int i = 0; i < m_count; i++) {
        m_items[i]->Unk0x00517470(delta);
    }
}

// As DaviArray, but its Reserve does nothing when there is room enough.
class CUnkGrowingList {
public:
    void Unk0x004b3850(int p_capacity);

    void** m_items; // 0x00
    int m_count;    // 0x04
    int m_capacity; // 0x08
};

// FUNCTION: KNIGHTRIDER 0x004b3850
void CUnkGrowingList::Unk0x004b3850(int p_capacity)
{
    if (p_capacity > m_capacity) {
        void** items = static_cast<void**>(operator new(p_capacity * sizeof(void*)));
        void** target = items;
        for (void** source = m_items; source != m_items + m_count; source++, target++) {
            new (target) void*(*source);
        }
        operator delete(m_items);
        m_items = items;
        m_capacity = p_capacity;
    }
}

class CUnkMatchedPart : public CDaviRC {
public:
    DaviString m_name; // 0x08
};

struct CUnkPieceMatchSet {
    char m_unk0x00[0x10];
    DaviArray<CUnkMatchedPart*> m_parts; // 0x10
};

class CUnkScenePiece {
public:
    virtual void Unk0x00();
    virtual void Unk0x04();
    virtual void Unk0x08();
    virtual void Unk0x0c();
    virtual void Unk0x10();
    virtual void Unk0x14();
    virtual void Unk0x18();
    virtual void Unk0x1c();
    virtual void Unk0x20();
    virtual void Unk0x24();
    virtual void Unk0x28();
    virtual void Unk0x2c();
    virtual void Unk0x30();
    virtual void Unk0x34();
    virtual void Unk0x38();
    virtual void Unk0x3c();
    virtual void Unk0x40();
    virtual void Unk0x44();
    virtual void Unk0x48();
    virtual void Unk0x4c();
    virtual void Unk0x50();
    virtual void Unk0x54();
    virtual void Unk0x58();
    virtual void Unk0x5c();
    virtual void Unk0x60();
    virtual void Unk0x64();
    virtual void Unk0x68();
    virtual void Unk0x6c();
    virtual void Unk0x70();
    virtual void Unk0x74();
    virtual void Unk0x78();
    virtual void Unk0x7c();
    virtual void Unk0x80();
    virtual DaviString Name();
};

struct CUnkPieceHolder {
    char m_unk0x00[0x08];
    CUnkScenePiece* m_piece; // 0x08
};

class CUnkPieceMatchFinder {
public:
    CUnkMatchedPart* Unk0x004a85d0();

    char m_unk0x00[0x08];
    CUnkPieceMatchSet* m_set; // 0x08
    char m_unk0x0c[0x10 - 0x0c];
    CUnkPieceHolder* m_holder; // 0x10
};

// The part that has the name of the piece, whatever its case.
// Does not match yet: the original keeps the index and the zero in one register.
// FUNCTION: KNIGHTRIDER 0x004a85d0
CUnkMatchedPart* CUnkPieceMatchFinder::Unk0x004a85d0()
{
    if (!m_holder) {
        return 0;
    }
    CUnkScenePiece* piece = m_holder->m_piece;
    CUnkPieceMatchSet* set = m_set;
    const DaviString& wanted = piece->Name();
    for (int i = 0; i < set->m_parts.Count(); i++) {
        int order = _stricmp(DaviString(set->m_parts[i]->m_name).Text(), wanted.Text());
        if (order == 0) {
            return set->m_parts[i];
        }
    }
    return 0;
}

int CompareMemory(const void* p_a, unsigned int p_sizeA, const void* p_b, unsigned int p_sizeB,
    int p_exact); // text_util.cpp

// The number between the brackets of a chunk called ChunkRoot[n], or -1.
// FUNCTION: KNIGHTRIDER 0x004ad240
int Unk0x004ad240(const DaviString& p_name)
{
    if (p_name.Length() >= 12 && !CompareMemory(p_name.Text(), 9, "ChunkRoot", 9, 1)) {
        const unsigned char* text = reinterpret_cast<const unsigned char*>(p_name.Text() + 9);
        if (*text++ == '[') {
            int number = atoi(reinterpret_cast<const char*>(text));
            if (number >= 0) {
                int digits = 0;
                while (*text >= '0' && *text <= '9') {
                    text++;
                    digits++;
                }
                if (digits && *text == ']') {
                    return number;
                }
            }
        }
    }
    return -1;
}

class CUnk0x0040ad80 {
public:
    void Unk0x0040ad80(); // small_methods.cpp
};

struct CUnkViewParts {
    char m_unk0x00[0x58];
    CUnk0x0040ad80* m_view; // 0x58
};

class CUnkResultScreen {
public:
    void Unk0x0040b9d0();

    char m_unk0x00[0x2c];
    CUnkViewParts* m_parts; // 0x2c
    char m_unk0x30[0x90 - 0x30];
    int m_shown; // 0x90
};

// FUNCTION: KNIGHTRIDER 0x0040b9d0
void CUnkResultScreen::Unk0x0040b9d0()
{
    reinterpret_cast<CUnkCallee0x004be8a0*>(this)->Unk0x004be8a0(1, CDaviRCPtr<CUnkHeld>());
    if (m_shown > 0) {
        m_parts->m_view->Unk0x0040ad80();
        reinterpret_cast<CUnkTwinNames*>(m_parts->m_view)->Unk0x0040ad30();
    }
}

// FUNCTION: KNIGHTRIDER 0x004d2840
void Unk0x004d2840()
{
    if (!g_unk0x0065b5f4) {
        g_unk0x0065b5f4 = reinterpret_cast<CUnk0x004d2870*>(new CSndEngine);
    }
}

// GLOBAL: KNIGHTRIDER 0x0063e9cc
const char* g_unk0x0063e9cc[3] = {"Miles Fast 2D", "EAX 2", "A3D Interactive"};

class CUnkProviderUser {
public:
    bool Unk0x004e85a0(int* p_provider);
    bool Unk0x004e8630(const DaviString& p_name);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004e8630
bool CUnkProviderUser::Unk0x004e8630(const DaviString& p_name)
{
    return false;
}
#pragma auto_inline(on)

// Picks the sound provider of that number, and the first one if that fails.
// FUNCTION: KNIGHTRIDER 0x004e85a0
bool CUnkProviderUser::Unk0x004e85a0(int* p_provider)
{
    if (*p_provider != 0 && *p_provider != 1 && *p_provider != 2) {
        *p_provider = 0;
    }
    bool found = Unk0x004e8630(g_unk0x0063e9cc[*p_provider]);
    if (!found && *p_provider != 0) {
        *p_provider = 0;
        Unk0x004e8630(g_unk0x0063e9cc[0]);
        return false;
    }
    return true;
}

struct CUnkSelfDeleting {
    virtual ~CUnkSelfDeleting();

    void AddRef() { m_refs++; }
    void Release()
    {
        if (--m_refs == 0) {
            delete this;
        }
    }

    int m_refs; // 0x04
};

// TEMPLATE: KNIGHTRIDER 0x004c5970
// DaviArray<CDaviRCPtr<CUnkSelfDeleting> >::Clear
template class DaviArray<CDaviRCPtr<CUnkSelfDeleting> >;

class CDaviInputDevice {
public:
    virtual bool Unk0x004c6770(int p_unk1, int p_unk2, int p_unk3, int p_unk4); // CDaviInputDevice.cpp
};

class CDaviDirectInputDevice {
public:
    bool Unk0x004c61e0(int p_first, int p_second, int p_third, int p_fourth);
    void Unk0x004c61b0(int p_first);
};

#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004c61b0
void CDaviDirectInputDevice::Unk0x004c61b0(int p_first)
{
}
#pragma auto_inline(on)

// FUNCTION: KNIGHTRIDER 0x004c61e0
bool CDaviDirectInputDevice::Unk0x004c61e0(int p_first, int p_second, int p_third, int p_fourth)
{
    Unk0x004c61b0(p_first);
    return reinterpret_cast<CDaviInputDevice*>(this)->CDaviInputDevice::Unk0x004c6770(
        p_first, p_second, p_third, p_fourth);
}

struct CUnkScreenPoint {
    float x;
    float y;
};

class CUnkMovedPanel {
public:
    bool Unk0x00488860(const CUnkScreenPoint* p_position);

    char m_unk0x00[0x10];
    CUnkScreenPoint m_position; // 0x10
    char m_unk0x18[0x1c - 0x18];
    DaviString m_text; // 0x1c
    char m_unk0x20[0x68 - 0x20];
    bool m_moved; // 0x68
};

// FUNCTION: KNIGHTRIDER 0x00488860
bool CUnkMovedPanel::Unk0x00488860(const CUnkScreenPoint* p_position)
{
    bool done = true;
    if (p_position->x != m_position.x || p_position->y != m_position.y) {
        m_position = *p_position;
        m_moved = done;
        done = reinterpret_cast<CUnkCallee0x00488630*>(this)->Unk0x00488630(&m_text);
    }
    return done;
}

struct CUnkPoint3 {
    float x;
    float y;
    float z;
    float w;
};

class CUnkPointSink {
public:
    void Unk0x00458810(CUnkPoint3* p_point); // declaration only
};

class CUnkPointSource {
public:
    void Unk0x004d0940(float p_x, float p_y, float p_z);

    char m_unk0x00[0x14];
    CUnkPointSink* m_sink; // 0x14
};

// FUNCTION: KNIGHTRIDER 0x004d0940
void CUnkPointSource::Unk0x004d0940(float p_x, float p_y, float p_z)
{
    CUnkPoint3 point;
    point.x = p_x;
    point.y = p_y;
    point.z = p_z;
    m_sink->Unk0x00458810(&point);
}

struct CUnkTimedValue {
    int m_time;  // 0x00
    int m_value; // 0x04
};

class CUnkValueCurve {
public:
    int Unk0x004d4be0(int p_time);

    CUnkTimedValue* m_points; // 0x00
    int m_count;              // 0x04
};

// The value at a time, on the straight line between the two points around it.
// FUNCTION: KNIGHTRIDER 0x004d4be0
int CUnkValueCurve::Unk0x004d4be0(int p_time)
{
    if (m_count >= 2) {
        for (int i = 1; i < m_count; i++) {
            if (p_time < m_points[i].m_time) {
                int time = m_points[i - 1].m_time;
                int value = m_points[i - 1].m_value;
                return (int) ((float) (p_time - time) / (m_points[i].m_time - time) * (m_points[i].m_value - value)
                    + value);
            }
        }
    }
    return 0;
}

#pragma auto_inline(off)
// FUNCTION: KNIGHTRIDER 0x004e90d0
void CUnkToggledParts::Unk0x004e90d0(int p_from, const DaviString& p_name)
{
    const DaviString& word = Unk0x004e9960(reinterpret_cast<int>(&p_name));
    bool on = m_on;
    if (Unk0x004b7ec0(on, word)) {
        reinterpret_cast<CEffect*>(this)->Unk0x004e9050(!m_on, false);
    }
    reinterpret_cast<CDaviGameObject*>(this)->Unk0x004b7570(reinterpret_cast<void*>(p_from), word);
}
#pragma auto_inline(on)

class CUnkVoiceSender {
public:
    void Unk0x004aeb30(CDaviRCPtr<CUnkPlayedVoice> p_voice, int p_unk0, int p_unk1);
};

class CUnkVoiceRelayTwo {
public:
    void Unk0x004b0830(CDaviRCPtr<CUnkPlayedVoice> p_voice, int p_unk0, int p_unk1);

    char m_unk0x00[0x14];
    CUnkVoiceSender* m_sender; // 0x14
};

// FUNCTION: KNIGHTRIDER 0x004b0830
void CUnkVoiceRelayTwo::Unk0x004b0830(CDaviRCPtr<CUnkPlayedVoice> p_voice, int p_unk0, int p_unk1)
{
    m_sender->Unk0x004aeb30(p_voice, p_unk0, p_unk1);
}

// Not written yet; here so that the call above has its name.
#pragma auto_inline(off)
// STUB: KNIGHTRIDER 0x004aeb30
void CUnkVoiceSender::Unk0x004aeb30(CDaviRCPtr<CUnkPlayedVoice> p_voice, int p_unk0, int p_unk1)
{
}
#pragma auto_inline(on)
