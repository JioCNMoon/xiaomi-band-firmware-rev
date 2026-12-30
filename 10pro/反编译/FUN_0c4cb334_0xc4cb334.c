// FUN_0c4cb334 @ 0xc4cb334  (thumb)

byte * FUN_0c4cb334(void)

{
  byte *pbVar1;
  uint uVar2;
  code *in_lr;
  undefined8 uVar3;
  
  uVar3 = (*in_lr)();
  pbVar1 = (byte *)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) != 0) {
    pbVar1 = pbRam201144a4;
    if (pbRam201144a4 != (byte *)0x0) {
      pbVar1 = (byte *)(uint)*pbRam201144a4;
    }
    return pbVar1;
  }
  if (*pbVar1 == 0) {
    pbVar1 = (byte *)0x0;
  }
  else {
    uVar2 = 0;
    while (pbVar1[uVar2 * 4 + 3] != 0) {
      uVar2 = uVar2 + 1;
      if (uVar2 == *pbVar1) {
        return (byte *)0x0;
      }
    }
    pbVar1 = pbVar1 + uVar2 * 4 + 2;
  }
  return pbVar1;
}


