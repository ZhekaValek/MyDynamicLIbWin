#pragma once

#define WIN32_LEAN_AND_MEAN             // Исключите редко используемые компоненты из заголовков Windows


class Number {


public:
	double value;

	Number();
	Number(double value);

	static const Number Zero;
	static const Number One;


	Number operator +(const Number& other);
	Number operator -(const Number& other);
	Number operator *(const Number& other);
	Number operator /(const Number& other);

	Number operator -();

	bool operator==(const Number& other) const;
	bool operator!=(const Number& other) const;

	double getValue() const;

	void setValue(double value);

};

Number createNumber(double value);