/* H9q @ 0xc179070 */

undefined4 H9q(void)

{
  int unaff_r4;
  code *pcVar1;
  undefined4 unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    pcVar1 = *(code **)(unaff_r4 + 0x18);
    func_0x0c124610();
    (*pcVar1)();
  }
  func_0x0c17cfa0();
  *(undefined4 *)(unaff_r4 + 0x480) = unaff_r8;
  return 0xffffffff;
}

