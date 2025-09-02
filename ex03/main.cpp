#include "Point.hpp"
#include "Fixed.hpp"
#include <iostream>

bool bsp(Point const a, Point const b, Point const c, Point const point);

int main(void) {
    // Test 1: Inside point
    {
        Point a(Fixed(0), Fixed(0));
        Point b(Fixed(10), Fixed(0));
        Point c(Fixed(0), Fixed(10));
        Point inside(Fixed(2), Fixed(2));
        
        std::cout << "Test 1 - Point inside (2,2): " 
                  << (bsp(a, b, c, inside) ? "TRUE" : "FALSE") 
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 2: Outside point
    {
        Point a(Fixed(0), Fixed(0));
        Point b(Fixed(10), Fixed(0));
        Point c(Fixed(0), Fixed(10));
        Point outside(Fixed(10), Fixed(10));
        
        std::cout << "Test 2 - Point outside (10,10): " 
                  << (bsp(a, b, c, outside) ? "TRUE" : "FALSE") 
                  << " (expected: FALSE)" << std::endl;
    }

    // Test 3: Point on a vertex
    {
        Point a(Fixed(0), Fixed(0));
        Point b(Fixed(5), Fixed(0));
        Point c(Fixed(2.5f), Fixed(5));
        Point vertex(Fixed(0), Fixed(0));
        
        std::cout << "Test 3 - Point on vertex A: " 
                  << (bsp(a, b, c, vertex) ? "TRUE" : "FALSE") 
                  << " (expected: FALSE)" << std::endl;
    }

    // Test 4: Point on an edge
    {
        Point a(Fixed(0), Fixed(0));
        Point b(Fixed(4), Fixed(0));
        Point c(Fixed(2), Fixed(4));
        Point edge(Fixed(2), Fixed(0));  // On edge AB
        
        std::cout << "Test 4 - Point on edge AB: " 
                  << (bsp(a, b, c, edge) ? "TRUE" : "FALSE") 
                  << " (expected: FALSE)" << std::endl;
    }

    // Test 5: Point very close to an edge but inside
    {
        Point a(Fixed(0), Fixed(0));
        Point b(Fixed(10), Fixed(0));
        Point c(Fixed(5), Fixed(10));
        Point nearEdge(Fixed(0.1f), Fixed(0.1f));
        
        std::cout << "Test 5 - Point near edge (inside): " 
                  << (bsp(a, b, c, nearEdge) ? "TRUE" : "FALSE") 
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 6: Triangle avec coordonnées négatives
    {
        Point a(Fixed(-5), Fixed(-5));
        Point b(Fixed(5), Fixed(-5));
        Point c(Fixed(0), Fixed(5));
        Point inside(Fixed(0), Fixed(0));
        
        std::cout << "Test 6 - Negative coordinates, point at origin: " 
                  << (bsp(a, b, c, inside) ? "TRUE" : "FALSE") 
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 7: Triangle très petit
    {
        Point a(Fixed(0), Fixed(0));
        Point b(Fixed(0.5f), Fixed(0));
        Point c(Fixed(0.25f), Fixed(0.5f));
        Point inside(Fixed(0.25f), Fixed(0.1f));
        
        std::cout << "Test 7 - Small triangle: " 
                  << (bsp(a, b, c, inside) ? "TRUE" : "FALSE") 
                  << " (expected: TRUE)" << std::endl;
    }

    // Test 8: Point au centre exact du triangle
    {
        Point a(Fixed(0), Fixed(0));
        Point b(Fixed(6), Fixed(0));
        Point c(Fixed(3), Fixed(6));
        // Centre = ((0+6+3)/3, (0+0+6)/3) = (3, 2)
        Point center(Fixed(3), Fixed(2));
        
        std::cout << "Test 8 - Point at triangle center: " 
                  << (bsp(a, b, c, center) ? "TRUE" : "FALSE") 
                  << " (expected: TRUE)" << std::endl;
    }

    return 0;
}