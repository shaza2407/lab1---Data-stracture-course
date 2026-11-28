#include <iostream>
using namespace std;
template <typename T>
class vector {
    T* vec;
    int size;
    int count;
public:
    vector() {
        size =1;
        vec = new T[size]{};
        count =0;
    }
    vector(int n) {
        if (n < 0) n=1;
        size = n;
        vec = new T[size]{};
        count =0;
    }
    void resize() {
        size *= 2;
        T *newArr = new T[size]{};
        for (int i =0 ; i< count ; i++) {
            newArr[i] = vec[i];
        }
        delete[] vec;
        vec = newArr;
    }
    bool full() {
        if (count == size)
            return true;
        return false;
    }
    bool empty() {
        if (count == 0)
            return true;
        return false;

    }
    void push_back(const T &data) {
        if (full())
            resize();
        vec[count] = data;
        count++;
    }
    T pop_back() {
        if (empty()) {
            cout << "empty stack\n";
            return -1;
        }
        count--;
        return vec[count];
    }
    void clear() {
        count =0;
    }
    T& operator[](int ind) {
        if (ind >= count || ind < 0) {
            throw out_of_range("Index out of range");
        }
        return vec[ind];
    }

    ~vector() {
        delete[] vec;
    }
};

struct Customer {
    int id;
    string name;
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

    vector<int> v(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    cout << v[2] << '\n';
    cout << v.pop_back() << '\n';
    // cout << v[3] << '\n';       //out of range after the last pop
    v.clear();
    // cout << v[0] << '\n';

    Customer c ={1,"Shaza"};
    vector<Customer> vCust(1);
    vCust.push_back(c);
    cout << vCust[0].id << " " << vCust[0].name << '\n';

}