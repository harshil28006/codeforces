#include<bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) (x).begin(),(x).end()
#define read2D(name, r, c) vector<vector<int>> name(r, vector<int>(c)); for(auto &row : name) for(auto &val : row) cin >> val;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define display(x) cout << x << endl;

vector<vector<int>> ans;

void solve(vector<vector<int>> &ans , vector<int> res , vector<int> a){
      
    if(a.size == 0){
        ans.push_back(res);
        return;
    }

    for(int i = 0 ; i < a.size() ; i++){

        res.push_back(a[i]);
        vector<int> temp;
        for(int j = 0 ; j < a.size() ; i ++){
            if(i != j){
                  temp.push_back(a[j]);
            }
        }
        solve(ans , res , temp);
        res.pop_back();
    }
}
{
    if(i == n){
        ans.push_back(res);
        return;
    }

    solve()
    return;
}

vector<vector<int>> permute(vector<int> &num){
       vector<int> res;
       vector<int> a;
       solve(ans , res ,a);

}

/*Other way of doing this same problem*/

vector<vector<int>> permut(vector<int> &num){
    sort(num.begin(), num.end());
    vector<vector<int>> realans;
    do{
        realans.push_back(num);
    }while{
        next_permutation(num.begin() , num.end());
    }
    return realans;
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