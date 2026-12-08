### 3. Complex Strategy — Quick Sort

The complex strategy uses a Quick Sort-inspired algorithm adapted to the two-stack structure of Push_swap.

Instead of sorting a single array, the algorithm partitions elements between stacks A and B. It uses the elements' normalized indices and recursively divides each group around a pivot until the groups are small enough to be sorted directly.

#### Partitioning

The algorithm uses two partitioning functions:

- **Partition A:** Elements with an index smaller than the pivot are pushed from A to B using `pb`. The remaining elements are rotated in A using `ra`. Reverse rotations (`rra`) restore the remaining elements to their original relative position.
- **Partition B:** Elements with an index smaller than the pivot are rotated in B using `rb`. The remaining elements are pushed from B to A using `pa`. Reverse rotations (`rrb`) restore the remaining elements in B.

After partitioning, the algorithm recursively sorts the resulting groups:

1. `ft_quick_sort_a()` partitions A and recursively sorts the upper group in A and the lower group in B.
2. `ft_quick_sort_b()` partitions B and recursively sorts the upper group in A and the lower group in B.
3. Elements are transferred back to their original stack when the recursive calls finish.

The algorithm uses `ft_sort_top_three()` to handle groups of up to three elements in A. Groups of fewer than three elements in B are handled directly.

#### Complexity Analysis

The pivot is calculated from the minimum index and the size of the current group:

$$pivot = min + \frac{size}{2}$$

Since the indices represent consecutive positions in the sorted order, each partition divides its group into two approximately equal groups.

**Cost of one partition**

For a group containing \(m\) elements:

- The partitioning loop performs exactly \(m\) operations.
- The reverse-rotation loop performs \(m-p\) operations, where \(p\) is the number of pushed elements.
- The final transfer loop performs \(p\) operations.

Therefore:

$$C(m) = m + (m-p) + p = 2m$$

The cost of one partition, including the final transfer, is linear:

$$C(m) = O(m)$$

**Total complexity**

Each partition divides the current group into two approximately equal groups. The recurrence is:


$$T(n) = T(\frac{n}{2}) + T(\frac{n}{2})+ O(n)$$

The recursion tree has approximately log_2(n) levels. At each level, the total number of elements processed across all partitions is at most (n).

Thus:

$$T(n) = O(n \log n)$$

**Final complexity: O(n log n) Push_swap operations.**