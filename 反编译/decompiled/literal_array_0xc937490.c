/* literal_array @ 0xc937490 */

void literal_array(int param_1,int *param_2)

{
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  func_0x0c971364(*(undefined4 *)(param_1 + 0x268),&stack0x00000004,0xffffffff);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd0) = in_stack_00000004;
  *(undefined4 *)(param_1 + 0xd4) = in_stack_00000008;
  *(undefined4 *)(param_1 + 0xd8) = in_stack_0000000c;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}

