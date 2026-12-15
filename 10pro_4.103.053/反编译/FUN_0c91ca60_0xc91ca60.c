// FUN_0c91ca60 @ 0xc91ca60  (thumb)

undefined4
FUN_0c91ca60(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  undefined2 uVar10;
  float fVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  uint uStack_74;
  uint uStack_68;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_48;
  int iStack_44;
  
  if (param_2 < 1) {
    fVar21 = 2.1474836e+09;
    fVar23 = -2.1474836e+09;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_58 = 0;
    bVar7 = 0;
    uStack_68 = 0;
    fVar22 = fVar21;
    fVar24 = fVar23;
  }
  else if (param_3 == 0) {
    fVar21 = 2.1474836e+09;
    fVar23 = -2.1474836e+09;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    bVar7 = 0;
    fVar22 = fVar21;
    fVar24 = fVar23;
    uStack_68 = param_3;
  }
  else {
    fVar21 = 2.1474836e+09;
    fVar23 = -2.1474836e+09;
    iStack_44 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    bVar7 = 0;
    iStack_48 = 0;
    bVar9 = false;
    bVar8 = false;
    uStack_74 = 0;
    fVar22 = fVar21;
    fVar24 = fVar23;
    do {
      iVar17 = iStack_44 + 0x1b;
      iVar15 = param_1 + iStack_44;
      if (iVar15 == 0) {
        FUN_0c9231c0(0,0,1);
        FUN_0c9230bc(0,0,1);
        FUN_0c92313c(0,0,1);
        uVar19 = uStack_74;
        iStack_44 = iVar17;
      }
      else {
        FUN_0c923074(*(undefined4 *)(param_1 + iStack_44),0,0,1);
        FUN_0c9231c0(0,0,1);
        FUN_0c9230bc(0,0,1);
        FUN_0c92313c(0,0,1);
        uVar20 = 0;
        pbVar18 = (byte *)(iVar17 + param_1);
        iStack_44 = iVar17;
        while ((uVar19 = uStack_74 + uVar20, uVar20 < *(uint *)(iVar15 + 4) && (uStack_68 < param_3)
               )) {
          bVar5 = pbVar18[2];
          uVar25 = FUN_0ca9d338(bVar5 & 0x3f);
          FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x9999999a,0x3fb99999);
          fVar11 = (float)FUN_0ca9d9fc();
          if (-1 < (int)((uint)bVar5 << 0x19)) {
            fVar11 = -fVar11;
          }
          fVar11 = (float)FUN_0c923074(0,(uint)(0.0 < fVar11) * (int)fVar11 & 0xff,0,4);
          bVar1 = fVar11 < fVar23;
          bVar2 = fVar11 != fVar23;
          bVar3 = NAN(fVar23);
          *(float *)(param_5 + uStack_68 * 4 + 4) = fVar11;
          iVar17 = (uint)(fVar11 < fVar21) << 0x1f;
          bVar5 = *pbVar18;
          *(undefined2 *)(param_5 + uStack_68 * 2 + 0xf6) = *(undefined2 *)(pbVar18 + 0xb);
          iStack_48 = iStack_48 + (bVar5 & 0xf);
          bVar4 = bVar1 == (NAN(fVar11) || bVar3);
          fVar23 = (float)((uint)(bVar2 && bVar4) * (int)fVar11 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar23);
          *(ushort *)(param_5 + uStack_68 * 2 + 0x266) = (ushort)pbVar18[10];
          if (bVar2 && bVar1 == (NAN(fVar11) || bVar3)) {
            uStack_54 = uVar19;
          }
          if (iVar17 < 0) {
            uStack_58 = uVar19;
          }
          if (iVar17 < 0) {
            fVar21 = fVar11;
          }
          fVar11 = 0.0;
          if (*(short *)(pbVar18 + 0xb) != 0) {
            uVar25 = FUN_0ca9d338();
            norflash_calib_magic_word_valid_4
                      (0,0x40ac2000,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
            fVar11 = (float)FUN_0ca9d9fc();
          }
          bVar1 = fVar11 < fVar24;
          bVar2 = fVar11 != fVar24;
          bVar3 = NAN(fVar24);
          *(float *)(param_5 + uStack_68 * 4 + 0x174) = fVar11;
          iVar17 = (uint)(fVar11 < fVar22) << 0x1f;
          bVar5 = pbVar18[1];
          param_5[uStack_68 + 0x2df] = bVar5;
          bVar4 = bVar1 == (NAN(fVar11) || bVar3);
          fVar24 = (float)((uint)(bVar2 && bVar4) * (int)fVar11 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar24);
          *(ushort *)(param_5 + uStack_68 * 2 + 0x398) = (ushort)pbVar18[4];
          *(undefined2 *)(param_5 + uStack_68 * 2 + 0x412) = *(undefined2 *)(pbVar18 + 0xf);
          *(undefined2 *)(param_5 + uStack_68 * 2 + 0x48c) = *(undefined2 *)(pbVar18 + 0x11);
          if (bVar2 && bVar1 == (NAN(fVar11) || bVar3)) {
            uStack_5c = uVar19;
          }
          if (iVar17 < 0) {
            fVar22 = fVar11;
          }
          *(undefined2 *)(param_5 + uStack_68 * 2 + 0x506) = *(undefined2 *)(pbVar18 + 0x13);
          *(ushort *)(param_5 + uStack_68 * 2 + 0x580) =
               (ushort)pbVar18[7] << 3 | (ushort)(pbVar18[6] >> 5) |
               (ushort)((pbVar18[8] & 3) << 0xb);
          if (iVar17 < 0) {
            uStack_60 = uVar19;
          }
          if (bVar7 < bVar5) {
            uStack_50 = uVar19;
            bVar7 = bVar5;
          }
          if (((bVar8) || (uVar19 == param_4 * (uVar19 / param_4))) &&
             (uStack_68 = uStack_68 + 1 & 0xff, param_3 <= uStack_68)) {
            bVar8 = true;
            uStack_68 = param_3 - 1 & 0xff;
          }
          uVar20 = uVar20 + 1;
          iStack_44 = iStack_44 + 0x15;
          pbVar18 = pbVar18 + 0x15;
        }
      }
      uStack_74 = uVar19;
      if (iVar15 != 0) {
        if (*(char *)(iVar15 + 0xc) < '\0') {
          if (((*(byte *)(iVar15 + 0xc) & 0x7f) < 0x22) || (bVar9)) {
            uVar19 = (uint)*param_6;
            if (99 < uVar19) {
              bVar9 = true;
              goto LAB_0c91ccf4;
            }
            if ((*(byte *)(iVar15 + 0xc) & 0x7f) == 2) {
              iVar17 = 0;
            }
            else {
              iVar17 = uVar19 + 1;
            }
            *(int *)(param_6 + uVar19 * 4 + 4) = iVar17;
            iVar13 = *(int *)(iVar15 + 0x11) + *(int *)(param_6 + uVar19 * 4 + 0x194);
            *(int *)(param_6 + uVar19 * 4 + 0x194) = iVar13;
            iVar17 = *(int *)(iVar15 + 0xd) + *(int *)(param_6 + uVar19 * 4 + 0x4b4);
            *(int *)(param_6 + uVar19 * 4 + 0x4b4) = iVar17;
            uVar12 = FUN_0c923218(iVar17,iVar13,1000);
            *(undefined4 *)(param_6 + uVar19 * 4 + 0x324) = uVar12;
            bVar5 = *param_6;
            uVar19 = *(uint *)(param_6 + (uint)bVar5 * 4 + 0x194);
            if (uVar19 == 0) {
              pbVar18 = param_6 + (uint)bVar5 * 4 + 0x7d4;
              pbVar18[0] = 0;
              pbVar18[1] = 0;
              pbVar18[2] = 0;
              pbVar18[3] = 0;
              *(int *)(param_6 + (uint)bVar5 * 4 + 0x644) = iStack_48;
              if ((*(byte *)(iVar15 + 0xc) & 0x7f) == 8) {
LAB_0c91cee4:
                pbVar18 = param_6 + (uint)bVar5 * 4 + 0x194;
                pbVar18[0] = 0;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
                pbVar18 = param_6 + (uint)bVar5 * 4 + 0x4b4;
                pbVar18[0] = 0;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
              }
              else {
LAB_0c91ce4a:
                *param_6 = bVar5 + 1;
              }
            }
            else {
              if (*(short *)(iVar15 + 0x19) == 0) {
                uVar12 = 0;
              }
              else {
                uVar25 = FUN_0ca9d338();
                uVar25 = norflash_calib_magic_word_valid_4
                                   (0,0x40ac2000,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40240000);
                FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x3fe00000);
                uVar10 = FUN_0ca9d9bc();
                uVar25 = FUN_0ca9d338(uVar10);
                norflash_calib_magic_word_valid_4
                          ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40240000);
                uVar12 = FUN_0ca9d9fc();
              }
              *(undefined4 *)(param_6 + (uint)bVar5 * 4 + 0x7d4) = uVar12;
              *(int *)(param_6 + (uint)bVar5 * 4 + 0x644) = iStack_48;
              if ((*(byte *)(iVar15 + 0xc) & 0x7f) != 8) goto LAB_0c91ce4a;
              if (uVar19 < 10) goto LAB_0c91cee4;
              *param_6 = bVar5 + 1;
            }
            iStack_48 = 0;
            bVar9 = true;
            goto LAB_0c91ccf4;
          }
        }
        else {
          uVar19 = (uint)*param_6;
          if (uVar19 < 100) {
            *(int *)(param_6 + uVar19 * 4 + 0x194) =
                 *(int *)(param_6 + uVar19 * 4 + 0x194) + *(int *)(iVar15 + 0x11);
            *(int *)(param_6 + uVar19 * 4 + 0x4b4) =
                 *(int *)(param_6 + uVar19 * 4 + 0x4b4) + *(int *)(iVar15 + 0xd);
          }
          else if (bVar9) goto LAB_0c91ccf4;
        }
        bVar9 = false;
      }
LAB_0c91ccf4:
    } while ((iStack_44 < param_2) && (uStack_68 < param_3));
    if (bVar8) {
      uStack_68 = param_3;
    }
  }
  uVar6 = (undefined1)uStack_68;
  param_5[0x2de] = uVar6;
  param_5[0x264] = uVar6;
  param_5[0xf4] = uVar6;
  *param_5 = uVar6;
  param_5[0x170] = uVar6;
  param_5[0x410] = uVar6;
  param_5[0x396] = uVar6;
  param_5[0x48a] = uVar6;
  param_5[0x504] = uVar6;
  param_5[0x57e] = uVar6;
  FUN_0ca4ef40(6,0,0x2ccdc5cc,0x2cbe45d0,0x2ce08954,uStack_68);
  FUN_0c923278(param_5 + 0x2de,param_4,uStack_50,bVar7);
  if (param_4 == 0) {
    *(float *)(param_5 + 4) = fVar21;
    *(float *)(param_5 + 0x174) = fVar24;
    uVar19 = 0;
  }
  else {
    uVar20 = uStack_54 / param_4 & ~((int)(uStack_54 / param_4) >> 0x1f);
    uVar14 = uStack_58 / param_4 & ~((int)(uStack_58 / param_4) >> 0x1f);
    uVar16 = uStack_5c / param_4 & ~((int)(uStack_5c / param_4) >> 0x1f);
    if (0x3a < (int)uVar20) {
      uVar20 = 0x3b;
    }
    if (0x3a < (int)uVar14) {
      uVar14 = 0x3b;
    }
    if (0x3a < (int)uVar16) {
      uVar16 = 0x3b;
    }
    uVar19 = uStack_60 / param_4 & ~((int)(uStack_60 / param_4) >> 0x1f);
    *(float *)(param_5 + uVar20 * 4 + 4) = fVar23;
    if (0x3a < (int)uVar19) {
      uVar19 = 0x3b;
    }
    *(float *)(param_5 + uVar14 * 4 + 4) = fVar21;
    *(float *)(param_5 + uVar16 * 4 + 0x174) = fVar24;
  }
  *(float *)(param_5 + uVar19 * 4 + 0x174) = fVar22;
  return 0;
}


