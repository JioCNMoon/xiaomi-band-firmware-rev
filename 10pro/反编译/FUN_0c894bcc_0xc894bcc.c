// FUN_0c894bcc @ 0xc894bcc  (thumb)

void FUN_0c894bcc(void)

{
  byte bVar1;
  int unaff_r6;
  int unaff_r7;
  
  bVar1 = *(byte *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r6 + 4) = 0;
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    return;
  }
  return;
}


