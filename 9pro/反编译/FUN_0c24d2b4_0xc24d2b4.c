//  @ 0xc24d2b4  (thumb)

void FUN_0c24d2b4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c41d95c(0x2c6acfaf,0);
  func_0x0c06b0e8(4,0x2c6acfdb,0x2c6ba2a4,0x2c6ada8d,iVar1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0c06b0e8(4,0x2c6acff0,0x2c6ba2a4,0x2c6ada8d,iVar1);
  uRam200cc785 = (undefined1)iVar1;
  if (iRam200cc85c == 0) {
    uVar2 = 0x2c75d60e;
  }
  else {
    iVar1 = *(int *)(iRam200cc85c + (iVar1 + 2) * 4);
    if (iVar1 == 0) {
      uVar2 = 0x2c6ad006;
    }
    else {
      if (*(int *)(iVar1 + 0x60) != 0) {
        func_0x0c3be240();
        return;
      }
      uVar2 = 0x2c661f8e;
    }
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ada8d,uVar2);
  return;
}


