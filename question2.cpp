#include<bits/stdc++.h>
using namespace std;
class Person
{
public:
    string name;
    int age,id;
    Person(){};
    Person(string s,int a,int i)
    {
        name = s;
        age = a;
        id = i;
    }
    void display()
    {
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
        cout<<"Id = "<<id<<endl;
    }
    void input()
    {

        cout<<"Enter name: ";
        cin>>name;

        cout<<"Enter age: ";
        cin>>age;

        cout<<"Enter id: ";
        cin>>id;

    }
};

int main()
{
    int n;
    cin>>n;
    Person p[n];
    for(int i=0; i<n; i++)
    {
        p[i].input();
    }
    for(int i=0; i<n; i++)
    {
        p[i].display();
    }
    return 0;
}
