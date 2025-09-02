/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 10:25:48 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/02 10:52:22 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./Fixed.hpp"

Fixed::Fixed() : _rawBits(0) {
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int raw) {
    _rawBits = raw << _nbFracBits;
}

Fixed::Fixed(const float rawFloat) {
    _rawBits = roundf(rawFloat * (1 << _nbFracBits));
}

Fixed::~Fixed() {
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& fixed) {
    std::cout << "Copy constructor called" << std::endl;
    *this = fixed;
}

Fixed& Fixed::operator=(const Fixed& fixed) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &fixed) {
        this->_rawBits = fixed.getRawBits();
    }
    return *this;
}

int Fixed::getRawBits(void) const {
    std::cout << "getRawBits member function called" << std::endl;
    return _rawBits;
}

void Fixed::setRawBits(int const raw) {
    std::cout << "setRawBits member function called" << std::endl;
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

std::ostream& operator<<(std::ostream &outStream, const Fixed& fixed) {
    outStream << fixed.toFloat();
    return outStream;
}
