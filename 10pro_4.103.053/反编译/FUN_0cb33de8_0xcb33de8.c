// FUN_0cb33de8 @ 0xcb33de8  (thumb)

void FUN_0cb33de8(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x78) == '\0') {
    iVar1 = (**(code **)(param_1 + 0x30))
                      (*(undefined4 *)(param_1 + 0xc),param_1 + 0x10,param_1 + 0x70);
    if (iVar1 == 0) {
      iVar1 = FUN_0cb33b64(param_1);
      if (iVar1 == 0) {
        FUN_0cb32e78(param_1);
      }
    }
    else {
      iVar1 = FUN_0cb33940(param_1);
      if (iVar1 == 0) {
        FUN_0cb32e78(param_1);
      }
    }
  }
  else {
    iVar1 = FUN_0cb33940();
    if (iVar1 == 0) {
      FUN_0cb32e78(param_1);
    }
  }
  return;
}


