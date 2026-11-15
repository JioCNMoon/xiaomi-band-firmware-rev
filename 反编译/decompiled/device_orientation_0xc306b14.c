/* device_orientation @ 0xc306b14 */

undefined4 device_orientation(void)

{
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x14) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x18) = in_r3;
  *(short *)(unaff_r7 + 0x1c) = (short)in_r3;
  func_0x0c2e8fbc();
  func_0x0c12a864(uRam0c306b5c,unaff_r7 + 0xc);
  return 0xfffffffb;
}

