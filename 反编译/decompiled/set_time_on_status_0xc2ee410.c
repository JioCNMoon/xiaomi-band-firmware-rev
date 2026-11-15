/* set_time_on_status @ 0xc2ee410 */

void set_time_on_status(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  *unaff_r5 = 0;
  if (*(short *)(unaff_r4 + 0x10) == 0) {
    return;
  }
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c4);
  func_0x0c4c8e04(unaff_r7 + 0x40,unaff_r4 + 0x10,0x250);
  func_0x0c2eeaa8(*(undefined4 *)(unaff_r4 + 8),unaff_r7 + 4,uRam0c2ee454);
  *(undefined2 *)(unaff_r4 + 0x10) = 0;
  return;
}

