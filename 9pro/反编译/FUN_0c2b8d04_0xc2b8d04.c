//  @ 0xc2b8d04  (thumb)

void FUN_0c2b8d04(void)

{
  undefined8 uVar1;
  
  func_0x0c06b0e8(6,0x2c6d6449,0x2c6d643b,0x2c6d7726,cRam200cf344);
  uRam200cf7a0 = func_0x0c06b470(0);
  func_0x0c03b094(4,0x200cf770);
  uVar1 = uRam200cf7a0;
  if ((cRam200cf344 != '\0') && (iRam200cf374 != 0)) {
    func_0x0c1c2cf2();
    uRam200cf340 = 0;
    FUN_0c2ac938();
    func_0x0c2b85b0(iRam200cf374);
    uVar1 = uRam200cf7a0;
    if (iRam200cf374 != 0) {
      FUN_0c2b88cc();
      uVar1 = uRam200cf7a0;
    }
    cRam200cf344 = '\0';
  }
  uRam200cf7a0._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cf7a0._0_4_ = (undefined4)uVar1;
  return;
}


