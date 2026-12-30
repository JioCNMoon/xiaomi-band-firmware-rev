// FUN_0c0d0910 @ 0xc0d0910  (thumb)

undefined4 FUN_0c0d0910(undefined4 *param_1,float *param_2)

{
  short sVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  ushort uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined1 uVar15;
  bool bVar16;
  float fVar17;
  undefined8 in_d6;
  float fVar18;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float fVar19;
  float extraout_s13_03;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uStack_88;
  
  iVar12 = iRam200ec280;
  fVar4 = (float)((ulonglong)in_d6 >> 0x20);
  if (iRam200ec280 == 0) {
    uVar8 = 0xc96;
LAB_0c0d092c:
    connected(2,0xffffffff,uVar8);
    return 0xffffffff;
  }
  if (param_1 == (undefined4 *)0x0) {
    uVar8 = 0xc97;
    goto LAB_0c0d092c;
  }
  if (param_2 == (float *)0x0) {
    uVar8 = 0xc98;
    goto LAB_0c0d092c;
  }
  if (*(int *)(iRam200ec280 + 0x284) == 0) {
    if ((*(char *)(iRam200ec280 + 0x242) == '\0') &&
       (iVar5 = FUN_0c67e3cc(*(undefined4 *)(iRam200ec280 + 0x268),
                             *(undefined4 *)(iRam200ec280 + 0x26c),0,0xc058c000),
       fVar4 = extraout_s13, iVar5 != 0)) {
      *(undefined1 *)(param_1 + 7) = 1;
      uVar8 = *(undefined4 *)(iVar12 + 0x264);
      puVar11 = (undefined4 *)**(undefined4 **)(iVar12 + 0x294);
      *puVar11 = *(undefined4 *)(iVar12 + 0x260);
      puVar11[1] = uVar8;
      uVar8 = *(undefined4 *)(iVar12 + 0x26c);
      iVar5 = **(int **)(iVar12 + 0x294);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar12 + 0x268);
      *(undefined4 *)(iVar5 + 0xc) = uVar8;
      uVar8 = *(undefined4 *)(iVar12 + 0x274);
      iVar5 = **(int **)(iVar12 + 0x294);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar12 + 0x270);
      *(undefined4 *)(iVar5 + 0x14) = uVar8;
      uVar8 = *(undefined4 *)(iVar12 + 0x27c);
      iVar5 = **(int **)(iVar12 + 0x294);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar12 + 0x278);
      *(undefined4 *)(iVar5 + 0x1c) = uVar8;
      uVar15 = *(undefined1 *)(iVar12 + 0x280);
    }
    else {
      *(undefined1 *)(param_1 + 7) = 0;
      uVar15 = 0x9c;
      puVar11 = (undefined4 *)**(undefined4 **)(iVar12 + 0x294);
      *puVar11 = 0;
      puVar11[1] = 0xc0590000;
      iVar5 = **(int **)(iVar12 + 0x294);
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0xc0590000;
      iVar5 = **(int **)(iVar12 + 0x294);
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 0xc0590000;
      iVar5 = **(int **)(iVar12 + 0x294);
      *(undefined4 *)(iVar5 + 0x18) = 0;
      *(undefined4 *)(iVar5 + 0x1c) = 0xc0590000;
    }
    param_1[6] = *(undefined4 *)(iVar12 + 0x294);
  }
  else {
    param_1[6] = *(undefined4 *)(iRam200ec280 + 0x294);
    *(undefined1 *)(param_1 + 7) = 1;
    uVar15 = *(undefined1 *)(iVar12 + 0x29c);
  }
  uVar8 = *(undefined4 *)(iVar12 + 0x61c);
  param_1[8] = *(undefined4 *)(iVar12 + 0x618);
  param_1[9] = uVar8;
  if (*(char *)(iVar12 + 0x59) == '\0') {
    uVar8 = *(undefined4 *)(iVar12 + 0x198);
    uVar13 = *(undefined4 *)(iVar12 + 0x19c);
    FUN_0c67db3c(uVar8,uVar13,*(undefined4 *)(iVar12 + 0x1a0),*(undefined4 *)(iVar12 + 0x1a4));
    fVar4 = (float)FUN_0c67e49c();
    uVar14 = (uint)*(byte *)(iVar12 + 0x72);
    if (uVar14 < 0x10) {
      if (uVar14 == 0) {
        fVar18 = 1000.0;
        goto LAB_0c0d0a84;
      }
      uVar10 = 0x8036U >> uVar14 & 1;
      fVar18 = (float)((uint)(uVar10 == 0) * 0x447a0000 + (uint)(uVar10 != 0) * 0x41cc0000);
      if (fVar4 != fVar18 && fVar4 < fVar18 == (NAN(fVar4) || NAN(fVar18))) {
        fVar18 = (float)((uint)(uVar10 == 0) * 0x447a0000 + (uint)(uVar10 != 0) * 0x41cc0000);
        goto LAB_0c0d0a98;
      }
LAB_0c0d0ad6:
      if (uVar14 == 0) {
        fVar18 = 1000.0;
      }
      else {
        bVar16 = (0x8036U >> uVar14 & 1) == 0;
        fVar18 = (float)((uint)bVar16 * 0x447a0000 + (uint)!bVar16 * 0x41cc0000);
      }
    }
    else {
      fVar18 = (float)((uint)(uVar14 == 0xd0) * 0x41cc0000 + (uint)(uVar14 != 0xd0) * 0x447a0000);
LAB_0c0d0a84:
      if (fVar4 != fVar18 && fVar4 < fVar18 == (NAN(fVar4) || NAN(fVar18))) {
        if (uVar14 < 0x10) {
          fVar18 = 1000.0;
        }
        else {
          fVar18 = (float)((uint)(uVar14 == 0xd0) * 0x41cc0000 + (uint)(uVar14 != 0xd0) * 0x447a0000
                          );
        }
LAB_0c0d0a98:
        if (uVar14 < 0x10) {
          if (uVar14 == 0) {
            fVar20 = 1000.0;
          }
          else {
            bVar16 = (0x8036U >> uVar14 & 1) == 0;
            fVar20 = (float)((uint)bVar16 * 0x447a0000 + (uint)!bVar16 * 0x41cc0000);
          }
        }
        else {
          fVar20 = (float)((uint)(uVar14 == 0xd0) * 0x41cc0000 + (uint)(uVar14 != 0xd0) * 0x447a0000
                          );
        }
        *(float *)(iVar12 + 0x1e8) = (fVar4 - fVar20) + *(float *)(iVar12 + 0x1e8);
        fVar4 = fVar18;
      }
      if (uVar14 < 0x10) goto LAB_0c0d0ad6;
      fVar18 = (float)((uint)(uVar14 == 0xd0) * 0x41cc0000 + (uint)(uVar14 != 0xd0) * 0x447a0000);
    }
    fVar20 = fVar4;
    if ((fVar18 != fVar4 && fVar18 < fVar4 == (NAN(fVar18) || NAN(fVar4))) &&
       (fVar18 = *(float *)(iVar12 + 0x1e8), fVar18 != 1e-05 && fVar18 < 1e-05 == NAN(fVar18))) {
      fVar20 = fVar18 + fVar4;
      if (uVar14 < 0x10) {
        if (uVar14 == 0) {
          fVar19 = 1000.0;
          goto LAB_0c0d0bc4;
        }
        uVar10 = 0x8036U >> uVar14 & 1;
        if (-1 < (int)((uint)((float)((uint)(uVar10 == 0) * 0x447a0000 +
                                     (uint)(uVar10 != 0) * 0x41cc0000) < fVar20) << 0x1f))
        goto LAB_0c0d0d9a;
        fVar20 = (float)((uint)(uVar10 == 0) * 0x447a0000 + (uint)(uVar10 != 0) * 0x41cc0000);
      }
      else {
        fVar19 = (float)((uint)(uVar14 == 0xd0) * 0x41cc0000 + (uint)(uVar14 != 0xd0) * 0x447a0000);
LAB_0c0d0bc4:
        if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
LAB_0c0d0d9a:
          *(undefined4 *)(iVar12 + 0x1e8) = 0;
          goto LAB_0c0d0c10;
        }
        if (uVar14 < 0x10) {
          fVar20 = 1000.0;
        }
        else {
          fVar20 = (float)((uint)(uVar14 == 0xd0) * 0x41cc0000 + (uint)(uVar14 != 0xd0) * 0x447a0000
                          );
        }
      }
      *(float *)(iVar12 + 0x1e8) = fVar18 - (fVar20 - fVar4);
      if (uVar14 < 0x10) {
        if (uVar14 == 0) {
          fVar20 = 1000.0;
        }
        else {
          bVar16 = (0x8036U >> uVar14 & 1) == 0;
          fVar20 = (float)((uint)bVar16 * 0x447a0000 + (uint)!bVar16 * 0x41cc0000);
        }
      }
      else {
        fVar20 = (float)((uint)(uVar14 == 0xd0) * 0x41cc0000 + (uint)(uVar14 != 0xd0) * 0x447a0000);
      }
    }
LAB_0c0d0c10:
    *(undefined4 *)(iVar12 + 0x1a0) = uVar8;
    *(undefined4 *)(iVar12 + 0x1a4) = uVar13;
    uVar22 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(iVar12 + 0x440) + 0x20));
    uVar22 = fusion_center_subscribe_all
                       ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(iVar12 + 0x1f8)
                        ,*(undefined4 *)(iVar12 + 0x1fc));
    *(undefined8 *)(iVar12 + 0x1f8) = uVar22;
    iVar5 = FUN_0c67e390((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x80000000,0x3ee4f8b5);
    fVar4 = extraout_s13_00;
    if ((((iVar5 != 0) && (uVar14 < 0x10)) && (uVar14 != 0)) &&
       ((int)((0x8036U >> uVar14) << 0x1f) < 0)) {
      fVar4 = *(float *)(iVar12 + 0x474);
      if (fVar4 != 0.001 && fVar4 < 0.001 == NAN(fVar4)) {
        uVar22 = FUN_0c67ddfc(fVar4);
        uVar22 = fusion_center_subscribe_all
                           (*(undefined4 *)(iVar12 + 0x208),*(undefined4 *)(iVar12 + 0x20c),
                            (int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        *(undefined8 *)(iVar12 + 0x208) = uVar22;
        *(int *)(iVar12 + 0x238) = *(int *)(iVar12 + 0x238) + 1;
      }
      iVar5 = *(int *)(iVar12 + 0x238);
      if (iVar5 == 0) {
        iVar5 = FUN_0c67e3cc(uVar8,uVar13,0,0x40200000);
        fVar20 = (float)((uint)(iVar5 == 0) * (int)fVar20);
        fVar4 = extraout_s13_03;
      }
      else {
        uVar22 = *(undefined8 *)(iVar12 + 0x208);
        iVar6 = FUN_0c67e3cc(uVar8,uVar13,0,0x40200000);
        fVar4 = extraout_s13_01;
        if (iVar6 != 0) {
          uVar23 = FUN_0c67ddb8(iVar5);
          uStack_88._0_4_ = (undefined4)uVar22;
          uStack_88._4_4_ = (undefined4)((ulonglong)uVar22 >> 0x20);
          _fusion_center_update_image
                    ((undefined4)uStack_88,uStack_88._4_4_,(int)uVar23,
                     (int)((ulonglong)uVar23 >> 0x20));
          fVar18 = (float)FUN_0c67e49c();
          fVar4 = extraout_s13_02;
          if ((int)((uint)(fVar18 < 0.5) << 0x1f) < 0) {
            fVar20 = 0.0;
          }
        }
      }
    }
    *(float *)(iVar12 + 0x1ec) = *(float *)(iVar12 + 0x1ec) + fVar20;
  }
  fVar18 = 0.2778;
  *param_1 = *(undefined4 *)(iVar12 + 0x1ec);
  iVar5 = iRam200ec280;
  sVar1 = *(short *)(*(int *)(iRam200ec280 + 0x440) + 0x10);
  *(undefined1 *)((int)param_1 + 0x1d) = uVar15;
  param_1[3] = (float)(longlong)(int)sVar1;
  fVar20 = *(float *)(iVar5 + 0x1d8);
  iVar12 = (uint)(fVar20 < 0.2778) << 0x1f;
  if (-1 < iVar12) {
    fVar4 = 1.0;
  }
  if (iVar12 < 0) {
    fVar20 = 0.0;
  }
  if (-1 < iVar12) {
    fVar18 = fVar4 / fVar20;
  }
  if (iVar12 < 0) {
    fVar18 = fVar20;
  }
  param_1[1] = fVar20;
  param_1[4] = fVar18;
  param_1[2] = *(undefined4 *)(iVar5 + 0x1dc);
  iVar12 = *(int *)(iVar5 + 0x440);
  fVar4 = *(float *)(iVar12 + 0x28);
  if (fVar4 == 0.0001 || fVar4 < 0.0001 != NAN(fVar4)) {
LAB_0c0d0d6a:
    fVar4 = 0.0;
  }
  else {
    uVar14 = (uint)*(byte *)(iVar5 + 0x72);
    if (0xf < uVar14) {
      if (uVar14 == 0xd0) goto LAB_0c0d0de4;
      goto LAB_0c0d0d6a;
    }
    if ((uVar14 == 0) || (-1 < (int)((0x8036U >> uVar14) << 0x1f))) goto LAB_0c0d0d6a;
LAB_0c0d0de4:
    if ((*(short *)(iVar12 + 0x10) < 1) ||
       (fVar4 = (fVar20 * 6000.0) / (float)(longlong)(int)*(short *)(iVar12 + 0x10),
       (int)((uint)(fVar4 < 0.0) << 0x1f) < 0)) goto LAB_0c0d0d6a;
    fVar4 = (float)((uint)(fVar4 == 60000.0 || fVar4 < 60000.0 != NAN(fVar4)) * (int)fVar4);
  }
  fVar19 = 0.0;
  *(undefined4 *)(iVar12 + 0x128) = *(undefined4 *)(iVar12 + 300);
  fVar18 = 100000.0;
  fVar20 = -100000.0;
  *(undefined4 *)(*(int *)(iVar5 + 0x440) + 300) = *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x130);
  *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x130) =
       *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x134);
  *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x134) =
       *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x138);
  *(float *)(*(int *)(iVar5 + 0x440) + 0x138) = fVar4;
  uVar9 = 0;
  pfVar7 = (float *)(*(int *)(iVar5 + 0x440) + 0x128);
  do {
    fVar17 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    if (fVar17 != 0.001 && fVar17 < 0.001 == NAN(fVar17)) {
      bVar16 = fVar17 < fVar20 == (NAN(fVar17) || NAN(fVar20));
      fVar20 = (float)((uint)(fVar17 != fVar20 && bVar16) * (int)fVar17 +
                      (uint)(fVar17 == fVar20 || !bVar16) * (int)fVar20);
      fVar19 = fVar19 + fVar17;
      if ((int)((uint)(fVar17 < fVar18) << 0x1f) < 0) {
        fVar18 = fVar17;
      }
      uVar9 = uVar9 + 1 & 0xff;
    }
  } while (pfVar7 != (float *)(*(int *)(iVar5 + 0x440) + 0x13c));
  if (uVar9 < 3) {
    if (uVar9 == 0) goto LAB_0c0d0ee0;
    if (fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4)) {
      uVar9 = (ushort)(0.0 < fVar18 + 0.5) * (short)(int)(fVar18 + 0.5);
      goto LAB_0c0d0ee0;
    }
  }
  else if (fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4)) {
    fVar4 = ((fVar19 - fVar20) - fVar18) / ((float)uVar9 - 2.0) + 0.5;
    uVar9 = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
    goto LAB_0c0d0ee0;
  }
  uVar9 = 0;
LAB_0c0d0ee0:
  *(ushort *)(param_1 + 5) = uVar9;
  if (*(char *)(iVar5 + 0x76) != '\0') {
    if (*(char *)(iVar5 + 0x59) == '\0') {
      uVar14 = (uint)*(byte *)(iVar5 + 0x72);
      fVar18 = *(float *)(iVar5 + 0x484);
      fVar4 = *(float *)(iVar5 + 0x628);
      if ((uVar14 == 0xd0) && (iVar12 = FUN_0c0d84d8(), iVar12 != 0)) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = fVar18 - fVar4;
      }
      if ((iRam200ec1f4 != 0) && (*(char *)(iRam200ec1f4 + 0x674) != '\0')) {
        if (uVar14 < 0x10) {
          if (uVar14 != 0) {
            fVar4 = (float)((uint)((0x8036U >> uVar14 & 1) == 0) * (int)fVar4);
          }
        }
        else {
          fVar4 = (float)((uint)(uVar14 != 0xd0) * (int)fVar4);
        }
      }
      *(float *)(iVar5 + 0x628) = fVar18;
      *(float *)(iVar5 + 0x620) = *(float *)(iVar5 + 0x620) + fVar4;
      fVar4 = (float)FUN_0c36f174(*(float *)(iVar5 + 0x488) - *(float *)(iVar5 + 0x62c));
      iVar12 = iRam200ec280;
      uVar14 = (uint)*(byte *)(iRam200ec280 + 0x72);
      if (uVar14 == 0xd0) {
        iVar5 = FUN_0c0d84d8();
        fVar4 = (float)((uint)(iVar5 == 0) * (int)fVar4);
      }
      if ((iRam200ec1f4 != 0) && (*(char *)(iRam200ec1f4 + 0x674) != '\0')) {
        if (uVar14 < 0x10) {
          if (uVar14 != 0) {
            fVar4 = (float)((uint)((0x8036U >> uVar14 & 1) == 0) * (int)fVar4);
          }
        }
        else {
          fVar4 = (float)((uint)(uVar14 != 0xd0) * (int)fVar4);
        }
      }
      *(undefined4 *)(iVar12 + 0x62c) = *(undefined4 *)(iVar12 + 0x488);
      *(float *)(iVar12 + 0x624) = *(float *)(iVar12 + 0x624) + fVar4;
    }
    iVar12 = iRam200ec280;
    param_2[1] = *(float *)(iRam200ec280 + 0x620);
    param_2[2] = *(float *)(iVar12 + 0x624);
    param_2[4] = (float)(int)(*(float *)(iVar12 + 0x48c) * 1000.0);
    *(short *)(param_2 + 3) = (short)(int)*(float *)(iVar12 + 0x1e0);
    param_2[7] = (float)(int)(*(float *)(iVar12 + 0x40) * 100.0 + 0.5);
    param_2[5] = (float)((int)(*(float *)(iVar12 + 0x494) + 0.5) * 100);
    param_2[6] = (float)((int)(*(float *)(iVar12 + 0x480) + 0.5) * 100);
    fVar18 = *(float *)(iVar12 + 0x480);
    fVar4 = -fVar18 * 2.2569e-05 + 1.0;
    if ((int)((uint)(fVar4 < 1e-06) << 0x1f) < 0) {
      fVar4 = 1e-06;
    }
    fVar19 = *(float *)(iVar12 + 0x490);
    fVar20 = (float)nx_romfsetc(fVar4,0x40a82b6f);
    fVar18 = -(fVar18 + *(float *)(iRam200ec280 + 0x1c)) * 2.2569e-05 + 1.0;
    iVar12 = (uint)(fVar18 < 1e-06) << 0x1f;
    fVar4 = fVar20;
    if (iVar12 < 0) {
      fVar4 = 1e-06;
    }
    if (-1 < iVar12) {
      fVar4 = fVar18;
    }
    fVar4 = (float)nx_romfsetc(fVar4,0x40a82b6f);
    *param_2 = (fVar19 * fVar20) / fVar4;
    iVar12 = iRam200ec280;
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(iRam200ec280 + 0x49c);
    *(int *)(iVar12 + 0x48) = *(int *)(iVar12 + 0x48) + 1;
  }
  iVar12 = iRam200ec280;
  *(undefined4 *)(iRam200ec280 + 0x284) = 0;
  uVar21 = *(undefined8 *)(iVar12 + 0x618);
  uStack_88 = FUN_0c67ddfc(*param_1);
  uVar22 = FUN_0c67ddfc(param_1[1]);
  uVar23 = FUN_0c67ddfc(param_1[2]);
  uVar2 = FUN_0c67ddfc(param_1[3]);
  uVar3 = FUN_0c67ddfc(param_1[4]);
  FUN_0c67ddfc(*param_2);
  FUN_0c67ddfc(param_2[1]);
  FUN_0c67ddfc(param_2[2]);
  FUN_0c67ddfc(*(undefined4 *)(iVar12 + 0x1c));
  FUN_0c36f218(2,0x2ccd366e,0x2ccd36b0,extraout_r1,uVar21,uStack_88,uVar22,uVar23,uVar2,uVar3,
               *(undefined2 *)(param_1 + 5));
  return 0;
}


