/* hi @ 0xc0ddedc */

undefined4 hi(uint param_1,uint param_2)

{
  int unaff_r4;
  int in_r12;
  
  *(uint *)(in_r12 + unaff_r4 * 0x10 + 4) = param_2 | param_1 & 0xff00ff00 | 0x1000 | 0x10000;
  func_0x0c0de194();
  return 0;
}

