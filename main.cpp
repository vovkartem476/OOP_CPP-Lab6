#include "functions.h"
#include "Searcher.h"
#include <string>

template <typename T>
void showResult(Element<T>* p, int key)
{
	if (p != nullptr)
		cout << "Знайдено: ключ = " << key << ", значення = " << p->value << endl;
	else
		cout << "Ключ " << p->key << " не знайдено." << endl;
}

int main()
{
	// Завд. 1
	int i = -1;
	double d = -3.14;
	float f = -2.5f;

	cout << "myAbs(" << i << ") = " << myAbs(i) << endl;
	cout << "myAbs(" << d << ") = " << myAbs(d) << endl;
	cout << "myAbs(" << f << ") = " << myAbs(f) << endl;

	// Завд. 2
	cout << "\nSearcher<int>" << endl;

	Element<int> intArr[] = {{1, 5}, {2, 2}, {3, 8}, {4, 1}, {5, 8}, {6, 4}};
	Searcher<int> intSearcher(intArr, 6);
	intSearcher.print();
	showResult(intSearcher.find(3), 3);
	showResult(intSearcher.find(10), 10);

	cout << "\nSearcher<double>" << endl;

	Element<double> dblArr[] = {{1, 1.1}, {2, 2.2}, {3, 3.3}, {4, 2.2}};
	Searcher<double> dblSearcher(dblArr, 4);
	dblSearcher.print();
	showResult(dblSearcher.find(2), 2);
	showResult(dblSearcher.find(7), 7);

	cout << "\nSearcher<string>" << endl;

	Element<string> strArr[] = {{10, "кіт"}, {20, "пес"}, {30, "кінь"}, {40, "пес"}};
	Searcher<string> strSearcher(strArr, 4);
	strSearcher.print();
	showResult(strSearcher.find(20), 20);
	showResult(strSearcher.find(50), 50);

	return 0;
}
