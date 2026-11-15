//  @ 0xc2e3700  (thumb)

void FUN_0c2e3700(void)

{
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c6e6cb1,0x2c6e6c59,0x2c6e8b26,in_r3);
  if (iRam200d0bc0 != 0) {
    func_0x0c1d8498();
    iRam200d0bc0 = 0;
  }
  if (iRam200d0bb4 != 0) {
    func_0x0c1d8498();
    iRam200d0bb4 = 0;
  }
  if (*piRam200d0904 != 0) {
    func_0x0c1d8498();
    *piRam200d0904 = 0;
  }
  if (piRam200d0904[1] != 0) {
    func_0x0c1d8498();
    piRam200d0904[1] = 0;
  }
  if (piRam200d0904[2] != 0) {
    func_0x0c1d8498();
    piRam200d0904[2] = 0;
  }
  if (piRam200d0904 != (int *)0x0) {
    func_0x0c1d8498();
    piRam200d0904 = (int *)0x0;
  }
  return;
}


