#include <iostream>
#include <string>
#include <stdexcept>
#include "Dictionary.h"

// Private Constructors

// Node Constructor
Dictionary::Node::Node(keyType k, valType v) {
    key = k;
    val = v;
    parent = nullptr;
    left = nullptr;
    right = nullptr;
}

// Class Constructors & Destructors

// Creates new Dictionary in the empty state.
Dictionary::Dictionary() {
    nil = new Node("", -1);
    nil->parent = nil;
    nil->left = nil;
    nil->right = nil;
    root = nil;
    current = nil;
    num_pairs = 0;
}

// Copy constructor
// TODO: write preOrderCopy
Dictionary::Dictionary(const Dictionary& D) {
    return;
}

// Destructor
// TODO: write postOrderDelete
Dictionary::~Dictionary() {
    return;
}

