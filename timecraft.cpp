#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;

int main() {
    // Hobby data (nested map)
    map<string, map<string, vector<string>>> hobbies = {
        {"Physical", {
            {"Beginner", {"Walking", "Stretching"}},
            {"Intermediate", {"Jogging", "Cycling"}},
            {"Advanced", {"HIIT", "Running"}}
        }},
        {"Intellectual", {
            {"Beginner", {"Reading", "Basic Puzzles"}},
            {"Intermediate", {"Sudoku", "Learning a Language"}},
            {"Advanced", {"Programming", "Research Study"}}
        }},
        {"Creative", {
            {"Beginner", {"Drawing", "Coloring"}},
            {"Intermediate", {"Photography", "Writing"}},
            {"Advanced", {"Digital Art", "Video Editing"}}
        }}
    };

    vector<string> days = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};

    int hours;
    string category, level;

    // Input
    cout << "Enter free time (hours per week): ";
    cin >> hours;

    cout << "Select category (Physical, Intellectual, Creative): ";
    cin >> category;

    cout << "Select level (Beginner, Intermediate, Advanced): ";
    cin >> level;

    // Validation
    if (hobbies.find(category) == hobbies.end() ||
        hobbies[category].find(level) == hobbies[category].end()) {
        cout << "Invalid category or level.\n";
        return 1;
    }

    vector<string> selected = hobbies[category][level];

    int days_used = min((int)days.size(), hours);
    int hours_per_day = hours / days_used;
    int extra_hours = hours % days_used;

    // Output
    cout << "\nCategory: " << category << " (" << level << ")\n";
    cout << "Total Free Time: " << hours << " hrs\n\n";

    cout << "Recommended Hobbies:\n";
    for (string hobby : selected) {
        cout << "- " << hobby << endl;
    }

    cout << "\nWeekly Plan:\n";

    for (int i = 0; i < days_used; i++) {
        string activity = selected[i % selected.size()];

        int daily_hours = hours_per_day;
        if (i < extra_hours) daily_hours++;

        cout << days[i] << ": " << activity
             << " (" << daily_hours << " hrs)\n";
    }

    return 0;
}