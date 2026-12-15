// FUN_0c7a9dc4 @ 0xc7a9dc4  (thumb)

void FUN_0c7a9dc4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc9a24c,0x2cde3ec4);
  }
  else {
    if (*(char *)(param_1 + 0x98) == '\0') {
      iVar1 = (**(code **)(iVar1 + 0x30))((*(byte *)(param_1 + 0x9e) & 0x7f) << 1);
    }
    else {
      iVar1 = (**(code **)(iVar1 + 0x30))(1);
    }
    if (iVar1 != 0) {
      iVar1 = func_0x0c596428(param_1 + 0x22c);
      (*(code *)0x1c065829)(param_1 + 0x22c,iVar1 + 1);
      return;
    }
  }
  return;
}


