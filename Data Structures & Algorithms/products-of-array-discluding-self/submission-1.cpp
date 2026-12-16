class Solution {
public: //Without taking extra space
        //Time Complexity: O(n)
        //Space Complexity: O(1)
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n);
        int right = 1;
        result[0] = 1;
        for(int i = 1; i < n; i++) 
            result[i] = result[i - 1] * nums[i - 1];
        for(int i = n - 2; i >= 0; i--) {
            right *= nums[i + 1];
            result[i] = right * result[i];
        }
        return result;
    }
};
