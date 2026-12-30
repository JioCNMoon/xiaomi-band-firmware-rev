// FUN_0c3be57c @ 0xc3be57c  (thumb)

void FUN_0c3be57c(int param_1)

{
  int unaff_r4;
  byte unaff_r5;
  int *unaff_r6;
  
  while( true ) {
    *unaff_r6 = param_1;
    if (param_1 == 0) {
      return;
    }
    unaff_r6 = *(int **)((int)unaff_r6 + *(int *)(unaff_r4 + 0x24));
    if (unaff_r6 == (int *)0x0) break;
    param_1 = FUN_0c1d78e8((uint)*(ushort *)(unaff_r4 + 0x82) << 2);
  }
  *(byte *)(unaff_r4 + 0x88) = *(byte *)(unaff_r4 + 0x88) & 0xf8 | unaff_r5 & 7;
  FUN_0c3be500();
  return;
}


