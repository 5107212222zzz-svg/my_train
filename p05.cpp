/*这道换了一个说法，有效区间的最小长度
满足基本段和的情况下越小越好*/


#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int n;

long long m;
long long sum;
int main ()
{
    int count=n;
    ios::sync_with_stdio(false);
    cin.tie (nullptr);
    cin>>n>>m;
    vector<int> num(n);
    for(int &x:num)
    {
        cin>>x;
    }
    int l=0;
    for(int r=0;r<n;r++)
    {
        sum+=num[r];
        while((sum-num[l])>=m)
        {
            sum-=num[l];
            l++;
        }
        count=min(count,r-l+1);    
    }
    cout<<count<<'\n';
    return 0;
}