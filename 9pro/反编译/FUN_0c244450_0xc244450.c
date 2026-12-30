// FUN_0c244450 @ 0xc244450  (thumb)

void FUN_0c244450(void)

{
  uint uVar1;
  int unaff_r4;
  uint uStack00000000;
  
  uStack00000000 = *(undefined4 *)(unaff_r4 + 0x10);
  FUN_0c06b0e8(6,0x2c6aa50d,0x2c6a600e,0x2c6abbd9);
  if ((*(ushort **)(unaff_r4 + 0x14) == (ushort *)0x0) ||
     (uVar1 = (uint)**(ushort **)(unaff_r4 + 0x14), uVar1 == 0x14)) {
    FUN_0c435190(*(undefined4 *)(unaff_r4 + 0x10));
  }
  else {
    uStack00000000 = uVar1;
    FUN_0c06b0e8();
  }
  return;
}


