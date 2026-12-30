// FUN_0c5d079c @ 0xc5d079c  (thumb)

ushort * FUN_0c5d079c(void)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  
  puVar1 = puRam201220f0;
  if (puRam201220f0 != (ushort *)0x0) {
    if (*puRam201220f0 == 0) {
      puVar1 = (ushort *)0x0;
    }
    else {
      uVar2 = 1;
      puVar3 = puRam201220f0 + 2;
      while( true ) {
        puVar1 = (ushort *)((byte)puVar3[0x18] & 2);
        if (((byte)puVar3[0x18] & 2) != 0) {
          return (ushort *)0x1;
        }
        if (*puRam201220f0 <= uVar2) break;
        puVar3 = puRam201220f0 + 2 + uVar2 * 0x1a;
        uVar2 = uVar2 + 1 & 0xff;
      }
    }
  }
  return puVar1;
}


