#include <iostream>
using namespace std;
 
class complex{
    int real;
    int img;
    public:
    complex(int r,int i){
        real = r;
        img = i;

    }
    void print(){
        cout<<"real part" <<real<<"img part"<<img;
    }
};

int main(){
    complex c1(10,45);
    c1.print();
    return 0;

}