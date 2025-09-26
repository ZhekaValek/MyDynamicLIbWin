#include <stdexcept>
#include <iostream>
#include "framework.h"
#include "pch.h"

const Number Number::Zero = 0;
const Number Number::One = 1;


Number::Number() {
}

Number::Number(double value) : value(value) {}

double Number::getValue() const {
	return value;
}

void Number::setValue(double value) {
	this->value = value;
}

Number Number::operator +(const Number& other) {
	return Number(value + other.value);
}

Number Number::operator -(const Number& other) {
	return Number(value + other.value);
}

Number Number::operator *(const Number& other) {
	return Number(value * other.value);
}

Number Number::operator /(const Number& other) {
	return Number(value / other.value);
}

Number Number::operator -() {
	return Number(-value);
}

bool Number::operator==(const Number& other) const {
	return value == other.value;
}

bool Number::operator!=(const Number& other) const {
	return value != other.value;
}

Number createNumber(double value) {
	return Number(value);
}