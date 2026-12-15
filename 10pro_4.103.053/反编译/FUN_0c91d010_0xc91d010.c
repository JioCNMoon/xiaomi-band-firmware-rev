// FUN_0c91d010 @ 0xc91d010  (thumb)

undefined4
FUN_0c91d010(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  short sVar9;
  undefined1 uVar10;
  byte bVar11;
  bool bVar12;
  bool bVar13;
  undefined2 uVar14;
  float fVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_8c;
  uint uStack_70;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  
  if (param_6 == (byte *)0x0) {
    uStack_8c = 1000;
  }
  else if (*(short *)(param_6 + 2) == 0x73) {
    uStack_8c = 500;
  }
  else if (*(short *)(param_6 + 2) == 0x69) {
    uStack_8c = 500;
  }
  else {
    uStack_8c = 1000;
  }
  if (param_2 < 1) {
    fVar25 = 2.1474836e+09;
    fVar23 = -2.1474836e+09;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    bVar11 = 0;
    uStack_48 = 0;
    fVar24 = fVar23;
    fVar26 = fVar25;
  }
  else if (param_3 == 0) {
    fVar25 = 2.1474836e+09;
    fVar23 = -2.1474836e+09;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    bVar11 = 0;
    uStack_50 = 0;
    fVar24 = fVar23;
    fVar26 = fVar25;
    uStack_48 = param_3;
  }
  else {
    fVar25 = 2.1474836e+09;
    fVar23 = -2.1474836e+09;
    iStack_44 = 0;
    uStack_48 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    bVar11 = 0;
    iStack_4c = 0;
    uStack_50 = 0;
    uStack_5c = 0;
    bVar12 = false;
    uStack_70 = 0;
    bVar13 = false;
    fVar24 = fVar23;
    fVar26 = fVar25;
    do {
      iVar19 = iStack_44 + 0x1b;
      iVar18 = param_1 + iStack_44;
      if (iVar18 == 0) {
        FUN_0c9231c0(0,0,1);
        FUN_0c9230bc(0,0,1);
        FUN_0c92313c(0,0,1);
        uVar21 = uStack_70;
        iStack_44 = iVar19;
      }
      else {
        FUN_0c923074(*(undefined4 *)(param_1 + iStack_44),0,0,1);
        FUN_0c9231c0(0,0,1);
        FUN_0c9230bc(0,0,1);
        uVar22 = 0;
        FUN_0c92313c(0,0,1);
        pbVar20 = (byte *)(iVar19 + param_1);
        iStack_44 = iVar19;
        while ((uVar21 = uStack_70 + uVar22, uVar22 < *(uint *)(iVar18 + 4) && (uStack_48 < param_3)
               )) {
          uVar27 = FUN_0ca9d338(*(undefined4 *)(pbVar20 + 2));
          FUN_0ca9d40c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0x9999999a,0x3fb99999);
          fVar15 = (float)FUN_0ca9d9fc();
          bVar1 = fVar15 < fVar23;
          bVar2 = fVar15 != fVar23;
          bVar3 = NAN(fVar23);
          iVar19 = (uint)(fVar15 < fVar25) << 0x1f;
          *(float *)(param_5 + uStack_48 * 4 + 4) = fVar15;
          bVar8 = *pbVar20;
          *(undefined2 *)(param_5 + uStack_48 * 2 + 0xf6) = *(undefined2 *)(pbVar20 + 0xf);
          iStack_4c = iStack_4c + (bVar8 & 0xf);
          bVar4 = bVar1 == (NAN(fVar15) || bVar3);
          fVar23 = (float)((uint)(bVar2 && bVar4) * (int)fVar15 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar23);
          *(ushort *)(param_5 + uStack_48 * 2 + 0x266) = (ushort)pbVar20[0xe];
          if (bVar2 && bVar1 == (NAN(fVar15) || bVar3)) {
            uStack_5c = uVar21;
          }
          if (iVar19 < 0) {
            uStack_60 = uVar21;
          }
          if (iVar19 < 0) {
            fVar25 = fVar15;
          }
          fVar15 = 0.0;
          if (*(short *)(pbVar20 + 0xf) != 0) {
            uVar27 = FUN_0ca9d338();
            norflash_calib_magic_word_valid_4
                      (0,0x40ac2000,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
            fVar15 = (float)FUN_0ca9d9fc();
          }
          bVar1 = fVar15 < fVar24;
          bVar2 = fVar15 != fVar24;
          bVar3 = NAN(fVar24);
          *(float *)(param_5 + uStack_48 * 4 + 0x174) = fVar15;
          iVar19 = (uint)(fVar15 < fVar26) << 0x1f;
          bVar8 = pbVar20[1];
          iStack_44 = iStack_44 + 0x19;
          param_5[uStack_48 + 0x2df] = bVar8;
          bVar4 = bVar1 == (NAN(fVar15) || bVar3);
          fVar24 = (float)((uint)(bVar2 && bVar4) * (int)fVar15 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar24);
          *(ushort *)(param_5 + uStack_48 * 2 + 0x398) = (ushort)pbVar20[8];
          uVar22 = uVar22 + 1;
          *(undefined2 *)(param_5 + uStack_48 * 2 + 0x412) = *(undefined2 *)(pbVar20 + 0x13);
          *(undefined2 *)(param_5 + uStack_48 * 2 + 0x48c) = *(undefined2 *)(pbVar20 + 0x15);
          if (bVar2 && bVar1 == (NAN(fVar15) || bVar3)) {
            uStack_64 = uVar21;
          }
          if (iVar19 < 0) {
            fVar26 = fVar15;
          }
          *(undefined2 *)(param_5 + uStack_48 * 2 + 0x506) = *(undefined2 *)(pbVar20 + 0x17);
          pbVar5 = pbVar20 + 0xb;
          pbVar6 = pbVar20 + 10;
          pbVar7 = pbVar20 + 0xc;
          pbVar20 = pbVar20 + 0x19;
          *(ushort *)(param_5 + uStack_48 * 2 + 0x580) =
               (ushort)*pbVar5 << 3 | (ushort)(*pbVar6 >> 5) | (ushort)((*pbVar7 & 3) << 0xb);
          if (iVar19 < 0) {
            uStack_50 = uVar21;
          }
          if (bVar11 < bVar8) {
            uStack_58 = uVar21;
            bVar11 = bVar8;
          }
          if (((bVar12) || (uVar21 == param_4 * (uVar21 / param_4))) &&
             (uStack_48 = uStack_48 + 1 & 0xff, param_3 <= uStack_48)) {
            bVar12 = true;
            uStack_48 = param_3 - 1 & 0xff;
          }
        }
      }
      uStack_70 = uVar21;
      if (iVar18 != 0) {
        if (*(char *)(iVar18 + 0xc) < '\0') {
          if (((*(byte *)(iVar18 + 0xc) & 0x7f) < 0x22) || (bVar13)) {
            uVar21 = (uint)*param_6;
            if (99 < uVar21) {
              bVar13 = true;
              goto LAB_0c91d2c4;
            }
            if ((*(byte *)(iVar18 + 0xc) & 0x7f) == 2) {
              iVar19 = 0;
            }
            else {
              iVar19 = uVar21 + 1;
            }
            *(int *)(param_6 + uVar21 * 4 + 4) = iVar19;
            iVar17 = *(int *)(iVar18 + 0x11) + *(int *)(param_6 + uVar21 * 4 + 0x194);
            *(int *)(param_6 + uVar21 * 4 + 0x194) = iVar17;
            iVar19 = *(int *)(iVar18 + 0xd) + *(int *)(param_6 + uVar21 * 4 + 0x4b4);
            *(int *)(param_6 + uVar21 * 4 + 0x4b4) = iVar19;
            uVar16 = FUN_0c923218(iVar19,iVar17,uStack_8c);
            *(undefined4 *)(param_6 + uVar21 * 4 + 0x324) = uVar16;
            bVar8 = *param_6;
            uVar21 = *(uint *)(param_6 + (uint)bVar8 * 4 + 0x194);
            if (uVar21 == 0) {
              pbVar20 = param_6 + (uint)bVar8 * 4 + 0x7d4;
              pbVar20[0] = 0;
              pbVar20[1] = 0;
              pbVar20[2] = 0;
              pbVar20[3] = 0;
              *(int *)(param_6 + (uint)bVar8 * 4 + 0x644) = iStack_4c;
              if ((*(byte *)(iVar18 + 0xc) & 0x7f) == 8) {
LAB_0c91d536:
                pbVar20 = param_6 + (uint)bVar8 * 4 + 0x194;
                pbVar20[0] = 0;
                pbVar20[1] = 0;
                pbVar20[2] = 0;
                pbVar20[3] = 0;
                pbVar20 = param_6 + (uint)bVar8 * 4 + 0x4b4;
                pbVar20[0] = 0;
                pbVar20[1] = 0;
                pbVar20[2] = 0;
                pbVar20[3] = 0;
              }
              else {
LAB_0c91d490:
                *param_6 = bVar8 + 1;
              }
            }
            else {
              sVar9 = *(short *)(iVar18 + 0x19);
              if (sVar9 == 0) {
                uVar16 = 0;
              }
              else {
                uVar27 = FUN_0ca9d318(uStack_8c);
                uVar27 = FUN_0ca9d40c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xcccccccd,
                                      0x400ccccc);
                uVar28 = FUN_0ca9d338(sVar9);
                uVar27 = norflash_calib_magic_word_valid_4
                                   ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                                    (int)((ulonglong)uVar28 >> 0x20));
                uVar27 = FUN_0ca9d40c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
                FUN_0ca9d0a0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x3fe00000);
                uVar14 = FUN_0ca9d9bc();
                uVar27 = FUN_0ca9d338(uVar14);
                norflash_calib_magic_word_valid_4
                          ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
                uVar16 = FUN_0ca9d9fc();
              }
              *(undefined4 *)(param_6 + (uint)bVar8 * 4 + 0x7d4) = uVar16;
              *(int *)(param_6 + (uint)bVar8 * 4 + 0x644) = iStack_4c;
              if ((*(byte *)(iVar18 + 0xc) & 0x7f) != 8) goto LAB_0c91d490;
              if (uVar21 < 10) goto LAB_0c91d536;
              *param_6 = bVar8 + 1;
            }
            iStack_4c = 0;
            bVar13 = true;
            goto LAB_0c91d2c4;
          }
        }
        else {
          uVar21 = (uint)*param_6;
          if (uVar21 < 100) {
            *(int *)(param_6 + uVar21 * 4 + 0x194) =
                 *(int *)(param_6 + uVar21 * 4 + 0x194) + *(int *)(iVar18 + 0x11);
            *(int *)(param_6 + uVar21 * 4 + 0x4b4) =
                 *(int *)(param_6 + uVar21 * 4 + 0x4b4) + *(int *)(iVar18 + 0xd);
          }
          else if (bVar13) goto LAB_0c91d2c4;
        }
        bVar13 = false;
      }
LAB_0c91d2c4:
    } while ((iStack_44 < param_2) && (uStack_48 < param_3));
    if (bVar12) {
      uStack_48 = param_3;
    }
  }
  uVar10 = (undefined1)uStack_48;
  param_5[0x2de] = uVar10;
  param_5[0x264] = uVar10;
  param_5[0xf4] = uVar10;
  *param_5 = uVar10;
  param_5[0x170] = uVar10;
  param_5[0x410] = uVar10;
  param_5[0x396] = uVar10;
  param_5[0x48a] = uVar10;
  param_5[0x504] = uVar10;
  param_5[0x57e] = uVar10;
  FUN_0ca4ef40(6,0,0x2ccdc5cc,0x2cbe45d0,0x2ce08984,uStack_48);
  FUN_0c923278(param_5 + 0x2de,param_4,uStack_58,bVar11);
  if (param_4 == 0) {
    *(float *)(param_5 + 4) = fVar23;
    uVar21 = param_4;
    uVar27 = FUN_0ca9d35c(fVar23);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce08984,uStack_5c,uVar27,uVar21);
    *(float *)(param_5 + 4) = fVar25;
    uVar21 = param_4;
    uVar27 = FUN_0ca9d35c(fVar25);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce08984,uStack_60,uVar27,uVar21);
    *(float *)(param_5 + 0x174) = fVar24;
    uVar27 = FUN_0ca9d35c(fVar24);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce08984,uStack_64,uVar27,param_4);
    uVar21 = 0;
  }
  else {
    uVar21 = uStack_5c / param_4 & ~((int)(uStack_5c / param_4) >> 0x1f);
    if (0x3a < (int)uVar21) {
      uVar21 = 0x3b;
    }
    *(float *)(param_5 + uVar21 * 4 + 4) = fVar23;
    uVar27 = FUN_0ca9d35c(fVar23);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce08984,uStack_5c,uVar27,uVar21);
    uVar21 = uStack_60 / param_4 & ~((int)(uStack_60 / param_4) >> 0x1f);
    if (0x3a < (int)uVar21) {
      uVar21 = 0x3b;
    }
    *(float *)(param_5 + uVar21 * 4 + 4) = fVar25;
    uVar27 = FUN_0ca9d35c(fVar25);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce08984,uStack_60,uVar27,uVar21);
    uVar21 = uStack_64 / param_4 & ~((int)(uStack_64 / param_4) >> 0x1f);
    if (0x3a < (int)uVar21) {
      uVar21 = 0x3b;
    }
    *(float *)(param_5 + uVar21 * 4 + 0x174) = fVar24;
    uVar27 = FUN_0ca9d35c(fVar24);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce08984,uStack_64,uVar27,uVar21);
    uVar21 = uStack_50 / param_4 & ~((int)(uStack_50 / param_4) >> 0x1f);
    if (0x3a < (int)uVar21) {
      uVar21 = 0x3b;
    }
  }
  *(float *)(param_5 + uVar21 * 4 + 0x174) = fVar26;
  uVar27 = FUN_0ca9d35c(fVar26);
  FUN_0ca4ef40(6,0,0x2ccdc3fc,0x2cbe45d0,0x2ce08984,uStack_50,uVar27,uVar21);
  return 0;
}


