// FUN_0c77e9fc @ 0xc77e9fc  (thumb)

byte * FUN_0c77e9fc(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  if (pbRam2010e850 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if (param_1 < 0xb) {
    if (*pbRam2010e850 == 0) {
      pbVar1 = (byte *)0x0;
    }
    else {
      uVar2 = 0;
      while (pbRam2010e850[uVar2 * 4 + 3] != param_1) {
        uVar2 = uVar2 + 1;
        if (uVar2 == *pbRam2010e850) {
          return (byte *)0x0;
        }
      }
      pbVar1 = pbRam2010e850 + uVar2 * 4 + 2;
    }
    return pbVar1;
  }
  return (byte *)0x0;
}


