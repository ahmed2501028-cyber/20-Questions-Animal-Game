#ifndef ANIMAL_TREE_H
#define ANIMAL_TREE_H

#include <string>

// Binary Decision Tree node.
// Internal nodes store a yes/no question; leaf nodes store an animal guess.
struct Node {
    std::string data;
    Node* yes;
    Node* no;

    Node(const std::string& text, Node* y = nullptr, Node* n = nullptr);
    ~Node();

    bool isLeaf() const;
};

// Builds the default 9-animal starting decision tree.
Node* buildDefaultTree();

// Replaces a guessed leaf node with a new distinguishing question and its two child leaves.
void learnNewAnimal(Node* leaf,
                    const std::string& newAnimal,
                    const std::string& newQuestion,
                    bool answerForNewAnimal);

#endif // ANIMAL_TREE_H
