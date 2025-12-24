#pragma once
#include <variant>
#include <functional>
#include <string>

namespace Lina {
	enum class Type
	{
		INTEGER,
		LONG,
		FLOAT,
		DOUBLE,
		BYTE,
		BOOL,
		STRING,
		NIL,
		VOID,

		// TODO (later):
		// function and class types
		// hope to implement later

		FUNCTION,
		RETURN_TYPE,
		CLASS,

		// TODO (later):
		// array types
		// hope to implement later
		
		ARRAY,
		LIST,
		HASH_TABLE
	};

	namespace TOKEN {
		enum class TYPE {
			NUMBER,
			STRING,
			BOOL,
			OPERATOR,
			KEYWORD,
			FUNCTION,
			ENDOFFILE
		};

		enum class SUBTYPE {
			// NUMBERS
			BYTE,
			INT,
			LONG,
			FLOAT,
			DOUBLE,

			// STRING
			CHAR,
			STRING,

			// BOOL
			TRUE,
			FALSE,

			// OPERATORS
			// -- ARITHMETIC
			PLUS,				// +
			MINUS,				// -
			MULTIPLY,			// *
			DIVIDE,				// /
			MODULO,				// %
			// -- UNARY
			UNARY_PLUS,			// +x
			UNARY_MINUX,		// -x
			NOT,				// !
			// -- COMPARSION
			EQUAL,				// ==
			NOT_EQUAL,			// !=
			GREATER,			// >
			GREATER_EQUAL,		// >=
			LESS,			    // <
			LESS_EQUAL,		    // <=
			// -- LOGICAL
			AND,				// &&
			OR,					// ||
			// -- BITWISE
			BIT_AND,			// &
			BIT_OR,				// |
			BIT_XOR,			// ^
			BIT_NOT,			// ~
			SHIFT_LEFT,			// <<
			SHIFT_RIGHT,		// >>
			// -- ASSIGNMENT
			ASSIGN,				// =
			PLUS_ASSIGN,		// +=
			MINUS_ASSIGN,		// -=
			MULT_ASSIGN,		// *=
			DIV_ASSIGN,			// /=
			MOD_ASSIGN,			// %=

			// KEYWORDS
			IF,
			ELSE,
			FOR,
			WHILE,
			STRUCT // TODO: hope to add later
		};
	}

	struct VALUE {
		Type type = Type::NIL;
		std::variant<int, long long, float, double,
			char, bool, std::string, std::monostate,
			std::function<VALUE(std::vector<VALUE>& args)>> value;
	};

	struct TOKEN {
		//TOKEN_TYPE* type;
		std::string text;
		int row;
		int col;
	};
}