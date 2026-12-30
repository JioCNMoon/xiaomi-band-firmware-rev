// FUN_0c1b3444 @ 0xc1b3444  (thumb)

longlong FUN_0c1b3444(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = (param_4 << 1) >> 0x15;
  if (uVar1 < 0x3ff) {
    uVar3 = param_4 & 0x80000000;
    uVar2 = 0;
    if ((uVar1 == 0x3fe) && (param_4 != 0xbfe00000 || param_3 != 0)) {
      return (ulonglong)(uVar3 | 0x3ff00000) << 0x20;
    }
  }
  else {
    uVar2 = param_3;
    uVar3 = param_4;
    if (uVar1 < 0x433) {
      uVar2 = -uVar1 + 0x433;
      uVar3 = 1 << (uVar2 & 0xff);
      uVar2 = 1 << (-uVar1 + 0x413 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
      uVar4 = param_3 + ((int)param_4 >> 0x1f);
      uVar1 = uVar3 >> 1 | uVar2 << 0x1f;
      return CONCAT44((param_4 - (param_3 < (uint)-((int)param_4 >> 0x1f))) +
                      (uVar2 >> 1) + (uint)CARRY4(uVar4,uVar1) & -uVar2 - (uint)(uVar3 != 0),
                      uVar4 + uVar1 & -uVar3);
    }
  }
  return CONCAT44(uVar3,uVar2);
}


