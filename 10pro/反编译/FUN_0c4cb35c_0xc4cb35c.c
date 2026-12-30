// FUN_0c4cb35c @ 0xc4cb35c  (thumb)

byte * FUN_0c4cb35c(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  if (pbRam201144a4 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if (param_1 < 0xb) {
    if (*pbRam201144a4 == 0) {
      pbVar1 = (byte *)0x0;
    }
    else {
      uVar2 = 0;
      while (pbRam201144a4[uVar2 * 4 + 3] != param_1) {
        uVar2 = uVar2 + 1;
        if (uVar2 == *pbRam201144a4) {
          return (byte *)0x0;
        }
      }
      pbVar1 = pbRam201144a4 + uVar2 * 4 + 2;
    }
    return pbVar1;
  }
  return (byte *)0x0;
}


