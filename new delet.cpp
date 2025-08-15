#include <iostream>
using namespace std;

class rectangle {
    int* width;
    int* height;

public:

    rectangle(int  ,int );
    ~rectangle();
   void area();

};

void rectangle::area() {
    cout << "area =" << (*width * *height) << endl;;
}

 rectangle::rectangle(int a, int b) {
    width = new int;
    height = new int;

    *width = a;
    *height = b;

}
 rectangle::~rectangle() {
     delete width;
     delete height;
     
 }

int main()
{
    rectangle re1(3, 4), re2(5, 6);
    re1.area();
    re2.area();

}

