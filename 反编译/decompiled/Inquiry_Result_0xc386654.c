/* Inquiry_Result @ 0xc386654 */

void Inquiry_Result(void)

{
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_pc;
  undefined4 in_cr4;
  undefined4 in_cr11;
  
  coprocessor_moveto(8,0,6,in_pc,in_cr11,in_cr4);
  *(undefined4 *)(unaff_r4 + 0xf8) = unaff_r5;
  if (0 < in_r3) {
    func_0x0c366f70(unaff_r4 + 0xf8);
  }
  func_0x0c36726c(unaff_r4 + 0xf8);
  *(undefined4 *)(unaff_r4 + 0xd0) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0xd4)) {
    func_0x0c366f70(unaff_r4 + 0xd0);
  }
  func_0x0c36726c(unaff_r4 + 0xd0);
  func_0x0c6888b8();
  return;
}

