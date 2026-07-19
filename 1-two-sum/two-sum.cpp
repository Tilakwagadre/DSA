class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector <int> arr = nums;
        for (int  i=0; i<n; i++){
            for (int  j=i+1; j<n; j++){
                int first = arr[i];
                int second = arr[j];
                int sum = first+second;
                if(sum == target){
                    return {i,j};
                }
            }
        }
        return arr;
    }
};