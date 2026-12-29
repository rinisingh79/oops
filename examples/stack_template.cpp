/**
 * Generic bounded Stack template demonstrating templates, encapsulation, and exceptions.
 */
#include <cassert>
#include <iostream>
#include <stdexcept>
#include <vector>

template <typename T>
class Stack {
private:
    std::vector<T> data_;

public:
    void push(const T& value) { data_.push_back(value); }

    void pop() {
        if (data_.empty()) {
            throw std::underflow_error("Cannot pop from an empty stack.");
        }
        data_.pop_back();
    }

    const T& top() const {
        if (data_.empty()) {
            throw std::underflow_error("Stack is empty.");
        }
        return data_.back();
    }

    bool empty() const { return data_.empty(); }
    std::size_t size() const { return data_.size(); }
};

int main() {
    Stack<int> st;
    assert(st.empty());
    st.push(10);
    st.push(20);
    assert(st.size() == 2);
    assert(st.top() == 20);
    st.pop();
    assert(st.top() == 10);
    st.pop();
    assert(st.empty());

    bool threw = false;
    try {
        st.pop();
    } catch (const std::underflow_error&) {
        threw = true;
    }
    assert(threw);

    std::cout << "Stack<T> template tests passed.\n";
    return 0;
}
