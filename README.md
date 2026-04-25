# c-statistical-finance-tool

A simple yet powerful **C-based personal finance tracker** that records expenses into a CSV file and performs statistical analysis on your spending habits.

---

## 🚀 Features

* 📥 Input multiple expenses with categories
* 💾 Automatically saves data to `my_expenses.csv`
* 📊 Performs statistical analysis:

  * Mean spending
  * Highest expense
  * Variance
  * Standard deviation
  * Skewness (distribution insight)
* ⚠️ Detects potential outliers in spending
* 📈 CSV output compatible with Excel / Google Sheets

---

## 🧠 Statistical Insights

The program calculates:

* **Mean** → Average spending
* **Variance & Standard Deviation** → Spending consistency
* **Skewness** → Distribution shape:

  * Positive skew → Occasional high expenses
  * Negative skew → Mostly high spending with few low values
  * Symmetric → Balanced spending

It also flags:

* **Outliers** when an expense > 2× mean

---

## 🛠️ Technologies Used

* C Programming Language
* Standard Libraries:

  * `stdio.h`
  * `stdlib.h`
  * `string.h`
  * `math.h`

---

## 📂 File Output

The program generates:

```text
my_expenses.csv
```

Example:

```csv
Category,Amount
Food,250.00
Travel,1200.00
Books,500.00
```

You can open this file in:

* Microsoft Excel
* Google Sheets
* LibreOffice Calc

---

## ▶️ How to Compile & Run

### 🔧 Compile

```bash
gcc finance_tracker.c -o tracker -lm
```

### ▶️ Run

```bash
./tracker
```

---

## 🧾 Example Usage

```text
How many expenses do you want to register? 3

Enter details for expense 1:
Category: Food
Amount: 200

Enter details for expense 2:
Category: Travel
Amount: 1500

Enter details for expense 3:
Category: Books
Amount: 300
```

### Output:

```text
--- STATISTICAL ANALYSIS ---
Total Transactions: 3
Mean Spending:      666.67
Highest Spend:      1500.00 (Travel)
Standard Deviation: ...
Variance:           ...
Skewness Coeff:     ...

OUTLIER DETECTED: Your spend on 'Travel' is significantly higher than average.
Insight: POSITIVE SKEW. You have high-cost outliers.
```

---

## ⚠️ Limitations

* Category input does not support spaces (e.g., "Food & Drinks")
* No validation for negative values
* Uses simple outlier detection (mean-based, not robust)
* Does not read existing CSV data (append-only)

---

## 🔮 Future Improvements

* Support categories with spaces (`fgets` instead of `scanf`)
* Read and analyze existing CSV files
* Add median and mode
* Better outlier detection (IQR or Z-score)
* Add a menu-driven interface
* Export to `.xlsx` format

---

## 👨‍💻 Author

Aryan Rao

---

## 📜 License

This project is open-source and free to use for learning purposes.
   
