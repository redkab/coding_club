#include<iostream>
#include<vector>
#include<string>
using namespace std;

vector<string>ans;

void solve(string s, vector<int>&f, int n)
{
    if(s.length() == n)
    {
        ans.push_back(s);
        return;
    }

    for(int i=0; i<26; i++)
    {
        if(f[i])
        {
            s.push_back(i+'a');
            f[i]--;
            solve(s, f, n);
            s.pop_back();
            f[i]++;
        }
    }
}
int main()
{
    string s;
    cin>>s;
    vector<int>f(26, 0);
    for(char c:s)f[c-'a']++;
    solve("", f, s.length());
    cout<<ans.size()<<'\n';
    for(string x:ans)cout<<x<<'\n';
}
