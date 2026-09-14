//array with in class
#include<iostream>
using namespace std;
class array_inclass{
    public:
        int arr[5];
        void set_array(){
            cout<<"enter array values";
            for(int i=0; i<5; i++){
                cin>>arr[i];
            }
        }
        public:void get_array(){
            cout<<"values of array";
            for (int i=0; i<5; i++){
                cout<<arr[i]<<endl;
            }
        }
};
int main(){
    array_inclass a1;
    a1.set_array();
    a1.get_array();
    return 0;
}