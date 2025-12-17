// case1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

using namespace std;
class X {
    friend istream&
        operator >> (istream&, X&);
public:
    X(int sz = 1024) { ptr = new char[sz]; }
    virtual ~X(){ cout << "call ~X" << endl; }
    virtual int f1(int a)        { cout << "call X::f1()" << endl; return a; }
    virtual float f2(int b)      { cout << "call X::f2()" << endl; return b; }
private:
    char* ptr;
};
istream&
operator >> (istream& is, X& x) {
    is.read(x.ptr, 1024);
    return is;
}

class Y
{
public:
    virtual ~Y() { cout << "call ~Y" << endl; }
    virtual int f1(int a)      { cout << "call Y::f1()" << endl; return a; }
};

class Z
{
public:
    virtual ~Z() { cout << "call ~Z" << endl; }
    virtual int f1(int a)      { cout << "call Z::f1()" << endl; return a; }
    virtual float f2(int b)    { cout << "call Z::f2()" << endl; return b; }
    virtual double f3(float c) { cout << "call Z::f3()" << endl; return c; }
};

class XYZ : public Y, public X, public Z
{
public:
    virtual ~XYZ() { cout << "call ~XYZ" << endl; }
    virtual int   f1(int a) { cout << "call XYZ::f11()" << endl; return a; }
    virtual float f12(int b) { cout << "call XYZ::f12()" << endl; return b; }
};


class DX : public X
{
public:
    DX():X(){}
    virtual ~DX(){}
    virtual void DXf(){}
};

class Point3d
{
public:
    Point3d(float x=0.0, float y = 0.0, float z=0.0)
        :_x(x), _y(y), _z(z) { }
    float x() const { return _x; }
    float y() const { return _y; }
    float z() const { return _z; }

    void x(float xval) { _x = xval; }
    void y(float yval) { _y = yval; }
    void z(float zval) { _z = zval; }

private:
    float _x;
    float _y;
    float _z;
};

inline ostream& operator<<(ostream& os, const Point3d& pt) {
    os << "( " << pt.x() << ", "
        << pt.y() << ", " << pt.z() << " )";
    return os;
}

class Parent {
public:
    int iparent;
    Parent() :iparent(10) {}
    virtual void f() { cout << " Parent::f()" << endl; }
    virtual void g() { cout << " Parent::g()" << endl; }
    virtual void h() { cout << " Parent::h()" << endl; }

};

class Child : public Parent {
public:
    int ichild;
    Child() :ichild(100) {}
    virtual void f() { cout << "Child::f()" << endl; }
    virtual void g_child() { cout << "Child::g_child()" << endl; }
    virtual void h_child() { cout << "Child::h_child()" << endl; }
};

class GrandChild : public Child {
public:
    int igrandchild;
    GrandChild() :igrandchild(1000) {}
    virtual void f() { cout << "GrandChild::f()" << endl; }
    virtual void g_child() { cout << "GrandChild::g_child()" << endl; }
    virtual void h_grandchild() { cout << "GrandChild::h_grandchild()" << endl; }
};

//multiple inheritance
class Base1 {
public:
    int ibase1;
    Base1() :ibase1(10) {}
    virtual void f() { cout << "Base1::f()" << endl; }
    virtual void g() { cout << "Base1::g()" << endl; }
    virtual void h() { cout << "Base1::h()" << endl; }

};

class Base2 {
public:
    int ibase2;
    Base2() :ibase2(20) {}
    virtual void f() { cout << "Base2::f()" << endl; }
    virtual void g() { cout << "Base2::g()" << endl; }
    virtual void h() { cout << "Base2::h()" << endl; }
};

class Base3 {
public:
    int ibase3;
    Base3() :ibase3(30) {}
    virtual void f() { cout << "Base3::f()" << endl; }
    virtual void g() { cout << "Base3::g()" << endl; }
    virtual void h() { cout << "Base3::h()" << endl; }
};

class Derive : public Base1, public Base2, public Base3 {
public:
    int iderive;
    Derive() :iderive(100) {}
    virtual void f() { cout << "Derive::f()" << endl; }
    virtual void g1() { cout << "Derive::g1()" << endl; }
};

class B
{
public:
    int ib;
    char cb;
public:
    B() :ib(0), cb('B') { cout << "B::ctor:" << this << endl; }

    virtual void f() { cout << "B::f()" << endl; }
    virtual void Bf() { cout << "B::Bf()" << endl; }
};
class B1 : public B
{
public:
    int ib1;
    char cb1;
public:
    B1() :ib1(11), cb1('1') {}

    virtual void f() { cout << "B1::f()" << endl; }
    virtual void f1() { cout << "B1::f1()" << endl; }
    virtual void Bf1() { cout << "B1::Bf1()" << endl; }

};
class B2 : public B
{
public:
    int ib2;
    char cb2;
public:
    B2() :ib2(12), cb2('2') {}

    virtual void f() { cout << "B2::f()" << endl; }
    virtual void f2() { cout << "B2::f2()" << endl; }
    virtual void Bf2() { cout << "B2::Bf2()" << endl; }

};

class D : public B1, public B2
{
public:
    int id;
    char cd;
public:
    D() :id(100), cd('D') {}

    virtual void f() { cout << "D::f()" << endl; }
    virtual void f1() { cout << "D::f1()" << endl; }
    virtual void f2() { cout << "D::f2()" << endl; }
    virtual void Df() { cout << "D::Df()" << endl; }

};


class vB1 : virtual public B
{
public:
    int ib1;
    char cb1;
public:
    vB1() :ib1(11), cb1('1') {}

    virtual void f() { cout << "vB1::f()" << endl; }
    virtual void f1() { cout << "vB1::f1()" << endl; }
    virtual void Bf1() { cout << "vB1::Bf1()" << endl; }

};
class vB2 : virtual public B
{
public:
    int ib2;
    char cb2;
public:
    vB2() :ib2(12), cb2('2') {}

    virtual void f() { cout << "vB2::f()" << endl; }
    virtual void f2() { cout << "vB2::f2()" << endl; }
    virtual void Bf2() { cout << "vB2::Bf2()" << endl; }

};

class vD : public vB1, public vB2
{
public:
    int id;
    char cd;
public:
    vD() :id(100), cd('vD') {}

    virtual void f() { cout << "vD::f()" << endl; }
    virtual void f1() { cout << "vD::f1()" << endl; }
    virtual void f2() { cout << "vD::f2()" << endl; }
    virtual void Df() { cout << "vD::Df()" << endl; }

};

int main()
{
    std::cout << "Hello World!\n";
    cout << sizeof(X) << endl;
    cout << sizeof(DX) << endl;
    X x, x2, x3;
    DX dx;
    cout << hex;
    cout << "&x=" << &x << endl;
    cout << "&x.__vfptr=" << ((uintptr_t*)&x) << endl;
    cout << "&x.ptr=" << ((uintptr_t*)(&x) + 1) << endl;
    cout << "x.__vfptr=" << *((uintptr_t*)&x) << endl;
    cout << "x.ptr=" << *((uintptr_t*)(&x)+1) << endl;
    cout << "x.__vfptr[0]=" << (*((uintptr_t**)&x))[0] << endl;
    cout << "x.__vfptr[1]=" << (*((uintptr_t**)&x))[1] << endl;
    cout << "x.__vfptr[2]=" << (*((uintptr_t**)&x))[2] << endl;
    cout << "x.__vfptr[3]=" << (*((uintptr_t**)&x))[3] << endl;
    cout << "x.__vfptr[4]=" << (*((uintptr_t**)&x))[4] << endl;

    XYZ xyz;
    {
        typedef void(*Fun)(void);
        Fun pFun;
        GrandChild gc;

        uintptr_t** pVtab = (uintptr_t**)&gc;

        cout << "[0] GrandChild::_vptr->" << endl;
        for (int i = 0; (Fun)pVtab[0][i] != NULL; i++) {
            pFun = (Fun)pVtab[0][i];
            cout << "    [" << i << "]:" << pFun << "  ";
            pFun();
        }
        cout << "[1] Parent.iparent = " << (int)pVtab[1] << endl;
        cout << "[2] Child.ichild = " << (int)pVtab[2] << endl;
        cout << "[3] GrandChild.igrandchild = " << (int)pVtab[3] << endl;
    }

    {
        typedef void(*Fun)(void);
        Fun pFun = NULL;
        Derive d;

        uintptr_t** pVtab = (uintptr_t**)&d;

        cout << "[0] Base1::_vptr->" << endl;
        pFun = (Fun)pVtab[0][0];
        cout << "     [0] ";
        pFun();

        pFun = (Fun)pVtab[0][1];
        cout << "     [1] "; pFun();

        pFun = (Fun)pVtab[0][2];
        cout << "     [2] "; pFun();

        pFun = (Fun)pVtab[0][3];
        cout << "     [3] "; pFun();

        pFun = (Fun)pVtab[0][4];
        cout << "     [4] "; cout << pFun << endl;

        cout << "[1] Base1.ibase1 = " << (int)pVtab[1] << endl;

        int s = sizeof(Base1) / sizeof(uintptr_t);

        cout << "[" << s << "] Base2::_vptr->" << endl;
        pFun = (Fun)pVtab[s][0];
        cout << "     [0] "; pFun();

        pFun = (Fun)pVtab[s][1];
        cout << "     [1] "; pFun();

        pFun = (Fun)pVtab[s][2];
        cout << "     [2] "; pFun();

        pFun = (Fun)pVtab[s][3];
        cout << "     [3] ";
        cout << pFun << endl;

        cout << "[" << s + 1 << "] Base2.ibase2 = " << (int)pVtab[s + 1] << endl;

        s = s + sizeof(Base2) / sizeof(uintptr_t);

        cout << "[" << s << "] Base3::_vptr->" << endl;
        pFun = (Fun)pVtab[s][0];
        cout << "     [0] "; pFun();

        pFun = (Fun)pVtab[s][1];
        cout << "     [1] "; pFun();

        pFun = (Fun)pVtab[s][2];
        cout << "     [2] "; pFun();

        pFun = (Fun)pVtab[s][3];
        cout << "     [3] ";
        cout << pFun << endl;

        s++;
        cout << "[" << s << "] Base3.ibase3 = " << (int)pVtab[s] << endl;
        s++;
        cout << "[" << s << "] Derive.iderive = " << (int)pVtab[s] << endl;
    }
    {
        typedef void(*Fun)(void);
        uintptr_t** pVtab = NULL;
        Fun pFun = NULL;

        D d;
        pVtab = (uintptr_t**)&d; d.B2::ib = 0xff;;
        cout << "[0] D::B1::_vptr->" << endl;
        pFun = (Fun)pVtab[0][0];
        cout << "     [0] ";    pFun();
        pFun = (Fun)pVtab[0][1];
        cout << "     [1] ";    pFun();
        pFun = (Fun)pVtab[0][2];
        cout << "     [2] ";    pFun();
        pFun = (Fun)pVtab[0][3];
        cout << "     [3] ";    pFun();
        pFun = (Fun)pVtab[0][4];
        cout << "     [4] ";    pFun();
        pFun = (Fun)pVtab[0][5];
        cout << "     [5] 0x" << pFun << endl;

        cout << "[1] B::ib = " << (int)pVtab[1] << endl;
        cout << "[2] B::cb = " << (char)pVtab[2] << endl;
        cout << "[3] B1::ib1 = " << (int)pVtab[3] << endl;
        cout << "[4] B1::cb1 = " << (char)pVtab[4] << endl;

        cout << "[5] D::B2::_vptr->" << endl;
        pFun = (Fun)pVtab[5][0];
        cout << "     [0] ";    pFun();
        pFun = (Fun)pVtab[5][1];
        cout << "     [1] ";    pFun();
        pFun = (Fun)pVtab[5][2];
        cout << "     [2] ";    pFun();
        pFun = (Fun)pVtab[5][3];
        cout << "     [3] ";    pFun();
        pFun = (Fun)pVtab[5][4];
        cout << "     [4] 0x" << pFun << endl;

        cout << "[6] B::ib = " << (int)pVtab[6] << endl;
        cout << "[7] B::cb = " << (char)pVtab[7] << endl;
        cout << "[8] B2::ib2 = " << (int)pVtab[8] << endl;
        cout << "[9] B2::cb2 = " << (char)pVtab[9] << endl;

        cout << "[10] D::id = " << (int)pVtab[10] << endl;
        cout << "[11] D::cd = " << (char)pVtab[11] << endl;
    }

    {
        cout << endl << "====== vB1: virtual public B ======" << endl;
        uintptr_t** pVtab = NULL;
        typedef void(*Fun)(B*);
        Fun pFun = NULL;
        B1 b1;
        vB1 bb1;

        pVtab = (uintptr_t**)&bb1;
        cout << "[0] vB1::_vptr->" << endl;
        pFun = (Fun)pVtab[0][0];
        cout << "     [0] ";
        pFun(&bb1); //vB1::f1();
        pFun = (Fun)pVtab[0][1];
        cout << "     [1] ";
        pFun(&bb1); //vB1::bf1();
        pFun = (Fun)pVtab[0][2];
        cout << "     [2] ";
        cout << pVtab[0][2] << endl;

        //vbptr
        cout << "[1] vB1::_vbptr->" << endl;
        uintptr_t* vbptr = (uintptr_t*)*((uintptr_t*)(&bb1) + 1);
        cout << "     [0] ";
        cout << dec << (int)vbptr[0] << endl; //vB1::f1();
        cout << "     [1] ";
        cout << vbptr[1] << endl; //vB1::bf1();
        cout << hex;

        cout << "[2] vB1::ib1 = ";
        cout << (uintptr_t) * ((uintptr_t*)(&bb1) + 2) << endl; //vB1::ib1
        cout << "[3] vB1::cb1 = ";
        cout << (char)*((uintptr_t*)(&bb1) + 3) << endl; //vB1::cb1

        cout << "[4] = 0x";
        cout << (uintptr_t*)*((uintptr_t*)(&bb1) + 4) << endl; //NULL

        cout << "[5] B::_vptr->" << endl;
        pFun = (Fun)pVtab[5][0];
        cout << "     [0] ";
        pFun(&bb1); //vB1::f();
        pFun = (Fun)pVtab[5][1];
        cout << "     [1] ";
        pFun(&bb1); //B::Bf();
        cout << "     [2] ";
        cout << "0x" << (Fun)pVtab[5][2] << endl;

        cout << "[6] B::ib = ";
        cout << (uintptr_t) * ((uintptr_t*)(&bb1) + 6) << endl; //B::ib
        cout << "[7] B::cb = ";
        cout << (char)*((uintptr_t*)(&bb1) + 7) << endl; //B::ib
    }

    {
        cout << endl << "====== vD: public B1, public B2 ======" << endl;
        uintptr_t** pVtab = NULL;
        typedef void(*Fun)(B*);
        Fun pFun = NULL;
        vD dd;

        pVtab = (uintptr_t**)&dd;
        cout << "[0] D::B1::_vptr->" << endl;
        pFun = (Fun)pVtab[0][0];
        cout << "     [0] ";    pFun(&dd); //D::f1();
        pFun = (Fun)pVtab[0][1];
        cout << "     [1] ";    pFun(&dd); //B1::Bf1();
        pFun = (Fun)pVtab[0][2];
        cout << "     [2] ";    pFun(&dd); //D::Df();
        pFun = (Fun)pVtab[0][3];
        cout << "     [3] ";
        cout << pFun << endl;

        {
            //vbptr
            cout << "[1] vB1::_vbptr->" << endl;
            uintptr_t* vbptr = (uintptr_t*)*((uintptr_t*)(&dd) + 1);
            cout << "     [0] ";
            cout << dec << (int)vbptr[0] << endl; //vB1::f1();
            cout << "     [1] ";
            cout << vbptr[1] << endl; //vB1::bf1();
            cout << hex;
        }

        cout << "[2] B1::ib1 = ";
        cout << *((int*)(&dd) + 2) << endl; //B1::ib1
        cout << "[3] B1::cb1 = ";
        cout << (char)*((int*)(&dd) + 3) << endl; //B1::cb1

        //---------------------
        cout << "[4] D::B2::_vptr->" << endl;
        pFun = (Fun)pVtab[4][0];
        cout << "     [0] ";    pFun(&dd); //D::f2();
        pFun = (Fun)pVtab[4][1];
        cout << "     [1] ";    pFun(&dd); //B2::Bf2();
        pFun = (Fun)pVtab[4][2];
        cout << "     [2] ";
        cout << pFun << endl;

        {
            //vbptr
            cout << "[5] vB2::_vbptr->" << endl;
            uintptr_t* vbptr = (uintptr_t*)*((uintptr_t*)(&dd) + 5);
            cout << "     [0] ";
            cout << dec << (int)vbptr[0] << endl; //vB1::f1();
            cout << "     [1] ";
            cout << vbptr[1] << endl; //vB1::bf1();
            cout << hex;
        }

        cout << "[6] B2::ib2 = ";
        cout << (int)*((int*)(&dd) + 6) << endl; //B2::ib2
        cout << "[7] B2::cb2 = ";
        cout << (char)*((int*)(&dd) + 7) << endl; //B2::cb2

        cout << "[8] D::id = ";
        cout << *((int*)(&dd) + 8) << endl; //D::id
        cout << "[9] D::cd = ";
        cout << (char)*((int*)(&dd) + 9) << endl;//D::cd

        cout << "[10]  = 0x";
        cout << (int*)*((int*)(&dd) + 10) << endl;
        //---------------------
        cout << "[11] D::B::_vptr->" << endl;
        pFun = (Fun)pVtab[11][0];
        cout << "     [0] ";    pFun(&dd); //D::f();
        pFun = (Fun)pVtab[11][1];
        cout << "     [1] ";    pFun(&dd); //B::Bf();
        pFun = (Fun)pVtab[11][2];
        cout << "     [2] ";
        cout << pFun << endl;

        cout << "[12] B::ib = ";
        cout << *((int*)(&dd) + 12) << endl; //B::ib
        cout << "[13] B::cb = ";
        cout << (char)*((int*)(&dd) + 13) << endl;//B::cb
    }

    //
    void (***vtbl)() = (void(***)())(&x);
    void(*func)(X*) = (void(*)(X*))((*vtbl)[0]);
    func(&x);

    Point3d p(3, 5);
    cout << p;
    //cin >> x;

    cout << sizeof(string) << endl;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
