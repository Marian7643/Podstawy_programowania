#include <string>
#include <vector>

std::string is_sorted_and_how(const std::vector<int> &numbers)
{
    bool ascending = true;
    bool descending = true;

    for (int i = 0; i < numbers.size() - 1; i++)
    {
        if (numbers[i] > numbers[i + 1])
        {
            ascending = false;
        }

        if (numbers[i] < numbers[i + 1])
        {
            descending = false;
        }
    }

    if (ascending)
    {
        return "yes, ascending";
    }

    if (descending)
    {
        return "yes, descending";
    }

    return "no";
}
