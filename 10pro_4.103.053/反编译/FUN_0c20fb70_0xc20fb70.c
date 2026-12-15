// FUN_0c20fb70 @ 0xc20fb70  (thumb)

longlong FUN_0c20fb70(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 in_d0;
  
  uVar3 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar6 = (uint)in_d0;
  uVar1 = (uVar3 << 1) >> 0x15;
  if (uVar1 < 0x3ff) {
    uVar4 = uVar3 & 0x80000000;
    uVar2 = 0;
    if ((uVar1 == 0x3fe) && (uVar3 != 0xbfe00000 || uVar6 != 0)) {
      return (ulonglong)(uVar4 | 0x3ff00000) << 0x20;
    }
  }
  else {
    uVar2 = uVar6;
    uVar4 = uVar3;
    if (uVar1 < 0x433) {
      uVar2 = -uVar1 + 0x433;
      uVar4 = 1 << (uVar2 & 0xff);
      uVar2 = 1 << (-uVar1 + 0x413 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
      uVar5 = uVar6 + ((int)uVar3 >> 0x1f);
      uVar1 = uVar4 >> 1 | uVar2 << 0x1f;
      return CONCAT44((uVar3 - (uVar6 < (uint)-((int)uVar3 >> 0x1f))) +
                      (uVar2 >> 1) + (uint)CARRY4(uVar5,uVar1) & -uVar2 - (uint)(uVar4 != 0),
                      uVar5 + uVar1 & -uVar4);
    }
  }
  return CONCAT44(uVar4,uVar2);
}


