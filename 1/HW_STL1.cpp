// Нужно реализовать функцию, которая удаляет все дубликаты, а не только подряд идущие, из std::vector.
//

#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    std::vector<int> v1{ 1,1,2,5,6,1,2,4 };
    std::sort(v1.begin(), v1.end());
    v1.erase(unique(v1.begin(), v1.end()), v1.end());
    for (const auto& p : v1)
    {
        std::cout << p << '\t';
    }
    return EXIT_SUCCESS;
}