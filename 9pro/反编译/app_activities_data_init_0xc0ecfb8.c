// app_activities_data_init @ 0xc0ecfb8  (thumb)

void app_activities_data_init(undefined4 param_1,uint param_2)

{
  if (bRam200a0950 == param_2) {
    uRam200badf0 = 1;
  }
  if (param_2 == bRam200a0918) {
    func_0x0c06b0e8(6,0x2c6432ed,0x2c7439c5,0x2c645de5,param_2);
    uRam200bab76 = 1;
  }
  FUN_0c0ecc1c(0,1,param_2);
  return;
}


