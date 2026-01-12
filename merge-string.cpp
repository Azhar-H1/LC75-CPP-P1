#include <string>
#include <iostream>

class Solution {
public:
    std::string mergeAlternately(std::string word1, std::string word2) {
        int len1 = word1.length(), len2 = word2.length();
        std::string merged;
        if(len1 != len2){
            if(len1 > len2){    //word 1 is larger
                for(int i = 0; i < len2; i++){
                    merged.push_back(word1.at(i));
                    merged.push_back(word2.at(i));
                }
                for(int j = len2; j < len1; j++){  //only letters from word 1 remains
                    merged.push_back(word1.at(j));
                }
            }
            else{
                for(int i = 0; i < len1; i++){
                    merged.push_back(word1.at(i));
                    merged.push_back(word2.at(i));
                }
                for(int j = len1; j < len2; j++){
                    merged.push_back(word2.at(j));
                }
            }
        }
        else{
            for(int i = 0; i < len1; i++){
                merged.push_back(word1.at(i));
                merged.push_back(word2.at(i));
            }
        }
        return merged;
    }
};

int main(){
    Solution s = Solution();
    std::string test1 = s.mergeAlternately("abc", "pqr");
    std::string test2 = s.mergeAlternately("ab", "pqrs");
    std::string test3 = s.mergeAlternately("abcd", "pq");

    std::cout << "Test 1 is: " << test1 << " Test 2 is: " << test2 << " Test 3 is: " << test3 << std::endl;
    return 0;
}


