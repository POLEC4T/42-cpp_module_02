/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 16:47:43 by mniemaz           #+#    #+#             */
/*   Updated: 2025/09/02 16:51:44 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Fixed.hpp"
#include "bsp.hpp"
#include <iostream>

int main(void) {
    std::cout << "=== TESTS BSP (Binary Space Partitioning) ===" << std::endl << std::endl;

    // Test 1: Point inside the triangle
    {
        Point a(0.0f, 0.0f);
        Point b(4.0f, 0.0f);
        Point c(2.0f, 3.0f);
        Point inside(2.0f, 1.0f);  // Point at the center of the triangle
        std::cout << "Test 1 - Point inside (2,1) in triangle (0,0)-(4,0)-(2,3): "
                  << (bsp(a, b, c, inside) ? "TRUE" : "FALSE")
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 2: Point outside the triangle
    {
        Point a(0.0f, 0.0f);
        Point b(4.0f, 0.0f);
        Point c(2.0f, 3.0f);
        Point outside(5.0f, 5.0f);  // Clearly outside
        std::cout << "Test 2 - Point outside (5,5): "
                  << (bsp(a, b, c, outside) ? "TRUE" : "FALSE")
                  << " (expected: FALSE)" << std::endl;
    }

    // Test 3: Point on a vertex (should return FALSE)
    {
        Point a(0.0f, 0.0f);
        Point b(5.0f, 0.0f);
        Point c(2.5f, 5.0f);
        Point vertex(0.0f, 0.0f);  // On vertex A
        std::cout << "Test 3 - Point on vertex A (0,0): "
                  << (bsp(a, b, c, vertex) ? "TRUE" : "FALSE")
                  << " (expected: FALSE)" << std::endl;
    }

    // Test 4: Point on an edge (should return FALSE)
    {
        Point a(0.0f, 0.0f);
        Point b(4.0f, 0.0f);
        Point c(2.0f, 4.0f);
        Point edge(2.0f, 0.0f);  // On edge AB
        std::cout << "Test 4 - Point on edge AB (2,0): "
                  << (bsp(a, b, c, edge) ? "TRUE" : "FALSE")
                  << " (expected: FALSE)" << std::endl;
    }

    // Test 5: Point very close to edge but inside
    {
        Point a(0.0f, 0.0f);
        Point b(10.0f, 0.0f);
        Point c(5.0f, 10.0f);
        Point nearEdge(5.0f, 0.1f);  // Very close to AB but inside
        std::cout << "Test 5 - Point near edge but inside (5, 0.1): "
                  << (bsp(a, b, c, nearEdge) ? "TRUE" : "FALSE")
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 6: Triangle with negative coordinates
    {
        Point a(-3.0f, -3.0f);
        Point b(3.0f, -3.0f);
        Point c(0.0f, 3.0f);
        Point inside(0.0f, 0.0f);  // At center
        std::cout << "Test 6 - Negative coordinates, point at origin (0,0): "
                  << (bsp(a, b, c, inside) ? "TRUE" : "FALSE")
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 7: Very small triangle
    {
        Point a(0.0f, 0.0f);
        Point b(1.0f, 0.0f);
        Point c(0.5f, 1.0f);
        Point inside(0.5f, 0.3f);  // Inside the small triangle
        std::cout << "Test 7 - Small triangle, point inside (0.5, 0.3): "
                  << (bsp(a, b, c, inside) ? "TRUE" : "FALSE")
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 8: Point at the exact center of triangle (barycenter)
    {
        Point a(0.0f, 0.0f);
        Point b(6.0f, 0.0f);
        Point c(3.0f, 6.0f);
        Point center(3.0f, 2.0f);  // Center = ((0+6+3)/3, (0+0+6)/3) = (3, 2)
        std::cout << "Test 8 - Point at triangle center (3, 2): "
                  << (bsp(a, b, c, center) ? "TRUE" : "FALSE")
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 9: Right triangle, point in the right angle
    {
        Point a(0.0f, 0.0f);
        Point b(3.0f, 0.0f);
        Point c(0.0f, 3.0f);
        Point inside(0.5f, 0.5f);  // In the right triangle
        std::cout << "Test 9 - Right triangle, point inside (0.5, 0.5): "
                  << (bsp(a, b, c, inside) ? "TRUE" : "FALSE")
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 10: Point just outside
    {
        Point a(0.0f, 0.0f);
        Point b(3.0f, 0.0f);
        Point c(0.0f, 3.0f);
        Point outside(2.0f, 2.0f);  // Outside the right triangle
        std::cout << "Test 10 - Point just outside (2, 2): "
                  << (bsp(a, b, c, outside) ? "TRUE" : "FALSE")
                  << " (expected: FALSE)" << std::endl;
    }

    std::cout << std::endl << "=== END OF TESTS ===" << std::endl;
    return 0;
}