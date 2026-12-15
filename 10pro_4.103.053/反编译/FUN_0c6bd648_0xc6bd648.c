// FUN_0c6bd648 @ 0xc6bd648  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6bb66e) */
/* WARNING: Removing unreachable block (ram,0x0c6bb676) */
/* WARNING: Removing unreachable block (ram,0x0c6bb67c) */
/* WARNING: Removing unreachable block (ram,0x0c6bb68e) */
/* WARNING: Removing unreachable block (ram,0x0c6bb6ac) */
/* WARNING: Removing unreachable block (ram,0x0c6bb6b4) */
/* WARNING: Removing unreachable block (ram,0x0c6bb684) */
/* WARNING: Removing unreachable block (ram,0x0c6bb688) */

ushort * FUN_0c6bd648(uint param_1)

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
      if (((puVar1[0x18] & 0x1c) == 8) && (param_1 == *(byte *)((int)puVar1 + 1))) {
        return puVar1;
      }
      if (*puRam200dc97c <= uVar2) break;
      puVar1 = puRam200dc97c + 2 + uVar2 * 0x1a;
      uVar2 = uVar2 + 1 & 0xff;
    }
  }
  return (ushort *)0x0;
}


