//  @ 0xc24a93c  (thumb)

void FUN_0c24a93c(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c3c88ec();
  func_0x0c06b0e8(6,0x2c6ac777,0x2c6ac76d,0x2c6ad9da,uVar1);
  iVar2 = func_0x0c3c88ec();
  if (iVar2 != 0) {
    if (iVar2 == 2) {
      iVar2 = 1;
    }
    else {
      iVar2 = (uint)(iVar2 == 1) * 2;
    }
  }
  if (iRam200cc878 == 0) {
    uVar1 = 0x2c75d60e;
  }
  else {
    iVar2 = *(int *)(iRam200cc878 + (iVar2 + 2) * 4);
    if (iVar2 == 0) {
      uVar1 = 0x2c6a9ae2;
    }
    else {
      if (*(int *)(iVar2 + 0x60) != 0) {
        func_0x0c3be240();
        return;
      }
      uVar1 = 0x2c661f8e;
    }
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad9da,uVar1);
  return;
}


