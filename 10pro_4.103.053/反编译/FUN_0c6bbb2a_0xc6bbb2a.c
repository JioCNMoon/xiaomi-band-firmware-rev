// FUN_0c6bbb2a @ 0xc6bbb2a  (thumb)

undefined4 FUN_0c6bbb2a(void)

{
  ushort *puVar1;
  uint unaff_r4;
  
  if ((puRam200dc97c != (ushort *)0x0) && (*puRam200dc97c != 0)) {
    puVar1 = puRam200dc97c + 2;
    while( true ) {
      if ((puVar1[0x18] & 0x1c) == 4) {
        return 1;
      }
      if (*puRam200dc97c <= unaff_r4) break;
      puVar1 = puRam200dc97c + 2 + unaff_r4 * 0x1a;
      unaff_r4 = unaff_r4 + 1 & 0xff;
    }
  }
  return 0;
}


