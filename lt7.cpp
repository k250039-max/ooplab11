#include <iostream>
#include <string>
using namespace std;

// Custom exception
class OutOfBoundsException {};

template <typename T>
class SmartArray
{
private:
    T* arr;
    int size;

public:
    SmartArray(int s)
    {
        size = s;
        arr = new T[size];
    }

    void input()
    {
        cout << "Enter elements: ";
        for(int i = 0; i < size; i++)
        {
            cin >> arr[i];
        }
    }

    T& operator[](int index)
    {
        if(index < 0 || index >= size)
        {
            throw OutOfBoundsException();
        }
        return arr[index];
    }

    int getSize()
    {
        return size;
    }

    ~SmartArray()
    {
        delete[] arr;
    }
};

int main()
{
    int n = 5;

    SmartArray<int> arr(n);

    cout << "Array size: " << n << endl;
    arr.input();

    // valid access
    try
    {
        cout << "Accessing index 2: " << arr[2] << endl;
    }
    catch(OutOfBoundsException)
    {
        cout << "OutOfBoundsException caught: Invalid index access attempted\n";
    }

    // invalid access
    try
    {
        cout << "Accessing index 5: " << arr[5] << endl;
    }
    catch(OutOfBoundsException)
    {
        cout << "OutOfBoundsException caught: Invalid index access attempted\n";
    }

    return 0;
}