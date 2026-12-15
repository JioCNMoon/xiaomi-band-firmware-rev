// FUN_0c0cb074 @ 0xc0cb074  (thumb)

void FUN_0c0cb074(int param_1,undefined4 param_2,uint param_3,uint param_4,byte param_5)

{
  undefined2 *puVar1;
  uint *puVar2;
  char cVar3;
  ushort uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar10;
  int iVar11;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  code *pcVar20;
  int iVar21;
  uint uVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined1 *puVar27;
  ushort *puVar28;
  uint *puVar29;
  float *pfVar30;
  uint uVar31;
  int iVar32;
  bool bVar33;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 uVar34;
  undefined4 extraout_s10;
  undefined4 extraout_s11;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  longlong lVar42;
  undefined8 uVar43;
  uint uVar44;
  undefined4 uVar45;
  int iVar46;
  undefined1 *puStack_98;
  uint *puStack_90;
  char cStack_8c;
  uint uStack_88;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  float afStack_50 [2];
  undefined1 auStack_48 [28];
  
  iVar8 = iRam201406ec;
  uVar44 = uRam201406e8;
  iVar11 = iRam201406e4;
  iVar46 = iRam201406e0;
  cVar5 = cRam200ef488;
  uVar15 = (uint)param_5;
  if (cRam201406dc == '\0') {
    FUN_0c0c6d90();
    uVar44 = extraout_r1;
  }
  else {
    iVar21 = *(int *)(param_1 + 0x98c);
    cVar3 = *(char *)(param_1 + 0x97e);
    iVar32 = *(int *)(param_1 + 0x988);
    uVar7 = *(uint *)(param_1 + 0x990);
    iVar24 = *(int *)(param_1 + 0x994);
    if (((cVar3 != cRam200ef488) || (iVar24 != iRam201406ec || uVar7 != uRam201406e8)) ||
       (iVar21 != iRam201406e4 || iVar32 != iRam201406e0)) {
      uVar6 = func_0x0c0eec04(param_3,param_4,1000000000,0);
      uVar34 = func_0x0c0eec04(iVar32,iVar21,1000000000,0);
      uVar9 = func_0x0c0eec04(iVar46,iVar11,1000000000,0);
      uVar45 = func_0x0c0eec04(uVar7,iVar24,1000000000,0);
      uVar18 = func_0x0c0eec04(uVar44,iVar8,1000000000,0);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a563c,(int)cRam2ce47c6c,0x200a4ac2,cVar5,cVar3,uVar18,uVar45
                      ,uVar9,uVar34,uVar6);
      uVar44 = extraout_r1_03;
    }
  }
  if ((*(char *)(param_1 + 0x97e) == '\x01') && (uVar15 != 1)) {
    uVar6 = func_0x0c0eec04(param_3,param_4,1000000000,0);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a569f,(int)cRam2ce47c6c,0x200a4ac2,uVar6);
    FUN_0c0c7fc0(param_1);
    uVar44 = extraout_r1_00;
  }
  uVar7 = (uint)*(byte *)(param_1 + 0x97e);
  if (uVar7 == uVar15) goto code_r0x0c0c6d90;
  if (uVar15 == 1) {
    FUN_0c0c91e4(uVar7,uVar44,param_3,param_4,1);
    FUN_0c0c74ec(param_1,1);
    if (*(char *)(param_1 + 0x97e) == '\x03') {
      *(byte *)(param_1 + 0xdf0) = param_5;
      uVar44 = 0;
      iVar46 = 0;
      uVar6 = extraout_r1_01;
    }
    else {
      if (*(char *)(param_1 + 0x97e) != '\x04') {
        *(undefined4 *)(param_1 + 0x9c4) = 0;
        *(undefined4 *)(param_1 + 0x9cc) = 0;
        if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
          (**(code **)(param_1 + 0x2c))(3);
          func_0x0c0eeacc(2,0x200a4ac2,0x200a56ba,(int)cRam2ce47c6a,0x200a4ac2);
        }
        FUN_0c0c7fc0(param_1);
        goto LAB_0c0cb116;
      }
      uVar44 = *(uint *)(param_1 + 0x980);
      iVar46 = *(int *)(param_1 + 0x984);
      if (uVar44 != 0 || iVar46 != 0) {
        bVar33 = param_3 < uVar44;
        uVar44 = param_3 - uVar44;
        iVar46 = (param_4 - iVar46) - (uint)bVar33;
      }
      uVar6 = 1;
      *(undefined1 *)(param_1 + 0xdf0) = 1;
    }
    FUN_0c0ca46c(param_1,uVar6,param_3,param_4,uVar44,iVar46);
  }
  else if ((uVar15 == 3) && (uVar7 - 1 < 2)) {
    if (*(char *)(param_1 + 0xe44) != '\0') {
      puStack_98 = (undefined1 *)0x0;
      puStack_90 = (uint *)0x0;
      uVar17 = 0;
      uVar7 = uVar17;
      uVar10 = uVar17;
      uVar16 = uVar17;
      uVar22 = uVar17;
      for (; uVar26 = uVar22, uVar13 = uVar16, (int)uVar17 < *(int *)(*(int *)(param_1 + 0x90) + 4);
          uVar17 = uVar17 + 1) {
        fVar39 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0x8c),uVar17);
        uVar16 = (uint)fVar39;
        fVar39 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0x90),uVar17);
        cStack_8c = (char)(int)fVar39;
        uVar44 = extraout_r1_05;
        if (cStack_8c < 2) {
          uVar22 = uVar7;
          if ((((uVar17 == *(int *)(*(int *)(param_1 + 0x90) + 4) - 1U) &&
               (uVar22 = *(uint *)(param_1 + 0x9d8), uVar26 == 2)) &&
              (uVar44 = (uint)*(byte *)(param_1 + 0x9d4), uVar44 == 2)) && ((int)uVar16 < 2)) {
            uVar22 = uVar7 + uVar22;
          }
        }
        else {
          uVar22 = uVar16;
          if (((puStack_98 == (undefined1 *)0x2) && ((int)uVar13 < 2)) && (2 < (int)puStack_90)) {
            uVar22 = uVar7 + uVar16;
          }
        }
        if ((int)uVar10 < (int)uVar22) {
          uVar10 = uVar22;
        }
        uVar7 = uVar22;
        uVar22 = (int)cStack_8c;
        puStack_98 = (undefined1 *)uVar26;
        puStack_90 = (uint *)uVar13;
      }
      if ((*(char *)(param_1 + 0xe44) != '\0') &&
         ((uVar10 < 800 ||
          (((uVar7 = (uint)*(byte *)(param_1 + 0xde5), uVar7 != 0 && (uVar7 != 3)) &&
           ((uVar10 < 0x4b0 || (1 < uVar7 - 1)))))))) goto code_r0x0c0c6d90;
    }
    FUN_0c0c91e4(*(undefined1 *)(param_1 + 0x97e),uVar44,param_3,param_4,3);
    uVar16 = *(uint *)(param_1 + 0x9b0);
    uVar10 = *(uint *)(param_1 + 0x9b4);
    uVar44 = *(uint *)(param_1 + 0x9e0);
    uVar7 = *(uint *)(param_1 + 0x9e4);
    if ((uVar16 != 0 || uVar10 != 0) &&
       (uVar10 <= param_4 && (uint)(param_3 <= uVar16) <= uVar10 - param_4)) {
      uVar44 = param_3 - uVar16;
      uVar7 = (param_4 - uVar10) - (uint)(param_3 < uVar16);
    }
    FUN_0c0c1d48(auStack_60,0,0x18);
    FUN_0c0c1d48(auStack_48,0,0x18);
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uVar6 = 0x3e4ccccd;
    lVar42 = (ulonglong)*(uint *)(param_1 + 0x998) * 0xf8475800;
    uVar10 = (uint)lVar42;
    uVar22 = *(uint *)(param_1 + 0x9f4);
    uVar16 = *(int *)(param_1 + 0x99c) * -0x7b8a800 + *(uint *)(param_1 + 0x998) * 0xd +
             (int)((ulonglong)lVar42 >> 0x20);
    bVar33 = (uint)(*(uint *)(param_1 + 0x9f0) <= uVar10) <= uVar16 - uVar22;
    if (uVar16 <= uVar22 && bVar33) {
      uVar10 = *(uint *)(param_1 + 0x9f0);
    }
    uVar34 = 0x3e99999a;
    if (uVar16 <= uVar22 && bVar33) {
      uVar16 = uVar22;
    }
    puStack_98 = auStack_48;
    puVar27 = auStack_60;
    iVar46 = param_1 + 10;
    puVar29 = (uint *)(param_1 + 0xa60);
    puStack_90 = (uint *)puStack_98;
    do {
      puVar2 = puVar29 + -2;
      if (uVar16 <= puVar29[-1] && (uint)(*puVar2 <= uVar10) <= uVar16 - puVar29[-1]) {
        puVar12 = &uStack_6c;
        iVar11 = iVar46;
        do {
          puVar1 = (undefined2 *)(iVar11 + 0xa60);
          iVar11 = iVar11 + 0xc;
          *(undefined2 *)puVar12 = *puVar1;
          puVar12 = (undefined4 *)((int)puVar12 + 2);
        } while (iVar46 + 0x48 != iVar11);
        uVar6 = FUN_0c0c70a8(0x3e99999a,0x3e4ccccd,uVar34,uVar6,&uStack_6c);
        uVar4 = *(ushort *)(iVar46 + 0xa60);
        *(undefined4 *)(puVar27 + 0x14) = uVar6;
        if ((ushort)uStack_78 < uVar4) {
          uStack_78 = CONCAT22(uStack_78._2_2_,uVar4);
        }
        if ((uStack_74 & 0xffff) < (uint)*(ushort *)(iVar46 + 0xa78)) {
          uStack_74 = CONCAT22(uStack_74._2_2_,*(ushort *)(iVar46 + 0xa78));
        }
        uStack_78 = CONCAT22(uStack_78._2_2_ + *(short *)(iVar46 + 0xa6c),(ushort)uStack_78);
        uStack_74 = CONCAT22(uStack_74._2_2_ + *(short *)(iVar46 + 0xa84),(undefined2)uStack_74);
        uVar6 = FUN_0c0c70a8(0x3dcccccd,0x3ecccccd,extraout_s8,extraout_s9,&uStack_78);
        *(undefined4 *)((int)puStack_90 + 0x14) = uVar6;
        uVar10 = extraout_r1_04;
        uVar34 = extraout_s10;
        uVar6 = extraout_s11;
      }
      puVar27 = puVar27 + -4;
      puStack_90 = (uint *)((int)puStack_90 + -4);
      iVar46 = iVar46 + -2;
      puVar29 = puVar2;
    } while ((uint *)(param_1 + 0xa30) != puVar2);
    puStack_90 = (uint *)(param_1 + 0xa50);
    puVar28 = (ushort *)(param_1 + 0xa6a);
    pfVar30 = afStack_50 + 1;
    while( true ) {
      fVar39 = pfVar30[-1];
      if ((fVar39 <= 0.0) || (uVar4 = puVar28[0xb], 0x3e < uVar4)) break;
      if (uVar4 < 0x33) {
        if (0x1e < uVar4) goto LAB_0c0cbb98;
      }
      else {
        if (puVar28[5] < 0x3c0) break;
LAB_0c0cbb98:
        if ((int)((uint)(fVar39 < *pfVar30) << 0x1f) < 0) break;
      }
      uVar4 = puVar28[0x17];
      if ((0x1b < uVar4) &&
         ((((int)((uint)(*(float *)(puStack_98 + 0x10) < 0.9) << 0x1f) < 0 &&
           (*(char *)(param_1 + 0xa12) == '\0')) || (0x27 < uVar4)))) break;
      uVar10 = (uint)puVar28[5];
      fVar40 = (float)puVar28[0x11];
      if (((uVar10 < ((uint)(0.0 < fVar40 * 0.6) * (int)(fVar40 * 0.6) & 0xffff)) ||
          (900 < puVar28[0x1d])) ||
         ((500 < puVar28[0x1d] &&
          ((*(char *)(param_1 + 0xde5) != '\0' &&
           ((uVar10 < 0x259 ||
            ((uint)puVar28[-1] <
             ((uint)(0.0 < (float)(longlong)(int)uVar10 * 0.4) *
              (int)((float)(longlong)(int)uVar10 * 0.4) & 0xffff))))))))) break;
      puVar28 = puVar28 + -1;
      uVar16 = (uint)*puVar28;
      if (((uVar4 < 0x14) ||
          (((0x207 < uVar16 || (*(char *)(param_1 + 0xa12) != '\0')) ||
           (*(char *)(param_1 + 0xde5) == '\0')))) &&
         (fVar35 = (float)(longlong)(int)uVar10,
         ((uint)(0.0 < fVar35 * 0.1) * (int)(fVar35 * 0.1) & 0xffff) <= uVar16)) {
        if ((fVar39 == 0.49 || fVar39 < 0.49 != NAN(fVar39)) &&
           ((fVar39 < 0.4 != NAN(fVar39) ||
            (fVar38 = *pfVar30, fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38)))
            ))) {
LAB_0c0cbf5a:
          if ((*(char *)(param_1 + 0xde5) != '\0') || (fVar39 == 0.4 || fVar39 < 0.4 != NAN(fVar39))
             ) goto LAB_0c0ccb22;
          fVar35 = *(float *)(puStack_98 + 0x14);
          fVar39 = *(float *)(puStack_98 + 0x10);
          if (fVar35 == 0.25 || fVar35 < 0.25 != NAN(fVar35)) {
            if (fVar39 != 0.25 && fVar39 < 0.25 == NAN(fVar39)) {
              if (0xf0 < uVar16) goto LAB_0c0cbf9c;
              fVar38 = 0.35;
              goto LAB_0c0cbfcc;
            }
LAB_0c0ccb12:
            if (fVar39 == 0.21 || fVar39 < 0.21 != NAN(fVar39)) goto LAB_0c0ccb22;
          }
          else {
            if ((fVar39 != fVar35 && fVar39 < fVar35 == (NAN(fVar39) || NAN(fVar35))) &&
               (0xf0 < uVar16)) {
LAB_0c0cbf9c:
              uVar22 = (uint)(0.0 < fVar40 * 0.93) * (int)(fVar40 * 0.93) & 0xffff;
              if (uVar22 < 0x24e) {
                uVar22 = 0x24e;
              }
              if (uVar22 < uVar10) {
                uVar6 = 0x15;
                goto LAB_0c0cc018;
              }
            }
            bVar33 = fVar35 < 0.35 == NAN(fVar35);
            fVar38 = (float)((uint)(fVar35 != 0.35 && bVar33) * (int)fVar35 +
                            (uint)(fVar35 == 0.35 || !bVar33) * 0x3eb33333);
LAB_0c0cbfcc:
            if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38)))
            goto LAB_0c0ccb12;
            if (300 < uVar16) {
              uVar6 = 0x16;
              goto LAB_0c0cc018;
            }
          }
          if ((int)((uint)(fVar35 < 0.2) << 0x1f) < 0) {
            uVar22 = (uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff;
            if (uVar22 < 500) {
              uVar22 = 500;
            }
            if ((uVar22 < uVar10) && (0xb4 < uVar16)) {
              uVar6 = 0x17;
              goto LAB_0c0cc018;
            }
          }
        }
        else {
          fVar38 = *(float *)(puStack_98 + 0x10);
          if (fVar38 == 0.45 || fVar38 < 0.45 != NAN(fVar38)) {
            if (fVar38 != 0.35 && fVar38 < 0.35 == NAN(fVar38)) goto LAB_0c0cbccc;
LAB_0c0cbd8c:
            lVar42 = (ulonglong)*(uint *)(param_1 + 0x998) * 0xf8475800;
            uVar17 = (uint)lVar42;
            iVar46 = (int)((ulonglong)lVar42 >> 0x20) +
                     *(int *)(param_1 + 0x99c) * -0x7b8a800 + *(uint *)(param_1 + 0x998) * 0xd;
            uVar22 = iVar46 + (0xcf475fff < uVar17) + 0x346;
            if ((param_4 <= uVar22 && (uint)(uVar17 + 0x30b8a000 <= param_3) <= param_4 - uVar22) &&
               (fVar36 = *pfVar30,
               fVar39 != fVar36 && fVar39 < fVar36 == (NAN(fVar39) || NAN(fVar36)))) {
              fVar36 = *(float *)(puStack_98 + 0x14) - 0.2;
              bVar33 = fVar36 < 0.25 == NAN(fVar36);
              fVar36 = (float)((uint)(fVar36 != 0.25 && bVar33) * (int)fVar36 +
                              (uint)(fVar36 == 0.25 || !bVar33) * 0x3e800000);
              if ((fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) &&
                 (((uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff) < uVar10)) {
                uVar6 = 6;
                goto LAB_0c0cc018;
              }
            }
            uVar22 = iVar46 + (uint)(0x34da3fff < uVar17) + 0x22e;
            if (uVar22 < param_4 || param_4 - uVar22 < (uint)(uVar17 + 0xcb25c000 <= param_3)) {
              if (fVar38 == 0.5 || fVar38 < 0.5 != NAN(fVar38)) {
LAB_0c0ccb4a:
                if (fVar38 == 0.35 || fVar38 < 0.35 != NAN(fVar38)) goto LAB_0c0ccb5a;
              }
              else if (fVar39 != 0.6 && fVar39 < 0.6 == NAN(fVar39)) {
LAB_0c0cbe9e:
                uVar22 = (uint)(0.0 < fVar35 * 0.3) * (int)(fVar35 * 0.3) & 0xffff;
                if (uVar22 < 600) {
                  uVar22 = 600;
                }
                if ((uVar22 < uVar16) &&
                   (((uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff) < uVar10)) {
                  uVar6 = 7;
                  goto LAB_0c0cc018;
                }
              }
LAB_0c0cbed6:
              fVar36 = *(float *)(puStack_98 + 0x14);
              if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) {
                uVar22 = (uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff;
                if (uVar22 < 0x5dc) {
                  uVar22 = 0x5dc;
                }
                if ((uVar22 < uVar10) && (400 < uVar16)) {
                  uVar6 = 8;
                  goto LAB_0c0cc018;
                }
              }
            }
            else if (fVar38 != 0.3 && fVar38 < 0.3 == NAN(fVar38)) {
              if (fVar39 != 0.6 && fVar39 < 0.6 == NAN(fVar39)) {
                uVar22 = (uint)(0.0 < fVar40 * 0.9) * (int)(fVar40 * 0.9) & 0xffff;
                if (uVar22 < 300) {
                  uVar22 = 300;
                }
                if (uVar10 <= uVar22) {
                  if (fVar38 != 0.5 && fVar38 < 0.5 == NAN(fVar38)) goto LAB_0c0cbe9e;
                  goto LAB_0c0ccb4a;
                }
                if (0x10e < uVar16) {
                  uVar6 = 0x3d;
                  goto LAB_0c0cc018;
                }
              }
              if (fVar38 == 0.5 || fVar38 < 0.5 != NAN(fVar38)) goto LAB_0c0ccb4a;
              goto LAB_0c0cbed6;
            }
LAB_0c0ccb5a:
            if ((*(char *)(param_1 + 0xa12) == '\0') || (fVar38 < 0.3 != NAN(fVar38)))
            goto LAB_0c0cbf5a;
            fVar38 = (float)uVar10 / fVar40;
            if (fVar39 == 0.59 || fVar39 < 0.59 != NAN(fVar39)) {
              if (fVar39 != 0.55 && fVar39 < 0.55 == NAN(fVar39)) goto LAB_0c0cbf24;
              if (fVar39 == 0.45 || fVar39 < 0.45 != NAN(fVar39)) goto LAB_0c0cbf5a;
LAB_0c0cbf48:
              if (uVar16 < 0xf1) goto LAB_0c0cbf5a;
            }
            else {
              if (uVar16 < 0xf1) {
LAB_0c0cbf24:
                if (uVar16 < 0x6f) goto LAB_0c0cbf5a;
                fVar35 = (float)uVar16 / fVar35 + fVar38;
                if (fVar35 != 1.75 && fVar35 < 1.75 == NAN(fVar35)) {
                  uVar6 = 10;
                  goto LAB_0c0cc018;
                }
                goto LAB_0c0cbf48;
              }
              fVar35 = (float)uVar16 / fVar35 + fVar38;
              if (fVar35 != 1.68 && fVar35 < 1.68 == NAN(fVar35)) {
                uVar6 = 9;
                goto LAB_0c0cc018;
              }
            }
            if (fVar38 == 0.92 || fVar38 < 0.92 != NAN(fVar38)) goto LAB_0c0cbf5a;
            uVar6 = 0xb;
          }
          else {
            fVar36 = *(float *)(puStack_98 + 0x14);
            if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
LAB_0c0cbccc:
              if (fVar39 == 0.6 || fVar39 < 0.6 != NAN(fVar39)) {
                if (fVar39 == 0.5 || fVar39 < 0.5 != NAN(fVar39)) goto LAB_0c0cbd8c;
              }
              else {
                uVar22 = (uint)(0.0 < fVar35 * 0.75) * (int)(fVar35 * 0.75) & 0xffff;
                if (uVar22 < 0x168) {
                  uVar22 = 0x168;
                }
                if (uVar22 < uVar16) {
                  uVar6 = 2;
                  goto LAB_0c0cc018;
                }
              }
              fVar36 = fVar35 * 0.6;
              bVar33 = fVar36 < 290.0 == NAN(fVar36);
              fVar37 = (float)((uint)(fVar36 != 290.0 && bVar33) * (int)fVar36 +
                              (uint)(fVar36 == 290.0 || !bVar33) * 0x43910000);
              fVar36 = (float)(longlong)(int)uVar16;
              if ((fVar36 == fVar37 || fVar36 < fVar37 != (NAN(fVar36) || NAN(fVar37))) ||
                 (uVar10 <= ((uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff))) {
                if (fVar38 != 0.45 && fVar38 < 0.45 == NAN(fVar38)) {
                  if (uVar16 < 0x1f5) {
                    if (fVar38 != 0.7 && fVar38 < 0.7 == NAN(fVar38)) {
                      if (0x1a4 < uVar16) {
LAB_0c0ccbe2:
                        if (((uint)(0.0 < fVar40 * 0.9) * (int)(fVar40 * 0.9) & 0xffff) < uVar10) {
                          uVar6 = 4;
                          goto LAB_0c0cc018;
                        }
                      }
                      if ((fVar39 != 0.6 && fVar39 < 0.6 == NAN(fVar39)) && (uVar10 <= uVar16)) {
                        uVar6 = 5;
                        goto LAB_0c0cc018;
                      }
                    }
                  }
                  else {
                    uVar22 = (uint)(0.0 < fVar40 * 0.9) * (int)(fVar40 * 0.9) & 0xffff;
                    if (uVar22 < 1000) {
                      uVar22 = 1000;
                    }
                    if (uVar22 < uVar10) {
                      uVar6 = 0x1f;
                      goto LAB_0c0cc018;
                    }
                    if (fVar38 != 0.7 && fVar38 < 0.7 == NAN(fVar38)) goto LAB_0c0ccbe2;
                  }
                }
                goto LAB_0c0cbd8c;
              }
              uVar6 = 3;
            }
            else {
              uVar6 = 1;
            }
          }
LAB_0c0cc018:
          uVar10 = *puStack_90;
          uVar16 = puStack_90[1];
          if (param_4 < uVar16 || uVar16 - param_4 < (uint)(param_3 <= uVar10)) {
            uVar44 = 0;
            uVar7 = uVar44;
          }
          else {
            uVar44 = param_3 - uVar10;
            uVar7 = (param_4 - uVar16) - (uint)(param_3 < uVar10);
          }
          uVar34 = func_0x0c0eec04(uVar10,uVar16,1000000000,0);
          func_0x0c0eeacc(2,0x200a4ac2,0x200a56d6,(int)cRam2ce47c6a,0x200a4ac2,uVar34,uVar6);
        }
      }
LAB_0c0ccb22:
      puStack_90 = puStack_90 + -2;
      puStack_98 = puStack_98 + -4;
      pfVar30 = pfVar30 + -1;
      if ((ushort *)(param_1 + 0xa60) == puVar28) break;
    }
    uVar10 = *(uint *)(param_1 + 0x998) + 1;
    lVar42 = (ulonglong)uVar10 * 0xf8475800;
    uVar16 = (uint)lVar42;
    iVar46 = (*(int *)(param_1 + 0x99c) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x998))) *
             -0x7b8a800 + uVar10 * 0xd + (int)((ulonglong)lVar42 >> 0x20);
    uVar10 = iVar46 + uVar7 + CARRY4(uVar16,uVar44);
    if (param_4 < uVar10 || uVar10 - param_4 < (uint)(param_3 <= uVar16 + uVar44)) {
      uVar44 = iVar46 + 2 + (uint)(0xabf41bff < uVar16);
      if (param_4 < uVar44 || uVar44 - param_4 < (uint)(param_3 <= uVar16 + 0x540be400)) {
        uVar44 = 0;
        func_0x0c0eeacc(2,0x200a4ac2,0x200a56f0,(int)cRam2ce47c6a,0x200a4ac2);
        uVar7 = 0;
      }
      else {
        uVar44 = (param_3 + 0xb3acc400) - (uVar16 + 0x7b8a800);
        uVar7 = (((param_4 - 0x10) - (uint)(param_3 < 0x4c533c00)) -
                ((iVar46 + -0xd) - (uint)(uVar16 < 0xf8475800))) -
                (uint)(param_3 + 0xb3acc400 < uVar16 + 0x7b8a800);
      }
    }
    uVar10 = *(uint *)(param_1 + 0xe78);
    uVar16 = *(uint *)(param_1 + 0xe7c);
    if ((uVar10 != 0 || uVar16 != 0) &&
       (uVar22 = param_4 + 0xd + (uint)(0x7b8a7ff < param_3),
       uVar16 < uVar22 || uVar22 - uVar16 < (uint)(uVar10 <= param_3 + 0xf8475800))) {
      if (uVar16 < param_4 || param_4 - uVar16 < (uint)(uVar10 <= param_3)) {
        uVar22 = param_3 - uVar10;
        uVar10 = (param_4 - uVar16) - (uint)(param_3 < uVar10);
      }
      else {
        uVar22 = uVar10 - param_3;
        uVar10 = (uVar16 - param_4) - (uint)(uVar10 < param_3);
      }
      if (uVar10 <= uVar7 && (uint)(uVar44 <= uVar22) <= uVar10 - uVar7) {
        uVar6 = func_0x0c0eec04(uVar22,uVar10,1000000000,0);
        uVar34 = func_0x0c0eec04(uVar44,uVar7,1000000000,0);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a5703,(int)cRam2ce47c6c,0x200a4ac2,uVar34,uVar6);
        uVar44 = uVar22;
        uVar7 = uVar10;
      }
    }
    iVar46 = (int)cRam2ce47c6c;
    uVar6 = func_0x0c0eec04(uVar44,uVar7,1000000000,0);
    uVar10 = (uint)*(byte *)(param_1 + 0xde0);
    fVar39 = (float)(longlong)(int)((uint)*(ushort *)(param_1 + 0x978) * 1000) / 1200.0;
    fVar40 = (float)(longlong)(int)((uint)*(ushort *)(param_1 + 0x96c) * 1000) / 600.0;
    uVar16 = (uint)(0.0 < fVar40) * (int)fVar40 & 0xffff;
    uVar34 = 0x200a4ac2;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a5723,iVar46,0x200a4ac2,uVar16,
                    (uint)(0.0 < fVar39) * (int)fVar39 & 0xffff,uVar10,uVar6);
    if (*(byte *)(param_1 + 0xde5) == 0) {
      uVar17 = 0x117;
      uVar22 = 0x6592e000;
LAB_0c0cb7ae:
      if (uVar17 <= uVar7 && (uint)(uVar44 <= uVar22) <= uVar17 - uVar7) {
        uVar44 = uVar22;
        uVar7 = uVar17;
      }
    }
    else if (*(byte *)(param_1 + 0xde5) - 1 < 3) {
      uVar17 = 0x15d;
      uVar22 = 0x3ef79800;
      goto LAB_0c0cb7ae;
    }
    *(undefined1 *)(param_1 + 0xde0) = 0;
    uVar9 = func_0x0c0eec04(*(undefined4 *)(*(int *)(param_1 + 0xeb0) + 0x290),
                            *(undefined4 *)(*(int *)(param_1 + 0xeb0) + 0x294),1000000000,0);
    uVar34 = func_0x0c0eec04(uVar44,uVar7,1000000000,0,uVar34,uVar16,uVar9);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a5758,iVar46,0x200a4ac2,uVar34,uVar9,uVar10,uVar6);
    uVar16 = *(uint *)(*(int *)(param_1 + 0xeb0) + 0x290);
    iVar11 = *(int *)(*(int *)(param_1 + 0xeb0) + 0x294);
    if (uVar16 != 0 || iVar11 != 0) {
      uVar22 = (param_4 - iVar11) - (uint)(param_3 < uVar16);
      if (uVar22 <= uVar7 && (uint)(uVar44 <= param_3 - uVar16) <= uVar22 - uVar7) {
        uVar44 = param_3 - uVar16;
        uVar7 = uVar22;
      }
    }
    uVar34 = func_0x0c0eec04(param_3,param_4,1000000000,0);
    uVar9 = func_0x0c0eec04(uVar44,uVar7,1000000000,0);
    uVar45 = 0x200a4ac2;
    uVar6 = uVar34;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a577b,iVar46,0x200a4ac2,uVar34,uVar9);
    uVar16 = *(uint *)(param_1 + 0x50);
    uVar22 = uVar7 + *(int *)(param_1 + 0x54) + (uint)CARRY4(uVar44,uVar16);
    if (param_4 < uVar22 || uVar22 - param_4 < (uint)(param_3 <= uVar44 + uVar16)) {
      uVar6 = func_0x0c0eec04(uVar16,*(int *)(param_1 + 0x54),1000000000,0);
      uVar45 = 0x200a4ac2;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a5798,iVar46,0x200a4ac2,uVar6,uVar9);
      uVar7 = *(uint *)(param_1 + 0x50);
      uVar16 = *(uint *)(param_1 + 0x54);
      if (uVar16 < param_4 || param_4 - uVar16 < (uint)(uVar7 <= param_3)) {
        uVar44 = param_3 - uVar7;
        uVar7 = (param_4 - uVar16) - (uint)(param_3 < uVar7);
      }
      else {
        uVar44 = 0;
        uVar45 = 0x200a4ac2;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a57ae,iVar46,0x200a4ac2,uVar6,uVar9);
        uVar7 = 0;
      }
    }
    uVar16 = param_3 - uVar44;
    iVar11 = (param_4 - uVar7) - (uint)(param_3 < uVar44);
    *(uint *)(param_1 + 0x988) = uVar16;
    *(int *)(param_1 + 0x98c) = iVar11;
    uVar41 = func_0x0c0eec04(uVar44,uVar7,1000000000,0);
    if (*(char *)(param_1 + 0xde1) == '\x01') {
      iVar8 = *(int *)(param_1 + 0xe8c);
      uVar22 = (uint)*(ushort *)(iVar8 + 300);
      if (uVar22 < 2) {
        uVar6 = 0x200a4ac2;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a5808,iVar46,0x200a4ac2,uVar22,1);
        uVar17 = 10;
        iVar8 = 0;
        func_0x0c0eec04(param_3,param_4);
        uVar13 = (uint)((ulonglong)uVar17 * 0xf8475800);
        uVar26 = iVar8 * -0x7b8a800 + uVar17 * 0xd + (int)((ulonglong)uVar17 * 0xf8475800 >> 0x20);
        if (uVar26 < uVar7 || uVar7 - uVar26 < (uint)(uVar13 <= uVar44)) {
          uVar44 = 7;
          iVar32 = 0;
          func_0x0c0eec04(uVar17,iVar8);
          lVar42 = (ulonglong)(uVar44 + 1) * 0xf8475800;
          uVar7 = (uint)lVar42;
          uVar17 = uVar16 - uVar7;
          iVar8 = (iVar11 - ((iVar32 + (uint)(0xfffffffe < uVar44)) * -0x7b8a800 +
                             (uVar44 + 1) * 0xd + (int)((ulonglong)lVar42 >> 0x20))) -
                  (uint)(uVar16 < uVar7);
        }
        else {
          uVar17 = param_3 - uVar13;
          iVar8 = (param_4 - uVar26) - (uint)(param_3 < uVar13);
        }
        uVar44 = 0xf8475800;
        iVar32 = 0xd;
        func_0x0c0eec04(uVar17,iVar8);
        uVar7 = 0xf8475800;
        iVar21 = 0xd;
        func_0x0c0eec04(uVar16,iVar11);
        uVar13 = uVar16 - uVar7;
        *(uint *)(param_1 + 0xe90) = uVar16;
        iVar21 = (iVar11 - iVar21) - (uint)(uVar16 < uVar7);
        *(uint *)(param_1 + 0xe98) = uVar17 - uVar44;
        *(uint *)(param_1 + 0xe9c) = (iVar8 - iVar32) - (uint)(uVar17 < uVar44);
        uVar7 = (uVar44 - uVar17) + uVar13;
        uVar16 = iVar21 + ((iVar32 - iVar8) - (uint)(uVar44 < uVar17)) +
                          (uint)CARRY4(uVar44 - uVar17,uVar13);
        *(uint *)(param_1 + 0x988) = uVar13;
        *(int *)(param_1 + 0xe94) = iVar11;
        *(int *)(param_1 + 0x98c) = iVar21;
        uVar43 = func_0x0c0eec04(uVar7,uVar16,0xf8475800,0xd);
        uVar44 = (uint)((ulonglong)uVar43 >> 0x20);
        *(undefined8 *)(param_1 + 0xea0) = uVar43;
        if (0x23b < uVar16 && (uint)(uVar7 < 0xc36d1800) <= 0x23c - uVar16) {
          uVar6 = 0x200a4ac2;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a57f3,iVar46,0x200a4ac2,uVar22,uVar43);
          uVar7 = 10;
          iVar11 = 0;
          func_0x0c0eec04(*(undefined4 *)(param_1 + 0xea0),*(undefined4 *)(param_1 + 0xea4));
          uVar10 = uVar7 + 0x1e;
          iVar11 = iVar11 + (uint)(0xffffffe1 < uVar7);
          *(uint *)(param_1 + 0xea0) = uVar10;
          *(int *)(param_1 + 0xea4) = iVar11;
          uVar7 = (uint)((ulonglong)uVar10 * 0xf8475800);
          *(uint *)(param_1 + 0xe98) = uVar13 - uVar7;
          *(uint *)(param_1 + 0xe9c) =
               (iVar21 - (iVar11 * -0x7b8a800 + uVar10 * 0xd +
                         (int)((ulonglong)uVar10 * 0xf8475800 >> 0x20))) - (uint)(uVar13 < uVar7);
          uVar10 = uVar44;
        }
      }
      else {
        if (*(char *)(param_1 + 0xde5) == '\0') goto LAB_0c0cb922;
        if (0x2b9 < uVar7 && (uint)(uVar44 < 0x7def3001) <= 0x2ba - uVar7) {
          uVar44 = 0x7def3000;
          uVar7 = 0x2ba;
        }
        uVar9 = *(undefined4 *)(iVar8 + 0x140);
        uVar45 = *(undefined4 *)(iVar8 + 0x144);
        uVar6 = func_0x0c0eec04(uVar44,uVar7,1000000000,0);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a5826,iVar46,0x200a4ac2,uVar34,uVar6,uVar10,uVar9,uVar45);
        uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0xe8c) + 300);
        uVar16 = uVar10;
        if (299 < uVar10) {
          uVar16 = 300;
        }
        iVar11 = uVar16 - 1;
        uVar22 = (uint)*(byte *)(*(int *)(param_1 + 0xe8c) + iVar11);
        fVar40 = (float)(longlong)(int)(uVar22 + 3);
        fVar39 = (float)(longlong)(int)uVar22 * 1.1;
        if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
          uVar17 = (uint)(0.0 < fVar40) * (int)fVar40;
        }
        else {
          uVar17 = (uint)(0.0 < fVar39) * (int)fVar39;
        }
        puStack_90 = (uint *)(uVar17 & 0xff);
        uVar17 = func_0x0c0eec04(uVar44,uVar7,0xf8475800,0xd);
        uVar17 = uVar17 & 0x7fff;
        uVar13 = uVar17 * 2;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a5854,iVar46,0x200a4ac2,uVar22,puStack_90,uVar13,uVar10,
                        uVar45);
        if (uVar13 < uVar16) {
          uVar26 = uVar16 + uVar17 * -2;
          uVar22 = uVar26;
        }
        else {
          uVar26 = 0;
          uVar22 = uVar26;
        }
        for (; ((int)uVar26 < (int)uVar16 && (*(char *)(*(int *)(param_1 + 0xe8c) + uVar26) == '\0')
               ); uVar26 = uVar26 + 1) {
        }
        uStack_88 = 0;
        for (uVar10 = uVar22; (int)uVar10 < (int)uVar16; uVar10 = uVar10 + 1) {
          if (*(char *)(*(int *)(param_1 + 0xe8c) + uVar10) != '\0') {
            uStack_88 = uStack_88 + 1;
          }
        }
        uVar19 = (uint)(9 < (int)uStack_88);
        uVar31 = uVar26;
        uVar10 = uStack_88;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a588a,iVar46,0x200a4ac2,uVar22,uVar26,uStack_88,uVar19,
                        uVar45);
        iVar8 = *(int *)(param_1 + 0xe8c);
        if (*(ushort *)(iVar8 + 300) < 300) {
          if ((int)uStack_88 < 10) {
            uVar22 = 1;
          }
          else {
            uVar25 = 0xffffffff;
            bVar23 = 1;
            for (uVar14 = uVar26; (int)uVar14 < iVar11; uVar14 = uVar14 + 1) {
              if (bVar23 < *(byte *)(iVar8 + uVar14)) {
                uVar25 = uVar14;
                bVar23 = *(byte *)(iVar8 + uVar14);
              }
            }
            if ((int)uVar25 < 0) {
              func_0x0c0eeacc(4,0x200a4ac2,0x200a58d3,iVar46,0x200a4ac2,uVar22,uVar31,uVar10,uVar19)
              ;
            }
            else if (uVar26 == uVar25) {
              func_0x0c0eeacc(4,0x200a4ac2,0x200a58ed,iVar46,0x200a4ac2,uVar26,uVar31,uVar10,uVar19)
              ;
            }
            else {
              iVar32 = (uVar13 + uVar25) - uVar16;
              uVar22 = iVar32 / 2;
              if ((uint)(iVar32 - (iVar32 >> 0x1f)) < 0x16) {
                uVar31 = (uint)*(byte *)(iVar8 + uVar25);
                uVar10 = uVar22;
                func_0x0c0eeacc(4,0x200a4ac2,0x200a590f,iVar46,0x200a4ac2,uVar25,uVar31,uVar22,
                                uVar19);
                if (3 < iVar32) goto LAB_0c0cc59a;
              }
              else {
                func_0x0c0eeacc(4,0x200a4ac2,0x200a5937,iVar46,0x200a4ac2,uVar25,uVar22,uVar10,
                                uVar19);
              }
            }
            for (uVar25 = uVar26;
                ((int)uVar25 < iVar11 &&
                ((uVar10 = (uint)*(byte *)(*(int *)(param_1 + 0xe8c) + uVar25), uVar10 == 0 ||
                 (puStack_90 < uVar10)))); uVar25 = uVar25 + 1) {
            }
            uVar31 = (uint)*(ushort *)(*(int *)(param_1 + 0xe8c) + 300);
            uVar22 = (int)((uVar13 + uVar25) - uVar16) / 2;
            uVar10 = (uint)puStack_90;
            func_0x0c0eeacc(4,0x200a4ac2,0x200a595a,iVar46,0x200a4ac2,uVar22,uVar31,puStack_90,
                            uVar19);
            if (uVar22 < 0x10) {
              if (uVar26 == uVar25) {
LAB_0c0cc61e:
                if ((int)(uVar16 + uVar17 * -2) < (int)uVar26) {
                  func_0x0c0eeacc(4,0x200a4ac2,0x200a5983,iVar46,0x200a4ac2,uVar26,uVar31,uVar10,
                                  uVar19);
                  goto LAB_0c0cc636;
                }
              }
              if (1 < (int)uVar22) goto LAB_0c0cc59a;
            }
            else if (uVar26 == uVar25) {
              uVar22 = 0;
              goto LAB_0c0cc61e;
            }
LAB_0c0cc636:
            iVar8 = *(int *)(param_1 + 0xe8c);
            puStack_90 = (uint *)(uint)*(byte *)(iVar8 + uVar26);
            for (uVar10 = uVar26;
                ((int)uVar10 < iVar11 &&
                ((*(byte *)(iVar8 + uVar10) == 0 || (puStack_90 < (uint)*(byte *)(iVar8 + uVar10))))
                ); uVar10 = uVar10 + 1) {
            }
            if (uVar26 == uVar10) {
              uVar22 = 3;
            }
            else {
              uVar22 = (uVar10 + uVar13) - uVar16;
            }
            uVar31 = (uint)*(ushort *)(iVar8 + 300);
            if (uVar26 != uVar10) {
              uVar22 = (int)uVar22 / 2;
            }
            uVar10 = (uint)puStack_90;
            func_0x0c0eeacc(4,0x200a4ac2,0x200a59a1,iVar46,0x200a4ac2,uVar22,uVar31,puStack_90);
          }
          if ((int)uVar22 < 2) {
            uVar22 = 2;
          }
        }
        else {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a58b9,iVar46,0x200a4ac2,*(ushort *)(iVar8 + 300),uVar31,
                          uVar10,uVar19);
          uVar22 = 2;
        }
LAB_0c0cc59a:
        if ((int)uStack_88 < 10) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a59ca,iVar46,0x200a4ac2,
                          *(undefined2 *)(*(int *)(param_1 + 0xe8c) + 300),uVar31,uVar10,uVar19);
        }
        else {
          for (iVar8 = 0;
              (iVar8 < iVar11 &&
              ((uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0xe8c) + iVar8), puStack_90 < uVar17 ||
               (uVar17 == 0)))); iVar8 = iVar8 + 1) {
          }
          iVar8 = (uVar13 - uVar16) + iVar8;
          if ((-1 < iVar8) && (uVar16 = iVar8 + 2 >> 1, (int)uVar16 <= (int)uVar22)) {
            uVar22 = uVar16;
          }
        }
        if (0x13 < (int)uVar22) {
          uVar22 = uVar22 - 0x13;
        }
        uVar16 = (uint)((ulonglong)uVar22 * 0xf8475800);
        uVar17 = ((int)uVar22 >> 0x1f) * -0x7b8a800 + uVar22 * 0xd +
                 (int)((ulonglong)uVar22 * 0xf8475800 >> 0x20);
        uVar6 = 0x200a4ac2;
        if (uVar7 <= uVar17 && (uint)(uVar16 <= uVar44) <= uVar7 - uVar17) {
          uVar17 = uVar7;
          uVar16 = uVar44;
        }
        func_0x0c0eeacc(4,0x200a4ac2,0x200a59e1,iVar46,0x200a4ac2,uVar22,
                        *(undefined2 *)(*(int *)(param_1 + 0xe8c) + 300),uVar10,uVar19);
        lVar42 = func_0x0c0eec04(*(undefined4 *)(*(int *)(param_1 + 0xe8c) + 0x140),
                                 *(undefined4 *)(*(int *)(param_1 + 0xe8c) + 0x144),0x3c,0);
        uVar26 = (uint)(lVar42 * 60000000000);
        uVar13 = (uint)((ulonglong)(lVar42 * 60000000000) >> 0x20);
        if (uVar13 < uVar7 || uVar7 - uVar13 < (uint)(uVar26 <= uVar44)) {
          uVar13 = 7;
          iVar11 = 0;
          func_0x0c0eec04();
          lVar42 = (ulonglong)(uVar13 + 1) * 0xf8475800;
          uVar26 = (uint)lVar42;
          uVar19 = param_3 - uVar26;
          uVar31 = uVar19 - uVar44;
          iVar11 = (((param_4 -
                     ((iVar11 + (uint)(0xfffffffe < uVar13)) * -0x7b8a800 + (uVar13 + 1) * 0xd +
                     (int)((ulonglong)lVar42 >> 0x20))) - (uint)(param_3 < uVar26)) - uVar7) -
                   (uint)(uVar19 < uVar44);
        }
        else {
          uVar31 = param_3 - uVar26;
          iVar11 = (param_4 - uVar13) - (uint)(param_3 < uVar26);
        }
        uVar13 = 0xf8475800;
        iVar8 = 0xd;
        func_0x0c0eec04(uVar31,iVar11);
        uVar26 = param_3 - uVar44;
        iVar32 = (param_4 - uVar7) - (uint)(param_3 < uVar44);
        uVar7 = uVar16 + uVar26;
        iVar24 = uVar17 + iVar32 + (uint)CARRY4(uVar16,uVar26);
        uVar44 = 0xf8475800;
        iVar21 = 0xd;
        func_0x0c0eec04(uVar7,iVar24);
        uVar16 = uVar7 - uVar44;
        iVar21 = (iVar24 - iVar21) - (uint)(uVar7 < uVar44);
        *(uint *)(param_1 + 0x988) = uVar16;
        *(uint *)(param_1 + 0xe98) = uVar31 - uVar13;
        *(uint *)(param_1 + 0xe9c) = (iVar11 - iVar8) - (uint)(uVar31 < uVar13);
        *(int *)(param_1 + 0x98c) = iVar21;
        *(int *)(param_1 + 0xe94) = iVar32;
        *(uint *)(param_1 + 0xe90) = uVar26;
        uVar7 = (uVar13 - uVar31) + uVar16;
        uVar17 = iVar21 + ((iVar8 - iVar11) - (uint)(uVar13 < uVar31)) +
                          (uint)CARRY4(uVar13 - uVar31,uVar16);
        uVar43 = func_0x0c0eec04(uVar7,uVar17,0xf8475800,0xd);
        uVar44 = (uint)((ulonglong)uVar43 >> 0x20);
        *(undefined8 *)(param_1 + 0xea0) = uVar43;
        if (0x23b < uVar17 && (uint)(uVar7 < 0xc36d1800) <= 0x23c - uVar17) {
          uVar6 = 0x200a4ac2;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a57f3,iVar46,0x200a4ac2,uVar22,uVar43);
          uVar7 = 10;
          iVar11 = 0;
          func_0x0c0eec04(*(undefined4 *)(param_1 + 0xea0),*(undefined4 *)(param_1 + 0xea4));
          uVar10 = uVar7 + 0x1e;
          iVar11 = iVar11 + (uint)(0xffffffe1 < uVar7);
          *(uint *)(param_1 + 0xea0) = uVar10;
          *(int *)(param_1 + 0xea4) = iVar11;
          uVar7 = (uint)((ulonglong)uVar10 * 0xf8475800);
          *(uint *)(param_1 + 0xe98) = uVar16 - uVar7;
          *(uint *)(param_1 + 0xe9c) =
               (iVar21 - (iVar11 * -0x7b8a800 + uVar10 * 0xd +
                         (int)((ulonglong)uVar10 * 0xf8475800 >> 0x20))) - (uint)(uVar16 < uVar7);
          uVar10 = uVar44;
        }
      }
      uVar9 = *(undefined4 *)(param_1 + 0xea0);
      uVar45 = *(undefined4 *)(param_1 + 0xea4);
      uVar34 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                               1000000000,0);
      uVar7 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0xe98),*(undefined4 *)(param_1 + 0xe9c),
                              1000000000,0,uVar6,uVar22,uVar34,uVar10,uVar9,uVar45);
LAB_0c0cc272:
      uVar44 = 0x200a4ac2;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a4b11,iVar46,0x200a4ac2,uVar7);
    }
    else {
      if (*(char *)(param_1 + 0xde5) != '\0') {
        if (0x28 < uVar7 && (uint)(uVar44 < 0xe8d60801) <= 0x29 - uVar7) {
          uVar44 = 0xe8d60800;
          uVar7 = 0x29;
        }
        uVar6 = func_0x0c0eec04(uVar44,uVar7,1000000000,0,uVar45,uVar6,(int)uVar41);
        uVar34 = 0x200a4ac2;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a57c5,iVar46,0x200a4ac2,uVar6);
        uVar13 = uVar16 + 0x7b8a800;
        iVar24 = (iVar11 + -0xd) - (uint)(uVar16 < 0xf8475800);
        uVar22 = 0xf8475800;
        iVar8 = 0xd;
        func_0x0c0eec04(uVar13,iVar24);
        uVar17 = uVar16 + uVar44;
        iVar21 = iVar11 + uVar7 + CARRY4(uVar16,uVar44);
        uVar44 = 0xf8475800;
        iVar32 = 0xd;
        func_0x0c0eec04(uVar17,iVar21);
        uVar7 = uVar17 - uVar44;
        iVar32 = (iVar21 - iVar32) - (uint)(uVar17 < uVar44);
        *(uint *)(param_1 + 0x988) = uVar7;
        *(uint *)(param_1 + 0xe98) = uVar13 - uVar22;
        *(uint *)(param_1 + 0xe9c) = (iVar24 - iVar8) - (uint)(uVar13 < uVar22);
        *(int *)(param_1 + 0x98c) = iVar32;
        *(uint *)(param_1 + 0xe90) = uVar16;
        *(int *)(param_1 + 0xe94) = iVar11;
        uVar16 = (uVar22 - uVar13) + uVar7;
        uVar22 = iVar32 + ((iVar8 - iVar24) - (uint)(uVar22 < uVar13)) +
                          (uint)CARRY4(uVar22 - uVar13,uVar7);
        uVar43 = func_0x0c0eec04(uVar16,uVar22,0xf8475800,0xd);
        uVar44 = (uint)((ulonglong)uVar43 >> 0x20);
        *(undefined8 *)(param_1 + 0xea0) = uVar43;
        if (0x23b < uVar22 && (uint)(uVar16 < 0xc36d1800) <= 0x23c - uVar22) {
          uVar34 = 0x200a4ac2;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a57f3,iVar46,0x200a4ac2,uVar6,uVar43);
          uVar10 = 10;
          iVar11 = 0;
          func_0x0c0eec04(*(undefined4 *)(param_1 + 0xea0),*(undefined4 *)(param_1 + 0xea4));
          uVar16 = uVar10 + 0x1e;
          iVar11 = iVar11 + (uint)(0xffffffe1 < uVar10);
          *(uint *)(param_1 + 0xea0) = uVar16;
          *(int *)(param_1 + 0xea4) = iVar11;
          uVar10 = (uint)((ulonglong)uVar16 * 0xf8475800);
          *(uint *)(param_1 + 0xe98) = uVar7 - uVar10;
          *(uint *)(param_1 + 0xe9c) =
               (iVar32 - (iVar11 * -0x7b8a800 + uVar16 * 0xd +
                         (int)((ulonglong)uVar16 * 0xf8475800 >> 0x20))) - (uint)(uVar7 < uVar10);
          uVar10 = uVar44;
        }
        uVar45 = *(undefined4 *)(param_1 + 0xea0);
        uVar18 = *(undefined4 *)(param_1 + 0xea4);
        uVar9 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                                1000000000,0);
        uVar7 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0xe98),*(undefined4 *)(param_1 + 0xe9c),
                                1000000000,0,uVar34,uVar6,uVar9,uVar10,uVar45,uVar18);
        goto LAB_0c0cc272;
      }
LAB_0c0cb922:
      FUN_0c0c7384(param_1,(int)((ulonglong)uVar41 >> 0x20),param_3,param_4,uVar44,uVar7);
    }
    uVar10 = 1;
    *(int *)(param_1 + 0x9c8) = *(int *)(param_1 + 0x9c8) + (int)uVar41;
    *(undefined1 *)(param_1 + 0xd) = 1;
    *(uint *)(param_1 + 0x980) = param_3;
    *(uint *)(param_1 + 0x984) = param_4;
    FUN_0c0c923c(param_1);
    uVar16 = (uint)*(byte *)(param_1 + 0xf);
    if (uVar16 == 0) {
      uVar10 = (uint)*(byte *)(param_1 + 0x13);
    }
    uVar41 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                             0xf8475800,0xd);
    uVar17 = (uint)((ulonglong)uVar41 >> 0x20);
    uVar22 = (uint)uVar41;
    if (uVar10 == 0) {
      if (((*(char *)(param_1 + 0xe) == '\0') && (*(char *)(param_1 + 0x10) == '\0')) &&
         (*(int *)(param_1 + 0x28) != 0)) {
        uVar16 = *(uint *)(param_1 + 0x998);
        uVar13 = *(uint *)(param_1 + 0x99c);
        if (uVar16 != 0 || uVar13 != 0) {
          uVar41 = func_0x0c0eec04(param_3,param_4,0xf8475800,0xd);
          uVar6 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar46 = FUN_0c0c926c(param_1,uVar6,(int)uVar41,uVar6);
          if (iVar46 == 0) {
            if (((*(char *)(param_1 + 0x12) != '\0') &&
                (uVar13 <= uVar17 && (uint)(uVar22 <= uVar16) <= uVar13 - uVar17)) &&
               (uVar17 - uVar13 != (uint)(uVar22 < uVar16) ||
                (uVar17 - uVar13) - (uint)(uVar22 < uVar16) < (uint)(0x3c < uVar22 - uVar16))) {
              uVar7 = uVar22 * 0x3c;
              uVar44 = 0x200a4ac2;
              func_0x0c0eeacc(2,0x200a4ac2,0x200a5a67,(int)cRam2ce47c6a,0x200a4ac2,uVar7,
                              uVar16 * 0x3c);
              *(undefined1 *)(param_1 + 0x10) = 1;
              FUN_0c0c9dc8(param_1,0);
              *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 0;
              *(undefined1 *)(param_1 + 0x11) = 1;
            }
          }
          else {
            func_0x0c0eeacc(2,0x200a4ac2,0x200a5a52,(int)cRam2ce47c6a,0x200a4ac2);
            uVar44 = uVar10;
            FUN_0c0c9f3c(param_1,extraout_r1_06,(int)uVar41,uVar6,0);
            *(undefined1 *)(param_1 + 0x11) = 2;
          }
        }
      }
    }
    else {
      uVar13 = *(uint *)(param_1 + 0x998);
      uVar26 = *(uint *)(param_1 + 0x99c);
      if (((uVar13 != 0 || uVar26 != 0) &&
          (uVar26 <= uVar17 && (uint)(uVar22 <= uVar13) <= uVar26 - uVar17)) &&
         (uVar17 - uVar26 != (uint)(uVar22 < uVar13) ||
          (uVar17 - uVar26) - (uint)(uVar22 < uVar13) < (uint)(0x3c < uVar22 - uVar13))) {
        iVar46 = (int)cRam2ce47c6a;
        if (*(char *)(*(int *)(param_1 + 0x14) + 0x4f0) == '\0') {
LAB_0c0cc934:
          uVar44 = 0x200a4ac2;
          func_0x0c0eeacc(2,0x200a4ac2,0x200a5a3c,iVar46,0x200a4ac2);
        }
        else {
          if (*(char *)(param_1 + 0x12) == '\0') {
            uVar44 = 0x200a4ac2;
            func_0x0c0eeacc(2,0x200a4ac2,0x200a59fe,iVar46,0x200a4ac2,uVar16,
                            *(undefined1 *)(param_1 + 0x13));
            uVar7 = uVar16;
            goto LAB_0c0cb9d0;
          }
          if (*(int *)(param_1 + 0x28) == 0) goto LAB_0c0cc934;
          uVar44 = 0x200a4ac2;
          func_0x0c0eeacc(2,0x200a4ac2,0x200a5a22,iVar46,0x200a4ac2,uVar16,
                          *(undefined1 *)(param_1 + 0x13));
          FUN_0c0c9dc8(param_1,0);
          *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 0;
          uVar7 = uVar16;
        }
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
      }
    }
LAB_0c0cb9d0:
    pcVar20 = *(code **)(param_1 + 0x1c);
    if (pcVar20 != (code *)0x0) {
      lVar42 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                               0xf8475800,0xd);
      (*pcVar20)((int)(lVar42 * 0x3c),(int)((ulonglong)(lVar42 * 0x3c) >> 0x20));
    }
    lVar42 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                             0xf8475800,0xd,uVar44,uVar7,0,0);
    FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),0x14,1,(int)((ulonglong)(lVar42 * 60000) >> 0x20),
                 lVar42 * 60000);
    if (uVar10 != 0) {
      *(undefined1 *)(param_1 + 0xf) = 0;
      *(undefined1 *)(param_1 + 0x13) = 0;
      FUN_0c0c79b4(param_1,0);
    }
    if (*(byte *)(param_1 + 0xde5) - 1 < 2) {
      *(undefined4 *)(param_1 + 0x9e0) = 0x185c5000;
      *(undefined4 *)(param_1 + 0x9e4) = 0x1a3;
    }
  }
  else {
    FUN_0c0c91e4(uVar7,uVar44,param_3,param_4,uVar15);
  }
LAB_0c0cb116:
  if ((((*(char *)(param_1 + 0x97e) == '\x01') && (uVar15 == 2)) &&
      (*(char *)(param_1 + 0xe) == '\0')) &&
     ((*(char *)(param_1 + 0x10) == '\0' && (*(int *)(param_1 + 0x28) != 0)))) {
    uVar41 = func_0x0c0eec04(param_3,param_4,0xf8475800,0xd);
    uVar6 = (undefined4)((ulonglong)uVar41 >> 0x20);
    iVar46 = FUN_0c0c926c(param_1,uVar6,(int)uVar41,uVar6);
    if (iVar46 != 0) {
      func_0x0c0eeacc(2,0x200a4ac2,0x200a5a89,(int)cRam2ce47c6a,0x200a4ac2);
      FUN_0c0c9f3c(param_1,extraout_r1_02,(int)uVar41,uVar6,0);
      *(byte *)(param_1 + 0x11) = param_5;
    }
  }
  if (*(char *)(param_1 + 0x97e) == '\x01') {
    if (uVar15 - 2 < 2) {
      if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
        (**(code **)(param_1 + 0x2c))(2);
        iVar46 = (int)cRam2ce47c6a;
        func_0x0c0eeacc(2,0x200a4ac2,0x200a5aa2,iVar46,0x200a4ac2);
        if (uVar15 == 3) {
          (**(code **)(param_1 + 0x2c))(1);
          func_0x0c0eeacc(2,0x200a4ac2,0x200a5ab3,iVar46,0x200a4ac2);
        }
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        uVar44 = (uint)*(byte *)(*(int *)(param_1 + 0xe8c) + 0x138);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a5ac5,(int)cRam2ce47c6c,0x200a4ac2,uVar44);
        FUN_0c0d2b28(*(undefined4 *)(param_1 + 0x14));
        (**(code **)(param_1 + 0x24))(3);
        if (*(int *)(param_1 + 0xe88) == 0) {
          func_0x0c0eeacc(2,0x200a4ac2,0x200a5af0,(int)cRam2ce47c6a,0x200a4ac2,uVar44);
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0xe88) + 0xf14) = 0;
          func_0x0c0eea04(*(int *)(param_1 + 0xe88) + 0xd30,0,0xc);
          func_0x0c0eea04(*(int *)(param_1 + 0xe88) + 0xd40,0,0x30);
          *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0xf2a) = 0;
        }
        *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x138) = 3;
      }
      if (((*(char *)(param_1 + 0xde1) == '\x01') &&
          (iVar46 = *(int *)(param_1 + 0xe8c), 2 < *(byte *)(iVar46 + 0x138))) &&
         (*(int *)(iVar46 + 0x130) == 0 && *(int *)(iVar46 + 0x134) == 0)) {
        uVar41 = func_0x0c0eec04(param_3,param_4,1000000000,0);
        *(undefined8 *)(iVar46 + 0x130) = uVar41;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a5b13,(int)cRam2ce47c6c,0x200a4ac2,(int)uVar41);
      }
      iVar46 = *(int *)(param_1 + 0xeb8);
      if (iVar46 != 0) {
        uVar7 = (uint)*(byte *)(iVar46 + 0xa8);
        *(undefined2 *)(iVar46 + 0x152) = 0;
        uVar44 = uVar7;
        if (9 < uVar7) {
          uVar44 = 10;
        }
        uVar16 = param_4;
        uVar10 = param_3;
        if (param_4 < 0x15e && (uint)(0x3ef797ff < param_3) <= param_4 - 0x15d) {
          uVar10 = 0x3ef79800;
          uVar16 = 0x15d;
        }
        uVar22 = (uVar16 + (0x3ef797ff < uVar10)) - 0x15e;
        uVar16 = 0;
        iVar8 = iVar46 + uVar44 * 8;
        for (iVar11 = iVar46; iVar8 != iVar11; iVar11 = iVar11 + 8) {
          uVar31 = *(uint *)(iVar11 + 0x58);
          uVar26 = *(uint *)(iVar11 + 0x5c);
          uVar13 = uVar26;
          uVar17 = uVar31;
          if (uVar31 == 0 && uVar26 == 0) {
            uVar13 = *(uint *)(iVar11 + 0xc);
            uVar17 = *(uint *)(iVar11 + 8);
          }
          if (uVar22 < uVar13 || uVar13 - uVar22 < (uint)(uVar10 + 0xc1086800 <= uVar17)) {
            iVar32 = iVar46 + uVar16 * 8;
            *(undefined8 *)(iVar32 + 8) = *(undefined8 *)(iVar11 + 8);
            *(uint *)(iVar32 + 0x58) = uVar31;
            *(uint *)(iVar32 + 0x5c) = uVar26;
            uVar16 = uVar16 + 1 & 0xff;
          }
        }
        if (uVar44 != uVar16) {
          if (uVar7 < 10) {
            uVar6 = *(undefined4 *)(iVar8 + 0xc);
            iVar11 = iVar46 + uVar16 * 8;
            *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar8 + 8);
            *(undefined4 *)(iVar11 + 0xc) = uVar6;
            uVar6 = *(undefined4 *)(iVar8 + 0x5c);
            *(undefined4 *)(iVar11 + 0x58) = *(undefined4 *)(iVar8 + 0x58);
            *(undefined4 *)(iVar11 + 0x5c) = uVar6;
          }
          uVar7 = (uVar7 < 10) + uVar16 & 0xff;
          puVar12 = (undefined4 *)(iVar46 + uVar7 * 8);
          for (; (uVar7 <= uVar44 && (uVar7 != 10)); uVar7 = uVar7 + 1 & 0xff) {
            puVar12[2] = 0;
            puVar12[3] = 0;
            puVar12[0x16] = 0;
            puVar12[0x17] = 0;
            puVar12 = puVar12 + 2;
          }
          func_0x0c0eeacc(4,0x200a4ac2,0x200a5b37,(int)cRam2ce47c6c,0x200a4ac2,uVar44 - uVar16,
                          uVar44,uVar16);
          *(char *)(iVar46 + 0xa8) = (char)uVar16;
        }
      }
    }
  }
  else if (((*(char *)(param_1 + 0x97e) == '\x02') && (uVar15 == 3)) &&
          (*(code **)(param_1 + 0x2c) != (code *)0x0)) {
    (**(code **)(param_1 + 0x2c))(1);
    func_0x0c0eeacc(2,0x200a4ac2,0x200a5ab3,(int)cRam2ce47c6a,0x200a4ac2);
  }
  *(undefined2 *)(param_1 + 0xaa8) = 0;
  *(byte *)(param_1 + 0x97e) = param_5;
  if (uVar15 == 4) {
    *(uint *)(param_1 + 0x980) = param_3 - *(uint *)(param_1 + 0x9b8);
    *(uint *)(param_1 + 0x984) =
         (param_4 - *(int *)(param_1 + 0x9bc)) - (uint)(param_3 < *(uint *)(param_1 + 0x9b8));
  }
  else {
    *(uint *)(param_1 + 0x980) = param_3;
    *(uint *)(param_1 + 0x984) = param_4;
  }
code_r0x0c0c6d90:
  cRam200ef488 = *(undefined1 *)(param_1 + 0x97e);
  uRam201406e8 = *(undefined4 *)(param_1 + 0x990);
  iRam201406ec = *(undefined4 *)(param_1 + 0x994);
  iRam201406e0 = *(undefined4 *)(param_1 + 0x988);
  iRam201406e4 = *(undefined4 *)(param_1 + 0x98c);
  cRam201406dc = 1;
  return;
}


