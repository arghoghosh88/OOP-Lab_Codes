#include<bits/stdc++.h>
using namespace std;

class Overload
{
public:
    int Maximum(int a, int b)
    {
        return max(a,b);
    }
    float Maximum(float a, float b, float c)
    {
        return max({a,b,c});
    }
    int Maximum(int a[], int n)
    {

        int mx = INT_MIN;
        for(int i=0; i<n; i++)
        {
            mx = max(mx, a[i]);
        }
        return mx;
    }
};
int main()
{
    cout<<"Enter array size : ";
    int n;
    cin>>n;
    int a[n];
    cout<<"Enter array elements : ";
    for(int i=0; i<n; i++)
        {
            cin>>a[i];
        }
//    cout<<Maximum(2,8)<<endl;
//    cout<<Maximum(2.6,9.8,5.7)<<endl;
//
//    cout<<Maximum(a,n);
        Overload s1;
    cout<<"Max = "<<s1.Maximum(2,8)<<endl;
    cout<<"Max = "<<s1.Maximum(2.6,6.8,7.8)<<endl;

    cout<<"Max = "<<s1.Maximum(a,n)<<endl;
}
