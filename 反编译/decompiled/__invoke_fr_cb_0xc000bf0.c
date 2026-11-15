/* __invoke_fr_cb @ 0xc000bf0 */

void __invoke_fr_cb(void)

{
  uint uVar1;
  uint in_r3;
  undefined4 in_stack_00000004;
  
  if ((in_r3 & 0x13) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  if (uVar1 < 4) {
    uVar1 = 4;
  }
  func_0x0c002244(0x311a,(int)&stack0x00000004 + 2);
  if (((uint)in_stack_00000004._2_2_ << 0x14) >> 0x1c < uVar1) {
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xf0ff | (ushort)(uVar1 << 8);
    func_0x0c00232c(0x311a);
  }
  return;
}

