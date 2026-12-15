// FUN_0ca85a34 @ 0xca85a34  (thumb)

undefined4 FUN_0ca85a34(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0ca85a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 8))(param_1[1]);
    return uVar1;
  }
  return 0;
}


