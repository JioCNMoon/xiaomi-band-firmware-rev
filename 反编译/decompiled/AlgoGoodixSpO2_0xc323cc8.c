/* AlgoGoodixSpO2 @ 0xc323cc8 */

void AlgoGoodixSpO2(void)

{
  uint *in_r3;
  undefined4 in_cr4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  coprocessor_load(0xb,in_cr4,in_r3);
  if ((*in_r3 & 2) == 0) {
    uStack00000000 = 0x708;
    uStack00000004 = 0;
    func_0x0c14a5f0(0,uRam0c323d14,uRam0c323d10);
    return;
  }
  return;
}

