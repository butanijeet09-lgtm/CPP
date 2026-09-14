//destructor example
#include<iostream>
using namespace std;
class Destructor_Example{
    public:
        int a,b;
        Destructor_Example(int x, int y){
            a=x;
            b=y;
            cout<<"constructor cslled"<<endl;
        }
        public:void show(){
            cout<<a<<endl;
            cout<<b<<endl;
        }
        ~Destructor_Example(){
            cout<<"desturcotr called"<<endl;
        }
};
int main(){
    Destructor_Example d(90,70);
    d.show();
    return 0;
}