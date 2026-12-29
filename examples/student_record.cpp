/**
 * Demonstrates class design with STL vectors and grade computation.
 */
#include <cassert>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>

class StudentRecord {
private:
    std::string id_;
    std::string name_;
    std::vector<double> marks_;

public:
    StudentRecord(std::string id, std::string name, std::vector<double> marks)
        : id_(std::move(id)), name_(std::move(name)), marks_(std::move(marks)) {}

    const std::string& id() const { return id_; }
    const std::string& name() const { return name_; }

    double average() const {
        if (marks_.empty()) {
            return -1.0;
        }
        double sum = std::accumulate(marks_.begin(), marks_.end(), 0.0);
        return sum / static_cast<double>(marks_.size());
    }

    std::string grade() const {
        double avg = average();
        if (avg < 0.0) return "Not Available";
        if (avg >= 90.0) return "A+";
        if (avg >= 80.0) return "A";
        if (avg >= 70.0) return "B";
        if (avg >= 60.0) return "C";
        if (avg >= 50.0) return "D";
        if (avg >= 40.0) return "E";
        return "F";
    }
};

int main() {
    StudentRecord s1("STU001", "Asha", {90.0, 95.0, 85.0});
    assert(s1.average() == 90.0);
    assert(s1.grade() == "A+");

    StudentRecord s2("STU002", "Rohan", {35.0, 40.0});
    assert(s2.average() == 37.5);
    assert(s2.grade() == "F");

    StudentRecord s3("STU003", "Meera", {});
    assert(s3.average() == -1.0);
    assert(s3.grade() == "Not Available");

    std::cout << "StudentRecord tests passed.\n";
    return 0;
}
