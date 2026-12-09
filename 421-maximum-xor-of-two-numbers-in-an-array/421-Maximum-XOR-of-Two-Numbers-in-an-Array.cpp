class Solution {
public:
    class TrieNode{
        public:
        TrieNode* zero;
        TrieNode* one;

        TrieNode(){
            zero = nullptr;
            one = nullptr;
        }
    };

    void insert(TrieNode* Root,int n){
        TrieNode* temp = Root;

        for(int i = 31 ; i >= 0 ; i--){
            int bit = (n >> i) & 1;

            bool isZero = bit == 0 ? true : false;

            if(isZero){
                if(temp->zero == nullptr){
                    temp->zero = new TrieNode();
                    temp = temp->zero;
                }
                else{
                    temp = temp->zero;
                }
            }
            else{
                if(temp->one == nullptr){
                    temp->one = new TrieNode();
                    temp = temp->one;
                }
                else{
                    temp = temp->one;
                }
            }
        }
    }

    int FindMax(TrieNode* Root,int n){
        int MaxNum = 0;
        TrieNode* temp = Root;

        for(int i = 31 ; i >= 0 ; i--){
            int bit = (n >> i) & 1;

            bool isZero = bit == 0 ? true : false;

            // If the opposite bit is found , then set that Bit of MaxNum
            if(isZero){
                if(temp->one != nullptr){
                    MaxNum = MaxNum | (1 << i);
                    temp = temp->one;
                }
                else{
                    temp = temp->zero;
                }
            }
            else{
                if(temp->zero != nullptr){
                    MaxNum = MaxNum | (1 << i);
                    temp = temp->zero;
                }
                else{
                    temp = temp->one;
                }
            }
        }

        return MaxNum;
    }

    int findMaximumXOR(vector<int>& nums) {
        TrieNode* Root = new TrieNode();

        // Insert All numbers To Trie
        for(int i : nums){
            insert(Root,i);
        }

        int ans = INT_MIN;

        // Now check for the Maximum XOR pair for Every Number
        for(int i:nums){
            ans = max(ans , FindMax(Root,i));
        }

        return ans;
    }
};