// FUN_0c664bdc @ 0xc664bdc  (thumb)

void FUN_0c664bdc(void)

{
  byte in_r3;
  int unaff_r4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    in_r3 = in_r3 | 0x20;
  }
  else {
    in_r3 = in_r3 | 0x30;
  }
  *(byte *)(unaff_r4 + 0x146) = in_r3;
  return;
}


