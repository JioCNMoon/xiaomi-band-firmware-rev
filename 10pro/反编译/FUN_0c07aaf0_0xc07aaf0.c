// FUN_0c07aaf0 @ 0xc07aaf0  (thumb)

void FUN_0c07aaf0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c0a7388(param_1,0x1c02cb79);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      *param_2 = -*(int *)(iVar1 + 0x20);
      iVar1 = FUN_0c0a7388(param_1,0x1c02cb35);
      goto joined_r0x0c07ab2e;
    }
  }
  else {
    iVar1 = -*(int *)(iVar1 + 0x2c);
  }
  *param_2 = iVar1;
  iVar1 = FUN_0c0a7388(param_1,0x1c02cb35);
joined_r0x0c07ab2e:
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      param_2[1] = -*(int *)(iVar1 + 0x24);
      return;
    }
  }
  else {
    iVar1 = -*(int *)(iVar1 + 0x2c);
  }
  param_2[1] = iVar1;
  return;
}


