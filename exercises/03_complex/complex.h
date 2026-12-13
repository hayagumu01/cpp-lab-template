#ifndef __MYCOMPLEX__
#define __MYCOMPLEX__
class complex;
complex& __doapl(complex* ths, const complex& r);
complex& __doami(complex* ths, const complex& r);
complex& __doaml(complex* ths, const complex& r);

class complex
{
public:
    complex(double r = 0, double i = 0):
    re(r), im(i){}
    complex& operator+=(const complex& );
    complex& operator-=(const complex& );
    complex& operator*=(const complex& );
    complex& operator/=(const complex& );
    double real() const { return re; }
    double imag() const { return im; }
private:
    double re,im;

    friend complex& __doapl(complex* , const complex& );
    friend complex& __doami(complex* , const complex& );
    friend complex& __doaml(complex* , const complex& );
};

inline double
real(const complex&x )
{
    return x.real();
}
inline double
imag(const complex&x )
{
    return x.imag();
}

inline complex& __doapl(complex* ths, const complex& r)
{
    ths -> re += r.re;
    ths -> im += r.im;
    return *ths;
}
inline complex& complex::operator+=(const complex&r)
{
    return __doapl(this,r);
}
inline complex& __doami(complex* ths, const complex& r)
{
    ths -> re -= r.re;
    ths -> im -= r.im;
    return *ths;
}
inline complex& complex::operator-=(const complex&r)
{
    return __doami(this,r);
}
inline complex& __doaml(complex* ths, const complex& r)
{
    double t = ths->re*r.re - ths->im*r.im;
    ths->im = ths->im*r.re + ths->re*r.im;
    ths->re = t;
    return *ths;
}
inline complex& complex::operator*=(const complex& r)
{
    return __doaml(this,r);
}
inline complex
operator+(const complex& x, const complex& y)
{
    return complex(real(x)+ real(y), imag(x) + imag(y));
}
inline complex
operator+(const complex& x, double y)
{
    return complex(real(x)+y,imag(x));
}
inline complex
operator+(double x, const complex& y)
{
    return complex(real(y)+x,imag(y));
}
inline complex
operator-(const complex& x, const complex& y)
{
    return complex(real(x)-real(y),imag(x)-imag(y));
}
inline complex
operator-(const complex& x, double y)
{
    return complex(real(x)-y,imag(x));
}
inline complex
operator-(double x, const complex& y)
{
    return complex(x-real(y),-imag(y));
}
inline complex
operator*(const complex& x, const complex& y)
{
    return complex(real(x)*real(y) - imag(y)*imag(x),real(x)*imag(y) + imag(x)*real(y));
}
inline complex
operator*(const complex& x, double y)
{
    return complex(real(x)*y,imag(x)*y);
}
inline complex
operator*(double x, const complex& y)
{
    return complex(real(y)*x,imag(y)*x);
}
inline complex
operator/(const complex& x, double y)
{
    return complex(real(x)/y,imag(x)/y);
}
inline bool
operator==(const complex& x, const complex& y)
{
    return real(x) == real(y) && imag(x) == imag(y);
}
inline bool
operator==(const complex& x, double y)
{
    return real(x) == y && imag(x) == 0;
}
inline bool
operator==(double x, const complex& y)
{
    return real(y) == x && imag(y) == 0;
}
inline bool
operator!=(const complex& x, const complex& y)
{
    return real(x) != real(y) || imag(x) != imag(y);
}
inline bool
operator!=(const complex& x, double y)
{
    return real(x) != y || imag(x) != 0;
}
inline bool
operator!=(double x, const complex& y)
{
    return real(y) != x || imag(y) != 0;
}
inline complex
operator+(const complex& x)
{
    return x;
}
inline complex
operator-(const complex& x)
{
    return complex(-real(x),-imag(x));
}
#include <cmath>
inline complex
conj(const complex& x)
{
    return complex(real(x),-imag(x));
}
inline double
norm(const complex& x)
{
    return real(x)*real(x)+imag(x)*imag(x);
}
inline complex
polar(double x, double y)
{
    return complex(x*cos(y),x*sin(y));
}

#endif   //__MYCOMPLEX__