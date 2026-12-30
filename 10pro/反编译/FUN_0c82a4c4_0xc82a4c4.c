// FUN_0c82a4c4 @ 0xc82a4c4  (thumb)

int * FUN_0c82a4c4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c7d62a8(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),param_3,
                       param_4,param_4);
  if (iVar1 != 0) {
    FUN_0c82a3d4(param_2);
  }
  iVar1 = FUN_0c689664(0xc);
  if (iVar1 != 0) {
    FUN_0c82a6e0(iVar1,*(undefined4 *)(param_2 + 0x14),param_2);
  }
  *param_1 = iVar1;
  return param_1;
}


