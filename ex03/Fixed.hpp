/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 10:03:35 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/02 11:08:05 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cmath>

class Fixed {
  private:
    int _rawBits;
    static const int _nbFracBits = 8;
    
  public:
    Fixed();
    Fixed(const Fixed& fixed);
    Fixed(const int raw);
    Fixed(const float rawFloat);
    ~Fixed();

    Fixed& operator=(const Fixed& fixed);

    // Comparison operators
    bool operator>(const Fixed& fixed) const;
    bool operator<(const Fixed& fixed) const;
    bool operator>=(const Fixed& fixed) const;
    bool operator<=(const Fixed& fixed) const;
    bool operator==(const Fixed& fixed) const;
    bool operator!=(const Fixed& fixed) const;

    // Arithmetic operators
    Fixed operator+(const Fixed& fixed) const;
    Fixed operator-(const Fixed& fixed) const;
    Fixed operator*(const Fixed& fixed) const;
    Fixed operator/(const Fixed& fixed) const;

    // Pre Increment and Decrement operators
    Fixed& operator++();
    Fixed& operator--();
    
    // Post increment and decrement operators
    Fixed operator++(int);
    Fixed operator--(int);
    
    // Public member functions
    float toFloat(void) const;
    int toInt(void) const;
    static Fixed& min(Fixed& fixedA, Fixed& fixedB);
    static const Fixed& min(const Fixed& fixedA, const Fixed& fixedB);
    static Fixed& max(Fixed& fixedA, Fixed& fixedB);
    static const Fixed& max(const Fixed& fixedA, const Fixed& fixedB);
    int getRawBits(void) const;
    void setRawBits(int const raw);
    
};

std::ostream& operator<<(std::ostream &outStream, const Fixed& fixed);

#endif