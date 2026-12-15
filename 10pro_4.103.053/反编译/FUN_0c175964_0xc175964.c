// FUN_0c175964 @ 0xc175964  (thumb)

void FUN_0c175964(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c17a2c4(*param_1 + 8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + *param_1) = 0;
    iVar2 = param_1[1];
    *(int *)(*param_1 + iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + *param_1) = iVar1;
    }
    param_1[1] = iVar1;
    if (param_1[2] == 0) {
      param_1[2] = iVar1;
      return;
    }
  }
  return;
}


