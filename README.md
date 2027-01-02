# 🚀 LeetCode Auto Submission Sync

An automation tool that automatically syncs accepted LeetCode solutions to GitHub. The application monitors local LeetCode submissions, detects newly accepted solutions, organizes them into a structured repository, commits the changes, and pushes them to GitHub without any manual intervention.

---

## 📌 Features

* ✅ Automatically detects newly accepted LeetCode submissions
* ✅ Organizes solutions by problem name and difficulty
* ✅ Creates commits automatically
* ✅ Pushes solutions directly to GitHub
* ✅ Eliminates manual uploads and repository maintenance
* ✅ Runs locally in the background
* ✅ Lightweight and easy to configure

---

## 🛠️ Tech Stack

* **Python**
* **Git**
* **GitHub**
* **File System Monitoring**
* **Automation Scripts**

---

## 📂 Project Workflow

```text
LeetCode Submission
        │
        ▼
Accepted Solution Saved Locally
        │
        ▼
Automation Script Detects New File
        │
        ▼
Copies/Organizes Solution
        │
        ▼
git add .
        │
        ▼
git commit
        │
        ▼
git push
        │
        ▼
GitHub Repository Updated
```

---

## 📁 Folder Structure

```text
leetcode-auto-sync/
│── watcher.py
│── config.py
│── requirements.txt
│── README.md
│── logs/
│── scripts/
└── solutions/
```

---

## ⚙️ Installation

Clone the repository.

```bash
git clone https://github.com/your-username/leetcode-auto-sync.git
```

Navigate to the project directory.

```bash
cd leetcode-auto-sync
```

Install dependencies.

```bash
pip install -r requirements.txt
```

---

## ▶️ Usage

Run the automation script.

```bash
python watcher.py
```

The script will continue running locally and automatically synchronize newly accepted LeetCode solutions with GitHub.

---

## 🔄 How It Works

1. Start the automation script.
2. Solve a problem on LeetCode.
3. After an accepted submission is saved locally, the tool detects the new solution.
4. The solution is copied to the appropriate folder.
5. The tool stages all changes using Git.
6. A commit is generated automatically.
7. The latest changes are pushed to GitHub.

No manual upload or Git commands are required.

---

## 📈 Future Improvements

* Daily submission statistics
* Automatic README generation
* Problem tags and metadata
* Multi-language support
* Commit message customization
* Docker support
* GitHub Actions integration
* Email/Discord notifications
* Submission history dashboard

---

## 🎯 Motivation

Maintaining a consistent GitHub profile while solving coding problems can be repetitive. This project automates the entire synchronization process, ensuring every accepted LeetCode solution is backed up to GitHub immediately with zero manual effort.

---

## 🤝 Contributing

Contributions, feature requests, and improvements are welcome. Feel free to fork the repository, open an issue, or submit a pull request.

---

## 📄 License

This project is released under the MIT License.

<!---LeetCode Topics Start-->
# LeetCode Topics
## Array
|  |
| ------- |
| [0004-median-of-two-sorted-arrays](https://github.com/Vanshkumar16/Leetcode/tree/master/0004-median-of-two-sorted-arrays) |
| [0011-container-with-most-water](https://github.com/Vanshkumar16/Leetcode/tree/master/0011-container-with-most-water) |
| [0018-4sum](https://github.com/Vanshkumar16/Leetcode/tree/master/0018-4sum) |
| [0037-sudoku-solver](https://github.com/Vanshkumar16/Leetcode/tree/master/0037-sudoku-solver) |
| [0039-combination-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/0039-combination-sum) |
| [0040-combination-sum-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0040-combination-sum-ii) |
| [0046-permutations](https://github.com/Vanshkumar16/Leetcode/tree/master/0046-permutations) |
| [0049-group-anagrams](https://github.com/Vanshkumar16/Leetcode/tree/master/0049-group-anagrams) |
| [0051-n-queens](https://github.com/Vanshkumar16/Leetcode/tree/master/0051-n-queens) |
| [0053-maximum-subarray](https://github.com/Vanshkumar16/Leetcode/tree/master/0053-maximum-subarray) |
| [0074-search-a-2d-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/0074-search-a-2d-matrix) |
| [0079-word-search](https://github.com/Vanshkumar16/Leetcode/tree/master/0079-word-search) |
| [0081-search-in-rotated-sorted-array-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0081-search-in-rotated-sorted-array-ii) |
| [0122-best-time-to-buy-and-sell-stock-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0122-best-time-to-buy-and-sell-stock-ii) |
| [0152-maximum-product-subarray](https://github.com/Vanshkumar16/Leetcode/tree/master/0152-maximum-product-subarray) |
| [0179-largest-number](https://github.com/Vanshkumar16/Leetcode/tree/master/0179-largest-number) |
| [0198-house-robber](https://github.com/Vanshkumar16/Leetcode/tree/master/0198-house-robber) |
| [0217-contains-duplicate](https://github.com/Vanshkumar16/Leetcode/tree/master/0217-contains-duplicate) |
| [0229-majority-element-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0229-majority-element-ii) |
| [0283-move-zeroes](https://github.com/Vanshkumar16/Leetcode/tree/master/0283-move-zeroes) |
| [0315-count-of-smaller-numbers-after-self](https://github.com/Vanshkumar16/Leetcode/tree/master/0315-count-of-smaller-numbers-after-self) |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0453-minimum-moves-to-equal-array-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/0453-minimum-moves-to-equal-array-elements) |
| [0462-minimum-moves-to-equal-array-elements-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0462-minimum-moves-to-equal-array-elements-ii) |
| [0486-predict-the-winner](https://github.com/Vanshkumar16/Leetcode/tree/master/0486-predict-the-winner) |
| [0525-contiguous-array](https://github.com/Vanshkumar16/Leetcode/tree/master/0525-contiguous-array) |
| [0561-array-partition](https://github.com/Vanshkumar16/Leetcode/tree/master/0561-array-partition) |
| [0628-maximum-product-of-three-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/0628-maximum-product-of-three-numbers) |
| [0835-image-overlap](https://github.com/Vanshkumar16/Leetcode/tree/master/0835-image-overlap) |
| [0922-sort-array-by-parity-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0922-sort-array-by-parity-ii) |
| [1187-make-array-strictly-increasing](https://github.com/Vanshkumar16/Leetcode/tree/master/1187-make-array-strictly-increasing) |
| [1248-count-number-of-nice-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1248-count-number-of-nice-subarrays) |
| [1267-count-servers-that-communicate](https://github.com/Vanshkumar16/Leetcode/tree/master/1267-count-servers-that-communicate) |
| [1331-rank-transform-of-an-array](https://github.com/Vanshkumar16/Leetcode/tree/master/1331-rank-transform-of-an-array) |
| [1337-the-k-weakest-rows-in-a-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/1337-the-k-weakest-rows-in-a-matrix) |
| [1352-product-of-the-last-k-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/1352-product-of-the-last-k-numbers) |
| [1357-apply-discount-every-n-orders](https://github.com/Vanshkumar16/Leetcode/tree/master/1357-apply-discount-every-n-orders) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [1464-maximum-product-of-two-elements-in-an-array](https://github.com/Vanshkumar16/Leetcode/tree/master/1464-maximum-product-of-two-elements-in-an-array) |
| [1477-find-two-non-overlapping-sub-arrays-each-with-target-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/1477-find-two-non-overlapping-sub-arrays-each-with-target-sum) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/Vanshkumar16/Leetcode/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1524-number-of-sub-arrays-with-odd-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/1524-number-of-sub-arrays-with-odd-sum) |
| [1563-stone-game-v](https://github.com/Vanshkumar16/Leetcode/tree/master/1563-stone-game-v) |
| [1606-find-servers-that-handled-most-number-of-requests](https://github.com/Vanshkumar16/Leetcode/tree/master/1606-find-servers-that-handled-most-number-of-requests) |
| [1619-mean-of-array-after-removing-some-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/1619-mean-of-array-after-removing-some-elements) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/Vanshkumar16/Leetcode/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [1712-ways-to-split-array-into-three-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1712-ways-to-split-array-into-three-subarrays) |
| [1854-maximum-population-year](https://github.com/Vanshkumar16/Leetcode/tree/master/1854-maximum-population-year) |
| [1882-process-tasks-using-servers](https://github.com/Vanshkumar16/Leetcode/tree/master/1882-process-tasks-using-servers) |
| [1943-describe-the-painting](https://github.com/Vanshkumar16/Leetcode/tree/master/1943-describe-the-painting) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/Vanshkumar16/Leetcode/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/Vanshkumar16/Leetcode/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [2089-find-target-indices-after-sorting-array](https://github.com/Vanshkumar16/Leetcode/tree/master/2089-find-target-indices-after-sorting-array) |
| [2091-removing-minimum-and-maximum-from-array](https://github.com/Vanshkumar16/Leetcode/tree/master/2091-removing-minimum-and-maximum-from-array) |
| [2104-sum-of-subarray-ranges](https://github.com/Vanshkumar16/Leetcode/tree/master/2104-sum-of-subarray-ranges) |
| [2256-minimum-average-difference](https://github.com/Vanshkumar16/Leetcode/tree/master/2256-minimum-average-difference) |
| [2295-replace-elements-in-an-array](https://github.com/Vanshkumar16/Leetcode/tree/master/2295-replace-elements-in-an-array) |
| [2567-minimum-score-by-changing-two-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/2567-minimum-score-by-changing-two-elements) |
| [2747-count-zero-request-servers](https://github.com/Vanshkumar16/Leetcode/tree/master/2747-count-zero-request-servers) |
| [2778-sum-of-squares-of-special-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/2778-sum-of-squares-of-special-elements) |
| [2897-apply-operations-on-array-to-maximize-sum-of-squares](https://github.com/Vanshkumar16/Leetcode/tree/master/2897-apply-operations-on-array-to-maximize-sum-of-squares) |
| [2913-subarrays-distinct-element-sum-of-squares-i](https://github.com/Vanshkumar16/Leetcode/tree/master/2913-subarrays-distinct-element-sum-of-squares-i) |
| [2958-length-of-longest-subarray-with-at-most-k-frequency](https://github.com/Vanshkumar16/Leetcode/tree/master/2958-length-of-longest-subarray-with-at-most-k-frequency) |
| [2996-smallest-missing-integer-greater-than-sequential-prefix-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/2996-smallest-missing-integer-greater-than-sequential-prefix-sum) |
| [3041-maximize-consecutive-elements-in-an-array-after-modification](https://github.com/Vanshkumar16/Leetcode/tree/master/3041-maximize-consecutive-elements-in-an-array-after-modification) |
| [3069-distribute-elements-into-two-arrays-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3069-distribute-elements-into-two-arrays-i) |
| [3105-longest-strictly-increasing-or-strictly-decreasing-subarray](https://github.com/Vanshkumar16/Leetcode/tree/master/3105-longest-strictly-increasing-or-strictly-decreasing-subarray) |
| [3331-find-subtree-sizes-after-changes](https://github.com/Vanshkumar16/Leetcode/tree/master/3331-find-subtree-sizes-after-changes) |
| [3364-minimum-positive-sum-subarray](https://github.com/Vanshkumar16/Leetcode/tree/master/3364-minimum-positive-sum-subarray) |
| [3411-maximum-subarray-with-equal-products](https://github.com/Vanshkumar16/Leetcode/tree/master/3411-maximum-subarray-with-equal-products) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/Vanshkumar16/Leetcode/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
| [3471-find-the-largest-almost-missing-integer](https://github.com/Vanshkumar16/Leetcode/tree/master/3471-find-the-largest-almost-missing-integer) |
| [3483-unique-3-digit-even-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/3483-unique-3-digit-even-numbers) |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/Vanshkumar16/Leetcode/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3513-number-of-unique-xor-triplets-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3513-number-of-unique-xor-triplets-i) |
| [3550-smallest-index-with-digit-sum-equal-to-index](https://github.com/Vanshkumar16/Leetcode/tree/master/3550-smallest-index-with-digit-sum-equal-to-index) |
| [3551-minimum-swaps-to-sort-by-digit-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/3551-minimum-swaps-to-sort-by-digit-sum) |
| [3644-maximum-k-to-sort-a-permutation](https://github.com/Vanshkumar16/Leetcode/tree/master/3644-maximum-k-to-sort-a-permutation) |
| [3693-climbing-stairs-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3693-climbing-stairs-ii) |
| [3702-longest-subsequence-with-non-zero-bitwise-xor](https://github.com/Vanshkumar16/Leetcode/tree/master/3702-longest-subsequence-with-non-zero-bitwise-xor) |
| [3718-smallest-missing-multiple-of-k](https://github.com/Vanshkumar16/Leetcode/tree/master/3718-smallest-missing-multiple-of-k) |
| [3727-maximum-alternating-sum-of-squares](https://github.com/Vanshkumar16/Leetcode/tree/master/3727-maximum-alternating-sum-of-squares) |
| [3731-find-missing-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/3731-find-missing-elements) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/Vanshkumar16/Leetcode/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3736-minimum-moves-to-equal-array-elements-iii](https://github.com/Vanshkumar16/Leetcode/tree/master/3736-minimum-moves-to-equal-array-elements-iii) |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/Vanshkumar16/Leetcode/tree/master/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element) |
| [3842-toggle-light-bulbs](https://github.com/Vanshkumar16/Leetcode/tree/master/3842-toggle-light-bulbs) |
| [3875-construct-uniform-parity-array-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3875-construct-uniform-parity-array-i) |
| [3876-construct-uniform-parity-array-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3876-construct-uniform-parity-array-ii) |
| [3903-smallest-stable-index-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3903-smallest-stable-index-i) |
| [3904-smallest-stable-index-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3904-smallest-stable-index-ii) |
| [3925-concatenate-array-with-reverse](https://github.com/Vanshkumar16/Leetcode/tree/master/3925-concatenate-array-with-reverse) |
| [3927-minimize-array-sum-using-divisible-replacements](https://github.com/Vanshkumar16/Leetcode/tree/master/3927-minimize-array-sum-using-divisible-replacements) |
| [3942-minimum-operations-to-sort-a-permutation](https://github.com/Vanshkumar16/Leetcode/tree/master/3942-minimum-operations-to-sort-a-permutation) |
| [3946-maximum-number-of-items-from-sale-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3946-maximum-number-of-items-from-sale-i) |
| [3947-maximum-number-of-items-from-sale-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3947-maximum-number-of-items-from-sale-ii) |
## Binary Search
|  |
| ------- |
| [0004-median-of-two-sorted-arrays](https://github.com/Vanshkumar16/Leetcode/tree/master/0004-median-of-two-sorted-arrays) |
| [0074-search-a-2d-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/0074-search-a-2d-matrix) |
| [0081-search-in-rotated-sorted-array-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0081-search-in-rotated-sorted-array-ii) |
| [0278-first-bad-version](https://github.com/Vanshkumar16/Leetcode/tree/master/0278-first-bad-version) |
| [0315-count-of-smaller-numbers-after-self](https://github.com/Vanshkumar16/Leetcode/tree/master/0315-count-of-smaller-numbers-after-self) |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0441-arranging-coins](https://github.com/Vanshkumar16/Leetcode/tree/master/0441-arranging-coins) |
| [0633-sum-of-square-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/0633-sum-of-square-numbers) |
| [0732-my-calendar-iii](https://github.com/Vanshkumar16/Leetcode/tree/master/0732-my-calendar-iii) |
| [1187-make-array-strictly-increasing](https://github.com/Vanshkumar16/Leetcode/tree/master/1187-make-array-strictly-increasing) |
| [1337-the-k-weakest-rows-in-a-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/1337-the-k-weakest-rows-in-a-matrix) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [1477-find-two-non-overlapping-sub-arrays-each-with-target-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/1477-find-two-non-overlapping-sub-arrays-each-with-target-sum) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/Vanshkumar16/Leetcode/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/Vanshkumar16/Leetcode/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [1712-ways-to-split-array-into-three-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1712-ways-to-split-array-into-three-subarrays) |
| [2089-find-target-indices-after-sorting-array](https://github.com/Vanshkumar16/Leetcode/tree/master/2089-find-target-indices-after-sorting-array) |
## Divide and Conquer
|  |
| ------- |
| [0004-median-of-two-sorted-arrays](https://github.com/Vanshkumar16/Leetcode/tree/master/0004-median-of-two-sorted-arrays) |
| [0053-maximum-subarray](https://github.com/Vanshkumar16/Leetcode/tree/master/0053-maximum-subarray) |
| [0315-count-of-smaller-numbers-after-self](https://github.com/Vanshkumar16/Leetcode/tree/master/0315-count-of-smaller-numbers-after-self) |
| [0372-super-pow](https://github.com/Vanshkumar16/Leetcode/tree/master/0372-super-pow) |
## String
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/Vanshkumar16/Leetcode/tree/master/0003-longest-substring-without-repeating-characters) |
| [0008-string-to-integer-atoi](https://github.com/Vanshkumar16/Leetcode/tree/master/0008-string-to-integer-atoi) |
| [0010-regular-expression-matching](https://github.com/Vanshkumar16/Leetcode/tree/master/0010-regular-expression-matching) |
| [0017-letter-combinations-of-a-phone-number](https://github.com/Vanshkumar16/Leetcode/tree/master/0017-letter-combinations-of-a-phone-number) |
| [0020-valid-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0020-valid-parentheses) |
| [0022-generate-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0022-generate-parentheses) |
| [0049-group-anagrams](https://github.com/Vanshkumar16/Leetcode/tree/master/0049-group-anagrams) |
| [0079-word-search](https://github.com/Vanshkumar16/Leetcode/tree/master/0079-word-search) |
| [0093-restore-ip-addresses](https://github.com/Vanshkumar16/Leetcode/tree/master/0093-restore-ip-addresses) |
| [0125-valid-palindrome](https://github.com/Vanshkumar16/Leetcode/tree/master/0125-valid-palindrome) |
| [0131-palindrome-partitioning](https://github.com/Vanshkumar16/Leetcode/tree/master/0131-palindrome-partitioning) |
| [0179-largest-number](https://github.com/Vanshkumar16/Leetcode/tree/master/0179-largest-number) |
| [0205-isomorphic-strings](https://github.com/Vanshkumar16/Leetcode/tree/master/0205-isomorphic-strings) |
| [0241-different-ways-to-add-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0241-different-ways-to-add-parentheses) |
| [0451-sort-characters-by-frequency](https://github.com/Vanshkumar16/Leetcode/tree/master/0451-sort-characters-by-frequency) |
| [0678-valid-parenthesis-string](https://github.com/Vanshkumar16/Leetcode/tree/master/0678-valid-parenthesis-string) |
| [0856-score-of-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0856-score-of-parentheses) |
| [0921-minimum-add-to-make-parentheses-valid](https://github.com/Vanshkumar16/Leetcode/tree/master/0921-minimum-add-to-make-parentheses-valid) |
| [0940-distinct-subsequences-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0940-distinct-subsequences-ii) |
| [1021-remove-outermost-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/1021-remove-outermost-parentheses) |
| [1111-maximum-nesting-depth-of-two-valid-parentheses-strings](https://github.com/Vanshkumar16/Leetcode/tree/master/1111-maximum-nesting-depth-of-two-valid-parentheses-strings) |
| [1392-longest-happy-prefix](https://github.com/Vanshkumar16/Leetcode/tree/master/1392-longest-happy-prefix) |
| [1541-minimum-insertions-to-balance-a-parentheses-string](https://github.com/Vanshkumar16/Leetcode/tree/master/1541-minimum-insertions-to-balance-a-parentheses-string) |
| [1614-maximum-nesting-depth-of-the-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/1614-maximum-nesting-depth-of-the-parentheses) |
| [1844-replace-all-digits-with-characters](https://github.com/Vanshkumar16/Leetcode/tree/master/1844-replace-all-digits-with-characters) |
| [1927-sum-game](https://github.com/Vanshkumar16/Leetcode/tree/master/1927-sum-game) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/Vanshkumar16/Leetcode/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/Vanshkumar16/Leetcode/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2124-check-if-all-as-appears-before-all-bs](https://github.com/Vanshkumar16/Leetcode/tree/master/2124-check-if-all-as-appears-before-all-bs) |
| [2243-calculate-digit-sum-of-a-string](https://github.com/Vanshkumar16/Leetcode/tree/master/2243-calculate-digit-sum-of-a-string) |
| [2262-total-appeal-of-a-string](https://github.com/Vanshkumar16/Leetcode/tree/master/2262-total-appeal-of-a-string) |
| [2409-count-days-spent-together](https://github.com/Vanshkumar16/Leetcode/tree/master/2409-count-days-spent-together) |
| [2472-maximum-number-of-non-overlapping-palindrome-substrings](https://github.com/Vanshkumar16/Leetcode/tree/master/2472-maximum-number-of-non-overlapping-palindrome-substrings) |
| [2911-minimum-changes-to-make-k-semi-palindromes](https://github.com/Vanshkumar16/Leetcode/tree/master/2911-minimum-changes-to-make-k-semi-palindromes) |
| [2914-minimum-number-of-changes-to-make-binary-string-beautiful](https://github.com/Vanshkumar16/Leetcode/tree/master/2914-minimum-number-of-changes-to-make-binary-string-beautiful) |
| [3014-minimum-number-of-pushes-to-type-word-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3014-minimum-number-of-pushes-to-type-word-i) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3211-generate-binary-strings-without-adjacent-zeros](https://github.com/Vanshkumar16/Leetcode/tree/master/3211-generate-binary-strings-without-adjacent-zeros) |
| [3331-find-subtree-sizes-after-changes](https://github.com/Vanshkumar16/Leetcode/tree/master/3331-find-subtree-sizes-after-changes) |
| [3498-reverse-degree-of-a-string](https://github.com/Vanshkumar16/Leetcode/tree/master/3498-reverse-degree-of-a-string) |
| [3499-maximize-active-section-with-trade-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3499-maximize-active-section-with-trade-i) |
| [3517-smallest-palindromic-rearrangement-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3517-smallest-palindromic-rearrangement-i) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/Vanshkumar16/Leetcode/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
| [3734-lexicographically-smallest-palindromic-permutation-greater-than-target](https://github.com/Vanshkumar16/Leetcode/tree/master/3734-lexicographically-smallest-palindromic-permutation-greater-than-target) |
| [3863-minimum-operations-to-sort-a-string](https://github.com/Vanshkumar16/Leetcode/tree/master/3863-minimum-operations-to-sort-a-string) |
| [3894-traffic-signal-color](https://github.com/Vanshkumar16/Leetcode/tree/master/3894-traffic-signal-color) |
## Enumeration
|  |
| ------- |
| [2778-sum-of-squares-of-special-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/2778-sum-of-squares-of-special-elements) |
| [3345-smallest-divisible-digit-product-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3345-smallest-divisible-digit-product-i) |
| [3411-maximum-subarray-with-equal-products](https://github.com/Vanshkumar16/Leetcode/tree/master/3411-maximum-subarray-with-equal-products) |
| [3483-unique-3-digit-even-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/3483-unique-3-digit-even-numbers) |
| [3499-maximize-active-section-with-trade-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3499-maximize-active-section-with-trade-i) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/Vanshkumar16/Leetcode/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
| [3734-lexicographically-smallest-palindromic-permutation-greater-than-target](https://github.com/Vanshkumar16/Leetcode/tree/master/3734-lexicographically-smallest-palindromic-permutation-greater-than-target) |
## Interactive
|  |
| ------- |
| [0278-first-bad-version](https://github.com/Vanshkumar16/Leetcode/tree/master/0278-first-bad-version) |
## Binary Indexed Tree
|  |
| ------- |
| [0315-count-of-smaller-numbers-after-self](https://github.com/Vanshkumar16/Leetcode/tree/master/0315-count-of-smaller-numbers-after-self) |
| [2913-subarrays-distinct-element-sum-of-squares-i](https://github.com/Vanshkumar16/Leetcode/tree/master/2913-subarrays-distinct-element-sum-of-squares-i) |
## Segment Tree
|  |
| ------- |
| [0315-count-of-smaller-numbers-after-self](https://github.com/Vanshkumar16/Leetcode/tree/master/0315-count-of-smaller-numbers-after-self) |
| [0732-my-calendar-iii](https://github.com/Vanshkumar16/Leetcode/tree/master/0732-my-calendar-iii) |
| [2913-subarrays-distinct-element-sum-of-squares-i](https://github.com/Vanshkumar16/Leetcode/tree/master/2913-subarrays-distinct-element-sum-of-squares-i) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/Vanshkumar16/Leetcode/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
## Merge Sort
|  |
| ------- |
| [0315-count-of-smaller-numbers-after-self](https://github.com/Vanshkumar16/Leetcode/tree/master/0315-count-of-smaller-numbers-after-self) |
## Ordered Set
|  |
| ------- |
| [0315-count-of-smaller-numbers-after-self](https://github.com/Vanshkumar16/Leetcode/tree/master/0315-count-of-smaller-numbers-after-self) |
| [0732-my-calendar-iii](https://github.com/Vanshkumar16/Leetcode/tree/master/0732-my-calendar-iii) |
| [1606-find-servers-that-handled-most-number-of-requests](https://github.com/Vanshkumar16/Leetcode/tree/master/1606-find-servers-that-handled-most-number-of-requests) |
## Math
|  |
| ------- |
| [0007-reverse-integer](https://github.com/Vanshkumar16/Leetcode/tree/master/0007-reverse-integer) |
| [0050-powx-n](https://github.com/Vanshkumar16/Leetcode/tree/master/0050-powx-n) |
| [0089-gray-code](https://github.com/Vanshkumar16/Leetcode/tree/master/0089-gray-code) |
| [0241-different-ways-to-add-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0241-different-ways-to-add-parentheses) |
| [0319-bulb-switcher](https://github.com/Vanshkumar16/Leetcode/tree/master/0319-bulb-switcher) |
| [0372-super-pow](https://github.com/Vanshkumar16/Leetcode/tree/master/0372-super-pow) |
| [0441-arranging-coins](https://github.com/Vanshkumar16/Leetcode/tree/master/0441-arranging-coins) |
| [0453-minimum-moves-to-equal-array-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/0453-minimum-moves-to-equal-array-elements) |
| [0462-minimum-moves-to-equal-array-elements-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0462-minimum-moves-to-equal-array-elements-ii) |
| [0486-predict-the-winner](https://github.com/Vanshkumar16/Leetcode/tree/master/0486-predict-the-winner) |
| [0628-maximum-product-of-three-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/0628-maximum-product-of-three-numbers) |
| [0633-sum-of-square-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/0633-sum-of-square-numbers) |
| [0672-bulb-switcher-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0672-bulb-switcher-ii) |
| [0779-k-th-symbol-in-grammar](https://github.com/Vanshkumar16/Leetcode/tree/master/0779-k-th-symbol-in-grammar) |
| [0836-rectangle-overlap](https://github.com/Vanshkumar16/Leetcode/tree/master/0836-rectangle-overlap) |
| [1248-count-number-of-nice-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1248-count-number-of-nice-subarrays) |
| [1344-angle-between-hands-of-a-clock](https://github.com/Vanshkumar16/Leetcode/tree/master/1344-angle-between-hands-of-a-clock) |
| [1352-product-of-the-last-k-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/1352-product-of-the-last-k-numbers) |
| [1401-circle-and-rectangle-overlapping](https://github.com/Vanshkumar16/Leetcode/tree/master/1401-circle-and-rectangle-overlapping) |
| [1510-stone-game-iv](https://github.com/Vanshkumar16/Leetcode/tree/master/1510-stone-game-iv) |
| [1524-number-of-sub-arrays-with-odd-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/1524-number-of-sub-arrays-with-odd-sum) |
| [1563-stone-game-v](https://github.com/Vanshkumar16/Leetcode/tree/master/1563-stone-game-v) |
| [1621-number-of-sets-of-k-non-overlapping-line-segments](https://github.com/Vanshkumar16/Leetcode/tree/master/1621-number-of-sets-of-k-non-overlapping-line-segments) |
| [1688-count-of-matches-in-tournament](https://github.com/Vanshkumar16/Leetcode/tree/master/1688-count-of-matches-in-tournament) |
| [1922-count-good-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/1922-count-good-numbers) |
| [1927-sum-game](https://github.com/Vanshkumar16/Leetcode/tree/master/1927-sum-game) |
| [2409-count-days-spent-together](https://github.com/Vanshkumar16/Leetcode/tree/master/2409-count-days-spent-together) |
| [3014-minimum-number-of-pushes-to-type-word-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3014-minimum-number-of-pushes-to-type-word-i) |
| [3345-smallest-divisible-digit-product-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3345-smallest-divisible-digit-product-i) |
| [3360-stone-removal-game](https://github.com/Vanshkumar16/Leetcode/tree/master/3360-stone-removal-game) |
| [3411-maximum-subarray-with-equal-products](https://github.com/Vanshkumar16/Leetcode/tree/master/3411-maximum-subarray-with-equal-products) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/Vanshkumar16/Leetcode/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3513-number-of-unique-xor-triplets-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3513-number-of-unique-xor-triplets-i) |
| [3536-maximum-product-of-two-digits](https://github.com/Vanshkumar16/Leetcode/tree/master/3536-maximum-product-of-two-digits) |
| [3550-smallest-index-with-digit-sum-equal-to-index](https://github.com/Vanshkumar16/Leetcode/tree/master/3550-smallest-index-with-digit-sum-equal-to-index) |
| [3622-check-divisibility-by-digit-sum-and-product](https://github.com/Vanshkumar16/Leetcode/tree/master/3622-check-divisibility-by-digit-sum-and-product) |
| [3723-maximize-sum-of-squares-of-digits](https://github.com/Vanshkumar16/Leetcode/tree/master/3723-maximize-sum-of-squares-of-digits) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/Vanshkumar16/Leetcode/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3736-minimum-moves-to-equal-array-elements-iii](https://github.com/Vanshkumar16/Leetcode/tree/master/3736-minimum-moves-to-equal-array-elements-iii) |
| [3789-minimum-cost-to-acquire-required-items](https://github.com/Vanshkumar16/Leetcode/tree/master/3789-minimum-cost-to-acquire-required-items) |
| [3870-count-commas-in-range](https://github.com/Vanshkumar16/Leetcode/tree/master/3870-count-commas-in-range) |
| [3871-count-commas-in-range-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3871-count-commas-in-range-ii) |
| [3875-construct-uniform-parity-array-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3875-construct-uniform-parity-array-i) |
| [3876-construct-uniform-parity-array-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3876-construct-uniform-parity-array-ii) |
| [3894-traffic-signal-color](https://github.com/Vanshkumar16/Leetcode/tree/master/3894-traffic-signal-color) |
| [3927-minimize-array-sum-using-divisible-replacements](https://github.com/Vanshkumar16/Leetcode/tree/master/3927-minimize-array-sum-using-divisible-replacements) |
## Sorting
|  |
| ------- |
| [0018-4sum](https://github.com/Vanshkumar16/Leetcode/tree/master/0018-4sum) |
| [0049-group-anagrams](https://github.com/Vanshkumar16/Leetcode/tree/master/0049-group-anagrams) |
| [0179-largest-number](https://github.com/Vanshkumar16/Leetcode/tree/master/0179-largest-number) |
| [0217-contains-duplicate](https://github.com/Vanshkumar16/Leetcode/tree/master/0217-contains-duplicate) |
| [0229-majority-element-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0229-majority-element-ii) |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0451-sort-characters-by-frequency](https://github.com/Vanshkumar16/Leetcode/tree/master/0451-sort-characters-by-frequency) |
| [0462-minimum-moves-to-equal-array-elements-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0462-minimum-moves-to-equal-array-elements-ii) |
| [0561-array-partition](https://github.com/Vanshkumar16/Leetcode/tree/master/0561-array-partition) |
| [0628-maximum-product-of-three-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/0628-maximum-product-of-three-numbers) |
| [0922-sort-array-by-parity-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0922-sort-array-by-parity-ii) |
| [1187-make-array-strictly-increasing](https://github.com/Vanshkumar16/Leetcode/tree/master/1187-make-array-strictly-increasing) |
| [1331-rank-transform-of-an-array](https://github.com/Vanshkumar16/Leetcode/tree/master/1331-rank-transform-of-an-array) |
| [1337-the-k-weakest-rows-in-a-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/1337-the-k-weakest-rows-in-a-matrix) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [1464-maximum-product-of-two-elements-in-an-array](https://github.com/Vanshkumar16/Leetcode/tree/master/1464-maximum-product-of-two-elements-in-an-array) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/Vanshkumar16/Leetcode/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1619-mean-of-array-after-removing-some-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/1619-mean-of-array-after-removing-some-elements) |
| [1943-describe-the-painting](https://github.com/Vanshkumar16/Leetcode/tree/master/1943-describe-the-painting) |
| [2089-find-target-indices-after-sorting-array](https://github.com/Vanshkumar16/Leetcode/tree/master/2089-find-target-indices-after-sorting-array) |
| [2567-minimum-score-by-changing-two-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/2567-minimum-score-by-changing-two-elements) |
| [2747-count-zero-request-servers](https://github.com/Vanshkumar16/Leetcode/tree/master/2747-count-zero-request-servers) |
| [2996-smallest-missing-integer-greater-than-sequential-prefix-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/2996-smallest-missing-integer-greater-than-sequential-prefix-sum) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3041-maximize-consecutive-elements-in-an-array-after-modification](https://github.com/Vanshkumar16/Leetcode/tree/master/3041-maximize-consecutive-elements-in-an-array-after-modification) |
| [3517-smallest-palindromic-rearrangement-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3517-smallest-palindromic-rearrangement-i) |
| [3536-maximum-product-of-two-digits](https://github.com/Vanshkumar16/Leetcode/tree/master/3536-maximum-product-of-two-digits) |
| [3551-minimum-swaps-to-sort-by-digit-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/3551-minimum-swaps-to-sort-by-digit-sum) |
| [3727-maximum-alternating-sum-of-squares](https://github.com/Vanshkumar16/Leetcode/tree/master/3727-maximum-alternating-sum-of-squares) |
| [3731-find-missing-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/3731-find-missing-elements) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/Vanshkumar16/Leetcode/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3842-toggle-light-bulbs](https://github.com/Vanshkumar16/Leetcode/tree/master/3842-toggle-light-bulbs) |
| [3947-maximum-number-of-items-from-sale-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3947-maximum-number-of-items-from-sale-ii) |
## Heap (Priority Queue)
|  |
| ------- |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0451-sort-characters-by-frequency](https://github.com/Vanshkumar16/Leetcode/tree/master/0451-sort-characters-by-frequency) |
| [1337-the-k-weakest-rows-in-a-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/1337-the-k-weakest-rows-in-a-matrix) |
| [1464-maximum-product-of-two-elements-in-an-array](https://github.com/Vanshkumar16/Leetcode/tree/master/1464-maximum-product-of-two-elements-in-an-array) |
| [1606-find-servers-that-handled-most-number-of-requests](https://github.com/Vanshkumar16/Leetcode/tree/master/1606-find-servers-that-handled-most-number-of-requests) |
| [1882-process-tasks-using-servers](https://github.com/Vanshkumar16/Leetcode/tree/master/1882-process-tasks-using-servers) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/Vanshkumar16/Leetcode/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3947-maximum-number-of-items-from-sale-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3947-maximum-number-of-items-from-sale-ii) |
## Matrix
|  |
| ------- |
| [0037-sudoku-solver](https://github.com/Vanshkumar16/Leetcode/tree/master/0037-sudoku-solver) |
| [0074-search-a-2d-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/0074-search-a-2d-matrix) |
| [0079-word-search](https://github.com/Vanshkumar16/Leetcode/tree/master/0079-word-search) |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0835-image-overlap](https://github.com/Vanshkumar16/Leetcode/tree/master/0835-image-overlap) |
| [1267-count-servers-that-communicate](https://github.com/Vanshkumar16/Leetcode/tree/master/1267-count-servers-that-communicate) |
| [1337-the-k-weakest-rows-in-a-matrix](https://github.com/Vanshkumar16/Leetcode/tree/master/1337-the-k-weakest-rows-in-a-matrix) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/Vanshkumar16/Leetcode/tree/master/2088-count-fertile-pyramids-in-a-land) |
## Bit Manipulation
|  |
| ------- |
| [0089-gray-code](https://github.com/Vanshkumar16/Leetcode/tree/master/0089-gray-code) |
| [0672-bulb-switcher-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0672-bulb-switcher-ii) |
| [0779-k-th-symbol-in-grammar](https://github.com/Vanshkumar16/Leetcode/tree/master/0779-k-th-symbol-in-grammar) |
| [2897-apply-operations-on-array-to-maximize-sum-of-squares](https://github.com/Vanshkumar16/Leetcode/tree/master/2897-apply-operations-on-array-to-maximize-sum-of-squares) |
| [3211-generate-binary-strings-without-adjacent-zeros](https://github.com/Vanshkumar16/Leetcode/tree/master/3211-generate-binary-strings-without-adjacent-zeros) |
| [3513-number-of-unique-xor-triplets-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3513-number-of-unique-xor-triplets-i) |
| [3644-maximum-k-to-sort-a-permutation](https://github.com/Vanshkumar16/Leetcode/tree/master/3644-maximum-k-to-sort-a-permutation) |
| [3702-longest-subsequence-with-non-zero-bitwise-xor](https://github.com/Vanshkumar16/Leetcode/tree/master/3702-longest-subsequence-with-non-zero-bitwise-xor) |
## Dynamic Programming
|  |
| ------- |
| [0010-regular-expression-matching](https://github.com/Vanshkumar16/Leetcode/tree/master/0010-regular-expression-matching) |
| [0022-generate-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0022-generate-parentheses) |
| [0053-maximum-subarray](https://github.com/Vanshkumar16/Leetcode/tree/master/0053-maximum-subarray) |
| [0122-best-time-to-buy-and-sell-stock-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0122-best-time-to-buy-and-sell-stock-ii) |
| [0131-palindrome-partitioning](https://github.com/Vanshkumar16/Leetcode/tree/master/0131-palindrome-partitioning) |
| [0152-maximum-product-subarray](https://github.com/Vanshkumar16/Leetcode/tree/master/0152-maximum-product-subarray) |
| [0198-house-robber](https://github.com/Vanshkumar16/Leetcode/tree/master/0198-house-robber) |
| [0241-different-ways-to-add-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0241-different-ways-to-add-parentheses) |
| [0486-predict-the-winner](https://github.com/Vanshkumar16/Leetcode/tree/master/0486-predict-the-winner) |
| [0678-valid-parenthesis-string](https://github.com/Vanshkumar16/Leetcode/tree/master/0678-valid-parenthesis-string) |
| [0940-distinct-subsequences-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0940-distinct-subsequences-ii) |
| [1187-make-array-strictly-increasing](https://github.com/Vanshkumar16/Leetcode/tree/master/1187-make-array-strictly-increasing) |
| [1477-find-two-non-overlapping-sub-arrays-each-with-target-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/1477-find-two-non-overlapping-sub-arrays-each-with-target-sum) |
| [1510-stone-game-iv](https://github.com/Vanshkumar16/Leetcode/tree/master/1510-stone-game-iv) |
| [1524-number-of-sub-arrays-with-odd-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/1524-number-of-sub-arrays-with-odd-sum) |
| [1563-stone-game-v](https://github.com/Vanshkumar16/Leetcode/tree/master/1563-stone-game-v) |
| [1621-number-of-sets-of-k-non-overlapping-line-segments](https://github.com/Vanshkumar16/Leetcode/tree/master/1621-number-of-sets-of-k-non-overlapping-line-segments) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/Vanshkumar16/Leetcode/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/Vanshkumar16/Leetcode/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [2262-total-appeal-of-a-string](https://github.com/Vanshkumar16/Leetcode/tree/master/2262-total-appeal-of-a-string) |
| [2472-maximum-number-of-non-overlapping-palindrome-substrings](https://github.com/Vanshkumar16/Leetcode/tree/master/2472-maximum-number-of-non-overlapping-palindrome-substrings) |
| [2911-minimum-changes-to-make-k-semi-palindromes](https://github.com/Vanshkumar16/Leetcode/tree/master/2911-minimum-changes-to-make-k-semi-palindromes) |
| [3041-maximize-consecutive-elements-in-an-array-after-modification](https://github.com/Vanshkumar16/Leetcode/tree/master/3041-maximize-consecutive-elements-in-an-array-after-modification) |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/Vanshkumar16/Leetcode/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3693-climbing-stairs-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3693-climbing-stairs-ii) |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/Vanshkumar16/Leetcode/tree/master/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element) |
| [3946-maximum-number-of-items-from-sale-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3946-maximum-number-of-items-from-sale-i) |
## Hash Table
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/Vanshkumar16/Leetcode/tree/master/0003-longest-substring-without-repeating-characters) |
| [0017-letter-combinations-of-a-phone-number](https://github.com/Vanshkumar16/Leetcode/tree/master/0017-letter-combinations-of-a-phone-number) |
| [0037-sudoku-solver](https://github.com/Vanshkumar16/Leetcode/tree/master/0037-sudoku-solver) |
| [0049-group-anagrams](https://github.com/Vanshkumar16/Leetcode/tree/master/0049-group-anagrams) |
| [0205-isomorphic-strings](https://github.com/Vanshkumar16/Leetcode/tree/master/0205-isomorphic-strings) |
| [0217-contains-duplicate](https://github.com/Vanshkumar16/Leetcode/tree/master/0217-contains-duplicate) |
| [0229-majority-element-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0229-majority-element-ii) |
| [0451-sort-characters-by-frequency](https://github.com/Vanshkumar16/Leetcode/tree/master/0451-sort-characters-by-frequency) |
| [0525-contiguous-array](https://github.com/Vanshkumar16/Leetcode/tree/master/0525-contiguous-array) |
| [1248-count-number-of-nice-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1248-count-number-of-nice-subarrays) |
| [1331-rank-transform-of-an-array](https://github.com/Vanshkumar16/Leetcode/tree/master/1331-rank-transform-of-an-array) |
| [1357-apply-discount-every-n-orders](https://github.com/Vanshkumar16/Leetcode/tree/master/1357-apply-discount-every-n-orders) |
| [1477-find-two-non-overlapping-sub-arrays-each-with-target-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/1477-find-two-non-overlapping-sub-arrays-each-with-target-sum) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/Vanshkumar16/Leetcode/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [1943-describe-the-painting](https://github.com/Vanshkumar16/Leetcode/tree/master/1943-describe-the-painting) |
| [2262-total-appeal-of-a-string](https://github.com/Vanshkumar16/Leetcode/tree/master/2262-total-appeal-of-a-string) |
| [2295-replace-elements-in-an-array](https://github.com/Vanshkumar16/Leetcode/tree/master/2295-replace-elements-in-an-array) |
| [2747-count-zero-request-servers](https://github.com/Vanshkumar16/Leetcode/tree/master/2747-count-zero-request-servers) |
| [2897-apply-operations-on-array-to-maximize-sum-of-squares](https://github.com/Vanshkumar16/Leetcode/tree/master/2897-apply-operations-on-array-to-maximize-sum-of-squares) |
| [2913-subarrays-distinct-element-sum-of-squares-i](https://github.com/Vanshkumar16/Leetcode/tree/master/2913-subarrays-distinct-element-sum-of-squares-i) |
| [2958-length-of-longest-subarray-with-at-most-k-frequency](https://github.com/Vanshkumar16/Leetcode/tree/master/2958-length-of-longest-subarray-with-at-most-k-frequency) |
| [2996-smallest-missing-integer-greater-than-sequential-prefix-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/2996-smallest-missing-integer-greater-than-sequential-prefix-sum) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3331-find-subtree-sizes-after-changes](https://github.com/Vanshkumar16/Leetcode/tree/master/3331-find-subtree-sizes-after-changes) |
| [3471-find-the-largest-almost-missing-integer](https://github.com/Vanshkumar16/Leetcode/tree/master/3471-find-the-largest-almost-missing-integer) |
| [3483-unique-3-digit-even-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/3483-unique-3-digit-even-numbers) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/Vanshkumar16/Leetcode/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3551-minimum-swaps-to-sort-by-digit-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/3551-minimum-swaps-to-sort-by-digit-sum) |
| [3718-smallest-missing-multiple-of-k](https://github.com/Vanshkumar16/Leetcode/tree/master/3718-smallest-missing-multiple-of-k) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/Vanshkumar16/Leetcode/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
| [3731-find-missing-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/3731-find-missing-elements) |
| [3842-toggle-light-bulbs](https://github.com/Vanshkumar16/Leetcode/tree/master/3842-toggle-light-bulbs) |
| [3927-minimize-array-sum-using-divisible-replacements](https://github.com/Vanshkumar16/Leetcode/tree/master/3927-minimize-array-sum-using-divisible-replacements) |
## Bucket Sort
|  |
| ------- |
| [0451-sort-characters-by-frequency](https://github.com/Vanshkumar16/Leetcode/tree/master/0451-sort-characters-by-frequency) |
## Counting
|  |
| ------- |
| [0229-majority-element-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0229-majority-element-ii) |
| [0451-sort-characters-by-frequency](https://github.com/Vanshkumar16/Leetcode/tree/master/0451-sort-characters-by-frequency) |
| [1267-count-servers-that-communicate](https://github.com/Vanshkumar16/Leetcode/tree/master/1267-count-servers-that-communicate) |
| [1854-maximum-population-year](https://github.com/Vanshkumar16/Leetcode/tree/master/1854-maximum-population-year) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/Vanshkumar16/Leetcode/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
## Design
|  |
| ------- |
| [0732-my-calendar-iii](https://github.com/Vanshkumar16/Leetcode/tree/master/0732-my-calendar-iii) |
| [1352-product-of-the-last-k-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/1352-product-of-the-last-k-numbers) |
| [1357-apply-discount-every-n-orders](https://github.com/Vanshkumar16/Leetcode/tree/master/1357-apply-discount-every-n-orders) |
## Prefix Sum
|  |
| ------- |
| [0525-contiguous-array](https://github.com/Vanshkumar16/Leetcode/tree/master/0525-contiguous-array) |
| [0732-my-calendar-iii](https://github.com/Vanshkumar16/Leetcode/tree/master/0732-my-calendar-iii) |
| [1248-count-number-of-nice-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1248-count-number-of-nice-subarrays) |
| [1352-product-of-the-last-k-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/1352-product-of-the-last-k-numbers) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/Vanshkumar16/Leetcode/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1524-number-of-sub-arrays-with-odd-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/1524-number-of-sub-arrays-with-odd-sum) |
| [1621-number-of-sets-of-k-non-overlapping-line-segments](https://github.com/Vanshkumar16/Leetcode/tree/master/1621-number-of-sets-of-k-non-overlapping-line-segments) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/Vanshkumar16/Leetcode/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [1712-ways-to-split-array-into-three-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1712-ways-to-split-array-into-three-subarrays) |
| [1854-maximum-population-year](https://github.com/Vanshkumar16/Leetcode/tree/master/1854-maximum-population-year) |
| [1943-describe-the-painting](https://github.com/Vanshkumar16/Leetcode/tree/master/1943-describe-the-painting) |
| [2256-minimum-average-difference](https://github.com/Vanshkumar16/Leetcode/tree/master/2256-minimum-average-difference) |
| [3364-minimum-positive-sum-subarray](https://github.com/Vanshkumar16/Leetcode/tree/master/3364-minimum-positive-sum-subarray) |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
| [3903-smallest-stable-index-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3903-smallest-stable-index-i) |
| [3904-smallest-stable-index-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3904-smallest-stable-index-ii) |
## Counting Sort
|  |
| ------- |
| [0561-array-partition](https://github.com/Vanshkumar16/Leetcode/tree/master/0561-array-partition) |
| [3517-smallest-palindromic-rearrangement-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3517-smallest-palindromic-rearrangement-i) |
## Two Pointers
|  |
| ------- |
| [0011-container-with-most-water](https://github.com/Vanshkumar16/Leetcode/tree/master/0011-container-with-most-water) |
| [0018-4sum](https://github.com/Vanshkumar16/Leetcode/tree/master/0018-4sum) |
| [0125-valid-palindrome](https://github.com/Vanshkumar16/Leetcode/tree/master/0125-valid-palindrome) |
| [0283-move-zeroes](https://github.com/Vanshkumar16/Leetcode/tree/master/0283-move-zeroes) |
| [0633-sum-of-square-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/0633-sum-of-square-numbers) |
| [0922-sort-array-by-parity-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0922-sort-array-by-parity-ii) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/Vanshkumar16/Leetcode/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1712-ways-to-split-array-into-three-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1712-ways-to-split-array-into-three-subarrays) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/Vanshkumar16/Leetcode/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [2472-maximum-number-of-non-overlapping-palindrome-substrings](https://github.com/Vanshkumar16/Leetcode/tree/master/2472-maximum-number-of-non-overlapping-palindrome-substrings) |
| [2911-minimum-changes-to-make-k-semi-palindromes](https://github.com/Vanshkumar16/Leetcode/tree/master/2911-minimum-changes-to-make-k-semi-palindromes) |
| [3734-lexicographically-smallest-palindromic-permutation-greater-than-target](https://github.com/Vanshkumar16/Leetcode/tree/master/3734-lexicographically-smallest-palindromic-permutation-greater-than-target) |
## Greedy
|  |
| ------- |
| [0011-container-with-most-water](https://github.com/Vanshkumar16/Leetcode/tree/master/0011-container-with-most-water) |
| [0122-best-time-to-buy-and-sell-stock-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0122-best-time-to-buy-and-sell-stock-ii) |
| [0179-largest-number](https://github.com/Vanshkumar16/Leetcode/tree/master/0179-largest-number) |
| [0561-array-partition](https://github.com/Vanshkumar16/Leetcode/tree/master/0561-array-partition) |
| [0678-valid-parenthesis-string](https://github.com/Vanshkumar16/Leetcode/tree/master/0678-valid-parenthesis-string) |
| [0921-minimum-add-to-make-parentheses-valid](https://github.com/Vanshkumar16/Leetcode/tree/master/0921-minimum-add-to-make-parentheses-valid) |
| [1541-minimum-insertions-to-balance-a-parentheses-string](https://github.com/Vanshkumar16/Leetcode/tree/master/1541-minimum-insertions-to-balance-a-parentheses-string) |
| [1927-sum-game](https://github.com/Vanshkumar16/Leetcode/tree/master/1927-sum-game) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/Vanshkumar16/Leetcode/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2091-removing-minimum-and-maximum-from-array](https://github.com/Vanshkumar16/Leetcode/tree/master/2091-removing-minimum-and-maximum-from-array) |
| [2472-maximum-number-of-non-overlapping-palindrome-substrings](https://github.com/Vanshkumar16/Leetcode/tree/master/2472-maximum-number-of-non-overlapping-palindrome-substrings) |
| [2567-minimum-score-by-changing-two-elements](https://github.com/Vanshkumar16/Leetcode/tree/master/2567-minimum-score-by-changing-two-elements) |
| [2897-apply-operations-on-array-to-maximize-sum-of-squares](https://github.com/Vanshkumar16/Leetcode/tree/master/2897-apply-operations-on-array-to-maximize-sum-of-squares) |
| [3014-minimum-number-of-pushes-to-type-word-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3014-minimum-number-of-pushes-to-type-word-i) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/Vanshkumar16/Leetcode/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
| [3723-maximize-sum-of-squares-of-digits](https://github.com/Vanshkumar16/Leetcode/tree/master/3723-maximize-sum-of-squares-of-digits) |
| [3727-maximum-alternating-sum-of-squares](https://github.com/Vanshkumar16/Leetcode/tree/master/3727-maximum-alternating-sum-of-squares) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/Vanshkumar16/Leetcode/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3789-minimum-cost-to-acquire-required-items](https://github.com/Vanshkumar16/Leetcode/tree/master/3789-minimum-cost-to-acquire-required-items) |
| [3927-minimize-array-sum-using-divisible-replacements](https://github.com/Vanshkumar16/Leetcode/tree/master/3927-minimize-array-sum-using-divisible-replacements) |
| [3946-maximum-number-of-items-from-sale-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3946-maximum-number-of-items-from-sale-i) |
| [3947-maximum-number-of-items-from-sale-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/3947-maximum-number-of-items-from-sale-ii) |
## Recursion
|  |
| ------- |
| [0010-regular-expression-matching](https://github.com/Vanshkumar16/Leetcode/tree/master/0010-regular-expression-matching) |
| [0050-powx-n](https://github.com/Vanshkumar16/Leetcode/tree/master/0050-powx-n) |
| [0241-different-ways-to-add-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0241-different-ways-to-add-parentheses) |
| [0486-predict-the-winner](https://github.com/Vanshkumar16/Leetcode/tree/master/0486-predict-the-winner) |
| [0779-k-th-symbol-in-grammar](https://github.com/Vanshkumar16/Leetcode/tree/master/0779-k-th-symbol-in-grammar) |
| [1922-count-good-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/1922-count-good-numbers) |
| [3483-unique-3-digit-even-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/3483-unique-3-digit-even-numbers) |
## Game Theory
|  |
| ------- |
| [0486-predict-the-winner](https://github.com/Vanshkumar16/Leetcode/tree/master/0486-predict-the-winner) |
| [1510-stone-game-iv](https://github.com/Vanshkumar16/Leetcode/tree/master/1510-stone-game-iv) |
| [1563-stone-game-v](https://github.com/Vanshkumar16/Leetcode/tree/master/1563-stone-game-v) |
| [1927-sum-game](https://github.com/Vanshkumar16/Leetcode/tree/master/1927-sum-game) |
## Database
|  |
| ------- |
| [0175-combine-two-tables](https://github.com/Vanshkumar16/Leetcode/tree/master/0175-combine-two-tables) |
| [0176-second-highest-salary](https://github.com/Vanshkumar16/Leetcode/tree/master/0176-second-highest-salary) |
| [0178-rank-scores](https://github.com/Vanshkumar16/Leetcode/tree/master/0178-rank-scores) |
| [0185-department-top-three-salaries](https://github.com/Vanshkumar16/Leetcode/tree/master/0185-department-top-three-salaries) |
## Minimax
|  |
| ------- |
| [1510-stone-game-iv](https://github.com/Vanshkumar16/Leetcode/tree/master/1510-stone-game-iv) |
## Nim Game
|  |
| ------- |
| [1510-stone-game-iv](https://github.com/Vanshkumar16/Leetcode/tree/master/1510-stone-game-iv) |
## Sprague–Grundy Theorem
|  |
| ------- |
| [1510-stone-game-iv](https://github.com/Vanshkumar16/Leetcode/tree/master/1510-stone-game-iv) |
## Zero-Sum Game
|  |
| ------- |
| [1510-stone-game-iv](https://github.com/Vanshkumar16/Leetcode/tree/master/1510-stone-game-iv) |
## Sliding Window
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/Vanshkumar16/Leetcode/tree/master/0003-longest-substring-without-repeating-characters) |
| [1248-count-number-of-nice-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/1248-count-number-of-nice-subarrays) |
| [1477-find-two-non-overlapping-sub-arrays-each-with-target-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/1477-find-two-non-overlapping-sub-arrays-each-with-target-sum) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/Vanshkumar16/Leetcode/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [2747-count-zero-request-servers](https://github.com/Vanshkumar16/Leetcode/tree/master/2747-count-zero-request-servers) |
| [2958-length-of-longest-subarray-with-at-most-k-frequency](https://github.com/Vanshkumar16/Leetcode/tree/master/2958-length-of-longest-subarray-with-at-most-k-frequency) |
| [3364-minimum-positive-sum-subarray](https://github.com/Vanshkumar16/Leetcode/tree/master/3364-minimum-positive-sum-subarray) |
| [3411-maximum-subarray-with-equal-products](https://github.com/Vanshkumar16/Leetcode/tree/master/3411-maximum-subarray-with-equal-products) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/Vanshkumar16/Leetcode/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/Vanshkumar16/Leetcode/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
## Simulation
|  |
| ------- |
| [1606-find-servers-that-handled-most-number-of-requests](https://github.com/Vanshkumar16/Leetcode/tree/master/1606-find-servers-that-handled-most-number-of-requests) |
| [1688-count-of-matches-in-tournament](https://github.com/Vanshkumar16/Leetcode/tree/master/1688-count-of-matches-in-tournament) |
| [2243-calculate-digit-sum-of-a-string](https://github.com/Vanshkumar16/Leetcode/tree/master/2243-calculate-digit-sum-of-a-string) |
| [2295-replace-elements-in-an-array](https://github.com/Vanshkumar16/Leetcode/tree/master/2295-replace-elements-in-an-array) |
| [3069-distribute-elements-into-two-arrays-i](https://github.com/Vanshkumar16/Leetcode/tree/master/3069-distribute-elements-into-two-arrays-i) |
| [3360-stone-removal-game](https://github.com/Vanshkumar16/Leetcode/tree/master/3360-stone-removal-game) |
| [3498-reverse-degree-of-a-string](https://github.com/Vanshkumar16/Leetcode/tree/master/3498-reverse-degree-of-a-string) |
| [3842-toggle-light-bulbs](https://github.com/Vanshkumar16/Leetcode/tree/master/3842-toggle-light-bulbs) |
| [3894-traffic-signal-color](https://github.com/Vanshkumar16/Leetcode/tree/master/3894-traffic-signal-color) |
| [3925-concatenate-array-with-reverse](https://github.com/Vanshkumar16/Leetcode/tree/master/3925-concatenate-array-with-reverse) |
## Backtracking
|  |
| ------- |
| [0017-letter-combinations-of-a-phone-number](https://github.com/Vanshkumar16/Leetcode/tree/master/0017-letter-combinations-of-a-phone-number) |
| [0022-generate-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0022-generate-parentheses) |
| [0037-sudoku-solver](https://github.com/Vanshkumar16/Leetcode/tree/master/0037-sudoku-solver) |
| [0039-combination-sum](https://github.com/Vanshkumar16/Leetcode/tree/master/0039-combination-sum) |
| [0040-combination-sum-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0040-combination-sum-ii) |
| [0046-permutations](https://github.com/Vanshkumar16/Leetcode/tree/master/0046-permutations) |
| [0051-n-queens](https://github.com/Vanshkumar16/Leetcode/tree/master/0051-n-queens) |
| [0077-combinations](https://github.com/Vanshkumar16/Leetcode/tree/master/0077-combinations) |
| [0079-word-search](https://github.com/Vanshkumar16/Leetcode/tree/master/0079-word-search) |
| [0089-gray-code](https://github.com/Vanshkumar16/Leetcode/tree/master/0089-gray-code) |
| [0093-restore-ip-addresses](https://github.com/Vanshkumar16/Leetcode/tree/master/0093-restore-ip-addresses) |
| [0131-palindrome-partitioning](https://github.com/Vanshkumar16/Leetcode/tree/master/0131-palindrome-partitioning) |
| [3211-generate-binary-strings-without-adjacent-zeros](https://github.com/Vanshkumar16/Leetcode/tree/master/3211-generate-binary-strings-without-adjacent-zeros) |
## Geometry
|  |
| ------- |
| [0836-rectangle-overlap](https://github.com/Vanshkumar16/Leetcode/tree/master/0836-rectangle-overlap) |
| [1401-circle-and-rectangle-overlapping](https://github.com/Vanshkumar16/Leetcode/tree/master/1401-circle-and-rectangle-overlapping) |
## Combinatorics
|  |
| ------- |
| [1621-number-of-sets-of-k-non-overlapping-line-segments](https://github.com/Vanshkumar16/Leetcode/tree/master/1621-number-of-sets-of-k-non-overlapping-line-segments) |
## Stack
|  |
| ------- |
| [0020-valid-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0020-valid-parentheses) |
| [0678-valid-parenthesis-string](https://github.com/Vanshkumar16/Leetcode/tree/master/0678-valid-parenthesis-string) |
| [0856-score-of-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0856-score-of-parentheses) |
| [0921-minimum-add-to-make-parentheses-valid](https://github.com/Vanshkumar16/Leetcode/tree/master/0921-minimum-add-to-make-parentheses-valid) |
| [1021-remove-outermost-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/1021-remove-outermost-parentheses) |
| [1111-maximum-nesting-depth-of-two-valid-parentheses-strings](https://github.com/Vanshkumar16/Leetcode/tree/master/1111-maximum-nesting-depth-of-two-valid-parentheses-strings) |
| [1541-minimum-insertions-to-balance-a-parentheses-string](https://github.com/Vanshkumar16/Leetcode/tree/master/1541-minimum-insertions-to-balance-a-parentheses-string) |
| [1614-maximum-nesting-depth-of-the-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/1614-maximum-nesting-depth-of-the-parentheses) |
| [2104-sum-of-subarray-ranges](https://github.com/Vanshkumar16/Leetcode/tree/master/2104-sum-of-subarray-ranges) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/Vanshkumar16/Leetcode/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
## Bracket Sequences
|  |
| ------- |
| [0020-valid-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0020-valid-parentheses) |
| [0022-generate-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0022-generate-parentheses) |
| [0241-different-ways-to-add-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0241-different-ways-to-add-parentheses) |
| [0678-valid-parenthesis-string](https://github.com/Vanshkumar16/Leetcode/tree/master/0678-valid-parenthesis-string) |
| [0856-score-of-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0856-score-of-parentheses) |
| [0921-minimum-add-to-make-parentheses-valid](https://github.com/Vanshkumar16/Leetcode/tree/master/0921-minimum-add-to-make-parentheses-valid) |
| [1021-remove-outermost-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/1021-remove-outermost-parentheses) |
| [1111-maximum-nesting-depth-of-two-valid-parentheses-strings](https://github.com/Vanshkumar16/Leetcode/tree/master/1111-maximum-nesting-depth-of-two-valid-parentheses-strings) |
| [1541-minimum-insertions-to-balance-a-parentheses-string](https://github.com/Vanshkumar16/Leetcode/tree/master/1541-minimum-insertions-to-balance-a-parentheses-string) |
| [1614-maximum-nesting-depth-of-the-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/1614-maximum-nesting-depth-of-the-parentheses) |
## Depth-First Search
|  |
| ------- |
| [0079-word-search](https://github.com/Vanshkumar16/Leetcode/tree/master/0079-word-search) |
| [0672-bulb-switcher-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0672-bulb-switcher-ii) |
| [1267-count-servers-that-communicate](https://github.com/Vanshkumar16/Leetcode/tree/master/1267-count-servers-that-communicate) |
| [3331-find-subtree-sizes-after-changes](https://github.com/Vanshkumar16/Leetcode/tree/master/3331-find-subtree-sizes-after-changes) |
## Breadth-First Search
|  |
| ------- |
| [0672-bulb-switcher-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0672-bulb-switcher-ii) |
| [1267-count-servers-that-communicate](https://github.com/Vanshkumar16/Leetcode/tree/master/1267-count-servers-that-communicate) |
## Union-Find
|  |
| ------- |
| [1267-count-servers-that-communicate](https://github.com/Vanshkumar16/Leetcode/tree/master/1267-count-servers-that-communicate) |
| [2076-process-restricted-friend-requests](https://github.com/Vanshkumar16/Leetcode/tree/master/2076-process-restricted-friend-requests) |
## Algorithm X
|  |
| ------- |
| [0037-sudoku-solver](https://github.com/Vanshkumar16/Leetcode/tree/master/0037-sudoku-solver) |
| [0051-n-queens](https://github.com/Vanshkumar16/Leetcode/tree/master/0051-n-queens) |
## Dancing Links
|  |
| ------- |
| [0037-sudoku-solver](https://github.com/Vanshkumar16/Leetcode/tree/master/0037-sudoku-solver) |
## Queue
|  |
| ------- |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/Vanshkumar16/Leetcode/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
## Monotonic Stack
|  |
| ------- |
| [2104-sum-of-subarray-ranges](https://github.com/Vanshkumar16/Leetcode/tree/master/2104-sum-of-subarray-ranges) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/Vanshkumar16/Leetcode/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
## Monotonic Queue
|  |
| ------- |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/Vanshkumar16/Leetcode/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
## Tree
|  |
| ------- |
| [3331-find-subtree-sizes-after-changes](https://github.com/Vanshkumar16/Leetcode/tree/master/3331-find-subtree-sizes-after-changes) |
## Data Stream
|  |
| ------- |
| [1352-product-of-the-last-k-numbers](https://github.com/Vanshkumar16/Leetcode/tree/master/1352-product-of-the-last-k-numbers) |
## Number Theory
|  |
| ------- |
| [3411-maximum-subarray-with-equal-products](https://github.com/Vanshkumar16/Leetcode/tree/master/3411-maximum-subarray-with-equal-products) |
| [3927-minimize-array-sum-using-divisible-replacements](https://github.com/Vanshkumar16/Leetcode/tree/master/3927-minimize-array-sum-using-divisible-replacements) |
## Rolling Hash
|  |
| ------- |
| [1392-longest-happy-prefix](https://github.com/Vanshkumar16/Leetcode/tree/master/1392-longest-happy-prefix) |
## String Matching
|  |
| ------- |
| [1392-longest-happy-prefix](https://github.com/Vanshkumar16/Leetcode/tree/master/1392-longest-happy-prefix) |
## Hash Function
|  |
| ------- |
| [1392-longest-happy-prefix](https://github.com/Vanshkumar16/Leetcode/tree/master/1392-longest-happy-prefix) |
## Z Algorithm
|  |
| ------- |
| [1392-longest-happy-prefix](https://github.com/Vanshkumar16/Leetcode/tree/master/1392-longest-happy-prefix) |
## Knuth–Morris–Pratt Algorithm
|  |
| ------- |
| [1392-longest-happy-prefix](https://github.com/Vanshkumar16/Leetcode/tree/master/1392-longest-happy-prefix) |
## Graph Theory
|  |
| ------- |
| [2076-process-restricted-friend-requests](https://github.com/Vanshkumar16/Leetcode/tree/master/2076-process-restricted-friend-requests) |
## Euler's Totient Function
|  |
| ------- |
| [0372-super-pow](https://github.com/Vanshkumar16/Leetcode/tree/master/0372-super-pow) |
## Euler's Theorem
|  |
| ------- |
| [0372-super-pow](https://github.com/Vanshkumar16/Leetcode/tree/master/0372-super-pow) |
## Li Chao Tree
|  |
| ------- |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/Vanshkumar16/Leetcode/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
## Brainteaser
|  |
| ------- |
| [0319-bulb-switcher](https://github.com/Vanshkumar16/Leetcode/tree/master/0319-bulb-switcher) |
## Memoization
|  |
| ------- |
| [0241-different-ways-to-add-parentheses](https://github.com/Vanshkumar16/Leetcode/tree/master/0241-different-ways-to-add-parentheses) |
## Boyer–Moore Majority Vote Algorithm
|  |
| ------- |
| [0229-majority-element-ii](https://github.com/Vanshkumar16/Leetcode/tree/master/0229-majority-element-ii) |
<!---LeetCode Topics End-->