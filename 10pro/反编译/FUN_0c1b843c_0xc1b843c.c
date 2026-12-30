// FUN_0c1b843c @ 0xc1b843c  (thumb)

void FUN_0c1b843c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (0xfffffff4 < *(uint *)(param_3 + 0x24)) {
    iVar1 = **(int **)(param_3 + 0x20) + -1;
    **(int **)(param_3 + 0x20) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0();
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 3;
      return;
    }
  }
  *(undefined4 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x24) = 3;
  return;
}


