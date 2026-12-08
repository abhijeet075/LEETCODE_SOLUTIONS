class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       vector<long long>prefixSumArray;
       long long sum=0;
        int ans=0;
        int n=nums.size();
        unordered_map<long long,int>mp;
        if(n==1 || n==0)
        return 0;
       for(int i=0;i<n;i++)
       {
        sum=sum+nums[i];
        prefixSumArray.push_back(sum);
       }
       long long flag=INT_MAX;
       for(int i=0;i<n;i++)
       {
        long long left_avg=int(prefixSumArray[i]/(i+1));
        long long right_avg;
        if(i==n-1)
        right_avg=0;
        else
        right_avg=int((sum-prefixSumArray[i])/(n-i-1));
        ans=abs(left_avg-right_avg);
        flag=min(flag,abs(left_avg-right_avg));
        mp.insert({ans,i});
       }
       if(mp.find(flag)!=mp.end())
       {
           return mp.at(flag);
       }
       return {};
    }
};