// FUN_0c6bba7e @ 0xc6bba7e  (thumb)

undefined4 FUN_0c6bba7e(void)

{
  ushort *puVar1;
  uint unaff_r4;
  
  if ((puRam200dc97c != (ushort *)0x0) && (*puRam200dc97c != 0)) {
    puVar1 = puRam200dc97c + 2;
    while (((puVar1[0x18] & 0x40) == 0 && (unaff_r4 < *puRam200dc97c))) {
      puVar1 = puRam200dc97c + 2 + unaff_r4 * 0x1a;
      unaff_r4 = unaff_r4 + 1 & 0xff;
    }
  }
  return 0;
}


