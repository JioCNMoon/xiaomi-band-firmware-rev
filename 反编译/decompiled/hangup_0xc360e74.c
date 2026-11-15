/* hangup @ 0xc360e74 */

undefined4 hangup(int param_1,undefined4 param_2)

{
  undefined4 *puStack00000004;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000014;
  undefined4 in_stack_00000030;
  
  puStack00000004 = &stack0x0000000c;
  uStack00000014 = in_stack_00000030;
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(int **)(param_1 + 4),param_2,&stack0x00000010);
  return in_stack_0000000c;
}

