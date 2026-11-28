class Solution {
public:
    bool canJump(vector<int>& nums) {
        int canJump = 0;
        for(int i=0;i<nums.size();i++){
            if(i>canJump){
                return false;
            }
            canJump = max(canJump,i+nums[i]);
        }
        return true;
    }
};
