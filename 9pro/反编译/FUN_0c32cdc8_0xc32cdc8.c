// FUN_0c32cdc8 @ 0xc32cdc8  (thumb)

void FUN_0c32cdc8(void)

{
  uint in_r3;
  int unaff_r5;
  uint unaff_r8;
  
  while( true ) {
    if (in_r3 != unaff_r8) {
      FUN_0c3104a0(unaff_r5);
    }
    unaff_r5 = *(int *)(unaff_r5 + -8);
    if (unaff_r5 == 0) break;
    in_r3 = (uint)*(ushort *)(unaff_r5 + 0x10c);
  }
  FUN_0c070790();
  return;
}


