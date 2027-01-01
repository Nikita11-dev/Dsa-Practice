class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();

        int cnt=0;

        //Element
        int el;  
        
        //Applyting the algorithm
        for(int i=0;i<n;i++)
        {
            if(cnt==0)
            {
                cnt=1;
                el=nums[i];
            }
            else if(nums[i]==el)
                cnt++;
            else
                cnt--;    
        }

        //Checking if the stored element is the majority element
        int cnt1=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i]==el)
            cnt1++;
        }        

        //Return the element if it is majority element
        if(cnt1>n/2)
        return el;

        return -1;
        
    }
};