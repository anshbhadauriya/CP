/*
koshish kro ki 2 hamster ke bich me ek bucket rkho taki minimum bucket use ho
keep it simple...jiske left right dono trf na ho too right side add krdo
*/
class Solution {
public:
    int minimumBuckets(string hamsters) {

        int n=hamsters.size(),count=0;


        //pehle check kro kya invalid hai koi case

        if(hamsters.size()==1 and hamsters.front()=='H') return -1;

        if(hamsters.size()==2 and hamsters[0]=='H' and hamsters[1]=='H') return -1; 

        for(int i=0;i<n;i++){

            if(i==0 and hamsters[i]=='H' and hamsters[i+1]=='H') return -1;

            if(i==n-1 and hamsters[i]=='H' and hamsters[i-1]=='H') return -1;

            if(i-1>=0 and i+1<n and hamsters[i]=='H' and hamsters[i-1]=='H' and hamsters[i+1]=='H') 
            return -1;
        }


        //now add on right side 


        for(int i=0;i<n;i++){

            if(i-1>=0 and i+1<n and hamsters[i]=='H' and hamsters[i-1]!='B' and hamsters[i+1]!='B'){

                if(hamsters[i+1]=='.'){ hamsters[i+1]='B'; count++;}

                else{ 
                    hamsters[i-1]='B'; 
                    count++;
                    }

            }

            if(i==0 and hamsters[i]=='H' and hamsters[i+1]=='.'){ hamsters[i+1]='B'; count++;}

            else if(i==n-1 and hamsters[i]=='H' and hamsters[i-1]=='.'){ hamsters[i-1]='B'; count++;}

        }

        return count;

        


        
    }
};
