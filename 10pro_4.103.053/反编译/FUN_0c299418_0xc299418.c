// FUN_0c299418 @ 0xc299418  (thumb)

undefined4 FUN_0c299418(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    return 0;
  }
  if (*(int **)(param_2 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c29942c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_2 + 4) + 0xc))();
    return uVar1;
  }
  return 0x17;
}


