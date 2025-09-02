/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 10:03:35 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/02 11:04:41 by mniemaz          ###   ########.fr       */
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
    Fixed(const Fixed& copy);
    Fixed& operator=(const Fixed& other);
    ~Fixed();
    Fixed(const int raw);
    Fixed(const float rawFloat);
    
    int getRawBits(void) const;
    void setRawBits(int const raw);
    float toFloat(void) const;
    int toInt(void) const;
};

std::ostream& operator<<(std::ostream &outStream, const Fixed& fixed);

#endif