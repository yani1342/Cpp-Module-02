/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 19:30:23 by ymsa              #+#    #+#             */
/*   Updated: 2026/03/07 19:30:23 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

class Fixed {

private:
	int              _value;
	static const int _fracBits = 8;

public:

	Fixed();
	Fixed(const Fixed& other);
	Fixed& operator=(const Fixed& other);
	~Fixed();

	Fixed(const int n);
	Fixed(const float f);

	float toFloat(void) const;
	int   toInt(void)   const;

	int  getRawBits(void) const;
	void setRawBits(int const raw);

};

std::ostream& operator<<(std::ostream& out, const Fixed& f);

#endif