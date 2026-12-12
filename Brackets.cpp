#include <string>
#include "Stack.hpp"
#include <iostream>

std::string filter(const std::string& input) {
	std::string result = "";
	for (size_t i = 0; i < input.length(); i++) {
		char c = input[i];
		if (c == '(' || c == ')' ||
			c == '[' || c == ']' ||
			c == '{' || c == '}') {
			result += c;
		}
	}
	return result;
}

bool isValid(const std::string& input) {
	std::string s = filter(input);
	if (s.length() == 0) return true;
	Stack<char> st(s.length());
	for (size_t i = 0; i < s.length(); i++) {
		char c = s[i];
		if (c == '(' || c == '[' || c == '{') st.push(c);
		if (c == ')' || c == ']' || c == '}') {
			if (st.empty()) return false;

			char top = st.top();
			st.pop();
			if (c == ')' && top != '(') return false;
			if (c == ']' && top != '[') return false;
			if (c == '}' && top != '{') return false;
		}
	}
	return st.empty();
}

int main() {
	std::cout << std::boolalpha;

	std::string str;
	while (std::getline(std::cin, str)) {
		std::cout << isValid(str) << '\n';
	}
	return 0;
}