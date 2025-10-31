#pragma once
#include<iostream>
class Fraction
{
private:
	int numerator;
	int denominator;
public:
	Fraction();
	Fraction(int numerator, int denominator);
	int getNumerator() const;
	int getDenominator() const;
	void setNumerator(int numerator);
	void setDenominator(int denominator);
	Fraction operator+(const Fraction& other) const;
	Fraction operator-(const Fraction& other) const;
	Fraction operator*(const Fraction& other) const;
	Fraction operator/(const Fraction& other) const;
};
std::ostream& operator<<(std::ostream& out, const Fraction& f);
