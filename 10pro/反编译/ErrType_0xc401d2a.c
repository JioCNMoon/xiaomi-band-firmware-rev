// ErrType @ 0xc401d2a  (thumb)

void ErrType(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  *(undefined4 *)(param_1 + 0x49) = param_2;
  *(undefined4 *)(param_1 + 0x4d) = param_3;
  *(undefined4 *)(param_1 + 0x59) = in_stack_00000014;
  *(undefined4 *)(param_1 + 0x51) = param_4;
  *(undefined4 *)(param_1 + 0x55) = in_stack_00000010;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  func_0x0c4c7ab8(param_1);
  return;
}


