// FUN_0c685550 @ 0xc685550  (thumb)

longlong FUN_0c685550(void)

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
      if ((uVar4 & uVar3) == 0 && uVar5 == 0) goto LAB_0c6855a4;
      uVar1 = 0;
      uVar3 = (0x80000 >> (uVar2 & 0xff)) + uVar3 & ~uVar4;
    }
LAB_0c685584:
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
      goto LAB_0c685584;
    }
  }
  else if (uVar2 == 0x400) {
    lVar6 = fusion_center_subscribe_all();
    return lVar6;
  }
LAB_0c6855a4:
  return ((ulonglong)uVar3 << 0x20) + (in_d0 & 0xffffffff);
}


