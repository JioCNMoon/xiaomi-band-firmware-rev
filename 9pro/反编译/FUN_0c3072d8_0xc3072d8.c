// FUN_0c3072d8 @ 0xc3072d8  (thumb)

void FUN_0c3072d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe44) + 1;
  *(int *)(param_1 + 0xe44) = iVar1;
  (**(code **)(param_1 + 0x88))
            (param_1,param_2 - *(int *)(param_1 + 0xfc),iVar1,*(code **)(param_1 + 0x88),param_4);
  return;
}


