// FUN_0c5be6d6 @ 0xc5be6d6  (thumb)

void FUN_0c5be6d6(void)

{
  int unaff_r5;
  int unaff_r6;
  uint uStack00000000;
  
  uStack00000000 = (uint)*(ushort *)(unaff_r6 + 8);
  if (((uStack00000000 - 1 & 0xffff) < 10) &&
     ((int)((0x221U >> (uStack00000000 - 1 & 0xff)) << 0x1f) < 0)) {
    FUN_0ca4ef40(6,0,0x2cc39700,0x2cc39260);
    *(undefined1 *)(unaff_r5 + 0x4c) = 1;
  }
  return;
}


