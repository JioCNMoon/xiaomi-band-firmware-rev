// FUN_0c1a63e8 @ 0xc1a63e8  (thumb)

void FUN_0c1a63e8(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 4) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xa4);
    *param_3 = iVar1;
    *(byte *)(param_3 + 2) = *(byte *)(iVar1 + 4) | 0x40;
    *(int **)(param_1 + 0xc) = param_3 + 4;
    return;
  }
  if (param_2 != 5) {
    if (param_2 != -2) {
      iVar2 = *(int *)(param_1 + 0xc);
      iVar1 = *(int *)(iVar2 + -0xc);
      *param_3 = *(int *)(iVar2 + -0x10);
      param_3[1] = iVar1;
      *(undefined1 *)(param_3 + 2) = *(undefined1 *)(iVar2 + -8);
      *(int **)(param_1 + 0xc) = param_3 + 4;
      return;
    }
    *(undefined1 *)(param_3 + 2) = 0;
    *(int **)(param_1 + 0xc) = param_3 + 4;
    return;
  }
  iVar1 = FUN_0c1b1860(param_1,0x2cbbd12c,0x17);
  *param_3 = iVar1;
  *(byte *)(param_3 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  *(int **)(param_1 + 0xc) = param_3 + 4;
  return;
}


