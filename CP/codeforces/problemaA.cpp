#include <bits/stdc++.h>
#define ENDL '\n'
#define fastio() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define long long ll

using namespace std;

void solve(){
    set<int, greater<int>> a;
    int n; cin >> n;
    for(int i=0; i<n; ++i){
        int aux; cin >> aux;
        a.insert(aux);
    }
    if(int(a.size()) < n){
        cout << -1 << ENDL;
        return;
    }

    for(auto x: a){
        cout << x* << endl;
    }
    cout << ENDL;
}

int main(){
    int t; cin >> t;
    fastio();
    while(t--){
        solve();
    }
    return 0;
}