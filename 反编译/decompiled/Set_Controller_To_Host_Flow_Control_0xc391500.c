/* Set_Controller_To_Host_Flow_Control @ 0xc391500 */

void Set_Controller_To_Host_Flow_Control(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c366f70(unaff_r4 + 0x1b0);
  }
  func_0x0c36726c(unaff_r4 + 0x1b0);
  *(undefined4 *)(unaff_r4 + 0x188) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x18c)) {
    func_0x0c366f70(unaff_r4 + 0x188);
  }
  func_0x0c36726c(unaff_r4 + 0x188);
  return;
}

