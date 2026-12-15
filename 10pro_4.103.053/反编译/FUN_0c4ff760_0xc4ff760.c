// FUN_0c4ff760 @ 0xc4ff760  (thumb)

int * FUN_0c4ff760(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c4c0ef4(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),param_3,
                       param_4,param_4);
  if (iVar1 != 0) {
    FUN_0c4ff608(param_2);
  }
  iVar1 = FUN_0c9c1e5c(0xc);
  if (iVar1 != 0) {
    FUN_0c4ff988(iVar1,*(undefined4 *)(param_2 + 0x14),param_2);
  }
  *param_1 = iVar1;
  return param_1;
}


