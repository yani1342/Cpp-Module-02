/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:13:25 by ymsa              #+#    #+#             */
/*   Updated: 2026/03/10 11:13:25 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Fixed.hpp"

int main(void)
{
    Fixed a;
    Fixed const b(Fixed(5.05f) * Fixed(2));
    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max(a, b) << std::endl;
    return 0;
}

// int main( void ) {

// 	std::cout << "Creating a (default = 0)" << std::endl;
// 	Fixed a;

// 	std::cout << "\nCreating b = Fixed(5.05) * Fixed(2)" << std::endl;
// 	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

// 	std::cout << "\nIncrement / Decrement on a" << std::endl;
// 	std::cout << "a        = " << a   << std::endl;
// 	std::cout << "++a      = " << ++a << std::endl;
// 	std::cout << "a        = " << a   << std::endl;
// 	std::cout << "a++      = " << a++ << std::endl;
// 	std::cout << "a        = " << a   << std::endl;

// 	std::cout << "\nb = " << b << std::endl;

// 	std::cout << "\nMax between a and b" << std::endl;
// 	std::cout << "max(a, b) = " << Fixed::max( a, b ) << std::endl;

// 	std::cout << "\nComparisons" << std::endl;
// 	std::cout << "a > b  : " << (a > b)  << std::endl;
// 	std::cout << "a < b  : " << (a < b)  << std::endl;
// 	std::cout << "a >= b : " << (a >= b) << std::endl;
// 	std::cout << "a <= b : " << (a <= b) << std::endl;
// 	std::cout << "a == b : " << (a == b) << std::endl;
// 	std::cout << "a != b : " << (a != b) << std::endl;

// 	std::cout << "\nArithmetic" << std::endl;
// 	std::cout << "a + b = " << (a + b) << std::endl;
// 	std::cout << "a - b = " << (a - b) << std::endl;
// 	std::cout << "a * b = " << (a * b) << std::endl;
// 	std::cout << "a / b = " << (a / b) << std::endl;

// 	return 0;
// }