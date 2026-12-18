/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int cnt = 0;
        ListNode* temp = head;

        while(temp != nullptr){
            cnt++;
            temp = temp -> next;
        }

        int size = cnt / k;
        int rem = cnt % k;
        vector<ListNode*> ans(k, nullptr);

        temp = head;
        for(int i = 0; i < k; i++){
            ans[i] = temp;
            int len = size;
            if(i < rem){
                len++;
            }

            for(int j = 1; j < len; j++){
                if(temp) temp = temp -> next;
            }
            if(temp){
                ListNode* newNode = temp -> next;
                temp -> next = nullptr;
                temp = newNode;
            }
        }  
        return ans;
    }
};