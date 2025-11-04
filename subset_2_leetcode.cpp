#include<bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) (x).begin(),(x).end()
#define read2D(name, r, c) vector<vector<int>> name(r, vector<int>(c)); for(auto &row : name) for(auto &val : row) cin >> val;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define display(x) cout << x << endl;

void solve()
{
    
    return;
}

void helper(vector<vector<int>> &res , vector<int> &temp , vector<int> &num , int pos){

     res.push_back(temp);

     for(int i = pos ; i < num.size() , ++i){
        if(i != pos && num[i] == num[i-1]){
            continue;
        }
        
        temp.push_back(num[i]);
        helper[res, temp , num , i+1];
        temp.pop_back();

        
     }
}

vector<vector<int> subset(vector<int> &num){
    vector<int> temp;
    vector<vector<int>> res;
    sort(num.begin() , num.end());
    helper(res, temp , num , 0);
    return res;    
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