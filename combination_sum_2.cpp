#include<bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) (x).begin(),(x).end()
#define read2D(name, r, c) vector<vector<int>> name(r, vector<int>(c)); for(auto &row : name) for(auto &val : row) cin >> val;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define display(x) cout << x << endl;

vector<vector<int>> ans;

void f(int i , int n , vector<int> &v , int sm , int target , vector<int> &res){
    if(i == n){
        if(sm == target){
            ans.push_back(res);
        }
        return;
    }
    if(sm > target){
        return;
    }

    res.push_back(v[i]);
    f(i + 1, n , v , sm+v[i] , target , res);
    int start = i ;
    i++;
    while(i < n && v[i] == v[start]){
        i++;
    }
    f(i , n , v , sm , target , res);

}

vector<vector<int>> combination sum(vector<int> &candidates , int target){
    vector<int> res;
    sort(candidates.begin() , candidates.end());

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