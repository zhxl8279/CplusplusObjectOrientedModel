// case5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

class Abstract_base {
public:
    virtual ~Abstract_base();
    virtual void interface() = 0;
    const char*
        mumble() const { return _mumble; }
protected:
    Abstract_base(char* pc = 0);
    char* _mumble;
};

Abstract_base::~Abstract_base() {
    std::cout << __FUNCTION__":" << __LINE__ << std::endl;
}

Abstract_base::Abstract_base(char* pc) {
    _mumble = pc;
}

class Concrete_derived : public Abstract_base {
public:
    Concrete_derived();
    ~Concrete_derived();
    virtual void interface();
};

inline void
Abstract_base::interface() {
    std::cout << __FUNCTION__":" << __LINE__ << std::endl;
}

Concrete_derived::Concrete_derived() : Abstract_base(){
    std::cout << __FUNCTION__":" << __LINE__ << std::endl;
}

Concrete_derived::~Concrete_derived() {
    std::cout << __FUNCTION__":" << __LINE__ << std::endl;
    interface();
}

inline void
Concrete_derived::interface() {
    std::cout << __FUNCTION__":" << __LINE__ << std::endl;
}

int main()
{
    std::cout << "Hello World!\n";
    Concrete_derived trouble;
    Abstract_base& rbase = trouble;
    trouble.interface();
    rbase.interface();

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
