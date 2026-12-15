// FUN_0cb93f2c @ 0xcb93f2c  (thumb)

void FUN_0cb93f2c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  if (param_3 == 0xc4) {
    FUN_0cb98e8c(&UNK_0cb93f9d,param_1,0x1801,0);
  }
  if (*(char *)(param_4 + 0x10) < '\0') {
    FUN_0cb99844(param_1,0x1801,0);
    iVar1 = FUN_0cb998fc(param_1,0x2b29,0);
    if (iVar1 != 0) {
      uStack_18 = 0;
      uStack_14 = (undefined2)param_1;
      uStack_12 = 1;
      iVar1 = FUN_0cb98c4c(1,iVar1);
      *(undefined1 *)(iVar1 + 4) = 7;
      FUN_0cb98ca8(&uStack_18);
    }
  }
  FUN_0cbb5f4c(param_4);
  return;
}


