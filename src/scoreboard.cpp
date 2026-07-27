#include "scoreboard.hpp"
#include <iostream>

using namespace std;

int calculateTotal(const int scores[], int size) {
    if(scores == nullptr || size < 1 || size > DEFAULT_SCORE_COUNT)
        return 0;

    int total {0};
    for(int i = 0; i < size; i++)
        total += scores[i];
    
    return total;
}

double calculateAverage(const int scores[], int size) {
    if(scores == nullptr || size < 1 || size > DEFAULT_SCORE_COUNT)
        return 0;

    double total = calculateTotal(scores, size);

    return total / size;
}

int findLowest(const int scores[], int size) {
    if(scores == nullptr || size < 1 || size > DEFAULT_SCORE_COUNT)
        return 0;
    
    int minIndex {0};

    for(int i = 0; i < size; i++) {
        if(scores[i] < scores[minIndex])
            minIndex = i;
    }
    
    return scores[minIndex];
}

int findHighest(const int scores[], int size) {
    if(scores == nullptr || size < 1 || size > DEFAULT_SCORE_COUNT)
        return 0;
    
    int maxIndex {0};

    for(int i = 0; i < size; i++) {
        if(scores[i] > scores[maxIndex])
            maxIndex = i;
    }
    
    return scores[maxIndex];
}

int findScore(const int scores[], int size, int target) {
    if (scores == nullptr || size < 1 || size > DEFAULT_SCORE_COUNT)
        return -1;
    
    for (int i = 0; i < size; i++) {
        if (scores[i] == target) 
            return i;
    }
    return -1;
}

void sortScores(int scores[], int size) {
    if ( scores == nullptr || size < 1 || size > DEFAULT_SCORE_COUNT )
        return;
    
    for (int i = 0; i < size - 1; i++ ) {
        for ( int j = i + 1; j < size; j++ ) {

        if(scores[i] > scores[j]) {
            int temp = scores[j];
            scores[j] = scores[i];
            scores[i] = temp;
            }
        }
    }
}

void printScores(const int scores[], int size) {
    if (scores == nullptr || !isValidSize(size)) {
        cout << "No scores to print." << endl;
        return;
    }

    for (int i = 0; i < size; i++) {
        cout << scores[i];

        if (i < size - 1) {
            cout << " ";
        }
    }

    cout << endl;
}

bool isValidSize(int size) {
    return size > 0;
}
