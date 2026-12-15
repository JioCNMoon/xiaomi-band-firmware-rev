// FUN_0c47ea00 @ 0xc47ea00  (thumb)

void FUN_0c47ea00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  
  FUN_0c4402b0();
  piVar1 = *(int **)(param_1 + 0xbc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x114))(piVar1,0,0,param_4,*(undefined4 *)(param_1 + 0xb4));
  }
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c47ea4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x114))(piVar1,0,param_5 - *(int *)(param_1 + 0xb4),param_4);
    return;
  }
  return;
}


