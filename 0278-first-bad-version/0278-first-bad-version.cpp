// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, h = n;
        int ans = 0;
        while(l <= h){
            long long mid = (1ll*l+h)/2;
            if(isBadVersion(mid)){
                ans = mid;
                h = mid-1;
            } else{
                l = mid+1;
            }
        } 
        return ans;
    }
};