// FUN_0c3fc854 @ 0xc3fc854  (thumb)

void FUN_0c3fc854(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar2 = *(int **)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = param_2;
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x38);
  uVar1 = (**(code **)(*piVar2 + 0x40))(piVar2);
                    /* WARNING: Could not recover jumptable at 0x0c3fc87c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,uVar1,param_3);
  return;
}


