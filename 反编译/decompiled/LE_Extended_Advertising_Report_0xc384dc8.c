/* LE_Extended_Advertising_Report @ 0xc384dc8 */

void LE_Extended_Advertising_Report(void)

{
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0xc0) = unaff_r5;
  if (0 < in_r3) {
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

