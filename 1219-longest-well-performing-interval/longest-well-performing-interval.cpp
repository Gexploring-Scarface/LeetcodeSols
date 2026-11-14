class Solution {
public:
    int longestWPI(vector<int>& hours) {
        for(int i=0;i<hours.size();i++){
            if(hours[i]>8) hours[i]=1;
            else hours[i]=-1;
        }
        for(int i=1;i<hours.size();i++){
            hours[i]+=hours[i-1];
        }
        int ans=0;
        for(int i=0;i<hours.size();i++){
            for(int j=i;j<hours.size();j++){
                int value=0;
                int sum=0;
                sum+=hours[j];
                if(i>0) sum-=hours[i-1];
                if(sum>0)value = j-i+1;
                
                ans=max(value,ans);
            }
        }
        return ans;
        

    }
};