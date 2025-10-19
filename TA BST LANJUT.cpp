#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int nilai;
    Node* left;
    Node* right;
    Node(int n) : nilai(n), left(nullptr), right(nullptr) {}
};

Node* insertNode(Node* root, int nilai) {
    if (!root) return new Node(nilai);
    if (nilai < root->nilai)
        root->left = insertNode(root->left, nilai);
    else if (nilai > root->nilai)
        root->right = insertNode(root->right, nilai);
    return root;
}

void levelOrder(Node* root) {
    if (!root) {
        cout << "Pohon kosong.\n";
        return;
    }

    queue<Node*> q;
    q.push(root);

    cout << "Urutan nilai siswa berdasarkan level: ";
    while (!q.empty()) {
        Node* cur = q.front();
        q.pop();
        cout << cur->nilai << " ";
        if (cur->left) q.push(cur->left);
        if (cur->right) q.push(cur->right);
    }
    cout << "\n";
}

int height(Node* root) {
    if (!root) return -1;
    int hl = height(root->left);
    int hr = height(root->right);
    return 1 + (hl > hr ? hl : hr);
}

int main() {
    Node* root = nullptr;

    int nilaiSiswa[] = {70, 60, 80};
    int n = sizeof(nilaiSiswa) / sizeof(nilaiSiswa[0]);

    for (int i = 0; i < n; i++)
        root = insertNode(root, nilaiSiswa[i]);

    cout << "=== Program BST Nilai Siswa Sederhana ===\n";
    cout << "Data nilai siswa: 70, 60, 80\n\n";

    levelOrder(root);
    cout << "Tinggi pohon BST: " << height(root) << "\n";

    return 0;
}
