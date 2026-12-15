// FUN_0c296efc @ 0xc296efc  (thumb)

undefined4 FUN_0c296efc(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296f0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x10))();
    return uVar1;
  }
  return 2;
}


