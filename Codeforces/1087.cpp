// Problem A
// OtterZ set up a battle with n
//  monsters in order to increase his combat power. Each monster has a combat power ai
//  and OtterZ has a combat power of c
// . He has k
//  flip flops and can perform the following operations:

// Kill an alive monster i
//  if ai≤c
// ; then c
//  becomes c+ai
// .
// Throw a flip flop at an alive monster i
// ; the flip-flop will be broken and the monster will become angrier, then ai
//  becomes ai+1
// .
// Help OtterZ obtain the maximum possible c
//  after the battle.
// Input
// Each test contains multiple test cases. The first line contains the number of test cases t
//  (1≤t≤500
// ). The description of the test cases follows.

// The first line of each test case contains three integers n
// , c
//  and k
//  (1≤n≤100
// , 0≤c,k≤109
// ).

// The second line contains n
//  integers a1,a2,…,an
//  (0≤ai≤109
// ).

// Output
// For each test case, output an integer — the maximum possible combat power.

// Example
// InputCopy
// 10
// 1 12 23
// 21
// 1 8 4
// 5
// 1 3 4
// 16
// 3 6 3
// 14 9 11
// 5 9 2
// 20 16 18 16 11
// 5 18 30
// 1 2 93 84 2
// 7 29 13
// 2 9 38 4 7 1 6
// 10 9 2
// 8 1 8 11 17 3 14 16 20 10
// 10 192 109
// 1 9 20 9 829 3 87 1 283 7
// 10 1000000000 1000000000
// 19 1000000000 1 9 2 3 8 1 2 3
// OutputCopy
// 12
// 16
// 3
// 6
// 9
// 53
// 109
// 119
// 721
// 3000000048
// Note
// In the first test,OtterZ found a strong monster and ran away, with combat power 12
// .

// In the sixth test, OtterZ participated in the battle:

// Throw 10
//  flip flops to monster 2
// , the combat power of monster 2
//  turns to 12
// .
// Throw 10
//  flip flops to monster 1
// , the combat power of monster 1
//  turns to 11
// .
// Kill monster 1
// , OtterZ's combat power turns to 29
// .
// Throw 10
//  flip flops to monster 5
// , the combat power of monster 5
//  turns to 12
// .
// Kill monster 2
// , OtterZ's combat power turns to 41
// .
// Kill monster 5
// , OtterZ's combat power turns to 53
// .
// OtterZ runs away with combat power 53
// .
// ---------------------------------------------------------------------------------------------------------

// Problem B

// You are given an integer array a
//  of length n
// .

// For each index i
// , find the maximum number of indices j
//  such that j>i
//  and |ai−k|>|aj−k|
// , over all possible integer values of k
// .

// Input
// Each test contains multiple test cases. The first line contains the number of test cases t
//  (1≤t≤100
// ). The description of the test cases follows.

// The first line of each tes tcase contains an integer n
//  (1≤n≤5000
// ).

// The second line contains n
//  integers a1,a2,…,an
//  (−109≤ai≤109
// ).

// It is guaranteed that the sum of n
//  over all test cases does not exceed 5000
// .

// Output
// For each test case, output n
//  integers denoting the answer.

// Example
// InputCopy
// 6
// 1
// 1092
// 2
// 105 -105
// 5
// 1 2 93 84 2
// 7
// 2 9 38 4 7 1 6
// 10
// 1 9 20 9 829 3 87 1 283 7
// 11
// 9 18 29817 283 3 3928 5726 1942 1000000000 -1000000000 19
// OutputCopy
// 0
// 1 0
// 4 2 2 1 0
// 5 4 4 2 2 1 0
// 8 4 4 3 5 3 2 2 1 0
// 8 7 7 4 5 3 3 2 2 1 0
// Note
// In the second test, the answers are:

// For i=1
// , you can choose k=−195
// , then j=2
// .
// For i=2
// , you can choose k=5
// , there exists no index j>i
// .
// In the third test, the answers are:

// For i=1
// , you can choose k=195
// , then j=2,3,4,5
// .
// For i=2
// , you can choose k=78
// , then j=3,4
// .
// For i=3
// , you can choose k=15
// , then j=4,5
// .
// For i=4
// , you can choose k=15
// , then j=5
// .
// For i=5
// , you can choose k=998244353
// , there exists no index j>i
// .

// Problem C

// This is an interactive problem.

// You are given an integer n
// . There is a hidden array a
//  of length 2n
// . Each integer from 1
//  to n
//  appears exactly once in a
// . The rest of the elements are all 0
// .

// You can make the following type of query:

// Choose two integers i
//  and j
//  (1≤i,j≤2n
// , i≠j
// ). The judge will respond with 1
//  if ai=aj
// , and will respond with 0
//  otherwise.
// Find any integer k
//  (1≤k≤2n
// ) such that ak=0
//  in no more than n+1
//  queries. Note that the interactor is adaptive, which means that the hidden array a
//  may change depending on your queries but will not contradict previous queries.

// Input
// Each test contains multiple test cases. The first line contains the number of test cases t
//  (1≤t≤103
// ). The description of the test cases follows.

// The first line of each test case contains an integer n
//  (2≤n≤104
// ). The length of the hidden array a
//  will be 2n
// .

// It is guaranteed that the sum of n
//  over all test cases does not exceed 104
// .

// Interaction
// To make a query, output a line in the following format:

// ?ij
//  (1≤i,j≤2n
// , i≠j
// )
// As a response to the query, you will get:

// 1
//  if ai=aj
// ;
// 0
//  if ai≠aj
// ;
// −1
//  if you made an invalid query or if you exceed the limit of n+1
//  queries.
// To report the answer, output a line in the following format:

// !k
//  (1≤k≤2n
// )
// After this, proceed to the next test case or terminate if this is the last test case.

// Note that reporting the answer does not count towards the n+1
//  queries.

// The interactor is adaptive. This means that the hidden array a
//  may change depending on your queries but will not contradict previous queries.

// After printing each query do not forget to output the end of line and flush∗
//  the output. Otherwise, you will get Idleness limit exceeded verdict. If, at any interaction step, you read −1
//  instead of valid data, your solution must exit immediately. This means that your solution will receive Wrong answer because of an invalid query or any other mistake. Failing to exit can result in an arbitrary verdict because your solution will continue to read from a closed stream.

// For this problem, hacks are disabled.

// ∗
// To flush, use:

// fflush(stdout) or cout.flush() in C++;
// sys.stdout.flush() in Python;
// see the documentation for other languages.
// Example
// InputCopy
// 2
// 2

// 0

// 1

// 3

// 1

// 0

// 0

// OutputCopy


// ? 1 2

// ? 3 1

// ! 3

// ? 5 6

// ? 2 4

// ? 1 3

// ! 6
// Note
// In the first example test case, the hidden array a
//  is [0,1,0,2]
// :

// In the first query, (i,j)=(1,2)
// . Since a1=0
// , a2=1
// , a1≠a2
// , the judge responds with 0
// .
// In the second query, (i,j)=(3,1)
// . Since a3=0
// , a1=0
// , a3=a1
// , the judge responds with 1
// .
// The program reports k=3
//  as an answer. Since a3=0
// , the answer is correct.
// In the second example test case, the hidden array a
//  is [3,2,0,1,0,0]
// :

// In the first query, (i,j)=(5,6)
// . Since a5=0
// , a6=1
// , a5≠a6
// , the judge responds with 1
// .
// In the second query, (i,j)=(2,4)
// . Since a2=2
// , a4=1
// , a2≠a4
// , the judge responds with 0
// .
// In the third query, (i,j)=(1,3)
// . Since a1=3
// , a3=0
// , a1≠a3
// , the judge responds with 0
// .
// The program reports k=6
//  as an answer. Since a6=0
// , the answer is correct.


// Problem D

// OtterZ decided to make a weapon using ghostfires. He collected several ghostfires in colors red, green, and blue. He will put some of the ghostfires in a row to build the weapon. To make the weapon more powerful, OtterZ will use as many ghostfires as possible, but the weapon will be out of control if there are two ghostfires of the same color adjacent or separated by exactly two ghostfires in the row.

// Formally, OtterZ collected r
//  red ghostfires, g
//  green ghostfires, and b
//  blue ghostfires. He wants to construct a string s
//  consisting of the characters 'R', 'G', and 'B' that satisfies the following conditions:

// The number of occurrences of 'R', 'G', and 'B' in s
//  does not exceed r
// , g
// , and b
// , respectively.
// For all 1≤i≤|s|−1
// , si≠si+1
// .
// For all 1≤i≤|s|−3
// , si≠si+3
// .
// The length of s
//  is the maximum possible.
// Help OtterZ to construct the row. Although there may be several possible rows, OtterZ just requires one of them.

// Input
// Each test contains multiple test cases. The first line contains the number of test cases t
//  (1≤t≤104
// ). The description of the test cases follows.

// The only line of each test case contains three integers r
// , g
// , and b
//  (0≤r,g,b≤106
// , r+g+b>0
// ), representing the number of red, green, and blue ghostfires, respectively.

// It is guaranteed that the sum of r+g+b
//  over all test cases does not exceed 106
// .

// Output
// For each query, output a string s
//  consisting of the characters 'R', 'G', and 'B', where si
//  equals 'R', 'G' or 'B' indicates that the i
// -th ghostfire is colored red, green, or blue, respectively.

// If there are multiple answers, output any.

// Example
// InputCopy
// 5
// 0 0 1
// 1 1 1
// 0 3 0
// 2 2 2
// 2 7 3
// OutputCopy
// B
// RGB
// G
// GBRBRG
// GRGRGBGBGBG
// Note
// For the first test case, "B" is the only valid construction.

// For the second test case, "RGB", "RBG", "GRB", "GRB", "BRG", and "BGR" are all correct.

// For the third test case, "GG" and "GGG" are invalid because s1=s2
// .

// Problem E

// Define f(t)
//  as the maximum number of parts t
//  can be split into such that each part is a non-empty prefix of t
// . In other words, f(t)
//  is the maximum positive integer k
//  that satisfies the following condition:

// There exist k
//  strings p1,p2,…,pk
// , which are prefixes of t
// , such that t=p1+p2+…+pk
// . Here +
//  denotes the string concatenation.
// You are given a string s
//  of length n
// , consisting of only lowercase English letters. Let s[x..y]
//  represent the substring∗
//  of s
//  from the x
// -th to the y
// -th character (inclusive). You need to answer q
//  queries. The i
// -th query provides two integers li
//  and ri
// , and you need to find

// ∑j=lirif(s[li..j]).

// ∗
// A string a
//  is a substring of a string b
//  if a
//  can be obtained from b
//  by the deletion of several (possibly, zero or all) characters from the beginning and several (possibly, zero or all) characters from the end.

// Input
// Each test contains multiple test cases. The first line contains the number of test cases t
//  (1≤t≤103
// ). The description of the test cases follows.

// The first line of each test case contains two integers n
//  and q
//  (1≤n≤106
// , 1≤q≤100
// ).

// The second line contains the string s
//  of length n
// , consisting of only lowercase English letters.

// The i
// -th of the next q
//  lines contains two integers li
//  and ri
//  (1≤li≤ri≤n
// ), representing the i
// -th query.

// It is guaranteed that the sum of n
//  over all test cases does not exceed 106
// .

// Output
// For each query, output an integer representing the value of the expression.

// Example
// InputCopy
// 6
// 1 1
// a
// 1 1
// 5 2
// aaaaa
// 1 5
// 2 4
// 6 2
// abcdef
// 1 6
// 3 5
// 6 3
// abaaba
// 1 6
// 1 3
// 2 6
// 7 3
// abcabca
// 1 7
// 2 7
// 4 7
// 8 3
// aababaac
// 1 8
// 2 8
// 3 7
// OutputCopy
// 1
// 15
// 6
// 6
// 3
// 14
// 4
// 7
// 12
// 9
// 5
// 13
// 14
// 7
// Note
// In the first test case, f(a)=1
// .

// In the second test case, f(a)+f(aa)+f(aaa)+f(aaaa)+f(aaaaa)=1+2+3+4+5=15
//  and f(a)+f(aa)+f(aaa)=1+2+3=6
// .

// In the third test case, f(a)+f(ab)+f(abc)+f(abcd)+f(abcde)+f(abcdef)=1+1+1+1+1+1=6
//  and f(c)+f(cd)+f(cde)=1+1+1=3
// .

// Problem F

// You are given a tree∗
//  with n
//  vertices numbered from 1 to n
// , where each vertex i
//  has an initial value ai
// . You perform k
//  operations. The total is 0
//  initially. In each operation:

// Choose a vertex r
//  and root the tree at r
// .
// Add the current value of r
//  to the total and set the value of r
//  to 0
// .
// For each vertex u
//  that is not a leaf†
// , find the leaves in the subtree‡
//  of u
//  that are at the maximum distance from u
// . Among them, select the one with the smallest index, denoted as the destination for u
// . Add the current value of u
//  to the destination and set the value of u
//  to 0
// .
// Find the maximum possible total.
// ∗
// A tree is a connected graph without cycles.

// †
// A leaf is any vertex without children.

// ‡
// A subtree of vertex v
//  is the subgraph of v
// , all its descendants, and all the edges between them.

// Input
// Each test contains multiple test cases. The first line contains the number of test cases t
//  (1≤t≤104
// ). The description of the test cases follows.

// The first line of each test case contains two integers n
//  and k
//  (1≤k≤n≤3⋅105
// ).

// The second line contains n
//  integers a1,a2,…,an
//  (1≤ai≤109
// ) — the initial values of vertices.

// Each of the following n−1
//  lines contains two integers u
//  and v
// , denoting an edge connecting vertex u
//  and v
// . It is guaranteed that the given edges form a tree.

// It is guaranteed that the sum of n
//  over all test cases does not exceed 3⋅105
// .

// Output
// For each test case, output an integer — the maximum possible total.

// Example
// InputCopy
// 7
// 5 4
// 19 20 39 81 2
// 1 2
// 1 3
// 2 4
// 2 5
// 5 3
// 12 21 39 8 21
// 1 2
// 1 3
// 3 4
// 2 5
// 5 2
// 129 216 32 83 221
// 1 2
// 1 3
// 3 4
// 4 5
// 5 3
// 15 15 15 15 15
// 1 2
// 1 3
// 1 4
// 1 5
// 1 1
// 1
// 2 1
// 1 1000000000
// 1 2
// 7 2
// 8 3 5 7 9 1 6
// 4 3
// 7 5
// 5 2
// 2 3
// 3 6
// 6 1
// OutputCopy
// 161
// 101
// 681
// 60
// 1
// 1000000000
// 32
// Note
// In the first test case:

// Choose vertex 1
//  as the root. Add a1=19
//  to the total and set a1=0
// .
// After rooting the tree at 1
// , for every non-leaf vertex u
// , move its value to the leaf in its subtree that is farthest from u
//  (breaking ties by smallest index). Under this rooting:

// The value of vertex 2
//  is transferred to vertex 4
// , so a2
//  becomes 0
//  and a4
//  becomes 101
// .
// The values of vertices 3
// , 4
// , and 5
//  remain at their respective positions according to the rule.

// Choose vertex 3
//  as the root. Add a3=39
//  to the total and set a3=0
// .
// After redistribution under this rooting, the values of vertices 4
//  and 5
//  remain at their positions.


// Choose vertex 4
//  as the root. Add a4=101
//  to the total and set a4=0
// .
// After redistribution, the value at vertex 5
//  remains unchanged.


// Choose vertex 5
//  as the root. Add a5=2
//  to the total and set a5=0
// .
// The total obtained is 19+39+101+2=161
// .

// In the sixth test case, choose vertex 2
//  as the root. Add its value to the total, obtaining 1000000000
// .