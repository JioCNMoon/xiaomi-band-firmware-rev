// FUN_0c460790 @ 0xc460790  (thumb)

void FUN_0c460790(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (iRam20110ca0 != 5) {
    if (cRam200d0ffc != '\0') {
      cRam200d0ffc = '\0';
      FUN_0c9e5048(0x2cd464ec,&UNK_0c52088d,0,0x200d0ffc,in_r3);
    }
    iRam20110ca0 = 5;
    puRam20110ca4 = &UNK_0c5207ed;
    FUN_0c45bca0(0x20110ca0);
    uRam20110c00 = 1;
    iVar1 = FUN_0c459b60();
    if (iVar1 != 2) {
      FUN_0c45d7bc();
      return;
    }
  }
  return;
}


