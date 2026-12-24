class Solution {
public:
    bool canEatAllBananas(vector<int> &piles,int mid,int h){
        long long hour = 0;
        for(int p : piles){
            hour += (long long)(p/mid);
            if(p%mid !=0) hour++;
        }
        if(hour > (long long)h) return false;
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1, right = *max_element(piles.begin(),piles.end());
        int ans = right;
        while(left<=right){
            int mid = left + (right-left)/2;
            if(canEatAllBananas(piles,mid,h)){
                ans = mid;
                right = mid - 1;
            }
            else{
                left = mid+1;
            }
        }
        return ans;
    }
};
