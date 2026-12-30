// FUN_0c50dfb8 @ 0xc50dfb8  (thumb)

byte * FUN_0c50dfb8(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  if (pbRam20117774 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if (param_1 < 0xb) {
    if (*pbRam20117774 == 0) {
      pbVar1 = (byte *)0x0;
    }
    else {
      uVar2 = 0;
      while (pbRam20117774[uVar2 * 4 + 3] != param_1) {
        uVar2 = uVar2 + 1;
        if (uVar2 == *pbRam20117774) {
          return (byte *)0x0;
        }
      }
      pbVar1 = pbRam20117774 + uVar2 * 4 + 2;
    }
    return pbVar1;
  }
  return (byte *)0x0;
}


