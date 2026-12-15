// FUN_0c142094 @ 0xc142094  (thumb)

void FUN_0c142094(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c17267c(param_1,0x1c02d2b1);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = -*(int *)(iVar2 + 0x24);
  }
  if (iVar1 != 0) {
    iVar2 = (int)-*(float *)(iVar1 + 0x30);
  }
  *param_2 = iVar2;
  iVar1 = FUN_0c17267c(param_1,0x1c02d261);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = -*(int *)(iVar2 + 0x28);
  }
  if (iVar1 != 0) {
    iVar2 = (int)-*(float *)(iVar1 + 0x30);
  }
  param_2[1] = iVar2;
  return;
}


