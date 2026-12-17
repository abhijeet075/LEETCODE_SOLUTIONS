class Solution {
public:

        map<pair<int,int>,int> mp ;
     int function(vector<int>&nums , int idx , int sum ,int target)
     {
            if(idx == nums.size())
            {
                 if(sum == target)
                 {
                    return 1;
                 }
                 return 0;
            }
                pair<int,int> key =  {idx ,sum} ;
             if(mp.find(key)  != mp.end())
             {
                return mp[key];
             }
            int  l =function(nums ,idx+1 ,sum + nums[idx] ,target);
            int  r =function(nums ,idx+1 ,sum - nums[idx] ,target);

            return mp[key]  =  l +r ;
     }


    int findTargetSumWays(vector<int>& nums, int target) {
        return function(nums ,0 ,0,target);
    }
};