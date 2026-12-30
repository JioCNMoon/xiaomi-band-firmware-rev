// FUN_0c9276f8 @ 0xc9276f8  (thumb)

void FUN_0c9276f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x259) != '\0') {
    FUN_0c9089b4(1,0x2cca69f8,0x2cca7814,*(char *)(param_1 + 0x259),param_4);
    return;
  }
  iVar1 = func_0x0ca00a48(param_2,0x2cca769c);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x259) = 2;
    return;
  }
  *(undefined1 *)(param_1 + 0x259) = 1;
  return;
}


