#include <iostream>

using namespace std;

class CBase {
public:
    CBase() {
        Init();
    }

    virtual ~CBase() {
        Uninit();
    };

    virtual void Init() {
        Fun();
    }

    virtual void Uninit() {
        cout << "CBase::Uninit" << endl;
    }

    virtual void Fun() {
        cout << "CBase::Fun" << endl;
    }

    int base_value = 0x1234;
};

class CDerived : public CBase {
public:
    CDerived() {
        Init();
    }

    virtual ~CDerived() {
        Uninit();
    }

    virtual void Init() {
        cout << "CDerived::Init" << endl;
    }

    virtual void Uninit() {
        cout << "CDerived::Uninit" << endl;
    }

    virtual void Fun() {
        cout << "CDerived::Fun" << endl;
    }

    int derived_value = 0x5678;
};

int main() {
    CDerived* derived = new CDerived();
    delete derived;
    derived = nullptr;
    CBase cb1, cb2, cb3;
    cout << "CBase->vfptr: " << ((uintptr_t**)(&cb1))[0] << endl;
    cout << "CBase->vfptr: " << ((uintptr_t**)(&cb2))[0] << endl;
    cout << "CBase->vfptr: " << ((uintptr_t**)(&cb3))[0] << endl;

    {
        int Arr[1024][8];
        uint16_t(*ptr)[8] = reinterpret_cast<uint16_t(*)[8]>(Arr);
        ptr[0][2] = ptr[1][3];
    }
    return 0;
}
