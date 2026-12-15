// FUN_0c2151e8 @ 0xc2151e8  (thumb)

void FUN_0c2151e8(int param_1,int param_2)

{
  int iVar1;
  
  if (0xfffffff4 < *(uint *)(param_2 + 0xc)) {
    iVar1 = **(int **)(param_2 + 8) + -1;
    **(int **)(param_2 + 8) = iVar1;
    if (iVar1 < 1) {
      FUN_0c2149a4();
    }
  }
  if (0xfffffff4 < *(uint *)(param_2 + 0x14)) {
    iVar1 = **(int **)(param_2 + 0x10) + -1;
    **(int **)(param_2 + 0x10) = iVar1;
    if (iVar1 < 1) {
      FUN_0c2149a4(param_1);
    }
  }
  if (0xfffffff4 < *(uint *)(param_2 + 0x1c)) {
    iVar1 = **(int **)(param_2 + 0x18) + -1;
    **(int **)(param_2 + 0x18) = iVar1;
    if (iVar1 < 1) {
      FUN_0c2149a4(param_1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c21523a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_1 + 0x10,param_2);
  return;
}


