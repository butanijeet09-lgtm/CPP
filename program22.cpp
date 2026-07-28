//nested class
#include<iostream>
using namespace std;
class shape{
    public:
        void shape_fun(){
            cout<< "outer class function" << endl;
        }
class triangle{
    public: void triangle_fun(){
            cout<<"inner class function";
    }
};
};
int main(){
    shape s1;
    s1.shape_fun();

    triangle.t1;
    t1.triangle_fun();

    return 0;
}