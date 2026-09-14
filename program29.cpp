//dynamic initialization of object
#include<iostream>
using namespace std;
class dynamic_object{
    public:
        int p;
        dynamic_object(){}
        dynamic_object(int x){
            p=x;
            cout<<"p="<<p<<endl;
        }
};
int main(){
    dynamic_object obj;
    int data;
    cout<<"enter object data";
    cin>>data;
    obj=dynamic_object(data);
    return 0;
}