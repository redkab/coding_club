#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(long long int n)
{
    vector<long long int>a, b;
    long long sum;
    sum = (n*(n+1))/2;
    if(sum%2)
    {
        cout<<"NO\n";
        return;
    }
//cout<<"a\n";
    long long half = sum/2;
    long long curr=0;
    for(int i=n; i>0; i--)
    {
        if(curr + i > half)a.push_back(i);
        else
        {
            b.push_back(i);
            curr+= i;
        }
    }
    //cout<<"b\n";
    if(curr!=half)
    {
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n";
    cout<<a.size()<<'\n';
    for(long long x:a)cout<<x<<' ';
    cout<<'\n';
    cout<<b.size()<<'\n';
    for(long long x:b)cout<<x<<' ';
    cout<<'\n';
}


int main()
{
    long long int n;
    cin>>n;
    solve(n);
}
