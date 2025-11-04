#include<bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) (x).begin(),(x).end()
#define read2D(name, r, c) vector<vector<int>> name(r, vector<int>(c)); for(auto &row : name) for(auto &val : row) cin >> val;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define display(x) cout << x << endl;

vector<int> ans;


void fun(vector<int> &v , int i = 0 , int temp = 0){
    int n = v.size();
    if(i == n){
        ans.push_back(temp);
        return;
    }

    fun(v , i+1 , temp);
    fun(v , i+1 , temp + v[i]);
}

vector<int> subsetsum(vector<int> v  , int N){
    fun(v);
    return ans;
}

int32_t main()
{
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    fast_io;

    int t;
    cin>>t;
    while(t--)
    {
        fun();
    }

    return 0;
}