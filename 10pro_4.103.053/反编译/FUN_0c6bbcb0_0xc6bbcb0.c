// FUN_0c6bbcb0 @ 0xc6bbcb0  (thumb)

ushort * FUN_0c6bbcb0(void)

{
  ushort *puVar1;
  uint uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x200dcab0;
  if (puRam200dc97c == (ushort *)0x0) {
    do {
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != (char *)0x200dcab4);
  }
  else {
    do {
      if (*puRam200dc97c == 0) {
        do {
          pcVar3 = pcVar3 + 1;
        } while (pcVar3 != (char *)0x200dcab4);
        return (ushort *)0x0;
      }
      puVar1 = puRam200dc97c + 2;
      uVar2 = 1;
      while( true ) {
        if (((puVar1[0x18] & 0x1c) == 8) && (*(char *)((int)puVar1 + 1) == *pcVar3)) {
          return puVar1;
        }
        if (*puRam200dc97c <= uVar2) break;
        puVar1 = puRam200dc97c + 2 + uVar2 * 0x1a;
        uVar2 = uVar2 + 1 & 0xff;
      }
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != (char *)0x200dcab4);
  }
  return (ushort *)0x0;
}


