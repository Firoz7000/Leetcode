class Solution {
public:
    bool isValid(string word) {
        if(word.size() < 3){
            return false;
        }
        bool hasvowel = false;
        bool hasconsonant = false;
        
        for(int i = 0; i<word.size(); i++){
            char ch = tolower(word[i]);
            if(!isalnum(ch)){
                return false;
            }
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch =='o' || ch =='u'){
                hasvowel = true;
            }
            else if (isalpha(ch)){
                hasconsonant = true;
            }
        }
        return hasvowel && hasconsonant ;
    }
};