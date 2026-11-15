/* sport_data_item_set_unit @ 0xc89cb04 */

undefined4 sport_data_item_set_unit(int param_1)

{
  int unaff_r4;
  undefined4 *puVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  puVar1 = (undefined4 *)(unaff_r4 + param_1 * 0x40000);
  func_0x0c8943dc(&stack0x00000000,puVar1,&stack0x00000030);
  *puVar1 = in_stack_00000000;
  puVar1[1] = in_stack_00000004;
  puVar1[2] = in_stack_00000008;
  puVar1[3] = in_stack_0000000c;
  puVar1[4] = in_stack_00000010;
  puVar1[5] = in_stack_00000014;
  puVar1[6] = in_stack_00000018;
  puVar1[7] = in_stack_0000001c;
  puVar1[8] = in_stack_00000020;
  puVar1[9] = in_stack_00000024;
  puVar1[10] = in_stack_00000028;
  puVar1[0xb] = in_stack_0000002c;
  return 0;
}

