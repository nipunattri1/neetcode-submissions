#include <algorithm>
#include <memory>
#include <utility>

struct Node {
    int val;
    int min;
    std::unique_ptr<Node> prev;

    Node(int val, std::unique_ptr<Node> prev)
        : val(val),
          min(prev ? std::min(val, prev->min) : val),
          prev(std::move(prev)) {}
};

class MinStack {
    std::unique_ptr<Node> head;

public:
    MinStack() = default;

    void push(int val) {
        head = std::make_unique<Node>(val, std::move(head));
    }

    void pop() {
        head = std::move(head->prev);
    }

    int top() const {
        return head->val;
    }

    int getMin() const {
        return head->min;
    }
};
