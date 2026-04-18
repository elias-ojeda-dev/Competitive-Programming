#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k=0;

        for (int i=0; i<nums.size(); i++) {
            if(nums[i] != val) {
                nums[k] = nums[i];
                k++;
            }
        }

        return k;
    }
};

int main(){

  Solution s1;

  vector<int> prueba = {3,2,2,3};
  int val = 3;


  int res = s1.removeElement(prueba, val);

  cout << res << endl;

  return 0;
}




