/* flexGrow @ 0xc3e7760 */

void flexGrow(void)

{
  int unaff_r4;
  int unaff_r5;
  
  if (0 < *(int *)(unaff_r4 + 0x24)) {
    func_0x0c360f1c();
    *(undefined4 *)(unaff_r4 + 0x24) = 0xffffffff;
  }
  if (0 < *(int *)(unaff_r4 + 0x28)) {
    func_0x0c360f1c();
    *(undefined4 *)(unaff_r4 + 0x28) = 0xffffffff;
  }
  func_0x0c360ea0();
  *(undefined1 *)(unaff_r5 + 0x7c2) = 0;
  func_0x0c6b96fc();
  return;
}

