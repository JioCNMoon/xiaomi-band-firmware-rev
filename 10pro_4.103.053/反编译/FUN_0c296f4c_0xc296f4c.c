// FUN_0c296f4c @ 0xc296f4c  (thumb)

undefined4 FUN_0c296f4c(int *param_1)

{
  undefined4 uVar1;
  undefined1 *in_stack_00000000;
  
  if (param_1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296f5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x24))();
    return uVar1;
  }
  *in_stack_00000000 = 0x37;
  return 0xffffffff;
}


