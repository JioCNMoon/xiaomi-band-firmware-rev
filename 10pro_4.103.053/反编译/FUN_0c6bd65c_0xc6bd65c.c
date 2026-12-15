// FUN_0c6bd65c @ 0xc6bd65c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6bb622) */
/* WARNING: Removing unreachable block (ram,0x0c6bb628) */
/* WARNING: Removing unreachable block (ram,0x0c6bb62e) */
/* WARNING: Removing unreachable block (ram,0x0c6bb632) */
/* WARNING: Removing unreachable block (ram,0x0c6bb642) */
/* WARNING: Removing unreachable block (ram,0x0c6bb660) */
/* WARNING: Removing unreachable block (ram,0x0c6bb638) */
/* WARNING: Removing unreachable block (ram,0x0c6bb63c) */

ushort * FUN_0c6bd65c(uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  
  if (puRam200dc97c == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*puRam200dc97c != 0) {
    puVar1 = puRam200dc97c + 2;
    uVar2 = 1;
    while( true ) {
      if (((puVar1[0x18] & 0x1c) == 8) && (param_1 == (byte)*puVar1)) {
        return puVar1;
      }
      if (*puRam200dc97c <= uVar2) break;
      puVar1 = puRam200dc97c + 2 + uVar2 * 0x1a;
      uVar2 = uVar2 + 1 & 0xff;
    }
  }
  return (ushort *)0x0;
}


