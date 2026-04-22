#include <iostream>
using namespace std;

class ResultAnalyzer
{
public:
    int calculateResult(int mark1, int mark2)
    {
        return mark1 + mark2;
    }
    int calculateResult(int mark1, int mark2, int mark3)
    {
        return mark1 + mark2 + mark3;
    }
    double calculateResult(double total_marks, int subjects)
    {
        return total_marks / subjects;
    }
};

int main()
{
    ResultAnalyzer result;
    int mark1;
    int mark2;
    int mark3;

    cin >> mark1;
    cin >> mark2;
    cin >> mark3;

    int total_marks2 = result.calculateResult(mark1, mark2);
    int total_marks3 = result.calculateResult(mark1, mark2, mark3);
    double average = result.calculateResult((double)total_marks3, 3);

    cout << "Total of 2 subjects: " << total_marks2 << endl;
    cout << "Total of 3 subjects: " << total_marks3 << endl;
    cout << "Average Marks: " << average << endl;
}