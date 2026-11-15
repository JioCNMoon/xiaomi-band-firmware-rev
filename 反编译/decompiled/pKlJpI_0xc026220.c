/* pKlJpI @ 0xc026220 */

void pKlJpI(void)

{
  ushort uVar1;
  undefined1 *in_r3;
  uint unaff_r4;
  uint unaff_r5;
  ushort unaff_r6;
  undefined4 in_stack_00000004;
  
  *in_r3 = 1;
  func_0x0c023f30(0x3133,(int)&stack0x00000004 + 2);
  in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & unaff_r6 | (ushort)unaff_r5;
  func_0x0c023fe0(0x3133);
  if (unaff_r5 < unaff_r4) {
    uVar1 = *puRam0c026270 | 2;
  }
  else {
    uVar1 = *puRam0c026270 & 0xfffd;
  }
  *puRam0c026270 = uVar1;
  return;
}

