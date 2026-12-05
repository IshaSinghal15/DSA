class Solution {
public:
    string resultingString(string_view str) const {
    const int n = 26;
    std::string res{};
    
    for(const char chr: str){
        int idx = chr - 'a';
        char next = ((idx + 1) % n) + 'a';
        char prev = ((idx - 1 + n) % n) + 'a';
        
        if(res.empty()){
            res += chr;
        } else{
            if(res.back() == prev || res.back() == next){
                res.pop_back();
            } else{
                res += chr;
            }
        }
    }

    return res;
}
};