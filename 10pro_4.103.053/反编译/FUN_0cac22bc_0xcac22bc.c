// FUN_0cac22bc @ 0xcac22bc  (thumb)

undefined4 FUN_0cac22bc(void)

{
  int iVar1;
  
  iVar1 = FUN_0c914ed4(8);
  iRam2013b610 = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2ccfe32c);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd104d4);
    }
  }
  else {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    iRam2013b614 = FUN_0c1e8090();
    if (iRam2013b614 == 0) {
      iVar1 = FUN_0caaf2b4(0x2ccfe32c);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd10504);
      }
    }
    else {
      iVar1 = FUN_0c1e7328(0x2013b618,0xcac2261,0);
      if (iVar1 == 0) {
        uRam2013b621 = 1;
        return 0;
      }
      iVar1 = FUN_0caaf2b4(0x2ccfe32c);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd10524);
      }
    }
  }
  if (iRam2013b610 != 0) {
    FUN_0c914ef4();
    iRam2013b610 = 0;
  }
  return 0xffffffff;
}


