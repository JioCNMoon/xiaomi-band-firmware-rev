// FUN_0c4dbf9c @ 0xc4dbf9c  (thumb)

void FUN_0c4dbf9c(void)

{
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r9;
  
  while( true ) {
    FUN_0c4da5d0();
    unaff_r4 = unaff_r4 + 1 & 0xffff;
    if ((*(uint *)(unaff_r9 + 6) <= unaff_r4) || (unaff_r6 <= unaff_r4)) break;
    *(uint *)(*(int *)(unaff_r9 + 10) + unaff_r4 * 0xc + 4) =
         (uint)*(ushort *)(unaff_r5 + unaff_r4 * 0x1c + 0x14);
  }
  return;
}


