/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:14:57 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/07 23:47:58 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <iostream>
# include <iomanip>
# include <exception>
# include <cstdlib>
# include <limits>
# include <cmath>

# define MIN_INT           std::numeric_limits<int>::min()    // -2147483648
# define MAX_INT           std::numeric_limits<int>::max()    //  2147483647
# define MIN_FLOAT         std::numeric_limits<float>::min()  //  1.17549e-38
# define MAX_FLOAT         std::numeric_limits<float>::max()  //  3.40282e+38
# define MINUS_MAX_FLOAT  -std::numeric_limits<float>::max()  // -3.40282e+38
# define MIN_DOUBLE        std::numeric_limits<double>::min() //  2.22507e-308
# define MAX_DOUBLE        std::numeric_limits<double>::max() //  1.79769e+308
# define MINUS_MAX_DOUBLE -std::numeric_limits<double>::max() // -1.79769e+308

enum    e_type
{
    LITERAL = 0,
    CHAR    = 1,
    INT     = 2,
    FLOAT   = 3,
    DOUBLE  = 4,
    INVALID = -1
};

class	ScalarConverter
{
	private:
		ScalarConverter(void);
		ScalarConverter(ScalarConverter const &src);
		~ScalarConverter(void);
		ScalarConverter	&operator=(ScalarConverter const &rhs);
	public:
		static void	convert(const std::string& str);
};

// whichType.cpp
e_type	whichType    (const std::string& str, size_t& len);

// convertType.cpp
void	printLiteral (const std::string& str);
void	convertChar  (const std::string& str, size_t& len);
void	convertInt   (const std::string& str);
void	convertFloat (const std::string& str);
void	convertDouble(const std::string& str);

# include <string>
# include <cstring>

# ifndef DEBUG_MODE
#  define DEBUG_MODE	0
# endif

# define NCL		"\033[0m"
# define BLK		"\033[0;30m"
# define RED		"\033[0;31m"
# define GRN		"\033[0;32m"
# define YLW		"\033[0;33m"
# define BLU		"\033[0;34m"
# define PUR		"\033[0;35m"
# define CYN		"\033[0;36m"
# define WHT		"\033[0;37m"

void printRepeat(std::string text, int n, std::string color);

#endif
