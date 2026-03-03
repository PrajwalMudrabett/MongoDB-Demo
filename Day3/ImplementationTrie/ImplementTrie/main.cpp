#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct TrieNode
{
    TrieNode* child[26];
    bool wordEnd;
    TrieNode()
    {
        wordEnd = false;
        for (int i = 0; i < 26; i++)
        {
            child[i] = nullptr;
        }
    }
};
// Method to insert a key into the Trie
void insertKey(TrieNode* root, const string& key)
{
    TrieNode* curr = root;
    for (char c : key)
    {
        if (curr->child[c - 'a'] == nullptr)
        {
            curr->child[c - 'a'] = new TrieNode();
        }
        curr = curr->child[c - 'a'];
    }
    curr->wordEnd = true;
}
// Method to search a key in the Trie
bool searchKey(TrieNode* root, const string& key)
{
    if (root == nullptr) return false;
    TrieNode* curr = root;
    for (char c : key)
    {
        if (curr->child[c - 'a'] == nullptr)
        return false;
        curr = curr->child[c - 'a'];
    }
    return curr->wordEnd;
}
int main()
{
    TrieNode* root = new TrieNode();
    int n, m;
    cout << "Enter number of words to insert: ";
    cin >> n;
    cout << "Enter the words to insert into the Trie:\n";
    for (int i = 0; i < n; ++i)
    {
        string word;
        cin >> word;
        insertKey(root, word);
    }
    cout << "Enter number of words to search: ";
    cin >> m;
    cout << "Enter the words to search in the Trie:\n";
    for (int i = 0; i < m; ++i)
    {
        string word;
        cin >> word;
        cout << "Key: " << word << " -> ";
        if (searchKey(root, word))
        cout << "Present\n";
        else
        cout << "Not Present\n";
    }
    return 0;
}
