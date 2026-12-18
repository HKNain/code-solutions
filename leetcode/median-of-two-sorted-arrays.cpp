class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        
        nums1.insert(nums1.end(), nums2.begin(), nums2.end());
        sort(nums1.begin(), nums1.end());
        int  n = nums1.size();

        double z;
        int x,y;

        if(n%2==1){
           z = nums1.at((n+1)/2 -1);
           return z; 
        } else {
            x = nums1.at(n/2);
            y = nums1.at((n/2)-1);
            z = (x + y) / 2.0; 
            return z;
        }
    }
};
