// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int bs(int l, int r){
        int mid = l+ (r-l)/2;
        if(l==r) return l;
        if(isBadVersion(mid)) return bs(l,mid);
        else return bs(mid+1,r);

    }
    int firstBadVersion(int n) {
        int l= 1;
        int r= n;
        int ans = bs(l,r);
        return ans;
    }
};