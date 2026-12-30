// FUN_0c249584 @ 0xc249584  (thumb)

void FUN_0c249584(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = param_2[4];
    param_2[4] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      FUN_0c23e600(*param_2);
      (*pcRam200c9aec)(param_2);
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x80) == 0) {
      iVar1 = param_2[4] + -1;
      param_2[4] = iVar1;
    }
    else {
      FUN_0c25fcb0(param_1,3,2);
      iVar1 = param_2[4] + -1;
      param_2[4] = iVar1;
    }
    if (iVar1 == 0) {
      FUN_0c23e600(*param_2);
      (*pcRam200c9aec)(param_2);
    }
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcd8(param_1,3);
    }
  }
  return;
}


