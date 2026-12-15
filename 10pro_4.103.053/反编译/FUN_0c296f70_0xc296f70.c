// FUN_0c296f70 @ 0xc296f70  (thumb)

undefined4 FUN_0c296f70(int *param_1)

{
  undefined4 uVar1;
  undefined1 *in_stack_00000000;
  
  if (param_1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296f82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x28))();
    return uVar1;
  }
  *in_stack_00000000 = 0x38;
  return 0xffffffff;
}


