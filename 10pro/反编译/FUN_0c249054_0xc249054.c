// FUN_0c249054 @ 0xc249054  (thumb)

int FUN_0c249054(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcb0(param_1,3,2,*(int *)(param_1 + 0x80),param_4);
  }
  iVar1 = FUN_0c248e44(param_1,param_2,param_3);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcd8(param_1,3);
  }
  return iVar1;
}


