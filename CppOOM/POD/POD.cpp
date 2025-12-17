// POD.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cctype>
using namespace std;

struct A {
    int x;
    int y;
};

struct B {
private:
    int x;
public:
    int y;
};

struct C {
    int a;
    int b;
    C(int x, int y):a(x), b(y) {}
    int set(int x, int y) { a = x, b = y; return 0; }
};

class X{};
class Y :public virtual X {};
class Z :public virtual X {};
class DDA : public Y, public Z {};

class Point {
public:
    virtual ~Point() {}
    float x() { return 0; }
    float y() { return 0; }
    virtual float z() { return 0; }
};

class Point2d {
public:
    Point2d(float x = 0.0, float y = 0.0)
        : _x(x), _y(y) {};

    float x() const { return _x; }
    float y() const { return _y; }

    float& x() { return _x; }
    float& y() { return _y; }

    void x(float newX) { _x = newX; }
    void y(float newY) { _y = newY; }

    virtual void z(float) { }
    virtual float z() const { return 0.0; }

    virtual void operator+=(const Point2d& rhs) {
        _x += rhs.x();
        _y += rhs.y();
    }
protected:
    float _x, _y;
};

class Point3d :public Point2d {
public:
    Point3d(float x = 0.0, float y = 0.0, float z = 0.0)
        : Point2d(x, y), _z(z) {};

    float z() const override { return _z; }
    void z(float newZ) { _z = newZ; }

    virtual void operator+=(const Point2d& rhs) override {
        Point2d::operator+=(rhs);
        _z += rhs.z();
    }

protected:
    float _z;
};

class Vertex {
public:

protected:
    Vertex* next;
};

class Vertex3d :
    public Point3d, public Vertex {
public:

protected:
    float mumble;
};

class point3d {
public:
    float x, y, z;
};

int main()
{
    std::cout << "Hello World!\n";
    cout << boolalpha;
    cout << "type-test\tis_trivial  std_layout    POD" << endl;
    cout << "A\t\t" << std::is_trivial<A>::value << "\t" << std::is_standard_layout<A>::value << "\t" << std::is_pod<A>::value << endl;
    cout << "B\t\t" << std::is_trivial<B>::value << "\t" << std::is_standard_layout<B>::value << "\t" << std::is_pod<B>::value << endl;
    cout << "C\t\t" << std::is_trivial<C>::value << "\t" << std::is_standard_layout<C>::value << "\t" << std::is_pod<C>::value << endl;

    cout << "sizeof ..." << endl;
    cout << "sizeof X: " << sizeof(X) << endl;
    cout << "sizeof Y: " << sizeof(Y) << endl;
    cout << "sizeof Z: " << sizeof(Z) << endl;
    cout << "sizeof DDA: " << sizeof(DDA) << endl;
    {
        int C::*pa = &C::a;
        int (C::*fset)(int,int) = &C::set;
        using ff = int(C::*)(int, int);
        C c(2, 5);
        c.*pa = 32;
        (c.*fset)(3, 78);
        c.*pa = 32;
    }
    {
        Point3d origin;
        using typ =  float Point3d::*;
        origin.y() = 0.0;
        Point3d* p_origin = &origin;
        float *y_addr = &origin.y();
        //float Point3d::*ptr = &Point3d::_y;
        //origin.*ptr = 9;
        //&origin + (&Point3d::y - 1);
    }
    {

        point3d p;
        float point3d::* p1 = 0;
        float point3d::* p2 = &point3d::x;
        if (p1 == p2) {
            printf("p1 & p2 contain the same value --");
        }
        using ff=float point3d::*;
    }
    {
        float (Point:: * pmf)() = &Point::x;
        float (Point:: * pvmf)() = &Point::z;
        cout << pmf << endl;
        cout << pvmf << endl;
    }
    return 0;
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
