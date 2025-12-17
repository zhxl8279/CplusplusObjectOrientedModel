// case7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

template <class Type>
Type
min(const Type& t1, const Type& t2) {
    return t1 < t2;
}

template <class Type>
class Point {
public:
    enum Status { unallocated, normalized };

    Point(Type x = 0.0, Type y = 0.0, Type z = 0.0) {}
    ~Point(){}

    void* operator new(size_t);
    void operator delete (void*, size_t);

private:
    static Point<Type> *freeList;
    static int chunkSize;
    Type _x, _y, _z;
};

int main()
{
    std::cout << "Hello World!\n";
    min(1.0, 2.0);
    {
        Point<float>::Status s;
    }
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
