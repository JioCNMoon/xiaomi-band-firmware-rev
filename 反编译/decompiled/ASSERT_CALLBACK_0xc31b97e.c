/* ASSERT_CALLBACK @ 0xc31b97e */

void ASSERT_CALLBACK(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int unaff_r7;
  undefined1 in_r12;
  
  *(undefined4 *)(unaff_r7 + 0x28) = param_4;
  *(undefined4 *)(unaff_r7 + 0x2c) = param_2;
  *(undefined2 *)(unaff_r7 + 0xe) = param_3;
  *(undefined1 *)(unaff_r7 + 8) = in_r12;
  func_0x0c31b880(unaff_r7 + 4);
  return;
}

