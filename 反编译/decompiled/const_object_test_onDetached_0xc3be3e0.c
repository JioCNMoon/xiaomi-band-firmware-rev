/* const_object_test_onDetached @ 0xc3be3e0 */

void const_object_test_onDetached(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r5 != 2) goto LAB_0c3be368;
    func_0x0c360ec8();
    iVar1 = *(int *)(unaff_r4 + 0x34);
  }
  else {
    func_0x0c360ec8();
    func_0x0c360ec8();
    iVar1 = *(int *)(unaff_r4 + 0x34);
  }
  if (iVar1 != 0) {
    return;
  }
LAB_0c3be368:
  func_0x0c360ec8();
  func_0x0c3610b8();
  *(undefined1 *)(unaff_r4 + 0xa0) = 0;
  *(undefined1 *)(unaff_r4 + 0xf4) = 0;
  if (*(int *)(unaff_r4 + 0xa8) == 0) {
    return;
  }
  func_0x0c12a910();
  func_0x0c31adb8(uRam0c3be424);
  *(undefined4 *)(unaff_r4 + 0xa8) = 0;
  func_0x0c130d74(6,uRam0c3be428,uRam0c3be408);
  return;
}

