#include <iostream>
#include <algorithm>
using namespace std;

class DynamicArray {
private:
    int* data;
    int size;

public:
    DynamicArray(int arrSize) {
        size = arrSize;
        data = new int[size]();
    }

    DynamicArray(const DynamicArray& other) : size(other.size), data(new int[other.size]) {
        copy(other.data, other.data + other.size, data);
    }

    DynamicArray& operator=(const DynamicArray& other) {
        if (this != &other) {
            delete[] data;
            size = other.size;
            data = new int[size];
            copy(other.data, other.data + other.size, data);
        }
        return *this;
    }

    ~DynamicArray() {
        delete[] data;
    }

    void setValue(int index, int value) {
        if (index >= 0 && index < size) {
            if (value >= -100 && value <= 100) {
                data[index] = value;
            } else {
                cout << "Error: Value " << value << " out of range [-100, 100]" << endl;
            }
        } else {
            cout << "Error: Index " << index << " out of bounds" << endl;
        }
    }

    int getValue(int index) const {
        if (index >= 0 && index < size) {
            return data[index];
        } else {
            cout << "Error: Index " << index << " out of bounds" << endl;
            return 0;
        }
    }

    void print() const {
        cout << "Array [size: " << size << "]: ";
        for (int i = 0; i < size; i++) {
            cout << data[i];
            if (i < size - 1) cout << ", ";
        }
        cout << endl;
    }

    void addValue(int value) {
        if (value >= -100 && value <= 100) {
            int* newData = new int[size + 1];
            copy(data, data + size, newData);
            newData[size] = value;
            delete[] data;
            data = newData;
            size++;
        } else {
            cout << "Error: Value " << value << " out of range [-100, 100]" << endl;
        }
    }

    DynamicArray add(const DynamicArray& other) const {
        int maxSize = max(size, other.size);
        DynamicArray result(maxSize);
        
        for (int i = 0; i < maxSize; i++) {
            int val1 = (i < size) ? data[i] : 0;
            int val2 = (i < other.size) ? other.data[i] : 0;
            result.data[i] = val1 + val2;
        }
        return result;
    }

    DynamicArray subtract(const DynamicArray& other) const {
        int maxSize = max(size, other.size);
        DynamicArray result(maxSize);
        
        for (int i = 0; i < maxSize; i++) {
            int val1 = (i < size) ? data[i] : 0;
            int val2 = (i < other.size) ? other.data[i] : 0;
            result.data[i] = val1 - val2;
        }
        
        return result;
    }

    int getSize() const {
        return size;
    }
};

int main() {
    DynamicArray arr1(3);
    arr1.setValue(0, 10);
    arr1.setValue(1, -50);
    arr1.setValue(2, 100);
    arr1.print();

    DynamicArray arr2 = arr1;
    arr2.print();

    arr1.addValue(25);
    arr1.print();

    DynamicArray arr3(2);
    arr3.setValue(0, 30);
    arr3.setValue(1, -20);

    DynamicArray arr4(4);
    arr4.setValue(0, 10);
    arr4.setValue(1, 20);
    arr4.setValue(2, 30);
    arr4.setValue(3, 40);

    DynamicArray sumResult = arr3.add(arr4);
    sumResult.print();

    DynamicArray diffResult = arr3.subtract(arr4);
    diffResult.print();
    return 0;
}