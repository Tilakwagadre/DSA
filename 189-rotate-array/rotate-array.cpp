class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k = k % nums.size(); // to prevent unnecessary rotations

        //step 1 reverse the entire array
        reverse(nums.begin(), nums.end());

        //step 2 reverse first k elements
        reverse(nums.begin(), nums.begin()+k);
        
        //step 3 reverse n-k elements
        reverse(nums.begin()+k, nums.end());

    }
};