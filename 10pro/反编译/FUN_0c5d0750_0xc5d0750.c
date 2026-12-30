// FUN_0c5d0750 @ 0xc5d0750  (thumb)

byte FUN_0c5d0750(uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  
  switch(param_1) {
  case 0:
    if (puRam201220f0 == (ushort *)0x0) {
      return 0;
    }
    if (*puRam201220f0 != 0) {
      uVar2 = 1;
      puVar1 = puRam201220f0 + 2;
      while( true ) {
        if (((byte)puVar1[0x18] & 2) != 0) {
          return 1;
        }
        if (*puRam201220f0 <= uVar2) break;
        puVar1 = puRam201220f0 + 2 + uVar2 * 0x1a;
        uVar2 = uVar2 + 1 & 0xff;
      }
      return (byte)puVar1[0x18] & 2;
    }
    break;
  case 1:
    if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
      puVar1 = puRam201220f0 + 2;
      while( true ) {
        if ((puVar1[0x18] & 0x1c) == 0) {
          return 1;
        }
        if (*puRam201220f0 <= param_1) break;
        puVar1 = puRam201220f0 + 2 + param_1 * 0x1a;
        param_1 = param_1 + 1 & 0xff;
      }
    }
    break;
  case 2:
    if (puRam201220f0 != (ushort *)0x0) {
      if (*puRam201220f0 == 0) {
        return 0;
      }
      uVar2 = 1;
      puVar1 = puRam201220f0 + 2;
      while( true ) {
        if ((puVar1[0x18] & 0x1c) == 4) {
          return 1;
        }
        if (*puRam201220f0 <= uVar2) break;
        puVar1 = puRam201220f0 + 2 + uVar2 * 0x1a;
        uVar2 = uVar2 + 1 & 0xff;
      }
    }
    break;
  case 3:
    if (puRam201220f0 != (ushort *)0x0) {
      if (*puRam201220f0 == 0) {
        return 0;
      }
      uVar2 = 1;
      puVar1 = puRam201220f0 + 2;
      while( true ) {
        if ((puVar1[0x18] & 0x1c) == 8) {
          return 1;
        }
        if (*puRam201220f0 <= uVar2) break;
        puVar1 = puRam201220f0 + 2 + uVar2 * 0x1a;
        uVar2 = uVar2 + 1 & 0xff;
      }
    }
    break;
  case 6:
    if (puRam201220f0 == (ushort *)0x0) {
      return 0;
    }
    if (*puRam201220f0 != 0) {
      uVar2 = 1;
      puVar1 = puRam201220f0 + 2;
      while( true ) {
        if (((byte)puVar1[0x18] & 0x40) != 0) break;
        if (*puRam201220f0 <= uVar2) {
          return (byte)puVar1[0x18] & 0x40;
        }
        puVar1 = puRam201220f0 + 2 + uVar2 * 0x1a;
        uVar2 = uVar2 + 1 & 0xff;
      }
    }
  }
  return 0;
}


