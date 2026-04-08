/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 19:30:26 by ymsa              #+#    #+#             */
/*   Updated: 2026/03/07 19:30:26 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Fixed.hpp"

int main(void)
{
    Fixed a;
    Fixed const b(10);
    Fixed const c(42.42f);
    Fixed const d(b);
    a = Fixed(1234.4321f);
    std::cout << "a is " << a << std::endl;
    std::cout << "b is " << b << std::endl;
    std::cout << "c is " << c << std::endl;
    std::cout << "d is " << d << std::endl;
    std::cout << "a is " << a.toInt() << " as integer" << std::endl;
    std::cout << "b is " << b.toInt() << " as integer" << std::endl;
    std::cout << "c is " << c.toInt() << " as integer" << std::endl;
    std::cout << "d is " << d.toInt() << " as integer" << std::endl;
    return 0;
}

// int main( void ) {

// 	std::cout << "- Creating a (default)" << std::endl;
// 	Fixed a;

// 	std::cout << "\n- Creating b from int 10" << std::endl;
// 	Fixed const b( 10 );

// 	std::cout << "\n- Creating c from float 42.42" << std::endl;
// 	Fixed const c( 42.42f );

// 	std::cout << "\n- Creating d as a copy of b" << std::endl;
// 	Fixed const d( b );

// 	std::cout << "\n- Assigning float 1234.4321 to a" << std::endl;
// 	a = Fixed( 1234.4321f );

// 	std::cout << "\n- Displaying values with cout" << std::endl;
// 	std::cout << "a = " << a << std::endl;
// 	std::cout << "b = " << b << std::endl;
// 	std::cout << "c = " << c << std::endl;
// 	std::cout << "d = " << d << std::endl;

// 	std::cout << "\n- Displaying values as integers" << std::endl;
// 	std::cout << "a = " << a.toInt() << " as integer" << std::endl;
// 	std::cout << "b = " << b.toInt() << " as integer" << std::endl;
// 	std::cout << "c = " << c.toInt() << " as integer" << std::endl;
// 	std::cout << "d = " << d.toInt() << " as integer" << std::endl;

// 	std::cout << "\nEnd of program, destruction in reverse order" << std::endl;
// 	return 0;
// }