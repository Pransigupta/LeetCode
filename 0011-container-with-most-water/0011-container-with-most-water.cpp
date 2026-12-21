class Solution {
public:
    int maxArea(vector<int>& height) {
        int Maxwater =0;
        int lp=0;
        int rp=height.size() - 1;

        while(lp<rp){
            int w= rp-lp;
            int ht= min(height[lp],height[rp]);
            int currwater= w*ht;
            Maxwater= max(Maxwater,currwater);


            if (height[lp] < height[rp])
                lp++;
            else
                rp--;
        }
        return Maxwater;
    }
};