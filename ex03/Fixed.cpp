/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 10:25:48 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/02 10:52:16 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./Fixed.hpp"

Fixed::Fixed() : _rawBits(0) {};

Fixed::~Fixed() {};

Fixed::Fixed(const int raw) {
    _rawBits = raw << _nbFracBits;
}

Fixed::Fixed(const float rawFloat) {
    _rawBits = roundf(rawFloat * (1 << _nbFracBits));
}

Fixed::Fixed(const Fixed& fixed) {
    *this = fixed;
}

Fixed& Fixed::operator=(const Fixed& fixed) {
    if (this != &fixed) {
        this->_rawBits = fixed.getRawBits();
    }
    return *this;
}

int Fixed::getRawBits(void) const {
    return _rawBits;
}

void Fixed::setRawBits(int const raw) {
    _rawBits = raw;
}

/**
 * @details a >> b divides a by 2^b
 */
int Fixed::toInt(void) const {
    return _rawBits >> _nbFracBits;
}

float Fixed::toFloat(void) const {
    return _rawBits / (float)(1 << _nbFracBits);
}

bool Fixed::operator>(const Fixed& fixed) const
{
    return this->toFloat() > fixed.toFloat();
}

bool Fixed::operator<(const Fixed& fixed) const
{
    return this->toFloat() < fixed.toFloat();
}

bool Fixed::operator>=(const Fixed& fixed) const
{
    return this->toFloat() >= fixed.toFloat();
}

bool Fixed::operator<=(const Fixed& fixed) const
{
    return this->toFloat() <= fixed.toFloat();
}

bool Fixed::operator==(const Fixed& fixed) const
{
    return this->toFloat() == fixed.toFloat();
}

bool Fixed::operator!=(const Fixed& fixed) const
{
    return this->toFloat() != fixed.toFloat();
}

/**
 * pre decrementation
 */
Fixed& Fixed::operator--() {
    _rawBits--;
    return (*this);
}

/**
 * pre incrementation
 */
Fixed& Fixed::operator++() {
    _rawBits++;
    return (*this);
}

/**
 * post incrementation
 */
Fixed Fixed::operator++(int) {
    Fixed fixed = *this;
    _rawBits++;
    return (fixed);
}

/**
 * post decrementation
 */
Fixed Fixed::operator--(int) {
    Fixed fixed = *this;
    _rawBits--;
    return (fixed);
}

Fixed Fixed::operator+(const Fixed& fixed) const {
    Fixed res;
    res._rawBits = this->_rawBits + fixed._rawBits;
    return res;
}

Fixed Fixed::operator-(const Fixed& fixed) const {
    Fixed res;
    res._rawBits = this->_rawBits - fixed._rawBits;
    return res;
}

Fixed Fixed::operator*(const Fixed& fixed) const {
    float result = this->toFloat() * fixed.toFloat();
    Fixed res(result);
    return res;
}

Fixed Fixed::operator/(const Fixed& fixed) const {
    if (fixed._rawBits == 0) {
        std::cerr << "Error: Division by zero" << std::endl;
        return Fixed(0);
    }
    float result = this->toFloat() / fixed.toFloat();
    Fixed res(result);
    return res;
}

Fixed& Fixed::min(Fixed& fixedA, Fixed& fixedB) {
    if (fixedA <= fixedB)
        return (fixedA);
    return fixedB;
}

const Fixed& Fixed::min(const Fixed& fixedA, const Fixed& fixedB) {
    if (fixedA <= fixedB)
        return fixedA;
    return fixedB;
}

Fixed& Fixed::max(Fixed& fixedA, Fixed& fixedB) {
    if (fixedA >= fixedB)
        return (fixedA);
    return fixedB;
}


const Fixed& Fixed::max(const Fixed& fixedA, const Fixed& fixedB) {
    if (fixedA >= fixedB)
        return (fixedA);
    return fixedB;
}



std::ostream& operator<<(std::ostream &outStream, const Fixed& fixed) {
    outStream << fixed.toFloat();
    return outStream;
}
