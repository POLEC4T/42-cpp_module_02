/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 17:28:00 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/02 16:56:59 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point(void) : _x(Fixed(0)), _y(Fixed(0)) {}


Point::Point(const float x, const float y) : _x(Fixed(x)), _y(Fixed(y)) {}

Point::~Point() {}

Point::Point(const Point &copy) : _x(copy._x), _y(copy._y) {}

/**
 * Can't be done because of const members
 * (_x and _y are required to be const in the subject)
 */
Point& Point::operator=(const Point &other) {
	(void)other;
	return (*this);
}

const Fixed& Point::getX() const { 
	return _x;
}

const Fixed& Point::getY() const {
	return _y;
}
