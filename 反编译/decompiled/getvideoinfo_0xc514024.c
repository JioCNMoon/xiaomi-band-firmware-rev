/* getvideoinfo @ 0xc514024 */

void getvideoinfo(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  uVar1 = in_r3[1];
  *unaff_r7 = *in_r3;
  unaff_r7[1] = uVar1;
  func_0x0c99c7d8();
  func_0x0c99c7f8();
  func_0x0c99dc3c();
  func_0x0c99dcdc();
  func_0x0c99b5b8();
  func_0x0c4c9204();
  *(undefined2 *)(unaff_r4 + 0xca) = 0x80;
  func_0x0c99c794();
  return;
}

