// FUN_0c31ad88 @ 0xc31ad88  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c31af6e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c31ad88(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  short *psVar11;
  undefined1 *puVar12;
  uint uVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined4 uVar23;
  undefined8 in_d0;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int *piStack_3c;
  uint uStack_38;
  int iStack_34;
  
  if ((*(int *)(param_1 + 0x1b8) != 0) || (*(int *)(param_1 + 0x1bc) != 0)) {
    FUN_0c31b824(param_1,0x2cbf6838);
    FUN_0c31acac(param_1);
  }
  iVar19 = *(int *)(param_1 + 0x1b4);
  if (param_2 < 9) {
    if (iVar19 < 1) {
      iVar8 = 100000;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x318);
      if (iVar8 != 0) {
        uVar26 = FUN_0ca9d338(iVar8);
        uVar26 = norflash_calib_magic_word_valid_4
                           (0x26340000,0x430c6bf5,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        uVar27 = FUN_0ca9d338(iVar19);
        uVar26 = norflash_calib_magic_word_valid_4
                           ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                            (int)((ulonglong)uVar27 >> 0x20));
        uVar5 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
        uVar26 = FUN_0caa4820(uVar5);
        uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
        uVar23 = (undefined4)uVar26;
        iVar8 = FUN_0ca9d904(uVar23,uVar5,0xffc00000,0x41dfffff);
        if ((iVar8 != 0) && (iVar8 = FUN_0ca9d918(uVar23,uVar5,0,0xc1e00000), iVar8 != 0)) {
          iVar8 = FUN_0ca9d96c(uVar23,uVar5,iVar8);
        }
      }
    }
    FUN_0c318b08(param_1,param_1 + 0x1b8,iVar8);
    if ((*(uint *)(param_1 + 0xa8) & 0x600080) == 0) {
      return;
    }
    uVar26 = FUN_0ca9d338(*(undefined4 *)(param_1 + 0x318));
    uVar26 = norflash_calib_magic_word_valid_4
                       (0x20000000,0x4202a05f,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
    uVar5 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
    uVar26 = FUN_0caa4820(uVar5);
    uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar23 = (undefined4)uVar26;
    iVar19 = FUN_0ca9d904(uVar23,uVar5,0xffc00000,0x41dfffff);
    if ((iVar19 != 0) && (iVar19 = FUN_0ca9d918(uVar23,uVar5,0,0xc1e00000), iVar19 != 0)) {
      iVar19 = FUN_0ca9d96c(uVar23,uVar5,iVar19);
    }
    FUN_0c318b08(param_1,param_1 + 0x1c4,iVar19);
    if (*(int *)(param_1 + 0x1b4) < 1) {
      iVar19 = *(int *)(param_1 + 0x318);
    }
    else {
      uVar26 = FUN_0ca9d338();
      uVar26 = norflash_calib_magic_word_valid_4
                         (0x20000000,0x4202a05f,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
      uVar5 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
      uVar26 = FUN_0caa4820(uVar5);
      uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar23 = (undefined4)uVar26;
      iVar19 = FUN_0ca9d904(uVar23,uVar5,0xffc00000,0x41dfffff);
      if ((iVar19 != 0) && (iVar19 = FUN_0ca9d918(uVar23,uVar5,0,0xc1e00000), iVar19 != 0)) {
        iVar19 = FUN_0ca9d96c(uVar23,uVar5);
      }
    }
    puVar4 = (undefined1 *)FUN_0c31c03c(param_1,0x100);
    *(undefined1 **)(param_1 + 0x1c0) = puVar4;
    if (iVar19 - 95000U < 0x2711) {
      iVar19 = 0;
      puVar4 = puVar4 + -1;
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = (char)iVar19;
        iVar19 = iVar19 + 1;
      } while (iVar19 != 0x100);
      return;
    }
    iVar8 = 1;
    *puVar4 = 0;
    do {
      puVar12 = puVar4;
      uVar27 = FUN_0ca9d338(iVar19);
      uVar27 = FUN_0ca9d40c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0x88e368f1,0x3ee4f8b5);
      uVar25 = FUN_0ca9d338(iVar8);
      uVar5 = norflash_calib_magic_word_valid_4
                        ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x406fe000);
      uVar26 = FUN_0caa67f8(uVar5,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                            (int)((ulonglong)uVar27 >> 0x20));
      uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x406fe000);
      uVar5 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
      uVar26 = FUN_0caa4820(uVar5);
      uVar1 = FUN_0ca9d9bc((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
      bVar22 = iVar8 != 0xfe;
      iVar8 = iVar8 + 1;
      puVar12[1] = uVar1;
      puVar4 = puVar12 + 1;
    } while (bVar22);
    puVar12[2] = 0xff;
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x17b) << 0x1e) < 0) {
    uVar13 = (uint)*(byte *)(param_1 + 0x1d1);
    if ((uint)*(byte *)(param_1 + 0x1d1) < (uint)*(byte *)(param_1 + 0x1d0)) {
      uVar13 = (uint)*(byte *)(param_1 + 0x1d0);
    }
    if (uVar13 < *(byte *)(param_1 + 0x1d2)) {
      uVar13 = (uint)*(byte *)(param_1 + 0x1d2);
    }
  }
  else {
    uVar13 = (uint)*(byte *)(param_1 + 0x1d3);
  }
  uVar6 = *(uint *)(param_1 + 0xa8) & 0x4000400;
  if (uVar13 - 1 < 0xf) {
    uStack_38 = 0x10 - uVar13 & 0xff;
    if (uVar6 == 0) {
      if (7 < uStack_38) {
        uStack_38 = 8;
      }
      goto LAB_0c31b092;
    }
    if (uStack_38 < 5) goto LAB_0c31ae6a;
    if (7 < uStack_38) {
      uStack_38 = 8;
    }
    uVar6 = 8 - uStack_38;
    iStack_34 = (1 << (0x10 - uStack_38 & 0xff)) + -1;
    uVar13 = 1 << (uVar6 & 0xff);
    piStack_3c = (int *)(uVar13 << 8);
    iVar8 = 4 << (uVar6 & 0xff);
    uVar20 = 0xff >> uStack_38;
    *(uint *)(param_1 + 0x1b0) = uStack_38;
    if (iVar19 < 1) goto LAB_0c31b166;
LAB_0c31ae96:
    uVar26 = FUN_0ca9d338(*(undefined4 *)(param_1 + 0x318));
    uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x88e368f1,0x3ee4f8b5);
    uVar27 = FUN_0ca9d338(iVar19);
    uVar26 = FUN_0ca9d40c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar26,
                          (int)((ulonglong)uVar26 >> 0x20));
    uVar5 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
    in_d0 = FUN_0caa4820(uVar5);
    uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
    uVar23 = (undefined4)in_d0;
    iVar19 = FUN_0ca9d904(uVar23,uVar5,0xffc00000,0x41dfffff);
    if ((iVar19 != 0) && (iVar19 = FUN_0ca9d918(uVar23,uVar5,0,0xc1e00000), iVar19 != 0)) {
      iVar19 = FUN_0ca9d96c(uVar23,uVar5);
    }
  }
  else {
    uStack_38 = uVar6;
    if (uVar6 == 0) {
LAB_0c31b092:
      *(uint *)(param_1 + 0x1b0) = uStack_38;
      if (iVar19 < 1) {
        iVar8 = 100000;
      }
      else {
        iVar8 = *(int *)(param_1 + 0x318);
        if (iVar8 != 0) {
          uVar26 = FUN_0ca9d338(iVar8);
          uVar26 = norflash_calib_magic_word_valid_4
                             (0x26340000,0x430c6bf5,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
          uVar27 = FUN_0ca9d338(iVar19);
          uVar26 = norflash_calib_magic_word_valid_4
                             ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                              (int)((ulonglong)uVar27 >> 0x20));
          uVar5 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
          uVar26 = FUN_0caa4820(uVar5);
          uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
          uVar23 = (undefined4)uVar26;
          iVar8 = FUN_0ca9d904(uVar23,uVar5,0xffc00000,0x41dfffff);
          if ((iVar8 != 0) && (iVar8 = FUN_0ca9d918(uVar23,uVar5,0,0xc1e00000), iVar8 != 0)) {
            iVar8 = FUN_0ca9d96c(uVar23,uVar5);
          }
        }
      }
      FUN_0c318538(param_1,param_1 + 0x1bc,uStack_38,iVar8);
      goto LAB_0c31b176;
    }
LAB_0c31ae6a:
    piStack_3c = (int *)0x800;
    uVar20 = 7;
    iVar8 = 0x20;
    uVar13 = 8;
    uVar6 = 3;
    iStack_34 = 0x7ff;
    uStack_38 = 5;
    *(undefined4 *)(param_1 + 0x1b0) = 5;
    if (0 < iVar19) goto LAB_0c31ae96;
LAB_0c31b166:
    iVar19 = 100000;
  }
  iVar8 = FUN_0c31befc(param_1,iVar8);
  puVar21 = (undefined4 *)(iVar8 + -4);
  uVar17 = 0;
  *(int *)(param_1 + 0x1bc) = iVar8;
  do {
    uVar5 = FUN_0c31c03c(param_1,0x200);
    uVar17 = uVar17 + 1;
    puVar21 = puVar21 + 1;
    *puVar21 = uVar5;
  } while (uVar17 < uVar13);
  sVar14 = 0x80;
  uVar26 = FUN_0ca9d338(iVar19);
  uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x88e368f1,0x3ee4f8b5);
  uVar13 = 0;
  do {
    uVar27 = FUN_0ca9d338(sVar14);
    uVar5 = norflash_calib_magic_word_valid_4
                      ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40efffe0);
    uVar27 = FUN_0caa67f8(uVar5,(int)((ulonglong)in_d0 >> 0x20),(int)uVar26,
                          (int)((ulonglong)uVar26 >> 0x20));
    uVar27 = FUN_0ca9d40c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40efffe0);
    uVar5 = FUN_0ca9d0a0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x3fe00000);
    in_d0 = FUN_0caa4820(uVar5);
    uVar17 = FUN_0ca9d9bc((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
    uVar9 = (iStack_34 * (uVar17 & 0xffff) + 0x8000) / 0xffff;
    uVar7 = uVar9 + 1;
    uVar17 = uVar13;
    if (uVar13 < uVar7) {
      do {
        bVar22 = uVar9 != uVar17;
        *(short *)(*(int *)(iVar8 + (uVar17 & uVar20) * 4) + (uVar17 >> (uVar6 & 0xff)) * 2) =
             sVar14 + -0x80;
        uVar17 = uVar17 + 1;
        uVar13 = uVar7;
      } while (bVar22);
    }
    sVar14 = sVar14 + 0x101;
  } while (sVar14 != 0x7f);
  if (uVar13 < piStack_3c) {
    do {
      uVar17 = 0xff >> uStack_38 & uVar13;
      uVar20 = uVar13 >> (uVar6 & 0xff);
      uVar13 = uVar13 + 1;
      *(undefined2 *)(*(int *)(iVar8 + uVar17 * 4) + uVar20 * 2) = 0xffff;
    } while ((int *)uVar13 != piStack_3c);
  }
LAB_0c31b176:
  if ((*(uint *)(param_1 + 0xa8) & 0x600080) == 0) {
    return;
  }
  uVar26 = FUN_0ca9d338(*(undefined4 *)(param_1 + 0x318));
  uVar26 = norflash_calib_magic_word_valid_4
                     (0x20000000,0x4202a05f,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  uVar5 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
  uVar26 = FUN_0caa4820(uVar5);
  uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uVar23 = (undefined4)uVar26;
  iVar19 = FUN_0ca9d904(uVar23,uVar5,0xffc00000,0x41dfffff);
  if ((iVar19 != 0) && (iVar19 = FUN_0ca9d918(uVar23,uVar5,0,0xc1e00000), iVar19 != 0)) {
    iVar19 = FUN_0ca9d96c(uVar23,uVar5);
  }
  FUN_0c318538(param_1,param_1 + 0x1cc,uStack_38,iVar19);
  if (*(int *)(param_1 + 0x1b4) < 1) {
    iVar19 = *(int *)(param_1 + 0x318);
  }
  else {
    uVar26 = FUN_0ca9d338();
    uVar26 = norflash_calib_magic_word_valid_4
                       (0x20000000,0x4202a05f,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
    uVar5 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
    uVar26 = FUN_0caa4820(uVar5);
    uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar23 = (undefined4)uVar26;
    iVar19 = FUN_0ca9d904(uVar23,uVar5,0xffc00000,0x41dfffff);
    if ((iVar19 != 0) && (iVar19 = FUN_0ca9d918(uVar23,uVar5,0,0xc1e00000), iVar19 != 0)) {
      iVar19 = FUN_0ca9d96c(uVar23,uVar5);
    }
  }
  uVar6 = (1 << (0x10 - uStack_38 & 0xff)) - 1;
  uVar13 = 8 - uStack_38;
  uVar27 = FUN_0ca9d338(uVar6);
  uVar27 = norflash_calib_magic_word_valid_4
                     (0,0x3ff00000,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  iVar15 = 4 << (uVar13 & 0xff);
  iVar8 = FUN_0c31befc(param_1,iVar15);
  iVar18 = 0;
  piStack_3c = (int *)(iVar8 + -4);
  *(int *)(param_1 + 0x1c8) = iVar8;
  do {
    iVar3 = FUN_0c31c03c(param_1,0x200);
    piStack_3c = piStack_3c + 1;
    *piStack_3c = iVar3;
    if (iVar19 - 95000U < 0x2711) {
      psVar11 = (short *)(iVar3 + -2);
      uVar20 = uStack_38;
      if (uStack_38 == 0) {
        do {
          sVar14 = (short)uVar20;
          uVar20 = uVar20 + 1;
          psVar11 = psVar11 + 1;
          *psVar11 = (short)iVar18 + sVar14 * 0x100;
        } while (uVar20 != 0x100);
      }
      else {
        iVar3 = 0;
        do {
          iVar16 = iVar3 << (uVar13 & 0xff);
          iVar3 = iVar3 + 1;
          psVar11 = psVar11 + 1;
          *psVar11 = (short)((uint)((iVar16 + iVar18) * 0xffff + (1 << (0xf - uStack_38 & 0xff))) /
                            uVar6);
        } while (iVar3 != 0x100);
      }
    }
    else {
      uVar25 = FUN_0ca9d338(iVar19);
      uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x88e368f1,0x3ee4f8b5);
      iVar16 = 0;
      puVar10 = (undefined2 *)(iVar3 + -2);
      do {
        uVar24 = FUN_0ca9d318((iVar16 << (uVar13 & 0xff)) + iVar18);
        uVar5 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,
                             (int)((ulonglong)uVar27 >> 0x20));
        uVar26 = FUN_0caa67f8(uVar5,(int)((ulonglong)uVar26 >> 0x20),(int)uVar25,
                              (int)((ulonglong)uVar25 >> 0x20));
        uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40efffe0);
        uVar5 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
        uVar26 = FUN_0caa4820(uVar5);
        uVar2 = FUN_0ca9d9bc((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        iVar16 = iVar16 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = uVar2;
      } while (iVar16 != 0x100);
    }
    iVar18 = iVar18 + 1;
  } while (piStack_3c != (int *)(iVar8 + iVar15 + -4));
  return;
}


