/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 17:14:18 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/01 10:27:34 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_H
# define POINT_H

# include "./Fixed.hpp"
# include <cmath>

class Point {
  private:
    Fixed _x;
    Fixed _y;

  public:
    Point(const Fixed &x, const Fixed &y);
    ~Point() {};
    Point(const Point &copy);
    Point& operator=(const Point &other);

    Fixed getX() const;
    Fixed getY() const;

    void setX(const Fixed& x);
    void setY(const Fixed& y);
};

#endif