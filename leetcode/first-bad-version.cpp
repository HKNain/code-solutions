// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int first = 1, last = n;
        int mid(0);
        while(first<last){
            mid = first + (last - first)/2;
            if(isBadVersion(mid)==false){
                first = mid+1;
            } else {
                last = mid;
            }
        }
        return last;
    }
};
