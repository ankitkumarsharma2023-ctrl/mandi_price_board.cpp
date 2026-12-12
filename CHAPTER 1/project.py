# # python program to create a simple calculator

# # 3 steps to build calculator program
# #  1. functions for operations
# #  2. user input 
# #  3. print result

# # step-1: create functions
# # function to add two numbers
# def add(num1,num2):
#      return num1 + num2

# # function to substract two numbers
# def sub(num1,num2):
#      return num1 - num2

# # function to multiply two numbers
# def multiply(num1,num2):
#      return num1 * num2

# # function to divide two numbers
# def divide(num1,num2):
#      return num1 / num2

# # function to multiply two numbers
# def avg(num1,num2):
#      return(num1 * num2)/2

# #step-2: user input 
# print("please select a operation :\n "\
#        "1. Addition\n" \
#        "2. substraction\n" \
#        "3. multiplication\n" \
#        "4. Division\n" \
#        "5. Average\n")

# select = int(input("select a operation from 1,2,3,4,5 : "))

# number1 = int(input("Enter first number : "))
# number2 = int(input("Enter second number : "))

# #step-3: print the result

# if select == 1:
#      print(number1, "+", number2, "=",\
#             add(number1, number2))

# elif select == 2:
#      print(number1, "-", number2, "=",\
#             sub(number1, number2))

# elif select == 3:
#      print(number1, "*", number2, "=",\
#             multiply(number1, number2))

# elif select == 4:
#      print(number1, "/", number2, "=",\
#             divide(number1, number2))

# elif select == 5:
#      print(number1, "+", number2, ")", "/", "2", "=",\
#             avg(number1, number2))

# else:
#      print("Invalid operation! pls select again! ")







# import calendar
# from pptx import Presentation
# from pptx.enum.text import PP_ALIGN
# from pptx.util import Inches, Pt


# def create_calendar_ppt(year, month):
#     # 1. Terminal par calendar display karein
#     print("=== Calendar Output ===")
#     print(calendar.month(year, month))

#     # 2. PPT Presentation start karein
#     prs = Presentation()
#     slide = prs.slides.add_slide(prs.slide_layouts[6])  # Blank layout

#     # Slide Title Add Karein
#     title_box = slide.shapes.add_textbox(
#         Inches(1), Inches(0.5), Inches(8), Inches(1)
#     )
#     p_title = title_box.text_frame.paragraphs[0]
#     p_title.text = f"{calendar.month_name[month]} {year}"
#     p_title.font.size = Pt(32)
#     p_title.font.bold = True
#     p_title.alignment = PP_ALIGN.CENTER

#     # 3. Calendar Data Grid create karein
#     month_days = calendar.monthcalendar(year, month)
#     days_header = ["Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"]

#     rows = len(month_days) + 1
#     cols = 7

#     # Slide par Table Banayein
#     table_shape = slide.shapes.add_table(
#         rows, cols, Inches(1), Inches(1.8), Inches(8), Inches(4.5)
#     )
#     table = table_shape.table

#     # Header (Days Name) fill karein
#     for col_idx, day_name in enumerate(days_header):
#         cell = table.cell(0, col_idx)
#         cell.text = day_name
#         cell.text_frame.paragraphs[0].font.bold = True
#         cell.text_frame.paragraphs[0].alignment = PP_ALIGN.CENTER

#     # Dates Fill Karein
#     for row_idx, week in enumerate(month_days):
#         for col_idx, day in enumerate(week):
#             cell = table.cell(row_idx + 1, col_idx)
#             cell.text = str(day) if day != 0 else ""
#             cell.text_frame.paragraphs[0].alignment = PP_ALIGN.CENTER

#     # File Save karein
#     file_name = f"Calendar_{year}_{month}.pptx"
#     prs.save(file_name)
#     print(f"PPT File Saved Successfully: {file_name}")


# # Function Call (Example: October 2026)
# create_calendar_ppt(2026, 10)