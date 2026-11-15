/* Flush_Occurred @ 0xc388a28 */

void Flush_Occurred(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c366f70();
  func_0x0c36726c();
  *(undefined4 *)(unaff_r4 + 0x380) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 900)) {
    func_0x0c366f70(unaff_r4 + 0x380);
  }
  func_0x0c36726c(unaff_r4 + 0x380);
  *(undefined4 *)(unaff_r4 + 0x358) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x35c)) {
    func_0x0c366f70(unaff_r4 + 0x358);
  }
  func_0x0c36726c(unaff_r4 + 0x358);
  return;
}

