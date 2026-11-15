// car_heartrate_sw @ 0xc4584c0  (FUN_0c3a2658)

void car_heartrate_sw(void)

{
  if (iRam20110300 != 0) {
    func_0x0c4c8960(iRam20110300,1);
  }
  if (iRam201102fc != 0) {
    func_0x0c4c8960(iRam201102fc,1);
  }
  if (iRam201102f8 != 0) {
    func_0x0c4c8960(iRam201102f8,1);
  }
  uRam200d0df5 = uRam200d0df4;
  uRam200d0df4 = 3;
  return;
}


