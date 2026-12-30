// FUN_0c65a9f8 @ 0xc65a9f8  (thumb)

int FUN_0c65a9f8(void)

{
  int iVar1;
  int iVar2;
  
  if ((iRam2012771c != 0) || (iRam2012771c = FUN_0c6560d4(0x10), iRam2012771c != 0)) {
    FUN_0c6560fc(iRam2012771c,0,0x10);
    iVar1 = FUN_0c6562e8(iRam2012771c);
    if (iVar1 == 0) {
      iVar2 = FUN_0c6562e8(iRam2012771c + 4);
      iVar1 = iRam2012771c;
      if (iVar2 == 0) {
        *(undefined4 *)(iRam2012771c + 8) = 0;
        iVar1 = FUN_0c6562e8(iVar1 + 0xc);
        if (iVar1 == 0) {
          return iRam2012771c;
        }
        FUN_0c6563d4(iRam2012771c + 4);
      }
      FUN_0c6563d4(iRam2012771c);
    }
    if (iRam2012771c != 0) {
      FUN_0c6560e0();
      iRam2012771c = 0;
    }
  }
  return 0;
}


