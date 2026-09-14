//copy constructor 
#include <iostream>
using namespace std;

class copy_constru {
public:
    int a, b;

    // Parameterized constructor
    copy_constru(int x, int y) {
        a = x;
        b = y;
    }

    // Copy constructor
    copy_constru(const copy_constru &obj) {
        a = obj.a;
        b = obj.b;
    }

    // Display data
    void showdata() {
        cout << a << endl;
        cout << b << endl;
    }
};

int main() {
    copy_constru obj01(20, 30);

    // Calling copy constructor
    copy_constru obj02(obj01);

    obj01.showdata();
    obj02.showdata();

    return 0;
}

 