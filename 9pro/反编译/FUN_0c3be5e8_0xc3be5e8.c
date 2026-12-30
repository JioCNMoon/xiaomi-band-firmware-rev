// FUN_0c3be5e8 @ 0xc3be5e8  (thumb)

void FUN_0c3be5e8(void)

{
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  undefined2 unaff_r8;
  
  while( true ) {
    *(undefined2 *)(unaff_r5 + 0x18) = unaff_r8;
    unaff_r5 = *(int *)(unaff_r5 + *(int *)(unaff_r4 + 0x24));
    if (unaff_r5 == 0) break;
    if (((*(byte *)(unaff_r4 + 0x88) & 7) - 3 < 3) &&
       (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x1a) << 0x1e))) {
      FUN_0c3bc372();
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x1a) << 0x1d)) {
      FUN_0c3bc372();
    }
  }
  *(undefined2 *)(unaff_r4 + 0x82) = unaff_r6;
  FUN_0c3be500();
  return;
}


