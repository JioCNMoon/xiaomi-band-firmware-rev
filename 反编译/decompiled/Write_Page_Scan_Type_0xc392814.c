/* Write_Page_Scan_Type @ 0xc392814 */

void Write_Page_Scan_Type(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x600) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x604)) {
    func_0x0c366f70(unaff_r4 + 0x600);
  }
  func_0x0c36726c(unaff_r4 + 0x600);
  *(undefined4 *)(unaff_r4 + 0x5d8) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x5dc)) {
    func_0x0c366f70(unaff_r4 + 0x5d8);
  }
  func_0x0c36726c(unaff_r4 + 0x5d8);
  return;
}

