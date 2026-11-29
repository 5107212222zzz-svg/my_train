#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
long long n;
int a,b;
long long gcd__(long long a,long long b);
int main ()
{
    ios::sync_with_stdio(false);
    cin.tie (nullptr);
    cin>>n>>a>>b;
    long long  coml=gcd__(a,b);
    long long  comb=(a/coml)*b;
    long long ans=n/a+n/b-n/comb;
    cout<<ans<<endl;
    return 0;


    
}
long long gcd__(long long a,long long b)
{
    a=abs(a);
    b=abs(b);
    while(b!=0)
    {
        long long temp=a%b;
        a=b;
        b=temp;
    }
    return a;

}