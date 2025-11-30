#include <iostream>
#include <vector>
using namespace std;

class PriorityQueue {
private:
    vector<int> heap;

    void heapifyUp(int index) {
        if (index && heap[index] > heap[(index - 1) / 2]) {
            swap(heap[index], heap[(index - 1) / 2]);
            heapifyUp((index - 1) / 2);
        }
    }

    void heapifyDown(int index) {
        int largest = index;
        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if (left < heap.size() && heap[left] > heap[largest])
            largest = left;
        if (right < heap.size() && heap[right] > heap[largest])
            largest = right;

        if (largest != index) {
            swap(heap[index], heap[largest]);
            heapifyDown(largest);
        }
    }

public:
    // Insert a new element
    void push(int val) {
        heap.push_back(val);
        heapifyUp(heap.size() - 1);
    }

    // Remove the element with highest priority (max element)
    void pop() {
        if (heap.empty()) {
            cout << "Priority Queue is empty!" << endl;
            return;
        }
        heap[0] = heap.back();
        heap.pop_back();
        heapifyDown(0);
    }

    // Get the element with highest priority
    int top() {
        if (heap.empty()) {
            cout << "Priority Queue is empty!" << endl;
            return -1; 
        }
        return heap[0];
    }

    // Check if empty
    bool empty() {
        return heap.empty();
    }

    // Print the heap (for debugging)
    void printHeap() {
        for (int i : heap)
            cout << i << " ";
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.push(10);
    pq.push(5);
    pq.push(30);
    pq.push(20);
    pq.push(40);

    cout << "Priority Queue (max-heap): ";
    pq.printHeap();

    cout << "Top element: " << pq.top() << endl;

    pq.pop();
    cout << "After popping top element: ";
    pq.printHeap();

    cout << "New top element: " << pq.top() << endl;

    return 0;
}
