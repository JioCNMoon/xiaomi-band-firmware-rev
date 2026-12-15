// FUN_0c371136 @ 0xc371136  (thumb)

void FUN_0c371136(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1[1] != 0) {
    uVar1 = FUN_0c370e90(param_2);
                    /* WARNING: Could not recover jumptable at 0x0c371156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[1])(*param_1,param_2,uVar1);
    return;
  }
  return;
}


