class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long prod = 1;
        // tke abs value
        for(int i=0;i<nums.size();i++){
            nums[i] = abs(nums[i]);
        }
        sort(nums.begin(), nums.end());
        prod *= nums[nums.size()-1];
        prod *= nums[nums.size()-2];
        prod *= 100000;
        return prod;
    }
};
