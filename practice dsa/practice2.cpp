#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n = nums.size();
          for(int i = 0; i < n-1; i++) {
            for(int j = 0; j < n-i-1; j++) {
                if(nums[j] < nums[j+1]) {
                    int temp = nums[j];
                    nums[j] = nums[j+1];
                    nums[j+1] = temp;
                }
            }
        }

        
        int count = 1;  

        for(int i = 1; i < n; i++) {
            if(nums[i] != nums[i-1]) {
                count++;
                if(count == 3)
                    return nums[i];
            }
        }

        
        return nums[0];
    }
};
int main(){
    vector<int> nums ={4,5,6,9,2};
    int n = nums.size();
    Solution sol;
    cout << sol.thirdMax(nums) << endl;
}