#include <iostream>
#include <iomanip>
#include <cctype>
#include <string>
template <typename T>
void PrintValue(T t)
{
    std::cout << "Unknown type" << std::endl;
}
template <>
void PrintValue(int i)
{
    std::cout << "Int: " << i << std::endl;
}
template <>
void PrintValue(double d)
{
    std::cout << "Double: " << std::fixed << std::setprecision(2) << d << std::endl;
}
template <>
void PrintValue(const char* str)
{
    for (size_t i{0}; str[i] != '\0'; ++i)
    {
        std::cout << static_cast<char>(std::toupper(str[i]));
    }
    std::cout << std::endl;
}


template <typename T, int N>
T multiply(T t)
{
    return t * N;
}

template <int N>
double multiply(double d)
{
        
    return std::round(d * N * 100.0) / 100.0;
}

template <int N>
std::string multiply(const std::string& str)
{
    std::string res = str;
    for (size_t i{1}; i < N: ++i) res += str;
    return res;
}
int main()
{
    PrintValue(4);
    PrintValue(4.3);
    PrintValue(false);
    std::string a = "hed";
    PrintValue("Hell World");
    return 0;
}