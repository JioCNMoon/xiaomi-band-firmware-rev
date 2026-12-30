// FUN_0c541a1c @ 0xc541a1c  (thumb)

void FUN_0c541a1c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  FUN_0c130d20(6,0x2cbcdf14,0x2cbcdc44,0x2cd35138);
  iVar1 = FUN_0c53eb70();
  iVar2 = *(int *)(iVar1 + 0x30);
  iVar1 = func_0x0c4c8210(param_1);
  if (iVar1 == 4) {
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbcd738,0x2cbcdc44,0x2cd35138);
    }
    else {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x3b0002;
      puStack_28 = &UNK_0ca46249;
      puStack_1c = &UNK_0ca462d9;
      iStack_30 = iVar2;
      (*pcRam200eb6e4)(auStack_3c);
    }
  }
  return;
}


