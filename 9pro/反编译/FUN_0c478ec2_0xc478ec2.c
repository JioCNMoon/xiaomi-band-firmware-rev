// FUN_0c478ec2 @ 0xc478ec2  (thumb)

void FUN_0c478ec2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20) = param_4;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = param_3;
  iVar1 = *(int *)(param_1 + 0x24);
  FUN_0c044378(*(undefined4 *)(iVar1 + 0x14),iVar1 + 0x2c,param_3,iVar1,param_4);
  return;
}


