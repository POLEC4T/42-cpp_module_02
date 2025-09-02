/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 17:28:00 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/02 13:52:13 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point(const Fixed &x, const Fixed &y) : _x(x), _y(y) {}

Point::~Point() {}

Point::Point(const Point &copy) {
	_x = copy._x;
	_y = copy._y;
}

Point& Point::operator=(const Point &other) {
	if (this != &other) {
		_x = other._x;
		_y = other._y;
	}
	return (*this);
}

Fixed Point::getX() const { 
	return _x;
}

Fixed Point::getY() const {
	return _y;
}

void Point::setX(const Fixed& x) {
	_x = x;
}

void Point::setY(const Fixed& y) {
	_y = y;
}
