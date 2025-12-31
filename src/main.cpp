#include<bits/stdc++.h>
using namespace std;
int washingMachines = 2;
void studentTask(int studentId) {
    cout << "Student " << studentId << " is trying to use a washing machine.\n";

    if (washingMachines > 0) {
        this_thread::sleep_for(chrono::milliseconds(100));

        washingMachines--;
        cout << "Student " << studentId << " started washing. Machines left: " << washingMachines << endl;

        this_thread::sleep_for(chrono::seconds(1));

        washingMachines++;
        cout << "Student " << studentId << " finished washing. Machines left: " << washingMachines << endl;
    } else {
        cout << "Student " << studentId << " found no washing machine.\n";
    }
}
int main() {
    vector<thread> students;
    for (int i = 1; i <= 5; i++) {
        students.push_back(thread(studentTask, i));
    }
    for (auto& t : students) {
        t.join();
    }
    cout << "Simulation complete.\n";
    return 0;
}
