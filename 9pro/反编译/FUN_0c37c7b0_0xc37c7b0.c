// FUN_0c37c7b0 @ 0xc37c7b0  (thumb)

void FUN_0c37c7b0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_1 + 0x240) == '\0') {
    iVar1 = func_0x0c434c78(param_2,0x2c70ba06);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = func_0x0c434c78(param_2,0x2c687b62);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = 2;
    }
    *(undefined1 *)(param_1 + 0x240) = uVar2;
  }
  return;
}


