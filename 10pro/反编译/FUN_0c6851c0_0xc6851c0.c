// FUN_0c6851c0 @ 0xc6851c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c6851c0(void)

{
  int iVar1;
  uint uVar2;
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
  uVar5 = uVar3 - 0x3ff;
  if (0x13 < (int)uVar5) {
    if ((int)uVar5 < 0x34) {
      uVar3 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
      if ((uVar6 & uVar3) != 0) {
        uVar8 = fusion_center_subscribe_all();
        iVar1 = FUN_0c67e3cc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
        if (iVar1 != 0) {
          uVar4 = uVar6;
          if ((0 < (int)uVar2) &&
             ((uVar5 == 0x14 || (uVar4 = uVar6 + (1 << (0x34 - uVar5 & 0xff)), uVar4 < uVar6)))) {
            uVar2 = uVar2 + 1;
          }
          uVar6 = uVar4 & ~uVar3;
        }
        goto LAB_0c685212;
      }
    }
    else if (uVar5 == 0x400) {
      lVar7 = fusion_center_subscribe_all();
      return lVar7;
    }
LAB_0c68524c:
    return ((ulonglong)uVar2 << 0x20) + (in_d0 & 0xffffffff);
  }
  if ((int)uVar5 < 0) {
    uVar8 = fusion_center_subscribe_all();
    iVar1 = FUN_0c67e3cc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
    if (iVar1 == 0) goto LAB_0c685212;
    if ((longlong)in_d0 < 0) {
      uVar6 = 0;
      uVar2 = 0x80000000;
      goto LAB_0c685212;
    }
    uVar2 = uVar2 | uVar6;
    if (uVar2 != 0) {
      uVar6 = 0;
      uVar2 = _FUN_0c6852bc;
      goto LAB_0c685212;
    }
  }
  else {
    uVar3 = 0xfffff >> (uVar5 & 0xff);
    if ((uVar2 & uVar3) == 0 && uVar6 == 0) goto LAB_0c68524c;
    uVar8 = fusion_center_subscribe_all();
    iVar1 = FUN_0c67e3cc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
    if (iVar1 == 0) goto LAB_0c685212;
    if (0 < (int)uVar2) {
      uVar2 = uVar2 + (0x100000 >> (uVar5 & 0xff));
    }
    uVar2 = uVar2 & ~uVar3;
  }
  uVar6 = 0;
LAB_0c685212:
  return CONCAT44(uVar2,uVar6);
}


