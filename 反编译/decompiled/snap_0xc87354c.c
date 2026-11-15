/* snap @ 0xc87354c */

void snap(void)

{
  undefined4 in_r3;
  int unaff_r7;
  
  *(char *)(unaff_r7 + 8) = (char)in_r3;
  *(char *)(unaff_r7 + 10) = (char)((uint)in_r3 >> 0x10);
  *(char *)(unaff_r7 + 9) = (char)((uint)in_r3 >> 8);
  func_0x0c4c7b64();
  func_0x0c4c8954();
  return;
}

