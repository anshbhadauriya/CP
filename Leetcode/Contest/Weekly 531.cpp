class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {

        int n=nums.size();

        vector<int>copy(nums.begin(),nums.end());
        
        while(k--){

            

            for(int i=0;i<n;i++){

                if(i>0 and nums[i]>nums[i-1]) copy[i]++;

                if(i<n-1 and nums[i]<=nums[i+1]) copy[i]--;
                
            }

            for(int i=0;i<n;i++) nums[i]=copy[i];

            // for(auto x:nums) cout<<x<<" ";
            // cout<<endl;

            
        }

        return nums;
        
    }
};


/*

kisi 2 number ko choose kro 
ek sare occurences ko dusre se replace krdo

[1,2,3,3,1,4]

dekho when i=0, yaa too 1 ko 4 kro yaa too 4 koo 1

dsu bcs we have to find ultimate parent


*/



class Solution {
public:
    unordered_map<int,int> mp;

    int find(int x){
        if(!mp.count(x)) return x;
        return mp[x]=find(mp[x]);
    }

    int minOperations(vector<int>& nums){

        int n=nums.size(),l=0,h=n-1,count=0;

        while(l<h){

            int x=find(nums[l]);  //check ultimate parent
            int y=find(nums[h]);

            if(x!=y){
                mp[x]=y;
                nums[l]=nums[h]; //iss line ki zaroort nhi h
                count++;
            }

            l++;
            h--;
        }

        return count;
    }
};



