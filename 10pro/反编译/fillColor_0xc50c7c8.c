// fillColor @ 0xc50c7c8  (thumb)

int fillColor(void)

{
  int iVar1;
  
  iVar1 = iRam20117728;
  if (iRam20117728 != 0) {
    if (iRam2011772c != 0) {
      if ((iRam20117710 == 0x32b) && (iRam2011770c != 0)) {
        FUN_0c50d4dc(iRam2011770c);
        iRam20117710 = 0;
      }
      func_0x0c4c8de8(iRam2011772c);
      iRam2011772c = 0;
    }
    if ((iRam20117724 != 0) && (cRam200d8544 != '\0')) {
      func_0x0c4c8c08();
      iRam20117724 = 0;
    }
    func_0x0c4c8de8(iRam20117728);
    iVar1 = 1;
    iRam20117728 = 0;
  }
  return iVar1;
}


