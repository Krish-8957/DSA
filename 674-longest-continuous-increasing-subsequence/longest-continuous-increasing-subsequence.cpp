class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int n = nums.size();
        int maxlen=1;
        int currcount = 1 ; 
        for(int i = 1 ; i<=n-1 ; i++){
            if(nums[i-1]<nums[i]){
                currcount++;
                 maxlen=max(maxlen,currcount);
            }
            else {
                currcount=1 ; 
            }
        }
        return maxlen; 
        
    }
};