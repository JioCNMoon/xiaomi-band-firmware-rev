// FUN_0c371134 @ 0xc371134  (thumb)

void FUN_0c371134(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[1] != 0) {
    uVar1 = FUN_0c370e90(param_2);
                    /* WARNING: Could not recover jumptable at 0x0c371156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[1])(*param_1,param_2,uVar1);
    return;
  }
  return;
}


