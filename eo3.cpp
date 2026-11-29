#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int n;
int ans;
long long m;
long long sum;
int main ()
{
    ios::sync_with_stdio(false);
    cin.tie (nullptr);
    cin>>n>>m;
    vector<int > num(n);
    for(int &x:num)
    {
        cin>>x;
    }
    int l=0,r=0;
    for(int r=0;r<n;r++)
    {
        sum+=num[r];
        while(sum>m)
        {
            sum-=num[l];
            l++;
        }

        ans=max(ans,r-l+1);

    }
    cout<<ans<<'\n';
    return  0;

}