// wxpay_seek_use_count @ 0xc0f7d04  (thumb)

undefined8 wxpay_seek_use_count(void)

{
  byte bVar1;
  int iVar2;
  uint in_r3;
  int unaff_r4;
  uint unaff_r5;
  uint uVar3;
  uint uVar4;
  int unaff_r8;
  uint unaff_r9;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((in_r3 & unaff_r5) != 0) {
    bVar1 = *(byte *)(unaff_r9 + unaff_r5 * 0x10 + 8);
    uVar4 = bVar1 & 0xf;
    if ((bVar1 & 0xf) == 0) goto LAB_0c0f7d16;
    uVar4 = FUN_0c0f79c2();
    uVar7 = unaff_r5;
    unaff_r5 = uVar4;
    if ((*(byte *)(unaff_r9 + (uVar4 + unaff_r4) * 0x10 + 8) & 0xf) == 0) {
      while (unaff_r5 = uVar7, 1 < uVar4 - unaff_r5) {
        uVar7 = uVar4 + unaff_r5 >> 1;
        if ((*(byte *)(unaff_r9 + (unaff_r4 + (uVar4 + unaff_r5 >> 1)) * 0x10 + 8) & 0xf) == 0) {
          uVar4 = uVar7;
          uVar7 = unaff_r5;
        }
      }
      *(uint *)(unaff_r8 + 8) = unaff_r5;
      uVar4 = 0;
      goto LAB_0c0f7d16;
    }
  }
  uVar4 = 0;
  if ((*(int *)(unaff_r8 + 0x14) != 0) &&
     (iVar2 = FUN_0c0f7ba8(), (*(byte *)(iVar2 + 8) & 0xf) != 0)) {
    if (unaff_r5 != 0) {
      unaff_r9 = unaff_r5;
    }
    uVar4 = 0;
    if (unaff_r5 == 0) {
      unaff_r9 = 1;
    }
    do {
      uVar3 = unaff_r9 * 2;
      uVar7 = uVar4 * 2 + (uint)CARRY4(unaff_r9,unaff_r9);
      iVar2 = FUN_0c0f7ba8();
      unaff_r5 = unaff_r9;
      if ((*(byte *)(iVar2 + 8) & 0xf) == 0) goto LAB_0c0f7d7e;
      unaff_r9 = uVar3;
      uVar4 = uVar7;
    } while (uVar7 < 0x40000000);
    iVar2 = FUN_0c0f7ba8();
    if ((*(byte *)(iVar2 + 8) & 0xf) == 0) {
      unaff_r5 = uVar3;
      uVar3 = 0xffffffff;
      uVar7 = 0x7fffffff;
LAB_0c0f7d7e:
      while (uVar6 = uVar7, uVar5 = uVar3,
            uVar6 - uVar4 != (uint)(uVar5 < unaff_r5) ||
            (uVar6 - uVar4) - (uint)(uVar5 < unaff_r5) < (uint)(1 < uVar5 - unaff_r5)) {
        uVar7 = uVar6 + uVar4 + CARRY4(uVar5,unaff_r5);
        uVar3 = uVar5 + unaff_r5 >> 1 | uVar7 * -0x80000000;
        uVar7 = uVar7 >> 1;
        iVar2 = FUN_0c0f7ba8();
        if ((*(byte *)(iVar2 + 8) & 0xf) != 0) {
          unaff_r5 = uVar3;
          uVar4 = uVar7;
          uVar3 = uVar5;
          uVar7 = uVar6;
        }
      }
    }
    else {
      unaff_r5 = 0xffffffff;
      uVar4 = 0x7fffffff;
    }
  }
LAB_0c0f7d16:
  return CONCAT44(uVar4,unaff_r5);
}


