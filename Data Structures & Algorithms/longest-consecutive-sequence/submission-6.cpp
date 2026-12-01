class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans = 1;
        if(nums.size() == 0) return 0;
        if(nums.size() == 1) return 1;
        int streak = 1;
        int curr = nums[0];
        int c = 0;
        for(int i = 1; i<nums.size(); i++){
            if(curr == nums[i]) continue;
            if(nums[i] - curr != 1) {
                streak = 1;
                c=0;
            }
            else{ 
                streak++;
                //if((i == nums.size() - 1 && c == 0|| i == 1 && c == 0 )) {
                   // streak ++;
                 //   c++;
               // }
            }
            curr = nums[i]; 
            ans = max(streak , ans);
        }
        return ans;
    }
};
