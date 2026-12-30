// FUN_0c0b4200 @ 0xc0b4200  (thumb)

undefined4 FUN_0c0b4200(void)

{
  int unaff_r4;
  uint *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  for (; unaff_r4 != unaff_r8; unaff_r4 = unaff_r4 + 1) {
    FUN_0c0b4108();
    unaff_r6 = unaff_r6 + 1;
    *unaff_r6 = (uint)*(ushort *)(unaff_r7 + 4);
  }
  return 0;
}


