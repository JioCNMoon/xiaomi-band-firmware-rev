/* nfc_stack_bridge @ 0xc373b8c */

void nfc_stack_bridge(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x48) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x4c)) {
    func_0x0c366f70(unaff_r4 + 0x48);
  }
  func_0x0c36726c(unaff_r4 + 0x48);
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x30)) {
    func_0x0c366f70(unaff_r4 + 0x2c);
  }
  func_0x0c36726c(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0x10) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x14)) {
    func_0x0c366f70(unaff_r4 + 0x10);
  }
  func_0x0c36726c(unaff_r4 + 0x10);
  return;
}

