#include <iostream>
using namespace std;
class vector {
    int* vec;
    int size;
    int count;
public:
    vector() {
        size =1;
        vec = new int[size];
        count =0;
    }
    vector(int n) {
        size = n;
        vec = new int[size];
        count =0;
    }
    void resize() {
        size *= 2;
        int *newArr = new int[size];
        for (int i =0 ; i< count ; i++) {
            newArr[i] = vec[i];
        }
        delete[] vec;
        vec = newArr;
    }
    bool full() {
        if (count == size)
            resize();
    }
    void push_back(int data) {
        if ()
    }
};
int main() {

// 2- Implement Your Own Vector Class in C++
    // - Your implementation must satisfy the following requirements:
    //   - Implement dynamic memory allocation using new and delete[].
    //   - Implement automatic capacity doubling (2 → 4 → 8 → 16).
    //   - Implement dynamic resizing by allocating new memory and copying existing elements.
    //   - Overload operator[] to access and modify elements using indexing.
    //   - Implement push_back() to add new elements and handle capacity expansion.
    //   - Implement pop_back() to remove the last element.
    //   - Implement clear() to remove all elements while keeping allocated capacity.
    //   - **Bonus Challenge:** Test your MyVector implementation with both primitive data types (int, double) and user-defined classes such as Customer.
}