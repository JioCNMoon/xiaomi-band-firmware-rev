/* LE_PHY_Update_Complete @ 0xc384d2c */

void LE_PHY_Update_Complete(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c366f70();
  func_0x0c36726c();
  *(undefined4 *)(unaff_r4 + 0xc0) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0xc4)) {
    func_0x0c366f70(unaff_r4 + 0xc0);
  }
  func_0x0c36726c(unaff_r4 + 0xc0);
  *(undefined4 *)(unaff_r4 + 0x98) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x9c)) {
    func_0x0c366f70(unaff_r4 + 0x98);
  }
  func_0x0c36726c(unaff_r4 + 0x98);
  return;
}

