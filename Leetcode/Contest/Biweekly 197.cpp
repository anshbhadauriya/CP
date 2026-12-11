/*
har bar 4 adult 8 bacche

*/
class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {

        numChildren++;

        int time=0;
        
        while(1){

            numAdults-=4;

            if(numAdults<0){
                numChildren-=abs(numAdults);
                numAdults=0;
            }
            numChildren-=8;

            if(numChildren<=0) return time;

            time+=5;
            
        }

        return time;
        
    }
};

/*
s->encrypted msg

*/
class Solution {
public:
    string decryptMessage(string s) {

        stringstream ss(s);

        string curr;

        string answer;

        while(ss>>curr){

           // cout<<"curr is "<<curr<<endl;
            //abh # ke bad wale numbers ko lo

            string temp="";
            
            for(int i=curr.size()-1;i>=0;i--){

                if(curr[i]=='#') break;
                temp=curr[i]+temp;
            }

            int num=stoi(temp);

            num=num%26;

            // cout<<num<<endl;

            string str="";

            //backward
            
            for(int i=0;i<curr.size();i++){
                if(curr[i]=='#') break;
                char c=curr[i];

                
                
                c =((c-'a'-num+26) % 26) + 'a';

               // cout<<c<<endl;
                str+=c;
            }

            

            // cout<<str<<endl;

            answer+=str;
            answer+=' ';
        }

        answer.pop_back();

        return answer;
        
    }
};

/*

nums and k 

no prefix sum should be equals to k

[3,1,4,2]

but yeh too khud hi valid haii??

sort

pure array me bss ek hi bar prefix==k hoga 
bcs sum too hmehsa increasing hoga

too kabhi bhi sum==k too number which is greater than nums[i] ho usse swap krdo 
agr koi element na mile which is greater than nums[i] too piche jakr koi check kro ki kya nums[i] se different element hai
agar mil jae too swap kro i+1 se bcs

ex->
[1,2,3,4,5,5,5,5] and k=10

too idx 3 par prefix sum 10 hojaega...abh uss prefix ko k se zyda banana hai too hame i+1 ka ele piche wale se swap krna hoga 
aur ek bar k se greater prefix hogya too hmesha valid hoga
[1,2,5,4,3,5,5,5]


*/
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {

        int n=nums.size();

        sort(nums.begin(),nums.end());

        long long total_sum=0,sum=0;

        for(int x:nums) total_sum+=x;

        if(total_sum==k) return {}; //possible nhi h

        for(int i=0;i<n;i++){

            sum+=nums[i];

            if(sum==k){

                for(int j=i+1;j<n;j++){

                    if(nums[j]>nums[i]){

                        swap(nums[i],nums[j]);
                        return nums;  //abh future me too sum hmesha k se bada hi rhega too always valid 
                    }


                }

                //abh agr nums[i] se greater koi nhi mila too piche jakr bhi check kro

                for(int j=i-1;j>=0;j--){

                    if(nums[i]!=nums[j]){
                        swap(nums[i+1],nums[j]);
                        return nums;
                    }
                }

                //abhi bhi agr valid nhi bana too kabhi nhi valid ban skta

                return {};


            }

        }

        return nums;
        
    }
};
