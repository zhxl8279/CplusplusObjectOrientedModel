// case3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class Dopey { 
public: 
    Dopey() = default;
    Dopey(const Dopey&){}
    int i[10]; 
};
class Sneezy { public: int i; };
class Bashful { public: int i; };

class Snow_White {
public:
    Dopey dopey;
    Sneezy sneezy;
    Bashful bashful;
private:
    int mumble;
};

class X {
public:
    char ptr[128];
};

X foo() {
    X xx;

    return xx;
}

void bar(X& x) {

}

class Pnull {
public:
    int Id() { return id; }
private:
    static int id;
};
int Pnull::id;

int main()
{
    std::cout << "Hello World!\n";
    Dopey d;
    Dopey dd = d;
    Sneezy sneezy;
    Snow_White s;

    {
        foo();
    }
    {
        X x;
        (bar(x), x).X::X();
    }
    Pnull* p = 0;
    p->Id();
    return 0;
}

