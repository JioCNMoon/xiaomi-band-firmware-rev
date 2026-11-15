// sport_csv_file_read @ 0xc5a3b48  (FUN_0c3a2658)

void sport_csv_file_read(void)

{
  undefined4 in_r3;
  
  func_0x0c130d20(6,0x2cbddc18,0x2cb8d474,0x2cd3de8c,in_r3);
  if (iRam2011f930 != 0) {
    func_0x0c4c7aa8();
    iRam2011f930 = 0;
  }
  if (iRam2011f92c != 0) {
    func_0x0c4c7aa8();
    iRam2011f92c = 0;
  }
  if (iRam2011f928 != 0) {
    func_0x0c4c7aa8();
    iRam2011f928 = 0;
  }
  uRam2011f924 = 0;
  return;
}


