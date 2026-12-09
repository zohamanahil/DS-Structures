//#include<iostream>
//#include<string>
//#include <map>
//int main()
//{
//	std::map<std::string, int> m;
//	int n, max = -1;
//	std::string name;
//	std::cout << "Enter no. of votes:";
//	std::cin >> n;
//	std::cout << "Enter names (Must be in lowercase): " << std::endl;
//	for (int i = 0; i < n; ++i) {
//		std::cin >> name;
//		m[name] = m[name] + 1;
//	}
//	auto it = m.begin();
//	auto it2 = it;
//	while (it != m.end()) {
//		if (it->second > max) {
//			max = it->second;
//			it2 = it;
//		}
//		++it;
//	}
//	std::cout << it2->first << ' ' << it2->second << std::endl;
//	
//}