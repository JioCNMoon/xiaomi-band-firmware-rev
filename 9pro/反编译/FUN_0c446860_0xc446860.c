// FUN_0c446860 @ 0xc446860  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c446860(uint *param_1,ushort *param_2,uint *param_3)

{
  bool bVar1;
  ushort uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar14;
  undefined8 uVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  undefined1 uStack_74;
  float fStack_70;
  ushort uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  float fStack_4c;
  uint uStack_48;
  uint uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  float fStack_2c;
  
  func_0x0c4349c0(&uStack_68,0,0x40);
  if (param_2 == (ushort *)0x0) {
    uStack_3c = CONCAT13(7,(undefined3)uStack_3c);
    city_list_create(2,0x2c6786fb,0x2c7709b8);
    goto LAB_0c44688c;
  }
  uVar8 = (uint)*param_2;
  if ((4 < uVar8 - 1) && (uVar8 != 0xf)) {
    uStack_3c = CONCAT13(1,(undefined3)uStack_3c);
    city_list_create(2,0x2c6786fb,0x2c7709c7);
    goto LAB_0c44688c;
  }
  uVar4 = param_3[4];
  city_list_create(1,0x2c6786fb,0x2c7709e0,uVar8,*param_3,uVar4);
  uVar2 = *param_2;
  if (uVar2 == 3) {
    uVar4 = *(uint *)(param_2 + 0xc);
    uVar8 = *(uint *)(param_2 + 0xe);
    uVar9 = *param_3;
    uVar12 = param_3[1];
    if (uVar8 <= uVar12 && (uint)(uVar9 <= uVar4) <= uVar8 - uVar12) {
      if (uVar8 != 0 || uVar4 != 0) {
        uVar5 = *(uint *)(param_2 + 0x14);
        uVar8 = *(uint *)(param_2 + 0x16);
        uVar10 = param_3[4];
        uVar11 = param_3[5];
        if (uVar8 < uVar11 || uVar11 - uVar8 < (uint)(uVar5 <= uVar10)) {
          if ((uVar5 != 0 || uVar10 != 0) || (uVar8 != 0 || uVar11 != 0)) {
            *(undefined1 *)(param_2 + 0x4a) = 0;
            if ((-1 < (int)(uVar10 - uVar5)) && (99 < (int)(uVar9 - uVar4))) {
              fVar19 = (float)(longlong)(int)(uVar10 - uVar5);
              fVar14 = (fVar19 * _FUN_0c446a74) / (float)(longlong)(int)(uVar9 - uVar4);
              if ((char)param_2[0x84] == '\0') {
                if ((uVar8 != 0 || uVar5 != 0) || (uVar10 == 0 && uVar11 == 0)) {
                  if ((fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) ||
                     (-1 < (int)((uint)(fVar14 < 300.0) << 0x1f))) goto LAB_0c4469f6;
                  fVar14 = (float)FUN_0c4014ec(*(undefined4 *)(param_2 + 0x4c));
                  goto LAB_0c4469f0;
                }
                fVar14 = *(float *)(param_2 + 8) / 100.0;
              }
              else if ((fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) ||
                      (-1 < (int)((uint)(fVar14 < 300.0) << 0x1f))) {
LAB_0c4469f6:
                fVar14 = *(float *)(param_2 + 0x48);
              }
              else {
                fVar14 = (float)FUN_0c4014ec(*(undefined4 *)(param_2 + 0x4c));
                fVar14 = fVar14 * *(float *)(param_2 + 0x112);
LAB_0c4469f0:
                *(float *)(param_2 + 0x48) = fVar14;
              }
              uVar8 = *(uint *)(param_2 + 0x44);
              uVar4 = *(uint *)(param_2 + 0x46);
              fVar14 = *(float *)(param_2 + 0x3e) + fVar19 * fVar14;
              *(float *)(param_2 + 0x3e) = fVar14;
              if ((uVar12 < uVar4 || uVar4 - uVar12 < (uint)(uVar9 <= uVar8)) ||
                 (uVar8 == 0 && uVar4 == 0)) {
                *(uint *)(param_2 + 0x44) = uVar9;
                *(uint *)(param_2 + 0x46) = uVar12;
              }
              else {
                fVar19 = (float)FUN_0c4868f8(uVar9 - uVar8,(uVar12 - uVar4) - (uint)(uVar9 < uVar8))
                ;
                fVar19 = fVar19 / 1000.0;
                if (fVar19 != 0.9 && fVar19 < 0.9 == NAN(fVar19)) {
                  uVar8 = *(uint *)(param_2 + 0x6a);
                  *(float *)(param_2 + (uVar8 % 10) * 2 + 0x6c) =
                       (fVar14 - *(float *)(param_2 + 0x42)) / fVar19;
                  *(uint *)(param_2 + 0x6a) = uVar8 + 1;
                  uVar8 = *(uint *)(param_2 + 0x54);
                  if (2 < uVar8) {
                    fVar17 = 0.0;
                    if (9 < uVar8) {
                      uVar8 = 10;
                    }
                    cVar7 = '\0';
                    fVar15 = 100.0;
                    pfVar3 = (float *)(param_2 + 0x56);
                    fVar18 = fVar17;
                    do {
                      fVar16 = *pfVar3;
                      pfVar3 = pfVar3 + 1;
                      bVar1 = fVar16 < fVar17 == (NAN(fVar16) || NAN(fVar17));
                      fVar17 = (float)((uint)bVar1 * (int)fVar16 + (uint)!bVar1 * (int)fVar17);
                      cVar7 = cVar7 + '\x01';
                      if (fVar16 <= fVar15) {
                        fVar15 = fVar16;
                      }
                      fVar18 = fVar18 + fVar16;
                    } while (cVar7 < (char)uVar8);
                    fVar17 = ((fVar18 - fVar17) - fVar15) / (float)(longlong)(int)(uVar8 - 2);
                    if (((fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) &&
                        (fVar17 = 1.0 / fVar17, fVar17 < 0.1 == NAN(fVar17))) &&
                       ((int)((uint)(fVar17 < 2.4) << 0x1f) < 0)) {
                      *(float *)(param_2 + 0x40) = fVar17;
                    }
                  }
                  *(uint *)(param_2 + 0x44) = uVar9;
                  *(uint *)(param_2 + 0x46) = uVar12;
                  uVar8 = *(uint *)(param_2 + 0x54);
                  *(float *)(param_2 + 0x42) = fVar14;
                  fVar14 = (float)FUN_0c486908(uVar10 - *(uint *)(param_2 + 0x50),
                                               (uVar11 - *(int *)(param_2 + 0x52)) -
                                               (uint)(uVar10 < *(uint *)(param_2 + 0x50)));
                  uVar4 = uVar8 + 1;
                  *(float *)(param_2 + (uVar8 % 10 + 0xc) * 2 + 0x3e) = fVar14 / fVar19;
                  *(uint *)(param_2 + 0x54) = uVar4;
                  if (2 < uVar4) {
                    fVar14 = 0.0;
                    if (9 < uVar4) {
                      uVar4 = 10;
                    }
                    cVar7 = '\0';
                    fVar19 = 100.0;
                    pfVar3 = (float *)(param_2 + 0x56);
                    fVar17 = fVar14;
                    do {
                      fVar15 = *pfVar3;
                      pfVar3 = pfVar3 + 1;
                      bVar1 = fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14));
                      fVar14 = (float)((uint)bVar1 * (int)fVar15 + (uint)!bVar1 * (int)fVar14);
                      cVar7 = cVar7 + '\x01';
                      if (fVar15 <= fVar19) {
                        fVar19 = fVar15;
                      }
                      fVar17 = fVar17 + fVar15;
                    } while (cVar7 < (char)uVar4);
                    fVar14 = ((fVar17 - fVar14) - fVar19) / (float)(longlong)(int)(uVar4 - 2);
                    if ((fVar14 < 0.5 == NAN(fVar14)) && (fVar14 <= 4.0)) {
                      *(float *)(param_2 + 0x3c) = fVar14;
                    }
                  }
                  *(uint *)(param_2 + 0x50) = uVar10;
                  *(uint *)(param_2 + 0x52) = uVar11;
                }
              }
              FUN_0c18788a(param_2 + 0xc,param_3);
            }
          }
        }
        else {
          bVar6 = (char)param_2[0x4a] + 1;
          *(byte *)(param_2 + 0x4a) = bVar6;
          if (10 < bVar6) {
            *(uint *)(param_2 + 0xc) = uVar9;
            *(uint *)(param_2 + 0xe) = uVar12;
          }
        }
        uStack_68 = *param_3;
        uStack_64 = param_3[1];
        fStack_40 = *(float *)(param_2 + 0x3e);
        fStack_4c = *(float *)(param_2 + 0xfe);
        uStack_48 = *(uint *)(param_2 + 0x100);
        uStack_38 = *(uint *)(param_2 + 0x108);
        uStack_44 = *(uint *)(param_2 + 0x102);
        if ((fStack_40 <= 0.01) || (fStack_4c <= 0.01)) {
          uStack_38 = 0;
          fStack_4c = 0.0;
        }
        goto LAB_0c446974;
      }
      *(uint *)(param_2 + 0xc) = uVar9;
      *(uint *)(param_2 + 0xe) = uVar12;
    }
    uStack_3c = CONCAT13(2,(undefined3)uStack_3c);
  }
  else {
    fVar14 = (float)FUN_0c43ff74(param_2);
    *(float *)(param_2 + 8) = fVar14;
    func_0x0c4349c0(auStack_78,0,0x10);
    uStack_90 = *param_3;
    uStack_8c = param_3[1];
    uStack_88 = 0xbf800000;
    uStack_84 = 0xbf800000;
    uStack_80 = 0xbf800000;
    uStack_7c = FUN_0c4868f8(param_3[4],param_3[5]);
    fStack_70 = fVar14 / 100.0;
    uStack_74 = 1;
    uStack_6c = uVar2;
    uVar13 = FUN_0c4052e0(*(undefined4 *)(param_2 + 0x80),&uStack_90);
    fVar14 = (float)uVar13;
    uStack_68 = *param_3;
    uStack_64 = param_3[1];
    fVar19 = *(float *)(param_2 + 0x104);
    bVar1 = fVar14 < fVar19 == (NAN(fVar14) || NAN(fVar19));
    fStack_40 = (float)((uint)(fVar14 != fVar19 && bVar1) * (int)fVar14 +
                       (uint)(fVar14 == fVar19 || !bVar1) * (int)fVar19);
    fStack_4c = *(float *)(param_2 + 0xfe);
    uStack_60 = *(uint *)(param_2 + 0xf4);
    uStack_5c = *(uint *)(param_2 + 0xf6);
    uStack_58 = *(uint *)(param_2 + 0xf8);
    uStack_54 = *(uint *)(param_2 + 0xfa);
    uStack_50 = *(uint *)(param_2 + 0xfc);
    uStack_34 = *(uint *)(param_2 + 0x10a);
    uStack_38 = *(uint *)(param_2 + 0x108);
    uStack_30 = *(uint *)(param_2 + 0x10c);
    uStack_44 = *(uint *)(param_2 + 0x102);
    uStack_48 = *(uint *)(param_2 + 0x100);
    if ((fStack_40 <= 0.01) || (fStack_4c <= 0.01)) {
      uStack_38 = 0;
      fStack_4c = 0.0;
    }
    fStack_2c = fStack_40;
    FUN_0c18788a(param_2 + 0xc,param_3);
    FUN_0c486028(*(undefined4 *)(param_2 + 0xfc));
    FUN_0c486028(uStack_50);
    uVar20 = FUN_0c486028(fStack_4c);
    uVar13 = FUN_0c486028((int)((ulonglong)uVar13 >> 0x20));
    uVar21 = FUN_0c486028(uStack_44);
    uVar22 = FUN_0c486028(uStack_48);
    uVar23 = FUN_0c486028(fStack_40);
    city_list_create(1,0x2c6786fb,0x2c7709fc,*param_3,param_3[4],uVar4,uVar23,uVar22,uVar21,uVar13,
                     uVar20);
LAB_0c446974:
    FUN_0c18788a(param_2 + 0xf0,&uStack_68,0x40);
  }
LAB_0c44688c:
  *param_1 = uStack_68;
  param_1[1] = uStack_64;
  param_1[2] = uStack_60;
  param_1[3] = uStack_5c;
  param_1[4] = uStack_58;
  param_1[5] = uStack_54;
  param_1[6] = uStack_50;
  param_1[7] = (uint)fStack_4c;
  param_1[8] = uStack_48;
  param_1[9] = uStack_44;
  param_1[10] = (uint)fStack_40;
  param_1[0xb] = uStack_3c;
  param_1[0xc] = uStack_38;
  param_1[0xd] = uStack_34;
  param_1[0xe] = uStack_30;
  param_1[0xf] = (uint)fStack_2c;
  return param_1;
}


