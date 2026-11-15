//  @ 0xc2d6598  (thumb)

void FUN_0c2d6598(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  byte bVar2;
  
  func_0x0c3ddeac(0x3c0000);
  bVar2 = *(char *)(param_3 + 0x48) + 1;
  *(byte *)(param_3 + 0x48) = bVar2;
  if (bVar2 < 4) {
    uVar1 = func_0x0c428e28(param_3);
    func_0x0c06b0e8(6,0x2c6e2185,0x2c6e4987,0x2c6e4b3b,uVar1);
    func_0x0c46e9f0(param_3);
    if (iRam200d0650 != 0) {
      FUN_0c2d63f8();
    }
  }
  else {
    FUN_0c2cd0b4();
  }
  return;
}


