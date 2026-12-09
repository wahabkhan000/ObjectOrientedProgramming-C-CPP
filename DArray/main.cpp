#include <iostream>
#include "DArray.h"
#include "Fraction.h"
#include "String.h"
int main()
{
    DArray<Fraction<double>> s;
    Fraction f1 = {12.34, 14.234};
    Fraction f2 = {12.231, 15.131};
    Fraction f3 = {12.234, 16.98};
    DArray<String> S(10);
    String s1 = "Abdul ";
    String s2 = "Wahab ";
    String s3 = "Akbar";
    s.push_back(f1);
    s.push_back(f2);
    s.push_back(f3);
    S.push_back(s1);
    S.push_back(s2);
    S.push_back(s3);
    std::cout << s << std::endl;
    ;
    std::cout << S;
}