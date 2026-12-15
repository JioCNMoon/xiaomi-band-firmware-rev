// FUN_0caa4a68 @ 0xcaa4a68  (thumb)

longlong FUN_0caa4a68(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong in_d0;
  longlong lVar6;
  
  uVar3 = (uint)(in_d0 >> 0x20);
  uVar5 = (uint)in_d0;
  uVar1 = (uVar3 << 1) >> 0x15;
  uVar2 = uVar1 - 0x3ff;
  if ((int)uVar2 < 0x14) {
    if ((int)uVar2 < 0) {
      uVar3 = uVar3 & 0x80000000;
      if (uVar2 == 0xffffffff) {
        uVar1 = 0;
        uVar3 = uVar3 | 0x3ff00000;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar4 = 0xfffff >> (uVar2 & 0xff);
      if ((uVar4 & uVar3) == 0 && uVar5 == 0) goto LAB_0caa4abc;
      uVar1 = 0;
      uVar3 = (0x80000 >> (uVar2 & 0xff)) + uVar3 & ~uVar4;
    }
LAB_0caa4a9c:
    return CONCAT44(uVar3,uVar1);
  }
  if ((int)uVar2 < 0x34) {
    uVar1 = 0xffffffff >> (uVar1 - 0x413 & 0xff);
    if ((uVar1 & uVar5) != 0) {
      uVar2 = 1 << (0x33 - uVar2 & 0xff);
      if (CARRY4(uVar2,uVar5)) {
        uVar3 = uVar3 + 1;
      }
      uVar1 = uVar2 + uVar5 & ~uVar1;
      goto LAB_0caa4a9c;
    }
  }
  else if (uVar2 == 0x400) {
    lVar6 = FUN_0ca9d0a0();
    return lVar6;
  }
LAB_0caa4abc:
  return ((ulonglong)uVar3 << 0x20) + (in_d0 & 0xffffffff);
}


