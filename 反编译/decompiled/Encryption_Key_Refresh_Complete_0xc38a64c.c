/* Encryption_Key_Refresh_Complete @ 0xc38a64c */

void Encryption_Key_Refresh_Complete(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c366f70();
  func_0x0c36726c();
  *(undefined4 *)(unaff_r4 + 0x30) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x34)) {
    func_0x0c366f70(unaff_r4 + 0x30);
  }
  func_0x0c36726c(unaff_r4 + 0x30);
  *(undefined4 *)(unaff_r4 + 8) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0xc)) {
    func_0x0c366f70(unaff_r4 + 8);
  }
  func_0x0c36726c(unaff_r4 + 8);
  func_0x0c6888b8();
  return;
}

