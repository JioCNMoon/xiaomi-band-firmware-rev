// FUN_0c822354 @ 0xc822354  (thumb)

void FUN_0c822354(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xc) = iVar1;
    FUN_0c688864(iVar1,*(int *)(param_1 + 0x10) - iVar1,param_3,param_4,param_4);
  }
  FUN_0c688864(param_1,0x18);
  return;
}


