// FUN_0c5d04b0 @ 0xc5d04b0  (thumb)

ushort * FUN_0c5d04b0(void)

{
  ushort *puVar1;
  uint uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x2cd41808;
  if (puRam201220f0 == (ushort *)0x0) {
    do {
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != (char *)0x2cd4180c);
  }
  else {
    do {
      if (*puRam201220f0 == 0) {
        do {
          pcVar3 = pcVar3 + 1;
        } while (pcVar3 != (char *)0x2cd4180c);
        return (ushort *)0x0;
      }
      puVar1 = puRam201220f0 + 2;
      uVar2 = 1;
      while( true ) {
        if (((puVar1[0x18] & 0x1c) == 8) && (*(char *)((int)puVar1 + 1) == *pcVar3)) {
          return puVar1;
        }
        if (*puRam201220f0 <= uVar2) break;
        puVar1 = puRam201220f0 + 2 + uVar2 * 0x1a;
        uVar2 = uVar2 + 1 & 0xff;
      }
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != (char *)0x2cd4180c);
  }
  return (ushort *)0x0;
}


