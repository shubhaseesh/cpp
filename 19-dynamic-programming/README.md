# Dynamic Programming Mastery 🧠

Complete guide to mastering Dynamic Programming - from basic concepts to advanced optimization techniques used in competitive programming and technical interviews.

## 🎯 Learning Progression

### 📁 Directory Structure
```
19-dynamic-programming/
├── 01-fundamentals/          # Basic DP concepts
├── 02-classic-patterns/      # Essential DP patterns
├── 03-advanced-patterns/     # Complex DP techniques  
├── 04-optimization/          # Space/time optimizations
├── 05-interview-problems/    # Common interview questions
├── 06-competitive-dp/        # Contest-level problems
├── 07-real-world/           # Practical applications
└── 08-exercises/            # Practice problem sets
```

## 📚 Learning Path

### Phase 1: Fundamentals (Week 1-2)
**Folder: `01-fundamentals/`**

#### Core Concepts:
- **What is Dynamic Programming?**
  - Overlapping subproblems
  - Optimal substructure
  - Memoization vs Tabulation

- **When to Use DP?**
  - Recognition patterns
  - Problem analysis framework
  - DP vs Greedy vs Divide & Conquer

- **Implementation Approaches:**
  - Top-down (Memoization)
  - Bottom-up (Tabulation)
  - Space optimization techniques

#### Practice Problems:
- Fibonacci sequence (multiple approaches)
- Climbing stairs
- House robber (basic)
- Maximum subarray sum

### Phase 2: Classic Patterns (Week 3-6)
**Folder: `02-classic-patterns/`**

#### Pattern Categories:

1. **Linear DP**
   - Fibonacci-type sequences
   - House robber variations
   - Paint house problems
   - Decode ways

2. **Grid DP**
   - Unique paths
   - Minimum path sum
   - Dungeon game
   - Cherry pickup

3. **Subsequence DP**
   - Longest Common Subsequence (LCS)
   - Longest Increasing Subsequence (LIS)
   - Edit distance
   - Distinct subsequences

4. **Knapsack Problems**
   - 0/1 Knapsack
   - Unbounded knapsack
   - Multiple knapsack
   - Partition problems

5. **Palindrome DP**
   - Longest palindromic substring
   - Longest palindromic subsequence
   - Palindrome partitioning
   - Valid palindrome variations

6. **Interval DP**
   - Matrix chain multiplication
   - Burst balloons
   - Merge intervals
   - Optimal BST

### Phase 3: Advanced Patterns (Week 7-10)
**Folder: `03-advanced-patterns/`**

#### Complex DP Types:

1. **Tree DP**
   - House robber on trees
   - Binary tree cameras
   - Tree diameter problems
   - Subtree problems

2. **Digit DP**
   - Count numbers with specific properties
   - Sum of digits problems
   - Number formation problems

3. **Bitmask DP**
   - Traveling salesman problem
   - Assignment problems
   - Subset problems with constraints
   - Game state problems

4. **Probability DP**
   - Expected value problems
   - Probability calculations
   - Game theory applications

5. **String DP**
   - Regular expression matching
   - Wildcard matching
   - String transformation
   - Pattern matching problems

### Phase 4: Optimization Techniques (Week 11-12)
**Folder: `04-optimization/`**

#### Space Optimization:
- Rolling arrays
- State compression
- Memory-efficient implementations

#### Time Optimization:
- Convex hull optimization
- Divide and conquer optimization
- Knuth-Yao speedup
- Matrix exponentiation

## 🎯 Problem Categories by Difficulty

### Beginner (100+ problems)
- Basic recursion with memoization
- Simple linear DP
- Grid path problems
- Basic knapsack

### Intermediate (200+ problems)
- Complex state transitions
- Multiple dimensions
- Optimization problems
- Tree/graph DP

### Advanced (100+ problems)
- Bitmask DP
- Digit DP
- Complex optimizations
- Contest-level problems

## 📊 Interview Focus Areas

### FAANG Companies:
1. **Google**: Complex DP with multiple constraints
2. **Amazon**: Optimization and real-world applications  
3. **Apple**: Memory-efficient implementations
4. **Netflix**: Distributed DP algorithms
5. **Meta**: Graph/tree DP problems
6. **Microsoft**: Classic patterns with variations

### Common Interview Patterns:
- **Easy**: Fibonacci, climbing stairs, house robber
- **Medium**: Unique paths, coin change, longest subsequences
- **Hard**: Regular expression, edit distance, burst balloons

## 🛠️ Implementation Templates

### Template Structure for Each Pattern:
```cpp
// Problem: [Problem Name]
// Pattern: [DP Pattern Type]
// Time: O(?) Space: O(?)

class Solution {
    // Approach 1: Recursive with memoization
    int solveMemo(/* parameters */) { }
    
    // Approach 2: Bottom-up tabulation
    int solveDP(/* parameters */) { }
    
    // Approach 3: Space-optimized
    int solveOptimized(/* parameters */) { }
};

// Analysis:
// - State definition
// - Recurrence relation
// - Base cases
// - Time/Space complexity
// - Common mistakes
// - Variations and follow-ups
```

## 📈 Study Schedule

### Daily Practice (12 weeks):
- **Week 1-2**: 2 fundamental problems/day
- **Week 3-6**: 3 pattern problems/day  
- **Week 7-10**: 2 advanced problems/day
- **Week 11-12**: 1 hard problem + review/day

### Weekly Themes:
- **Monday**: New pattern introduction
- **Tuesday-Thursday**: Pattern practice
- **Friday**: Mixed problems
- **Saturday**: Contest simulation
- **Sunday**: Review and optimization

## 🎯 Mastery Checklist

### Fundamental Understanding:
- [ ] Can identify DP problems quickly
- [ ] Know when to use memoization vs tabulation
- [ ] Understand state space design
- [ ] Can analyze time/space complexity

### Pattern Recognition:
- [ ] Recognize all classic patterns instantly
- [ ] Can adapt patterns to problem variations
- [ ] Know multiple approaches for each pattern
- [ ] Understand optimization techniques

### Implementation Skills:
- [ ] Write bug-free code in first attempt
- [ ] Handle edge cases properly
- [ ] Optimize space when needed
- [ ] Explain solution clearly

### Problem-Solving Speed:
- [ ] Solve easy problems in 10-15 minutes
- [ ] Solve medium problems in 20-30 minutes
- [ ] Approach hard problems systematically
- [ ] Debug efficiently when stuck

## 🚀 Advanced Topics

### For Competitive Programming:
- Matrix exponentiation
- Lagrange optimization
- Slope trick
- Aliens trick
- Convex hull trick

### For System Design:
- Distributed DP algorithms
- Parallel DP computation
- Memory-mapped DP
- Cache-efficient implementations

## 📚 Recommended Resources

### Books:
- "Introduction to Algorithms" - CLRS
- "Competitive Programming" - Halim & Halim
- "Programming Pearls" - Jon Bentley

### Online Platforms:
- LeetCode DP problems
- Codeforces DP contests
- AtCoder DP contest
- CSES problem set

### Video Courses:
- MIT 6.006 (Dynamic Programming)
- Stanford CS161 (Design and Analysis of Algorithms)
- Algorithms specialization on Coursera

---

**Remember**: Dynamic Programming is about recognizing patterns and building solutions incrementally. Focus on understanding the thought process, not just memorizing solutions!