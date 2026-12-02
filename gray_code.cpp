#include<bits/stdc++.h>
using namespace std;

void  printBin(int g, int n)
{
    string ans(n, '0');
    int i=n-1;
    while(g)
    {
        ans[i--] = (g&1) + '0';
        g= g>>1;
    }
    cout<<ans<<'\n';
}


void solve(int n)
{
    int c = 1<<n;
    for(int i=0; i<c; i++)
    {
        int g = i^(i>>1);
        printBin(g, n);
    }
}
int main()
{
    int n;
    cin>>n;
    solve(n);
}
