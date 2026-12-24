/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {

        Node sentinel(0);
        Node* writer = &sentinel;

        unordered_map<Node*, Node*> lut;

        Node* reader = head;

        // build map in the first pass
        while (reader) {
            Node* clone = new Node(reader->val);
            lut[reader] = clone;
            reader = reader->next;
        }

        // sync pos
        reader = head;
        writer->next = lut[head];
        writer = writer->next;

        // set fat ptrs in the second pass
        while (reader) {
            // find where next's clone is using the map
            Node* next_clone = lut[reader->next];

            // find where random's clone is using the map
            Node* rand_clone = lut[reader->random];

            writer->next = next_clone;
            writer->random = rand_clone;

            writer = writer->next;
            reader = reader->next;
        }

        return sentinel.next;


        
    }
};
