// FUN_0c9e75a0 @ 0xc9e75a0  (thumb)

undefined4 FUN_0c9e75a0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x70) == param_2) goto LAB_0c9e75b2;
    FUN_0c9e76a4(param_1,param_3);
    iVar1 = *(int *)(param_1 + 0x74);
    if (iVar1 != 0) goto LAB_0c9e75b2;
  }
  iVar1 = FUN_0ca57ffc(4,param_2);
  *(int *)(param_1 + 0x74) = iVar1;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
LAB_0c9e75b2:
  *(int *)(param_1 + 0x78) = iVar1;
  *(uint *)(param_1 + 0x70) = (iVar1 + param_2 & 0xfffffff8U) - iVar1;
  FUN_0c9e7930(iVar1);
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x200;
  return 0;
}


