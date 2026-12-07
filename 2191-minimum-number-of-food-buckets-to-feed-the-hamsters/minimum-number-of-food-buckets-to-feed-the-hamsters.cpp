class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.size();
        // -1 = HHH
        if(("H" + h + "H").contains("HHH")) return -1;
        int h_h = 0;
        for(int i = 0;i+2<n;i++){
           if(h[i] == h[i+2] && h[i] == 'H' && h[i+1] == '.') i+=2 , h_h++;
        }
        return count(h.begin(),h.end(),'H') - h_h;
    }
};