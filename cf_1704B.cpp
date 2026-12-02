#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int>&a, int x)
{
    int n = a.size();
    int c=0;
    int s=a[0] -x, e = a[0] + x;
    for(int i=1; i<n; i++)
    {
        if(a[i] + x<s || a[i] -x >e)
        {
            s = max(0, a[i] - x);
            e = max(0, a[i] + x);
            c++;
        }
        else
        {
            s = max(s, a[i] -x);
            e = min(e, a[i]+ x);
        }
    }
    cout<<c<<'\n';
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n, x;
        cin>>n>>x;
        vector<int>v(n);
        for(int &i:v)cin>>i;
        solve(v, x);
    }
}
