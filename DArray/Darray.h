#include <iostream>
template <typename T>
class DArray
{
    T *start{};
    int size{};
    int capacity{};
    void resize();

public:
    DArray() = default;
    DArray(const DArray &obj);
    DArray(int);
    DArray<T> &operator=(const DArray &obj);
    ~DArray();

    bool operator==(const DArray &) const;
    void push_back(T value);
    int getsize() const;
    int getcapacity() const;
    T operator[](int index) const;
    T &operator[](int index);
};
template <typename T>
std::ostream &operator<<(std::ostream &os, const DArray<T> &obj);

template <typename T>
DArray<T>::DArray(const DArray<T> &obj)
    : size(obj.size), capacity(obj.capacity)
{
    if (capacity > 0)
    {
        start = new T[capacity];
        for (int i = 0; i < size; ++i)
        {
            start[i] = obj[i];
        }
    }
}
template <typename T>
DArray<T>::DArray(int _capcaity)
{
    capacity = _capcaity;
    start = new T[capacity];
    size = 0;
}
template <typename T>
DArray<T> &DArray<T>::operator=(const DArray<T> &obj)
{
    if (this != &obj)
    {
        size = obj.size;
        capacity = obj.capacity;

        if (start)
            delete[] start;
        start = new T[capacity];

        int size_copy = size - 1;
        while (size_copy >= 0)
        {
            start[size_copy] = obj[size_copy];
            size_copy--;
        }
    }
    return *this;
}
template <typename T>
bool DArray<T>::operator==(const DArray &obj) const
{
    if (size != obj.size)
        return false;
    for (int i{}; i < size; ++i)
    {
        if (start[i] != obj[i])
            return false;
    }
    return true;
}
template <typename T>
int DArray<T>::getsize() const
{
    return size;
}
template <typename T>
int DArray<T>::getcapacity() const
{
    return capacity;
}
template <typename T>
DArray<T>::~DArray()
{
    if (start)
        delete[] start;
    size = 0;
    capacity = 0;
}
template <typename T>
void DArray<T>::push_back(T value)
{
    if (size == capacity)
    {
        resize();
    }
    start[size++] = value;
}

template <typename T>
void DArray<T>::resize()
{
    if (capacity == 0)
    {
        capacity = 1;
        start = new T[1];
    }
    else
    {
        T *temp = new T[capacity * 2];
        int copy = size - 1;
        while (copy >= 0)
        {
            temp[copy] = start[copy];
            copy--;
        }
        delete[] start;
        start = temp;
        capacity *= 2;
    }
}
template <typename T>
std::ostream &operator<<(std::ostream &os, const DArray<T> &obj)
{
    for (int i{}; i < obj.getsize(); i++)
    {
        os << obj[i] << " ";
    }
    return os;
}
template <typename T>
T DArray<T>::operator[](int index) const
{
    return start[index];
}
template <typename T>
T &DArray<T>::operator[](int index)
{
    return start[index];
}