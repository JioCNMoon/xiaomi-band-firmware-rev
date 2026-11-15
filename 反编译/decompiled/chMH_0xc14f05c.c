/* chMH @ 0xc14f05c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chMH(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack00000000;
  undefined1 *puStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 *in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 *in_stack_00000034;
  
  uStack00000000 = in_stack_00000030;
  uStack00000014 = in_stack_0000002c;
  uStack00000008 = _DAT_0c14f08c;
  puStack00000004 = (undefined1 *)&stack0x00000014;
  uStack00000010 = param_1;
  func_0x0c14eb04(param_1,param_4,&stack0x00000010);
  *in_stack_00000028 = uStack00000010;
  *in_stack_00000034 = uStack00000014;
  return;
}

