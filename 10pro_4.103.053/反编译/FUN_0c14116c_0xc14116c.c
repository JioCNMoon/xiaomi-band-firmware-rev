// FUN_0c14116c @ 0xc14116c  (thumb)

void FUN_0c14116c(int param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = *(int *)(param_1 + 0x1c);
  param_2[1] = *(int *)(param_1 + 0x20);
  param_2[2] = *(int *)(param_1 + 0x24);
  param_2[3] = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    *param_2 = *param_2 - iVar1;
    param_2[2] = param_2[2] + iVar1;
    param_2[1] = param_2[1] - iVar1;
    param_2[3] = param_2[3] + iVar1;
    return;
  }
  return;
}


