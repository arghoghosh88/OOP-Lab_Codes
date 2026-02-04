#include<bits/stdc++.h>
using namespace std;
class Complex
{
private:
    int real;
    int img;
public:
    Complex(){}
    Complex(int r, int i)
    {
        real = r;
        img = i;
    }

    void display()
    {
        cout<<"Output : "<< real <<" + "<<img<<"i"<<endl;
    }
    friend Complex addComplex(Complex c1, Complex c2);




};
Complex addComplex(Complex c1, Complex c2)
{
   int sumreal = c1.real + c2.real;
   int sumimg = c1.img + c2.img;
   Complex c3(sumreal,sumimg);
   return c3;
}
int main()
{
    Complex s1(2,6);
    Complex s2(7,8);
    Complex s3;
    s3 = addComplex(s1,s2);
    s3.display();
}

