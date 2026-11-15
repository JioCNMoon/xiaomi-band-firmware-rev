/* Dr @ 0xc0de0c6 */

undefined4 Dr(uint param_1,undefined4 param_2,uint param_3)

{
  int in_r12;
  int in_lr;
  
  *(uint *)(in_r12 + in_lr * 0x10 + 4) = param_3 & 0xff00ff00 | 0x200 | param_1 | 0x10000;
  func_0x0c16040a();
  return 0;
}

