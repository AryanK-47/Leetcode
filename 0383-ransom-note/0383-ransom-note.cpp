class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        

        int frq[26]={0};
        for(char c:magazine){
            frq[c-'a']++;
        }
        for(char c:ransomNote){
            frq[c-'a']--;

            if(frq[c-'a']<0)return false;
        }
        
        return true;
    }
};