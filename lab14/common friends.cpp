#include<iostream>
#include<map>
int main()
{
	bool chk = false;
	std::map<int, int> m;
	int c, fA, fS;
	std::cout << "Enter no.of friends of Ali:";
	std::cin >> fA;
	std::cout << "Enter ID's:" << std::endl;
	for (int i = 0; i < fA; ++i) {
		std::cin >> c;
		m[c] = m[c] + 1;
	}
	std::cout << "Enter no.of friends of Sara:";
	std::cin >> fS;
	std::cout << "Enter ID's:" << std::endl;
	for (int i = 0; i < fS; ++i) {
		std::cin >> c;
		m[c] = m[c] + 1;
	}
	if (!m.empty()) {
		auto it = m.begin();
		while (it != m.end()) {
			if (it->second == 2) {
				chk = true;
				std::cout << it->first << ' ';
				++it;
			}
		}
		if(!chk)
			std::cout << "NONE";
	}
	
}