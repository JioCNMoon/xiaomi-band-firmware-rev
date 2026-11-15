/* Read_AFH_Channel_Assessment_Mode @ 0xc392a54 */

void Read_AFH_Channel_Assessment_Mode(void)

{
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x504) = unaff_r5;
  if (0 < in_r3) {
    func_0x0c366f70(unaff_r4 + 0x504);
  }
  func_0x0c36726c(unaff_r4 + 0x504);
  *(undefined4 *)(unaff_r4 + 0x4dc) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x4e0)) {
    func_0x0c366f70(unaff_r4 + 0x4dc);
  }
  func_0x0c36726c(unaff_r4 + 0x4dc);
  return;
}

