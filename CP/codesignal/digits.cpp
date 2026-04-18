#include <bits/stdc++.h>
using namespace std;


int sum(int n){

    string s = to_string(n);
    int sum = 0;
    
    for(int i=0;i<s.length(); i++){
        int aux = s[i] - '0';
        sum += aux;
    }

    return sum;
}


int main(){
    int n=90;
    vector<int> res(n);

    for(int i=10; i<=99; i++){
        res[i-10] = sum(i);
    }

    for(int i=0; i<res.size(); i++){
        cout << res[i] <<" ";
    }
    cout << endl;

}