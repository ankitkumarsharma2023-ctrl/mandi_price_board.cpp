import calendar
from datetime import datetime
import tkinter as tk
from tkinter import messagebox, ttk


class CalendarApp:

    def __init__(self, root):
        self.root = root
        self.root.title("Advanced Calendar & Date Analyzer")
        self.root.geometry("500x620")
        self.root.config(bg="#f0f4f8")

        # Header Title
        title = tk.Label(
            root,
            text="Calendar & Date Utility",
            font=("Helvetica", 18, "bold"),
            bg="#2c3e50",
            fg="white",
            pady=12,
        )
        title.pack(fill=tk.X)

        # Tab Window System
        notebook = ttk.Notebook(root)
        notebook.pack(pady=15, expand=True, fill=tk.BOTH, padx=15)

        # Tab 1: Single Month View
        self.tab_month = ttk.Frame(notebook)
        notebook.add(self.tab_month, text=" Month View ")
        self.build_month_tab()

        # Tab 2: Date Finder (Day/Leap Year)
        self.tab_date = ttk.Frame(notebook)
        notebook.add(self.tab_date, text=" Date Details ")
        self.build_date_tab()

    def build_month_tab(self):
        # FIX: tk.Frame me padx/pady use kiya hai (padding ki jagah)
        frame = tk.Frame(self.tab_month)
        frame.pack(fill=tk.BOTH, expand=True, padx=10, pady=10)

        # Inputs
        input_frame = tk.Frame(frame)
        input_frame.pack(pady=10)

        tk.Label(
            input_frame, text="Month (1-12):", font=("Helvetica", 10, "bold")
        ).grid(row=0, column=0, padx=5)
        self.month_ent = tk.Entry(input_frame, width=5, font=("Helvetica", 10))
        self.month_ent.grid(row=0, column=1, padx=5)
        self.month_ent.insert(0, str(datetime.now().month))

        tk.Label(
            input_frame, text="Year:", font=("Helvetica", 10, "bold")
        ).grid(row=0, column=2, padx=5)
        self.year_ent = tk.Entry(input_frame, width=8, font=("Helvetica", 10))
        self.year_ent.grid(row=0, column=3, padx=5)
        self.year_ent.insert(0, str(datetime.now().year))

        btn = tk.Button(
            input_frame,
            text="Show Calendar",
            bg="#27ae60",
            fg="white",
            font=("Helvetica", 9, "bold"),
            command=self.show_calendar,
        )
        btn.grid(row=0, column=4, padx=10)

        # Text Box Output
        self.cal_text = tk.Text(
            frame,
            width=40,
            height=18,
            font=("Courier", 11, "bold"),
            bg="#ffffff",
            relief=tk.SOLID,
            bd=1,
        )
        self.cal_text.pack(pady=10)

    def show_calendar(self):
        try:
            m = int(self.month_ent.get())
            y = int(self.year_ent.get())
            cal_data = calendar.month(y, m)
            self.cal_text.delete("1.0", tk.END)
            self.cal_text.insert(tk.END, cal_data)
        except Exception:
            messagebox.showerror(
                "Error", "Please enter valid Month (1-12) and Year!"
            )

    def build_date_tab(self):
        # FIX: tk.Frame me padx/pady use kiya hai (padding ki jagah)
        frame = tk.Frame(self.tab_date)
        frame.pack(fill=tk.BOTH, expand=True, padx=15, pady=15)

        tk.Label(
            frame,
            text="Enter Date (DD-MM-YYYY):",
            font=("Helvetica", 11, "bold"),
        ).pack(pady=5)
        self.date_ent = tk.Entry(
            frame, font=("Helvetica", 11), justify="center"
        )
        self.date_ent.pack(pady=5)
        self.date_ent.insert(0, datetime.now().strftime("%d-%m-%Y"))

        btn = tk.Button(
            frame,
            text="Analyze Date",
            bg="#2980b9",
            fg="white",
            font=("Helvetica", 10, "bold"),
            command=self.analyze_date,
        )
        btn.pack(pady=10)

        # Display Result
        self.result_label = tk.Label(
            frame,
            text="",
            font=("Helvetica", 11),
            justify=tk.LEFT,
            bg="#ecf0f1",
            width=40,
            height=10,
            anchor="w",
            padx=15,
            relief=tk.GROOVE,
        )
        self.result_label.pack(pady=10)

    def analyze_date(self):
        try:
            d_str = self.date_ent.get().strip()
            dt = datetime.strptime(d_str, "%d-%m-%Y")
            day_name = dt.strftime("%A")
            month_name = dt.strftime("%B")
            is_leap = calendar.isleap(dt.year)

            res = (
                f" Date: {dt.strftime('%d %B %Y')}\n\n"
                f" Day of Week: {day_name}\n\n"
                f" Month: {month_name}\n\n"
                f" Leap Year: {'Yes (366 Days)' if is_leap else 'No (365 Days)'}"
            )
            self.result_label.config(text=res)
        except ValueError:
            messagebox.showerror(
                "Format Error", "Use DD-MM-YYYY format (e.g. 15-10-2026)"
            )


if __name__ == "__main__":
    root = tk.Tk()
    app = CalendarApp(root)
    root.mainloop()