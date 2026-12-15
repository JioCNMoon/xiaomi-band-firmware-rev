// FUN_0cb33fc4 @ 0xcb33fc4  (thumb)

void FUN_0cb33fc4(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x55) == '\0') {
    iVar1 = FUN_0cb34820(*(undefined4 *)(param_1 + 0x50));
    if (iVar1 == 0) {
      FUN_0cb33de8(param_1);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x54) = 0xc;
    FUN_0cb338b4();
    FUN_0cb32e34(param_1);
    FUN_0cb32e78(param_1);
  }
  return;
}


