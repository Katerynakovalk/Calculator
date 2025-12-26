#include <iostream>
#include <cmath>

int main() {
	int n;
	std::cout << "MENU" << '\n';
	std::cout << "Basic options - 1" << '\n';
	std::cout << "Hypotenuse - 2" << '\n';
	std::cout << "Power - 3" << '\n';
	std::cout << "Abs - 4" << '\n';
	std::cout << "Choose the number 1-4:" << '\n';
	std::cin >> n;
	std::cout << "Your choice is " << n << '\n';
	switch (n) {
	case 1:
		int x, y, z;
		char action;
		std::cout << "Enter the first number x:";
		std::cin >> x;
		std::cout << "Enter the second number y:";
		std::cin >> y;
		std::cout << "Choose action (+ - * / %):";
		std::cin >> action;
		if (action == '/') {
			if (y == 0) {
				std::cout << "You cannot divide by 0!!!";
				return 1;
			}
			else {
				z = x / y;
				std::cout <<"x/y= " << z << '\n';
			}
		}
		else if (action == '+') {
			z = x + y;
			std::cout <<"x+y= " << z;
		}
		else if (action == '-') {
			z = x - y;
			std::cout<<"x-y= " << z;
		}
		else if (action == '*') {
			z = x * y;
			std::cout<<"x*y= " << z;
		}
		else if (action == '%') {
			z = x % y;
			std::cout<<"x%y= " << z;
		}
		break;
	case 2:
	 double a, b, c;
		std::cout << "Enter side a:" << '\n';
		std::cin >> a;
		std::cout << "Enter side b:" << '\n';
		std::cin >> b;
		c = sqrt(pow(a, 2) + pow(b, 2));
		std::cout << "Hypotenuse = " << c;
		break;

	case 3: 
		int p1,p2, rez; 
		std::cout << "Enter number p1:";
		std::cin >> p1;
		std::cout << "Enter number p2:";
		std::cin >> p2;
		rez = pow(p1, p2);
		std::cout <<"Power = " << rez;
		break;
	case 4: 
		int q; 
		std::cout << "Enter number q:";
		std::cin >> q;
		q = abs(q);
		std::cout<<"abs q = " << q;
		break;
	} 

	return 0;
}