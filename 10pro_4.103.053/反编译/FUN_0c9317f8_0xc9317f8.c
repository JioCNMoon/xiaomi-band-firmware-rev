// FUN_0c9317f8 @ 0xc9317f8  (thumb)

int FUN_0c9317f8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iRam2011b034 = FUN_0c930d34(0x1660);
  if (iRam2011b034 == 0) {
    uVar3 = 0x154;
  }
  else {
    iVar1 = FUN_0c9313a0(iRam2011b034 + 0x1600,iRam2011b034 + 0x400,0x1000);
    iVar2 = FUN_0c9313a0(iRam2011b034 + 0x162c,iRam2011b034 + 0x1400,0x200);
    if ((iVar1 != 0) && (iVar2 != 0)) {
      return iVar2;
    }
    if (iRam2011b034 == 0) {
      FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0e8c,0x16f);
    }
    else {
      FUN_0c930d4c();
      iRam2011b034 = 0;
    }
    uVar3 = 0x160;
  }
  FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0e8c,uVar3);
  return 0;
}


