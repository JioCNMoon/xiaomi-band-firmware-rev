/* Write_AFH_Channel_Assessment_Mode @ 0xc392cb0 */

void Write_AFH_Channel_Assessment_Mode(void)

{
  int unaff_r4;
  undefined4 unaff_r6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c366f70();
  }
  func_0x0c36726c();
  *(undefined4 *)(unaff_r4 + 0x390) = unaff_r6;
  if (0 < *(int *)(unaff_r4 + 0x394)) {
    func_0x0c366f70(unaff_r4 + 0x390);
  }
  func_0x0c36726c(unaff_r4 + 0x390);
  func_0x0c6888b8();
  return;
}

