Lời giải Bài 3 (Bản đầy đủ có vẽ đồ thị)
Yêu cầu: Từ đồ thị f(t), dùng Python để lập công thức, tính biến đổi Fourier và vẽ lại đồ thị f(t) để kiểm chứng.
1. Phân tích và xây dựng công thức f(t)
Đoạn 1: Đường thẳng đi qua (-5, 0) và (-3, 2).
Phương trình: y = t + 5 (khi -5 ≤ t < -3)
Đoạn 2: Đường thẳng đi qua (-3, 2) và (5, 0).
Phương trình: y = -1/4 * t + 5/4 (khi -3 ≤ t ≤ 5)
2. Code Python (Tính toán và vẽ đồ thị)
Để thực hiện, chúng ta kết hợp 3 thư viện:
sympy: Để định nghĩa hàm và tính toán biến đổi Fourier.
numpy: Để tạo ra các dãy số cho trục hoành.
matplotlib: Để vẽ đồ thị.
Generated python
import sympy
import numpy as np
import matplotlib.pyplot as plt

# --- PHẦN 1: TÍNH TOÁN BIỂU TƯỢNG VỚI SYMPY ---

# Khai báo biến symbolic
t = sympy.Symbol('t')
w = sympy.Symbol('omega')

# Định nghĩa hàm f(t) bằng Piecewise từ phân tích ở trên
# (0, True) nghĩa là hàm bằng 0 ở tất cả các trường hợp khác
f_t_symbolic = sympy.Piecewise(
    (t + 5, (t >= -5) & (t < -3)),
    (-t/4 + 5/4, (t >= -3) & (t <= 5)),
    (0, True)
)

print("--- Kết quả tính toán ---")
print("Công thức hàm f(t):")
sympy.pprint(f_t_symbolic)

# Tính biến đổi Fourier
F_w = sympy.fourier_transform(f_t_symbolic, t, w)
print("\nBiến đổi Fourier F(omega):")
# simplify() để rút gọn biểu thức cho dễ nhìn
sympy.pprint(sympy.simplify(F_w))


# --- PHẦN 2: VẼ ĐỒ THỊ VỚI MATPLOTLIB VÀ NUMPY ---

# Chuyển hàm symbolic của SymPy thành hàm số có thể tính toán được
f_t_numeric = sympy.lambdify(t, f_t_symbolic, 'numpy')

# Tạo dải giá trị cho t để vẽ đồ thị (từ -7 đến 7)
t_values = np.linspace(-7, 7, 500)
# Tính các giá trị f(t) tương ứng
f_values = f_t_numeric(t_values)

# Bắt đầu vẽ
plt.figure(figsize=(10, 5))
plt.plot(t_values, f_values, label='f(t) vẽ từ công thức', color='blue')
plt.title('Đồ thị hàm f(t)')
plt.xlabel('t')
plt.ylabel('f(t)')
plt.grid(True)
plt.xticks(np.arange(-7, 8, 1)) # Chia trục x cho giống hình gốc
plt.yticks(np.arange(0, 3, 1))  # Chia trục y
plt.legend()
plt.show()
Use code with caution.
Python
Kết quả:
Phần tính toán: Console sẽ in ra công thức của f(t) và biểu thức biến đổi Fourier F(ω) (khá phức tạp).
Phần đồ thị: Một cửa sổ sẽ hiện lên và vẽ đồ thị của hàm f(t). Bạn sẽ thấy đồ thị này hoàn toàn trùng khớp với hình ảnh trong đề bài, xác nhận công thức chúng ta đã lập là đúng.
![alt text](https://i.imgur.com/G5Y8rE4.png)
Lời giải Bài 4 (Bản đầy đủ có vẽ đồ thị)
Yêu cầu: Từ đồ thị H(ω), dùng Python để lập công thức, tính biến đổi Fourier ngược và vẽ lại đồ thị H(ω) để kiểm chứng.
1. Phân tích và xây dựng công thức H(ω)
Đồ thị là hai xung chữ nhật có độ cao bằng 1.
Xung 1: có giá trị 1 khi ω nằm trong đoạn [-3, -1].
Xung 2: có giá trị 1 khi ω nằm trong đoạn [1, 3].
Ở các vị trí khác, hàm có giá trị 0.
2. Code Python (Tính toán và vẽ đồ thị)
Generated python
import sympy
import numpy as np
import matplotlib.pyplot as plt

# --- PHẦN 1: TÍNH TOÁN BIỂU TƯỢNG VỚI SYMPY ---

# Khai báo biến symbolic
t = sympy.Symbol('t')
w = sympy.Symbol('omega')

# Định nghĩa hàm H(omega) bằng Piecewise
# Dùng dấu | (hoặc) để kết hợp hai điều kiện
H_w_symbolic = sympy.Piecewise(
    (1, ((w >= -3) & (w <= -1)) | ((w >= 1) & (w <= 3))),
    (0, True)
)

print("--- Kết quả tính toán ---")
print("Công thức hàm H(omega):")
sympy.pprint(H_w_symbolic)

# Tính biến đổi Fourier ngược để tìm h(t)
h_t = sympy.inverse_fourier_transform(H_w_symbolic, w, t)
print("\nBiến đổi Fourier ngược h(t):")
sympy.pprint(sympy.simplify(h_t))


# --- PHẦN 2: VẼ ĐỒ THỊ VỚI MATPLOTLIB VÀ NUMPY ---

# Chuyển hàm symbolic của SymPy thành hàm số có thể tính toán được
H_w_numeric = sympy.lambdify(w, H_w_symbolic, 'numpy')

# Tạo dải giá trị cho omega để vẽ đồ thị (từ -10 đến 10)
w_values = np.linspace(-10, 10, 1000)
# Tính các giá trị H(omega) tương ứng
H_values = H_w_numeric(w_values)

# Bắt đầu vẽ
plt.figure(figsize=(10, 4))
plt.plot(w_values, H_values, label='H(ω) vẽ từ công thức', color='blue')
plt.title('Đồ thị hàm H(ω)')
plt.xlabel('ω (omega)')
plt.ylabel('H(ω)')
plt.grid(True)
plt.ylim(-0.2, 1.2) # Giới hạn trục y cho đẹp
plt.xticks(np.arange(-10, 11, 1)) # Chia trục x
plt.legend()
plt.show()
Use code with caution.
Python
Kết quả:
Phần tính toán: Console sẽ in ra công thức của H(ω) và biểu thức biến đổi Fourier ngược h(t). Kết quả của h(t) sẽ chứa hàm sin và cos (hoặc sinc), đây là điều dự kiến khi biến đổi ngược một xung chữ nhật.
Kết quả h(t) thường có dạng: (sin(3t) - sin(t)) / (πt)
Phần đồ thị: Một cửa sổ sẽ hiện lên và vẽ đồ thị của H(ω). Đồ thị này hoàn toàn trùng khớp với hai xung chữ nhật trong đề bài, xác nhận công thức đã lập là đúng.