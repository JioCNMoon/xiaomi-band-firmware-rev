/* By @ 0xc0de09e */

undefined4 By(uint param_1,undefined4 param_2)

{
  int unaff_r5;
  int in_r12;
  int in_lr;
  
  *(uint *)(in_r12 + in_lr * 0x10 + 4) = *(uint *)(unaff_r5 + 4) & 0xff00ff00 | param_1 | 0x10000;
  func_0x0c16040a();
  return param_2;
}

