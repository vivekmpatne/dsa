# Prime Destruction

## Difficulty: Hard

## Platform: Codeforces

## Problem Link
[View Problem](https://codeforces.com/contest/2266/problem/E)

## Solved On
12 Dec 2026 at 10:33 pm

You are given a multiset a
 consisting of n
 positive integers.

You may perform the following operation any number of times (possibly zero):

Choose an integer x>1
 from the multiset and a prime divisor p
 of x
. Remove one occurrence of x
 from the multiset and add p
 copies of xp
.
You are also given an integer k
 (1≤k≤n
). Let f(k)
 be the minimum number of operations required, starting from the original multiset, until every integer in the multiset is at most k
.

Find f(k)
.

Input
Each test contains multiple test cases. The first line contains the number of test cases t
 (1≤t≤104
). The description of the test cases follows.

The first line of each test case contains two integers n
 and k
 (1≤k≤n≤2⋅105
) — the initial size of the multiset and the given integer, respectively.

The second line of each test case contains n
 integers a1,a2,…,an
 (1≤ai≤n
) — the elements of the multiset.

It is guaranteed that the sum of n
 over all test cases does not exceed 2⋅105
.

Output
For each test case, print a single integer f(k)
.

## My Notes / Approach:
