/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 18:26:09 by ymsa              #+#    #+#             */
/*   Updated: 2026/03/07 18:26:09 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Fixed.hpp"

int main( void ) {
    Fixed a;
    Fixed b( a );
    Fixed c;

    c = b;
    
    std::cout << a.getRawBits() << std::endl;
    std::cout << b.getRawBits() << std::endl;
    std::cout << c.getRawBits() << std::endl;

    return 0;
}


// int main( void ) {

// 	std::cout << "- Creating a" << std::endl;
// 	Fixed a;

// 	std::cout << "\n- Creating b as a copy of a" << std::endl;
// 	Fixed b( a );

// 	std::cout << "\n- Creating c" << std::endl;
// 	Fixed c;

// 	std::cout << "\n- Assigning b to c" << std::endl;
// 	c = b;

// 	std::cout << "\n- Reading values" << std::endl;
// 	std::cout << "a = " << a.getRawBits() << std::endl;
// 	std::cout << "b = " << b.getRawBits() << std::endl;
// 	std::cout << "c = " << c.getRawBits() << std::endl;

// 	std::cout << "\n- End of program, destruction in reverse order" << std::endl;
// 	return 0;
// }