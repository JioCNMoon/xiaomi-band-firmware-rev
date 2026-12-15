// FUN_0c85a54c @ 0xc85a54c  (thumb)

void FUN_0c85a54c(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2ccbe368,0x2ccbe0f8,0x2cdf6400);
  if (iRam20116644 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6400,0x2ccbe24c);
  }
  else {
    iVar1 = iRam20116644;
    if (*(int *)(iRam20116644 + 0x24) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x24) = 0;
    }
    if (*(int *)(iVar1 + 0x28) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x28) = 0;
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      func_0x0c597748();
      iVar1 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x14) = 0;
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_0c88ebc8();
      iVar1 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x18) = 0;
    }
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return;
}


