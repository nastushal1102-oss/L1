# Лабораторна робота №1-2: Побудова графіків функцій в MS Visual Studio

**Виконала:** Лучко Анастасія Дмитрівна, студентка групи [4СОМ]  
**Варіант:** №7  

---

## 🎯 Мета роботи
Навчитися використовувати графічні можливості середовища MS Visual Studio C++ (Windows Forms) для табулювання функцій та побудови графіків з використанням елемента керування `Chart`.

## 📋 Завдання (Варіант №7)
<img width="962" height="60" alt="image" src="https://github.com/user-attachments/assets/863ab368-44bb-49a7-90e3-92c5ec18797d" />


---

## 📸 Робота програми та опис інтерфейсу

### 1. Початковий вигляд програми
<img width="1102" height="552" alt="image" src="https://github.com/user-attachments/assets/10844188-27ce-467f-83eb-2f0bea9b02ff" />

### 2. Результат табулювання та виведення в таблицю
Після введення кількості кроків $k$ у `textBox1` і натискання кнопки **«Табулювати»** обчислюється крок $h = \dfrac{5 - 0{,}1}{k}$, формуються значення аргументу $x_i = 0{,}1 + i \cdot h$ та функції $y_i = \sin(\ln x_i + e^{x_i})$, а отримана таблиця виводиться у `listBox1`.

![Результат розрахунку таблиці](images/form_table.png)

- **Опис роботи:** у коді підключено бібліотеку `<cmath>`. Протабульовані координати зберігаються у списках `xValues` і `yValues` (`System::Collections::Generic::List<double>^`), щоб після табулювання їх можна було передати на графік.

### 3. Побудова графіка та очищення даних
<img width="1096" height="640" alt="Снимок экрана 2026-12-07 143101" src="https://github.com/user-attachments/assets/7fc0aaa8-254d-4bc5-a8dc-cb4071d2efb3" />


---

## 💻 Основний фрагмент коду

```cpp
// Списки для збереження протабульованих значень x та y
System::Collections::Generic::List<double>^ xValues = gcnew System::Collections::Generic::List<double>();
System::Collections::Generic::List<double>^ yValues = gcnew System::Collections::Generic::List<double>();

// Кнопка "Табулювати"
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
    int k;
    if (!Int32::TryParse(textBox1->Text->Trim(), k) || k <= 0) {
        MessageBox::Show("Введіть коректне натуральне число кроків k > 0!", "Помилка вводу",
            MessageBoxButtons::OK, MessageBoxIcon::Warning);
        return;
    }

    listBox1->Items->Clear();
    xValues->Clear();
    yValues->Clear();

    double a = 0.1;
    double b = 5.0;
    double h = (b - a) / k;

    listBox1->Items->Add("   x\t\t   y");
    listBox1->Items->Add("-----------------------------");

    for (int i = 0; i <= k; i++) {
        double x = a + i * h;
        double y = sin(log(x) + exp(x));

        xValues->Add(x);
        yValues->Add(y);

        listBox1->Items->Add(String::Format("{0:F3}\t\t{1:F4}", x, y));
    }
}

// Кнопка "Побудувати"
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
    if (xValues->Count == 0) {
        MessageBox::Show("Спочатку натисніть кнопку «Табулювати»!", "Увага",
            MessageBoxButtons::OK, MessageBoxIcon::Information);
        return;
    }

    chart1->Series["Series1"]->Points->Clear();
    chart1->ChartAreas["ChartArea1"]->AxisX->Minimum = 0.1;
    chart1->ChartAreas["ChartArea1"]->AxisX->Maximum = 5.0;
    chart1->ChartAreas["ChartArea1"]->AxisX->LabelStyle->Format = "0.0";
    chart1->ChartAreas["ChartArea1"]->AxisY->LabelStyle->Format = "0.00";

    for (int i = 0; i < xValues->Count; i++) {
        chart1->Series["Series1"]->Points->AddXY(xValues[i], yValues[i]);
    }
}

// Кнопка "Очистити"
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
    textBox1->Clear();
    listBox1->Items->Clear();
    xValues->Clear();
    yValues->Clear();
    chart1->Series["Series1"]->Points->Clear();
}
```

---

## 📝 Висновки
Під час виконання лабораторної роботи я реалізувала табулювання функції $y = \sin(\ln x + e^x)$ на відрізку $[0{,}1;\; 5]$ і побудову її графіка в елементі `Chart`. Я навчилася перевіряти введений користувачем крок $k$, виводити таблицю значень у `ListBox`, налаштовувати осі та серії графіка й очищати робочі елементи форми. Особливістю цього варіанта є швидке зростання $e^x$ при наближенні до $5$, через що для більш плавного графіка потрібно задавати достатню кількість кроків $k$.
