#include "AnimalTree.h"
using namespace std;
Node::Node(const std::string& text, Node* y, Node* n)
    : data(text), yes(y), no(n) {}

// Destructor deletes both subtrees, so deleting the root frees the whole tree.
Node::~Node() {
    delete yes;
    delete no;
}

// A leaf has no children, so it holds an animal guess.
bool Node::isLeaf() const {
    return yes == nullptr && no == nullptr;
}

// Build the starting tree with 9 animals.
Node* buildDefaultTree() {
    return new Node("Is it a mammal?",
        new Node("Does it live in water?",
            new Node("Is it very large?",
                new Node("whale"),
                new Node("dolphin")),
            new Node("Is it usually kept as a pet?",
                new Node("Does it bark?",
                    new Node("dog"),
                    new Node("cat")),
                new Node("Does it have stripes?",
                    new Node("tiger"),
                    new Node("elephant")))),
        new Node("Can it fly?",
            new Node("eagle"),
            new Node("Does it live in water?",
                new Node("shark"),
                new Node("snake"))));
}

// Expand the leaf into a question node with the old and new animals as children.
void learnNewAnimal(Node* leaf,
                    const string& newAnimal,
                    const string& newQuestion,
                    bool answerForNewAnimal) {
    if (leaf == nullptr) return;

    std::string oldAnimal = leaf->data;
    leaf->data = newQuestion;
    if (answerForNewAnimal) {
        leaf->yes = new Node(newAnimal);
        leaf->no  = new Node(oldAnimal);
    } else {
        leaf->yes = new Node(oldAnimal);
        leaf->no  = new Node(newAnimal);
    }
}
