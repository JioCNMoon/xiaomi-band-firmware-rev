//  @ 0xc4089b8  (thumb)

void FUN_0c4089b8(int param_1,undefined4 param_2,uint param_3,uint param_4,byte param_5)

{
  undefined2 *puVar1;
  uint *puVar2;
  char cVar3;
  ushort uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  code *pcVar17;
  uint uVar18;
  undefined1 *puVar19;
  ushort *puVar20;
  uint uVar21;
  undefined1 *puVar22;
  float *pfVar23;
  uint uVar24;
  bool bVar25;
  byte bVar26;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  longlong lVar33;
  undefined8 uVar34;
  uint uVar35;
  undefined4 uVar36;
  int iVar37;
  uint *puStack_88;
  uint uStack_84;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  float afStack_50 [2];
  undefined1 auStack_48 [16];
  float afStack_38 [3];
  
  uVar8 = (uint)param_5;
  if (*(byte *)(param_1 + 0x95e) == uVar8) {
    return;
  }
  if (uVar8 == 1) {
    func_0x0c46b3a0();
    FUN_0c406bdc(param_1,1);
    if (*(char *)(param_1 + 0x95e) == '\x03') {
      *(byte *)(param_1 + 0xd80) = param_5;
      uVar35 = 0;
      iVar37 = 0;
      uVar9 = extraout_r1;
    }
    else {
      if (*(char *)(param_1 + 0x95e) != '\x04') {
        *(undefined4 *)(param_1 + 0x994) = 0;
        *(undefined4 *)(param_1 + 0x99c) = 0;
        if (*(code **)(param_1 + 0x24) != (code *)0x0) {
          (**(code **)(param_1 + 0x24))(3);
          func_0x0c18b3e0(2,0x2c75e582,0x2c75eaff,0x49,0x2c75e582);
        }
        func_0x0c40bd00(param_1);
        goto LAB_0c408a0c;
      }
      uVar35 = *(uint *)(param_1 + 0x960);
      iVar37 = *(int *)(param_1 + 0x964);
      if (uVar35 != 0 || iVar37 != 0) {
        bVar25 = param_3 < uVar35;
        uVar35 = param_3 - uVar35;
        iVar37 = (param_4 - iVar37) - (uint)bVar25;
      }
      uVar9 = 1;
      *(undefined1 *)(param_1 + 0xd80) = 1;
    }
    cyfVV(param_1,uVar9,param_3,param_4,uVar35,iVar37);
  }
  else if ((uVar8 == 3) && (uVar35 = *(byte *)(param_1 + 0x95e) - 1, uVar35 < 2)) {
    if (*(char *)(param_1 + 0xdcc) != '\0') {
      puStack_88 = (uint *)0x0;
      uVar35 = 0;
      uVar18 = uVar35;
      uVar10 = uVar35;
      uVar13 = uVar35;
      uVar15 = uVar35;
      uVar21 = uVar35;
      for (; uVar24 = uVar21, (int)uVar35 < *(int *)(*(int *)(param_1 + 0x70) + 4);
          uVar35 = uVar35 + 1) {
        fVar32 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x6c));
        uVar21 = (uint)fVar32;
        fVar32 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x70));
        uStack_84._0_1_ = (char)(int)fVar32;
        if ((char)uStack_84 < 2) {
          uVar16 = uVar10;
          if ((((uVar35 == *(int *)(*(int *)(param_1 + 0x70) + 4) - 1U) &&
               (uVar16 = *(uint *)(param_1 + 0x9a4), uVar24 == 2)) &&
              (*(char *)(param_1 + 0x9a1) == '\x02')) && ((int)uVar21 < 2)) {
            uVar16 = uVar10 + uVar16;
          }
        }
        else {
          uVar16 = uVar21;
          if (((puStack_88 == (uint *)0x2) && ((int)uVar15 < 2)) && (2 < (int)uVar18)) {
            uVar16 = uVar10 + uVar21;
          }
        }
        if ((int)uVar13 < (int)uVar16) {
          uVar13 = uVar16;
        }
        uVar18 = uVar15;
        uVar10 = uVar16;
        uVar15 = uVar21;
        uVar21 = (int)(char)uStack_84;
        puStack_88 = (uint *)uVar24;
      }
      if (*(char *)(param_1 + 0xdcc) != '\0') {
        if ((int)uVar13 < 800) {
          return;
        }
        uVar18 = (uint)*(byte *)(param_1 + 0xd74);
        if ((uVar18 != 0) && (uVar18 != 3)) {
          if (uVar13 < 0x4b0) {
            return;
          }
          if (1 < uVar18 - 1) {
            return;
          }
        }
      }
    }
    func_0x0c46b3a0(*(undefined1 *)(param_1 + 0x95e),uVar35,param_3,param_4,3);
    uVar13 = *(uint *)(param_1 + 0x980);
    uVar10 = *(uint *)(param_1 + 0x984);
    uVar35 = *(uint *)(param_1 + 0x9a8);
    uVar18 = *(uint *)(param_1 + 0x9ac);
    if ((uVar13 != 0 || uVar10 != 0) &&
       (uVar10 <= param_4 && (uint)(param_3 <= uVar13) <= uVar10 - param_4)) {
      uVar35 = param_3 - uVar13;
      uVar18 = (param_4 - uVar10) - (uint)(param_3 < uVar13);
    }
    func_0x0c4349c0(auStack_60,0,0x18);
    func_0x0c4349c0(auStack_48,0,0x18);
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uVar12 = 0x3e4ccccd;
    uVar9 = 0x3e99999a;
    puVar22 = auStack_60;
    lVar33 = (ulonglong)*(uint *)(param_1 + 0x978) * 0xf8475800;
    uVar10 = (uint)lVar33;
    uVar13 = *(uint *)(param_1 + 0x9bc);
    uStack_84 = (int)((ulonglong)lVar33 >> 0x20) +
                *(int *)(param_1 + 0x97c) * -0x7b8a800 + *(uint *)(param_1 + 0x978) * 0xd;
    bVar25 = (uint)(*(uint *)(param_1 + 0x9b8) <= uVar10) <= uStack_84 - uVar13;
    if (uStack_84 <= uVar13 && bVar25) {
      uVar10 = *(uint *)(param_1 + 0x9b8);
    }
    puVar19 = auStack_48;
    if (uStack_84 <= uVar13 && bVar25) {
      uStack_84 = uVar13;
    }
    iVar37 = param_1 + 10;
    puVar14 = (uint *)(param_1 + 0xa20);
    puStack_88 = (uint *)puVar19;
    do {
      puVar2 = puVar14 + -2;
      if (uStack_84 <= puVar14[-1] && (uint)(*puVar2 <= uVar10) <= uStack_84 - puVar14[-1]) {
        puVar6 = &uStack_6c;
        iVar11 = iVar37;
        do {
          puVar1 = (undefined2 *)(iVar11 + 0xa20);
          iVar11 = iVar11 + 0xc;
          *(undefined2 *)puVar6 = *puVar1;
          puVar6 = (undefined4 *)((int)puVar6 + 2);
        } while (iVar11 != iVar37 + 0x48);
        uVar9 = func_0x0c3fc3ec(0x3e99999a,0x3e4ccccd,uVar9,uVar12,&uStack_6c);
        if ((ushort)uStack_78 < *(ushort *)(iVar37 + 0xa20)) {
          uStack_78 = CONCAT22(uStack_78._2_2_,*(ushort *)(iVar37 + 0xa20));
        }
        uVar4 = *(ushort *)(iVar37 + 0xa38);
        *(undefined4 *)(puVar22 + 0x14) = uVar9;
        if ((uStack_74 & 0xffff) < (uint)uVar4) {
          uStack_74 = CONCAT22(uStack_74._2_2_,uVar4);
        }
        uStack_78 = CONCAT22(uStack_78._2_2_ + *(short *)(iVar37 + 0xa2c),(ushort)uStack_78);
        uStack_74 = CONCAT22(uStack_74._2_2_ + *(short *)(iVar37 + 0xa44),(undefined2)uStack_74);
        uVar9 = func_0x0c3fc3ec(0x3dcccccd,0x3ecccccd,extraout_s7,extraout_s8,&uStack_78);
        *(undefined4 *)((int)puStack_88 + 0x14) = uVar9;
        uVar10 = extraout_r1_00;
        uVar9 = extraout_s9;
        uVar12 = extraout_s10;
      }
      puVar22 = puVar22 + -4;
      puStack_88 = (uint *)((int)puStack_88 + -4);
      iVar37 = iVar37 + -2;
      puVar14 = puVar2;
    } while (puVar2 != (uint *)(param_1 + 0x9f0));
    puStack_88 = (uint *)(param_1 + 0xa10);
    puVar20 = (ushort *)(param_1 + 0xa2a);
    pfVar23 = afStack_50 + 1;
    while( true ) {
      fVar32 = pfVar23[-1];
      if ((fVar32 <= 0.0) || (uVar4 = puVar20[0xb], 0x3e < uVar4)) break;
      if (uVar4 < 0x33) {
        if (0x1e < uVar4) goto LAB_0c408ee8;
      }
      else {
        if (puVar20[5] < 0x3c0) break;
LAB_0c408ee8:
        if ((int)((uint)(fVar32 < *pfVar23) << 0x1f) < 0) break;
      }
      uVar4 = puVar20[0x17];
      if ((0x1b < uVar4) &&
         ((((int)((uint)(*(float *)(puVar19 + 0x10) < 0.9) << 0x1f) < 0 &&
           (*(char *)(param_1 + 0x9d2) == '\0')) || (0x27 < uVar4)))) break;
      uVar10 = (uint)puVar20[5];
      fVar30 = (float)puVar20[0x11];
      if (((uVar10 < ((uint)(0.0 < fVar30 * 0.6) * (int)(fVar30 * 0.6) & 0xffff)) ||
          (900 < puVar20[0x1d])) ||
         ((500 < puVar20[0x1d] &&
          ((*(char *)(param_1 + 0xd74) != '\0' &&
           ((uVar10 < 0x259 ||
            ((uint)puVar20[-1] <
             ((uint)(0.0 < (float)(longlong)(int)uVar10 * 0.4) *
              (int)((float)(longlong)(int)uVar10 * 0.4) & 0xffff))))))))) break;
      puVar20 = puVar20 + -1;
      uVar13 = (uint)*puVar20;
      if (((uVar4 < 0x14) ||
          (((0x207 < uVar13 || (*(char *)(param_1 + 0x9d2) != '\0')) ||
           (*(char *)(param_1 + 0xd74) == '\0')))) &&
         (fVar27 = (float)(longlong)(int)uVar10,
         ((uint)(0.0 < fVar27 * 0.1) * (int)(fVar27 * 0.1) & 0xffff) <= uVar13)) {
        if ((fVar32 == 0.49 || fVar32 < 0.49 != NAN(fVar32)) &&
           ((fVar32 < 0.4 != NAN(fVar32) ||
            (fVar31 = *pfVar23, fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
            ))) {
LAB_0c4093c0:
          if ((*(char *)(param_1 + 0xd74) == '\0') && (fVar32 != 0.4 && fVar32 < 0.4 == NAN(fVar32))
             ) {
            fVar27 = *(float *)(puVar19 + 0x14);
            fVar32 = *(float *)(puVar19 + 0x10);
            bVar25 = fVar27 < 0.25 == NAN(fVar27);
            fVar31 = (float)((uint)(fVar27 != 0.25 && bVar25) * (int)fVar27 +
                            (uint)(fVar27 == 0.25 || !bVar25) * 0x3e800000);
            if ((fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) &&
               (0xf0 < uVar13)) {
              uVar15 = (uint)(0.0 < fVar30 * 0.93) * (int)(fVar30 * 0.93) & 0xffff;
              if (uVar15 < 0x24e) {
                uVar15 = 0x24e;
              }
              if (uVar15 < uVar10) {
                uVar9 = 0x15;
                goto LAB_0c40947e;
              }
            }
            bVar25 = fVar27 < 0.35 == NAN(fVar27);
            fVar31 = (float)((uint)(fVar27 != 0.35 && bVar25) * (int)fVar27 +
                            (uint)(fVar27 == 0.35 || !bVar25) * 0x3eb33333);
            if ((fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) &&
               (300 < uVar13)) {
              uVar9 = 0x16;
              goto LAB_0c40947e;
            }
            if ((fVar32 != 0.21 && fVar32 < 0.21 == NAN(fVar32)) &&
               ((int)((uint)(fVar27 < 0.2) << 0x1f) < 0)) {
              uVar15 = (uint)(0.0 < fVar30 * 0.95) * (int)(fVar30 * 0.95) & 0xffff;
              if (uVar15 < 500) {
                uVar15 = 500;
              }
              if ((uVar15 < uVar10) && (0xb4 < uVar13)) {
                uVar9 = 0x17;
                goto LAB_0c40947e;
              }
            }
          }
        }
        else {
          fVar31 = *(float *)(puVar19 + 0x10);
          if (fVar31 == 0.45 || fVar31 < 0.45 != NAN(fVar31)) {
            if (fVar31 != 0.35 && fVar31 < 0.35 == NAN(fVar31)) {
LAB_0c409036:
              if (fVar32 != 0.6 && fVar32 < 0.6 == NAN(fVar32)) {
                uVar15 = (uint)(0.0 < fVar27 * 0.75) * (int)(fVar27 * 0.75) & 0xffff;
                if (uVar15 < 0x168) {
                  uVar15 = 0x168;
                }
                if (uVar15 < uVar13) {
                  uVar9 = 2;
                  goto LAB_0c40947e;
                }
              }
              if (fVar32 == 0.5 || fVar32 < 0.5 != NAN(fVar32)) goto LAB_0c4090ba;
              fVar28 = fVar27 * 0.6;
              bVar25 = fVar28 < 290.0 == NAN(fVar28);
              fVar29 = (float)((uint)(fVar28 != 290.0 && bVar25) * (int)fVar28 +
                              (uint)(fVar28 == 290.0 || !bVar25) * 0x43910000);
              fVar28 = (float)(longlong)(int)uVar13;
              if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) &&
                 (((uint)(0.0 < fVar30 * 0.95) * (int)(fVar30 * 0.95) & 0xffff) < uVar10)) {
                uVar9 = 3;
                goto LAB_0c40947e;
              }
              if (fVar31 != 0.45 && fVar31 < 0.45 == NAN(fVar31)) goto LAB_0c4090d6;
              goto LAB_0c4090fe;
            }
LAB_0c4090ba:
            if (fVar31 != 0.45 && fVar31 < 0.45 == NAN(fVar31)) goto LAB_0c4090c6;
LAB_0c4091f8:
            if (fVar31 == 0.7 || fVar31 < 0.7 != NAN(fVar31)) {
LAB_0c40910e:
              if (fVar31 != 0.7 && fVar31 < 0.7 == NAN(fVar31)) goto LAB_0c409232;
            }
            else {
              if (fVar32 != 0.5 && fVar32 < 0.5 == NAN(fVar32)) {
LAB_0c409214:
                if ((0x1a4 < uVar13) &&
                   (((uint)(0.0 < fVar30 * 0.9) * (int)(fVar30 * 0.9) & 0xffff) < uVar10)) {
                  uVar9 = 4;
                  goto LAB_0c40947e;
                }
              }
LAB_0c409232:
              if ((fVar32 != 0.6 && fVar32 < 0.6 == NAN(fVar32)) && (uVar10 <= uVar13)) {
                uVar9 = 5;
                goto LAB_0c40947e;
              }
            }
            lVar33 = (ulonglong)*(uint *)(param_1 + 0x978) * 0xf8475800;
            uVar21 = (uint)lVar33;
            iVar37 = (int)((ulonglong)lVar33 >> 0x20) +
                     *(int *)(param_1 + 0x97c) * -0x7b8a800 + *(uint *)(param_1 + 0x978) * 0xd;
            uVar15 = iVar37 + (0xcf475fff < uVar21) + 0x346;
            if ((param_4 <= uVar15 && (uint)(uVar21 + 0x30b8a000 <= param_3) <= param_4 - uVar15) &&
               (fVar28 = *pfVar23,
               fVar32 != fVar28 && fVar32 < fVar28 == (NAN(fVar32) || NAN(fVar28)))) {
              fVar28 = *(float *)(puVar19 + 0x14) - 0.2;
              bVar25 = fVar28 < 0.25 == NAN(fVar28);
              fVar28 = (float)((uint)(fVar28 != 0.25 && bVar25) * (int)fVar28 +
                              (uint)(fVar28 == 0.25 || !bVar25) * 0x3e800000);
              if ((fVar31 != fVar28 && fVar31 < fVar28 == (NAN(fVar31) || NAN(fVar28))) &&
                 (((uint)(0.0 < fVar30 * 0.95) * (int)(fVar30 * 0.95) & 0xffff) < uVar10)) {
                uVar9 = 6;
                goto LAB_0c40947e;
              }
            }
            uVar15 = iVar37 + (uint)(0x34da3fff < uVar21) + 0x22e;
            if (((uVar15 < param_4 || param_4 - uVar15 < (uint)(uVar21 + 0xcb25c000 <= param_3)) ||
                (fVar31 == 0.3 || fVar31 < 0.3 != NAN(fVar31))) ||
               (fVar32 == 0.6 || fVar32 < 0.6 != NAN(fVar32))) {
              if (fVar31 != 0.5 && fVar31 < 0.5 == NAN(fVar31)) {
                bVar26 = (byte)(((uint)(fVar32 < 0.6) << 0x1f) >> 0x18) |
                         (byte)(((uint)(fVar32 == 0.6) << 0x1e) >> 0x18);
                fVar28 = fVar32;
                goto LAB_0c40929a;
              }
            }
            else {
              uVar15 = (uint)(0.0 < fVar30 * 0.9) * (int)(fVar30 * 0.9) & 0xffff;
              if (uVar15 < 300) {
                uVar15 = 300;
              }
              if ((uVar15 < uVar10) && (0x10e < uVar13)) {
                uVar9 = 0x3d;
                goto LAB_0c40947e;
              }
              bVar26 = (byte)(((uint)(fVar31 < 0.5) << 0x1f) >> 0x18) |
                       (byte)(((uint)(fVar31 == 0.5) << 0x1e) >> 0x18);
              fVar28 = fVar31;
LAB_0c40929a:
              if (!(bool)(bVar26 >> 6 & 1) && (bool)(bVar26 >> 7) == NAN(fVar28)) {
                uVar15 = (uint)(0.0 < fVar27 * 0.3) * (int)(fVar27 * 0.3) & 0xffff;
                if (uVar15 < 600) {
                  uVar15 = 600;
                }
                if ((uVar15 < uVar13) &&
                   (((uint)(0.0 < fVar30 * 0.95) * (int)(fVar30 * 0.95) & 0xffff) < uVar10)) {
                  uVar9 = 7;
                  goto LAB_0c40947e;
                }
              }
            }
            if ((fVar31 != 0.35 && fVar31 < 0.35 == NAN(fVar31)) &&
               (fVar28 = *(float *)(puVar19 + 0x14),
               fVar31 != fVar28 && fVar31 < fVar28 == (NAN(fVar31) || NAN(fVar28)))) {
              uVar15 = (uint)(0.0 < fVar30 * 0.95) * (int)(fVar30 * 0.95) & 0xffff;
              if (uVar15 < 0x5dc) {
                uVar15 = 0x5dc;
              }
              if ((uVar15 < uVar10) && (400 < uVar13)) {
                uVar9 = 8;
                goto LAB_0c40947e;
              }
            }
            if ((*(char *)(param_1 + 0x9d2) == '\0') || (fVar31 < 0.3 != NAN(fVar31)))
            goto LAB_0c4093c0;
            fVar31 = (float)uVar10 / fVar30;
            if ((fVar32 == 0.59 || fVar32 < 0.59 != NAN(fVar32)) ||
               ((uVar13 < 0xf1 ||
                (fVar28 = (float)uVar13 / fVar27 + fVar31,
                fVar28 == 1.68 || fVar28 < 1.68 != NAN(fVar28))))) {
              if ((fVar32 == 0.55 || fVar32 < 0.55 != NAN(fVar32)) ||
                 ((uVar13 < 0x6f ||
                  (fVar27 = (float)uVar13 / fVar27 + fVar31,
                  fVar27 == 1.75 || fVar27 < 1.75 != NAN(fVar27))))) {
                if ((fVar32 == 0.45 || fVar32 < 0.45 != NAN(fVar32)) ||
                   ((uVar13 < 0xf1 || (fVar31 == 0.92 || fVar31 < 0.92 != NAN(fVar31)))))
                goto LAB_0c4093c0;
                uVar9 = 0xb;
              }
              else {
                uVar9 = 10;
              }
            }
            else {
              uVar9 = 9;
            }
          }
          else {
            fVar28 = *(float *)(puVar19 + 0x14);
            if (fVar31 == fVar28 || fVar31 < fVar28 != (NAN(fVar31) || NAN(fVar28))) {
              if (fVar31 != 0.35 && fVar31 < 0.35 == NAN(fVar31)) goto LAB_0c409036;
LAB_0c4090c6:
              if (fVar32 == 0.5 || fVar32 < 0.5 != NAN(fVar32)) goto LAB_0c4091f8;
LAB_0c4090d6:
              if (500 < uVar13) {
                uVar15 = (uint)(0.0 < fVar30 * 0.9) * (int)(fVar30 * 0.9) & 0xffff;
                if (uVar15 < 1000) {
                  uVar15 = 1000;
                }
                if (uVar15 < uVar10) {
                  uVar9 = 0x1f;
                  goto LAB_0c40947e;
                }
              }
LAB_0c4090fe:
              if (fVar31 != 0.7 && fVar31 < 0.7 == NAN(fVar31)) goto LAB_0c409214;
              goto LAB_0c40910e;
            }
            uVar9 = 1;
          }
LAB_0c40947e:
          uVar10 = *puStack_88;
          uVar13 = puStack_88[1];
          if (param_4 < uVar13 || uVar13 - param_4 < (uint)(param_3 <= uVar10)) {
            uVar35 = 0;
            uVar18 = uVar35;
          }
          else {
            uVar35 = param_3 - uVar10;
            uVar18 = (param_4 - uVar13) - (uint)(param_3 < uVar10);
          }
          uVar12 = func_0x0c486a24(uVar10,uVar13,1000000000,0);
          func_0x0c18b3e0(2,0x2c75e582,0x2c75eb1b,0x49,0x2c75e582,uVar12,uVar9);
        }
      }
      puVar19 = puVar19 + -4;
      puStack_88 = puStack_88 + -2;
      pfVar23 = pfVar23 + -1;
      if ((ushort *)(param_1 + 0xa20) == puVar20) break;
    }
    uVar10 = *(uint *)(param_1 + 0x978) + 1;
    lVar33 = (ulonglong)uVar10 * 0xf8475800;
    uVar13 = (uint)lVar33;
    iVar37 = (*(int *)(param_1 + 0x97c) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x978))) *
             -0x7b8a800 + uVar10 * 0xd + (int)((ulonglong)lVar33 >> 0x20);
    uVar10 = iVar37 + uVar18 + CARRY4(uVar13,uVar35);
    if (param_4 < uVar10 || uVar10 - param_4 < (uint)(param_3 <= uVar13 + uVar35)) {
      uVar35 = iVar37 + 2 + (uint)(0xabf41bff < uVar13);
      if (param_4 < uVar35 || uVar35 - param_4 < (uint)(param_3 <= uVar13 + 0x540be400)) {
        uVar35 = 0;
        func_0x0c18b3e0(2,0x2c75e582,0x2c75eb35,0x49,0x2c75e582);
        uVar18 = 0;
      }
      else {
        uVar35 = (param_3 + 0xb3acc400) - (uVar13 + 0x7b8a800);
        uVar18 = (((param_4 - 0x10) - (uint)(param_3 < 0x4c533c00)) -
                 ((iVar37 + -0xd) - (uint)(uVar13 < 0xf8475800))) -
                 (uint)(param_3 + 0xb3acc400 < uVar13 + 0x7b8a800);
      }
    }
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)(param_1 + 0x946) * 1000) / 300.0;
    uVar24 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)(param_1 + 0x958) * 1000) / 1200.0;
    uVar21 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    uVar9 = func_0x0c486a24(uVar35,uVar18,1000000000,0);
    uVar13 = (uint)*(byte *)(param_1 + 0xd70);
    uVar12 = 0x2c75e582;
    uVar10 = uVar24;
    func_0x0c18b3e0(4,0x2c75e582,0x2c75eb48,0x45,0x2c75e582,uVar24,uVar21,uVar13,uVar9);
    uVar15 = (uint)*(byte *)(param_1 + 0xd74);
    if (uVar15 == 0) {
      uVar21 = 0x117;
      uVar15 = 0x6592e000;
LAB_0c408d8e:
      if (uVar21 <= uVar18 && (uint)(uVar35 <= uVar15) <= uVar21 - uVar18) {
        uVar35 = uVar15;
        uVar18 = uVar21;
      }
    }
    else {
      if (uVar15 - 1 < 2) {
        if (uVar24 < 800) {
          if (0x44 < uVar18 && (uint)(uVar35 < 0xd964b801) <= 0x45 - uVar18) {
            bVar25 = uVar35 < 0xe8d60800;
            uVar35 = uVar35 + 0x1729f800;
            uVar18 = (uVar18 - 0x29) - (uint)bVar25;
          }
          if ((uVar24 < 600) && (0x8a < uVar18 && (uint)(uVar35 < 0xb2c97001) <= 0x8b - uVar18)) {
            bVar25 = uVar35 < 0xc9f36800;
            uVar35 = uVar35 + 0x360c9800;
            uVar18 = (uVar18 - 0x61) - (uint)bVar25;
          }
        }
        if (uVar21 < 0x3ca) {
          if (0x44 < uVar18 && (uint)(uVar35 < 0xd964b801) <= 0x45 - uVar18) {
            bVar25 = uVar35 < 0xe8d60800;
            uVar35 = uVar35 + 0x1729f800;
            uVar18 = (uVar18 - 0x29) - (uint)bVar25;
          }
          if ((uVar21 < 0x3a2) && (0x8a < uVar18 && (uint)(uVar35 < 0xb2c97001) <= 0x8b - uVar18)) {
            bVar25 = uVar35 < 0xc9f36800;
            uVar35 = uVar35 + 0x360c9800;
            uVar18 = (uVar18 - 0x61) - (uint)bVar25;
          }
        }
LAB_0c409594:
        uVar21 = 0x2ba;
        uVar15 = 0x7def3000;
        goto LAB_0c408d8e;
      }
      if (uVar15 == 3) goto LAB_0c409594;
    }
    uVar15 = *(uint *)(param_1 + 0xdfc);
    *(undefined1 *)(param_1 + 0xd70) = 0;
    uVar21 = *(uint *)(param_1 + 0xdf8);
    if ((uVar21 != 0 || uVar15 != 0) &&
       (uVar24 = param_4 + 0xd + (uint)(0x7b8a7ff < param_3),
       uVar15 < uVar24 || uVar24 - uVar15 < (uint)(uVar21 <= param_3 + 0xf8475800))) {
      if (uVar15 < param_4 || param_4 - uVar15 < (uint)(uVar21 <= param_3)) {
        uVar24 = param_3 - uVar21;
        uVar15 = (param_4 - uVar15) - (uint)(param_3 < uVar21);
      }
      else {
        uVar24 = uVar21 - param_3;
        uVar15 = (uVar15 - param_4) - (uint)(uVar21 < param_3);
      }
      if (uVar15 <= uVar18 && (uint)(uVar35 <= uVar24) <= uVar15 - uVar18) {
        uVar7 = func_0x0c486a24(uVar24,uVar15,1000000000,0);
        uVar10 = func_0x0c486a24(uVar35,uVar18,1000000000,0,uVar12,uVar10,uVar7);
        uVar12 = 0x2c75e582;
        func_0x0c18b3e0(4,0x2c75e582,0x2c75eb7c,0x45,0x2c75e582,uVar10,uVar7,uVar13,uVar9);
        uVar35 = uVar24;
        uVar18 = uVar15;
      }
    }
    uVar7 = func_0x0c486a24(*(undefined4 *)(*(int *)(param_1 + 0xe0c) + 0x290),
                            *(undefined4 *)(*(int *)(param_1 + 0xe0c) + 0x294),1000000000,0);
    uVar12 = func_0x0c486a24(uVar35,uVar18,1000000000,0,uVar12,uVar10,uVar7);
    uVar36 = 0x2c75e582;
    func_0x0c18b3e0(4,0x2c75e582,0x2c75eb9c,0x45,0x2c75e582,uVar12,uVar7,uVar13,uVar9);
    uVar10 = *(uint *)(*(int *)(param_1 + 0xe0c) + 0x290);
    iVar37 = *(int *)(*(int *)(param_1 + 0xe0c) + 0x294);
    if (uVar10 != 0 || iVar37 != 0) {
      uVar13 = (param_4 - iVar37) - (uint)(param_3 < uVar10);
      if (uVar13 <= uVar18 && (uint)(uVar35 <= param_3 - uVar10) <= uVar13 - uVar18) {
        uVar35 = param_3 - uVar10;
        uVar18 = uVar13;
      }
    }
    uVar9 = func_0x0c486a24(uVar35,uVar18,1000000000,0);
    uVar12 = func_0x0c486a24(param_3,param_4,1000000000,0,uVar36,uVar12,uVar9);
    uVar7 = 0x2c75e582;
    func_0x0c18b3e0(4,0x2c75e582,0x2c75ebbf,0x45,0x2c75e582,uVar12);
    uVar10 = *(uint *)(param_1 + 0x30);
    uVar13 = uVar18 + *(int *)(param_1 + 0x34) + (uint)CARRY4(uVar35,uVar10);
    if (param_4 < uVar13 || uVar13 - param_4 < (uint)(param_3 <= uVar35 + uVar10)) {
      uVar12 = func_0x0c486a24(uVar10,*(int *)(param_1 + 0x34),1000000000,0,uVar7,uVar12,uVar9);
      uVar7 = 0x2c75e582;
      func_0x0c18b3e0(4,0x2c75e582,0x2c75ebdc,0x45,0x2c75e582,uVar12);
      uVar18 = *(uint *)(param_1 + 0x30);
      uVar10 = *(uint *)(param_1 + 0x34);
      if (uVar10 < param_4 || param_4 - uVar10 < (uint)(uVar18 <= param_3)) {
        uVar35 = param_3 - uVar18;
        uVar18 = (param_4 - uVar10) - (uint)(param_3 < uVar18);
      }
      else {
        uVar35 = 0;
        uVar7 = 0x2c75e582;
        func_0x0c18b3e0(4,0x2c75e582,0x2c75ebf2,0x45,0x2c75e582,uVar12);
        uVar18 = 0;
      }
    }
    iVar11 = (param_4 - uVar18) - (uint)(param_3 < uVar35);
    *(uint *)(param_1 + 0x968) = param_3 - uVar35;
    *(int *)(param_1 + 0x96c) = iVar11;
    iVar37 = func_0x0c486a24(uVar35,uVar18,1000000000,0,uVar7,uVar12,uVar9);
    pcVar17 = *(code **)(param_1 + 0x14);
    *(int *)(param_1 + 0x998) = iVar37 + *(int *)(param_1 + 0x998);
    *(undefined1 *)(param_1 + 5) = 1;
    *(uint *)(param_1 + 0x960) = param_3;
    *(uint *)(param_1 + 0x964) = param_4;
    if (pcVar17 != (code *)0x0) {
      lVar33 = func_0x0c486a24(param_3 - uVar35,iVar11,0xf8475800,0xd,uVar7,uVar12,uVar9);
      (*pcVar17)((int)(lVar33 * 0x3c),(int)((ulonglong)(lVar33 * 0x3c) >> 0x20));
    }
    cVar3 = *(char *)(param_1 + 7);
    if ((cVar3 != '\0') || (*(char *)(param_1 + 9) != '\0')) {
      lVar33 = func_0x0c486a24(*(undefined4 *)(param_1 + 0x968),*(undefined4 *)(param_1 + 0x96c),
                               0xf8475800,0xd);
      uVar18 = *(uint *)(param_1 + 0x978);
      iVar37 = *(int *)(param_1 + 0x97c);
      lVar33 = (lVar33 - *(longlong *)(param_1 + 0x978)) + -0x3d;
      uVar35 = (uint)((ulonglong)lVar33 >> 0x20);
      if (uVar35 == 0 && (0x31 < (uint)lVar33) <= uVar35) {
        uVar34 = func_0x0c486a24(param_3,param_4,0xf8475800,0xd);
        uVar35 = (int)((ulonglong)uVar34 >> 0x20) - iVar37;
        uVar10 = (uint)((uint)uVar34 < uVar18);
        if ((uVar35 == uVar10 && (uint)(0x6e < (uint)uVar34 - uVar18) <= uVar35 - uVar10) &&
           (*(int *)(param_1 + 0x20) != 0)) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c75ec09,0x49,0x2c75e582,cVar3,*(undefined1 *)(param_1 + 9)
                         );
          (**(code **)(param_1 + 0x20))(2);
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x4f0) = 0;
        }
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      *(undefined1 *)(param_1 + 7) = 0;
      *(undefined1 *)(param_1 + 9) = 0;
      FUN_0c4031c8(param_1);
    }
    if (*(byte *)(param_1 + 0xd74) - 1 < 2) {
      *(undefined4 *)(param_1 + 0x9a8) = 0x185c5000;
      *(undefined4 *)(param_1 + 0x9ac) = 0x1a3;
    }
  }
  else {
    func_0x0c46b3a0();
  }
LAB_0c408a0c:
  if (*(char *)(param_1 + 0x95e) == '\x01') {
    if (1 < uVar8 - 2) goto LAB_0c408a66;
    if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      (**(code **)(param_1 + 0x24))(2);
      func_0x0c18b3e0(2,0x2c75e582,0x2c75ec23,0x49,0x2c75e582);
      if (uVar8 == 3) {
        (**(code **)(param_1 + 0x24))(1);
        func_0x0c18b3e0(2,0x2c75e582,0x2c75ec34,0x49,0x2c75e582);
      }
    }
    if (*(code **)(param_1 + 0x1c) == (code *)0x0) goto LAB_0c408a66;
    (**(code **)(param_1 + 0x1c))(1);
    uVar12 = 0x45;
    uVar5 = 4;
    uVar9 = 0x2c75ec46;
  }
  else {
    if (((*(char *)(param_1 + 0x95e) != '\x02') || (uVar8 != 3)) ||
       (*(code **)(param_1 + 0x24) == (code *)0x0)) goto LAB_0c408a66;
    (**(code **)(param_1 + 0x24))(1);
    uVar12 = 0x49;
    uVar9 = 0x2c75ec34;
    uVar5 = 2;
  }
  func_0x0c18b3e0(uVar5,0x2c75e582,uVar9,uVar12,0x2c75e582);
LAB_0c408a66:
  *(undefined2 *)(param_1 + 0xa68) = 0;
  *(byte *)(param_1 + 0x95e) = param_5;
  if (uVar8 == 4) {
    *(uint *)(param_1 + 0x960) = param_3 - *(uint *)(param_1 + 0x988);
    *(uint *)(param_1 + 0x964) =
         (param_4 - *(int *)(param_1 + 0x98c)) - (uint)(param_3 < *(uint *)(param_1 + 0x988));
  }
  else {
    *(uint *)(param_1 + 0x960) = param_3;
    *(uint *)(param_1 + 0x964) = param_4;
  }
  return;
}


