/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 17:51:47 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/01 17:35:58 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

float getArea(Point const a, Point const b, Point const c) {
    return fabs(
        (a.getX().toFloat() * (b.getY().toFloat() - c.getY().toFloat()) +
         b.getX().toFloat() * (c.getY().toFloat() - a.getY().toFloat()) +
         c.getX().toFloat() * (a.getY().toFloat() - b.getY().toFloat())) / 2.0f
    );
}

/**
 * Returns true if point is inside the triangle formed by points a, b, and c.
 */
bool bsp(Point const a, Point const b, Point const c, Point const point){
    float areaABPoint = getArea(a, b, point);
    float areaACPoint = getArea(a, c, point);
    float areaBCPoint = getArea(b, c, point);
    bool isOnAnyEdge = (areaABPoint == 0 || areaACPoint == 0 || areaBCPoint == 0);
    if (isOnAnyEdge)
        return false;
    float areaABC = getArea(a, b, c);

    return (areaABPoint + areaACPoint + areaBCPoint == areaABC);
}
