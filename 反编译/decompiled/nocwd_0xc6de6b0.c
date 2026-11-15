/* nocwd @ 0xc6de6b0 */

/* WARNING: Possible PIC construction at 0x0c6de670: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6de674) */

void nocwd(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  *(undefined4 **)(unaff_r5 + 0x1c) = param_1;
  uStack00000008 = in_stack_00000000;
  uVar1 = func_0x0c6dd0d0(0x50);
  *param_1 = uVar1;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0x14;
  return;
}

