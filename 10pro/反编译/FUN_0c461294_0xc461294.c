// FUN_0c461294 @ 0xc461294  (thumb)

void FUN_0c461294(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (iRam20110cbc != 6) {
    if (cRam200d1038 != '\0') {
      cRam200d1038 = '\0';
      FUN_0c9e5048(0x2cd464ec,&UNK_0c521659,0,0x200d1038,in_r3);
    }
    iRam20110cbc = 6;
    puRam20110cc0 = &UNK_0c5212e9;
    FUN_0c45bca0(0x20110cbc);
    iVar1 = FUN_0c459b60();
    if (iVar1 != 2) {
      FUN_0c45d7bc();
      return;
    }
  }
  return;
}


