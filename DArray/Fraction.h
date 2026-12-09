#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>
template <typename T>
class Fraction
{
    T numerator{};
    T denumerator{1};

public:
    Fraction();
    Fraction(T num, T den);
    Fraction(const Fraction<T> &other);
    ~Fraction();

    T getNumerator() const;
    T getDenumerator() const;
    void setNumerator(T num);
    void setDenumerator(T den);

    Fraction<T> add(Fraction<T> value) const;
    Fraction<T> sub(Fraction<T> value) const;
    Fraction<T> mul(Fraction<T> value) const;
    Fraction<T> div(Fraction<T> value) const;

    Fraction<T> &operator=(const Fraction<T> &value);
    Fraction<T> operator+(const Fraction<T> &value) const;
    Fraction<T> operator-(const Fraction<T> &value) const;
    Fraction<T> operator*(const Fraction<T> &value) const;
    Fraction<T> operator/(const Fraction<T> &value) const;

    Fraction<T> &operator+=(const Fraction<T> &value);
    Fraction<T> &operator-=(const Fraction<T> &value);
    Fraction<T> &operator*=(const Fraction<T> &value);
    Fraction<T> &operator/=(const Fraction<T> &value);

    Fraction<T> &operator++();
    Fraction<T> operator++(int);
    Fraction<T> &operator--();
    Fraction<T> operator--(int);

    bool operator==(const Fraction<T> &value) const;
    bool operator!=(const Fraction<T> &value) const;
    bool operator<(const Fraction<T> &value) const;
    bool operator>(const Fraction<T> &value) const;
    bool operator<=(const Fraction<T> &value) const;
    bool operator>=(const Fraction<T> &value) const;

    void print() const;
};
template <typename T>
std::ostream &operator<<(std::ostream &os, const Fraction<T> &value);
template <typename T>
std::istream &operator>>(std::istream &is, Fraction<T> &value);

template <typename T>
Fraction<T>::Fraction()
{
    numerator = 0;
    denumerator = 1;
}
template <typename T>
Fraction<T>::Fraction(T num, T den)
{
    numerator = num;
    if (den != 0)
    {
        denumerator = den;
    }
    else
    {
        denumerator = 1;
    }
}
template <typename T>
Fraction<T>::Fraction(const Fraction<T> &other)
{
    numerator = other.numerator;
    denumerator = other.denumerator;
}
template <typename T>
Fraction<T>::~Fraction()
{
    numerator = 0;
    denumerator = 1;
}
template <typename T>
T Fraction<T>::getNumerator() const
{
    return numerator;
}
template <typename T>
T Fraction<T>::getDenumerator() const
{
    return denumerator;
}
template <typename T>
void Fraction<T>::setNumerator(T num)
{
    numerator = num;
}
template <typename T>
void Fraction<T>::setDenumerator(T den)
{
    if (den != 0)
    {
        denumerator = den;
    }
}
template <typename T>
Fraction<T> Fraction<T>::add(Fraction<T> value) const
{
    Fraction<T> result;
    T num = (numerator * value.denumerator) + (denumerator * value.numerator);
    T den = denumerator * value.denumerator;

    result.setNumerator(num);
    result.setDenumerator(den);

    return result;
}
template <typename T>
Fraction<T> Fraction<T>::sub(Fraction<T> value) const
{
    Fraction<T> result;
    T num = (numerator * value.denumerator) - (denumerator * value.numerator);
    T den = denumerator * value.denumerator;

    result.setNumerator(num);
    result.setDenumerator(den);

    return result;
}
template <typename T>
Fraction<T> Fraction<T>::mul(Fraction<T> value) const
{
    Fraction<T> result;
    T num = numerator * value.numerator;
    T den = denumerator * value.denumerator;

    result.setNumerator(num);
    result.setDenumerator(den);

    return result;
}
template <typename T>
Fraction<T> Fraction<T>::div(Fraction<T> value) const
{
    Fraction<T> result;
    T num = numerator * value.denumerator;
    T den = denumerator * value.numerator;

    result.setNumerator(num);
    result.setDenumerator(den);

    return result;
}
template <typename T>
Fraction<T> &Fraction<T>::operator=(const Fraction<T> &value)
{
    if (this != &value)
    {
        numerator = value.numerator;
        denumerator = value.denumerator;
    }
    return *this;
}
template <typename T>
Fraction<T> Fraction<T>::operator+(const Fraction<T> &value) const
{
    return add(value);
}
template <typename T>
Fraction<T> Fraction<T>::operator-(const Fraction<T> &value) const
{
    return sub(value);
}
template <typename T>
Fraction<T> Fraction<T>::operator*(const Fraction<T> &value) const
{
    return mul(value);
}
template <typename T>
Fraction<T> Fraction<T>::operator/(const Fraction<T> &value) const
{
    return div(value);
}
template <typename T>
Fraction<T> &Fraction<T>::operator+=(const Fraction<T> &value)
{
    *this = add(value);
    return *this;
}
template <typename T>
Fraction<T> &Fraction<T>::operator-=(const Fraction<T> &value)
{
    *this = sub(value);
    return *this;
}
template <typename T>
Fraction<T> &Fraction<T>::operator*=(const Fraction<T> &value)
{
    *this = mul(value);
    return *this;
}
template <typename T>
Fraction<T> &Fraction<T>::operator/=(const Fraction<T> &value)
{
    *this = div(value);
    return *this;
}
template <typename T>
Fraction<T> &Fraction<T>::operator++()
{
    numerator = numerator + denumerator;
    return *this;
}
template <typename T>
Fraction<T> Fraction<T>::operator++(int)
{
    Fraction<T> temp = *this;
    numerator = numerator + denumerator;
    return temp;
}
template <typename T>
Fraction<T> &Fraction<T>::operator--()
{
    numerator = numerator - denumerator;
    return *this;
}
template <typename T>
Fraction<T> Fraction<T>::operator--(int)
{
    Fraction<T> temp = *this;
    numerator = numerator - denumerator;
    return temp;
}
template <typename T>
bool Fraction<T>::operator==(const Fraction<T> &value) const
{
    return (numerator * value.denumerator) == (value.numerator * denumerator);
}
template <typename T>
bool Fraction<T>::operator!=(const Fraction<T> &value) const
{
    return !(*this == value);
}
template <typename T>
bool Fraction<T>::operator<(const Fraction<T> &value) const
{
    return (numerator * value.denumerator) < (value.numerator * denumerator);
}
template <typename T>
bool Fraction<T>::operator>(const Fraction<T> &value) const
{
    return (numerator * value.denumerator) > (value.numerator * denumerator);
}
template <typename T>
bool Fraction<T>::operator<=(const Fraction<T> &value) const
{
    return (*this < value) || (*this == value);
}
template <typename T>
bool Fraction<T>::operator>=(const Fraction<T> &value) const
{
    return (*this > value) || (*this == value);
}
template <typename T>
void Fraction<T>::print() const
{
    std::cout << numerator << "/" << denumerator << std::endl;
}
template <typename T>
std::ostream &operator<<(std::ostream &os, const Fraction<T> &value)
{
    os << value.getNumerator() << "/" << value.getDenumerator();
    return os;
}
template <typename T>
std::istream &operator>>(std::istream &is, Fraction<T> &value)
{
    T num{};
    T den{};
    is >> num >> den;
    value.setNumerator(num);
    value.setDenumerator(den);
    return is;
}

#endif
