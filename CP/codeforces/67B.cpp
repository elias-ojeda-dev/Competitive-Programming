#include <bits/stdc++.h>
using namespace std;

#define forn(i,n) for(int i=0; i<n; i++)
#define all(v) v.begin(), v.end()
#define pb push_back
#define endl '\n'

typedef vector<int> vi;

void imprimirA(vi &A, int n){
    for(auto x: A) cout << x << " ";
}

void solve(){

    vi A(7);
    
    int i=0, n=7;
    forn(i,n) cin >> A[i];

    sort(all(A));
    int sum=0;
    for(int i=0; i<6; i++){
        sum += A[i];
    }

    sum *= -1;
    cout<< sum+A[6] << endl;

}


int main(){
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}