//include các thư viện
#include <iostream>
#include <string>
#include <cstdlib> // system("cls"), system("pause")
using namespace std;


//Khai báo các biến, hàm, struct
// ======================= ENUM ===========================
// Trong đó loại hàng hóa được quy định bởi 1 Enum:
enum LOAI_HANG_HOA {
    NONG_SAN = 0,
    THUY_SAN,
    HANG_TIEU_DUNG
};

// ======================= STRUCT ===========================
// a) Tạo các Struct lưu trữ thông tin cho từng loại xe
struct XE_TAI {
    float quangDuong;
    float taiTrong;
    LOAI_HANG_HOA loaiHangHoa;
    float mucTieuHao;
    float vanToc;
};
// Tạo struct XE_BUYT với các thuộc tính sau:
struct XE_BUYT {
    int soGhe;
    float quangDuong;
    float thoiGianChayMoiChuyen;
    float mucTieuHao; 
    float vanToc;
    int soKhach_Ngan;
    int soKhach_Trung;
    int soKhach_Dai;
};
// Tạo struct XE_TAXI với các thuộc tính sau:
struct XE_TAXI {
    float quangDuong;
    int thoiGianCho;
    float mucTieuHao;
    float vanToc;
    string diemDi;
    string diemDen;
};

// ======================= BIẾN TOÀN CỤC ===========================
// Biến toàn cực , nên dữ liệu sau khi nhập vào sẽ được giữ lại trong bộ nhớ RAM cho đến khi chương trình kết thúc.
XE_TAI xeTai;
XE_BUYT xeBuyt;
XE_TAXI xeTaxi;

//Khai báo thân hàm
//code của bạn

// ======================= NÂNG CAO  ===========================
int nhapInt(string message) {
    int value;
    while (true) {
        cout << message;
        cin >> value;
        if (cin.fail()) {// Kiểm tra cin có gặp lỗi không trong quá trình nhập.
            cout << "Loi: Vui long nhap so thuc!\n";
            cin.clear();//  Xóa trạng thái lỗi của cin.
            cin.ignore(10000, '\n');
        }
        else if (value <= 0) {
			cout << "Loi: Vui long nhap so thuc duong lon hon 0\n"; // Kiểm tra giá trị nhập vào có lớn hơn 0 không
            cin.ignore(10000, '\n');//  Bỏ qua 10,000 ký tự còn lại hoặc cho đến khi gặp '\n' trong bộ đệm nhập.
        }
        else {
            cin.ignore(10000, '\n'); // Bỏ ký tự '\n' sau số( đảm bảo ko còn \n )
            return value;
        }
    }
}

float nhapFloat(string message) {
    float value;
    while (true) {
        cout << message;
        cin >> value;
        if (cin.fail()) {// Kiểm tra cin có gặp lỗi không trong quá trình nhập.
            cout << "Loi: Vui long nhap so thuc!\n";
            cin.clear();//  Xóa trạng thái lỗi của cin.
            cin.ignore(10000, '\n');
        }
        else if (value <= 0) {
            cout << "Loi: Vui long nhap so thuc duong lon hon 0\n";// Kiểm tra giá trị nhập vào có lớn hơn 0 không
            cin.ignore(10000, '\n');// Bỏ qua, Bỏ qua 10,000 ký tự còn lại hoặc cho đến khi gặp '\n' trong bộ đệm nhập.
        }
        else {
			cin.ignore(10000, '\n');// Bỏ ký tự '\n' sau số( đảm bảo ko còn \n )
            return value;
        }
    }
}
// ======================= HÀM NHẬP THÔNG TIN ===========================
// b) Thực hiện chức năng cho từng loại xe
// Viết hàm nhập thông tin cho xe buýt.
void nhapXeBuyt() {
    //system("cls");
    //cout << "=== NHAP THONG TIN XE BUYT ===\n";
    //cout << "Nhap so ghe: "; cin >> xeBuyt.soGhe;
    //cout << "Nhap quang duong (km): "; cin >> xeBuyt.quangDuong;
    //cout << "Nhap thoi gian chay moi chuyen (phut): "; cin >> xeBuyt.thoiGianChayMoiChuyen;
    //cout << "Nhap muc tieu hao nhien lieu (lit/100km): "; cin >> xeBuyt.mucTieuHao;
    //cout << "Nhap van toc trung binh (km/h): "; cin >> xeBuyt.vanToc;
    //cout << "So khach di <3km: "; cin >> xeBuyt.soKhach_Ngan;
    //cout << "So khach 3-10km: "; cin >> xeBuyt.soKhach_Trung;
    //cout << "So khach >10km: "; cin >> xeBuyt.soKhach_Dai;
    //system("pause");
    // nâng cao
    system("cls");
    cout << "=== NHAP THONG TIN XE BUYT ===\n";
    xeBuyt.soGhe = nhapInt("Nhap so ghe: ");
    xeBuyt.quangDuong = nhapFloat("Nhap quang duong (km): ");
    xeBuyt.thoiGianChayMoiChuyen = nhapFloat("Nhap thoi gian chay moi chuyen (phut): ");
    xeBuyt.mucTieuHao = nhapFloat("Nhap muc tieu hao nhien lieu (lit/100km): ");
    xeBuyt.vanToc = nhapFloat("Nhap van toc trung binh (km/h): ");
    xeBuyt.soKhach_Ngan = nhapInt("So khach di <3km: ");
    xeBuyt.soKhach_Trung = nhapInt("So khach 3-10km: ");
    xeBuyt.soKhach_Dai = nhapInt("So khach >10km: ");
    system("pause");
}
// 2) Xe Tải
// Viết hàm nhập thông tin cho xe
void nhapXeTai() {
    //system("cls");
    //cout << "=== NHAP THONG TIN XE TAI ===\n";
    //cout << "Nhap quang duong (km): "; cin >> xeTai.quangDuong;
    //cout << "Nhap tai trong (kg): "; cin >> xeTai.taiTrong;
    //cout << "Chon loai hang hoa (0=NONG_SAN, 1=THUY_SAN, 2=HANG_TIEU_DUNG): ";
    //int loai; cin >> loai;
    //xeTai.loaiHangHoa = static_cast<LOAI_HANG_HOA>(loai);
    //cout << "Nhap muc tieu hao nhien lieu (lit/100km): "; cin >> xeTai.mucTieuHao;
    //cout << "Nhap van toc trung binh (km/h): "; cin >> xeTai.vanToc;
    //system("pause");
    system("cls");
    cout << "=== NHAP THONG TIN XE TAI ===\n";
    xeTai.quangDuong = nhapFloat("Nhap quang duong (km): ");
    xeTai.taiTrong = nhapFloat("Nhap tai trong (kg): ");
    // Nhập và kiểm tra loại hàng hóa (chỉ cho phép 0, 1, 2)
    int loai;
    while (true) {
        loai = nhapInt("Chon loai hang hoa (0=NONG_SAN, 1=THUY_SAN, 2=HANG_TIEU_DUNG): ");
        if (loai >= 0 && loai <= 2) break;
        else cout << "Loi: Chi nhap 0, 1 hoac 2 \n";
    }
    //  xeTai.loaiHangHoa = (LOAI_HANG_HOA)loai
    xeTai.loaiHangHoa = static_cast<LOAI_HANG_HOA>(loai);
    // ép kiểu giá trị nguyên "loai" thành kiểu enum "LOAI_HANG_HOA" và gán vào thành viên loaiHangHoa của biến xeTai
    xeTai.mucTieuHao = nhapFloat("Nhap muc tieu hao nhien lieu (lit/100km): ");
    xeTai.vanToc = nhapFloat("Nhap van toc trung binh (km/h): ");
    system("pause");

}

// 3) Xe Taxi
// Viết hàm nhập thông tin cho xe taxi
void nhapXeTaxi() {
    //system("cls");
    //cout << "=== NHAP THONG TIN XE TAXI ===\n";
    //cout << "Nhap quang duong (km): "; cin >> xeTaxi.quangDuong;
    //cout << "Nhap thoi gian cho (phut): "; cin >> xeTaxi.thoiGianCho;
    //cout << "Nhap muc tieu hao nhien lieu (lit/100km): "; cin >> xeTaxi.mucTieuHao;
    //cout << "Nhap van toc trung binh (km/h): "; cin >> xeTaxi.vanToc;
    //cin.ignore(); // xóa bộ nhớ đệm trước khi nhập chuỗi , dùng chung với getineline()
    //cout << "Nhap diem di: "; getline(cin, xeTaxi.diemDi);
    //cout << "Nhap diem den: "; getline(cin, xeTaxi.diemDen);
    //system("pause");

    system("cls");
    cout << "=== NHAP THONG TIN XE TAXI ===\n";
    xeTaxi.quangDuong = nhapFloat("Nhap quang duong (km): ");
    xeTaxi.thoiGianCho = nhapInt("Nhap thoi gian cho (phut): ");
    xeTaxi.mucTieuHao = nhapFloat("Nhap muc tieu hao nhien lieu (lit/100km): ");
    xeTaxi.vanToc = nhapFloat("Nhap van toc trung binh (km/h): ");

   //  cin.ignore(); // xóa bộ nhớ đệm trước khi nhập chuỗi , dùng chung với getineline()
	cout << "Nhap diem di: "; getline(cin, xeTaxi.diemDi); // getline sẽ đọc cả khoảng trắng đến khi gặp ký tự xuống dòng \n
    cout << "Nhap diem den: "; getline(cin, xeTaxi.diemDen);
    // Sau khi dùng cin >>, sẽ còn sót lại ký tự '\n' trong bộ đệm -> getline sẽ đọc nhầm '\n' và trả về chuỗi rỗng
    system("pause");
}

// ======================= HÀM TÍNH ===========================
// 1) xe buýt
// Viết hàm tính số tiền vé thu được sau mỗi chuyến xe, biết rằng:
// Nếu quãng đường dưới 3km giá vé là 3000 đồng.
// Nếu quãng đường từ 3km tới dưới 10km thì giá vé là 7000 đồng.
// Nếu quãng đường lớn hơn 10km thì giá vé là 9000 đồng.
// Viết hàm tính thời gian trung bình xe chạy giữa 2 trạm. Biết mỗi trạm cách nhau 1km
int tinhTienVeXeBuyt() {
    return xeBuyt.soKhach_Ngan * 3000 +
        xeBuyt.soKhach_Trung * 7000 +
        xeBuyt.soKhach_Dai * 9000;
}
float tinhThoiGianTrungBinhXeBuyt() {
    if (xeBuyt.quangDuong <= 0) return 0;
	//công thức: TGTB = (TG chạy mỗi chuyến * khoản cách các trạm) / quãng đường 
    return xeBuyt.thoiGianChayMoiChuyen / xeBuyt.quangDuong;
}

// 2) Xe Tải
// Thực hiện tính giá cước vận tải cho xe biết rằng giá cước cho mỗi 1 km như sau:
// Nếu xe vận chuyển hải sản hoặc đồ tươi sống thì chi phí bảo quản lạnh cao, do đó giá cước là 3000 đồng/1kg
// Nếu xe vận chuyển nông sản thì giá cước là 500 đồng/1kg
// Nếu xe vận chuyển hàng tiêu dùng thì giá cước là 1000 đồng/1kg
float tinhCuocXeTai() {
    float donGia = 0;
    if (xeTai.loaiHangHoa == THUY_SAN)
        donGia = 3000;
    else if (xeTai.loaiHangHoa == NONG_SAN)
        donGia = 500;
    else
        donGia = 1000;
    return donGia * xeTai.taiTrong * xeTai.quangDuong;
}

// 3) Xe Taxi
// Thực hiện tính giá cước mỗi chuyến xe biết:
// Nếu thời gian chờ trên 5ph thì tính thêm phí 5000 đồng. Từ phút thứ 10 là 3000 đồng / 1 phút 
// Nếu quãng đường dưới 5km thì cước là 20.000 đồng/1 km 
// Nếu quãng đường từ 5 tới 10km thì cước là 15.000 đồng / 1km
// Nếu quãng đường trên 10km thì cước là 13.000 đồng/1km
float tinhCuocXeTaxi() {
    float cuoc = 0;
    if (xeTaxi.quangDuong < 5)
        cuoc = 20000 * xeTaxi.quangDuong;
    else if (xeTaxi.quangDuong <= 10)
        cuoc = 15000 * xeTaxi.quangDuong;
    else
        cuoc = 13000 * xeTaxi.quangDuong;

    if (xeTaxi.thoiGianCho > 5) {
        cuoc += 5000;
        if (xeTaxi.thoiGianCho > 10)
            cuoc += (xeTaxi.thoiGianCho - 10) * 3000;
    }
    return cuoc;
}
// 4) Thực hiện tính chi phí nhiên liệu và doanh thu
// Viết hàm tính chi phí nhiên liệu cho mỗi loại xe trong quãng đường mà xe đó chạy. 
//         Giả sử: xe tải và xe buýt chạy dầu với giá 20.000/lit, xe taxi chạy xăng với giá 23.000/lit
// Tính doanh thu mỗi chuyến xe sau khi đã trừ chi phí nhiên liệu.
float chiPhiNhienLieu(float quangDuong, float mucTieuHao, float giaNhienLieu) {
    return (quangDuong * mucTieuHao / 100) * giaNhienLieu;
}

// ======================= HÀM XUẤT THÔNG TIN ===========================
// 5) Nhập và xuất thông tin 

void xuatXeTai() {
    system("cls");
    float cuoc = tinhCuocXeTai();
	float chiphi = chiPhiNhienLieu(xeTai.quangDuong, xeTai.mucTieuHao, 20000);// tính chi phí nhiên liệu
    cout << "=== Thong tin XE TAI ===\n";
    cout << "Quang duong: " << xeTai.quangDuong << " km\n";
    cout << "Loai hang hoa: " << xeTai.loaiHangHoa << "\n";
    cout << "Tien cuoc: " << cuoc << " VND\n";
    cout << "Chi phi nhien lieu: " << chiphi << " VND\n";
	cout << "Doanh thu: " << cuoc - chiphi << " VND\n"; // tính doanh thu
    system("pause");
}

void xuatXeBuyt() {
    system("cls");
    int tienVe = tinhTienVeXeBuyt();
	float chiphi = chiPhiNhienLieu(xeBuyt.quangDuong, xeBuyt.mucTieuHao, 20000); // tính chi phí nhiên liệu
    cout << "=== Thong tin XE BUYT ===\n";
    cout << "Quang duong: " << xeBuyt.quangDuong << " km\n";
    cout << "Tien ve thu duoc: " << tienVe << " VND\n";
    cout << "Chi phi nhien lieu: " << chiphi << " VND\n";
	cout << "Doanh thu: " << tienVe - chiphi << " VND\n"; // tính doanh thu
    cout << "Thoi gian trung binh giua 2 tram: "
        << tinhThoiGianTrungBinhXeBuyt() << " phut/km\n";
    system("pause");
}

void xuatXeTaxi() {
    system("cls");
    float cuoc = tinhCuocXeTaxi();
	float chiphi = chiPhiNhienLieu(xeTaxi.quangDuong, xeTaxi.mucTieuHao, 23000); // tính chi phí nhiên liệu
    cout << "=== Thong tin XE TAXI ===\n";
    cout << "Diem di: " << xeTaxi.diemDi << "\n";
    cout << "Diem den: " << xeTaxi.diemDen << "\n";
    cout << "Quang duong: " << xeTaxi.quangDuong << " km\n";
    cout << "Gia cuoc: " << cuoc << " VND\n";
    cout << "Chi phi nhien lieu: " << chiphi << " VND\n";
	cout << "Doanh thu: " << cuoc - chiphi << " VND\n"; // tính doanh thu 
    system("pause");
}

// ======================= MENU CON ===========================
// Tạo menu nhập thông tin như sau (MH-1):
//   ============ Quan ly xe =========
//   Xe buyt
//   Xe tai
//   Xe taXi
//   Thoat chuong trinh
// Nếu chọn 1,2,3: thì tiếp tục hiện menu như sau (MH-2):
//    ============= Quan ly xe ========
//    1. Nhap thong tin 
//    2. Xuat thong tin
//    3. Tro ve menu truoc    
// Nếu chọn 2:
// Nếu chọn 1: tiến hành nhập thông tin cho loại xe tương ứng
// Xe buýt: Xuất thông tin: quãng đường đi, số lượng hành khách cho từng lộ trình, số tiền vé thu được, chi phí nhiên liệu, doanh thu, thời gian chạy trung bình giữa 2 trạm.
// Xe tải: Xuất thông tin quãng đường, loại hàng hóa,  tiền cước vận tải, chi phí nhiên liệu, doanh thu
// Taxi: Xuất thông tin quãng đường đi, điểm đến, điểm đi, giá cước, chi phí nhiên liệu và doanh thu.
// Nếu chọn 3: chương trình sẽ hiển thị màn hình chọn loại xe (Menu màn hình MH-1)
void menuXeTai() {
    int choice;
    do {
        system("cls");
        cout << "===== Quan ly XE TAI =====\n";
        cout << "1. Nhap thong tin\n";
        cout << "2. Xuat thong tin\n";
        cout << "3. Tro ve menu truoc\n";
        cout << "Lua chon: "; cin >> choice;
    /*    switch (choice) {
        case 1: nhapXeTai(); break;
     
        case 2: xuatXeTai(); break;
        }

    } while (choice != 3);*/
        switch (choice) {
        case 1: nhapXeTai(); break;
        case 2: xuatXeTai(); break;
		case 3: break; // Trở về menu trước, bổ sung break để tránh rơi vào trường hợp default
        default:
            cout << "Khong co lua chon nay. Vui long nhap lai!\n";
            system("pause");
        }

    } while (choice != 3);

}

void menuXeBuyt() {
    int choice;
    do {
        system("cls");
        cout << "===== Quan ly XE BUYT =====\n";
        cout << "1. Nhap thong tin\n";
        cout << "2. Xuat thong tin\n";
        cout << "3. Tro ve menu truoc\n";
        //cout << "Lua chon: "; cin >> choice;
        choice = nhapInt("Lua chon: ");
       /* switch (choice) {
        case 1: nhapXeBuyt(); break;
        case 2: xuatXeBuyt(); break;
        }
    } while (choice != 3);*/
        switch (choice) {
        case 1: nhapXeBuyt(); break;
        case 2: xuatXeBuyt(); break;
        case 3: break;
        default:
            cout << "Khong co lua chon nay. Vui long nhap lai!\n";
            system("pause");
        }

    } while (choice != 3);
}

void menuXeTaxi() {
    int choice;
    do {
        system("cls");
        cout << "===== Quan ly XE TAXI =====\n";
        cout << "1. Nhap thong tin\n";
        cout << "2. Xuat thong tin\n";
        cout << "3. Tro ve menu truoc\n";
        //cout << "Lua chon: "; cin >> choice;
        choice = nhapInt("Lua chon: ");
        /*      switch (choice) {
              case 1: nhapXeTaxi(); break;
              case 2: xuatXeTaxi(); break;
              }
          } while (choice != 3);
      }*/
        switch (choice) {
        case 1: nhapXeTaxi(); break;
        case 2: xuatXeTaxi(); break;
        case 3: break;
        default:
            cout << "Khong co lua chon nay. Vui long nhap lai!\n";
            system("pause");
        }

    } while (choice != 3);
}

// ======================= MAIN ===========================
int main() {
    //code của bạn
    int choice;
    do {
        system("cls");
        cout << "===== Quan ly xe =====\n";
        cout << "1. Xe buyt\n";
        cout << "2. Xe tai\n";
        cout << "3. Xe taxi\n";
        cout << "4. Thoat chuong trinh\n";
        // cout << "Lua chon: "; cin >> choice;
        choice = nhapInt("Lua chon: ");
        switch (choice) {
        case 1: menuXeBuyt(); break;
        case 2: menuXeTai(); break;
        case 3: menuXeTaxi(); break;
		case 4: cout << "Cam on ban da su dung chuong trinh!\n"; break;
        default:
            cout << "Khong co lua chon nay. Vui long nhap lai!\n";
            system("pause");
        }
    } while (choice != 4);
    return 0;
}

