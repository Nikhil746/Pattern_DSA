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
    void addAllValues(ListNode* list,
                      priority_queue<int, vector<int>, greater<int>>& pq) {
        while (list != NULL) {
            pq.push(list->val);
            list = list->next;
        }
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.size() == 0)
            return NULL;
        ListNode dummy(0);
        ListNode* tail = &dummy;

        priority_queue<int, vector<int>, greater<int>> pq;
        int n = lists.size();
        for (int i = 0; i < n; i++) {
            ListNode* list = lists[i];
            addAllValues(list, pq);
        }
        while (!pq.empty()) {
            tail->next = new ListNode(pq.top());
            tail = tail->next;
            pq.pop();
        }

        ListNode* head = dummy.next;
        return head;
    }
};