// FUN_0c37c758 @ 0xc37c758  (thumb)

void FUN_0c37c758(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_1 + 0x244) == '\0') {
    iVar1 = func_0x0c434c78(param_2,0x2c6be716);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = func_0x0c434c78(param_2,0x2c70d970);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = 2;
    }
    *(undefined1 *)(param_1 + 0x244) = uVar2;
  }
  return;
}


