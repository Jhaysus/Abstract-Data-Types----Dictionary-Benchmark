# Dictionary Benchmark
## Student infromation:
- Jesus Longares
- Id: 008685606
- https://github.com/Jhaysus/Abstract-Data-Types----Dictionary-Benchmark.git

## Collaboration & Sources
- Partner: Only present during lab never got his name
- Sources:
  - https://www.geeksforgeeks.org/dsa/given-a-linked-list-which-is-sorted-how-will-you-insert-in-sorted-way/?utm_source=chatgpt.com
  - https://stackoverflow.com/questions/78226202/which-is-the-correct-approach-to-delete-linkedlist-node
  - https://en.wikipedia.org/wiki/Linked_list
  - https://en.wikipedia.org/wiki/Swap_(computer_programming)
  - https://cplusplus.com/reference/vector/vector/
## Implementation Details:

- Vector sorted:
  - Insert function has two helper functions (cost o(n): 
      1. find Insert Index where it locates where to place key (binary search)
    2. shift the everything to right after where the key should be. Vector is increased (linear)
  - lookup function uses a binary search to locate the key
  - remove function utilizes multiple paths. It first uses the lookup function to see if the key is in the vector. Then proceeds with binary search to find the index of the key. Then uses a for loop to push everything after the index to the left to pop 
 - Linked List Unsorted:
   - Insert
     - adds a new node at the front of the singly linked list
   - Lookup
     - lienar search through the link list to find the key
   - remove
     - using a helper function, deleteNodoe, it goes through the singly link list to delete the node and old list is replaced to the updated list


- Linked list sorted:
  - Insert function
    - 2 checks, sees if the list is empty or smaller than the initial value of the list
    - traverse through until you find the correct spot to insert the node
  - lookup function
    - linear search until you either find the key or the key is value greater than the current data
  - remove
    - lienar search, it tries to find the key until the end of the list, and updates the list to delete the node

## Testing & Status


- Sorted vector all the functions worked and had time complexity of O(n) for insert and O(log(n)) for lookup
  - Sorted Vector [N=5000] — Insert: 26100us, Avg Lookup: 149ns
  - Sorted Vector [N=500000] — Insert: 249846422us, Avg Lookup: 245ns

- Unsorted link list, all the functions worked and had time complexity of O(1) for insert and O(n) for lookup
  - Unsorted Linked List [N=5000] — Insert: 257us, Avg Lookup: 18796ns
  - Unsorted Linked List [N=500000] — Insert: 26612us, Avg Lookup: 1989603ns

- 
- sorted Linked list had major issues in terms of inserting time complexity. I initally thought it was a o(n) in cost, but has 
demonstrated that it is o(n^2) where it takes longer to insert items into the list
  - "Sorted Linked List [N=500000] — Insert: 1429772586us, Avg Lookup: 8332122ns"
  - Sorted Linked List [N=5000] — Insert: 30028us, Avg Lookup: 13987ns
    - this was one of the 3 major runs I did which was not what I wanted and need outside sources to help figure out to lower cost
  - Lookup seem to be realativly function in terms of how many elements there were.




