// FUN_0ca9fde8 @ 0xca9fde8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca9fd06) */

ulonglong FUN_0ca9fde8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong in_d0;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar8 = (uint)(in_d0 >> 0x20);
  uVar7 = uVar8 & 0x7fffffff;
  iVar3 = (int)uVar8 >> 0x1f;
  if (uVar7 < 0x40862e42) {
    if (uVar7 < 0x3fd62e43) {
      if (uVar7 < 0x3df00000) {
        uVar12 = FUN_0ca9d0a0();
        iVar3 = FUN_0ca9d92c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
        if (iVar3 != 0) {
          uVar11 = FUN_0ca9d0a0();
          return uVar11;
        }
      }
      uVar12 = FUN_0ca9d40c();
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar9 = (undefined4)uVar12;
      uVar12 = FUN_0ca9d40c(uVar9,uVar4,0x72bea4d0,0x3e663769);
      uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xc5d26bf1,0x3ebbbd41);
      uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar4);
      uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xaf25de2c,0x3f11566a);
      uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar4);
      uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x16bebd93,0x3f66c16c);
      uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar4);
      uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x5555553e,0x3fc55555);
      FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar4);
      uVar13 = FUN_0ca9d09c();
      goto LAB_0ca9fe9c;
    }
    if (0x3ff0a2b1 < uVar7) goto LAB_0ca9ff12;
    uVar12 = FUN_0ca9d09c();
    iVar2 = (-iVar3 ^ 1U) + iVar3;
    uStack_38 = *(undefined8 *)(iVar3 * -8 + 0x2ce38bd0);
  }
  else {
    if (0x7fefffff < uVar7) {
      if ((in_d0 & 0xfffff00000000) != 0 || (int)in_d0 != 0) {
        uVar11 = FUN_0ca9d0a0();
        return uVar11;
      }
      if (-iVar3 == 0) {
        return in_d0;
      }
      return 0;
    }
    iVar2 = FUN_0ca9d92c();
    if (iVar2 != 0) {
      uVar9 = 0x70000000;
FUN_0ca9fcfc:
      uVar11 = FUN_0ca9d40c(0,uVar9,0,uVar9);
      puVar1 = (undefined4 *)FUN_0ca40254();
      *puVar1 = 0x22;
      return uVar11;
    }
    iVar2 = FUN_0ca9d8f0();
    if (iVar2 != 0) {
      uVar9 = 0x10000000;
      goto FUN_0ca9fcfc;
    }
LAB_0ca9ff12:
    uVar12 = FUN_0ca9d40c();
    FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                 *(undefined4 *)(iVar3 * -8 + 0x2ce38bf0),*(undefined4 *)(iVar3 * -8 + 0x2ce38bf4));
    iVar2 = FUN_0ca9d96c();
    uVar13 = FUN_0ca9d338();
    uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
    FUN_0ca9d40c((int)uVar13,uVar9,0xfee00000,0x3fe62e42);
    uVar12 = FUN_0ca9d09c();
    uStack_38 = FUN_0ca9d40c((int)uVar13,uVar9,0x35793c76,0x3dea39ef);
  }
  uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
  in_d0 = FUN_0ca9d09c((int)uVar12,uVar10,(undefined4)uStack_38,uStack_38._4_4_);
  uVar5 = (undefined4)(in_d0 >> 0x20);
  uVar9 = (undefined4)in_d0;
  uVar13 = FUN_0ca9d40c(uVar9,uVar5,uVar9,uVar5);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar4 = (undefined4)uVar13;
  uVar13 = FUN_0ca9d40c(uVar4,uVar6,0x72bea4d0,0x3e663769);
  uVar13 = FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xc5d26bf1,0x3ebbbd41);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar6);
  uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xaf25de2c,0x3f11566a);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar6);
  uVar13 = FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x16bebd93,0x3f66c16c);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar6);
  uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x5555553e,0x3fc55555);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar6);
  uVar13 = FUN_0ca9d09c(uVar9,uVar5,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = FUN_0ca9d40c(uVar9,uVar5,(int)uVar13,uVar4);
  if (iVar2 != 0) {
    uVar13 = FUN_0ca9d09c(0,0x40000000,(int)uVar13,uVar4);
    uVar13 = norflash_calib_magic_word_valid_4
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0ca9d09c((undefined4)uStack_38,uStack_38._4_4_,(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    uVar12 = FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar10);
    uVar12 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    iVar3 = (int)((ulonglong)uVar12 >> 0x20);
    if (-0x3fe < iVar2) {
      return CONCAT44(iVar3 + iVar2 * 0x100000,(int)uVar12);
    }
    uVar11 = FUN_0ca9d40c((int)uVar12,iVar3 + (iVar2 + 1000) * 0x100000,0,0x1700000);
    return uVar11;
  }
LAB_0ca9fe9c:
  uVar9 = (undefined4)(in_d0 >> 0x20);
  uStack_2c = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_30 = (undefined4)uVar13;
  uVar12 = FUN_0ca9d40c((int)in_d0,uVar9,uStack_30,uStack_2c);
  uVar13 = FUN_0ca9d09c(uStack_30,uStack_2c,0,0x40000000);
  uVar12 = norflash_calib_magic_word_valid_4
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)in_d0,uVar9);
  uVar11 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  return uVar11;
}


