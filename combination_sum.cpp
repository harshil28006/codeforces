#include<bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) (x).begin(),(x).end()
#define read2D(name, r, c) vector<vector<int>> name(r, vector<int>(c)); for(auto &row : name) for(auto &val : row) cin >> val;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define display(x) cout << x << endl;

vector<vector<int>> ans;

void f(int i , int n , vector<int> &v  , ll sm , int target , vector<int> res){
    if(i == n){
        if(sm == target){
            ans.push_back(res);
            return;
        }
    }

    res.push_back(v[i]);
    if(sm + v[i] <= target){
    f(i+1 , n , v , sm + v[i] , target , res);
    }
}

vector<vector<int>> combinationsum(vector<int> &candidates , int target){
    vector<int> temp;
    f(0 , candidates.size() , candidates , 0ll , target , res);
    return ans;
}

void solve()
{
    
    return;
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
        solve();
    }

    return 0;
}