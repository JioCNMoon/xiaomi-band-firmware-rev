// FUN_0c0cb97c @ 0xc0cb97c  (thumb)

undefined4 FUN_0c0cb97c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  iVar1 = *param_1;
  FUN_0c0cb33c(param_2,(iVar1 << 2) >> 8,(iVar2 << 2) >> 8,param_4,param_4);
  *(int *)(param_2 + 0x90) = iVar1 << 2;
  *(int *)(param_2 + 0x94) = iVar2 << 2;
  return 0;
}


