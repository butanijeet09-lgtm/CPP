#include<iostream>
using namespace std;
class mil{
    public:
        int a,b;
        mil(int x, int y):a(x),b(y){}
        void show(){
            cout<<"mil-a ="<<a<<endl;
            cout<<"mil-b ="<<b<<endl;
        }
};
int main(){
    mil m(50,60);
    m.show();
    return 0;
}
