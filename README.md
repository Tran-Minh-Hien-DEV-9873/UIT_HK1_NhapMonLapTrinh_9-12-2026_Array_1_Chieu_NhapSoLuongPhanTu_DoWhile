# Mảng một chiều – Nhập số lượng và giá trị phần tử bằng vòng lặp Do-While

## Thông tin bài tập

- **Trường:** UIT – Đại học Công nghệ Thông tin.
- **Học kỳ:** HK1.
- **Môn học:** Nhập môn lập trình.
- **Ngày thực hành:** 09/12/2026.
- **Ngôn ngữ:** C.

## Yêu cầu bài toán

- Khai báo mảng một chiều có tối đa 100 phần tử số nguyên.
- Nhập số lượng phần tử n từ bàn phím.
- Sử dụng vòng lặp do-while để nhập giá trị cho từng phần tử trong mảng.
- Lưu trữ các giá trị đã nhập vào vị trí tương ứng trong mảng.

## Kiến thức áp dụng

- Mảng một chiều (One-Dimensional Array).
- Khai báo mảng (Array Declaration).
- Vòng lặp do-while (Do-While Loop).
- Chỉ số phần tử trong mảng (Array Index).
- Khởi tạo biến đếm.
- Điều kiện lặp (Loop Condition).
- Toán tử lấy địa chỉ (&).
- Toán tử tăng (i++).
- Hàm nhập dữ liệu scanf().
- Hàm xuất dữ liệu printf().

## Thuật toán nhập phần tử

```c
int n;
int a[100];

printf("Nhap n vao trong day: ");
scanf("%d", &n);

// Part: Input
int i = 0;

do
{
    printf("nhap a[%d]: ", i);
    scanf("%d", &a[i]);
    i++;
}
while(i < n);
```

## Kết quả chương trình

```text
Nhap n vao trong day: 5
nhap a[0]: 12
nhap a[1]: 4
nhap a[2]: 22
nhap a[3]: 1
nhap a[4]: 9
```

## Độ phức tạp thuật toán

Với số lượng phần tử n hợp lệ từ 1 đến 100:

- **Thời gian thực hiện:** O(n).
- **Số lần lặp:** n lần.
- **Số lần kiểm tra điều kiện:** n lần.
- **Số lần nhập phần tử:** n lần.
- Mỗi phần tử được nhập và lưu trữ đúng một lần.

## Lưu ý

- Chỉ số mảng bắt đầu từ 0.
- Mảng a[100] có sức chứa tối đa 100 phần tử, với chỉ số từ 0 đến 99.
- Số lượng phần tử n phải nằm trong khoảng từ 1 đến 100.
- Biến i được khởi tạo bằng 0 trước khi thực hiện vòng lặp do-while.
- Biến i dùng để xác định vị trí phần tử trong mảng.
- Vòng lặp do-while thực hiện thân vòng lặp trước, sau đó mới kiểm tra điều kiện.
- Vòng lặp do-while luôn thực hiện ít nhất một lần, kể cả khi điều kiện ban đầu không thỏa mãn.
- Điều kiện i < n giúp vòng lặp thực hiện đúng n lần khi n hợp lệ.
- Toán tử i++ giúp tăng chỉ số lên 1 sau mỗi lần lặp.
- Không được quên i++ vì có thể gây ra vòng lặp vô hạn.
- Không được quên dấu chấm phẩy (;) sau while(i < n).
- Biểu thức &a[i] trả về địa chỉ của phần tử tại vị trí i.
- Hàm scanf("%d", &a[i]) dùng để nhập và lưu giá trị vào phần tử tương ứng.
- Không được truy cập phần tử vượt quá giới hạn của mảng.
- Nếu n bằng 0 hoặc nhỏ hơn 0, chương trình vẫn yêu cầu nhập một phần tử do đặc điểm của vòng lặp do-while.
- Chương trình hiện tại chỉ thực hiện nhập dữ liệu, chưa có chức năng xuất mảng và kiểm tra tính hợp lệ của n.
