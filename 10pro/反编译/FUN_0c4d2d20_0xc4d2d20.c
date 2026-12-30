// FUN_0c4d2d20 @ 0xc4d2d20  (thumb)

ushort * FUN_0c4d2d20(void)

{
  ushort *puVar1;
  uint uVar2;
  
  if (puRam20114a80 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*puRam20114a80 == 0) {
    puVar1 = (ushort *)0x0;
  }
  else {
    puVar1 = puRam20114a80 + 2;
    uVar2 = 1;
    while( true ) {
      if (((byte)puVar1[6] & 2) != 0) break;
      if (*puRam20114a80 <= uVar2) {
        return (ushort *)((byte)puVar1[6] & 2);
      }
      puVar1 = puRam20114a80 + 2 + uVar2 * 8;
      uVar2 = uVar2 + 1 & 0xff;
    }
  }
  return puVar1;
}


