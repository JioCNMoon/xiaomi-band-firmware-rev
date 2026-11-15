/* DK @ 0xc07c7c0 */

void DK(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  
  if ((int)((uint)*(byte *)(unaff_r4 + 0x2d4) << 0x1e) < 0) {
    func_0x0c07c170();
  }
  *(undefined4 *)(unaff_r4 + 700) = 0;
  *(byte *)(unaff_r4 + 0x2d4) = *(byte *)(unaff_r4 + 0x2d4) & 0xfe;
  *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
  func_0x0c0c7f04(*unaff_r5,0x5f);
  func_0x0c078798(*(undefined4 *)(unaff_r4 + 0x2b8));
  return;
}

