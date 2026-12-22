# LeetCode To-Do — EndlessCheng Core Track

## How to use this list

1. **Work top to bottom.** Finish one section before starting the next; the sections are ordered so that later patterns reuse earlier ones.
2. **Watch/read first, then solve.** For each new pattern, study the linked lesson or the first example in the topic list, then close it and solve the problems yourself.
3. **Struggle productively, then read.** Give a problem an honest 20–30 minutes. If you are stuck, read the editorial until the key observation clicks, close it, and write the solution from scratch.
4. **It is fine to skip and return.** If a problem still does not click, leave it unchecked and finish the rest of the section; come back in a later pass.
5. **Mark the box only after a clean accepted solution.** Record the attempt's status and the one missing observation in [`dsa-log.md`](dsa-log.md).
6. **Core first, stretch later.** Touch the optional stretch section only after the matching core topic feels comfortable (or during a second pass).

### Reading an entry

```markdown
- [ ] [167. Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) · Medium · `opposite two pointers` · 基础算法精讲 · 相向双指针（一）
```

Each line has: checkbox · problem number + title (linked to LeetCode) · difficulty · pattern tag · source lesson or topic-list section. All problems are free LeetCode problems; none are Premium-only.

### Sources used in this file

| Label | What it is | Link |
| :--- | :--- | :--- |
| `基础算法精讲` | EndlessCheng's 27-lesson Bilibili video series | [Playlist](https://space.bilibili.com/206214/channel/collectiondetail?sid=842776) |
| `基础算法精讲` · 题目汇总 | Exact video → problem mapping on GitHub | [README](https://github.com/EndlessCheng/codeforces-go/blob/master/leetcode/README.md) |
| `如何科学刷题` | His study-order guide and FAQ | [Guide](https://leetcode.cn/discuss/post/3141566/ru-he-ke-xue-shua-ti-by-endlesscheng-q3yd/) |
| `题单 · 滑动窗口与双指针` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3578981/ti-dan-hua-dong-chuang-kou-ding-chang-bu-rzz7/) |
| `题单 · 二分算法` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3579164/ti-dan-er-fen-suan-fa-er-fen-da-an-zui-x-3rqn/) |
| `题单 · 单调栈` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3579480/ti-dan-dan-diao-zhan-ju-xing-xi-lie-zi-d-u4hk/) |
| `题单 · 网格图` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3580195/fen-xiang-gun-ti-dan-wang-ge-tu-dfsbfszo-l3pa/) |
| `题单 · 位运算` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3580371/fen-xiang-gun-ti-dan-wei-yun-suan-ji-chu-nth4/) |
| `题单 · 图论算法` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3581143/fen-xiang-gun-ti-dan-tu-lun-suan-fa-dfsb-qyux/) |
| `题单 · 动态规划` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3581838/fen-xiang-gun-ti-dan-dong-tai-gui-hua-ru-007o/) |
| `题单 · 常用数据结构` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3583665/fen-xiang-gun-ti-dan-chang-yong-shu-ju-j-bvmv/) |
| `题单 · 贪心与思维` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3091107/fen-xiang-gun-ti-dan-tan-xin-ji-ben-tan-k58yb/) |
| `题单 · 链表、树与回溯` | LeetCode topic list | [Open](https://leetcode.cn/discuss/post/3142882/fen-xiang-gun-ti-dan-lian-biao-er-cha-sh-6srp/) |
| `LeetCode sorting supplement` | Used only for LC 1051, 1122, 1636, because EndlessCheng has no dedicated sorting playlist | [Sorting problem list](https://leetcode.com/problem-list/sorting/) |

Section labels inside `题单 · ...` (for example `§2.5 合并区间`) are subsection names inside that topic list. `基础算法精讲 · ...` labels are lesson titles; open the playlist or the 题目汇总 README to find the matching video.

## Roadmap

| # | Phase | Section | Core problems |
| ---: | :--- | :--- | ---: |
| 1 | Phase 1 · Foundations | Arrays, Strings & Hashing | 16 |
| 2 | Phase 1 · Foundations | Sorting & Custom Comparators | 10 |
| 3 | Phase 1 · Foundations | Two Pointers & Sliding Window | 18 |
| 4 | Phase 1 · Foundations | Binary Search | 16 |
| 5 | Phase 1 · Foundations | Prefix Sums & Difference Arrays | 8 |
| 6 | Phase 2 · Linear Data Structures | Linked Lists | 12 |
| 7 | Phase 2 · Linear Data Structures | Stacks, Queues & Monotonic Structures | 16 |
| 8 | Phase 2 · Linear Data Structures | Heaps / Priority Queues | 8 |
| 9 | Phase 3 · Trees & Recursion | Binary Trees & BST | 20 |
| 10 | Phase 3 · Trees & Recursion | Recursion & Backtracking | 12 |
| 11 | Phase 4 · Algorithm Patterns | Greedy & Interval Problems | 14 |
| 12 | Phase 4 · Algorithm Patterns | Bit Manipulation | 6 |
| 13 | Phase 4 · Algorithm Patterns | Graph Basics: Grids, Traversal, Topological Sort & Union-Find | 16 |
| 14 | Phase 5 · Dynamic Programming | Dynamic Programming | 24 |
| | | **Core total** | **196** |

**Difficulty mix:** core — 63 Easy, 123 Medium, 10 Hard; optional stretch — 16 Medium, 11 Hard.

---

## 1. Arrays, Strings & Hashing

**Goal:** Get comfortable with one-pass scans, frequency maps, sets, running minima, and in-place array modification. These are the building blocks for every later topic.

**Study:** [题单 · 常用数据结构](https://leetcode.cn/discuss/post/3583665/fen-xiang-gun-ti-dan-chang-yong-shu-ju-j-bvmv/) · [题单 · 滑动窗口与双指针](https://leetcode.cn/discuss/post/3578981/ti-dan-hua-dong-chuang-kou-ding-chang-bu-rzz7/)

- [ ] [1. Two Sum](https://leetcode.com/problems/two-sum/) · Easy · `hash map · enumerate right, keep left` · 题单 · 常用数据结构 §0.1.1 基础
- [ ] [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) · Easy · `one pass · running minimum` · 题单 · 常用数据结构 §0.1.1 基础
- [ ] [1512. Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) · Easy · `frequency map` · 题单 · 常用数据结构 §0.1.1 基础
- [ ] [2441. Largest Positive Integer That Exists With Its Negative](https://leetcode.com/problems/largest-positive-integer-that-exists-with-its-negative/) · Easy · `hash set` · 题单 · 常用数据结构 §0.1.1 基础
- [ ] [219. Contains Duplicate II](https://leetcode.com/problems/contains-duplicate-ii/) · Easy · `hash map · last index` · 题单 · 常用数据结构 §0.1.1 基础
- [ ] [2016. Maximum Difference Between Increasing Elements](https://leetcode.com/problems/maximum-difference-between-increasing-elements/) · Easy · `one pass · running minimum` · 题单 · 常用数据结构 §0.1.1 基础
- [ ] [1679. Max Number of K-Sum Pairs](https://leetcode.com/problems/max-number-of-k-sum-pairs/) · Medium · `frequency map · pairing` · 题单 · 常用数据结构 §0.1.1 基础
- [ ] [1014. Best Sightseeing Pair](https://leetcode.com/problems/best-sightseeing-pair/) · Medium · `enumerate right, keep left` · 题单 · 常用数据结构 §0.1.1 基础
- [ ] [26. Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) · Easy · `in-place two pointers` · 题单 · 滑动窗口与双指针 §3.5 原地修改
- [ ] [27. Remove Element](https://leetcode.com/problems/remove-element/) · Easy · `in-place two pointers` · 题单 · 滑动窗口与双指针 §3.5 原地修改
- [ ] [283. Move Zeroes](https://leetcode.com/problems/move-zeroes/) · Easy · `two pointers · partition` · 题单 · 滑动窗口与双指针 §3.5 原地修改
- [ ] [189. Rotate Array](https://leetcode.com/problems/rotate-array/) · Medium · `reversal trick` · 题单 · 滑动窗口与双指针 §3.5 原地修改
- [ ] [448. Find All Numbers Disappeared in an Array](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/) · Easy · `in-place index marking` · 题单 · 滑动窗口与双指针 §3.5 原地修改
- [ ] [344. Reverse String](https://leetcode.com/problems/reverse-string/) · Easy · `opposite two pointers` · 题单 · 滑动窗口与双指针 §3.1 反转字符串
- [ ] [541. Reverse String II](https://leetcode.com/problems/reverse-string-ii/) · Easy · `chunked string reversal` · 题单 · 滑动窗口与双指针 §3.1 反转字符串
- [ ] [151. Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string/) · Medium · `string parsing · in-place reversal` · 题单 · 滑动窗口与双指针 §3.1 反转字符串

---

## 2. Sorting & Custom Comparators

**Goal:** Learn how comparison sorting, counting sorting, custom comparators, and quickselect actually work — not just how to call `sort()`.

**Study:** [题单 · 滑动窗口与双指针](https://leetcode.cn/discuss/post/3578981/ti-dan-hua-dong-chuang-kou-ding-chang-bu-rzz7/) · [题单 · 贪心与思维](https://leetcode.cn/discuss/post/3091107/fen-xiang-gun-ti-dan-tan-xin-ji-ben-tan-k58yb/) · [题单 · 链表、树与回溯](https://leetcode.cn/discuss/post/3142882/fen-xiang-gun-ti-dan-lian-biao-er-cha-sh-6srp/)

> **Note:** EndlessCheng has no dedicated sorting playlist, so three easy warm-ups (LC 1051, 1122, 1636) are added from LeetCode's sorting problem set; the rest are from his topic lists and solutions, including his quicksort/quickselect write-ups for LC 912 and 215.

- [ ] [912. Sort an Array](https://leetcode.com/problems/sort-an-array/) · Medium · `merge sort / quicksort` · 题单 · 链表、树与回溯 五、其他递归/分治
- [ ] [88. Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/) · Easy · `merge · two pointers from the back` · 题单 · 滑动窗口与双指针 §4.1 双指针
- [ ] [148. Sort List](https://leetcode.com/problems/sort-list/) · Medium · `merge sort on linked list` · 题单 · 链表、树与回溯 §1.9 分治
- [ ] [75. Sort Colors](https://leetcode.com/problems/sort-colors/) · Medium · `counting sort / three-way partition` · 题单 · 滑动窗口与双指针 §3.5 原地修改
- [ ] [1051. Height Checker](https://leetcode.com/problems/height-checker/) · Easy · `counting sort` · LeetCode sorting supplement
- [ ] [1122. Relative Sort Array](https://leetcode.com/problems/relative-sort-array/) · Easy · `counting sort · custom order` · LeetCode sorting supplement
- [ ] [1636. Sort Array by Increasing Frequency](https://leetcode.com/problems/sort-array-by-increasing-frequency/) · Easy · `custom comparator` · LeetCode sorting supplement
- [ ] [56. Merge Intervals](https://leetcode.com/problems/merge-intervals/) · Medium · `sort by start, then scan` · 题单 · 贪心与思维 §2.5 合并区间
- [ ] [179. Largest Number](https://leetcode.com/problems/largest-number/) · Medium · `custom comparator · a+b vs b+a` · 题单 · 贪心与思维 §1.7 交换论证法
- [ ] [215. Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) · Medium · `quickselect / heap` · 题单 · 链表、树与回溯 五、其他递归/分治

---

## 3. Two Pointers & Sliding Window

**Goal:** Recognize when a window or a pair of pointers can replace a nested loop, and learn the three sliding-window questions: longest, shortest, and number of subarrays.

**Study:** [基础算法精讲](https://space.bilibili.com/206214/channel/collectiondetail?sid=842776) · [题单 · 滑动窗口与双指针](https://leetcode.cn/discuss/post/3578981/ti-dan-hua-dong-chuang-kou-ding-chang-bu-rzz7/)

- [ ] [125. Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) · Easy · `opposite two pointers` · 基础算法精讲 · 相向双指针（二）
- [ ] [167. Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) · Medium · `opposite two pointers` · 基础算法精讲 · 相向双指针（一）
- [ ] [2824. Count Pairs Whose Sum is Less than Target](https://leetcode.com/problems/count-pairs-whose-sum-is-less-than-target/) · Easy · `sort + opposite two pointers` · 基础算法精讲 · 相向双指针（一）
- [ ] [15. 3Sum](https://leetcode.com/problems/3sum/) · Medium · `sort + opposite two pointers · dedupe` · 基础算法精讲 · 相向双指针（一）
- [ ] [611. Valid Triangle Number](https://leetcode.com/problems/valid-triangle-number/) · Medium · `sort + opposite two pointers` · 基础算法精讲 · 相向双指针（一）
- [ ] [11. Container With Most Water](https://leetcode.com/problems/container-with-most-water/) · Medium · `greedy two pointers` · 基础算法精讲 · 相向双指针（二）
- [ ] [42. Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) · Hard · `two pointers / prefix-suffix` · 基础算法精讲 · 相向双指针（二）
- [ ] [209. Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum/) · Medium · `sliding window · shortest` · 基础算法精讲 · 滑动窗口
- [ ] [3. Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) · Medium · `sliding window · longest` · 基础算法精讲 · 滑动窗口
- [ ] [713. Subarray Product Less Than K](https://leetcode.com/problems/subarray-product-less-than-k/) · Medium · `sliding window · counting` · 基础算法精讲 · 滑动窗口
- [ ] [3090. Maximum Length Substring With Two Occurrences](https://leetcode.com/problems/maximum-length-substring-with-two-occurrences/) · Easy · `sliding window · at most K frequency` · 基础算法精讲 · 滑动窗口
- [ ] [2958. Length of Longest Subarray With at Most K Frequency](https://leetcode.com/problems/length-of-longest-subarray-with-at-most-k-frequency/) · Medium · `sliding window · at most K frequency` · 基础算法精讲 · 滑动窗口
- [ ] [1004. Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii/) · Medium · `sliding window · at most K flips` · 基础算法精讲 · 滑动窗口
- [ ] [1456. Maximum Number of Vowels in a Substring of Given Length](https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/) · Medium · `fixed-size sliding window` · 题单 · 滑动窗口与双指针 §1.1 基础
- [ ] [567. Permutation in String](https://leetcode.com/problems/permutation-in-string/) · Medium · `fixed-size window + frequency diff` · 题单 · 滑动窗口与双指针 §1.2 进阶（选做）
- [ ] [438. Find All Anagrams in a String](https://leetcode.com/problems/find-all-anagrams-in-a-string/) · Medium · `fixed-size window + frequency diff` · 题单 · 滑动窗口与双指针 §2.4 其他（选做）
- [ ] [1658. Minimum Operations to Reduce X to Zero](https://leetcode.com/problems/minimum-operations-to-reduce-x-to-zero/) · Medium · `sliding window · complement` · 基础算法精讲 · 滑动窗口
- [ ] [76. Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) · Hard · `sliding window · shortest + frequency` · 基础算法精讲 · 滑动窗口

---

## 4. Binary Search

**Goal:** Write bug-free lower-bound/upper-bound searches, then learn to binary-search the answer when the array itself isn't sorted.

**Study:** [基础算法精讲](https://space.bilibili.com/206214/channel/collectiondetail?sid=842776) · [题单 · 二分算法](https://leetcode.cn/discuss/post/3579164/ti-dan-er-fen-suan-fa-er-fen-da-an-zui-x-3rqn/)

- [ ] [704. Binary Search](https://leetcode.com/problems/binary-search/) · Easy · `binary search template` · 题单 · 二分算法 §1.1 基础
- [ ] [35. Search Insert Position](https://leetcode.com/problems/search-insert-position/) · Easy · `lower bound` · 题单 · 二分算法 §1.1 基础
- [ ] [34. Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) · Medium · `lower bound + upper bound` · 基础算法精讲 · 二分查找
- [ ] [2529. Maximum Count of Positive Integer and Negative Integer](https://leetcode.com/problems/maximum-count-of-positive-integer-and-negative-integer/) · Easy · `binary search · lower bound` · 基础算法精讲 · 二分查找
- [ ] [162. Find Peak Element](https://leetcode.com/problems/find-peak-element/) · Medium · `binary search on slope` · 基础算法精讲 · 二分查找 - 变形
- [ ] [153. Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) · Medium · `rotated sorted array` · 基础算法精讲 · 二分查找 - 变形
- [ ] [33. Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) · Medium · `rotated sorted array` · 基础算法精讲 · 二分查找 - 变形
- [ ] [74. Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) · Medium · `binary search on a flattened matrix` · 基础算法精讲 · 二分查找 - 变形
- [ ] [875. Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) · Medium · `binary search on answer · minimize` · 基础算法精讲 · 二分查找
- [ ] [1011. Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) · Medium · `binary search on answer · minimize` · 题单 · 二分算法 §2.1 求最小
- [ ] [2187. Minimum Time to Complete Trips](https://leetcode.com/problems/minimum-time-to-complete-trips/) · Medium · `binary search on answer · minimize` · 基础算法精讲 · 二分查找
- [ ] [1552. Magnetic Force Between Two Balls](https://leetcode.com/problems/magnetic-force-between-two-balls/) · Medium · `binary search on answer · maximize minimum` · 题单 · 二分算法 §2.5 最大化最小值
- [ ] [2439. Minimize Maximum of Array](https://leetcode.com/problems/minimize-maximum-of-array/) · Medium · `binary search on answer · minimize maximum` · 基础算法精讲 · 二分查找
- [ ] [2517. Maximum Tastiness of Candy Basket](https://leetcode.com/problems/maximum-tastiness-of-candy-basket/) · Medium · `binary search on answer · maximize minimum` · 基础算法精讲 · 二分查找
- [ ] [1901. Find a Peak Element II](https://leetcode.com/problems/find-a-peak-element-ii/) · Medium · `2D peak · binary search` · 基础算法精讲 · 二分查找 - 变形
- [ ] [154. Find Minimum in Rotated Sorted Array II](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array-ii/) · Hard · `rotated sorted array · duplicates` · 基础算法精讲 · 二分查找 - 变形

---

## 5. Prefix Sums & Difference Arrays

**Goal:** Turn range sums into O(1) queries, combine prefix sums with hash maps, and use difference arrays for offline range updates.

**Study:** [题单 · 常用数据结构](https://leetcode.cn/discuss/post/3583665/fen-xiang-gun-ti-dan-chang-yong-shu-ju-j-bvmv/)

- [ ] [303. Range Sum Query - Immutable](https://leetcode.com/problems/range-sum-query-immutable/) · Easy · `static range sum · prefix sum` · 题单 · 常用数据结构 §1.1 基础
- [ ] [53. Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) · Medium · `prefix sum / Kadane` · 题单 · 常用数据结构 §1.1 基础
- [ ] [560. Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) · Medium · `prefix sum + hash map` · 题单 · 常用数据结构 §1.2 前缀和与哈希表
- [ ] [525. Contiguous Array](https://leetcode.com/problems/contiguous-array/) · Medium · `prefix sum + hash map · balance` · 题单 · 常用数据结构 §1.2 前缀和与哈希表
- [ ] [304. Range Sum Query 2D - Immutable](https://leetcode.com/problems/range-sum-query-2d-immutable/) · Medium · `2D prefix sum` · 题单 · 常用数据结构 §1.6 二维前缀和
- [ ] [1094. Car Pooling](https://leetcode.com/problems/car-pooling/) · Medium · `difference array` · 题单 · 常用数据结构 §2.1.1 基础
- [ ] [1109. Corporate Flight Bookings](https://leetcode.com/problems/corporate-flight-bookings/) · Medium · `difference array` · 题单 · 常用数据结构 §2.1.1 基础
- [ ] [2536. Increment Submatrices by One](https://leetcode.com/problems/increment-submatrices-by-one/) · Medium · `2D difference array` · 题单 · 常用数据结构 §2.2 二维差分

---

## 6. Linked Lists

**Goal:** Manipulate pointers without losing the rest of the list: dummy heads, reversal, fast/slow pointers, and deletion.

**Study:** [基础算法精讲](https://space.bilibili.com/206214/channel/collectiondetail?sid=842776) · [题单 · 链表、树与回溯](https://leetcode.cn/discuss/post/3142882/fen-xiang-gun-ti-dan-lian-biao-er-cha-sh-6srp/)

- [ ] [206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) · Easy · `reverse pointers` · 基础算法精讲 · 链表 - 反转系列
- [ ] [21. Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) · Easy · `merge two sorted lists` · 题单 · 链表、树与回溯 §1.8 合并链表
- [ ] [876. Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/) · Easy · `fast & slow pointers` · 基础算法精讲 · 链表 - 快慢指针
- [ ] [141. Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) · Easy · `fast & slow pointers · cycle` · 基础算法精讲 · 链表 - 快慢指针
- [ ] [142. Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/) · Medium · `fast & slow pointers · cycle entry` · 基础算法精讲 · 链表 - 快慢指针
- [ ] [160. Intersection of Two Linked Lists](https://leetcode.com/problems/intersection-of-two-linked-lists/) · Easy · `two pointers · align lengths` · 题单 · 链表、树与回溯 §1.7 双指针
- [ ] [203. Remove Linked List Elements](https://leetcode.com/problems/remove-linked-list-elements/) · Easy · `dummy head · delete nodes` · 基础算法精讲 · 链表 - 删除系列
- [ ] [19. Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) · Medium · `two pointers · gap N` · 基础算法精讲 · 链表 - 删除系列
- [ ] [92. Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii/) · Medium · `reverse a sublist` · 基础算法精讲 · 链表 - 反转系列
- [ ] [143. Reorder List](https://leetcode.com/problems/reorder-list/) · Medium · `middle + reverse + merge` · 基础算法精讲 · 链表 - 快慢指针
- [ ] [234. Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/) · Easy · `middle + reverse · compare` · 基础算法精讲 · 链表 - 快慢指针
- [ ] [25. Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/) · Hard · `reverse in groups of k` · 基础算法精讲 · 链表 - 反转系列

---

## 7. Stacks, Queues & Monotonic Structures

**Goal:** Use stacks and queues to model nesting, undo, and order; then add monotonic stacks/queues for next-greater and sliding-window extrema problems.

**Study:** [基础算法精讲](https://space.bilibili.com/206214/channel/collectiondetail?sid=842776) · [题单 · 常用数据结构](https://leetcode.cn/discuss/post/3583665/fen-xiang-gun-ti-dan-chang-yong-shu-ju-j-bvmv/) · [题单 · 单调栈](https://leetcode.cn/discuss/post/3579480/ti-dan-dan-diao-zhan-ju-xing-xi-lie-zi-d-u4hk/)

- [ ] [232. Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks/) · Easy · `two stacks · queue` · 题单 · 常用数据结构 §4.2 设计
- [ ] [225. Implement Stack using Queues](https://leetcode.com/problems/implement-stack-using-queues/) · Easy · `two queues · stack` · 题单 · 常用数据结构 §4.2 设计
- [ ] [20. Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) · Easy · `stack · matching brackets` · 题单 · 常用数据结构 §3.4 合法括号字符串（RBS）
- [ ] [1047. Remove All Adjacent Duplicates In String](https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string/) · Easy · `stack · adjacent removal` · 题单 · 常用数据结构 §3.3 邻项消除
- [ ] [844. Backspace String Compare](https://leetcode.com/problems/backspace-string-compare/) · Easy · `stack · backspace simulation` · 题单 · 常用数据结构 §3.1 基础
- [ ] [71. Simplify Path](https://leetcode.com/problems/simplify-path/) · Medium · `stack · path parsing` · 题单 · 常用数据结构 §3.1 基础
- [ ] [155. Min Stack](https://leetcode.com/problems/min-stack/) · Medium · `stack · track the minimum` · 题单 · 常用数据结构 §3.2 进阶
- [ ] [946. Validate Stack Sequences](https://leetcode.com/problems/validate-stack-sequences/) · Medium · `stack · simulation` · 题单 · 常用数据结构 §3.1 基础
- [ ] [150. Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/) · Medium · `stack · expression evaluation` · 题单 · 常用数据结构 §3.5 表达式解析
- [ ] [394. Decode String](https://leetcode.com/problems/decode-string/) · Medium · `stack · string decoding` · 题单 · 常用数据结构 §3.5 表达式解析
- [ ] [735. Asteroid Collision](https://leetcode.com/problems/asteroid-collision/) · Medium · `stack · collision simulation` · 题单 · 常用数据结构 §3.3 邻项消除
- [ ] [496. Next Greater Element I](https://leetcode.com/problems/next-greater-element-i/) · Easy · `monotonic stack · next greater` · 基础算法精讲 · 单调栈
- [ ] [739. Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) · Medium · `monotonic stack · next greater` · 基础算法精讲 · 单调栈
- [ ] [503. Next Greater Element II](https://leetcode.com/problems/next-greater-element-ii/) · Medium · `monotonic stack · circular array` · 基础算法精讲 · 单调栈
- [ ] [901. Online Stock Span](https://leetcode.com/problems/online-stock-span/) · Medium · `monotonic stack · online span` · 基础算法精讲 · 单调栈
- [ ] [239. Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) · Hard · `monotonic deque · window maximum` · 基础算法精讲 · 单调队列

---

## 8. Heaps / Priority Queues

**Goal:** Maintain a running minimum/maximum or the k best elements in O(log n) per operation.

**Study:** [题单 · 常用数据结构](https://leetcode.cn/discuss/post/3583665/fen-xiang-gun-ti-dan-chang-yong-shu-ju-j-bvmv/)

- [ ] [1046. Last Stone Weight](https://leetcode.com/problems/last-stone-weight/) · Easy · `max-heap` · 题单 · 常用数据结构 §5.1 基础
- [ ] [2558. Take Gifts From the Richest Pile](https://leetcode.com/problems/take-gifts-from-the-richest-pile/) · Easy · `max-heap` · 题单 · 常用数据结构 §5.1 基础
- [ ] [703. Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream/) · Easy · `min-heap · size k` · 题单 · 常用数据结构 §5.1 基础
- [ ] [2336. Smallest Number in Infinite Set](https://leetcode.com/problems/smallest-number-in-infinite-set/) · Medium · `min-heap + hash set` · 题单 · 常用数据结构 §5.1 基础
- [ ] [2530. Maximal Score After Applying K Operations](https://leetcode.com/problems/maximal-score-after-applying-k-operations/) · Medium · `max-heap · greedy` · 题单 · 常用数据结构 §5.1 基础
- [ ] [1962. Remove Stones to Minimize the Total](https://leetcode.com/problems/remove-stones-to-minimize-the-total/) · Medium · `max-heap · greedy` · 题单 · 常用数据结构 §5.1 基础
- [ ] [378. Kth Smallest Element in a Sorted Matrix](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/) · Medium · `min-heap · k-way merge` · 题单 · 常用数据结构 §5.3 第 K 小/大
- [ ] [23. Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) · Hard · `min-heap · k-way merge` · 题单 · 常用数据结构 §5.3 第 K 小/大

---

## 9. Binary Trees & BST

**Goal:** Build recursion fluency: traversal orders, divide-and-conquer on trees, BFS by level, BST ordering, and LCA.

**Study:** [基础算法精讲](https://space.bilibili.com/206214/channel/collectiondetail?sid=842776) · [题单 · 链表、树与回溯](https://leetcode.cn/discuss/post/3142882/fen-xiang-gun-ti-dan-lian-biao-er-cha-sh-6srp/)

- [ ] [104. Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) · Easy · `DFS · max depth` · 基础算法精讲 · 二叉树与递归 - 深入理解
- [ ] [111. Minimum Depth of Binary Tree](https://leetcode.com/problems/minimum-depth-of-binary-tree/) · Easy · `DFS · min depth` · 基础算法精讲 · 二叉树与递归 - 深入理解
- [ ] [100. Same Tree](https://leetcode.com/problems/same-tree/) · Easy · `DFS · compare structure` · 基础算法精讲 · 二叉树与递归 - 灵活运用
- [ ] [101. Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) · Easy · `DFS · mirror check` · 基础算法精讲 · 二叉树与递归 - 灵活运用
- [ ] [110. Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/) · Easy · `DFS · height balance` · 基础算法精讲 · 二叉树与递归 - 灵活运用
- [ ] [226. Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) · Easy · `DFS · invert` · 基础算法精讲 · 二叉树与递归 - 灵活运用
- [ ] [94. Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/) · Easy · `inorder traversal` · 题单 · 链表、树与回溯 §2.1 遍历二叉树
- [ ] [102. Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) · Medium · `BFS · level order` · 基础算法精讲 · 二叉树 - BFS
- [ ] [103. Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) · Medium · `BFS · zigzag order` · 基础算法精讲 · 二叉树 - BFS
- [ ] [199. Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) · Medium · `BFS / DFS · right side view` · 基础算法精讲 · 二叉树与递归 - 灵活运用
- [ ] [98. Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) · Medium · `BST · inorder property` · 基础算法精讲 · 二叉树与递归 - 前序/中序/后序
- [ ] [230. Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) · Medium · `BST · inorder` · 基础算法精讲 · 二叉树与递归 - 前序/中序/后序
- [ ] [235. Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) · Medium · `BST · LCA using ordering` · 基础算法精讲 · 二叉树与递归 - 最近公共祖先
- [ ] [236. Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) · Medium · `binary tree · LCA` · 基础算法精讲 · 二叉树与递归 - 最近公共祖先
- [ ] [105. Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) · Medium · `preorder + inorder reconstruction` · 基础算法精讲 · 二叉树与递归 - 前序/中序/后序
- [ ] [112. Path Sum](https://leetcode.com/problems/path-sum/) · Easy · `DFS · root-to-leaf path sum` · 基础算法精讲 · 二叉树与递归 - 深入理解
- [ ] [129. Sum Root to Leaf Numbers](https://leetcode.com/problems/sum-root-to-leaf-numbers/) · Medium · `DFS · carry path number` · 基础算法精讲 · 二叉树与递归 - 深入理解
- [ ] [543. Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) · Easy · `tree DP · diameter` · 基础算法精讲 · 树形 DP - 直径系列
- [ ] [124. Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) · Hard · `tree DP · max path sum` · 基础算法精讲 · 树形 DP - 直径系列
- [ ] [108. Convert Sorted Array to Binary Search Tree](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/) · Easy · `build balanced BST from sorted array` · 题单 · 链表、树与回溯 §2.10 创建二叉树

---

## 10. Recursion & Backtracking

**Goal:** Explore a decision tree systematically: choose, recurse, undo. Learn the subset, combination, and permutation templates.

**Study:** [基础算法精讲](https://space.bilibili.com/206214/channel/collectiondetail?sid=842776) · [题单 · 链表、树与回溯](https://leetcode.cn/discuss/post/3142882/fen-xiang-gun-ti-dan-lian-biao-er-cha-sh-6srp/)

- [ ] [1863. Sum of All Subset XOR Totals](https://leetcode.com/problems/sum-of-all-subset-xor-totals/) · Easy · `subset recursion · take / skip` · 题单 · 链表、树与回溯 §4.1 子集型回溯
- [ ] [78. Subsets](https://leetcode.com/problems/subsets/) · Medium · `subset backtracking` · 基础算法精讲 · 回溯 - 子集型
- [ ] [17. Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) · Medium · `backtracking · phone digits` · 基础算法精讲 · 回溯 - 子集型
- [ ] [131. Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/) · Medium · `backtracking · palindrome partitions` · 基础算法精讲 · 回溯 - 子集型
- [ ] [77. Combinations](https://leetcode.com/problems/combinations/) · Medium · `combination backtracking` · 基础算法精讲 · 回溯 - 组合型与剪枝
- [ ] [216. Combination Sum III](https://leetcode.com/problems/combination-sum-iii/) · Medium · `combination sum · pruning` · 基础算法精讲 · 回溯 - 组合型与剪枝
- [ ] [39. Combination Sum](https://leetcode.com/problems/combination-sum/) · Medium · `combination sum · reuse` · 基础算法精讲 · 回溯 - 组合型与剪枝
- [ ] [22. Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) · Medium · `backtracking · parentheses states` · 基础算法精讲 · 回溯 - 组合型与剪枝
- [ ] [93. Restore IP Addresses](https://leetcode.com/problems/restore-ip-addresses/) · Medium · `backtracking · string partitions` · 基础算法精讲 · 回溯 - 组合型与剪枝
- [ ] [46. Permutations](https://leetcode.com/problems/permutations/) · Medium · `permutation backtracking` · 基础算法精讲 · 回溯 - 排列型
- [ ] [51. N-Queens](https://leetcode.com/problems/n-queens/) · Hard · `permutation backtracking · pruning` · 基础算法精讲 · 回溯 - 排列型
- [ ] [79. Word Search](https://leetcode.com/problems/word-search/) · Medium · `grid backtracking` · 题单 · 链表、树与回溯 §4.6 搜索

---

## 11. Greedy & Interval Problems

**Goal:** Make the locally best choice and justify it; focus on sorting-based pairing and classic interval scheduling patterns.

**Study:** [题单 · 贪心与思维](https://leetcode.cn/discuss/post/3091107/fen-xiang-gun-ti-dan-tan-xin-ji-ben-tan-k58yb/)

- [ ] [455. Assign Cookies](https://leetcode.com/problems/assign-cookies/) · Easy · `sort + two pointers · pair` · 题单 · 贪心与思维 §1.3 双序列配对
- [ ] [561. Array Partition](https://leetcode.com/problems/array-partition/) · Easy · `sort + pair adjacent` · 题单 · 贪心与思维 §1.2 单序列配对
- [ ] [860. Lemonade Change](https://leetcode.com/problems/lemonade-change/) · Easy · `greedy simulation` · 题单 · 贪心与思维 §5.8 分类讨论
- [ ] [1005. Maximize Sum Of Array After K Negations](https://leetcode.com/problems/maximize-sum-of-array-after-k-negations/) · Easy · `greedy from smallest` · 题单 · 贪心与思维 §1.1 从最小/最大开始贪心
- [ ] [881. Boats to Save People](https://leetcode.com/problems/boats-to-save-people/) · Medium · `sort + two pointers` · 题单 · 贪心与思维 §1.2 单序列配对
- [ ] [55. Jump Game](https://leetcode.com/problems/jump-game/) · Medium · `farthest reach` · 题单 · 贪心与思维 §2.5 合并区间
- [ ] [45. Jump Game II](https://leetcode.com/problems/jump-game-ii/) · Medium · `interval covering · greedy layers` · 题单 · 贪心与思维 §2.1 区间覆盖
- [ ] [435. Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) · Medium · `sort by end · earliest finish` · 题单 · 贪心与思维 §2.4 不相交区间
- [ ] [452. Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/) · Medium · `interval stabbing` · 题单 · 贪心与思维 §2.3 区间选点
- [ ] [57. Insert Interval](https://leetcode.com/problems/insert-interval/) · Medium · `insert and merge intervals` · 题单 · 贪心与思维 §2.5 合并区间
- [ ] [763. Partition Labels](https://leetcode.com/problems/partition-labels/) · Medium · `partition labels · last occurrence` · 题单 · 贪心与思维 §2.5 合并区间
- [ ] [134. Gas Station](https://leetcode.com/problems/gas-station/) · Medium · `running balance · reset` · 题单 · 贪心与思维 八、其他
- [ ] [621. Task Scheduler](https://leetcode.com/problems/task-scheduler/) · Medium · `greedy + heap / math` · 题单 · 贪心与思维 §1.8 相邻不同
- [ ] [1024. Video Stitching](https://leetcode.com/problems/video-stitching/) · Medium · `interval covering` · 题单 · 贪心与思维 §2.1 区间覆盖

---

## 12. Bit Manipulation

**Goal:** Learn the handful of bit tricks that show up constantly: XOR cancellation, `n & (n - 1)`, shifts, and masks.

**Study:** [题单 · 位运算](https://leetcode.cn/discuss/post/3580371/fen-xiang-gun-ti-dan-wei-yun-suan-ji-chu-nth4/)

- [ ] [136. Single Number](https://leetcode.com/problems/single-number/) · Easy · `XOR cancellation` · 题单 · 位运算 九、其他
- [ ] [191. Number of 1 Bits](https://leetcode.com/problems/number-of-1-bits/) · Easy · `bit count · n & (n - 1)` · 题单 · 位运算 一、基础题
- [ ] [338. Counting Bits](https://leetcode.com/problems/counting-bits/) · Easy · `DP on bits` · 题单 · 位运算 一、基础题
- [ ] [461. Hamming Distance](https://leetcode.com/problems/hamming-distance/) · Easy · `XOR + popcount` · 题单 · 位运算 一、基础题
- [ ] [260. Single Number III](https://leetcode.com/problems/single-number-iii/) · Medium · `XOR + lowest set bit` · 题单 · 位运算 九、其他
- [ ] [201. Bitwise AND of Numbers Range](https://leetcode.com/problems/bitwise-and-of-numbers-range/) · Medium · `common binary prefix` · 题单 · 位运算 九、其他

---

## 13. Graph Basics: Grids, Traversal, Topological Sort & Union-Find

**Goal:** Traverse grids and adjacency lists, find connected components, run multi-source BFS, topologically sort a DAG, and use union-find.

**Study:** [题单 · 网格图](https://leetcode.cn/discuss/post/3580195/fen-xiang-gun-ti-dan-wang-ge-tu-dfsbfszo-l3pa/) · [题单 · 图论算法](https://leetcode.cn/discuss/post/3581143/fen-xiang-gun-ti-dan-tu-lun-suan-fa-dfsb-qyux/) · [题单 · 常用数据结构](https://leetcode.cn/discuss/post/3583665/fen-xiang-gun-ti-dan-chang-yong-shu-ju-j-bvmv/)

- [ ] [733. Flood Fill](https://leetcode.com/problems/flood-fill/) · Easy · `grid DFS/BFS` · 题单 · 网格图 一、网格图 DFS
- [ ] [463. Island Perimeter](https://leetcode.com/problems/island-perimeter/) · Easy · `grid DFS · perimeter` · 题单 · 网格图 一、网格图 DFS
- [ ] [200. Number of Islands](https://leetcode.com/problems/number-of-islands/) · Medium · `grid DFS/BFS · components` · 题单 · 网格图 一、网格图 DFS
- [ ] [695. Max Area of Island](https://leetcode.com/problems/max-area-of-island/) · Medium · `grid DFS · component area` · 题单 · 网格图 一、网格图 DFS
- [ ] [994. Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) · Medium · `multi-source BFS` · 题单 · 网格图 二、网格图 BFS
- [ ] [542. 01 Matrix](https://leetcode.com/problems/01-matrix/) · Medium · `multi-source BFS` · 题单 · 网格图 二、网格图 BFS
- [ ] [1091. Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/) · Medium · `BFS · shortest path` · 题单 · 网格图 二、网格图 BFS
- [ ] [1971. Find if Path Exists in Graph](https://leetcode.com/problems/find-if-path-exists-in-graph/) · Easy · `graph DFS/BFS` · 题单 · 图论算法 §1.1 深度优先搜索（DFS）
- [ ] [547. Number of Provinces](https://leetcode.com/problems/number-of-provinces/) · Medium · `connected components` · 题单 · 图论算法 §1.1 深度优先搜索（DFS）
- [ ] [797. All Paths From Source to Target](https://leetcode.com/problems/all-paths-from-source-to-target/) · Medium · `DFS + backtracking` · 题单 · 图论算法 §1.1 深度优先搜索（DFS）
- [ ] [841. Keys and Rooms](https://leetcode.com/problems/keys-and-rooms/) · Medium · `DFS/BFS · reachability` · 题单 · 图论算法 §1.1 深度优先搜索（DFS）
- [ ] [207. Course Schedule](https://leetcode.com/problems/course-schedule/) · Medium · `cycle detection / topological sort` · 题单 · 图论算法 §1.1 深度优先搜索（DFS）
- [ ] [210. Course Schedule II](https://leetcode.com/problems/course-schedule-ii/) · Medium · `topological sort · Kahn's algorithm` · 题单 · 图论算法 §2.1 拓扑排序
- [ ] [684. Redundant Connection](https://leetcode.com/problems/redundant-connection/) · Medium · `union-find · cycle detection` · 题单 · 常用数据结构 §7.1 基础
- [ ] [990. Satisfiability of Equality Equations](https://leetcode.com/problems/satisfiability-of-equality-equations/) · Medium · `union-find · equations` · 题单 · 常用数据结构 §7.1 基础
- [ ] [721. Accounts Merge](https://leetcode.com/problems/accounts-merge/) · Medium · `union-find + sort` · 题单 · 常用数据结构 §7.1 基础

---

## 14. Dynamic Programming

**Goal:** Go from memoized recursion to bottom-up tables: 1D DP, grid DP, knapsack, LCS, LIS, stock state machines, and interval DP.

**Study:** [基础算法精讲](https://space.bilibili.com/206214/channel/collectiondetail?sid=842776) · [题单 · 动态规划](https://leetcode.cn/discuss/post/3581838/fen-xiang-gun-ti-dan-dong-tai-gui-hua-ru-007o/)

> **Note:** This is a starter set, not the whole DP mountain. EndlessCheng's guide recommends doing about 100 DP problems (roughly difficulty ≤ 1700, expanding to ≤ 2000) before DP feels comfortable; continue with his DP list after these 24.

- [ ] [70. Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) · Easy · `1D DP · recurrence` · 基础算法精讲 · 动态规划 - 从记忆化搜索到递推
- [ ] [746. Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) · Easy · `1D DP · recurrence` · 基础算法精讲 · 动态规划 - 从记忆化搜索到递推
- [ ] [198. House Robber](https://leetcode.com/problems/house-robber/) · Medium · `memoization → tabulation` · 基础算法精讲 · 动态规划 - 从记忆化搜索到递推
- [ ] [213. House Robber II](https://leetcode.com/problems/house-robber-ii/) · Medium · `circular DP` · 基础算法精讲 · 动态规划 - 从记忆化搜索到递推
- [ ] [64. Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/) · Medium · `grid DP` · 基础算法精讲 · 动态规划 - 从记忆化搜索到递推
- [ ] [62. Unique Paths](https://leetcode.com/problems/unique-paths/) · Medium · `grid DP` · 题单 · 动态规划 §2.1 基础
- [ ] [63. Unique Paths II](https://leetcode.com/problems/unique-paths-ii/) · Medium · `grid DP with obstacles` · 题单 · 动态规划 §2.1 基础
- [ ] [152. Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/) · Medium · `track min & max product` · 题单 · 动态规划 §1.3 最大子数组和（最大子段和）
- [ ] [494. Target Sum](https://leetcode.com/problems/target-sum/) · Medium · `0-1 knapsack` · 基础算法精讲 · 0-1 背包 / 完全背包
- [ ] [416. Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) · Medium · `0-1 knapsack · subset sum` · 基础算法精讲 · 0-1 背包 / 完全背包
- [ ] [322. Coin Change](https://leetcode.com/problems/coin-change/) · Medium · `unbounded knapsack · fewest coins` · 基础算法精讲 · 0-1 背包 / 完全背包
- [ ] [518. Coin Change II](https://leetcode.com/problems/coin-change-ii/) · Medium · `unbounded knapsack · number of ways` · 基础算法精讲 · 0-1 背包 / 完全背包
- [ ] [279. Perfect Squares](https://leetcode.com/problems/perfect-squares/) · Medium · `unbounded knapsack · perfect squares` · 基础算法精讲 · 0-1 背包 / 完全背包
- [ ] [139. Word Break](https://leetcode.com/problems/word-break/) · Medium · `partition DP · word break` · 题单 · 动态规划 §5.1 判定能否划分
- [ ] [1143. Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) · Medium · `2D DP · LCS` · 基础算法精讲 · 最长公共子序列 LCS
- [ ] [72. Edit Distance](https://leetcode.com/problems/edit-distance/) · Medium · `2D DP · edit distance` · 基础算法精讲 · 最长公共子序列 LCS
- [ ] [300. Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) · Medium · `LIS · O(n^2) DP → O(n log n)` · 基础算法精讲 · 最长递增子序列 LIS
- [ ] [122. Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/) · Medium · `state-machine DP · unlimited transactions` · 基础算法精讲 · 状态机 DP - 买卖股票系列
- [ ] [309. Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) · Medium · `state-machine DP · cooldown` · 基础算法精讲 · 状态机 DP - 买卖股票系列
- [ ] [714. Best Time to Buy and Sell Stock with Transaction Fee](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/) · Medium · `state-machine DP · transaction fee` · 基础算法精讲 · 状态机 DP - 买卖股票系列
- [ ] [188. Best Time to Buy and Sell Stock IV](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iv/) · Hard · `state-machine DP · k transactions` · 基础算法精讲 · 状态机 DP - 买卖股票系列
- [ ] [516. Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/) · Medium · `interval DP · LPS` · 基础算法精讲 · 区间 DP
- [ ] [1039. Minimum Score Triangulation of Polygon](https://leetcode.com/problems/minimum-score-triangulation-of-polygon/) · Medium · `interval DP · polygon triangulation` · 基础算法精讲 · 区间 DP
- [ ] [1547. Minimum Cost to Cut a Stick](https://leetcode.com/problems/minimum-cost-to-cut-a-stick/) · Hard · `interval DP · cut stick` · 基础算法精讲 · 区间 DP

---

## Optional Stretch (27 problems)

Do these after the core, or whenever a topic already feels easy. They are harder variants and useful next-step data structures/algos from the same EndlessCheng topic lists — still no Premium-only problems.

### S1. Pointers, Windows, Binary Search, Monotonic Stack & Difference Arrays (6 problems)

- [ ] [16. 3Sum Closest](https://leetcode.com/problems/3sum-closest/) · Medium · `sort + opposite two pointers` · 基础算法精讲 · 相向双指针（一）
- [ ] [2302. Count Subarrays With Score Less Than K](https://leetcode.com/problems/count-subarrays-with-score-less-than-k/) · Hard · `sliding window · counting subarrays` · 基础算法精讲 · 滑动窗口
- [ ] [2563. Count the Number of Fair Pairs](https://leetcode.com/problems/count-the-number-of-fair-pairs/) · Medium · `sort + binary search` · 基础算法精讲 · 二分查找
- [ ] [84. Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) · Hard · `monotonic stack · largest rectangle` · 基础算法精讲 · 单调栈
- [ ] [85. Maximal Rectangle](https://leetcode.com/problems/maximal-rectangle/) · Hard · `monotonic stack + DP` · 基础算法精讲 · 单调栈
- [ ] [2381. Shifting Letters II](https://leetcode.com/problems/shifting-letters-ii/) · Medium · `difference array + prefix sum` · 题单 · 常用数据结构 §2.1.2 进阶

### S2. Linked Lists, Trees, Backtracking, Greedy, Heaps & Data Structures (12 problems)

- [ ] [138. Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/) · Medium · `hash map + interleaving / recursion` · 题单 · 链表、树与回溯 §1.11 其他
- [ ] [297. Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) · Hard · `tree serialization + BFS/DFS design` · 题单 · 链表、树与回溯 §2.16 其他
- [ ] [52. N-Queens II](https://leetcode.com/problems/n-queens-ii/) · Hard · `permutation backtracking · counting` · 题单 · 链表、树与回溯 §4.4 排列型回溯
- [ ] [90. Subsets II](https://leetcode.com/problems/subsets-ii/) · Medium · `backtracking with duplicates` · 题单 · 链表、树与回溯 §4.5 有重复元素的回溯
- [ ] [135. Candy](https://leetcode.com/problems/candy/) · Hard · `two passes · greedy` · 题单 · 贪心与思维 §5.6 两次扫描
- [ ] [406. Queue Reconstruction by Height](https://leetcode.com/problems/queue-reconstruction-by-height/) · Medium · `sort + insert by position` · 题单 · 贪心与思维 六、构造题
- [ ] [767. Reorganize String](https://leetcode.com/problems/reorganize-string/) · Medium · `greedy + max-heap` · 题单 · 贪心与思维 §1.8 相邻不同
- [ ] [2406. Divide Intervals Into Minimum Number of Groups](https://leetcode.com/problems/divide-intervals-into-minimum-number-of-groups/) · Medium · `min-heap / greedy · interval grouping` · 题单 · 贪心与思维 §2.2 区间分组
- [ ] [295. Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) · Hard · `two heaps · median maintenance` · 题单 · 常用数据结构 §5.7 对顶堆（动态第 K 小/大）
- [ ] [208. Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) · Medium · `trie` · 题单 · 常用数据结构 §6.1 基础
- [ ] [146. LRU Cache](https://leetcode.com/problems/lru-cache/) · Medium · `hash map + doubly linked list` · 题单 · 常用数据结构 编程能力强化训练 · Part B
- [ ] [137. Single Number II](https://leetcode.com/problems/single-number-ii/) · Medium · `bit count per position` · 题单 · 位运算 九、其他

### S3. Graphs (5 problems)

- [ ] [127. Word Ladder](https://leetcode.com/problems/word-ladder/) · Hard · `BFS on implicit graph · shortest path` · 题单 · 图论算法 §1.3 图论建模 + BFS 最短路
- [ ] [802. Find Eventual Safe States](https://leetcode.com/problems/find-eventual-safe-states/) · Medium · `topological sort / DFS states` · 题单 · 图论算法 §2.1 拓扑排序
- [ ] [743. Network Delay Time](https://leetcode.com/problems/network-delay-time/) · Medium · `Dijkstra` · 题单 · 图论算法 §3.1 单源最短路：Dijkstra 算法
- [ ] [1584. Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/) · Medium · `minimum spanning tree · Prim/Kruskal` · 题单 · 图论算法 四、最小生成树
- [ ] [947. Most Stones Removed with Same Row or Column](https://leetcode.com/problems/most-stones-removed-with-same-row-or-column/) · Medium · `union-find on rows & columns` · 题单 · 常用数据结构 §7.3 中介并查集

### S4. Dynamic Programming (4 problems)

- [ ] [337. House Robber III](https://leetcode.com/problems/house-robber-iii/) · Medium · `tree DP · take / skip` · 基础算法精讲 · 树形 DP - 最大独立集
- [ ] [312. Burst Balloons](https://leetcode.com/problems/burst-balloons/) · Hard · `interval DP · last balloon` · 题单 · 动态规划 §8.2 区间 DP
- [ ] [123. Best Time to Buy and Sell Stock III](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iii/) · Hard · `state-machine DP · at most 2 transactions` · 题单 · 动态规划 §6.1 买卖股票
- [ ] [354. Russian Doll Envelopes](https://leetcode.com/problems/russian-doll-envelopes/) · Hard · `sort + LIS + binary search` · 基础算法精讲 · 最长递增子序列 LIS

---

## What's next

- **Do not stop DP at 24.** EndlessCheng's guide recommends roughly 100 DP problems before DP feels comfortable. Continue with the remaining sections of his [动态规划 topic list](https://leetcode.cn/discuss/post/3581838/fen-xiang-gun-ti-dan-dong-tai-gui-hua-ru-007o/) — more grid DP, partition DP, state-machine DP, tree DP, and later interval/knapsack variants.
- **Second pass:** re-solve the problems you marked 🔴 (needed editorial) in `dsa-log.md` after a week or two, without looking at the editorial.
- **Random practice:** once the core is done, occasionally solve untagged problems at your level (Method B in [如何科学刷题？](https://leetcode.cn/discuss/post/3141566/ru-he-ke-xue-shua-ti-by-endlesscheng-q3yd/)) to practise identifying the pattern on your own.
- **Keep going:** the full topic lists continue with advanced binary search, tries, more graph algorithms (Dijkstra, MST), tree DP, grid/bitmask DP, and more. Pick the next topic from EndlessCheng's [full list](https://leetcode.cn/discuss/post/3141566/ru-he-ke-xue-shua-ti-by-endlesscheng-q3yd/) when you are ready.
