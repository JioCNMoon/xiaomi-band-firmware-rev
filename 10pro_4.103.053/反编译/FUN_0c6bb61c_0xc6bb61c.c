// FUN_0c6bb61c @ 0xc6bb61c  (thumb)

ushort * FUN_0c6bb61c(int param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    if (puRam200dc97c == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    if (*puRam200dc97c != 0) {
      puVar1 = puRam200dc97c + 2;
      uVar2 = 1;
      while( true ) {
        if (((puVar1[0x18] & 0x1c) == 8) && (param_2 == (byte)*puVar1)) {
          return puVar1;
        }
        if (*puRam200dc97c <= uVar2) break;
        puVar1 = puRam200dc97c + 2 + uVar2 * 0x1a;
        uVar2 = uVar2 + 1 & 0xff;
      }
    }
  }
  else if (param_1 == 1) {
    if (puRam200dc97c == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    if (*puRam200dc97c != 0) {
      puVar1 = puRam200dc97c + 2;
      uVar2 = 1;
      while( true ) {
        if (((puVar1[0x18] & 0x1c) == 8) && (param_2 == *(byte *)((int)puVar1 + 1))) {
          return puVar1;
        }
        if (*puRam200dc97c <= uVar2) break;
        puVar1 = puRam200dc97c + 2 + uVar2 * 0x1a;
        uVar2 = uVar2 + 1 & 0xff;
      }
    }
  }
  return (ushort *)0x0;
}


