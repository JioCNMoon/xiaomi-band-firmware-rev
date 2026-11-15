/* Data_Buffer_Overflow @ 0xc38960c */

void Data_Buffer_Overflow(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x23) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x27) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x2b) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x2f) = unaff_r5;
  *(char *)(unaff_r4 + 0x33) = (char)unaff_r5;
  func_0x0c4c89d4(unaff_r4 + 0x34);
  func_0x0c4c89d4(unaff_r4 + 0x132);
  func_0x0c4c89d4(unaff_r4 + 0x235);
  *(undefined4 *)(unaff_r4 + 0x33c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x340) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x344) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x348) = unaff_r5;
  func_0x0c388f20();
  return;
}

