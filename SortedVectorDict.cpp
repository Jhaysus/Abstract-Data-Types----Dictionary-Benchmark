#include "SortedVectorDict.hpp"
void SortedVectorDict::insert(int key) {
    std::size_t index = findInsertionIndex(key);//locate where to place
    shiftRight(index);//shift everything to the right
    data[index] = key;
}

bool SortedVectorDict::lookup(int key) const {
    //binary search
    std::size_t first = 0;
    std:: size_t last = data.size()-1;
    while (first <= last) {
        std::size_t mid = first + (last-first) / 2;
        //check in middle
        if (key == data[mid]) {
            return true;
        }
        //key is greater ignore left half
        if (data[mid] < key) {
            first = mid + 1;
        }
        //key is smaller, ignore right half
        else {
            last = mid -1;
        }


    }
    return false;
}
void SortedVectorDict::remove(int key) {
    //search
    //find key and index
    //swap value to back
    //move left
    //sort
    if (lookup(key) == true) {
        //binary search
        std::size_t index;
        int first = 0;
        std:: size_t last = data.size()-1;
        while (first <= last) {
            int mid = first + (last-first) / 2;
            //check in middle
            if (key == data[mid]) {
                index = mid;
            }
            //key is greater ignore left half
            if (data[mid] < key) {
                first = mid + 1;
            }
            //key is smaller, ignore right half
            else {
                last = mid -1;
            }

        }
        //remove
        for (std::size_t i = index; i+1 < data.size() ;++i) {
            data[i] = data[i+1];
        }
        data.pop_back();
    }
}
//this is to find the index to place it in
std::size_t SortedVectorDict::findInsertionIndex(int key) const {
    // std::size_t index;
    std::size_t first = 0;
    std:: size_t last = data.size();
    while (first < last) {
        std::size_t mid = first + (last-first) / 2;
        //key is greater ignore left half
        if (data[mid] < key) {
            first = mid + 1;
        }
        //key is smaller, ignore right half
        else {
            last = mid;
        }

    }
return first;
}

//shift things to the right
void SortedVectorDict::shiftRight(std::size_t indexStart) {
    data.push_back(0);

    for (std::size_t i = data.size()-1; i > indexStart ; --i) {
        data[i] = data[i-1];

    }

}


