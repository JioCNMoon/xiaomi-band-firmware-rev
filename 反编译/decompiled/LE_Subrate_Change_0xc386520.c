/* LE_Subrate_Change @ 0xc386520 */

void LE_Subrate_Change(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c366f70();
  func_0x0c36726c();
  *(undefined4 *)(unaff_r4 + 0xf8) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0xfc)) {
    func_0x0c366f70(unaff_r4 + 0xf8);
  }
  func_0x0c36726c(unaff_r4 + 0xf8);
  *(undefined4 *)(unaff_r4 + 0xd0) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0xd4)) {
    func_0x0c366f70(unaff_r4 + 0xd0);
  }
  func_0x0c36726c(unaff_r4 + 0xd0);
  return;
}

