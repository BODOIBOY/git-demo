float cong(float a, float b) { return a + b; }
float tru(float a, float b) { return a - b; }
float nhan(float a, float b) { return a * b; }
float chia(float a, float b) {
if (b == 0) { return 0; }
return a / b;
}
double luy_thua (double co_so, int so_mu) {
double kq = 1.0;
for (int i = 0; i < so_mu; i++) kq *= co_so;
return kq;
}
int la_chan(int n) { return n % 2 == 0; }
int la_le(int n) { return n % 2 != 0; }
