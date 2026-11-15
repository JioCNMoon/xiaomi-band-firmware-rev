/* Accept_Connection_Request @ 0xc38cddc */

void Accept_Connection_Request(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c366f70();
  func_0x0c36726c();
  *(undefined4 *)(unaff_r4 + 0x1b8) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x1bc)) {
    func_0x0c366f70(unaff_r4 + 0x1b8);
  }
  func_0x0c36726c(unaff_r4 + 0x1b8);
  *(undefined4 *)(unaff_r4 + 400) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x194)) {
    func_0x0c366f70(unaff_r4 + 400);
  }
  func_0x0c36726c(unaff_r4 + 400);
  return;
}

