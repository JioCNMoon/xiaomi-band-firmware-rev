// lockscreen_manager_exit_unlocking @ 0xc174640  (thumb)

int lockscreen_manager_exit_unlocking(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = func_0x0c442be8(param_3,param_4);
  uVar1 = *(int *)(param_2 + 0x14) - 1U & uVar1;
  iVar3 = *(int *)(*(int *)(param_2 + 0x10) + uVar1 * 8 + 4);
  while( true ) {
    if (iVar3 == *(int *)(param_2 + 0x10) + uVar1 * 8) {
      return 0;
    }
    if (0xfffffff4 < *(uint *)(iVar3 + 0xc)) {
      **(int **)(iVar3 + 8) = **(int **)(iVar3 + 8) + 1;
    }
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
    iVar2 = func_0x0c152b88(param_1);
    if (iVar2 != 0) break;
    iVar3 = *(int *)(iVar3 + 4);
  }
  return iVar3 + -0x18;
}


