/* LE_Periodic_Advertising_Sync_Established @ 0xc384e6c */

void LE_Periodic_Advertising_Sync_Established(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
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
  func_0x0c6888b8();
  return;
}

