// FUN_0c214c24 @ 0xc214c24  (thumb)

void FUN_0c214c24(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (0xfffffff4 < *(uint *)(param_3 + 0x24)) {
    iVar1 = **(int **)(param_3 + 0x20) + -1;
    **(int **)(param_3 + 0x20) = iVar1;
    if (iVar1 < 1) {
      FUN_0c2149a4();
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 3;
      return;
    }
  }
  *(undefined4 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x24) = 3;
  return;
}


