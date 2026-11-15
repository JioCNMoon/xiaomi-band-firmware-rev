/* gnss_measurement @ 0xc307920 */

undefined4 gnss_measurement(void)

{
  undefined4 uVar1;
  undefined2 unaff_r4;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    return 0;
  }
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r4;
  func_0x0c2e8fbc();
  func_0x0c12a864(uRam0c307a2c,uRam0c307a28,unaff_r7 + 4);
  uVar1 = func_0x0c126de4(uRam0c307a30,*(undefined4 *)(unaff_r7 + 0x30));
  return uVar1;
}

