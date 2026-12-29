class MyCircularQueue {
private:
    // ll style: relaxes the slot reuse
    // ring buffer k + 1 size, one alloc (reuse friendly), not a ll? which is fine since its not a hard impl req
    
    int capacity;
    int head;
    int tail;

    vector<int> buffer;


public:
    MyCircularQueue(int k) : capacity(k+1), head(1), tail(0), buffer(capacity, 0) {}
    
    bool enQueue(int value) {
        if (isFull()) return false;

        // insert at `head` (cannonically the rear of the queue)
        // semantically, this means store at current, then move it
        buffer[head] = value;
        head = (head + 1) % capacity;

        return true;
    }
    
    bool deQueue() {
        if (isEmpty()) return false;

        // remove from `tail` (cannonically the front of the queue)
        // semantically, just move it since there is no dataout
        tail = (tail + 1) % capacity;

        return true;
        
    }
    
    int Front() {
        if (isEmpty()) return -1;

        return buffer[(tail + 1) % capacity];
        
    }
    
    int Rear() {
        if (isEmpty()) return -1;

        return buffer[(head-1+capacity) % capacity];
        
    }
    
    bool isEmpty() {
        return ((tail + 1) % capacity == head);
    }
    
    bool isFull() {
        return head == tail;
    }
};