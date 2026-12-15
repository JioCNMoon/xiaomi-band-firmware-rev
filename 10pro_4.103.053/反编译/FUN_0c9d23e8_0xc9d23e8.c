// FUN_0c9d23e8 @ 0xc9d23e8  (thumb)

int FUN_0c9d23e8(void)

{
  int iVar1;
  undefined1 auStack_50 [72];
  
  func_0x0cbbb2f8();
  func_0x0cbbae18();
  iVar1 = FUN_0c9ff458(0x200ecb38,auStack_50,0xffffffff);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = iRam200ecc80;
    if (iRam200ecc80 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


