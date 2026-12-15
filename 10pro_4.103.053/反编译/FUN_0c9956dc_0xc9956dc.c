// FUN_0c9956dc @ 0xc9956dc  (thumb)

int FUN_0c9956dc(void)

{
  int iVar1;
  int iVar2;
  
  if ((iRam2011e210 != 0) || (iRam2011e210 = FUN_0c9917ac(0x10), iRam2011e210 != 0)) {
    FUN_0c9917e4(iRam2011e210,0,0x10);
    iVar1 = FUN_0c9919e0(iRam2011e210);
    if (iVar1 == 0) {
      iVar2 = FUN_0c9919e0(iRam2011e210 + 4);
      iVar1 = iRam2011e210;
      if (iVar2 == 0) {
        *(undefined4 *)(iRam2011e210 + 8) = 0;
        iVar1 = FUN_0c9919e0(iVar1 + 0xc);
        if (iVar1 == 0) {
          return iRam2011e210;
        }
        FUN_0c991acc(iRam2011e210 + 4);
      }
      FUN_0c991acc(iRam2011e210);
    }
    if (iRam2011e210 != 0) {
      FUN_0c9917bc();
      iRam2011e210 = 0;
    }
  }
  return 0;
}


