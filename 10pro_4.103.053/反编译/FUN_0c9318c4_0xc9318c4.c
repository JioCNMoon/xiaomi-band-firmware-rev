// FUN_0c9318c4 @ 0xc9318c4  (thumb)

int FUN_0c9318c4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iRam2011b038 = FUN_0c930d34(0x248);
  if (iRam2011b038 == 0) {
    uVar2 = 0x2e;
  }
  else {
    iVar1 = FUN_0c9313a0(iRam2011b038 + 0x10,iRam2011b038 + 0x3c,0x200);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (iRam2011b038 == 0) {
      FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0f24,0x44);
    }
    else {
      FUN_0c930d4c();
      iRam2011b038 = 0;
    }
    uVar2 = 0x36;
  }
  FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0f24,uVar2);
  return 0;
}


