// FUN_0c75c758 @ 0xc75c758  (thumb)

void FUN_0c75c758(void)

{
  int iVar1;
  
  if (iRam2010d770 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb1c8,0x2cc89f40,0x2cc52434);
  }
  else {
    iVar1 = iRam2010d770;
    if (*(int *)(iRam2010d770 + 4) != 0) {
      FUN_0c88e50c();
      iVar1 = iRam2010d770;
      *(undefined4 *)(iRam2010d770 + 4) = 0;
    }
    FUN_0c738d5c(*(undefined4 *)(iVar1 + 0x14));
    if (iRam2010d770 != 0) {
      func_0x0c596b38();
    }
    iRam2010d770 = 0;
  }
  return;
}


