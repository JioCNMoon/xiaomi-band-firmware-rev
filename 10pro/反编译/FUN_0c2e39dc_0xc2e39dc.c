// FUN_0c2e39dc @ 0xc2e39dc  (thumb)

bool FUN_0c2e39dc(void)

{
  byte in_r3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  
  *(byte *)(unaff_r4 + 4) = in_r3 | 1;
  FUN_0c2ddba8();
  *(undefined4 *)(unaff_r4 + 300) = *(undefined4 *)(unaff_r7 + 0xa0);
  if (unaff_r8 != 0) {
    return true;
  }
  return *(int *)(unaff_r7 + 0x18) == 0;
}


