// FUN_0caa2a1a @ 0xcaa2a1a  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca9fd82) */

longlong FUN_0caa2a1a(undefined2 param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint unaff_r4;
  uint uVar12;
  int unaff_r5;
  int iVar13;
  uint unaff_r6;
  int unaff_r7;
  int iVar14;
  undefined4 uVar15;
  undefined8 in_d0;
  longlong lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  uint in_stack_00000154;
  undefined4 uStackY_48;
  undefined4 uStackY_44;
  undefined8 uStackY_40;
  
  *(undefined2 *)(unaff_r5 + 0x10) = param_1;
  uVar4 = (uint)param_2 >> 0x1a;
  *param_2 = uVar4;
  param_2[1] = param_3;
  param_2[2] = unaff_r4;
  param_2[3] = unaff_r6;
  iVar13 = *(int *)(unaff_r7 + -0xf9);
  if (!SBORROW4(unaff_r7 + -0xa4,0xc9)) {
    uVar2 = (undefined1)iVar13;
    *(undefined1 *)(param_3 + iVar13) = uVar2;
    *(undefined1 *)(param_3 + iVar13) = uVar2;
    *(undefined1 *)(param_3 + iVar13) = uVar2;
    if (unaff_r6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar4 = (uint)*(ushort *)((int)param_2 + 0x26);
    unaff_r4 = in_stack_00000154;
  }
  bVar1 = *(byte *)(uVar4 * 2);
  *(char *)((int)param_2 + uVar4 + 0x10) = (char)(unaff_r4 - 0x91);
  iVar14 = bVar1 - 0x1d0;
  uVar18 = CONCAT44(0xcaa2af8,iVar13);
  uVar19 = CONCAT44(unaff_r4 - 0x91,(iVar13 << 0xf & uVar4) + 0x14);
  iVar13 = (int)((ulonglong)in_d0 >> 0x20);
  if (iVar13 < 0x3ff00000) {
    uVar19 = FUN_0ca9d09c();
    uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
    lVar16 = norflash_calib_magic_word_valid_4((int)uVar19,uVar5,(int)uVar19,uVar5);
    return lVar16;
  }
  if (0x41afffff < iVar13) {
    if (iVar13 < 0x7ff00000) {
      uVar17 = FUN_0caa4b18(uVar4,0xfb);
      lVar16 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xfefa39ef,0x3fe62e42,
                            uVar19,uVar18,iVar14);
      return lVar16;
    }
    lVar16 = FUN_0ca9d0a0();
    return lVar16;
  }
  if (iVar13 == 0x3ff00000 && (int)in_d0 == 0) {
    return 0;
  }
  if (0x40000000 < iVar13) {
    uVar18 = FUN_0ca9d0a0();
    uVar19 = FUN_0ca9d40c();
    uVar5 = FUN_0ca9d09c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3ff00000);
    uVar19 = FUN_0caa44a0(uVar5);
    uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    uVar19 = norflash_calib_magic_word_valid_4
                       (0,0x3ff00000,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    uVar20 = FUN_0ca9d09c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                          (int)((ulonglong)uVar19 >> 0x20));
    uVar5 = (undefined4)(uVar20 >> 0x20);
    iVar13 = (int)uVar20;
    if ((longlong)uVar20 < 0x10000000000000) {
      if ((uVar20 & 0x7fffffff00000000) == 0 && iVar13 == 0) {
        lVar16 = norflash_calib_magic_word_valid_4(0,0xc3500000,0,0);
        return lVar16;
      }
      if ((longlong)uVar20 < 0) {
        uVar19 = FUN_0ca9d09c(iVar13,uVar5,iVar13,uVar5);
        lVar16 = norflash_calib_magic_word_valid_4((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0)
        ;
        return lVar16;
      }
      uVar20 = FUN_0ca9d40c(iVar13,uVar5,0,0x43500000);
      iVar13 = -0x36;
    }
    else {
      iVar13 = 0;
    }
    uVar4 = (uint)(uVar20 >> 0x20);
    uVar5 = (undefined4)uVar20;
    if (0x7fefffffffffffff < (longlong)uVar20) {
      lVar16 = FUN_0ca9d0a0(uVar5,uVar4,uVar5,uVar4);
      return lVar16;
    }
    uVar12 = uVar4 & 0xfffff;
    uVar11 = uVar12 + 0x95f64 & 0x100000;
    iVar13 = ((int)uVar4 >> 0x14) + -0x3ff + iVar13 + (uVar11 >> 0x14);
    uVar19 = FUN_0ca9d09c(uVar5,uVar11 ^ 0x3ff00000 | uVar12,0,0x3ff00000);
    uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar5 = (undefined4)uVar19;
    if ((uVar12 + 2 & 0xfffff) < 3) {
      iVar14 = FUN_0ca9d8dc();
      if (iVar14 != 0) {
        if (iVar13 != 0) {
          uVar19 = FUN_0ca9d338(iVar13);
          uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
          uVar18 = FUN_0ca9d40c((int)uVar19,uVar5,0xfee00000,0x3fe62e42);
          uVar19 = FUN_0ca9d40c((int)uVar19,uVar5,0x35793c76,0x3dea39ef);
          lVar16 = FUN_0ca9d0a0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                                (int)((ulonglong)uVar19 >> 0x20));
          return lVar16;
        }
        return 0;
      }
      uVar19 = FUN_0ca9d40c(uVar5,uVar6,0x55555555,0x3fd55555);
      uVar19 = FUN_0ca9d09c(0,0x3fe00000,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      uVar18 = FUN_0ca9d40c(uVar5,uVar6,uVar5,uVar6);
      uVar17 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,
                            (int)((ulonglong)uVar18 >> 0x20));
      if (iVar13 == 0) {
LAB_0caa4de8:
        lVar16 = FUN_0ca9d09c(uVar5,uVar6,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        return lVar16;
      }
      uVar19 = FUN_0ca9d338(iVar13);
    }
    else {
      uVar19 = FUN_0ca9d0a0(uVar5,uVar6,0,0x40000000);
      uVar19 = norflash_calib_magic_word_valid_4
                         (uVar5,uVar6,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar15 = (undefined4)uVar19;
      uVar19 = FUN_0ca9d338(iVar13);
      uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar18 = FUN_0ca9d40c(uVar15,uVar8,uVar15,uVar8);
      uVar17 = FUN_0ca9d40c();
      uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar7 = (undefined4)uVar17;
      uVar17 = FUN_0ca9d40c(uVar7,uVar10,0xdf3e5244,0x3fc2f112);
      uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x96cb03de,0x3fc74664);
      uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar7,uVar10);
      uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x94229359,0x3fd24924);
      uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar7,uVar10);
      uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x55555593,0x3fe55555);
      uVar18 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                            (int)((ulonglong)uVar18 >> 0x20));
      uVar17 = FUN_0ca9d40c(uVar7,uVar10,0xd078c69f,0x3fc39a09);
      uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x1d8e78af,0x3fcc71c5);
      uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar7,uVar10);
      uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9997fa04,0x3fd99999);
      uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar7,uVar10);
      uVar18 = FUN_0ca9d0a0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                            (int)((ulonglong)uVar17 >> 0x20));
      uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if (0 < (int)(0x6b851 - uVar12 | uVar12 - 0x6147a)) {
        uVar17 = FUN_0ca9d40c(uVar5,uVar6,0,0x3fe00000);
        uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar5,uVar6);
        uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar18 = FUN_0ca9d0a0((int)uVar18,uVar7,(int)uVar17,uVar10);
        uVar18 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar8);
        uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
        if (iVar13 == 0) {
          uVar19 = FUN_0ca9d09c((int)uVar17,uVar10,(int)uVar18,uVar15);
          lVar16 = FUN_0ca9d09c(uVar5,uVar6,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
          return lVar16;
        }
        uVar21 = FUN_0ca9d40c((int)uVar19,uVar9,0xfee00000,0x3fe62e42);
        uVar19 = FUN_0ca9d40c((int)uVar19,uVar9,0x35793c76,0x3dea39ef);
        uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar15);
        goto LAB_0caa4c02;
      }
      uVar18 = FUN_0ca9d09c(uVar5,uVar6,(int)uVar18,uVar7);
      uVar17 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar8);
      if (iVar13 == 0) goto LAB_0caa4de8;
    }
    uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar21 = FUN_0ca9d40c((int)uVar19,uVar15,0xfee00000,0x3fe62e42);
    uVar19 = FUN_0ca9d40c((int)uVar19,uVar15,0x35793c76,0x3dea39ef);
LAB_0caa4c02:
    uVar19 = FUN_0ca9d09c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar19,
                          (int)((ulonglong)uVar19 >> 0x20));
    uVar19 = FUN_0ca9d09c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar5,uVar6);
    lVar16 = FUN_0ca9d09c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar19,
                          (int)((ulonglong)uVar19 >> 0x20));
    return lVar16;
  }
  uVar19 = FUN_0ca9d09c();
  uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar5 = (undefined4)uVar19;
  uVar19 = FUN_0ca9d0a0(uVar5,uVar15,uVar5,uVar15);
  uVar18 = FUN_0ca9d40c(uVar5,uVar15,uVar5,uVar15);
  uVar6 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,
                       (int)((ulonglong)uVar18 >> 0x20));
  uVar19 = FUN_0caa44a0(uVar6);
  lVar16 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar5,uVar15);
  uVar4 = (uint)((ulonglong)lVar16 >> 0x20);
  uVar5 = (undefined4)lVar16;
  if (lVar16 < 0x3fda827a00000000) {
    uVar11 = uVar4 & 0x7fffffff;
    if (0x3fefffff < uVar11) {
      iVar13 = FUN_0ca9d8dc(uVar5,uVar4,0);
      if (iVar13 == 0) {
        uVar19 = FUN_0ca9d09c(uVar5,uVar4,uVar5,uVar4);
        uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
        lVar16 = norflash_calib_magic_word_valid_4((int)uVar19,uVar6,(int)uVar19,uVar6);
        iVar13 = FUN_0ca9d940(uVar5,uVar4,uVar5,uVar4);
        if (iVar13 != 0) {
          return lVar16;
        }
        uVar5 = 0x21;
      }
      else {
        lVar16 = norflash_calib_magic_word_valid_4(0,0xbff00000,0,0);
        uVar5 = 0x22;
      }
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = uVar5;
      return lVar16;
    }
    if (uVar11 < 0x3e200000) {
      uVar19 = FUN_0ca9d0a0(uVar5,uVar4,0,0x43500000);
      iVar13 = FUN_0ca9d92c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0);
      if ((iVar13 != 0) && (uVar11 < 0x3c900000)) {
        return lVar16;
      }
      uVar19 = FUN_0ca9d40c(uVar5,uVar4,uVar5,uVar4);
      uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3fe00000);
      goto LAB_0ca9f628;
    }
    if (uVar4 + 0x402d413c < 0x402d413d) goto LAB_0ca9f7d2;
    iVar13 = 0;
    uVar19 = FUN_0ca9d40c(uVar5,uVar4,0,0x3fe00000);
    uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar5,uVar4);
  }
  else {
    if (0x7fefffffffffffff < lVar16) {
      lVar16 = FUN_0ca9d0a0(uVar5,uVar4,uVar5,uVar4);
      return lVar16;
    }
    if (lVar16 < 0x4340000000000000) {
LAB_0ca9f7d2:
      lVar16 = FUN_0ca9d0a0(uVar5,uVar4,0,0x3ff00000);
      iVar14 = (int)((ulonglong)lVar16 >> 0x20);
      uVar6 = (undefined4)lVar16;
      iVar13 = (iVar14 >> 0x14) + -0x3ff;
      if (iVar13 < 1) {
        uVar19 = FUN_0ca9d09c(uVar6,iVar14,0,0x3ff00000);
        uVar19 = FUN_0ca9d09c(uVar5,uVar4,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      }
      else {
        uVar19 = FUN_0ca9d09c(uVar6,iVar14,uVar5,uVar4);
        uVar19 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      }
      uStackY_40 = norflash_calib_magic_word_valid_4
                             ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar6,iVar14);
    }
    else {
      iVar13 = ((int)uVar4 >> 0x14) + -0x3ff;
      uStackY_40 = 0;
    }
    uVar4 = (uint)((ulonglong)lVar16 >> 0x20) & 0xfffff;
    if (uVar4 < 0x6a09e) {
      uVar11 = uVar4 | 0x3ff00000;
    }
    else {
      iVar13 = iVar13 + 1;
      uVar11 = uVar4 | 0x3fe00000;
      uVar4 = (int)(0x100000 - uVar4) >> 2;
    }
    lVar16 = FUN_0ca9d09c((int)lVar16,uVar11,0,0x3ff00000);
    uVar6 = (undefined4)((ulonglong)lVar16 >> 0x20);
    uVar5 = (undefined4)lVar16;
    uVar19 = FUN_0ca9d40c(uVar5,uVar6,0,0x3fe00000);
    uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar5,uVar6);
    if (uVar4 == 0) {
      iVar14 = FUN_0ca9d8dc(uVar5,uVar6,0,0);
      if (iVar14 != 0) {
        if (iVar13 == 0) {
          lVar16 = 0;
        }
        else {
          uVar19 = FUN_0ca9d338(iVar13);
          uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
          uVar18 = FUN_0ca9d40c((int)uVar19,uVar5,0x35793c76,0x3dea39ef);
          uVar18 = FUN_0ca9d0a0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(undefined4)uStackY_40,
                                uStackY_40._4_4_);
          uVar19 = FUN_0ca9d40c((int)uVar19,uVar5,0xfee00000,0x3fe62e42);
          lVar16 = FUN_0ca9d0a0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                                (int)((ulonglong)uVar19 >> 0x20));
        }
        return lVar16;
      }
      uVar18 = FUN_0ca9d40c(uVar5,uVar6,0x55555555,0x3fe55555);
      uVar18 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      uVar19 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                            (int)((ulonglong)uVar19 >> 0x20));
      uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
      if (iVar13 == 0) {
        lVar16 = FUN_0ca9d09c(uVar5,uVar6,(int)uVar19,uVar15);
        return lVar16;
      }
      uVar17 = FUN_0ca9d338(iVar13);
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar18 = FUN_0ca9d40c((int)uVar17,uVar5,0xfee00000,0x3fe62e42);
      uVar17 = FUN_0ca9d40c((int)uVar17,uVar5,0x35793c76,0x3dea39ef);
      uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(undefined4)uStackY_40,
                            uStackY_40._4_4_);
      uVar19 = FUN_0ca9d09c((int)uVar19,uVar15,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      goto LAB_0ca9f71e;
    }
  }
  uStackY_44 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uStackY_48 = (undefined4)uVar19;
  uVar5 = (undefined4)((ulonglong)lVar16 >> 0x20);
  uVar19 = FUN_0ca9d0a0((int)lVar16,uVar5,0,0x40000000);
  uVar19 = norflash_calib_magic_word_valid_4
                     ((int)lVar16,uVar5,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
  uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar5 = (undefined4)uVar19;
  uVar19 = FUN_0ca9d40c(uVar5,uVar15,uVar5,uVar15);
  uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar6 = (undefined4)uVar19;
  uVar19 = FUN_0ca9d40c(uVar6,uVar7,0xdf3e5244,0x3fc2f112);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0xd078c69f,0x3fc39a09);
  uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar6,uVar7);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x96cb03de,0x3fc74664);
  uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar6,uVar7);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x1d8e78af,0x3fcc71c5);
  uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar6,uVar7);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x94229359,0x3fd24924);
  uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar6,uVar7);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x9997fa04,0x3fd99999);
  uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar6,uVar7);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x55555593,0x3fe55555);
  uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar6,uVar7);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uStackY_48,uStackY_44);
  uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar5,uVar15);
  uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if (iVar13 == 0) {
    uVar19 = FUN_0ca9d09c(uStackY_48,uStackY_44,(int)uVar19,uVar5);
LAB_0ca9f628:
    lVar16 = FUN_0ca9d09c((int)lVar16,(int)((ulonglong)lVar16 >> 0x20),(int)uVar19,
                          (int)((ulonglong)uVar19 >> 0x20));
    return lVar16;
  }
  uVar17 = FUN_0ca9d338(iVar13);
  uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar18 = FUN_0ca9d40c((int)uVar17,uVar6,0xfee00000,0x3fe62e42);
  uVar17 = FUN_0ca9d40c((int)uVar17,uVar6,0x35793c76,0x3dea39ef);
  uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(undefined4)uStackY_40,
                        uStackY_40._4_4_);
  uVar19 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar19,uVar5);
  uVar19 = FUN_0ca9d09c(uStackY_48,uStackY_44,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
LAB_0ca9f71e:
  uVar19 = FUN_0ca9d09c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)lVar16,
                        (int)((ulonglong)lVar16 >> 0x20));
  lVar16 = FUN_0ca9d09c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                        (int)((ulonglong)uVar19 >> 0x20));
  return lVar16;
}


