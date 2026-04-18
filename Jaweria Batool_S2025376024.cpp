#include <iostream>
using namespace std;

//Q1 – ARRAYS & SEARCHING (THEORY)
   

// Q1.A.1:What is contiguous memory allocation? Why do arrays use it, and what access-time advantage does it provide?
// Contiguous memory allocation means storing elements in consecutive memory locations.
// Arrays use it so elements are adjacent, allowing direct access with O(1) time.

// Q1.A.2:What is a memory leak? Describe one realistic scenario in C++ where working with arrays causes a memory leak.  
// A memory leak occurs when allocated memory is not freed.
// Example: int* arr = new int[10]; but forgetting delete[] arr;

// Q1.A.3 What is the difference between a fixed-size (static) array and a dynamic array? Why does fixed size matter?
// Fixed size array has compile-time size, dynamic array has runtime size.
// Fixed size matters because it cannot be changed later.

// Q1.A.4 Explain in your own words why array element access is O(1). Why is this not the case for a Linked List?
// Array access is O(1) due to direct indexing.
// Linked list is slower because it requires traversal.


//  Q1 CODING  

// Linear Search
int linearSearch(int arr[], int size, int key) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == key)
            return i;
    }
    return -1;
}

// Min Max
void findMinMax(int arr[], int size, int &minVal, int &maxVal) {
    minVal = maxVal = arr[0];
    for(int i = 1; i < size; i++) {
        if(arr[i] < minVal) minVal = arr[i];
        if(arr[i] > maxVal) maxVal = arr[i];
    }
}


//Q2 – BUBBLE SORT (THEORY)
   

// Q2.A.1 In your own words, explain how Bubble Sort works. What happens in each pass and why is it called 'Bubble' Sort? 
// Bubble Sort repeatedly compares adjacent elements and swaps them if needed.
// Largest elements "bubble" to the end after each pass.

// Q2.A.2  What is the time complexity of Bubble Sort in the best, average, and worst case?
// How does it differ from the worst case if the array is already sorted and an optimisation flag is used?
// Best: O(n), Average: O(n^2), Worst: O(n^2)
// If already sorted with flag ? O(n)

// Q2.A.3 Compare Bubble Sort and Selection Sort: which is generally preferred and why?
// Mention at least one scenario where one might be chosen over the other.
// Selection sort is preferred when fewer swaps are needed.
// Bubble sort is easier but less efficient.

// Q2 CODING 

void bubbleSort(int arr[], int n, int &swapCount) {
    swapCount = 0;
    for(int i = 0; i < n-1; i++) {
        bool swapped = false;

        for(int j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]);
                swapCount++;
                swapped = true;
            }
        }

        cout << "After pass " << i+1 << ": ";
        for(int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << endl;

        if(!swapped) break;
    }
}


// Q3 – BINARY SEARCH (THEORY)

// Q3.A.1  What is the prerequisite condition for Binary Search to work correctly? Why does this condition matter? 
// Array must be sorted for Binary Search to work.

// Q3.A.2 Dry-run Binary Search on {2, 5, 8, 12, 16, 23, 38, 45} with key = 23. 
//Show the values of low, mid, and high at each step inside a comment. 
// low=0 high=7 mid=3 (12)
// low=4 high=7 mid=5 (23 found)

// Q3.A.3 Why is Binary Search faster than Linear Search for large inputs? Express both in Big O and explain the difference intuitively. 
// Linear: O(n), Binary: O(log n)
// Binary is faster due to halving search space.


// Q3 CODING  

int binarySearch(int arr[], int size, int key, int &iterations) {
    int low = 0, high = size - 1;
    iterations = 0;

    while(low <= high) {
        iterations++;
        int mid = (low + high) / 2;

        if(arr[mid] == key)
            return mid;
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}


// Q4 – BIG O (THEORY)
 

// Q4.A.1 What does Big O notation describe? Why do we express complexity in Big O rather than measuring runtime in seconds? 
// Big O describes algorithm efficiency.
// It ignores hardware and focuses on growth rate.

// Q4.A.2  Explain the difference between Big O (worst case), Big Omega (best case), and Big Theta (tight bound) using an analogy of your choice.
// O = worst case, O = best case, T = exact bound.

// Q4.A.3  Rank the following from fastest to slowest for large n:  O(n²),  O(log n),  O(1),O(n log n),  O(n).
// Fast ? Slow:
// O(1), O(log n), O(n), O(n log n), O(n^2)

// Q4.A.4  What is Space Complexity? If a function creates a temporary array of size n internally, what is its space complexity and why? 
// Space complexity measures memory usage.
// Extra array of size n ? O(n)

// Q4.A.5  A student says: 'My computer is faster, so my O(n²) solution will always beat an O(n log n) one.'
// Is this correct? Explain using asymptotic reasoning. 
// Faster computer does not change complexity.
// O(n log n) always better than O(n^2) for large n.


//Q4 CODING

// O(n^2)
void nestedLoop(int arr[], int n) {
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cout << arr[i] << " ";
}

// O(n)
void singleLoop(int arr[], int n) {
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
}

// Check elements (O(n^2))
bool checkArrays(int A[], int B[], int n) {
    for(int i = 0; i < n; i++) {
        bool found = false;
        for(int j = 0; j < n; j++) {
            if(A[i] == B[j]) {
                found = true;
                break;
            }
        }
        if(!found) return false;
    }
    return true;
}


//Q5 – LINKED LIST (THEORY)


// Q5.A.1   What is a Singly Linked List? How does its memory structure differ from an array?
// Linked list stores nodes dynamically, not contiguous like arrays.

// Q5.A.2  State the time complexities for: 
//insertion at head, insertion at tail, and deletion by value in a singly linked list. Briefly justify each.
// Insert head: O(1)
// Insert tail: O(n)
// Delete: O(n)

// Q5.A.3   What happens if you remove a node from a linked list in C++ without calling delete on it?
// What is this problem called, and how do you avoid it?
// Not deleting node causes memory leak.
// Avoid using delete.


// Q5 CODING

struct Node {
    int data;
    Node* next;
};

class LinkedList {
public:
    Node* head;

    LinkedList() {
        head = NULL;
    }

    void insertAtHead(int val) {
        Node* newNode = new Node{val, head};
        head = newNode;
    }

    void insertAtTail(int val) {
        Node* newNode = new Node{val, NULL};
        if(head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    void deleteByValue(int val) {
        if(head == NULL) return;

        if(head->data == val) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node* temp = head;
        while(temp->next != NULL && temp->next->data != val)
            temp = temp->next;

        if(temp->next == NULL) {
            cout << "Value not found\n";
            return;
        }

        Node* delNode = temp->next;
        temp->next = temp->next->next;
        delete delNode;
    }

    void display() {
        Node* temp = head;
        while(temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};


// MAIN FUNCTION 

int main() {

    // Q1
    int arr1[10] = {4,15,7,23,1,9,42,18,6,30};
    cout << "Linear Search: " << linearSearch(arr1,10,42) << endl;

    int minVal, maxVal;
    findMinMax(arr1,10,minVal,maxVal);
    cout << "Min: " << minVal << " Max: " << maxVal << endl;


    // Q2
    int arr2[7] = {64,34,25,12,22,11,90};
    int swaps;
    bubbleSort(arr2,7,swaps);
    cout << "Total swaps: " << swaps << endl;


    // Q3
    int arr3[10] = {2,5,8,12,16,23,38,45,56,72};
    int iterations;
    cout << "Binary Search index: " 
         << binarySearch(arr3,10,56,iterations) << endl;
    cout << "Iterations: " << iterations << endl;


    // Q5
    LinkedList list;
    list.insertAtHead(10);
    list.insertAtTail(20);
    list.insertAtHead(5);
    list.insertAtTail(30);
    list.insertAtTail(40);

    list.display();

    list.deleteByValue(20);
    list.deleteByValue(100);

    list.display();

    return 0;
https://github.com/jaweria-afk/DSA..assignment/upload
