// FUN_0c46f58c @ 0xc46f58c  (thumb)

void FUN_0c46f58c(int param_1,undefined4 param_2)

{
  int iVar1;
  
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


