# Interview Patterns & Problem-Solving Framework 🎯

Master the most common coding interview patterns and develop a systematic approach to tackle any problem efficiently during technical interviews.

## 🧠 Core Problem-Solving Framework

### 📁 Directory Structure
```
24-interview-patterns/
├── pattern-guides/           # Detailed explanation of each pattern
├── problem-sets/            # Curated problems by pattern
├── solution-templates/      # Code templates for each pattern  
├── complexity-analysis/     # Time/space analysis guides
├── debugging-techniques/    # Common bugs and fixes
├── interview-simulation/    # Mock interview scenarios
└── behavioral-technical/    # Technical behavioral questions
```

## 🎯 The UMPIRE Method

### **U**nderstand the Problem
1. **Read carefully** - Don't rush through the problem statement
2. **Ask clarifying questions** - Edge cases, constraints, input format
3. **Restate the problem** - In your own words to confirm understanding
4. **Identify inputs and outputs** - What goes in, what comes out

### **M**atch with Patterns
1. **Recognize the pattern** - Which of the common patterns applies?
2. **Recall similar problems** - Have you solved something like this before?
3. **Choose the approach** - Which algorithm or data structure fits best?

### **P**lan the Algorithm
1. **High-level approach** - Outline the solution steps
2. **Consider edge cases** - Empty input, single element, duplicates
3. **Estimate complexity** - Will this solution work within constraints?
4. **Walk through examples** - Trace through with given examples

### **I**mplement the Solution
1. **Start with clean structure** - Function signature, variable names
2. **Write readable code** - Clear logic, good variable names
3. **Handle edge cases** - Validate inputs, boundary conditions
4. **Add comments** - Explain complex logic

### **R**eview and Test
1. **Trace through examples** - Walk through provided test cases
2. **Consider edge cases** - Test boundary conditions
3. **Check for bugs** - Off-by-one errors, null pointers
4. **Optimize if needed** - Can you improve time/space complexity?

### **E**valuate and Optimize
1. **Analyze complexity** - State time and space complexity clearly
2. **Discuss trade-offs** - Why this approach over alternatives?
3. **Suggest improvements** - How could this be optimized further?
4. **Real-world considerations** - How would this scale in production?

## 🔄 Top 14 Interview Patterns

### 1. Sliding Window Pattern
**When to use**: Subarray/substring problems with contiguous elements
**Time Complexity**: Usually O(n)
**Space Complexity**: Usually O(1) to O(k)

**Problems**:
- Maximum sum subarray of size k
- Longest substring without repeating characters
- Minimum window substring
- Permutation in string

**Template**:
```cpp
int slidingWindow(vector<int>& arr, int k) {
    int left = 0, right = 0;
    // Initialize window state
    
    while (right < arr.size()) {
        // Expand window by including arr[right]
        
        if (window_condition_met) {
            // Process current window
        }
        
        while (need_to_shrink_window) {
            // Shrink window from left
            left++;
        }
        
        right++;
    }
    return result;
}
```

### 2. Two Pointers Pattern
**When to use**: Searching pairs, comparing elements from both ends
**Time Complexity**: Usually O(n)
**Space Complexity**: Usually O(1)

**Problems**:
- Two sum in sorted array
- Three sum
- Container with most water
- Trapping rain water

**Template**:
```cpp
vector<int> twoPointers(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    
    while (left < right) {
        int sum = arr[left] + arr[right];
        
        if (sum == target) {
            return {left, right};
        } else if (sum < target) {
            left++;
        } else {
            right--;
        }
    }
    return {};
}
```

### 3. Fast & Slow Pointers (Floyd's Cycle Detection)
**When to use**: Cycle detection, finding middle element
**Time Complexity**: Usually O(n)
**Space Complexity**: Usually O(1)

**Problems**:
- Linked list cycle detection
- Finding middle of linked list
- Happy number
- Palindrome linked list

**Template**:
```cpp
bool hasCycle(ListNode* head) {
    if (!head || !head->next) return false;
    
    ListNode* slow = head;
    ListNode* fast = head->next;
    
    while (slow != fast) {
        if (!fast || !fast->next) return false;
        slow = slow->next;
        fast = fast->next->next;
    }
    
    return true;
}
```

### 4. Merge Intervals Pattern
**When to use**: Overlapping intervals, scheduling problems
**Time Complexity**: Usually O(n log n) due to sorting
**Space Complexity**: Usually O(n)

**Problems**:
- Merge intervals
- Insert interval
- Meeting rooms
- Minimum number of platforms

**Template**:
```cpp
vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
    if (intervals.empty()) return {};
    
    sort(intervals.begin(), intervals.end());
    vector<vector<int>> merged;
    
    for (auto& interval : intervals) {
        if (merged.empty() || merged.back()[1] < interval[0]) {
            merged.push_back(interval);
        } else {
            merged.back()[1] = max(merged.back()[1], interval[1]);
        }
    }
    
    return merged;
}
```

### 5. Cyclic Sort Pattern
**When to use**: Array contains numbers in given range
**Time Complexity**: O(n)
**Space Complexity**: O(1)

**Problems**:
- Find missing number
- Find duplicate number
- Find all missing numbers
- First missing positive

**Template**:
```cpp
void cyclicSort(vector<int>& nums) {
    int i = 0;
    while (i < nums.size()) {
        int correctIndex = nums[i] - 1;
        if (nums[i] != nums[correctIndex]) {
            swap(nums[i], nums[correctIndex]);
        } else {
            i++;
        }
    }
}
```

### 6. Tree Traversal Patterns
**When to use**: Any tree/graph problem
**Time Complexity**: O(n) where n is number of nodes
**Space Complexity**: O(h) where h is height of tree

**DFS Templates**:
```cpp
// Preorder (Root, Left, Right)
void preorder(TreeNode* root) {
    if (!root) return;
    process(root);
    preorder(root->left);
    preorder(root->right);
}

// Inorder (Left, Root, Right)
void inorder(TreeNode* root) {
    if (!root) return;
    inorder(root->left);
    process(root);
    inorder(root->right);
}

// Postorder (Left, Right, Root)
void postorder(TreeNode* root) {
    if (!root) return;
    postorder(root->left);
    postorder(root->right);
    process(root);
}
```

**BFS Template**:
```cpp
vector<vector<int>> levelOrder(TreeNode* root) {
    if (!root) return {};
    
    vector<vector<int>> result;
    queue<TreeNode*> q;
    q.push(root);
    
    while (!q.empty()) {
        int levelSize = q.size();
        vector<int> currentLevel;
        
        for (int i = 0; i < levelSize; i++) {
            TreeNode* node = q.front();
            q.pop();
            
            currentLevel.push_back(node->val);
            
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
        
        result.push_back(currentLevel);
    }
    
    return result;
}
```

### 7. Backtracking Pattern
**When to use**: Finding all solutions, combinatorial problems
**Time Complexity**: Often exponential
**Space Complexity**: O(depth of recursion)

**Problems**:
- Generate parentheses
- Letter combinations of phone number
- Subsets/combinations/permutations
- N-Queens problem

**Template**:
```cpp
void backtrack(vector<int>& current, vector<vector<int>>& result, 
               /* other parameters */) {
    // Base case - found valid solution
    if (isValidSolution(current)) {
        result.push_back(current);
        return;
    }
    
    // Try all possible choices
    for (int choice : getAllChoices()) {
        // Make choice
        current.push_back(choice);
        
        // Recurse
        if (isValidChoice(choice)) {
            backtrack(current, result /* other params */);
        }
        
        // Undo choice (backtrack)
        current.pop_back();
    }
}
```

### 8. Binary Search Pattern
**When to use**: Searching in sorted array, finding boundaries
**Time Complexity**: O(log n)
**Space Complexity**: O(1)

**Problems**:
- Search in sorted array
- Find first/last occurrence
- Search in rotated sorted array
- Peak element

**Template**:
```cpp
int binarySearch(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    return -1; // Not found
}
```

## 🎯 Problem Classification Framework

### By Data Structure:
- **Array/String**: Two pointers, sliding window, sorting
- **Linked List**: Fast/slow pointers, reversing, merging
- **Tree/Graph**: DFS, BFS, traversal variations
- **Stack/Queue**: Expression evaluation, BFS, monotonic stack
- **Heap**: Top K elements, merge operations
- **Hash Map**: Frequency counting, fast lookups

### By Algorithm Type:
- **Greedy**: Local optimal choices
- **Dynamic Programming**: Optimal substructure
- **Divide & Conquer**: Breaking down problems
- **Backtracking**: Exploring all possibilities
- **Graph Algorithms**: Shortest path, connectivity

### By Problem Domain:
- **Math**: Number theory, geometry, probability
- **String**: Pattern matching, parsing, manipulation
- **Simulation**: Following given rules/processes
- **Design**: Implementing data structures/systems

## 💡 Common Mistake Patterns & Solutions

### 1. Off-by-One Errors
- **Problem**: Incorrect loop bounds, array indexing
- **Solution**: Trace through examples, use inclusive vs exclusive bounds carefully
- **Prevention**: Clear variable naming, consistent conventions

### 2. Null Pointer/Empty Input
- **Problem**: Not handling edge cases
- **Solution**: Always check for null/empty before processing
- **Prevention**: Start with edge case handling

### 3. Integer Overflow
- **Problem**: Results exceed integer limits
- **Solution**: Use long long, check bounds before operations
- **Prevention**: Understand constraint limits

### 4. Stack Overflow
- **Problem**: Too deep recursion
- **Solution**: Convert to iterative or increase stack size
- **Prevention**: Analyze recursion depth vs input size

## 📊 Time/Space Complexity Cheat Sheet

### Common Time Complexities:
- **O(1)**: Hash table lookup, array access
- **O(log n)**: Binary search, balanced tree operations
- **O(n)**: Linear scan, hash table traversal
- **O(n log n)**: Merge sort, heap operations
- **O(n²)**: Bubble sort, naive nested loops
- **O(2ⁿ)**: Generate all subsets, naive recursion

### Space Complexity Analysis:
- **Input Space**: Usually not counted
- **Auxiliary Space**: Extra space used by algorithm
- **Recursion Stack**: Depth of recursive calls
- **Data Structures**: Additional arrays, hash maps, etc.

## 🎯 Interview Day Strategy

### Before the Interview:
- [ ] Review common patterns (1-2 hours before)
- [ ] Practice explaining thought process aloud
- [ ] Prepare questions about the role/company
- [ ] Set up coding environment and test it

### During the Interview:
1. **Listen carefully** to the problem statement
2. **Ask clarifying questions** before coding
3. **Think out loud** - share your thought process
4. **Start with brute force** if optimal solution isn't obvious
5. **Code incrementally** - test small parts first
6. **Communicate trade-offs** - explain your decisions

### After Coding:
1. **Walk through examples** with your code
2. **Test edge cases** systematically
3. **Analyze complexity** clearly
4. **Suggest optimizations** if time permits
5. **Ask follow-up questions** about the problem

---

**Key Insight**: Interviews are not just about getting the right answer, but demonstrating your problem-solving process, communication skills, and ability to work under pressure. Practice these patterns until they become second nature!