// CConsoleApplication.c : file nay chua 'main' function. 
// Chuong trinh phan mem Bat dau thuc thi & Ket thuc o day.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    float tong = 0;
    int count = 0;
    float tb;
    printf("nhapso phan tu mang:"); scanf_s("%d", &n);
    // có tác dụng cấp phát động (dynamic allocation) một vùng nhớ đủ để chứa n phần tử kiểu int, và trả về địa chỉ vùng nhớ đó cho con trỏ mang.
    int* mang = (int*)malloc(n * sizeof(int));
    //có tác dụng kiểm tra xem con trỏ mang có đang trỏ đến vùng nhớ hợp lệ hay không.
    if (mang == NULL) {
        //Thường được dùng để thông báo lỗi khi chương trình không thể cấp phát bộ nhớ, ví dụ:

        printf("Khong the cap phat bo nho!\n");
        return 1;
    }//được dùng để lặp lại một đoạn mã nhiều lần, cụ thể là lặp từ i = 0 đến i = n - 1.
    for (i = 0; i < n; i++)
    {//được dùng để nhập giá trị cho từng phần tử của mảng.
        printf("nhap gia tri cua phan tu thu %d", i + 1); scanf_s("%d", &mang[i]);
    }//được dùng để tạo một vòng lặp chạy lặp lại các câu lệnh bên trong dấu { } đúng n lần.
    for (i = 0; i < n; i++)
    {
       // dùng để kiểm tra xem phần tử thứ i của mảng có chia hết cho 3 hay không.
        if (mang[i] % 3 == 0)
        {
			// tinh tong cac so chia het cho 3
           // dùng để cộng dồn giá trị của phần tử thứ i trong mảng vào biến tong.
            tong += mang[i];
        }
        // 
        //dùng để tăng giá trị của biến count lên 1.
        count++;
        //dùng để kiểm tra xem biến count có lớn hơn 0 hay không
        if (count > 0)
        {
            //dùng để tính giá trị trung bình (trung bình cộng) của các phần tử đã được tính tổng và đếm trước đó.
            tb = tong / count;
            //
            //dùng để in ra màn hình giá trị trung bình (tb) của các số chia hết cho 3, với 2 chữ số thập phân.
           
            printf("trung binh cac so chia het cho 3 %.2f\n", tb);
        }
        else
        {
            //dùng để in thông báo ra màn hình rằng không có phần tử nào trong mảng chia hết cho 3.
            printf("khong co so nao chia het cho 3 \n");
        }
    }
    free(mang);
    return 0;
}

// Debug/Run chuong trinh: bam "F5" hoac "Debug > Start Debugging" tren menu

// Danh cho nguoi moi bat dau:
//   1. Dung "Solution Explorer window" de them/quan ly cac files
//   2. Dung "Output window" de kiem tra "build output" va "cac thong bao khac"
//   3. Dung "Error List window" de xem loi
//   4. Chon "Project > Add New Item" de tao moi file code,
//      hoac "Project > Add Existing Item" de them file da ton tai vao project nay.
//   5. Sau nay, de mo lai project nay,
//      chon "File > Open > Project" va chon file *.sln
//      Co the xem thu muc project, noi luu file *.sln bang cach
//      bam phim chuot phai vao "Solution" > chon "Open Folder in File Explorer"

// GV: AnhTT184