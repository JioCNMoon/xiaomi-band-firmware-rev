// FUN_0ca9f442 @ 0xca9f442  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca9fd82) */

longlong FUN_0ca9f442(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_r3;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong in_d0;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  uVar8 = (uint)(in_d0 >> 0x20);
  if (in_r3 < (int)uVar8) {
    if (0x7fefffff < (int)uVar8) {
      lVar12 = FUN_0ca9d0a0();
      return lVar12;
    }
    if ((int)uVar8 < 0x43400000) {
LAB_0ca9f7d2:
      in_d0 = FUN_0ca9d0a0();
      iVar2 = (int)(in_d0 >> 0x20);
      iVar1 = (iVar2 >> 0x14) + -0x3ff;
      if (iVar1 < 1) {
        FUN_0ca9d09c((int)in_d0,iVar2,0,0x3ff00000);
        uVar13 = FUN_0ca9d09c();
      }
      else {
        uVar13 = FUN_0ca9d09c();
        uVar13 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      }
      uStack_30 = norflash_calib_magic_word_valid_4
                            ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)in_d0,iVar2);
    }
    else {
      iVar1 = ((int)uVar8 >> 0x14) + -0x3ff;
      uStack_30 = 0;
    }
    uVar8 = (uint)(in_d0 >> 0x20) & 0xfffff;
    if (uVar8 < 0x6a09e) {
      uVar6 = uVar8 | 0x3ff00000;
    }
    else {
      iVar1 = iVar1 + 1;
      uVar6 = uVar8 | 0x3fe00000;
      uVar8 = (int)(0x100000 - uVar8) >> 2;
    }
    in_d0 = FUN_0ca9d09c((int)in_d0,uVar6,0,0x3ff00000);
    uVar7 = (undefined4)(in_d0 >> 0x20);
    uVar4 = (undefined4)in_d0;
    uVar13 = FUN_0ca9d40c(uVar4,uVar7,0,0x3fe00000);
    uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar7);
    if (uVar8 == 0) {
      iVar2 = FUN_0ca9d8dc(uVar4,uVar7,0,0);
      if (iVar2 != 0) {
        if (iVar1 == 0) {
          lVar12 = 0;
        }
        else {
          uVar13 = FUN_0ca9d338(iVar1);
          uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
          uVar11 = FUN_0ca9d40c((int)uVar13,uVar4,0x35793c76,0x3dea39ef);
          uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(undefined4)uStack_30,
                                uStack_30._4_4_);
          uVar13 = FUN_0ca9d40c((int)uVar13,uVar4,0xfee00000,0x3fe62e42);
          lVar12 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                                (int)((ulonglong)uVar13 >> 0x20));
        }
        return lVar12;
      }
      uVar11 = FUN_0ca9d40c(uVar4,uVar7,0x55555555,0x3fe55555);
      uVar11 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar13 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if (iVar1 == 0) {
        lVar12 = FUN_0ca9d09c(uVar4,uVar7,(int)uVar13,uVar9);
        return lVar12;
      }
      uVar10 = FUN_0ca9d338(iVar1);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar11 = FUN_0ca9d40c((int)uVar10,uVar4,0xfee00000,0x3fe62e42);
      uVar10 = FUN_0ca9d40c((int)uVar10,uVar4,0x35793c76,0x3dea39ef);
      uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(undefined4)uStack_30,
                            uStack_30._4_4_);
      uVar13 = FUN_0ca9d09c((int)uVar13,uVar9,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      goto LAB_0ca9f71e;
    }
  }
  else {
    uVar6 = uVar8 & 0x7fffffff;
    if (0x3fefffff < uVar6) {
      iVar1 = FUN_0ca9d8dc();
      if (iVar1 == 0) {
        lVar12 = ((ulonglong)uVar8 << 0x20) + (in_d0 & 0xffffffff);
        uVar7 = (undefined4)((ulonglong)lVar12 >> 0x20);
        uVar9 = (undefined4)lVar12;
        uVar13 = FUN_0ca9d09c(uVar9,uVar7,uVar9,uVar7);
        uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
        lVar12 = norflash_calib_magic_word_valid_4((int)uVar13,uVar4,(int)uVar13,uVar4);
        iVar1 = FUN_0ca9d940(uVar9,uVar7,uVar9,uVar7);
        if (iVar1 != 0) {
          return lVar12;
        }
        uVar4 = 0x21;
      }
      else {
        lVar12 = norflash_calib_magic_word_valid_4(0,0xbff00000,0,0);
        uVar4 = 0x22;
      }
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = uVar4;
      return lVar12;
    }
    if (uVar6 < 0x3e200000) {
      uVar13 = FUN_0ca9d0a0();
      iVar1 = FUN_0ca9d92c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
      if ((iVar1 != 0) && (uVar6 < 0x3c900000)) {
        return ((ulonglong)uVar8 << 0x20) + (in_d0 & 0xffffffff);
      }
      uVar13 = FUN_0ca9d40c();
      uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
      goto LAB_0ca9f628;
    }
    if (uVar8 + 0x402d413c < 0x402d413d) goto LAB_0ca9f7d2;
    iVar1 = 0;
    FUN_0ca9d40c();
    uVar13 = FUN_0ca9d40c();
  }
  uStack_34 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_38 = (undefined4)uVar13;
  uVar4 = (undefined4)(in_d0 >> 0x20);
  uVar13 = FUN_0ca9d0a0((int)in_d0,uVar4,0,0x40000000);
  uVar13 = norflash_calib_magic_word_valid_4
                     ((int)in_d0,uVar4,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar4 = (undefined4)uVar13;
  uVar13 = FUN_0ca9d40c(uVar4,uVar9,uVar4,uVar9);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar7 = (undefined4)uVar13;
  uVar13 = FUN_0ca9d40c(uVar7,uVar5,0xdf3e5244,0x3fc2f112);
  uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xd078c69f,0x3fc39a09);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x96cb03de,0x3fc74664);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x1d8e78af,0x3fcc71c5);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x94229359,0x3fd24924);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x9997fa04,0x3fd99999);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x55555593,0x3fe55555);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uStack_38,uStack_34);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar9);
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if (iVar1 == 0) {
    uVar13 = FUN_0ca9d09c(uStack_38,uStack_34,(int)uVar13,uVar4);
LAB_0ca9f628:
    lVar12 = FUN_0ca9d09c((int)in_d0,(int)(in_d0 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    return lVar12;
  }
  uVar10 = FUN_0ca9d338(iVar1);
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = FUN_0ca9d40c((int)uVar10,uVar7,0xfee00000,0x3fe62e42);
  uVar10 = FUN_0ca9d40c((int)uVar10,uVar7,0x35793c76,0x3dea39ef);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(undefined4)uStack_30,
                        uStack_30._4_4_);
  uVar13 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar13,uVar4);
  uVar13 = FUN_0ca9d09c(uStack_38,uStack_34,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
LAB_0ca9f71e:
  uVar13 = FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)in_d0,(int)(in_d0 >> 0x20)
                       );
  lVar12 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  return lVar12;
}


