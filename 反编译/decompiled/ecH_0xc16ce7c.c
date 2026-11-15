/* ecH @ 0xc16ce7c */

void ecH(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0xb0) = param_4;
  *(uint *)(unaff_r4 + 0xbc) = *(uint *)(unaff_r4 + 0xbc) & 0xfffffffe;
  *(uint *)(unaff_r4 + 0x148) = *(uint *)(unaff_r4 + 0x148) & 0xfffffffd;
  *(uint *)(unaff_r4 + 0xb4) = *(uint *)(unaff_r4 + 0xb4) & 0xffdfffff;
  *(uint *)(unaff_r4 + 0x160) = *(uint *)(unaff_r4 + 0x160) & 0xffdfffff;
  *(uint *)(unaff_r4 + 0x1b8) = *(uint *)(unaff_r4 + 0x1b8) & 0xfff7ffff;
  func_0x0c16c634(param_1,param_2,param_1 << 0xc);
  *(uint *)(unaff_r4 + 0x60) = *(uint *)(unaff_r4 + 0x60) & 0xfffffeff;
  return;
}

