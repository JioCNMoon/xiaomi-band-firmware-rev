// FUN_0c91b560 @ 0xc91b560  (thumb)

undefined4
FUN_0c91b560(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  ushort uVar6;
  undefined1 uVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  bool bVar11;
  bool bVar12;
  undefined2 uVar13;
  float fVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  undefined1 *puVar22;
  uint uVar23;
  uint uVar24;
  byte bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_40;
  int iStack_3c;
  
  *param_6 = 0;
  if (param_2 < 1) {
    fVar26 = 2.1474836e+09;
    fVar28 = -2.1474836e+09;
    bVar25 = 0;
    uVar23 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_50 = 0;
    uVar10 = 0xffff;
    uVar9 = 0;
    uStack_58 = 0;
    uStack_6c = 0;
    uStack_54 = 0;
    uStack_68 = 0;
    bVar8 = 0xff;
    uStack_64 = 0;
    uStack_8c = 0;
    uStack_74 = 0;
    fVar27 = fVar26;
    fVar29 = fVar28;
  }
  else if (param_3 == 0) {
    fVar26 = 2.1474836e+09;
    fVar28 = -2.1474836e+09;
    uVar10 = 0xffff;
    bVar8 = 0xff;
    bVar25 = 0;
    uStack_8c = 0;
    uStack_74 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uVar9 = 0;
    uVar23 = param_3;
    fVar27 = fVar26;
    fVar29 = fVar28;
  }
  else {
    fVar26 = 2.1474836e+09;
    fVar28 = -2.1474836e+09;
    uVar10 = 0xffff;
    iStack_3c = 0;
    uVar23 = 0;
    bVar25 = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    iStack_40 = 0;
    uStack_58 = 0;
    uStack_6c = 0;
    uVar9 = 0;
    bVar11 = false;
    uStack_8c = 0;
    uStack_74 = 0;
    uStack_80 = 0;
    bVar12 = false;
    bVar8 = 0xff;
    fVar27 = fVar26;
    fVar29 = fVar28;
    do {
      iVar17 = iStack_3c + 0x17;
      iVar18 = param_1 + iStack_3c;
      if (iVar18 == 0) {
        FUN_0c92313c(0,0,1);
        uVar20 = uStack_80;
        iStack_3c = iVar17;
      }
      else {
        FUN_0c923074(*(undefined4 *)(param_1 + iStack_3c),0,0,1);
        FUN_0c92313c(0,0,1);
        uVar24 = 0;
        pbVar21 = (byte *)(param_1 + iVar17);
        iStack_3c = iVar17;
        while ((uVar20 = uStack_80 + uVar24, uVar24 < *(uint *)(iVar18 + 4) && (uVar23 < param_3)))
        {
          uVar30 = FUN_0ca9d338(*(undefined4 *)(pbVar21 + 2));
          FUN_0ca9d40c((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0x9999999a,0x3fb99999);
          fVar14 = (float)FUN_0ca9d9fc();
          bVar1 = fVar14 < fVar28;
          bVar2 = fVar14 != fVar28;
          bVar3 = NAN(fVar28);
          bVar4 = bVar1 == (NAN(fVar14) || bVar3);
          fVar28 = (float)((uint)(bVar2 && bVar4) * (int)fVar14 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar28);
          if (bVar2 && bVar1 == (NAN(fVar14) || bVar3)) {
            uStack_6c = uVar20;
          }
          *(float *)(param_5 + uVar23 * 4 + 4) = fVar14;
          if ((int)((uint)(fVar14 < fVar26) << 0x1f) < 0) {
            fVar26 = fVar14;
            uStack_58 = uVar20;
          }
          uVar30 = FUN_0ca9d338(*(undefined2 *)(pbVar21 + 8));
          FUN_0ca9d40c((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0x9999999a,0x3fb99999);
          fVar14 = (float)FUN_0ca9d9fc();
          bVar1 = fVar14 < fVar29;
          bVar2 = fVar14 != fVar29;
          bVar3 = NAN(fVar29);
          *(float *)(param_5 + uVar23 * 4 + 0xf8) = fVar14;
          iStack_3c = iStack_3c + 0xd;
          uVar19 = (uint)pbVar21[1];
          param_5[uVar23 + 0x263] = pbVar21[1];
          bVar4 = bVar1 == (NAN(fVar14) || bVar3);
          fVar29 = (float)((uint)(bVar2 && bVar4) * (int)fVar14 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar29);
          iStack_40 = iStack_40 + (uint)(*pbVar21 >> 4);
          if (bVar2 && bVar1 == (NAN(fVar14) || bVar3)) {
            uStack_5c = uVar20;
          }
          if ((int)((uint)(fVar14 < fVar27) << 0x1f) < 0) {
            fVar27 = fVar14;
            uStack_60 = uVar20;
          }
          uVar24 = uVar24 + 1;
          if (uVar19 != 0) {
            if (uStack_74 < uVar19) {
              uStack_74 = uVar19;
              uStack_8c = uVar20;
            }
            uStack_88 = uStack_88 + uVar19;
            uStack_84 = uStack_84 + 1;
          }
          bVar5 = pbVar21[10];
          param_5[uVar23 + 0x2a0] = bVar5;
          if (bVar25 < bVar5) {
            uStack_64 = uVar20;
            bVar25 = bVar5;
          }
          if (bVar5 < bVar8) {
            uStack_68 = uVar20;
            bVar8 = bVar5;
          }
          uVar6 = *(ushort *)(pbVar21 + 0xb);
          *(ushort *)(param_5 + uVar23 * 2 + 0x2de) = uVar6;
          if (uVar9 < uVar6) {
            uStack_50 = uVar20;
            uVar9 = uVar6;
          }
          if (uVar6 < uVar10) {
            uStack_54 = uVar20;
            uVar10 = uVar6;
          }
          if (((bVar11) || (uVar20 == param_4 * (uVar20 / param_4))) &&
             (uVar23 = uVar23 + 1 & 0xff, param_3 <= uVar23)) {
            bVar11 = true;
            uVar23 = param_3 - 1 & 0xff;
          }
          pbVar21 = pbVar21 + 0xd;
        }
      }
      uStack_80 = uVar20;
      if (iVar18 != 0) {
        if (*(char *)(iVar18 + 0xc) < '\0') {
          if (((*(byte *)(iVar18 + 0xc) & 0x7f) < 0x22) || (bVar12)) {
            bVar5 = *param_6;
            uVar20 = (uint)bVar5;
            if (uVar20 < 100) {
              if ((*(byte *)(iVar18 + 0xc) & 0x7f) == 2) {
                iVar17 = 0;
              }
              else {
                iVar17 = uVar20 + 1;
              }
              *(int *)(param_6 + uVar20 * 4 + 4) = iVar17;
              iVar17 = *(int *)(param_6 + uVar20 * 4 + 0x194);
              if (*(char *)(iVar18 + 0xc) < '\0') {
                iVar17 = iVar17 + *(int *)(iVar18 + 0x11);
                *(int *)(param_6 + uVar20 * 4 + 0x194) = iVar17;
              }
              *(int *)(param_6 + uVar20 * 4 + 0x324) =
                   *(int *)(iVar18 + 0xd) + *(int *)(param_6 + uVar20 * 4 + 0x324);
              if (iVar17 == 0) {
                uVar16 = 0;
              }
              else {
                uVar30 = FUN_0ca9d318();
                uVar30 = FUN_0ca9d40c((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x40420000);
                uVar31 = FUN_0ca9d318(iVar17);
                uVar30 = norflash_calib_magic_word_valid_4
                                   ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar31,
                                    (int)((ulonglong)uVar31 >> 0x20));
                FUN_0ca9d0a0((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x3fe00000);
                uVar13 = FUN_0ca9d9bc();
                uVar30 = FUN_0ca9d338(uVar13);
                norflash_calib_magic_word_valid_4
                          ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x40240000);
                uVar16 = FUN_0ca9d9fc();
              }
              *(undefined4 *)(param_6 + uVar20 * 4 + 0x7d4) = uVar16;
              if (uStack_84 != 0) {
                uStack_84 = uStack_88 / uStack_84;
              }
              *(uint *)(param_6 + uVar20 * 4 + 0x4b4) = uStack_84;
              *(int *)(param_6 + uVar20 * 4 + 0x644) = iStack_40;
              *param_6 = bVar5 + 1;
              uStack_84 = 0;
              bVar12 = true;
              uStack_88 = 0;
              iStack_40 = 0;
            }
            else {
              bVar12 = true;
            }
            goto LAB_0c91b7e6;
          }
        }
        else {
          bVar5 = *param_6;
          *(int *)(param_6 + (uint)bVar5 * 4 + 0x194) =
               *(int *)(param_6 + (uint)bVar5 * 4 + 0x194) + *(int *)(iVar18 + 0x11);
          *(int *)(param_6 + (uint)bVar5 * 4 + 0x324) =
               *(int *)(param_6 + (uint)bVar5 * 4 + 0x324) + *(int *)(iVar18 + 0xd);
        }
        bVar12 = false;
      }
LAB_0c91b7e6:
    } while ((iStack_3c < param_2) && (uVar23 < param_3));
    uStack_70 = param_3;
    if (bVar11) goto LAB_0c91b80e;
  }
  uStack_70 = uVar23;
LAB_0c91b80e:
  uVar7 = (undefined1)uStack_70;
  param_5[0x262] = uVar7;
  *param_5 = uVar7;
  param_5[0xf4] = uVar7;
  param_5[0x29f] = uVar7;
  param_5[0x2dc] = uVar7;
  FUN_0c923278(param_5 + 0x262,param_4,uStack_8c,uStack_74);
  if (param_4 == 0) {
    *(float *)(param_5 + 4) = fVar28;
    uVar23 = param_4;
    uVar30 = FUN_0ca9d35c(fVar28);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce08710,uStack_6c,uVar30,uVar23);
    *(float *)(param_5 + 4) = fVar26;
    uVar23 = param_4;
    uVar30 = FUN_0ca9d35c(fVar26);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce08710,uStack_58,uVar30,uVar23);
    *(float *)(param_5 + 0xf8) = fVar29;
    uVar23 = param_4;
    uVar30 = FUN_0ca9d35c(fVar29);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce08710,uStack_5c,uVar30,uVar23);
    *(float *)(param_5 + 0xf8) = fVar27;
    uVar30 = FUN_0ca9d35c(fVar27);
    FUN_0ca4ef40(6,0,0x2ccdc3fc,0x2cbe45d0,0x2ce08710,uStack_60,uVar30,param_4);
    param_5[0x2a0] = bVar8;
    FUN_0ca4ef40(6,0,0x2ccdc42c,0x2cbe45d0,0x2ce08710,param_5[0x29f],bVar25,uStack_64,bVar8,
                 uStack_68);
    *(ushort *)(param_5 + 0x2de) = uVar9;
    uVar23 = 0;
  }
  else {
    uVar23 = uStack_6c / param_4 & ~((int)(uStack_6c / param_4) >> 0x1f);
    if (0x3a < (int)uVar23) {
      uVar23 = 0x3b;
    }
    *(float *)(param_5 + uVar23 * 4 + 4) = fVar28;
    uVar30 = FUN_0ca9d35c(fVar28);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce08710,uStack_6c,uVar30,uVar23);
    uVar23 = uStack_58 / param_4 & ~((int)(uStack_58 / param_4) >> 0x1f);
    if (0x3a < (int)uVar23) {
      uVar23 = 0x3b;
    }
    *(float *)(param_5 + uVar23 * 4 + 4) = fVar26;
    uVar30 = FUN_0ca9d35c(fVar26);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce08710,uStack_58,uVar30,uVar23);
    uVar23 = uStack_5c / param_4 & ~((int)(uStack_5c / param_4) >> 0x1f);
    if (0x3a < (int)uVar23) {
      uVar23 = 0x3b;
    }
    *(float *)(param_5 + uVar23 * 4 + 0xf8) = fVar29;
    uVar30 = FUN_0ca9d35c(fVar29);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce08710,uStack_5c,uVar30,uVar23);
    uVar23 = uStack_60 / param_4 & ~((int)(uStack_60 / param_4) >> 0x1f);
    if (0x3a < (int)uVar23) {
      uVar23 = 0x3b;
    }
    *(float *)(param_5 + uVar23 * 4 + 0xf8) = fVar27;
    uVar30 = FUN_0ca9d35c(fVar27);
    FUN_0ca4ef40(6,0,0x2ccdc3fc,0x2cbe45d0,0x2ce08710,uStack_60,uVar30,uVar23);
    uVar23 = uStack_68 / param_4 & ~((int)(uStack_68 / param_4) >> 0x1f);
    uVar20 = uStack_64 / param_4 & ~((int)(uStack_64 / param_4) >> 0x1f);
    if ((int)uVar23 < 0x3c) {
      puVar22 = param_5 + uVar23;
    }
    else {
      puVar22 = param_5 + 0x3b;
    }
    if ((int)uVar20 < 0x3c) {
      puVar15 = param_5 + uVar20;
    }
    else {
      puVar15 = param_5 + 0x3b;
    }
    puVar15[0x2a0] = bVar25;
    puVar22[0x2a0] = bVar8;
    FUN_0ca4ef40(6,0,0x2ccdc42c,0x2cbe45d0,0x2ce08710,param_5[0x29f],bVar25,uStack_64,bVar8,
                 uStack_68);
    uVar20 = uStack_50 / param_4 & ~((int)(uStack_50 / param_4) >> 0x1f);
    if (0x3a < (int)uVar20) {
      uVar20 = 0x3b;
    }
    uVar23 = uStack_54 / param_4 & ~((int)(uStack_54 / param_4) >> 0x1f);
    if (0x3a < (int)uVar23) {
      uVar23 = 0x3b;
    }
    *(ushort *)(param_5 + uVar20 * 2 + 0x2de) = uVar9;
  }
  *(ushort *)(param_5 + uVar23 * 2 + 0x2de) = uVar10;
  FUN_0ca4ef40(6,0,0x2ccdc468,0x2cbe45d0,0x2ce08710,param_5[0x2dc],uVar9,uStack_50,uVar10,uStack_54)
  ;
  return 0;
}


