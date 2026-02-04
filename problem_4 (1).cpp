#include<bits/stdc++.h>
using namespace std;
class bank
{
private:
    string name;
    long long acc_num,balance;
public:
    void setName(string n)
    {
        name = n;
    }
    void setAcc(long long a)
    {
        acc_num = a;
    }
    void setBalance(long long b=0)
    {
        balance = b;
    }
    string getName()
    {
        return name;
    }
    long long getAcc()
    {
        return acc_num;
    }
    long long getBalance()
    {
        return balance;
    }
    long long deposit(long long x)
    {
        return balance += x;
    }
    long long withdraw(long long y)
    {
        return balance -= y;
    }



};

int main()
{
    cout<<"Welcome to ABC bank"<<endl;

    string s;
    cout<<"Enter your name: ";
    getline(cin,s);

    long long acc;
    cout<<"Enter your account number: ";
    cin>>acc;

    long long balance;
    cout<<"Enter first amount that you want to deposit: ";
    cin>>balance;

    bank a;
    a.setName(s);
    a.setAcc(acc);
    a.setBalance(balance);

    cout<<"Name is: "<<a.getName()<<endl;
    cout<<"Account no: "<<a.getAcc()<<endl;

    while(1)
    {
        cout<<"press 0 for do nothing"<<endl;
        cout<<"press 1 for deposit & press 2 for withdraw: ";
        string z;
        cin>>z;
        if(z=="1")
        {
            long long d;
            cout<<"Enter the value of deposit: ";
            cin>>d;
            a.deposit(d);

        }
        else if(z=="2")
        {
            long long c;
            cout<<"Enter the value of withdraw: ";
            cin>>c;
            a.withdraw(c);

        }
        else if(z=="0")
        {
            break;
        }
        else
        {
            cout<<"Invalid input"<<endl<<"Please give input 0,1 or 2"<<endl;
        }
        cout<<"Your current balance is: "<<a.getBalance()<<endl;

    }
    cout<<"Your final balance is: "<<a.getBalance();


}
