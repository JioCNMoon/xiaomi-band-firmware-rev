// FUN_0c344548 @ 0xc344548  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c344548(float param_1,float param_2,float param_3,float param_4,int param_5,
                 undefined4 param_6,int *param_7,int *param_8,byte param_9,undefined4 param_10,
                 int *param_11,undefined8 *param_12,undefined4 param_13,undefined4 param_14,
                 int param_15)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int **ppiVar5;
  ulonglong uVar6;
  bool bVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  uint uVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  bool bVar20;
  int *piVar21;
  undefined4 uVar22;
  int *piVar23;
  int *piVar24;
  undefined4 uVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  undefined8 *puVar32;
  int *piVar33;
  int *piVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar39;
  float fVar40;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  float extraout_s10;
  float extraout_s11;
  undefined8 uVar41;
  ulonglong uVar42;
  float fVar43;
  float fVar44;
  undefined8 **ppuVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  ulonglong uVar50;
  float fStack_13c;
  float fStack_130;
  float fStack_12c;
  int *piStack_124;
  float fStack_120;
  uint uStack_11c;
  float fStack_118;
  uint uStack_114;
  int *piStack_f0;
  uint uStack_ec;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  uint uStack_cc;
  undefined8 *puStack_c8;
  uint uStack_c4;
  float fStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined8 **ppuStack_a8;
  char cStack_a4;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  int *piStack_88;
  undefined8 uStack_84;
  int *piStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  
  uStack_c4 = (uint)param_9;
  puStack_c8 = param_12;
  piStack_b4 = param_8;
  if ((NAN(param_1)) && (param_7 != (int *)0x0)) {
    FUN_0c3478e4(param_5,5,0,0x2cbd9670,0x2cbf9980);
    FUN_0c33bd04(0x2cbf9980);
  }
  if ((NAN(param_2)) && (piStack_b4 != (int *)0x0)) {
    FUN_0c3478e4(param_5,5,0,0x2cbd9670,0x2cbf99d0);
    FUN_0c33bd04(0x2cbf99d0);
  }
  if (uStack_c4 == 0) {
    param_11[1] = param_11[1] + 1;
  }
  else {
    *param_11 = *param_11 + 1;
  }
  iVar9 = FUN_0c33d97c(param_5,param_6);
  FUN_0c33d258(param_5,iVar9);
  if (iVar9 == 2) {
    uVar12 = 0;
    uVar22 = 3;
    uVar25 = 2;
  }
  else if (iVar9 == 1) {
    uVar22 = 2;
    uVar25 = 0;
    uVar12 = uVar22;
  }
  else {
    uVar25 = 2;
    uVar22 = 2;
    uVar12 = 0;
  }
  fVar35 = (float)FUN_0c33c9b8(param_5,uVar22);
  FUN_0c33d274(param_5,uVar25);
  fStack_130 = (float)FUN_0c33cb14(param_5,uVar22);
  FUN_0c33d274(param_5,uVar12);
  fVar36 = (float)FUN_0c33c9b8(param_5,0);
  FUN_0c33d274(param_5,1);
  fVar37 = (float)FUN_0c33cb14(param_3,param_5,0);
  FUN_0c33d274(param_5,3);
  FUN_0c33dbf0(param_5,uVar22);
  FUN_0c33d288(param_5,uVar25);
  FUN_0c33dce8(param_5,uVar22);
  FUN_0c33d288(param_5,uVar12);
  FUN_0c33dbf0(param_5,0);
  FUN_0c33d288(param_5,1);
  FUN_0c33dce8(param_5,0);
  FUN_0c33d288(param_5,3);
  FUN_0c33dde0(param_3,param_5,uVar22);
  FUN_0c33d29c(param_5,uVar25);
  FUN_0c33df10(param_3,param_5,uVar22);
  FUN_0c33d29c(param_5,uVar12);
  FUN_0c33dde0(param_3,param_5,0);
  FUN_0c33d29c(param_5,1);
  FUN_0c33df10(param_3,param_5,0);
  FUN_0c33d29c(param_5,3);
  fStack_130 = fStack_130 + fVar35;
  fVar36 = fVar36 + fVar37;
  if (*(int *)(param_5 + 8) != 0) {
    if (param_7 == (int *)0x0) {
      param_1 = NAN;
      if (piStack_b4 == (int *)0x0) goto LAB_0c345c26;
LAB_0c344914:
      param_2 = param_2 - fVar36;
    }
    else {
      param_1 = param_1 - fStack_130;
      if (piStack_b4 != (int *)0x0) goto LAB_0c344914;
LAB_0c345c26:
      param_2 = NAN;
    }
    fVar36 = *(float *)(param_5 + 0x11c) + *(float *)(param_5 + 0x124) + *(float *)(param_5 + 0x10c)
             + *(float *)(param_5 + 0x114);
    fVar35 = *(float *)(param_5 + 0x120) + *(float *)(param_5 + 0x128) + *(float *)(param_5 + 0x110)
             + *(float *)(param_5 + 0x118);
    fVar37 = param_1;
    if (!NAN(param_1)) {
      fVar37 = (float)FUN_0c33bb30(0,param_1 - fVar36);
    }
    fVar43 = param_2;
    if (!NAN(param_2)) {
      fVar43 = (float)FUN_0c33bb30(0,param_2 - fVar35);
    }
    if ((param_7 == (int *)0x1) && (piStack_b4 == (int *)0x1)) {
      FUN_0c33f5d0(param_1,param_3,param_3,param_5,2);
      FUN_0c33d2e4(param_5,0);
      uVar25 = FUN_0c33f5d0(param_2,param_4,param_3,param_5,0);
      goto code_r0x0c33d2e4;
    }
    puStack_98 = &uStack_a0;
    FUN_0c3478a0(param_5,5,&puStack_98);
    piVar26 = piStack_b4;
    puVar32 = puStack_c8;
    uStack_a0 = FUN_0c33ced0(fVar37,fVar43,param_5,param_7,piStack_b4,puStack_c8);
    uVar42 = (ulonglong)uStack_a0 >> 0x20;
    fVar38 = (float)uStack_a0;
    param_11[5] = param_11[5] + 1;
    param_11[param_15 + 6] = param_11[param_15 + 6] + 1;
    puStack_98 = puVar32;
    fStack_90 = (float)CONCAT31(fStack_90._1_3_,(char)param_7);
    piStack_88 = (int *)CONCAT31(piStack_88._1_3_,(char)piVar26);
    piStack_7c = (int *)param_15;
    ppuStack_a8 = &puStack_98;
    fStack_94 = fVar37;
    fStack_8c = fVar43;
    uStack_84 = uStack_a0;
    FUN_0c3478a0(param_5,6,&ppuStack_a8);
    if (((uint)param_7 & 0xfd) == 0) {
      param_1 = fVar36 + fVar38;
    }
    uVar25 = FUN_0c33ea94(param_1,param_3,param_5,2);
    fVar37 = (float)FUN_0c33e040(param_3,uVar25,2);
    fVar36 = (float)FUN_0c33e1c0(param_3,param_5,2);
    FUN_0c33bb30(extraout_s0,fVar37 + fVar36);
    FUN_0c33d2e4(param_5,0);
    if (((uint)piStack_b4 & 0xfd) == 0) {
      param_2 = fVar35 + (float)uVar42;
    }
    uVar25 = FUN_0c33ea94(param_2,param_4,param_5,0);
    fVar35 = (float)FUN_0c33e040(param_3,uVar25,0);
    fVar37 = (float)FUN_0c33e1c0(param_3,param_5,0);
    fVar35 = fVar35 + fVar37;
    fVar37 = extraout_s0_00;
LAB_0c344ab2:
    uVar25 = FUN_0c33bb30(fVar37,fVar35);
code_r0x0c33d2e4:
    *(undefined4 *)(param_5 + 0x1e8) = uVar25;
    return;
  }
  piVar26 = (int *)(*(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208));
  piStack_f0 = (int *)((int)piVar26 >> 2);
  if (piStack_f0 == (int *)0x0) {
    if (((uint)param_7 & 0xfd) == 0) {
      param_1 = *(float *)(param_5 + 0x11c) + *(float *)(param_5 + 0x124) +
                *(float *)(param_5 + 0x10c) + *(float *)(param_5 + 0x114);
    }
    else {
      param_1 = param_1 - fStack_130;
    }
    fVar35 = *(float *)(param_5 + 0xd0);
    if (fVar35 == NAN) {
      fVar35 = *(float *)(param_5 + 0xd8);
      if (fVar35 != NAN) {
        fVar43 = 0.0;
        goto LAB_0c346260;
      }
      if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) {
        fVar35 = 0.0;
        goto LAB_0c3462b2;
      }
      fVar43 = 0.0;
LAB_0c3462a0:
      iVar9 = (uint)(param_1 < fVar43) << 0x1f;
      if (-1 < iVar9) {
        fVar37 = param_1;
      }
      fVar35 = fVar37;
      if (iVar9 < 0) {
        fVar35 = fVar43;
      }
    }
    else {
      fVar43 = fRam2cd9f530;
      cVar2 = cRam2cd9f534;
      if (fVar35 == NAN) {
LAB_0c3470aa:
        if (cVar2 != '\x01') {
          if (cVar2 != '\x02') {
            fVar35 = *(float *)(param_5 + 0xd8);
            if (fVar35 == NAN) {
              fVar35 = (float)((uint)(param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) *
                              (int)param_1);
              goto LAB_0c3462b2;
            }
            fVar43 = NAN;
            goto LAB_0c346260;
          }
LAB_0c346248:
          fVar43 = param_3 * fVar43 * 0.01;
        }
      }
      else {
        if (fVar35 == NAN) {
          fVar43 = 0.0;
          goto LAB_0c346248;
        }
        fVar43 = fRam2cd9f538;
        cVar2 = cRam2cd9f53c;
        if (NAN(fVar35)) goto LAB_0c3470aa;
        fVar43 = (float)(((uint)fVar35 & 0xbfffffff) + 0x20000000);
        if ((int)fVar35 << 1 < 0) goto LAB_0c346248;
      }
      fVar35 = *(float *)(param_5 + 0xd8);
      if (fVar35 == NAN) {
        fVar37 = 0.0;
LAB_0c34628a:
        fVar35 = fVar37;
        if (-1 < (int)((uint)(fVar37 < param_1) << 0x1f)) goto LAB_0c346294;
      }
      else {
LAB_0c346260:
        fVar37 = fRam2cd9f530;
        cVar2 = cRam2cd9f534;
        if (fVar35 == NAN) {
LAB_0c347132:
          if (cVar2 == '\x01') {
LAB_0c3470f6:
            if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) goto LAB_0c34628a;
            goto LAB_0c346280;
          }
          if (cVar2 == '\x02') {
LAB_0c3470ea:
            fVar37 = param_3 * fVar37 * 0.01;
            goto LAB_0c3470f6;
          }
        }
        else {
          if (fVar35 != NAN) {
            fVar37 = fRam2cd9f538;
            cVar2 = cRam2cd9f53c;
            if (NAN(fVar35)) goto LAB_0c347132;
            fVar37 = (float)(((uint)fVar35 & 0xbfffffff) + 0x20000000);
            if ((int)fVar35 << 1 < 0) goto LAB_0c3470ea;
            goto LAB_0c3470f6;
          }
          fVar37 = param_3 * 0.0 * 0.01;
LAB_0c346280:
          if (fVar37 == 0.0) goto LAB_0c34628a;
        }
LAB_0c346294:
        if ((fVar43 != 0.0 && fVar43 < 0.0 == NAN(fVar43)) || (fVar35 = param_1, fVar43 == 0.0))
        goto LAB_0c3462a0;
      }
    }
LAB_0c3462b2:
    fVar43 = (float)FUN_0c33e040(param_3,param_5,2);
    fVar37 = (float)FUN_0c33e1c0(param_3,param_5,2);
    FUN_0c33bb30(fVar35,fVar43 + fVar37);
    FUN_0c33d2e4(param_5,0);
    if (((uint)piStack_b4 & 0xfd) == 0) {
      param_2 = *(float *)(param_5 + 0x120) + *(float *)(param_5 + 0x128) +
                *(float *)(param_5 + 0x110) + *(float *)(param_5 + 0x118);
    }
    else {
      param_2 = param_2 - fVar36;
    }
    fVar37 = *(float *)(param_5 + 0xd4);
    if (fVar37 == NAN) {
      fVar37 = *(float *)(param_5 + 0xdc);
      if (fVar37 != NAN) {
        fVar35 = 0.0;
        goto LAB_0c34634e;
      }
      if (param_2 != 0.0 && param_2 < 0.0 == NAN(param_2)) {
        fVar37 = 0.0;
        goto LAB_0c3463a4;
      }
      fVar35 = 0.0;
LAB_0c346392:
      iVar9 = (uint)(param_2 < fVar35) << 0x1f;
      if (-1 < iVar9) {
        fVar43 = param_2;
      }
      fVar37 = fVar43;
      if (iVar9 < 0) {
        fVar37 = fVar35;
      }
    }
    else {
      fVar35 = fRam2cd9f530;
      cVar2 = cRam2cd9f534;
      if (fVar37 == NAN) {
LAB_0c346f92:
        if (cVar2 != '\x01') {
          if (cVar2 != '\x02') {
            fVar37 = *(float *)(param_5 + 0xdc);
            if (fVar37 == NAN) {
              fVar37 = (float)((uint)(param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) *
                              (int)param_2);
              goto LAB_0c3463a4;
            }
            fVar35 = NAN;
            goto LAB_0c34634e;
          }
LAB_0c346332:
          fVar35 = param_4 * fVar35 * 0.01;
        }
      }
      else {
        if (fVar37 == NAN) {
          fVar35 = 0.0;
          goto LAB_0c346332;
        }
        fVar35 = fRam2cd9f538;
        cVar2 = cRam2cd9f53c;
        if (NAN(fVar37)) goto LAB_0c346f92;
        fVar35 = (float)(((uint)fVar37 & 0xbfffffff) + 0x20000000);
        if ((int)fVar37 << 1 < 0) goto LAB_0c346332;
      }
      fVar37 = *(float *)(param_5 + 0xdc);
      if (fVar37 == NAN) {
        fVar43 = 0.0;
LAB_0c34637c:
        fVar37 = fVar43;
        if (param_2 == fVar43 || param_2 < fVar43 != (NAN(param_2) || NAN(fVar43)))
        goto LAB_0c346386;
      }
      else {
LAB_0c34634e:
        fVar43 = fRam2cd9f530;
        cVar2 = cRam2cd9f534;
        if (fVar37 == NAN) {
LAB_0c346fc8:
          if (cVar2 == '\x01') {
LAB_0c346f72:
            if (fVar43 != 0.0 && fVar43 < 0.0 == NAN(fVar43)) goto LAB_0c34637c;
            goto LAB_0c346372;
          }
          if (cVar2 == '\x02') {
LAB_0c346f62:
            fVar43 = param_4 * fVar43 * 0.01;
            goto LAB_0c346f72;
          }
        }
        else {
          if (fVar37 != NAN) {
            fVar43 = fRam2cd9f538;
            cVar2 = cRam2cd9f53c;
            if (NAN(fVar37)) goto LAB_0c346fc8;
            fVar43 = (float)(((uint)fVar37 & 0xbfffffff) + 0x20000000);
            if ((int)fVar37 << 1 < 0) goto LAB_0c346f62;
            goto LAB_0c346f72;
          }
          fVar43 = param_4 * 0.0 * 0.01;
LAB_0c346372:
          if (fVar43 == 0.0) goto LAB_0c34637c;
        }
LAB_0c346386:
        if ((fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35)) || (fVar37 = param_2, fVar35 == 0.0))
        goto LAB_0c346392;
      }
    }
LAB_0c3463a4:
    fVar35 = (float)FUN_0c33e040(param_3,param_5,0);
    fVar36 = (float)FUN_0c33e1c0(param_3,param_5,0);
    fVar35 = fVar35 + fVar36;
    goto LAB_0c344ab2;
  }
  if (uStack_c4 != 0) goto LAB_0c344708;
  fVar37 = param_1 - fStack_130;
  fVar35 = param_2 - fVar36;
  if (!NAN(fVar37)) {
    if (param_7 == (int *)0x2) {
      uVar14 = (uint)(fVar37 < 0.0) << 0x1f | (uint)(fVar37 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar37) << 0x1d;
      bVar3 = (byte)(uVar14 >> 0x18);
      if ((bool)(bVar3 >> 5 & 1) && !(bool)(bVar3 >> 6 & 1)) {
        if ((NAN(fVar35)) || (piStack_b4 != (int *)0x2)) goto LAB_0c344708;
        goto LAB_0c345c78;
      }
      if ((int)uVar14 < 0) goto LAB_0c34706a;
    }
    else if ((NAN(fVar35)) || (piStack_b4 != (int *)0x2)) {
      if ((param_7 != (int *)0x1) || (piStack_b4 != (int *)0x1)) goto LAB_0c344708;
    }
    else {
LAB_0c345c78:
      if (0.0 < fVar35) goto LAB_0c344708;
    }
LAB_0c345a70:
    fVar36 = *(float *)(param_5 + 0xd0);
    if (fVar36 == NAN) {
      fVar36 = *(float *)(param_5 + 0xd8);
      if (fVar36 == NAN) {
        if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) {
LAB_0c34729a:
          fVar38 = 0.0;
          goto LAB_0c345b12;
        }
        fVar43 = 0.0;
      }
      else {
        fVar43 = 0.0;
LAB_0c345ac4:
        fVar38 = fRam2cd9f530;
        cVar2 = cRam2cd9f534;
        if (fVar36 == NAN) {
LAB_0c347226:
          if (cVar2 == '\x01') {
LAB_0c3471fe:
            if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) goto LAB_0c345ae4;
            if (fVar37 != fVar38 && fVar37 < fVar38 == (NAN(fVar37) || NAN(fVar38)))
            goto LAB_0c345b12;
          }
          else if (cVar2 == '\x02') {
LAB_0c3471f2:
            fVar38 = param_3 * fVar38 * 0.01;
            goto LAB_0c3471fe;
          }
        }
        else {
          if (fVar36 != NAN) {
            fVar38 = fRam2cd9f538;
            cVar2 = cRam2cd9f53c;
            if (NAN(fVar36)) goto LAB_0c347226;
            fVar38 = (float)(((uint)fVar36 & 0xbfffffff) + 0x20000000);
            if ((int)fVar36 << 1 < 0) goto LAB_0c3471f2;
            goto LAB_0c3471fe;
          }
          fVar38 = param_3 * 0.0 * 0.01;
LAB_0c345ae4:
          if (fVar38 == 0.0) {
            if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38)))
            goto LAB_0c3471a6;
            goto LAB_0c345b12;
          }
        }
        if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) goto LAB_0c345afa;
      }
LAB_0c345b04:
      fVar38 = fVar37;
      if ((int)((uint)(fVar37 < fVar43) << 0x1f) < 0) {
        fVar38 = fVar43;
      }
    }
    else {
      fVar43 = fRam2cd9f530;
      cVar2 = cRam2cd9f534;
      if (fVar36 == NAN) {
LAB_0c34715c:
        if (cVar2 != '\x01') {
          if (cVar2 != '\x02') {
            fVar36 = *(float *)(param_5 + 0xd8);
            if (fVar36 == NAN) {
              fVar38 = fVar37;
              if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) goto LAB_0c34729a;
              goto LAB_0c345b12;
            }
            fVar43 = NAN;
            goto LAB_0c345ac4;
          }
LAB_0c345aac:
          fVar43 = param_3 * fVar43 * 0.01;
        }
LAB_0c345ab8:
        fVar36 = *(float *)(param_5 + 0xd8);
        if (fVar36 != NAN) goto LAB_0c345ac4;
        if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) goto LAB_0c34729a;
LAB_0c3471a6:
        fVar38 = fVar43;
        if (fVar43 != 0.0 && fVar43 < 0.0 == NAN(fVar43)) goto LAB_0c345b12;
      }
      else {
        if (fVar36 != NAN) {
          fVar43 = fRam2cd9f538;
          cVar2 = cRam2cd9f53c;
          if (NAN(fVar36)) goto LAB_0c34715c;
          fVar43 = (float)(((uint)fVar36 & 0xbfffffff) + 0x20000000);
          if ((int)fVar36 << 1 < 0) goto LAB_0c345aac;
          goto LAB_0c345ab8;
        }
        fVar38 = 0.0;
        fVar36 = *(float *)(param_5 + 0xd8);
        fVar43 = param_3 * 0.0 * 0.01;
        if (fVar36 != NAN) goto LAB_0c345ac4;
        if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) goto LAB_0c345b12;
      }
LAB_0c345afa:
      fVar38 = fVar37;
      if (fVar43 == 0.0) goto LAB_0c345b04;
    }
LAB_0c345b12:
    fVar37 = (float)FUN_0c33e040(param_3,param_5,2);
    fVar36 = (float)FUN_0c33e1c0(param_3,param_5,2);
    FUN_0c33bb30(fVar38,fVar37 + fVar36);
    FUN_0c33d2e4(param_5,0);
    if (NAN(fVar35)) {
      fVar37 = 0.0;
    }
    else {
      fVar37 = fVar35;
      if ((piStack_b4 == (int *)0x2) && (fVar37 = 0.0, -1 < (int)((uint)(fVar35 < 0.0) << 0x1f))) {
        fVar37 = fVar35;
      }
    }
    uVar25 = FUN_0c33f5d0(fVar37,param_4,param_3,param_5,0);
    goto code_r0x0c33d2e4;
  }
  if ((NAN(fVar35)) || (piStack_b4 != (int *)0x2)) {
    if ((param_7 == (int *)0x1) && (piStack_b4 == (int *)0x1)) {
LAB_0c34706a:
      fVar37 = 0.0;
      goto LAB_0c345a70;
    }
  }
  else if (fVar35 <= 0.0) goto LAB_0c34706a;
LAB_0c344708:
  fStack_130 = param_1 - fStack_130;
  param_2 = param_2 - fVar36;
  FUN_0c33d9dc(param_5,puStack_c8);
  FUN_0c33d2f8(param_5,0);
  uVar14 = (uint)(*(int *)(param_5 + 0x18) << 0x1c) >> 0x1e;
  if (iVar9 == 2) {
    if (uVar14 == 2) {
      uStack_ec = 1;
      uStack_cc = 3;
    }
    else {
      if (uVar14 != 3) goto LAB_0c34472a;
      uStack_ec = 0;
      uStack_cc = 2;
    }
    uStack_11c = FUN_0c33bb0c(uStack_cc,2);
    uStack_114 = (uint)(*(int *)(param_5 + 0x18) << 0xc) >> 0x1e;
LAB_0c3460d8:
    uVar14 = uStack_cc;
    fVar37 = (float)FUN_0c33e040(param_3,param_5,uStack_cc);
    fStack_13c = (float)FUN_0c33e1c0(param_3,param_5,uVar14);
    fStack_13c = fStack_13c + fVar37;
    fVar37 = (float)FUN_0c33e040(param_3,param_5,uStack_11c);
    fStack_120 = (float)FUN_0c33e1c0(param_3,param_5,uStack_11c);
    fStack_120 = fStack_120 + fVar37;
    uVar25 = FUN_0c33e944(fStack_130,fStack_13c,param_3,param_5,0);
    uVar42 = CONCAT44(param_3,uVar25);
    fVar36 = (float)FUN_0c33e944(param_2,fStack_120,param_4,param_5,1);
    piVar23 = *(int **)(param_5 + 0x208);
    piVar33 = *(int **)(param_5 + 0x20c);
    piStack_d8 = piStack_b4;
    uVar41 = CONCAT44(param_3,uVar25);
    param_3 = param_4;
    fStack_12c = fStack_13c;
    fStack_118 = fVar36;
    piStack_d4 = param_7;
    fVar35 = fStack_120;
    if (param_7 != (int *)0x1) goto LAB_0c3447f6;
LAB_0c346186:
    if (piVar23 != piVar33) {
      iVar31 = 0;
      do {
        piVar34 = piVar23 + 1;
        iVar28 = *piVar23;
        iVar29 = FUN_0c33db50(iVar28);
        if (iVar29 != 0) {
          if (iVar31 == 0) {
            uVar25 = FUN_0c33daa8(iVar28);
            iVar31 = FUN_0c33bbf4(uVar25,0);
            if (iVar31 == 0) {
              uVar25 = FUN_0c33daf0(iVar28);
              iVar29 = FUN_0c33bbf4(uVar25,0);
              iVar31 = iVar28;
              if (iVar29 == 0) goto LAB_0c3461d6;
            }
          }
          piVar23 = *(int **)(param_5 + 0x208);
          piVar33 = *(int **)(param_5 + 0x20c);
          goto LAB_0c3447f6;
        }
LAB_0c3461d6:
        piVar23 = piVar34;
      } while (piVar33 != piVar34);
      piVar23 = *(int **)(param_5 + 0x208);
      piVar33 = *(int **)(param_5 + 0x20c);
      goto LAB_0c3447fa;
    }
    if (piVar26 != (int *)0x4) {
      fVar43 = 0.0;
      goto LAB_0c3448c0;
    }
    if ((int)((uint)((float)uVar42 < 0.0) << 0x1f) < 0) goto LAB_0c3448f8;
LAB_0c344aea:
    piStack_124 = (int *)0x0;
  }
  else {
LAB_0c34472a:
    uStack_cc = uVar14;
    uStack_11c = FUN_0c33bb0c(uVar14,iVar9);
    uVar27 = uStack_cc;
    uStack_114 = (uint)(*(int *)(param_5 + 0x18) << 0xc) >> 0x1e;
    uStack_ec = uVar14 - 2 & 0xff;
    if (uStack_ec < 2) goto LAB_0c3460d8;
    fStack_13c = (float)FUN_0c33e040(param_3,param_5,uStack_cc);
    fVar37 = (float)FUN_0c33e1c0(param_3,param_5,uVar27);
    fStack_13c = fStack_13c + fVar37;
    fVar37 = (float)FUN_0c33e040(param_3,param_5,uStack_11c);
    fStack_12c = (float)FUN_0c33e1c0(param_3,param_5,uStack_11c);
    fStack_12c = fVar37 + fStack_12c;
    fVar36 = (float)FUN_0c33e944(fStack_130,fStack_12c,param_3,param_5,0);
    fStack_118 = (float)FUN_0c33e944(param_2,fStack_13c,param_4,param_5,1);
    piVar23 = *(int **)(param_5 + 0x208);
    piVar33 = *(int **)(param_5 + 0x20c);
    uVar41 = CONCAT44(param_4,fVar36);
    uVar42 = CONCAT44(param_3,fStack_118);
    piStack_d4 = piStack_b4;
    fStack_120 = fStack_13c;
    piStack_d8 = param_7;
    fVar35 = fStack_12c;
    if (piStack_b4 == (int *)0x1) goto LAB_0c346186;
LAB_0c3447f6:
    iVar31 = 0;
LAB_0c3447fa:
    if (piVar23 == piVar33) {
      fVar43 = 0.0;
    }
    else {
      fVar43 = 0.0;
      uVar25 = (undefined4)uVar41;
      piStack_b8 = piVar26;
      if (uStack_c4 == 0) {
        do {
          piVar26 = piVar23 + 1;
          iVar29 = *piVar23;
          FUN_0c33d7cc(iVar29);
          if ((int)(*(uint *)(iVar29 + 0x18) << 9) < 0) {
            FUN_0c33e5ac(iVar29,puStack_c8);
            *(byte *)(iVar29 + 4) = *(byte *)(iVar29 + 4) | 1;
            FUN_0c33d1e4(iVar29,0);
          }
          else if ((*(uint *)(iVar29 + 0x18) & 0x30000) != 0x20000) {
            if (iVar29 == iVar31) {
              FUN_0c33d2d4(iVar31,param_14);
              FUN_0c33d2b0(0,iVar31);
            }
            else {
              FUN_0c342a7c(uVar25,fStack_118,uVar25,fStack_118,param_5,iVar29,param_7,piStack_b4,
                           iVar9,param_10,param_11,puStack_c8,param_13,param_14);
            }
            fVar38 = (float)FUN_0c33cc70(uVar25,iVar29,uStack_cc);
            fVar43 = fVar43 + fVar38 + *(float *)(iVar29 + 0x134);
          }
          piVar23 = piVar26;
        } while (piVar33 != piVar26);
      }
      else {
        do {
          piVar26 = piVar23 + 1;
          iVar29 = *piVar23;
          FUN_0c33d7cc(iVar29);
          if (*(int *)(iVar29 + 0x18) << 9 < 0) {
            FUN_0c33e5ac(iVar29,puStack_c8);
            *(byte *)(iVar29 + 4) = *(byte *)(iVar29 + 4) | 1;
            FUN_0c33d1e4(iVar29,0);
          }
          else {
            uVar12 = FUN_0c33d97c(iVar29,iVar9);
            FUN_0c33d338((int)uVar42,fVar36,uVar25,iVar29,uVar12);
            if ((*(uint *)(iVar29 + 0x18) & 0x30000) != 0x20000) {
              if (iVar29 == iVar31) {
                FUN_0c33d2d4(iVar31,param_14);
                FUN_0c33d2b0(0,iVar31);
              }
              else {
                FUN_0c342a7c(uVar25,fStack_118,uVar25,fStack_118,param_5,iVar29,param_7,piStack_b4,
                             iVar9,param_10,param_11,puStack_c8,param_13,param_14);
              }
              fVar38 = (float)FUN_0c33cc70(uVar25,iVar29,uStack_cc);
              fVar43 = fVar43 + fVar38 + *(float *)(iVar29 + 0x134);
            }
          }
          piVar23 = piVar26;
        } while (piVar33 != piVar26);
      }
      fVar43 = fVar43 + 0.0;
      piVar26 = piStack_b8;
    }
    if (piVar26 != (int *)0x4) {
LAB_0c3448c0:
      fVar38 = (float)FUN_0c33cde4(fVar36,param_5,uStack_cc);
      fVar43 = fVar43 + (float)((int)piStack_f0 - 1) * fVar38;
    }
    piStack_124 = piStack_d4;
    if (piStack_d4 != (int *)0x0) {
      fVar38 = (float)uVar42;
      if (fVar43 == fVar38 || fVar43 < fVar38 != (NAN(fVar43) || NAN(fVar38))) goto LAB_0c344aea;
      if ((uStack_114 == 0) || (piStack_d4 != (int *)0x2)) {
LAB_0c3448f8:
        piStack_124 = (int *)0x1;
      }
      else {
        piStack_d4 = (int *)0x1;
        piStack_124 = (int *)0x1;
      }
    }
  }
  fVar39 = (float)FUN_0c33cde4(fVar36,param_5,uStack_11c);
  uStack_84._0_4_ = (int *)0x0;
  uStack_84._4_4_ = (int *)0x0;
  piStack_7c = (int *)0x0;
  uVar14 = (uint)piStack_d8 & 0xfd;
  bVar4 = piStack_d8 == (int *)0x1;
  bVar7 = uStack_c4 == 0 && bVar4;
  fVar44 = 0.0;
  uVar25 = 0;
  iVar31 = *(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208);
  fVar38 = (float)((ulonglong)uVar41 >> 0x20);
  piStack_b8 = (int *)0x0;
  piStack_bc = (int *)0x0;
  fVar43 = fVar44;
  uVar6 = uVar42 >> 0x20;
joined_r0x0c344b6a:
  if (iVar31 == 0) {
    piVar26 = (int *)0x0;
    piStack_b4 = (int *)0x0;
  }
  else {
    if (iVar31 < 0) goto LAB_0c347342;
    piVar26 = (int *)FUN_0c9c1e5c(iVar31);
    piStack_b4 = (int *)((int)piVar26 + iVar31);
  }
  iVar29 = *(int *)(param_5 + 0x18);
  iVar31 = FUN_0c33d97c(param_5,param_6);
  piStack_d0 = (int *)((uint)(iVar29 << 0x1c) >> 0x1e);
  if (iVar31 == 2) {
    if (piStack_d0 == (int *)0x2) {
      piStack_d0 = (int *)0x3;
    }
    else if (piStack_d0 == (int *)0x3) {
      piStack_d0 = (int *)0x2;
    }
  }
  uVar27 = *(uint *)(param_5 + 0x18);
  FUN_0c33cde4((int)uVar41,param_5);
  piVar23 = piStack_d0;
  iVar31 = *(int *)(param_5 + 0x208);
  iVar29 = *(int *)(param_5 + 0x20c) - iVar31;
  uVar50 = uVar6 & 0xffffffff;
  fVar16 = 0.0;
  fVar47 = 0.0;
  fVar46 = (float)uVar42;
  piVar33 = piStack_b8;
  piVar34 = piVar26;
  fVar49 = fVar47;
  if (piStack_b8 < (int *)(iVar29 >> 2)) {
    fStack_c0 = (float)(uVar27 & 0xc0000);
    puVar32 = (undefined8 *)0x0;
    piVar24 = piVar26;
    fVar48 = fVar47;
    do {
      while( true ) {
        iVar28 = *(int *)(iVar31 + (int)piVar33 * 4);
        piVar26 = piVar24;
        if ((-1 < (int)(*(uint *)(iVar28 + 0x18) << 9)) &&
           ((*(uint *)(iVar28 + 0x18) & 0x30000) != 0x20000)) break;
LAB_0c344bfc:
        piVar33 = (int *)((int)piVar33 + 1);
        piVar24 = piVar26;
        if ((int *)(iVar29 >> 2) <= piVar33) goto LAB_0c344d42;
      }
      *(int **)(iVar28 + 0x200) = piStack_bc;
      FUN_0c33cc70((int)uVar41,iVar28,piVar23);
      fVar40 = (float)FUN_0c33ea94(*(undefined4 *)(iVar28 + 0x134),fVar38,iVar28,piVar23);
      if (((int)((uint)(fVar46 < fVar47 + fVar40 + extraout_s11 + extraout_s10) << 0x1f) < 0) &&
         ((fStack_c0 != 0.0 && (puVar32 != (undefined8 *)0x0)))) break;
      fVar47 = fVar47 + extraout_s11 + fVar40 + extraout_s10;
      puVar32 = (undefined8 *)((int)puVar32 + 1);
      iVar31 = FUN_0c33db50(iVar28);
      if (iVar31 != 0) {
        fVar40 = (float)FUN_0c33daa8(iVar28);
        fVar49 = fVar49 + fVar40;
        fVar40 = (float)FUN_0c33daf0(iVar28);
        fVar48 = fVar48 + -fVar40 * *(float *)(iVar28 + 0x134);
      }
      if (piStack_b4 != piVar24) {
        piVar26 = piVar24 + 1;
        if (piVar24 != (int *)0x0) {
          *piVar24 = iVar28;
        }
        iVar31 = *(int *)(param_5 + 0x208);
        iVar29 = *(int *)(param_5 + 0x20c) - iVar31;
        goto LAB_0c344bfc;
      }
      piVar26 = (int *)((int)piVar24 - (int)piVar34);
      uVar27 = (int)piVar26 >> 2;
      if (0x3fffffff < uVar27 + 1) goto LAB_0c347342;
      if (piVar26 < (int *)0x7ffffff9) {
        if (uVar27 * 2 < uVar27 + 1) {
          piStack_b4 = piVar26 + 1;
          goto LAB_0c344cce;
        }
        if ((uVar27 & 0x7fffffff) != 0) {
          piStack_b4 = (int *)(uVar27 << 3);
          goto LAB_0c344cce;
        }
        iVar31 = 0;
        piStack_b4 = (int *)0x0;
      }
      else {
        piStack_b4 = (int *)0xfffffffc;
LAB_0c344cce:
        piStack_d0 = piVar26;
        iVar31 = FUN_0c9c1e5c(piStack_b4);
        piStack_b4 = (int *)(iVar31 + (int)piStack_b4);
        piVar26 = piStack_d0;
      }
      piVar21 = (int *)(iVar31 + (int)piVar26);
      if (piVar21 != (int *)0x0) {
        *(int *)(iVar31 + (int)piVar26) = iVar28;
      }
      piVar26 = piVar21 + 1;
      piVar10 = piVar21;
      piVar8 = piVar24;
      if (piVar24 != piVar34) {
        do {
          piVar15 = piVar8;
          piVar8 = piVar15 + -1;
          piVar10[-1] = *piVar8;
          piVar10 = piVar10 + -1;
        } while (piVar34 != piVar8);
        piVar21 = (int *)((int)piVar21 + ~((int)piVar24 - (int)piVar15 & 0xfffffffcU ^ 3));
      }
      if (piVar34 == (int *)0x0) {
        iVar31 = *(int *)(param_5 + 0x208);
        iVar29 = *(int *)(param_5 + 0x20c) - iVar31;
        piVar34 = piVar21;
        goto LAB_0c344bfc;
      }
      piVar33 = (int *)((int)piVar33 + 1);
      piStack_d0 = piVar21;
      FUN_0c9c1eac(piVar34);
      iVar31 = *(int *)(param_5 + 0x208);
      iVar29 = *(int *)(param_5 + 0x20c) - iVar31;
      piVar24 = piVar26;
      piVar34 = piStack_d0;
    } while (piVar33 < (int *)(iVar29 >> 2));
LAB_0c344d42:
    if ((fVar49 != 0.0 && fVar49 < 0.0 == NAN(fVar49)) && ((int)((uint)(fVar49 < 1.0) << 0x1f) < 0))
    {
      fVar49 = 1.0;
    }
    fStack_8c = fVar48;
    if ((fVar48 != 0.0 && fVar48 < 0.0 == NAN(fVar48)) && ((int)((uint)(fVar48 < 1.0) << 0x1f) < 0))
    {
      fStack_8c = 1.0;
    }
  }
  else {
    puVar32 = (undefined8 *)0x0;
    fStack_8c = fVar47;
  }
  puStack_98 = puVar32;
  fStack_94 = fVar47;
  fStack_90 = fVar49;
  piStack_88 = piVar33;
  if ((int *)uStack_84 != (int *)0x0) {
    FUN_0c9c1eac((int *)uStack_84,(int)piStack_7c - (int)(int *)uStack_84);
  }
  piStack_7c = piStack_b4;
  uStack_84._0_4_ = piVar34;
  uStack_84._4_4_ = piVar26;
  fStack_78 = fVar16;
  fStack_74 = fVar16;
  fStack_70 = fVar16;
  if (uStack_c4 == 0) {
    bVar20 = bVar4;
    if (piStack_d4 != (int *)0x1) goto LAB_0c344dca;
LAB_0c3450e0:
    fVar17 = fVar46;
    if (NAN(fVar46)) {
LAB_0c34511e:
      if ((int)((uint)(fVar47 < 0.0) << 0x1f) < 0) {
        fVar47 = -fVar47;
        fStack_78 = fVar47;
      }
      else {
        fVar47 = 0.0;
      }
    }
    else {
LAB_0c344f38:
      fVar47 = fVar17 - fVar47;
      uVar42 = (ulonglong)(uint)fVar17;
      fStack_78 = fVar47;
    }
    uVar27 = uStack_cc;
    if (!bVar20) {
joined_r0x0c345136:
      fVar49 = fVar47;
      uStack_cc = uVar27;
      if (piVar26 != piVar34) {
        if (-1 < (int)((uint)(fVar47 < 0.0) << 0x1f)) goto LAB_0c345146;
        fVar16 = 0.0;
        do {
          piVar23 = piVar34 + 1;
          iVar31 = *piVar34;
          fVar48 = (float)FUN_0c33ea94(*(undefined4 *)(iVar31 + 0x134),fVar38,iVar31,uVar27);
          fVar40 = (float)FUN_0c33daf0();
          fVar46 = fStack_8c;
          if (-(fVar40 * fVar48) != 0.0) {
            uVar50 = CONCAT44(fStack_8c,(int)uVar50);
            fStack_c0 = fVar48 + -(fVar40 * fVar48) * (fVar47 / fStack_8c);
            uVar12 = FUN_0c33ea94(fStack_c0,(int)uVar42,iVar31,uVar27);
            uVar22 = (undefined4)uVar41;
            uVar41 = CONCAT44(extraout_s0_08,uVar22);
            piStack_b4 = (int *)FUN_0c33e040(uVar22,uVar12,uVar27);
            fVar40 = (float)FUN_0c33e1c0(uVar22,iVar31,uVar27);
            fVar40 = (float)FUN_0c33bb30(extraout_s0_08,(float)piStack_b4 + fVar40);
            if (fStack_c0 != fVar40) {
              fVar16 = fVar16 + (fVar40 - fVar48);
              fVar48 = (float)FUN_0c33daf0(iVar31);
              fStack_8c = fVar46 + fVar48 * *(float *)(iVar31 + 0x134);
            }
          }
          piVar34 = piVar23;
        } while (piVar26 != piVar23);
LAB_0c345212:
        fVar47 = fVar49 - fVar16;
      }
      goto LAB_0c345216;
    }
  }
  else {
    if (piStack_d4 != (int *)0x1) {
LAB_0c344dca:
      fVar40 = *(float *)(param_5 + 0xd0);
      fVar16 = fVar44;
      fVar48 = fVar44;
      if (fVar40 == NAN) {
LAB_0c344e12:
        fVar40 = *(float *)(param_5 + 0xd8);
        if (fVar40 != NAN) goto LAB_0c344e1e;
LAB_0c34574e:
        fVar40 = *(float *)(param_5 + 0xd4);
        if (fVar40 == NAN) goto LAB_0c34575e;
LAB_0c344e66:
        fVar17 = fRam2cd9f530;
        cVar2 = cRam2cd9f534;
        if (fVar40 == NAN) {
LAB_0c3457b2:
          if (cVar2 != '\x01') {
            if (cVar2 == '\x02') goto LAB_0c344e96;
            fVar17 = NAN;
          }
        }
        else {
          fVar17 = fVar44;
          if (fVar40 == NAN) {
LAB_0c344e96:
            fVar17 = param_4 * fVar17 * 0.01;
          }
          else {
            fVar17 = fRam2cd9f538;
            cVar2 = cRam2cd9f53c;
            if (NAN(fVar40)) goto LAB_0c3457b2;
            fVar17 = (float)(((uint)fVar40 & 0xbfffffff) + 0x20000000);
            if ((int)fVar40 << 1 < 0) goto LAB_0c344e96;
          }
        }
        fVar40 = *(float *)(param_5 + 0xdc);
      }
      else {
        fVar16 = fRam2cd9f530;
        cVar2 = cRam2cd9f534;
        if (fVar40 != NAN) {
          fVar16 = fVar44;
          if (fVar40 != NAN) {
            fVar16 = fRam2cd9f538;
            cVar2 = cRam2cd9f53c;
            if (NAN(fVar40)) goto LAB_0c345732;
            fVar16 = (float)(((uint)fVar40 & 0xbfffffff) + 0x20000000);
            if (-1 < (int)fVar40 << 1) goto LAB_0c344e12;
          }
LAB_0c344e06:
          fVar16 = (float)uVar6 * fVar16 * 0.01;
          goto LAB_0c344e12;
        }
LAB_0c345732:
        if (cVar2 == '\x01') goto LAB_0c344e12;
        if (cVar2 == '\x02') goto LAB_0c344e06;
        fVar40 = *(float *)(param_5 + 0xd8);
        fVar16 = NAN;
        if (fVar40 == NAN) goto LAB_0c34574e;
LAB_0c344e1e:
        fVar48 = fRam2cd9f530;
        cVar2 = cRam2cd9f534;
        if (fVar40 == NAN) {
LAB_0c3457d6:
          if (cVar2 != '\x01') {
            if (cVar2 == '\x02') goto LAB_0c344e4e;
            fVar48 = NAN;
          }
        }
        else {
          fVar48 = fVar44;
          if (fVar40 == NAN) {
LAB_0c344e4e:
            fVar48 = (float)uVar6 * fVar48 * 0.01;
          }
          else {
            fVar48 = fRam2cd9f538;
            cVar2 = cRam2cd9f53c;
            if (NAN(fVar40)) goto LAB_0c3457d6;
            fVar48 = (float)(((uint)fVar40 & 0xbfffffff) + 0x20000000);
            if ((int)fVar40 << 1 < 0) goto LAB_0c344e4e;
          }
        }
        fVar40 = *(float *)(param_5 + 0xd4);
        if (fVar40 != NAN) goto LAB_0c344e66;
LAB_0c34575e:
        fVar40 = *(float *)(param_5 + 0xdc);
        fVar17 = fVar44;
      }
      fVar18 = fVar44;
      if (fVar40 != NAN) {
        fVar18 = fRam2cd9f530;
        cVar2 = cRam2cd9f534;
        if (fVar40 == NAN) {
LAB_0c34578e:
          if (cVar2 != '\x01') {
            if (cVar2 == '\x02') goto LAB_0c344ee2;
            fVar18 = NAN;
          }
        }
        else {
          fVar18 = fVar44;
          if (fVar40 != NAN) {
            fVar18 = fRam2cd9f538;
            cVar2 = cRam2cd9f53c;
            if (NAN(fVar40)) goto LAB_0c34578e;
            fVar18 = (float)(((uint)fVar40 & 0xbfffffff) + 0x20000000);
            if (-1 < (int)fVar40 << 1) goto LAB_0c344ef2;
          }
LAB_0c344ee2:
          fVar18 = param_4 * fVar18 * 0.01;
        }
      }
LAB_0c344ef2:
      if (uStack_ec < 2) {
        fVar17 = fVar16 - fStack_12c;
        fVar18 = fVar48 - fStack_12c;
      }
      else {
        fVar17 = fVar17 - fStack_120;
        fVar18 = fVar18 - fStack_120;
      }
      bVar20 = bVar7;
      if (((NAN(fVar17)) || (-1 < (int)((uint)(fVar47 < fVar17) << 0x1f))) &&
         (fVar17 = fVar18, fVar47 == fVar18 || fVar47 < fVar18 != (NAN(fVar47) || NAN(fVar18)))) {
        iVar31 = FUN_0c33bd88(*(undefined4 *)(param_5 + 0x214),1);
        if (iVar31 != 0) goto LAB_0c3450e0;
        if ((fVar49 == 0.0) ||
           ((fVar49 = (float)FUN_0c33daa8(param_5), !NAN(fVar49) &&
            (fVar49 = (float)FUN_0c33daa8(param_5), fVar49 == 0.0)))) {
          uVar42 = (ulonglong)(uint)fVar47;
        }
        goto LAB_0c34511e;
      }
      goto LAB_0c344f38;
    }
    if (!NAN(fVar46)) {
      fVar47 = fVar46 - fVar47;
      uVar27 = uStack_cc;
      fStack_78 = fVar47;
      goto joined_r0x0c345136;
    }
    if (-1 < (int)((uint)(fVar47 < 0.0) << 0x1f)) {
      fVar47 = 0.0;
      fVar49 = fVar47;
      if (piVar26 == piVar34) goto LAB_0c345216;
LAB_0c345146:
      uVar27 = uStack_cc;
      fVar16 = 0.0;
      do {
        while( true ) {
          piVar23 = piVar34 + 1;
          iVar31 = *piVar34;
          fVar46 = (float)FUN_0c33ea94(*(undefined4 *)(iVar31 + 0x134),fVar38,iVar31,uVar27);
          uVar12 = (undefined4)uVar42;
          uVar42 = CONCAT44(fVar46,uVar12);
          piVar34 = piVar23;
          fVar49 = fVar47;
          if (fVar47 != 0.0 && fVar47 < 0.0 == NAN(fVar47)) break;
LAB_0c345150:
          if (piVar26 == piVar23) goto LAB_0c345212;
        }
        fVar40 = (float)FUN_0c33daa8();
        fVar48 = fStack_90;
        uVar50 = CONCAT44(fVar40,(int)uVar50);
        if (fVar40 == 0.0) goto LAB_0c345150;
        fStack_c0 = fVar46 + (fVar47 / fStack_90) * fVar40;
        uVar12 = FUN_0c33ea94(fStack_c0,uVar12,iVar31,uVar27);
        uVar22 = (undefined4)uVar41;
        uVar41 = CONCAT44(extraout_s0_03,uVar22);
        piStack_b4 = (int *)FUN_0c33e040(uVar22,uVar12,uVar27);
        fVar17 = (float)FUN_0c33e1c0(uVar22,iVar31,uVar27);
        fVar17 = (float)FUN_0c33bb30(extraout_s0_03,(float)piStack_b4 + fVar17);
        if (fStack_c0 == fVar17) goto LAB_0c345150;
        fStack_90 = fVar48 - fVar40;
        fVar16 = fVar16 + (fVar17 - fVar46);
      } while (piVar26 != piVar23);
      goto LAB_0c345212;
    }
    fVar47 = -fVar47;
    fVar49 = fVar47;
    fStack_78 = fVar47;
    if (piVar26 != piVar34) goto LAB_0c345146;
LAB_0c345216:
    fStack_78 = fVar47;
    fVar47 = (float)FUN_0c343150(fVar38,(int)uVar42,fVar36,(int)uVar41,fStack_118,&puStack_98,
                                 param_5,uStack_cc,uStack_11c,piStack_124,piStack_d8,uStack_c4,
                                 param_10,param_11,puStack_c8,param_13,param_14);
    fVar47 = fVar49 - fVar47;
    fStack_78 = fVar47;
  }
  uVar27 = ((uint)*(byte *)(param_5 + 300) << 0x1d) >> 0x1f;
  if ((int)((uint)(fVar47 < 0.0) << 0x1f) < 0) {
    uVar27 = 1;
  }
  FUN_0c33d2f8(param_5,uVar27);
  uVar12 = (undefined4)uVar42;
  uVar22 = (undefined4)uVar50;
  FUN_0c33ec98(fVar38,uVar22,uVar12,fVar36,(int)uVar41,param_5,&puStack_98,piStack_b8,uStack_cc,
               uStack_11c,piStack_d4,piStack_d8,uStack_c4,puStack_c8);
  if (uVar14 == 0) {
    fVar47 = fVar35 + fStack_70;
    uVar11 = FUN_0c33ea94(fVar47,param_3,param_5,uStack_11c);
    fVar49 = (float)FUN_0c33e040(uVar22,uVar11,uStack_11c);
    fVar16 = (float)FUN_0c33e1c0(uVar22,param_5,uStack_11c);
    fVar49 = (float)FUN_0c33bb30(extraout_s0_02,fVar49 + fVar16);
    fVar49 = fVar49 - fVar35;
  }
  else {
    fVar49 = fVar36;
    if ((uStack_114 == 0) && (piStack_d8 == (int *)0x1)) {
      fVar47 = fVar36 + fVar35;
    }
    else {
      fVar47 = fVar35 + fStack_70;
    }
  }
  uVar11 = FUN_0c33ea94(fVar47,param_3,param_5,uStack_11c);
  fVar16 = (float)FUN_0c33e040(uVar22,uVar11,uStack_11c);
  fVar47 = (float)FUN_0c33e1c0(uVar22,param_5,uStack_11c);
  fVar16 = (float)FUN_0c33bb30(extraout_s0_01,fVar16 + fVar47);
  fVar16 = fVar16 - fVar35;
  fStack_70 = fVar16;
  if ((uStack_c4 != 0) && (piStack_b8 < piVar33)) {
    uVar42 = CONCAT44(fVar37,uVar12);
    piVar26 = piStack_b8;
    if (uStack_ec < 2) {
      do {
        if ((int *)(*(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208) >> 2) <= piVar26)
        goto LAB_0c347342;
        iVar31 = *(int *)(*(int *)(param_5 + 0x208) + (int)piVar26 * 4);
        uVar27 = *(uint *)(iVar31 + 0x18);
        if (-1 < (int)(uVar27 << 9)) {
          uVar11 = (undefined4)uVar41;
          if ((uVar27 & 0x30000) == 0x20000) {
            iVar29 = FUN_0c33c788(iVar31,uStack_11c);
            if (iVar29 != 0) {
              fVar47 = (float)FUN_0c33c4a0(fVar36,iVar31,uStack_11c);
              fVar46 = (float)FUN_0c33dbf0(param_5,uStack_11c);
              fVar48 = (float)FUN_0c33c9b8(uVar11,iVar31,uStack_11c);
              bVar3 = *(byte *)(uStack_11c + 0x2cd9f550);
              FUN_0c33d2c0(fVar48 + fVar46 + fVar47,iVar31,(uint)bVar3);
              if (!NAN(*(float *)(iVar31 + (uint)bVar3 * 4 + 0xe4))) goto LAB_0c345534;
            }
            fVar47 = (float)FUN_0c33dbf0(param_5,uStack_11c);
            fVar46 = (float)FUN_0c33c9b8(uVar11,iVar31,uStack_11c);
            FUN_0c33d2c0(fVar46 + fVar47,iVar31,*(undefined1 *)(uStack_11c + 0x2cd9f550));
          }
          else {
            uVar30 = uVar27 << 0x10;
            if ((uVar27 & 0xe000) == 0) {
              uVar30 = *(int *)(param_5 + 0x18) << 0x13;
            }
            piVar23 = (int *)(uVar30 >> 0x1d);
            fVar47 = fVar37;
            if (piVar23 == (int *)0x5) {
              if (-1 < *(int *)(param_5 + 0x18) << 0x1c) {
                piStack_b4 = (int *)0x1;
                piVar23 = piStack_b4;
              }
LAB_0c34558c:
              piStack_b4 = piVar23;
              fVar40 = *(float *)(iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 4 + 0x1e4);
              uVar41 = CONCAT44(fVar40,uVar11);
              fVar46 = (float)FUN_0c33c9b8(uVar11,iVar31,uStack_11c);
              fVar48 = (float)FUN_0c33cb14(uVar11,iVar31,uStack_11c);
              FUN_0c33d540(&ppuStack_a8,iVar31,uStack_11c);
              fVar46 = fVar49 - (fVar46 + fVar48 + fVar40);
              if ((cStack_a4 == '\x03') &&
                 (FUN_0c33d624(&uStack_a0,iVar31,uStack_11c), (uStack_a0._4_4_ & 0xff) == 3)) {
                fVar47 = (float)FUN_0c33bb30(0,fVar46 * 0.5);
                fVar47 = fVar47 + fVar37;
              }
              else {
                FUN_0c33d624(&uStack_a0,iVar31,uStack_11c);
                if ((uStack_a0._4_4_ & 0xff) != 3) {
                  FUN_0c33d540(&uStack_a0,iVar31,uStack_11c);
                  if ((uStack_a0._4_4_ & 0xff) == 3) {
                    fVar47 = (float)FUN_0c33bb30(0,fVar46);
                    fVar47 = fVar47 + fVar37;
                  }
                  else if (piStack_b4 != (int *)0x1) {
                    if (piStack_b4 == (int *)0x2) {
                      fVar46 = fVar46 * 0.5;
                    }
                    fVar47 = fVar46 + fVar37;
                  }
                }
              }
            }
            else {
              if (piVar23 != (int *)0x4) goto LAB_0c34558c;
              FUN_0c33d540(&ppuStack_a8,iVar31,uStack_11c);
              if (cStack_a4 == '\x03') {
LAB_0c34596a:
                piStack_b4 = (int *)0x4;
                piVar23 = piStack_b4;
                goto LAB_0c34558c;
              }
              FUN_0c33d624(&uStack_a0,iVar31,uStack_11c);
              if (uStack_a0._4_1_ == '\x03') goto LAB_0c34596a;
              iVar29 = iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 8;
              cVar2 = *(char *)(iVar29 + 0x21c);
              fVar46 = *(float *)(iVar29 + 0x218);
              if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c345422:
                ppuVar45 = *(undefined8 ***)
                            (iVar31 + (uint)*(byte *)(uStack_cc + 0x2cd9f548) * 4 + 0x1e4);
                fVar46 = fVar16;
                ppuStack_a8 = ppuVar45;
                if (!NAN(*(float *)(iVar31 + 0xe0))) {
                  fVar46 = (float)FUN_0c33cc70(uVar11,iVar31,uStack_11c);
                  fVar46 = (float)ppuVar45 / *(float *)(iVar31 + 0xe0) + fVar46;
                }
                uStack_a0._0_4_ = fVar46;
                fVar46 = (float)FUN_0c33cc70(uVar11,iVar31,uStack_cc);
                ppuStack_a8 = (undefined8 **)(fVar46 + (float)ppuVar45);
                uStack_aa = 1;
                uStack_a9 = 1;
                FUN_0c33e828(uVar12,uVar11,iVar31,uStack_cc,&uStack_aa,&ppuStack_a8);
                FUN_0c33e828(fVar36,uVar11,iVar31,uStack_11c,&uStack_a9,&uStack_a0);
                if (((*(uint *)(param_5 + 0x18) & 0x380) == 0x200) || (uStack_114 == 0)) {
                  if (!NAN((float)ppuStack_a8)) {
                    bVar20 = true;
                    goto LAB_0c3454d8;
                  }
                  bVar20 = !NAN((float)uStack_a0);
                  bVar13 = false;
                }
                else {
                  bVar20 = false;
                  bVar13 = bVar20;
                  if (!NAN((float)ppuStack_a8)) {
LAB_0c3454d8:
                    bVar13 = true;
                    if (NAN((float)uStack_a0)) {
                      bVar20 = false;
                    }
                  }
                }
                FUN_0c341ffc(ppuStack_a8,(float)uStack_a0,uVar11,fStack_118,iVar31,iVar9,bVar13,
                             bVar20,1,2,param_10,param_11,puStack_c8,param_13,param_14);
              }
              else if (cVar2 == '\x01') {
                if ((!NAN(fVar46)) && ((int)((uint)(fVar46 < 0.0) << 0x1f) < 0)) goto LAB_0c345422;
              }
              else if (((cVar2 == '\x02') && (!NAN(fVar46))) &&
                      (((int)((uint)(fVar46 < 0.0) << 0x1f) < 0 || (NAN(fVar36)))))
              goto LAB_0c345422;
            }
            FUN_0c33d2c0(fVar43 + *(float *)(iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f550) * 4 +
                                            0xe4) + fVar47,iVar31);
          }
        }
LAB_0c345534:
        piVar26 = (int *)((int)piVar26 + 1);
      } while (piVar26 != piVar33);
    }
    else {
      do {
        if ((int *)(*(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208) >> 2) <= piVar26)
        goto LAB_0c347342;
        iVar31 = *(int *)(*(int *)(param_5 + 0x208) + (int)piVar26 * 4);
        uVar27 = *(uint *)(iVar31 + 0x18);
        if (-1 < (int)(uVar27 << 9)) {
          uVar11 = (undefined4)uVar41;
          if ((uVar27 & 0x30000) == 0x20000) {
            iVar29 = FUN_0c33c788(iVar31,uStack_11c);
            if (iVar29 != 0) {
              fVar47 = (float)FUN_0c33c4a0(fVar36,iVar31,uStack_11c);
              fVar46 = (float)FUN_0c33dbf0(param_5,uStack_11c);
              fVar48 = (float)FUN_0c33c9b8(uVar11,iVar31,uStack_11c);
              bVar3 = *(byte *)(uStack_11c + 0x2cd9f550);
              FUN_0c33d2c0(fVar48 + fVar46 + fVar47,iVar31,(uint)bVar3);
              if (!NAN(*(float *)(iVar31 + (uint)bVar3 * 4 + 0xe4))) goto LAB_0c34531a;
            }
            fVar47 = (float)FUN_0c33dbf0(param_5,uStack_11c);
            fVar46 = (float)FUN_0c33c9b8(uVar11,iVar31,uStack_11c);
            FUN_0c33d2c0(fVar46 + fVar47,iVar31,*(undefined1 *)(uStack_11c + 0x2cd9f550));
          }
          else {
            uVar30 = uVar27 << 0x10;
            if ((uVar27 & 0xe000) == 0) {
              uVar30 = *(int *)(param_5 + 0x18) << 0x13;
            }
            piVar23 = (int *)(uVar30 >> 0x1d);
            fVar47 = fVar37;
            if (piVar23 == (int *)0x5) {
              if (-1 < *(int *)(param_5 + 0x18) << 0x1c) {
                piStack_b4 = (int *)0x1;
                piVar23 = piStack_b4;
              }
LAB_0c345372:
              piStack_b4 = piVar23;
              fVar40 = *(float *)(iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 4 + 0x1e4);
              uVar41 = CONCAT44(fVar40,uVar11);
              fVar46 = (float)FUN_0c33c9b8(uVar11,iVar31,uStack_11c);
              fVar48 = (float)FUN_0c33cb14(uVar11,iVar31,uStack_11c);
              fVar46 = fVar49 - (fVar48 + fVar46 + fVar40);
              FUN_0c33d540(&ppuStack_a8,iVar31,uStack_11c);
              if ((cStack_a4 == '\x03') &&
                 (FUN_0c33d624(&uStack_a0,iVar31,uStack_11c), (uStack_a0._4_4_ & 0xff) == 3)) {
                fVar47 = (float)FUN_0c33bb30(0,fVar46 * 0.5);
                fVar47 = fVar37 + fVar47;
              }
              else {
                FUN_0c33d624(&uStack_a0,iVar31,uStack_11c);
                if ((uStack_a0._4_4_ & 0xff) != 3) {
                  FUN_0c33d540(&uStack_a0,iVar31,uStack_11c);
                  if ((uStack_a0._4_4_ & 0xff) == 3) {
                    fVar47 = (float)FUN_0c33bb30(0,fVar46);
                    fVar47 = fVar37 + fVar47;
                  }
                  else if (piStack_b4 != (int *)0x1) {
                    if (piStack_b4 == (int *)0x2) {
                      fVar47 = fVar37 + fVar46 * 0.5;
                    }
                    else {
                      fVar47 = fVar37 + fVar46;
                    }
                  }
                }
              }
            }
            else {
              if (piVar23 != (int *)0x4) goto LAB_0c345372;
              FUN_0c33d540(&ppuStack_a8,iVar31,uStack_11c);
              if (cStack_a4 == '\x03') {
LAB_0c345928:
                piStack_b4 = (int *)0x4;
                piVar23 = piStack_b4;
                goto LAB_0c345372;
              }
              FUN_0c33d624(&uStack_a0,iVar31,uStack_11c);
              if (uStack_a0._4_1_ == '\x03') goto LAB_0c345928;
              iVar29 = iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 8;
              cVar2 = *(char *)(iVar29 + 0x21c);
              fVar46 = *(float *)(iVar29 + 0x218);
              if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c345868:
                ppuVar45 = *(undefined8 ***)
                            (iVar31 + (uint)*(byte *)(uStack_cc + 0x2cd9f548) * 4 + 0x1e4);
                fVar46 = fVar16;
                ppuStack_a8 = ppuVar45;
                if (!NAN(*(float *)(iVar31 + 0xe0))) {
                  fVar46 = (float)FUN_0c33cc70(uVar11,iVar31,uStack_11c);
                  fVar46 = fVar46 + *(float *)(iVar31 + 0xe0) * (float)ppuVar45;
                }
                uStack_a0._0_4_ = fVar46;
                fVar46 = (float)FUN_0c33cc70(uVar11,iVar31,uStack_cc);
                ppuStack_a8 = (undefined8 **)(fVar46 + (float)ppuVar45);
                uStack_aa = 1;
                uStack_a9 = 1;
                FUN_0c33e828(uVar12,uVar11,iVar31,uStack_cc,&uStack_aa,&ppuStack_a8);
                FUN_0c33e828(fVar36,uVar11,iVar31,uStack_11c,&uStack_a9,&uStack_a0);
                if ((((*(uint *)(param_5 + 0x18) & 0x380) != 0x200) && (uStack_114 != 0)) ||
                   (NAN((float)uStack_a0))) {
                  uVar19 = 0;
                  bVar20 = !NAN((float)ppuStack_a8);
                }
                else {
                  uVar19 = 1;
                  if (NAN((float)ppuStack_a8)) {
                    bVar20 = false;
                  }
                  else {
                    bVar20 = true;
                  }
                }
                FUN_0c341ffc((float)uStack_a0,ppuStack_a8,uVar11,fStack_118,iVar31,iVar9,uVar19,
                             bVar20,1,2,param_10,param_11,puStack_c8,param_13,param_14);
              }
              else if (cVar2 == '\x01') {
                if ((!NAN(fVar46)) && ((int)((uint)(fVar46 < 0.0) << 0x1f) < 0)) goto LAB_0c345868;
              }
              else if (((cVar2 == '\x02') && (!NAN(fVar46))) &&
                      (((int)((uint)(fVar46 < 0.0) << 0x1f) < 0 || (NAN(fVar36)))))
              goto LAB_0c345868;
            }
            FUN_0c33d2c0(fVar43 + *(float *)(iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f550) * 4 +
                                            0xe4) + fVar47,iVar31);
          }
        }
LAB_0c34531a:
        piVar26 = (int *)((int)piVar26 + 1);
      } while (piVar26 != piVar33);
    }
  }
  piVar26 = piStack_bc;
  uVar12 = (undefined4)uVar41;
  piVar23 = (int *)uVar42;
  if (piStack_bc != (int *)0x0) {
    fVar43 = fVar43 + fVar16 + fVar39;
    uVar25 = FUN_0c33bb30(uVar25,fStack_74);
    piVar26 = (int *)((int)piVar26 + 1);
    if (piStack_f0 <= piVar33) goto LAB_0c345ca2;
LAB_0c34505a:
    piStack_bc = piVar26;
    iVar31 = *(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208);
    uVar6 = uVar50;
    piStack_b8 = piVar33;
    goto joined_r0x0c344b6a;
  }
  fVar43 = fVar43 + fVar16 + 0.0;
  uVar25 = FUN_0c33bb30(uVar25,fStack_74);
  if (piVar33 < piStack_f0) {
    piStack_bc = (int *)0x1;
    piVar26 = piStack_bc;
    goto LAB_0c34505a;
  }
  piVar26 = (int *)0x1;
LAB_0c345ca2:
  if (uStack_c4 == 0) goto LAB_0c345d16;
  if ((uStack_114 == 0) || (piVar26 < (int *)0x2)) {
    uVar14 = *(uint *)(param_5 + 0x18);
    if (-1 < (int)(uVar14 << 0x1c)) goto LAB_0c345d16;
    if ((uVar14 & 0x1c00) != 0x1400) {
      iVar31 = *(int *)(param_5 + 0x208);
      if (*(int *)(param_5 + 0x20c) != iVar31) {
        uVar27 = 0;
        piVar33 = (int *)(iVar31 + -4);
        do {
          piVar33 = piVar33 + 1;
          if (((*(uint *)(*piVar33 + 0x18) & 0x30000) != 0x20000) &&
             ((*(uint *)(*piVar33 + 0x18) & 0xe000) == 0xa000)) goto LAB_0c34651c;
          uVar27 = uVar27 + 1;
        } while (uVar27 < (uint)(*(int *)(param_5 + 0x20c) - iVar31 >> 2));
      }
      goto LAB_0c345d16;
    }
LAB_0c34651c:
    if (NAN(fVar36)) goto LAB_0c346ac4;
    fVar44 = fVar36 - fVar43;
    switch((uVar14 << 0x16) >> 0x1d) {
    case 3:
      fVar37 = fVar37 + fVar44;
      fVar44 = 0.0;
      break;
    case 4:
      if (fVar36 == fVar43 || fVar36 < fVar43 != (NAN(fVar36) || NAN(fVar43))) goto LAB_0c346ac4;
      fVar44 = fVar44 / (float)piVar26;
      break;
    default:
      goto LAB_0c346ac4;
    case 6:
      if ((fVar36 != fVar43 && fVar36 < fVar43 == (NAN(fVar36) || NAN(fVar43))) &&
         ((int *)0x1 < piVar26)) goto code_r0x0c346a60;
      goto LAB_0c346ac4;
    case 7:
      if (fVar36 != fVar43 && fVar36 < fVar43 == (NAN(fVar36) || NAN(fVar43))) {
        fVar37 = fVar37 + fVar44 / (float)(uint)((int)piVar26 << 1);
        if ((int *)0x1 < piVar26) goto code_r0x0c346a78;
        goto LAB_0c346ac4;
      }
    case 2:
      fVar37 = fVar37 + fVar44 * 0.5;
joined_r0x0c346acc:
      fVar44 = 0.0;
    }
    if (piVar26 != (int *)0x0) goto LAB_0c346862;
LAB_0c345d16:
    uVar11 = FUN_0c33ea94(fStack_130,uVar22,param_5,2);
    fVar37 = (float)FUN_0c33e040(uVar22,uVar11,2);
    fVar39 = (float)FUN_0c33e1c0(uVar22,param_5,2);
    FUN_0c33bb30(extraout_s0_04,fVar37 + fVar39);
    FUN_0c33d2e4(param_5,0);
    uVar11 = FUN_0c33ea94(param_2,param_4,param_5,0);
    fVar37 = (float)FUN_0c33e040(uVar22,uVar11,0);
    fVar39 = (float)FUN_0c33e1c0(uVar22,param_5,0);
    FUN_0c33bb30(extraout_s0_05,fVar37 + fVar39);
    FUN_0c33d2e4(param_5,1);
    uVar14 = uStack_cc;
    if (piStack_d4 == (int *)0x0) {
LAB_0c345f40:
      uVar25 = FUN_0c33ea94(uVar25,fVar38,param_5,uStack_cc);
      fStack_13c = (float)FUN_0c33e040(uVar22,uVar25,uVar14);
      fVar37 = (float)FUN_0c33e1c0(uVar22,param_5,uVar14);
      fStack_13c = fStack_13c + fVar37;
      uVar25 = extraout_s0_07;
LAB_0c345f7c:
      FUN_0c33bb30(uVar25,fStack_13c);
      FUN_0c33d2e4(param_5,*(undefined1 *)(uVar14 + 0x2cd9f548));
    }
    else if ((*(uint *)(param_5 + 0x18) & 0x300000) == 0x200000) {
      if (piStack_d4 == (int *)0x2) {
        uVar25 = FUN_0c33ea94(uVar25,fVar38,param_5,uStack_cc);
        uVar25 = FUN_0c33bb60(fStack_13c + (float)piVar23,uVar25);
        goto LAB_0c345f7c;
      }
    }
    else if (piStack_d4 == (int *)0x2) goto LAB_0c345f40;
    if (piStack_d8 == (int *)0x0) {
LAB_0c345ef4:
      uVar25 = FUN_0c33ea94(fVar43 + fVar35,param_3,param_5,uStack_11c);
      fVar35 = (float)FUN_0c33e040(uVar22,uVar25,uStack_11c);
      fVar37 = (float)FUN_0c33e1c0(uVar22,param_5,uStack_11c);
      fVar35 = fVar35 + fVar37;
      uVar25 = extraout_s0_06;
LAB_0c345f30:
      FUN_0c33bb30(uVar25,fVar35);
      FUN_0c33d2e4(param_5,*(undefined1 *)(uStack_11c + 0x2cd9f548));
    }
    else if ((*(uint *)(param_5 + 0x18) & 0x300000) == 0x200000) {
      if (piStack_d8 == (int *)0x2) {
        uVar25 = FUN_0c33ea94(fVar43 + fVar35,param_3,param_5,uStack_11c);
        uVar25 = FUN_0c33bb60(fVar36 + fVar35,uVar25);
        goto LAB_0c345f30;
      }
    }
    else if (piStack_d8 == (int *)0x2) goto LAB_0c345ef4;
    if (uStack_c4 != 0) {
      piVar26 = *(int **)(param_5 + 0x208);
      piVar23 = *(int **)(param_5 + 0x20c);
      if ((*(uint *)(param_5 + 0x18) & 0xc0000) == 0x80000) {
        piVar33 = (int *)0x0;
        do {
          if ((int *)((int)piVar23 - (int)piVar26 >> 2) <= piVar33) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc347340);
            (*pcVar1)();
          }
          iVar31 = piVar26[(int)piVar33];
          if ((*(uint *)(iVar31 + 0x18) & 0x30000) != 0x20000) {
            FUN_0c33d2c0((*(float *)(param_5 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 4 + 0x1e4)
                         - *(float *)(iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f550) * 4 + 0xe4))
                         - *(float *)(iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 4 + 0x1e4)
                        );
            piVar26 = *(int **)(param_5 + 0x208);
            piVar23 = *(int **)(param_5 + 0x20c);
          }
          piVar33 = (int *)((int)piVar33 + 1);
        } while (piStack_f0 != piVar33);
      }
      if (piVar26 != piVar23) {
        ppiVar5 = &piStack_d4;
        if (1 < uStack_ec) {
          ppiVar5 = &piStack_d8;
        }
        piVar33 = *ppiVar5;
        if (uStack_ec < 2) {
          do {
            piVar34 = piVar26 + 1;
            iVar31 = *piVar26;
            uVar14 = *(uint *)(iVar31 + 0x18);
            if ((-1 < (int)(uVar14 << 9)) && ((uVar14 & 0x30000) == 0x20000)) {
              iVar29 = FUN_0c33bd6c(*(undefined4 *)(param_5 + 0x214),1);
              uVar25 = uVar12;
              fVar37 = fStack_118;
              if (iVar29 != 0) {
                uVar25 = *(undefined4 *)(param_5 + 0x1e4);
                fVar37 = *(float *)(param_5 + 0x1e8);
              }
              FUN_0c343af4(uVar25,fVar37,param_5,iVar31,piVar33,iVar9,param_10,param_11,puStack_c8,
                           param_13,param_14);
            }
            piVar26 = piVar34;
          } while (piVar23 != piVar34);
        }
        else {
          do {
            while( true ) {
              piVar34 = piVar26 + 1;
              iVar31 = *piVar26;
              uVar14 = *(uint *)(iVar31 + 0x18);
              piVar26 = piVar34;
              if (((int)(uVar14 << 9) < 0) || ((uVar14 & 0x30000) != 0x20000)) break;
              iVar29 = FUN_0c33bd6c(*(undefined4 *)(param_5 + 0x214),1);
              uVar25 = uVar12;
              fVar37 = fStack_118;
              if (iVar29 != 0) {
                uVar25 = *(undefined4 *)(param_5 + 0x1e4);
                fVar37 = *(float *)(param_5 + 0x1e8);
              }
              FUN_0c343af4(uVar25,fVar37,param_5,iVar31,piVar33,iVar9,param_10,param_11,puStack_c8,
                           param_13,param_14);
              if (piVar23 == piVar34) goto LAB_0c345e64;
            }
          } while (piVar23 != piVar34);
        }
      }
LAB_0c345e64:
      uVar14 = uStack_cc;
      if ((int)(uStack_cc << 0x1f) < 0) {
        if ((uStack_11c & 0xfd) != 1) {
          piVar26 = (int *)0x0;
          do {
            if ((int *)(*(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208) >> 2) <= piVar26)
            goto LAB_0c347342;
            iVar9 = *(int *)(*(int *)(param_5 + 0x208) + (int)piVar26 * 4);
            if (-1 < *(int *)(iVar9 + 0x18) << 9) {
              FUN_0c33d2c0((*(float *)(param_5 + (uint)*(byte *)(uVar14 + 0x2cd9f548) * 4 + 0x1e4) -
                           *(float *)(iVar9 + (uint)*(byte *)(uVar14 + 0x2cd9f548) * 4 + 0x1e4)) -
                           *(float *)(iVar9 + (uint)*(byte *)(uVar14 + 0x2cd9f550) * 4 + 0xe4),iVar9
                           ,*(undefined1 *)(uVar14 + 0x2cd9f54c));
            }
            piVar26 = (int *)((int)piVar26 + 1);
          } while (piStack_f0 != piVar26);
          goto LAB_0c345e78;
        }
      }
      else {
        if ((uStack_11c & 0xfd) != 1) goto LAB_0c345e78;
        uStack_c4 = 0;
      }
      piVar26 = (int *)0x0;
      do {
        if ((int *)(*(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208) >> 2) <= piVar26) {
LAB_0c347342:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        piVar23 = *(int **)(*(int *)(param_5 + 0x208) + (int)piVar26 * 4);
        if (-1 < piVar23[6] << 9) {
          if (uStack_c4 != 0) {
            piStack_b4 = piVar23;
            FUN_0c33d2c0((*(float *)(param_5 + (uint)*(byte *)(uStack_cc + 0x2cd9f548) * 4 + 0x1e4)
                         - (float)piVar23[*(byte *)(uStack_cc + 0x2cd9f548) + 0x79]) -
                         (float)piVar23[*(byte *)(uStack_cc + 0x2cd9f550) + 0x39],piVar23,
                         *(undefined1 *)(uStack_cc + 0x2cd9f54c));
            piVar23 = piStack_b4;
          }
          FUN_0c33d2c0((*(float *)(param_5 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 4 + 0x1e4) -
                       (float)piVar23[*(byte *)(uStack_11c + 0x2cd9f548) + 0x79]) -
                       (float)piVar23[*(byte *)(uStack_11c + 0x2cd9f550) + 0x39],piVar23,
                       *(undefined1 *)(uStack_11c + 0x2cd9f54c));
        }
        piVar26 = (int *)((int)piVar26 + 1);
      } while (piStack_f0 != piVar26);
    }
LAB_0c345e78:
    if ((int *)uStack_84 != (int *)0x0) {
      FUN_0c9c1e9c((int *)uStack_84,(int)piStack_7c - (int)(int *)uStack_84);
      return;
    }
    return;
  }
  if (NAN(fVar36)) goto LAB_0c346b3e;
  fVar49 = fVar36 - fVar43;
  switch((uint)(*(int *)(param_5 + 0x18) << 0x16) >> 0x1d) {
  case 2:
    goto code_r0x0c346856;
  case 3:
    fVar37 = fVar37 + fVar49;
    fVar44 = 0.0;
    goto LAB_0c346862;
  case 4:
    if (fVar36 != fVar43 && fVar36 < fVar43 == (NAN(fVar36) || NAN(fVar43))) {
code_r0x0c346a78:
      fVar44 = (fVar36 - fVar43) / (float)piVar26;
      goto LAB_0c346862;
    }
    break;
  case 6:
    if (fVar36 != fVar43 && fVar36 < fVar43 == (NAN(fVar36) || NAN(fVar43))) {
code_r0x0c346a60:
      fVar44 = (fVar36 - fVar43) / (float)piStack_bc;
      goto LAB_0c346862;
    }
    break;
  case 7:
    if (fVar36 != fVar43 && fVar36 < fVar43 == (NAN(fVar36) || NAN(fVar43))) {
      fVar37 = fVar37 + fVar49 / (float)(uint)((int)piVar26 << 1);
      goto code_r0x0c346a78;
    }
    goto code_r0x0c346856;
  }
LAB_0c346b3e:
  fVar44 = 0.0;
LAB_0c346862:
  piVar34 = (int *)0x0;
  fVar46 = 0.0;
  piVar33 = (int *)0x0;
  fVar49 = fVar46;
  fVar16 = fVar46;
  fVar47 = fVar46;
  fStack_c0 = fVar38;
  piStack_bc = piVar23;
  piStack_b8 = piVar26;
  piVar26 = piVar33;
LAB_0c3468ba:
  piStack_b4 = piVar26;
  if (piVar33 < (int *)(*(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208) >> 2)) {
    iVar31 = *(int *)(*(int *)(param_5 + 0x208) + (int)piVar33 * 4);
    uVar14 = *(uint *)(iVar31 + 0x18);
    if (((int)(uVar14 << 9) < 0) || ((uVar14 & 0x30000) == 0x20000)) goto joined_r0x0c3468b8;
    if (*(int **)(iVar31 + 0x200) == piVar34) {
      fVar38 = *(float *)(iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 4 + 0x1e4);
      if ((!NAN(fVar38)) && (fVar38 < 0.0 == NAN(fVar38))) {
        fVar48 = (float)FUN_0c33cc70(uVar12,iVar31,uStack_11c);
        fVar16 = (float)FUN_0c33bb30(fVar16,fVar48 + fVar38);
        uVar14 = *(uint *)(iVar31 + 0x18);
      }
      uVar27 = uVar14 << 0x10;
      if ((uVar14 & 0xe000) == 0) {
        uVar27 = *(int *)(param_5 + 0x18) << 0x13;
      }
      if ((uVar27 >> 0x1d == 5) && (*(int *)(param_5 + 0x18) << 0x1c < 0)) {
        fVar38 = (float)FUN_0c33e734(iVar31,puStack_c8);
        fVar48 = (float)FUN_0c33c9b8(uVar12,iVar31,0);
        fVar17 = *(float *)(iVar31 + 0x1e8);
        fVar40 = (float)FUN_0c33cc70(uVar12,iVar31,0);
        fVar47 = (float)FUN_0c33bb30(fVar47,fVar48 + fVar38);
        fVar49 = (float)FUN_0c33bb30(fVar49,(fVar40 + fVar17) - (fVar48 + fVar38));
        fVar16 = (float)FUN_0c33bb30(fVar16,fVar47 + fVar49);
      }
      goto joined_r0x0c3468b8;
    }
    goto LAB_0c3469b2;
  }
  goto LAB_0c347342;
LAB_0c346ac4:
  goto joined_r0x0c346acc;
code_r0x0c346856:
  fVar44 = 0.0;
  fVar37 = fVar37 + fVar49 * 0.5;
  goto LAB_0c346862;
joined_r0x0c3468b8:
  piVar33 = (int *)((int)piVar33 + 1);
  piVar26 = piStack_b4;
  if (piVar33 == piStack_f0) {
LAB_0c3469b2:
    fVar16 = fVar44 + fVar16;
    fVar37 = (float)((uint)(piVar34 != (int *)0x0) * (int)fVar39) + fVar37;
    if (piStack_b4 < piVar33) {
      piVar26 = piStack_b4;
      piStack_b4 = piStack_f0;
      if (uStack_ec < 2) {
        do {
          if ((int *)(*(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208) >> 2) <= piVar26)
          goto LAB_0c347342;
          iVar31 = *(int *)(*(int *)(param_5 + 0x208) + (int)piVar26 * 4);
          uVar14 = *(uint *)(iVar31 + 0x18);
          if ((-1 < (int)(uVar14 << 9)) && ((uVar14 & 0x30000) != 0x20000)) {
            uVar27 = uVar14 << 0x10;
            if ((uVar14 & 0xe000) == 0) {
              uVar27 = *(int *)(param_5 + 0x18) << 0x13;
            }
            if (uVar27 >> 0x1d == 5) {
              if (-1 < *(int *)(param_5 + 0x18) << 0x1c) goto sensor_ppgd_2;
              fVar38 = (float)FUN_0c33e734(iVar31,puStack_c8);
              fVar49 = (float)FUN_0c33c4a0(fVar36,iVar31,0);
              FUN_0c33d2c0(fVar49 + ((fVar37 + fVar47) - fVar38),iVar31,1);
            }
            else {
              switch(uVar27 >> 0x1d) {
              case 1:
sensor_ppgd_2:
                fVar38 = (float)FUN_0c33c9b8(uVar12,iVar31,uStack_11c);
                FUN_0c33d2c0(fVar38 + fVar37,iVar31,*(undefined1 *)(uStack_11c + 0x2cd9f550));
                break;
              case 2:
                FUN_0c33d2c0(fVar37 + (fVar16 - *(float *)(iVar31 + (uint)*(byte *)(uStack_11c +
                                                                                   0x2cd9f548) * 4 +
                                                          0x1e4)) * 0.5,iVar31,
                             *(undefined1 *)(uStack_11c + 0x2cd9f550));
                break;
              case 3:
                fVar38 = (float)FUN_0c33cb14(uVar12,iVar31,uStack_11c);
                FUN_0c33d2c0(((fVar16 + fVar37) - fVar38) -
                             *(float *)(iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 4 +
                                       0x1e4),iVar31,*(undefined1 *)(uStack_11c + 0x2cd9f550));
                break;
              case 4:
                fVar38 = (float)FUN_0c33c9b8(uVar12,iVar31,uStack_11c);
                FUN_0c33d2c0(fVar38 + fVar37,iVar31,*(undefined1 *)(uStack_11c + 0x2cd9f550));
                iVar29 = iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 8;
                cVar2 = *(char *)(iVar29 + 0x21c);
                fVar38 = *(float *)(iVar29 + 0x218);
                if ((cVar2 == '\x03') || (cVar2 == '\0')) {
code_r0x0c346e02:
                  fVar49 = *(float *)(iVar31 + 0x1e4);
                  fVar38 = (float)FUN_0c33cc70(uVar12,iVar31,uStack_cc);
                  fVar38 = fVar38 + fVar49;
                  iVar29 = FUN_0c33bbf4(fVar38,*(undefined4 *)(iVar31 + 0x1e4));
                  if ((iVar29 == 0) ||
                     (iVar29 = FUN_0c33bbf4(fVar16,*(undefined4 *)(iVar31 + 0x1e8)), iVar29 == 0)) {
                    FUN_0c341ffc(fVar38,fVar16,uVar12,fStack_118,iVar31,iVar9,1,1,1,3,param_10,
                                 param_11,puStack_c8,param_13,param_14);
                  }
                }
                else if (cVar2 == '\x01') {
                  if ((!NAN(fVar38)) && ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0))
                  goto code_r0x0c346e02;
                }
                else if (((cVar2 == '\x02') && (!NAN(fVar38))) &&
                        (((int)((uint)(fVar38 < 0.0) << 0x1f) < 0 || (NAN(fVar36)))))
                goto code_r0x0c346e02;
              }
            }
          }
          piVar26 = (int *)((int)piVar26 + 1);
          piStack_f0 = piStack_b4;
        } while (piVar26 != piVar33);
      }
      else {
        do {
          if ((int *)(*(int *)(param_5 + 0x20c) - *(int *)(param_5 + 0x208) >> 2) <= piVar26)
          goto LAB_0c347342;
          iVar31 = *(int *)(*(int *)(param_5 + 0x208) + (int)piVar26 * 4);
          uVar14 = *(uint *)(iVar31 + 0x18);
          if ((-1 < (int)(uVar14 << 9)) && ((uVar14 & 0x30000) != 0x20000)) {
            uVar27 = uVar14 << 0x10;
            if ((uVar14 & 0xe000) == 0) {
              uVar27 = *(int *)(param_5 + 0x18) << 0x13;
            }
            if (uVar27 >> 0x1d == 5) {
              if (-1 < *(int *)(param_5 + 0x18) << 0x1c) goto code_r0x0c346bd0;
              fVar38 = (float)FUN_0c33e734(iVar31,puStack_c8);
              fVar49 = (float)FUN_0c33c4a0(fVar36,iVar31,0);
              FUN_0c33d2c0(fVar49 + ((fVar37 + fVar47) - fVar38),iVar31,1);
            }
            else {
              switch(uVar27 >> 0x1d) {
              case 1:
code_r0x0c346bd0:
                fVar38 = (float)FUN_0c33c9b8(uVar12,iVar31,uStack_11c);
                FUN_0c33d2c0(fVar38 + fVar37,iVar31,*(undefined1 *)(uStack_11c + 0x2cd9f550));
                break;
              case 2:
                FUN_0c33d2c0(fVar37 + (fVar16 - *(float *)(iVar31 + (uint)*(byte *)(uStack_11c +
                                                                                   0x2cd9f548) * 4 +
                                                          0x1e4)) * 0.5,iVar31,
                             *(undefined1 *)(uStack_11c + 0x2cd9f550));
                break;
              case 3:
                fVar38 = (float)FUN_0c33cb14(uVar12,iVar31,uStack_11c);
                FUN_0c33d2c0(((fVar16 + fVar37) - fVar38) -
                             *(float *)(iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 4 +
                                       0x1e4),iVar31,*(undefined1 *)(uStack_11c + 0x2cd9f550));
                break;
              case 4:
                fVar38 = (float)FUN_0c33c9b8(uVar12,iVar31,uStack_11c);
                FUN_0c33d2c0(fVar38 + fVar37,iVar31,*(undefined1 *)(uStack_11c + 0x2cd9f550));
                iVar29 = iVar31 + (uint)*(byte *)(uStack_11c + 0x2cd9f548) * 8;
                cVar2 = *(char *)(iVar29 + 0x21c);
                fVar38 = *(float *)(iVar29 + 0x218);
                if ((cVar2 == '\x03') || (cVar2 == '\0')) {
code_r0x0c346cec:
                  fVar49 = *(float *)(iVar31 + 0x1e8);
                  fVar38 = (float)FUN_0c33cc70(uVar12,iVar31,uStack_11c);
                  fVar38 = fVar38 + fVar49;
                  iVar29 = FUN_0c33bbf4(fVar16,*(undefined4 *)(iVar31 + 0x1e4));
                  if ((iVar29 == 0) ||
                     (iVar29 = FUN_0c33bbf4(fVar38,*(undefined4 *)(iVar31 + 0x1e8)), iVar29 == 0)) {
                    FUN_0c341ffc(fVar16,fVar38,uVar12,fStack_118,iVar31,iVar9,1,1,1,3,param_10,
                                 param_11,puStack_c8,param_13,param_14);
                  }
                }
                else if (cVar2 == '\x01') {
                  if ((!NAN(fVar38)) && ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0))
                  goto code_r0x0c346cec;
                }
                else if (((cVar2 == '\x02') && (!NAN(fVar38))) &&
                        (((int)((uint)(fVar38 < 0.0) << 0x1f) < 0 || (NAN(fVar36)))))
                goto code_r0x0c346cec;
              }
            }
          }
          piVar26 = (int *)((int)piVar26 + 1);
          piStack_f0 = piStack_b4;
        } while (piVar26 != piVar33);
      }
    }
    while( true ) {
      piVar34 = (int *)((int)piVar34 + 1);
      fVar37 = fVar37 + fVar16;
      piVar23 = piStack_bc;
      fVar38 = fStack_c0;
      if (piStack_b8 <= piVar34) goto LAB_0c345d16;
      fVar49 = fVar46;
      fVar16 = fVar46;
      fVar47 = fVar46;
      piVar26 = piVar33;
      if (piVar33 < piStack_f0) break;
      fVar37 = fVar39 + fVar37;
      fVar16 = fVar44 + 0.0;
    }
  }
  goto LAB_0c3468ba;
}


