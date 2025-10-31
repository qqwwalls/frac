#include "Fraction.h"

Fraction::Fraction()
{
	this->numerator = 0;
	this->denominator = 0;
}

Fraction::Fraction(int numerator, int denominator)
{
	this->numerator = numerator;
	this->denominator = denominator;
}

int Fraction::getNumerator() const
{
	return this->numerator;
}

int Fraction::getDenominator() const
{
	return this->denominator;
}

void Fraction::setNumerator(int numerator)
{
	this->numerator = numerator;
}

void Fraction::setDenominator(int denominator)
{
	this->denominator = denominator;
}
Fraction Fraction::operator+(const Fraction& other) const {
    int num = this->numerator * other.denominator + other.numerator * this->denominator;
    int den = this->denominator * other.denominator;
    return Fraction(num, den);
}

Fraction Fraction::operator-(const Fraction& other) const {
    int num = this->numerator * other.denominator - other.numerator * this->denominator;
    int den = this->denominator * other.denominator;
    return Fraction(num, den);
}

Fraction Fraction::operator*(const Fraction& other) const {
    int num = this->numerator * other.numerator;
    int den = this->denominator * other.denominator;
    return Fraction(num, den);
}

Fraction Fraction::operator/(const Fraction& other) const {
    int num = this->numerator * other.denominator;
    int den = this->denominator * other.numerator;
    return Fraction(num, den);
}
std::ostream& operator<<(std::ostream& out, const Fraction& f) {
    out << f.getNumerator() << "/" << f.getDenominator();
    return out;
}