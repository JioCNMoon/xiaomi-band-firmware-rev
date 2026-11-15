// max_height @ 0xc3b424c  (thumb)

void max_height(void)

{
  byte *pbVar1;
  byte *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  func_0x0c4349f0();
  if (unaff_r6 != 0) {
    for (pbVar1 = unaff_r5; pbVar1 != unaff_r5 + unaff_r8; pbVar1 = pbVar1 + 1) {
      if (((*pbVar1 & 0xfd) == 0x2d) || (*pbVar1 == 0x5c)) {
        *pbVar1 = 0x5f;
      }
    }
  }
  unaff_r5[unaff_r8] = 0;
  return;
}


