//#include<iostream>
//#include<string>
//#include<map>
//int main() 
//{
//	std::map<std::string, int> m ;
//	int n;
//	std::string fruit;
//	std::cout << "Enter no. of fruits:";
//	std::cin >> n;
//	for (int i = 0; i < n; ++i) {
//		std::cout << "Enter fruit name(Must be in lowercase and at most 20 char): ";
//		std::cin >> fruit;
//		while (fruit[i] < 97 || fruit[i]>123 ||fruit.length()>20) {
//			if (fruit.length() > 20)
//			{
//				std::cout << "Must be less than 20 char!! Enter:";
//				std::cin >> fruit;
//			}
//			else {
//				std::cout << "Must be in lowercase!! Enter:";
//				std::cin >> fruit;
//			}
//		}
//		m[fruit] = m[fruit] + 1;
//	}
//	auto it = m.begin();
//	while (it != m.end()) {
//		std::cout << it->first << ' ' << it->second << std::endl;
//		++it;
//	}
//}