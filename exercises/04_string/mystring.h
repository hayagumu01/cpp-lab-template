//
// Created by PC on 2026/12/13.
//

#ifndef CPP_LAB_STRING_H
#define CPP_LAB_STRING_H
#include <cstring>
#include <ostream>
class String
{
public:
    String(const char* cstr = 0);
    String(const String& str);
    String& operator=(const String& str);
    String(const String&& other)noexcept;
    String& operator=(const String&& other)noexcept;
    const char* get_c_str() const {return m_data?m_data:" ";}
    ~String();

private:
    char *m_data;
};
inline String::String(const char* cstr)
{
    if (cstr)
    {
        m_data = new char[strlen(cstr)+1];
        strcpy(m_data,cstr);
    }
    else
    {
        m_data = new char[1];
        m_data[0] = '\0';
    }
}
inline ~String()
{
    delete [] m_data;
}
inline String::String(const String& str)
{
    m_data = new char[strlen(str.m_data)+1];
    strcpy(m_data,str.m_data);
}
inline String& String::operator=(const String& str)
{
    if (this == &str)
        return *this;
    delete [] m_data;
    m_data = new char[strlen(str.m_data)+1];
    strcpy(m_data,str.m_data);
    return *this;
}
inline std::ostream& operator<<(std::ostream& os, const String& str)
{
    return os << str.get_c_str();
}
inline String::String(const String&& other)noexcept:m_data(other.m_data)
{
    other.m_data = nullptr;
}
inline String&& String::operator=(const String&& other)noexcept
{
    if (this != &other)
    {
        delete [] m_data;
        m_data = other.m_data;
        other.m_data = nullptr;
    }
    return *this;
}

#endif  // CPP_LAB_STRING_H
