// FUN_0c48cd10 @ 0xc48cd10  (thumb)

longlong FUN_0c48cd10(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong in_d0;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar2 = (uint)(in_d0 >> 0x20);
  uVar6 = (uint)in_d0;
  uVar3 = (uVar2 << 1) >> 0x15;
  uVar4 = uVar3 - 0x3ff;
  uVar5 = uVar6;
  if ((int)uVar4 < 0x14) {
    if ((int)uVar4 < 0) {
      uVar8 = FUN_0c485d6c();
      iVar1 = FUN_0c4865f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
      if (iVar1 != 0) {
        if ((longlong)in_d0 < 0) {
          uVar5 = 0;
          if ((in_d0 & 0x7fffffff00000000) == 0 && uVar6 == 0) {
            uVar2 = 0x80000000;
          }
          else {
            uVar2 = 0xbff00000;
          }
        }
        else {
          uVar2 = 0;
          uVar5 = 0;
        }
      }
    }
    else {
      uVar3 = 0xfffff >> (uVar4 & 0xff);
      if ((uVar2 & uVar3) == 0 && uVar6 == 0) goto LAB_0c48cd9e;
      uVar8 = FUN_0c485d6c();
      iVar1 = FUN_0c4865f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0,in_r3);
      if (iVar1 != 0) {
        if ((longlong)in_d0 < 0) {
          uVar2 = uVar2 + (0x100000 >> (uVar4 & 0xff));
        }
        uVar2 = uVar2 & ~uVar3;
        uVar5 = 0;
      }
    }
LAB_0c48cd68:
    return CONCAT44(uVar2,uVar5);
  }
  if ((int)uVar4 < 0x34) {
    uVar3 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
    if ((uVar6 & uVar3) != 0) {
      uVar8 = FUN_0c485d6c();
      iVar1 = FUN_0c4865f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
      if (iVar1 != 0) {
        if (((longlong)in_d0 < 0) &&
           ((uVar4 == 0x14 || (uVar5 = uVar6 + (1 << (0x34 - uVar4 & 0xff)), uVar5 < uVar6)))) {
          uVar2 = uVar2 + 1;
        }
        uVar5 = uVar5 & ~uVar3;
      }
      goto LAB_0c48cd68;
    }
  }
  else if (uVar4 == 0x400) {
    lVar7 = FUN_0c485d6c();
    return lVar7;
  }
LAB_0c48cd9e:
  return ((ulonglong)uVar2 << 0x20) + (in_d0 & 0xffffffff);
}


