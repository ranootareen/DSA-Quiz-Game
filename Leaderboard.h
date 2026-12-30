#ifndef LEADERBOARD_H
#define LEADERBOARD_H

#include <algorithm>
#include <cctype>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct ScoreEntry {
    string username;
    int score;
    string category;
    string difficulty;
};

class Leaderboard {
private:
    vector<ScoreEntry> maxHeap;

    static string toLowerStr(const string& s) {
        string out = s;
        for (size_t i = 0; i < out.size(); i++) {
            out[i] = static_cast<char>(tolower(static_cast<unsigned char>(out[i])));
        }
        return out;
    }

    static bool higherPriority(const ScoreEntry& a, const ScoreEntry& b) {
        if (a.score != b.score) {
            return a.score > b.score;
        }
        return toLowerStr(a.username) < toLowerStr(b.username);
    }

    static bool compareByUsername(const ScoreEntry& a, const ScoreEntry& b) {
        string la = toLowerStr(a.username);
        string lb = toLowerStr(b.username);
        if (la != lb) {
            return la < lb;
        }
        return a.score > b.score;
    }

    static void heapifyUp(vector<ScoreEntry>& heap, int index) {
        while (index > 0) {
            int parent = (index - 1) / 2;
            if (higherPriority(heap[index], heap[parent])) {
                swap(heap[index], heap[parent]);
                index = parent;
            } else {
                break;
            }
        }
    }

    static void heapifyDown(vector<ScoreEntry>& heap, int index) {
        int n = static_cast<int>(heap.size());
        while (true) {
            int largest = index;
            int left = 2 * index + 1;
            int right = 2 * index + 2;

            if (left < n && higherPriority(heap[left], heap[largest])) {
                largest = left;
            }
            if (right < n && higherPriority(heap[right], heap[largest])) {
                largest = right;
            }
            if (largest != index) {
                swap(heap[index], heap[largest]);
                index = largest;
            } else {
                break;
            }
        }
    }

    static ScoreEntry extractMax(vector<ScoreEntry>& heap) {
        ScoreEntry top = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        if (!heap.empty()) {
            heapifyDown(heap, 0);
        }
        return top;
    }

public:
    void addScore(const string& username, int score,
                  const string& category, const string& difficulty) {
        ScoreEntry entry;
        entry.username = username;
        entry.score = score;
        entry.category = category;
        entry.difficulty = difficulty;
        maxHeap.push_back(entry);
        heapifyUp(maxHeap, static_cast<int>(maxHeap.size()) - 1);
    }

    void displayTop10() const {
        if (maxHeap.empty()) {
            cout << "\nNo scores recorded yet. Be the first to play!\n";
            return;
        }

        vector<ScoreEntry> copyHeap = maxHeap;
        int limit = (static_cast<int>(copyHeap.size()) < 10)
                        ? static_cast<int>(copyHeap.size())
                        : 10;

        cout << "\n============== TOP 10 LEADERBOARD (Max-Heap) ==============\n";
        cout << left << setw(6) << "Rank"
             << setw(18) << "Player"
             << setw(10) << "Score"
             << setw(12) << "Category"
             << "Difficulty\n";
        cout << "-----------------------------------------------------------\n";

        for (int rank = 1; rank <= limit; rank++) {
            ScoreEntry e = extractMax(copyHeap);
            cout << left << setw(6) << rank
                 << setw(18) << e.username
                 << setw(10) << e.score
                 << setw(12) << e.category
                 << e.difficulty << "\n";
        }
        cout << "===========================================================\n";
    }

    void searchPlayer(const string& username) const {
        if (maxHeap.empty()) {
            cout << "\nNo scores recorded yet.\n";
            return;
        }

        vector<ScoreEntry> sorted = maxHeap;
        sort(sorted.begin(), sorted.end(), compareByUsername);

        string target = toLowerStr(username);
        int low = 0;
        int high = static_cast<int>(sorted.size()) - 1;
        int foundIndex = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            string midName = toLowerStr(sorted[mid].username);
            if (midName == target) {
                foundIndex = mid;
                break;
            } else if (midName < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        if (foundIndex == -1) {
            cout << "\nNo score records found for player '" << username << "'.\n";
            return;
        }

        int leftIdx = foundIndex;
        while (leftIdx > 0 && toLowerStr(sorted[leftIdx - 1].username) == target) {
            leftIdx--;
        }
        int rightIdx = foundIndex;
        while (rightIdx + 1 < static_cast<int>(sorted.size()) &&
               toLowerStr(sorted[rightIdx + 1].username) == target) {
            rightIdx++;
        }

        cout << "\n===== SCORE HISTORY FOR '" << sorted[foundIndex].username << "' =====\n";
        cout << left << setw(10) << "Score"
             << setw(14) << "Category"
             << "Difficulty\n";
        cout << "-----------------------------------------\n";
        for (int i = leftIdx; i <= rightIdx; i++) {
            cout << left << setw(10) << sorted[i].score
                 << setw(14) << sorted[i].category
                 << sorted[i].difficulty << "\n";
        }
        cout << "=========================================\n";
    }

    const vector<ScoreEntry>& getAllScores() const {
        return maxHeap;
    }
};

#endif
