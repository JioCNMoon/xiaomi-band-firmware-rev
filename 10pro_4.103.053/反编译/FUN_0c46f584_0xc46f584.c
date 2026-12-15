// FUN_0c46f584 @ 0xc46f584  (thumb)

void FUN_0c46f584(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xb5) != '\0') {
    return;
  }
  iVar1 = func_0x0c597140(param_2,0x2cbf9634);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xb5) = 1;
  }
  else {
    iVar1 = func_0x0c597140(param_2,0x2cc1d2a0);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xb5) = 2;
      return;
    }
    iVar1 = func_0x0c597140(param_2,0x2cbe0bd4);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xb5) = 3;
      return;
    }
  }
  return;
}


