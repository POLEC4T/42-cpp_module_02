/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 17:14:18 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/02 16:57:14 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_H
# define POINT_H

# include "./Fixed.hpp"
# include <cmath>

class Point {
  private:
    const Fixed _x;
    const Fixed _y;

  public:
    Point(void);
    ~Point();
    Point(const Point &copy);
    Point& operator=(const Point &other);

    Point(float x, float y);
    const Fixed& getX() const;
    const Fixed& getY() const;
};

#endif