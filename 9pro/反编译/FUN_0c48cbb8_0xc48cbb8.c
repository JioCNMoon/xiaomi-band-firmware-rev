// FUN_0c48cbb8 @ 0xc48cbb8  (thumb)

longlong FUN_0c48cbb8(void)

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
  uVar5 = (uint)in_d0;
  uVar3 = (uVar2 << 1) >> 0x15;
  uVar4 = uVar3 - 0x3ff;
  if ((int)uVar4 < 0x14) {
    if ((int)uVar4 < 0) {
      uVar8 = FUN_0c485d6c();
      iVar1 = FUN_0c4865f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
      if (iVar1 != 0) {
        if ((longlong)in_d0 < 0) {
          uVar5 = 0;
          uVar2 = 0x80000000;
        }
        else if (uVar5 == 0 && uVar2 == 0) {
          uVar2 = 0;
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          uVar2 = 0x3ff00000;
        }
      }
    }
    else {
      uVar3 = 0xfffff >> (uVar4 & 0xff);
      if ((uVar2 & uVar3) == 0 && uVar5 == 0) goto LAB_0c48cc4a;
      uVar8 = FUN_0c485d6c();
      iVar1 = FUN_0c4865f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0,in_r3);
      if (iVar1 != 0) {
        if (0 < (int)uVar2) {
          uVar2 = uVar2 + (0x100000 >> (uVar4 & 0xff));
        }
        uVar2 = uVar2 & ~uVar3;
        uVar5 = 0;
      }
    }
LAB_0c48cc10:
    return CONCAT44(uVar2,uVar5);
  }
  if ((int)uVar4 < 0x34) {
    uVar3 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
    if ((uVar5 & uVar3) != 0) {
      uVar8 = FUN_0c485d6c();
      iVar1 = FUN_0c4865f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
      if (iVar1 != 0) {
        uVar6 = uVar5;
        if ((0 < (int)uVar2) &&
           ((uVar4 == 0x14 || (uVar6 = uVar5 + (1 << (0x34 - uVar4 & 0xff)), uVar6 < uVar5)))) {
          uVar2 = uVar2 + 1;
        }
        uVar5 = uVar6 & ~uVar3;
      }
      goto LAB_0c48cc10;
    }
  }
  else if (uVar4 == 0x400) {
    lVar7 = FUN_0c485d6c();
    return lVar7;
  }
LAB_0c48cc4a:
  return ((ulonglong)uVar2 << 0x20) + (in_d0 & 0xffffffff);
}


