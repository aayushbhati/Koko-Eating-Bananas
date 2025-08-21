class Solution {
public:
    long long calculateHour(vector<int>& piles,int hr){
        long long totalHour = 0;
        for(int i=0;i<piles.size();i++){
            totalHour += (piles[i] + hr - 1) / hr;  
        }
        return totalHour;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi = INT_MIN;
        for(int i=0;i<piles.size();i++) maxi = max(maxi, piles[i]);
        int start = 1, end = maxi;
        while(start <= end){
            int mid = start + (end - start)/2;
            long long totalHour = calculateHour(piles, mid);
            if(totalHour <= h) end = mid - 1;
            else start = mid + 1;
        }
        return start;
    }
};
