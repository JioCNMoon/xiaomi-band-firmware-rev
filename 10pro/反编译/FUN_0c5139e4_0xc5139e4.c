// FUN_0c5139e4 @ 0xc5139e4  (thumb)

void FUN_0c5139e4(undefined4 param_1,undefined4 *param_2)

{
  param_2[0xf] = 0;
  param_2[0x14] = 0;
  param_2[0xe] = 0;
  *(undefined2 *)(param_2 + 0xd) = 0xffff;
  param_2[0x11] = 0x60;
  FUN_0c514edc(*param_2);
  func_0x0c4c8960(param_2,2);
  func_0x0c4c9288(param_2,1);
  FUN_0c5157dc(param_2);
  param_2[0xb] = param_2[0xb] & 0xffffffef;
  return;
}


