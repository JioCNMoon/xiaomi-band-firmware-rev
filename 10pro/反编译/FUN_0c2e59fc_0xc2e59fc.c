// FUN_0c2e59fc @ 0xc2e59fc  (thumb)

/* WARNING: Instruction at (ram,0x0c3a77f8) overlaps instruction at (ram,0x0c3a77f6)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e59fc(float param_1,float param_2,float param_3,float param_4,uint *param_5,
                 undefined4 param_6,uint *param_7,uint *param_8,byte param_9,undefined4 param_10,
                 int *param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 int param_15)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  ulonglong uVar4;
  ushort uVar5;
  undefined1 uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  float fVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  uint *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int *piVar19;
  undefined4 uVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  uint *puVar26;
  uint *puVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  float fVar37;
  float extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  float extraout_s11;
  float fVar38;
  undefined *puVar39;
  float fVar40;
  float fVar41;
  uint *puVar42;
  uint *puVar43;
  undefined *puVar44;
  uint *puVar45;
  undefined *puStack_120;
  uint *puStack_11c;
  uint *puStack_118;
  float fStack_114;
  undefined *puStack_110;
  uint uStack_10c;
  undefined *puStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  uint *puStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  uint *puStack_e0;
  uint *puStack_dc;
  uint *puStack_d8;
  uint *puStack_d4;
  uint *puStack_d0;
  uint *puStack_cc;
  uint *puStack_c8;
  uint uStack_c4;
  float fStack_c0;
  uint *puStack_bc;
  uint *puStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  uint uStack_a4;
  float fStack_a0;
  uint uStack_9c;
  undefined8 uStack_98;
  uint *puStack_90;
  uint *puStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  
  uStack_c4 = (uint)param_9;
  uStack_e8 = param_6;
  uStack_b4 = param_8;
  if ((NAN(param_1)) && (param_7 != (uint *)0x0)) {
    FUN_0c2e8c44(param_5,5,0,0x2ccbbf4c,0x2cb520d8);
    FUN_0c2dc774(0x2cb520d8);
  }
  if ((NAN(param_2)) && (uStack_b4 != (uint *)0x0)) {
    FUN_0c2e8c44(param_5,5,0,0x2ccbbf4c,0x2cb52128);
    FUN_0c2dc774(0x2cb52128);
  }
  if (uStack_c4 == 0) {
    param_11[1] = param_11[1] + 1;
  }
  else {
    *param_11 = *param_11 + 1;
  }
  puVar7 = (uint *)FUN_0c2de344(param_5,uStack_e8);
  puStack_ec = puVar7;
  FUN_0c2ddc1c(param_5,puVar7);
  if (puVar7 == (uint *)0x2) {
    uVar9 = 0;
    uVar20 = 3;
    puVar7 = puStack_ec;
  }
  else if (puVar7 == (uint *)0x1) {
    uVar20 = 2;
    puVar7 = (uint *)0x0;
    uVar9 = uVar20;
  }
  else {
    uVar20 = 2;
    puVar7 = (uint *)0x2;
    uVar9 = 0;
  }
  fVar29 = (float)FUN_0c2dd468(param_5,uVar20);
  FUN_0c2ddc38(param_5,puVar7);
  fVar30 = (float)FUN_0c2dd5c4(param_5,uVar20);
  FUN_0c2ddc38(param_5,uVar9);
  fVar31 = (float)FUN_0c2dd468(param_5,0);
  FUN_0c2ddc38(param_5,1);
  fVar32 = (float)FUN_0c2dd5c4(param_3,param_5,0);
  FUN_0c2ddc38(param_5,3);
  FUN_0c2de628(param_5,uVar20);
  FUN_0c2ddc4c(param_5,puVar7);
  FUN_0c2de720(param_5,uVar20);
  FUN_0c2ddc4c(param_5,uVar9);
  FUN_0c2de628(param_5,0);
  FUN_0c2ddc4c(param_5,1);
  FUN_0c2de720(param_5,0);
  FUN_0c2ddc4c(param_5,3);
  FUN_0c2de818(param_3,param_5,uVar20);
  FUN_0c2ddc60(param_5,puVar7);
  FUN_0c2de93c(param_3,param_5,uVar20);
  FUN_0c2ddc60(param_5,uVar9);
  FUN_0c2de818(param_3,param_5,0);
  FUN_0c2ddc60(param_5,1);
  FUN_0c2de93c(param_3,param_5,0);
  FUN_0c2ddc60(param_5,3);
  fVar29 = fVar29 + fVar30;
  fVar31 = fVar31 + fVar32;
  if (param_5[2] == 0) {
    puStack_118 = (uint *)param_5[0x7f];
    puVar26 = (uint *)param_5[0x80];
    puStack_bc = (uint *)((int)puVar26 - (int)puStack_118 >> 2);
    if (puStack_bc == (uint *)0x0) {
      if (((uint)param_7 & 0xfd) == 0) {
        param_1 = (float)param_5[0x44] + (float)param_5[0x46] + (float)param_5[0x40] +
                  (float)param_5[0x42];
      }
      else {
        param_1 = param_1 - fVar29;
      }
      fVar29 = (float)param_5[0x31];
      if (fVar29 == NAN) {
        fVar29 = (float)param_5[0x33];
        if (fVar29 != NAN) {
          fVar30 = 0.0;
          goto LAB_0c2e7b82;
        }
        if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) {
          fVar29 = 0.0;
          goto LAB_0c2e7bd4;
        }
        fVar30 = 0.0;
LAB_0c2e7bc2:
        iVar8 = (uint)(param_1 < fVar30) << 0x1f;
        if (-1 < iVar8) {
          fVar32 = param_1;
        }
        fVar29 = fVar32;
        if (iVar8 < 0) {
          fVar29 = fVar30;
        }
      }
      else {
        fVar30 = fRam2ccfe470;
        cVar2 = cRam2ccfe474;
        if (fVar29 == NAN) {
LAB_0c2e83a8:
          if (cVar2 != '\x01') {
            if (cVar2 != '\x02') {
              fVar29 = (float)param_5[0x33];
              if (fVar29 == NAN) {
                fVar29 = (float)((uint)(param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) *
                                (int)param_1);
                goto LAB_0c2e7bd4;
              }
              fVar30 = NAN;
              goto LAB_0c2e7b82;
            }
LAB_0c2e7b6a:
            fVar30 = param_3 * fVar30 * 0.01;
          }
        }
        else {
          fVar30 = _FUN_0c2e7ea8;
          if (fVar29 == NAN) goto LAB_0c2e7b6a;
          fVar30 = fRam2ccfe478;
          cVar2 = cRam2ccfe47c;
          if (NAN(fVar29)) goto LAB_0c2e83a8;
          fVar30 = (float)(((uint)fVar29 & 0xbfffffff) + 0x20000000);
          if ((int)fVar29 << 1 < 0) goto LAB_0c2e7b6a;
        }
        fVar29 = (float)param_5[0x33];
        if (fVar29 == NAN) {
          fVar32 = 0.0;
LAB_0c2e7bac:
          fVar29 = fVar32;
          if (param_1 == fVar32 || param_1 < fVar32 != (NAN(param_1) || NAN(fVar32)))
          goto LAB_0c2e7bb6;
        }
        else {
LAB_0c2e7b82:
          fVar32 = fRam2ccfe470;
          cVar2 = cRam2ccfe474;
          if (fVar29 == NAN) {
LAB_0c2e838e:
            if (cVar2 == '\x01') {
LAB_0c2e8378:
              if (fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32)) goto LAB_0c2e7bac;
              goto LAB_0c2e7ba2;
            }
            if (cVar2 == '\x02') {
LAB_0c2e836c:
              fVar32 = param_3 * fVar32 * 0.01;
              goto LAB_0c2e8378;
            }
          }
          else {
            if (fVar29 != NAN) {
              fVar32 = fRam2ccfe478;
              cVar2 = cRam2ccfe47c;
              if (NAN(fVar29)) goto LAB_0c2e838e;
              fVar32 = (float)(((uint)fVar29 & 0xbfffffff) + 0x20000000);
              if ((int)fVar29 << 1 < 0) goto LAB_0c2e836c;
              goto LAB_0c2e8378;
            }
            fVar32 = param_3 * _FUN_0c2e7ea8 * 0.01;
LAB_0c2e7ba2:
            if (fVar32 == 0.0) goto LAB_0c2e7bac;
          }
LAB_0c2e7bb6:
          if ((fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) || (fVar29 = param_1, fVar30 == 0.0))
          goto LAB_0c2e7bc2;
        }
      }
LAB_0c2e7bd4:
      fVar32 = (float)FUN_0c2dea60(param_3,param_5,2);
      fVar30 = (float)FUN_0c2debe0(param_3,param_5,2);
      FUN_0c2dc5a0(fVar29,fVar32 + fVar30);
      FUN_0c2ddca8(param_5,0);
      if (((uint)uStack_b4 & 0xfd) == 0) {
        param_2 = (float)param_5[0x45] + (float)param_5[0x47] + (float)param_5[0x41] +
                  (float)param_5[0x43];
      }
      else {
        param_2 = param_2 - fVar31;
      }
      fVar29 = (float)param_5[0x32];
      if (fVar29 == NAN) {
        fVar29 = (float)param_5[0x34];
        if (fVar29 != NAN) {
          fVar30 = 0.0;
          goto LAB_0c2e7c6a;
        }
        if (param_2 != 0.0 && param_2 < 0.0 == NAN(param_2)) {
          fVar29 = 0.0;
          goto LAB_0c2e7cbc;
        }
        fVar30 = 0.0;
      }
      else {
        fVar30 = fRam2ccfe470;
        cVar2 = cRam2ccfe474;
        if (fVar29 == NAN) {
LAB_0c2e822c:
          if (cVar2 != '\x01') {
            if (cVar2 != '\x02') {
              fVar29 = (float)param_5[0x34];
              if (fVar29 == NAN) {
                fVar29 = (float)((uint)(param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) *
                                (int)param_2);
                goto LAB_0c2e7cbc;
              }
              fVar30 = NAN;
              goto LAB_0c2e7c6a;
            }
LAB_0c2e7c52:
            fVar30 = param_4 * fVar30 * 0.01;
          }
        }
        else {
          if (fVar29 == NAN) {
            fVar30 = 0.0;
            goto LAB_0c2e7c52;
          }
          fVar30 = fRam2ccfe478;
          cVar2 = cRam2ccfe47c;
          if (NAN(fVar29)) goto LAB_0c2e822c;
          fVar30 = (float)(((uint)fVar29 & 0xbfffffff) + 0x20000000);
          if ((int)fVar29 << 1 < 0) goto LAB_0c2e7c52;
        }
        fVar29 = (float)param_5[0x34];
        if (fVar29 == NAN) {
          fVar32 = 0.0;
LAB_0c2e7c94:
          fVar29 = fVar32;
          if (param_2 != fVar32 && param_2 < fVar32 == (NAN(param_2) || NAN(fVar32)))
          goto LAB_0c2e7cbc;
        }
        else {
LAB_0c2e7c6a:
          fVar32 = fRam2ccfe470;
          cVar2 = cRam2ccfe474;
          if (fVar29 == NAN) {
LAB_0c2e829c:
            if (cVar2 == '\x01') {
LAB_0c2e8286:
              if (fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32)) goto LAB_0c2e7c94;
              goto LAB_0c2e7c8a;
            }
            if (cVar2 == '\x02') {
LAB_0c2e827a:
              fVar32 = param_4 * fVar32 * 0.01;
              goto LAB_0c2e8286;
            }
          }
          else {
            if (fVar29 != NAN) {
              fVar32 = fRam2ccfe478;
              cVar2 = cRam2ccfe47c;
              if (NAN(fVar29)) goto LAB_0c2e829c;
              fVar32 = (float)(((uint)fVar29 & 0xbfffffff) + 0x20000000);
              if ((int)fVar29 << 1 < 0) goto LAB_0c2e827a;
              goto LAB_0c2e8286;
            }
            fVar32 = param_4 * _FUN_0c2e7ea8 * 0.01;
LAB_0c2e7c8a:
            if (fVar32 == 0.0) goto LAB_0c2e7c94;
          }
        }
        if ((fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) && (fVar29 = param_2, fVar30 != 0.0))
        goto LAB_0c2e7cbc;
      }
      iVar8 = (uint)(param_2 < fVar30) << 0x1f;
      if (-1 < iVar8) {
        fVar32 = param_2;
      }
      fVar29 = fVar32;
      if (iVar8 < 0) {
        fVar29 = fVar30;
      }
LAB_0c2e7cbc:
      fVar32 = (float)FUN_0c2dea60(param_3,param_5,0);
      fVar30 = (float)FUN_0c2debe0(param_3,param_5,0);
      FUN_0c2dc5a0(fVar29,fVar32 + fVar30);
      FUN_0c2ddca8(param_5,1);
      return;
    }
    if (uStack_c4 != 0) goto LAB_0c2e5ba6;
    fStack_114 = param_1 - fVar29;
    fVar32 = param_2 - fVar31;
    if (NAN(fStack_114)) {
      if ((NAN(fVar32)) || (uStack_b4 != (uint *)0x2)) {
        if ((param_7 != (uint *)0x1) || (uStack_b4 != (uint *)0x1)) goto LAB_0c2e5ba6;
      }
      else if (0.0 < fVar32) {
LAB_0c2e5ba6:
        fStack_104 = param_2 - fVar31;
        fStack_114 = param_1 - fVar29;
        FUN_0c2de398(param_5,param_12);
        FUN_0c2ddcbc(param_5,0);
        puVar11 = (uint *)((param_5[6] << 0x1c) >> 0x1e);
        if (puStack_ec == (uint *)0x2) {
          if (puVar11 == (uint *)0x2) {
            uStack_e4 = 1;
            puStack_d4 = (uint *)0x3;
          }
          else {
            if (puVar11 != (uint *)0x3) goto LAB_0c2e5bca;
            puStack_d4 = puStack_ec;
            uStack_e4 = 0;
          }
          puStack_c8 = (uint *)FUN_0c2dc57c(puStack_d4,2);
          fStack_f8 = (float)((param_5[6] << 0xc) >> 0x1e);
LAB_0c2e7a92:
          puVar11 = puStack_d4;
          fVar32 = (float)FUN_0c2dea60(param_3,param_5,puStack_d4);
          fVar29 = (float)FUN_0c2debe0(param_3,param_5,puVar11);
          puVar11 = puStack_c8;
          puVar39 = (undefined *)(fVar32 + fVar29);
          puStack_110 = puVar39;
          fVar33 = (float)FUN_0c2dea60(param_3,param_5,puStack_c8);
          fVar32 = (float)FUN_0c2debe0(param_3,param_5,puVar11);
          puVar44 = (undefined *)(fVar32 + fVar33);
          puStack_108 = puVar44;
          fVar32 = (float)FUN_0c2dfbdc(fStack_114,puVar39,param_3,param_5,0);
          fVar34 = (float)FUN_0c2dfbdc(fStack_104,param_5,1);
          puStack_d8 = uStack_b4;
          fVar29 = fVar32;
          fVar30 = param_3;
          fVar31 = param_4;
          fVar38 = fVar34;
          puStack_120 = puVar39;
          puStack_d0 = param_7;
        }
        else {
LAB_0c2e5bca:
          puStack_d4 = puVar11;
          puStack_c8 = (uint *)FUN_0c2dc57c(puVar11,puStack_ec);
          puVar21 = puStack_d4;
          fStack_f8 = (float)((param_5[6] << 0xc) >> 0x1e);
          uStack_e4 = (int)puVar11 - 2U & 0xff;
          if (uStack_e4 < 2) goto LAB_0c2e7a92;
          fVar32 = (float)FUN_0c2dea60(param_3,param_5,puStack_d4);
          fVar29 = (float)FUN_0c2debe0(param_3,param_5,puVar21);
          puVar11 = puStack_c8;
          puVar39 = (undefined *)(fVar29 + fVar32);
          puStack_108 = puVar39;
          fVar33 = (float)FUN_0c2dea60(param_3,param_5,puStack_c8);
          fVar32 = (float)FUN_0c2debe0(param_3,param_5,puVar11);
          puVar44 = (undefined *)(fVar32 + fVar33);
          puStack_110 = puVar44;
          fVar29 = (float)FUN_0c2dfbdc(fStack_114,param_5,0);
          fVar34 = (float)FUN_0c2dfbdc(fStack_104,puVar39,param_4,param_5,1);
          puStack_d0 = uStack_b4;
          fVar32 = fVar34;
          fVar30 = param_4;
          fVar31 = param_3;
          fVar38 = fVar29;
          puStack_120 = puVar39;
          puStack_d8 = param_7;
        }
        puVar21 = (uint *)param_5[0x7f];
        puVar11 = (uint *)param_5[0x80];
        if (puStack_d0 == (uint *)0x1) {
          if (puVar21 != puVar11) {
            puVar7 = (uint *)0x0;
            do {
              puVar25 = puVar21 + 1;
              puVar21 = (uint *)*puVar21;
              iVar8 = FUN_0c2de57c(puVar21);
              puVar15 = puVar7;
              if (iVar8 != 0) {
                if (puVar7 == (uint *)0x0) {
                  uVar9 = FUN_0c2de4d8(puVar21);
                  iVar8 = FUN_0c2dc664(uVar9,0);
                  if (iVar8 == 0) {
                    uVar9 = FUN_0c2de520(puVar21);
                    iVar8 = FUN_0c2dc664(uVar9,0);
                    puVar15 = puVar21;
                    if (iVar8 == 0) goto LAB_0c2e79a4;
                  }
                  puVar21 = (uint *)param_5[0x7f];
                  puVar11 = (uint *)param_5[0x80];
                  if (puVar21 != puVar11) goto LAB_0c2e5c9c;
                }
                else {
                  puVar21 = (uint *)param_5[0x7f];
                  puVar11 = (uint *)param_5[0x80];
                  if (puVar21 != puVar11) goto LAB_0c2e5c9a;
                }
                fVar40 = 0.0;
                puVar21 = puVar11;
                goto LAB_0c2e7940;
              }
LAB_0c2e79a4:
              puVar21 = puVar25;
              puVar7 = puVar15;
            } while (puVar11 != puVar25);
            puVar21 = (uint *)param_5[0x7f];
            puVar11 = (uint *)param_5[0x80];
            if (puVar21 != puVar11) goto LAB_0c2e5c9c;
          }
          puVar21 = puVar11;
          if (-1 < (int)((uint)(fVar32 < 0.0) << 0x1f)) {
LAB_0c2e7de2:
            uStack_10c = 0;
            goto LAB_0c2e5d72;
          }
        }
        else {
          if (puVar21 == puVar11) {
            fVar40 = 0.0;
            puVar21 = puVar11;
          }
          else {
LAB_0c2e5c9a:
            puVar7 = (uint *)0x0;
LAB_0c2e5c9c:
            puVar25 = puStack_d4;
            puVar15 = puStack_ec;
            fVar40 = 0.0;
            puStack_b8 = puVar26;
            if (uStack_c4 == 0) {
              do {
                puVar26 = puVar21 + 1;
                puVar21 = (uint *)*puVar21;
                FUN_0c2de194(puVar21);
                if ((int)(puVar21[6] << 9) < 0) {
                  FUN_0c2df938(puVar21,param_12);
                  *(byte *)(puVar21 + 1) = (byte)puVar21[1] | 1;
                  FUN_0c2ddba8(puVar21,0);
                }
                else if ((puVar21[6] & 0x30000) != 0x20000) {
                  if (puVar21 == puVar7) {
                    FUN_0c2ddc98(puVar7,param_14);
                    FUN_0c2ddc74(0,puVar7);
                  }
                  else {
                    FUN_0c2e4048(fVar29,fVar34,fVar29,fVar34,param_5,puVar21,param_7,uStack_b4,
                                 puStack_ec,param_10,param_11,param_12,param_13,param_14);
                  }
                  fVar35 = (float)FUN_0c2dd720(fVar29,puVar21,puVar25);
                  fVar40 = fVar40 + fVar35 + (float)puVar21[0x4a];
                }
                puVar21 = puVar26;
                puVar15 = puVar7;
              } while (puVar11 != puVar26);
            }
            else {
              do {
                puVar26 = puVar21 + 1;
                puVar21 = (uint *)*puVar21;
                FUN_0c2de194(puVar21);
                if ((int)(puVar21[6] << 9) < 0) {
                  FUN_0c2df938(puVar21,param_12);
                  *(byte *)(puVar21 + 1) = (byte)puVar21[1] | 1;
                  FUN_0c2ddba8(puVar21,0);
                }
                else {
                  uVar9 = FUN_0c2de344(puVar21,puVar15);
                  FUN_0c2ddcfc(fVar32,fVar38,fVar29,puVar21,uVar9);
                  if ((puVar21[6] & 0x30000) != 0x20000) {
                    if (puVar21 == puVar7) {
                      FUN_0c2ddc98(puVar7,param_14);
                      FUN_0c2ddc74(0,puVar7);
                    }
                    else {
                      FUN_0c2e4048(fVar29,fVar34,fVar29,fVar34,param_5,puVar21,param_7,uStack_b4,
                                   puVar15,param_10,param_11,param_12,param_13,param_14);
                    }
                    fVar35 = (float)FUN_0c2dd720(fVar29,puVar21,puStack_d4);
                    fVar40 = fVar40 + fVar35 + (float)puVar21[0x4a];
                  }
                }
                puVar21 = puVar26;
              } while (puVar11 != puVar26);
            }
            puVar11 = (uint *)param_5[0x80];
            puVar7 = puVar15;
            puVar21 = (uint *)param_5[0x7f];
            puVar26 = puStack_b8;
          }
          if (puStack_d0 == (uint *)0x0) {
            uStack_10c = 0;
            goto LAB_0c2e5d72;
          }
LAB_0c2e7940:
          if (-1 < (int)((uint)(fVar32 < fVar40) << 0x1f)) goto LAB_0c2e7de2;
          if ((fStack_f8 != 0.0) && (puStack_d0 == (uint *)0x2)) {
            uStack_10c = 1;
            puStack_d0 = (uint *)0x1;
            goto LAB_0c2e5d72;
          }
        }
        uStack_10c = 1;
LAB_0c2e5d72:
        uStack_f4 = (uint)(puStack_d8 == (uint *)0x1);
        if (uStack_c4 != 0) {
          uStack_f4 = 0;
        }
        puStack_80 = (uint *)0x0;
        puStack_7c = (uint *)0x0;
        puStack_84 = (uint *)0x0;
        fVar41 = 0.0;
        puVar11 = (uint *)((int)puVar11 - (int)puVar21);
        uStack_f0 = (uint)puStack_d8 & 0xfd;
        puStack_b8 = (uint *)0x0;
        puVar21 = (uint *)0x0;
        fVar40 = fVar41;
        fVar35 = fVar41;
        puStack_11c = puVar26;
        fStack_fc = param_4;
        fStack_100 = fVar34;
        puVar26 = puStack_c8;
        do {
          puVar15 = puVar11;
          fVar34 = param_3;
          if (puVar11 != (uint *)0x0) {
            if ((int)puVar11 < 0) goto LAB_0c2e7f2c;
            puVar7 = (uint *)FUN_0c689664(puVar11);
            puVar15 = (uint *)((int)puVar7 + (int)puVar11);
            puVar11 = puVar7;
          }
          uStack_b4 = puVar15;
          uVar22 = param_5[6];
          iVar8 = FUN_0c2de344(param_5,uStack_e8);
          puVar15 = (uint *)((uVar22 << 0x1c) >> 0x1e);
          if (iVar8 == 2) {
            if (puVar15 == (uint *)0x2) {
              puVar15 = (uint *)0x3;
            }
            else if (puVar15 == (uint *)0x3) {
              puVar15 = (uint *)0x2;
            }
          }
          uVar22 = param_5[0x7f];
          iVar8 = param_5[0x80] - uVar22;
          puVar25 = puVar11;
          if (puVar21 < (uint *)(iVar8 >> 2)) {
            puVar42 = (uint *)0x0;
            fStack_c0 = (float)(param_5[6] & 0xc0000);
            uVar24 = 0;
            puVar7 = puVar21;
            puVar23 = uStack_b4;
            puVar27 = puVar11;
            puVar45 = puVar42;
            puVar43 = puVar42;
            puStack_e0 = puVar21;
            puStack_dc = puVar26;
            uStack_b4 = puVar15;
            do {
              while( true ) {
                puVar21 = *(uint **)(uVar22 + (int)puVar7 * 4);
                puVar11 = puVar27;
                if ((-1 < (int)(puVar21[6] << 9)) && ((puVar21[6] & 0x30000) != 0x20000)) break;
LAB_0c2e5e5e:
                puVar7 = (uint *)((int)puVar7 + 1);
                puVar27 = puVar11;
                if ((uint *)(iVar8 >> 2) <= puVar7) goto LAB_0c2e5f7a;
              }
              puVar21[0x7d] = (uint)puStack_b8;
              FUN_0c2dd720(fVar29,puVar21,uStack_b4);
              fVar36 = (float)FUN_0c2dff98(puVar21[0x4a],fVar30,puVar21,uStack_b4);
              if (((int)((uint)(fVar32 < fVar36 + (float)puVar42 + extraout_s11) << 0x1f) < 0) &&
                 ((fStack_c0 != 0.0 && (uVar24 != 0)))) break;
              puVar42 = (uint *)((float)puVar42 + extraout_s11 + fVar36);
              uVar24 = uVar24 + 1;
              iVar8 = FUN_0c2de57c(puVar21);
              if (iVar8 != 0) {
                fVar36 = (float)FUN_0c2de4d8(puVar21);
                puVar45 = (uint *)((float)puVar45 + fVar36);
                fVar36 = (float)FUN_0c2de520(puVar21);
                puVar43 = (uint *)((float)puVar43 + -fVar36 * (float)puVar21[0x4a]);
              }
              if (puVar23 != puVar27) {
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
                puVar11 = puVar27 + 1;
                if (puVar27 != (uint *)0x0) {
                  *puVar27 = (uint)puVar21;
                }
                uVar22 = param_5[0x7f];
                iVar8 = param_5[0x80] - uVar22;
                goto LAB_0c2e5e5e;
              }
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
              puVar11 = (uint *)((int)puVar27 - (int)puVar25);
              uVar22 = (int)puVar11 >> 2;
              puVar26 = puVar27;
              if (0x3fffffff < uVar22 + 1) goto LAB_0c2e7f2c;
              if (puVar11 < (uint *)0x7ffffff9) {
                if (uVar22 * 2 < uVar22 + 1) {
                  puVar23 = puVar11 + 1;
                  goto LAB_0c2e5f16;
                }
                if ((uVar22 & 0x7fffffff) != 0) {
                  puVar23 = (uint *)(uVar22 << 3);
                  goto LAB_0c2e5f16;
                }
                iVar8 = 0;
                puVar23 = (uint *)0x0;
              }
              else {
                puVar23 = (uint *)0xfffffffc;
LAB_0c2e5f16:
                puStack_cc = puVar11;
                iVar8 = FUN_0c689664(puVar23);
                puVar23 = (uint *)((int)puVar23 + iVar8);
                puVar11 = puStack_cc;
              }
              puVar26 = (uint *)(iVar8 + (int)puVar11);
              if (puVar26 != (uint *)0x0) {
                *(uint **)(iVar8 + (int)puVar11) = puVar21;
              }
              puVar11 = puVar26 + 1;
              puVar21 = puVar27;
              puVar15 = puVar26;
              if (puVar27 != puVar25) {
                do {
                  puVar21 = puVar21 + -1;
                  puVar15[-1] = *puVar21;
                  puVar15 = puVar15 + -1;
                } while (puVar21 != puVar25);
                puVar26 = (uint *)((int)puVar26 +
                                  ~((int)puVar27 + (-4 - (int)puVar25) & 0xfffffffcU ^ 3));
              }
              if (puVar25 == (uint *)0x0) {
                uVar22 = param_5[0x7f];
                iVar8 = param_5[0x80] - uVar22;
                puVar25 = puVar26;
                goto LAB_0c2e5e5e;
              }
              puStack_cc = puVar26;
              FUN_0c688864(puVar25);
              puVar7 = (uint *)((int)puVar7 + 1);
              uVar22 = param_5[0x7f];
              iVar8 = param_5[0x80] - uVar22;
              puVar25 = puStack_cc;
              puVar27 = puVar11;
            } while (puVar7 < (uint *)(iVar8 >> 2));
LAB_0c2e5f7a:
            if (((float)puVar45 != 0.0 && (float)puVar45 < 0.0 == NAN((float)puVar45)) &&
               ((int)((uint)((float)puVar45 < 1.0) << 0x1f) < 0)) {
              puVar45 = (uint *)0x3f800000;
            }
            puVar21 = puStack_e0;
            puVar15 = puVar7;
            puVar26 = puStack_dc;
            puStack_90 = puVar45;
            puStack_8c = puVar43;
            uStack_b4 = puVar23;
            if (((float)puVar43 != 0.0 && (float)puVar43 < 0.0 == NAN((float)puVar43)) &&
               ((int)((uint)((float)puVar43 < 1.0) << 0x1f) < 0)) {
              puStack_8c = (uint *)0x3f800000;
            }
          }
          else {
            puVar42 = (uint *)0x0;
            uVar24 = 0;
            puVar15 = puVar21;
            puStack_90 = puVar42;
            puStack_8c = puVar42;
          }
          uStack_98._0_4_ = uVar24;
          uStack_98._4_4_ = puVar42;
          puStack_88 = puVar15;
          if (puStack_84 != (uint *)0x0) {
            FUN_0c688864(puStack_84,(int)puStack_7c - (int)puStack_84);
          }
          fStack_78 = 0.0;
          puStack_7c = uStack_b4;
          uStack_74 = 0;
          fStack_70 = 0.0;
          puStack_84 = puVar25;
          puStack_80 = puVar11;
          if (puStack_d0 == (uint *)0x1) {
LAB_0c2e6846:
            fVar17 = fVar32;
            puVar7 = puStack_d4;
            if (!NAN(fVar32)) goto joined_r0x0c2e6160;
LAB_0c2e6852:
            if ((int)((uint)((float)puVar42 < 0.0) << 0x1f) < 0) {
              fVar36 = -(float)puVar42;
              fStack_78 = fVar36;
              if (uStack_f4 != 0) goto LAB_0c2e6168;
LAB_0c2e686a:
              fVar16 = fVar36;
              if (puVar11 != puVar25) goto LAB_0c2e6870;
              goto LAB_0c2e6736;
            }
            fVar36 = 0.0;
            if (uStack_f4 == 0) goto LAB_0c2e686a;
          }
          else {
            fVar16 = (float)param_5[0x31];
            fVar36 = fVar41;
            if (fVar16 != NAN) {
              fVar36 = fRam2ccfe470;
              cVar2 = cRam2ccfe474;
              if (fVar16 == NAN) {
LAB_0c2e6bb4:
                if (cVar2 != '\x01') {
                  if (cVar2 == '\x02') goto LAB_0c2e6038;
                  fVar36 = NAN;
                }
              }
              else {
                fVar36 = fVar41;
                if (fVar16 != NAN) {
                  fVar36 = fRam2ccfe478;
                  cVar2 = cRam2ccfe47c;
                  if (NAN(fVar16)) goto LAB_0c2e6bb4;
                  fVar36 = (float)(((uint)fVar16 & 0xbfffffff) + 0x20000000);
                  if (-1 < (int)fVar16 << 1) goto LAB_0c2e6044;
                }
LAB_0c2e6038:
                fVar36 = param_3 * fVar36 * 0.01;
              }
            }
LAB_0c2e6044:
            fVar17 = (float)param_5[0x33];
            fVar16 = fVar41;
            if (fVar17 != NAN) {
              fVar16 = fRam2ccfe470;
              cVar2 = cRam2ccfe474;
              if (fVar17 == NAN) {
LAB_0c2e6b88:
                if (cVar2 != '\x01') {
                  if (cVar2 == '\x02') goto LAB_0c2e6080;
                  fVar16 = NAN;
                }
              }
              else {
                fVar16 = fVar41;
                if (fVar17 != NAN) {
                  fVar16 = fRam2ccfe478;
                  cVar2 = cRam2ccfe47c;
                  if (NAN(fVar17)) goto LAB_0c2e6b88;
                  fVar16 = (float)(((uint)fVar17 & 0xbfffffff) + 0x20000000);
                  if (-1 < (int)fVar17 << 1) goto LAB_0c2e608c;
                }
LAB_0c2e6080:
                fVar16 = param_3 * fVar16 * 0.01;
              }
            }
LAB_0c2e608c:
            fVar18 = (float)param_5[0x32];
            fVar17 = fVar41;
            if (fVar18 == NAN) {
LAB_0c2e60d8:
              fVar18 = (float)param_5[0x34];
            }
            else {
              fVar17 = fRam2ccfe470;
              cVar2 = cRam2ccfe474;
              if (fVar18 != NAN) {
                fVar17 = fVar41;
                if (fVar18 != NAN) {
                  fVar17 = fRam2ccfe478;
                  cVar2 = cRam2ccfe47c;
                  if (NAN(fVar18)) goto LAB_0c2e6b32;
                  fVar17 = (float)(((uint)fVar18 & 0xbfffffff) + 0x20000000);
                  if (-1 < (int)fVar18 << 1) goto LAB_0c2e60d8;
                }
LAB_0c2e60c8:
                fVar17 = fStack_fc * fVar17 * 0.01;
                goto LAB_0c2e60d8;
              }
LAB_0c2e6b32:
              if (cVar2 == '\x01') goto LAB_0c2e60d8;
              if (cVar2 == '\x02') goto LAB_0c2e60c8;
              fVar18 = (float)param_5[0x34];
              fVar17 = NAN;
            }
            fVar12 = fVar41;
            if (fVar18 != NAN) {
              fVar12 = fRam2ccfe470;
              cVar2 = cRam2ccfe474;
              if (fVar18 == NAN) {
LAB_0c2e6bd0:
                if (cVar2 != '\x01') {
                  if (cVar2 == '\x02') goto LAB_0c2e6114;
                  fVar12 = NAN;
                }
              }
              else {
                fVar12 = fVar41;
                if (fVar18 != NAN) {
                  fVar12 = fRam2ccfe478;
                  cVar2 = cRam2ccfe47c;
                  if (NAN(fVar18)) goto LAB_0c2e6bd0;
                  fVar12 = (float)(((uint)fVar18 & 0xbfffffff) + 0x20000000);
                  if (-1 < (int)fVar18 << 1) goto LAB_0c2e6124;
                }
LAB_0c2e6114:
                fVar12 = fStack_fc * fVar12 * 0.01;
              }
            }
LAB_0c2e6124:
            if (uStack_e4 < 2) {
              fVar17 = fVar36 - (float)puStack_110;
              fVar12 = fVar16 - (float)puStack_110;
            }
            else {
              fVar17 = fVar17 - (float)puStack_108;
              fVar12 = fVar12 - (float)puStack_108;
            }
            puVar7 = puStack_d4;
            if ((fVar17 == (float)puVar42 ||
                 fVar17 < (float)puVar42 != (NAN(fVar17) || NAN((float)puVar42))) &&
               ((NAN(fVar12) ||
                (fVar17 = fVar12, -1 < (int)((uint)(fVar12 < (float)puVar42) << 0x1f))))) {
              if (*(char *)(param_5[0x82] + 0xb) == '\0') {
                fVar36 = (float)FUN_0c2de4d8(param_5);
                if (NAN(fVar36)) {
                  fVar36 = (float)FUN_0c2de4d8(param_5);
                  fVar32 = (float)((uint)(fVar36 == 0.0) * (int)puVar42 +
                                  (uint)(fVar36 != 0.0) * (int)fVar32);
                }
                if (*(char *)(param_5[0x82] + 0xb) != '\0') goto LAB_0c2e6836;
              }
              else {
LAB_0c2e6836:
                FUN_0c2dedc0(param_5,1);
                if (*(char *)(param_5[0x82] + 0xb) != '\0') goto LAB_0c2e6846;
              }
              goto LAB_0c2e6852;
            }
joined_r0x0c2e6160:
            fVar32 = fVar17;
            fVar36 = fVar32 - (float)puVar42;
            puStack_d4 = puVar7;
            fStack_78 = fVar36;
            if (uStack_f4 == 0) {
              fVar16 = fVar36;
              if (puVar11 != puVar25) {
                if ((int)((uint)(fVar36 < 0.0) << 0x1f) < 0) {
                  fVar17 = 0.0;
                  uStack_b4 = puVar21;
                  do {
                    puVar42 = puVar25 + 1;
                    uVar22 = *puVar25;
                    fVar18 = (float)FUN_0c2dff98(*(undefined4 *)(uVar22 + 0x128),fVar30,uVar22,
                                                 puVar7);
                    fVar12 = (float)FUN_0c2de520();
                    puVar21 = puStack_8c;
                    if (-(fVar12 * fVar18) != 0.0) {
                      puStack_cc = (uint *)(fVar18 + -(fVar12 * fVar18) *
                                                     (fVar36 / (float)puStack_8c));
                      uVar9 = FUN_0c2dff98(puStack_cc,fVar32,uVar22,puVar7);
                      fStack_c0 = (float)FUN_0c2dea60(fVar29,uVar9,puVar7);
                      fVar12 = (float)FUN_0c2debe0(fVar29,uVar22,puVar7);
                      fVar12 = (float)FUN_0c2dc5a0(extraout_s0_10,fStack_c0 + fVar12);
                      if ((float)puStack_cc != fVar12) {
                        fVar17 = fVar17 + (fVar12 - fVar18);
                        fVar18 = (float)FUN_0c2de520(uVar22);
                        puStack_8c = (uint *)((float)puVar21 + fVar18 * *(float *)(uVar22 + 0x128));
                      }
                    }
                    puVar25 = puVar42;
                  } while (puVar11 != puVar42);
                }
                else {
LAB_0c2e6870:
                  puVar7 = puStack_d4;
                  fVar17 = 0.0;
                  uStack_b4 = puVar21;
                  do {
                    puVar21 = puVar25 + 1;
                    uVar22 = *puVar25;
                    fVar16 = (float)FUN_0c2dff98(*(undefined4 *)(uVar22 + 0x128),fVar30,uVar22,
                                                 puVar7);
                    if ((fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36)) &&
                       (fVar18 = (float)FUN_0c2de4d8(), fVar18 != 0.0)) {
                      puStack_cc = (uint *)(fVar16 + (fVar36 / (float)puStack_90) * fVar18);
                      puStack_dc = puStack_90;
                      uVar9 = FUN_0c2dff98(puStack_cc,fVar32,uVar22,puVar7);
                      fStack_c0 = (float)FUN_0c2dea60(fVar29,uVar9,puVar7);
                      fVar12 = (float)FUN_0c2debe0(fVar29,uVar22,puVar7);
                      fVar12 = (float)FUN_0c2dc5a0(extraout_s0_01,fVar12 + fStack_c0);
                      if ((float)puStack_cc != fVar12) {
                        puStack_90 = (uint *)((float)puStack_dc - fVar18);
                        fVar17 = fVar17 + (fVar12 - fVar16);
                      }
                    }
                    puVar25 = puVar21;
                    fVar16 = fVar36;
                  } while (puVar11 != puVar21);
                }
                fVar36 = fVar16 - fVar17;
                puVar21 = uStack_b4;
              }
LAB_0c2e6736:
              fStack_78 = fVar36;
              fVar36 = (float)FUN_0c2e46d8(fVar30,fVar32,fVar38,fVar29,fStack_100,&uStack_98,param_5
                                           ,puStack_d4,puVar26,uStack_10c,puStack_d8,uStack_c4,
                                           param_10,param_11,param_12,param_13,param_14);
              fVar36 = fVar16 - fVar36;
              fStack_78 = fVar36;
            }
          }
LAB_0c2e6168:
          uVar22 = ((uint)(byte)param_5[0x48] << 0x1b) >> 0x1f;
          if ((int)((uint)(fVar36 < 0.0) << 0x1f) < 0) {
            uVar22 = 1;
          }
          FUN_0c2ddcbc(param_5,uVar22);
          FUN_0c2e019c(fVar30,param_3,fVar32,fVar38,fVar29,param_5,&uStack_98,puVar21,puStack_d4,
                       puVar26,puStack_d0,puStack_d8,uStack_c4,param_12);
          if (uStack_f0 == 0) {
            fVar17 = (float)puVar44 + fStack_70;
            uVar9 = FUN_0c2dff98(fVar17,fVar31,param_5,puVar26);
            fVar36 = (float)FUN_0c2dea60(param_3,uVar9,puVar26);
            fVar16 = (float)FUN_0c2debe0(param_3,param_5,puVar26);
            fVar36 = (float)FUN_0c2dc5a0(extraout_s0_00,fVar36 + fVar16);
            fVar36 = fVar36 - (float)puVar44;
          }
          else {
            fVar36 = fVar38;
            if ((fStack_f8 == 0.0) && (puStack_d8 == (uint *)0x1)) {
              fVar17 = fVar38 + (float)puVar44;
            }
            else {
              fVar17 = (float)puVar44 + fStack_70;
            }
          }
          uVar9 = FUN_0c2dff98(fVar17,fVar31,param_5,puVar26);
          fVar16 = (float)FUN_0c2dea60(param_3,uVar9,puVar26);
          fVar17 = (float)FUN_0c2debe0(param_3,param_5,puVar26);
          fVar16 = (float)FUN_0c2dc5a0(extraout_s0,fVar16 + fVar17);
          fVar16 = fVar16 - (float)puVar44;
          fStack_70 = fVar16;
          puVar7 = puVar15;
          if ((uStack_c4 != 0) && (puVar21 < puVar15)) {
            if (uStack_e4 < 2) {
              do {
                if ((uint *)((int)(param_5[0x80] - param_5[0x7f]) >> 2) <= puVar21)
                goto LAB_0c2e7f2c;
                puVar7 = *(uint **)(param_5[0x7f] + (int)puVar21 * 4);
                uVar22 = puVar7[6];
                if (-1 < (int)(uVar22 << 9)) {
                  if ((uVar22 & 0x30000) == 0x20000) {
                    iVar8 = FUN_0c2dd238(puVar7,puVar26);
                    if (iVar8 != 0) {
                      fVar17 = (float)FUN_0c2dcf50(fVar38,puVar7,puVar26);
                      fVar18 = (float)FUN_0c2de628(param_5,puVar26);
                      fVar12 = (float)FUN_0c2dd468(fVar29,puVar7,puVar26);
                      uVar22 = puVar26[0xb33f924];
                      FUN_0c2ddc84(fVar12 + fVar18 + fVar17,puVar7,(uint)(byte)uVar22);
                      if (!NAN((float)puVar7[(byte)uVar22 + 0x36])) goto LAB_0c2e6572;
                    }
                    fVar17 = (float)FUN_0c2de628(param_5,puVar26);
                    fVar18 = (float)FUN_0c2dd468(fVar29,puVar7,puVar26);
                    FUN_0c2ddc84(fVar18 + fVar17,puVar7,(char)puVar26[0xb33f924]);
                  }
                  else {
                    uVar24 = uVar22 << 0x10;
                    if ((uVar22 & 0xe000) == 0) {
                      uVar24 = param_5[6] << 0x13;
                    }
                    puVar11 = (uint *)(uVar24 >> 0x1d);
                    fVar17 = fVar33;
                    if (puVar11 == (uint *)0x5) {
                      if (-1 < (int)(param_5[6] << 0x1c)) {
                        uStack_b4 = (uint *)0x1;
                        puVar11 = uStack_b4;
                      }
LAB_0c2e65c8:
                      uStack_b4 = puVar11;
                      fVar37 = (float)puVar7[(byte)puVar26[0xb33f922] + 0x76];
                      fVar18 = (float)FUN_0c2dd468(fVar29,puVar7,puVar26);
                      fVar12 = (float)FUN_0c2dd5c4(fVar29,puVar7,puVar26);
                      FUN_0c2ddf04(&fStack_a8,puVar7,puVar26);
                      fVar18 = fVar36 - (fVar18 + fVar12 + fVar37);
                      if (((uStack_a4 & 0xff) == 3) &&
                         (FUN_0c2ddfe8(&fStack_a0,puVar7,puVar26), (uStack_9c & 0xff) == 3)) {
                        fVar17 = (float)FUN_0c2dc5a0(0,fVar18 * 0.5);
                        fVar17 = fVar33 + fVar17;
                      }
                      else {
                        FUN_0c2ddfe8(&fStack_a0,puVar7,puVar26);
                        if ((uStack_9c & 0xff) != 3) {
                          FUN_0c2ddf04(&fStack_a0,puVar7,puVar26);
                          if ((uStack_9c & 0xff) == 3) {
                            fVar17 = (float)FUN_0c2dc5a0(0,fVar18);
                            fVar17 = fVar33 + fVar17;
                          }
                          else if (uStack_b4 != (uint *)0x1) {
                            if (uStack_b4 == (uint *)0x2) {
                              fVar18 = fVar18 * 0.5;
                            }
                            fVar17 = fVar33 + fVar18;
                          }
                        }
                      }
                    }
                    else {
                      if (puVar11 != (uint *)0x4) goto LAB_0c2e65c8;
                      FUN_0c2ddf04(&fStack_a8,puVar7,puVar26);
                      if ((uStack_a4 & 0xff) == 3) {
LAB_0c2e6be4:
                        uStack_b4 = (uint *)0x4;
                        puVar11 = uStack_b4;
                        goto LAB_0c2e65c8;
                      }
                      FUN_0c2ddfe8(&fStack_a0,puVar7,puVar26);
                      if ((char)uStack_9c == '\x03') goto LAB_0c2e6be4;
                      cVar2 = (char)puVar7[(uint)(byte)puVar26[0xb33f922] * 2 + 0x84];
                      fVar18 = (float)puVar7[(uint)(byte)puVar26[0xb33f922] * 2 + 0x83];
                      if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e6458:
                        fVar12 = (float)puVar7[(byte)puStack_d4[0xb33f922] + 0x76];
                        fVar18 = fVar16;
                        fStack_a8 = fVar12;
                        if (!NAN((float)puVar7[0x35])) {
                          fVar18 = (float)FUN_0c2dd720(fVar29,puVar7,puVar26);
                          fVar18 = fVar12 / (float)puVar7[0x35] + fVar18;
                        }
                        fStack_a0 = fVar18;
                        fStack_a8 = (float)FUN_0c2dd720(fVar29,puVar7,puStack_d4);
                        fStack_a8 = fStack_a8 + fVar12;
                        uStack_ac._0_3_ = CONCAT12(1,(undefined2)uStack_ac);
                        uStack_ac = CONCAT13(1,(undefined3)uStack_ac);
                        FUN_0c2dfac0(fVar32,fVar29,puVar7,puStack_d4,(int)&uStack_ac + 2,&fStack_a8)
                        ;
                        FUN_0c2dfac0(fVar38,fVar29,puVar7,puVar26,(int)&uStack_ac + 3,&fStack_a0);
                        if (((param_5[6] & 0x380) == 0x200) || (fStack_f8 == 0.0)) {
                          if (!NAN(fStack_a8)) {
                            bVar28 = true;
                            goto LAB_0c2e650c;
                          }
                          uVar9 = 0;
                          bVar28 = !NAN(fStack_a0);
                        }
                        else {
                          bVar28 = false;
                          uVar9 = 0;
                          if (!NAN(fStack_a8)) {
LAB_0c2e650c:
                            uVar9 = 1;
                            if (NAN(fStack_a0)) {
                              bVar28 = false;
                            }
                          }
                        }
                        FUN_0c2e33c4(fStack_a8,fStack_a0,fVar29,fStack_100,puVar7,puStack_ec,uVar9,
                                     bVar28,1,2,param_10,param_11,param_12,param_13,param_14);
                      }
                      else if (cVar2 == '\x01') {
                        if ((!NAN(fVar18)) && ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0))
                        goto LAB_0c2e6458;
                      }
                      else if (((cVar2 == '\x02') && (!NAN(fVar18))) &&
                              (((int)((uint)(fVar18 < 0.0) << 0x1f) < 0 || (NAN(fVar38)))))
                      goto LAB_0c2e6458;
                    }
                    uVar22 = puVar26[0xb33f924];
                    FUN_0c2ddc84(fVar40 + (float)(puVar7 + (byte)uVar22)[0x36] + fVar17,puVar7);
                    puVar7 = puVar7 + (byte)uVar22;
                  }
                }
LAB_0c2e6572:
                puVar21 = (uint *)((int)puVar21 + 1);
              } while (puVar21 != puVar15);
            }
            else {
              do {
                if ((uint *)((int)(param_5[0x80] - param_5[0x7f]) >> 2) <= puVar21)
                goto LAB_0c2e7f2c;
                puVar7 = *(uint **)(param_5[0x7f] + (int)puVar21 * 4);
                uVar22 = puVar7[6];
                if (-1 < (int)(uVar22 << 9)) {
                  if ((uVar22 & 0x30000) == 0x20000) {
                    iVar8 = FUN_0c2dd238(puVar7,puVar26);
                    if (iVar8 != 0) {
                      fVar17 = (float)FUN_0c2dcf50(fVar38,puVar7,puVar26);
                      fVar18 = (float)FUN_0c2de628(param_5,puVar26);
                      fVar12 = (float)FUN_0c2dd468(fVar29,puVar7,puVar26);
                      uVar22 = puVar26[0xb33f924];
                      FUN_0c2ddc84(fVar12 + fVar18 + fVar17,puVar7,(uint)(byte)uVar22);
                      if (!NAN((float)puVar7[(byte)uVar22 + 0x36])) goto LAB_0c2e633c;
                    }
                    fVar17 = (float)FUN_0c2de628(param_5,puVar26);
                    fVar18 = (float)FUN_0c2dd468(fVar29,puVar7,puVar26);
                    FUN_0c2ddc84(fVar18 + fVar17,puVar7,(char)puVar26[0xb33f924]);
                  }
                  else {
                    uVar24 = uVar22 << 0x10;
                    if ((uVar22 & 0xe000) == 0) {
                      uVar24 = param_5[6] << 0x13;
                    }
                    puVar11 = (uint *)(uVar24 >> 0x1d);
                    fVar17 = fVar33;
                    if (puVar11 == (uint *)0x5) {
                      if (-1 < (int)(param_5[6] << 0x1c)) {
                        uStack_b4 = (uint *)0x1;
                        puVar11 = uStack_b4;
                      }
LAB_0c2e6392:
                      uStack_b4 = puVar11;
                      fVar37 = (float)puVar7[(byte)puVar26[0xb33f922] + 0x76];
                      fVar18 = (float)FUN_0c2dd468(fVar29,puVar7,puVar26);
                      fVar12 = (float)FUN_0c2dd5c4(fVar29,puVar7,puVar26);
                      FUN_0c2ddf04(&fStack_a8,puVar7,puVar26);
                      fVar18 = fVar36 - (fVar12 + fVar18 + fVar37);
                      if (((uStack_a4 & 0xff) == 3) &&
                         (FUN_0c2ddfe8(&fStack_a0,puVar7,puVar26), (uStack_9c & 0xff) == 3)) {
                        fVar17 = (float)FUN_0c2dc5a0(0,fVar18 * 0.5);
                        fVar17 = fVar33 + fVar17;
                      }
                      else {
                        FUN_0c2ddfe8(&fStack_a0,puVar7,puVar26);
                        if ((uStack_9c & 0xff) != 3) {
                          FUN_0c2ddf04(&fStack_a0,puVar7,puVar26);
                          if ((uStack_9c & 0xff) == 3) {
                            fVar17 = (float)FUN_0c2dc5a0(0,fVar18);
                            fVar17 = fVar33 + fVar17;
                          }
                          else if (uStack_b4 != (uint *)0x1) {
                            if (uStack_b4 == (uint *)0x2) {
                              fVar17 = fVar33 + fVar18 * 0.5;
                            }
                            else {
                              fVar17 = fVar33 + fVar18;
                            }
                          }
                        }
                      }
                    }
                    else {
                      if (puVar11 != (uint *)0x4) goto LAB_0c2e6392;
                      FUN_0c2ddf04(&fStack_a8,puVar7,puVar26);
                      if ((uStack_a4 & 0xff) == 3) {
LAB_0c2e6c44:
                        uStack_b4 = (uint *)0x4;
                        puVar11 = uStack_b4;
                        goto LAB_0c2e6392;
                      }
                      FUN_0c2ddfe8(&fStack_a0,puVar7,puVar26);
                      if ((char)uStack_9c == '\x03') goto LAB_0c2e6c44;
                      cVar2 = (char)puVar7[(uint)(byte)puVar26[0xb33f922] * 2 + 0x84];
                      fVar18 = (float)puVar7[(uint)(byte)puVar26[0xb33f922] * 2 + 0x83];
                      if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e69d0:
                        fVar12 = (float)puVar7[(byte)puStack_d4[0xb33f922] + 0x76];
                        fVar18 = fVar16;
                        fStack_a8 = fVar12;
                        if (!NAN((float)puVar7[0x35])) {
                          fVar18 = (float)FUN_0c2dd720(fVar29,puVar7,puVar26);
                          fVar18 = fVar18 + (float)puVar7[0x35] * fVar12;
                        }
                        fStack_a0 = fVar18;
                        fStack_a8 = (float)FUN_0c2dd720(fVar29,puVar7,puStack_d4);
                        fStack_a8 = fStack_a8 + fVar12;
                        uStack_ac._0_3_ = CONCAT12(1,(undefined2)uStack_ac);
                        uStack_ac = CONCAT13(1,(undefined3)uStack_ac);
                        FUN_0c2dfac0(fVar32,fVar29,puVar7,puStack_d4,(int)&uStack_ac + 2,&fStack_a8)
                        ;
                        FUN_0c2dfac0(fVar38,fVar29,puVar7,puVar26,(int)&uStack_ac + 3,&fStack_a0);
                        if ((((param_5[6] & 0x380) != 0x200) && (fStack_f8 != 0.0)) ||
                           (NAN(fStack_a0))) {
                          uVar9 = 0;
                          if (NAN(fStack_a8)) {
                            bVar28 = false;
                          }
                          else {
                            bVar28 = true;
                          }
                        }
                        else {
                          uVar9 = 1;
                          bVar28 = !NAN(fStack_a8);
                        }
                        FUN_0c2e33c4(fStack_a0,fStack_a8,fVar29,fStack_100,puVar7,puStack_ec,uVar9,
                                     bVar28,1,2,param_10,param_11,param_12,param_13,param_14);
                      }
                      else if (cVar2 == '\x01') {
                        if ((!NAN(fVar18)) && ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0))
                        goto LAB_0c2e69d0;
                      }
                      else if (((cVar2 == '\x02') && (!NAN(fVar18))) &&
                              (((int)((uint)(fVar18 < 0.0) << 0x1f) < 0 || (NAN(fVar38)))))
                      goto LAB_0c2e69d0;
                    }
                    uVar22 = puVar26[0xb33f924];
                    FUN_0c2ddc84(fVar40 + (float)(puVar7 + (byte)uVar22)[0x36] + fVar17,puVar7);
                    puVar7 = puVar7 + (byte)uVar22;
                  }
                }
LAB_0c2e633c:
                puVar21 = (uint *)((int)puVar21 + 1);
              } while (puVar21 != puVar15);
            }
          }
          fVar40 = fVar40 + fVar16;
          fVar35 = (float)FUN_0c2dc5a0(fVar35,uStack_74);
          fVar36 = fStack_fc;
          fVar34 = fStack_100;
          puVar25 = (uint *)((int)puStack_b8 + 1);
          if (puStack_bc <= puVar15) goto LAB_0c2e6cc2;
          puVar11 = (uint *)(param_5[0x80] - param_5[0x7f]);
          puVar21 = puVar15;
          puVar7 = puVar15;
          puStack_b8 = puVar25;
        } while( true );
      }
LAB_0c2e832a:
      fVar30 = 0.0;
    }
    else {
      fVar30 = fStack_114;
      if (param_7 == (uint *)0x2) {
        uVar22 = (uint)(fStack_114 < 0.0) << 0x1f | (uint)(fStack_114 == 0.0) << 0x1e |
                 (uint)(0.0 <= fStack_114) << 0x1d;
        bVar3 = (byte)(uVar22 >> 0x18);
        if (!(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6 & 1)) {
          if ((int)uVar22 < 0) goto LAB_0c2e832a;
        }
        else {
          if ((NAN(fVar32)) || (uStack_b4 != (uint *)0x2)) goto LAB_0c2e5ba6;
LAB_0c2e7298:
          if (0.0 < fVar32) goto LAB_0c2e5ba6;
        }
      }
      else {
        if ((!NAN(fVar32)) && (uStack_b4 == (uint *)0x2)) goto LAB_0c2e7298;
        if ((param_7 != (uint *)0x1) || (uStack_b4 != (uint *)0x1)) goto LAB_0c2e5ba6;
      }
    }
    fVar29 = (float)param_5[0x31];
    if (fVar29 == NAN) {
      fVar29 = (float)param_5[0x33];
      if (fVar29 == NAN) {
        if (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) {
LAB_0c2e8578:
          fVar38 = 0.0;
          goto LAB_0c2e7144;
        }
        fVar31 = 0.0;
      }
      else {
        fVar31 = 0.0;
LAB_0c2e70f6:
        fVar38 = fRam2ccfe470;
        cVar2 = cRam2ccfe474;
        if (fVar29 == NAN) {
LAB_0c2e8484:
          if (cVar2 == '\x01') {
LAB_0c2e845c:
            if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) goto LAB_0c2e7116;
            if (fVar30 != fVar38 && fVar30 < fVar38 == (NAN(fVar30) || NAN(fVar38)))
            goto LAB_0c2e7144;
          }
          else if (cVar2 == '\x02') {
LAB_0c2e8450:
            fVar38 = param_3 * fVar38 * 0.01;
            goto LAB_0c2e845c;
          }
        }
        else {
          if (fVar29 != NAN) {
            fVar38 = fRam2ccfe478;
            cVar2 = cRam2ccfe47c;
            if (NAN(fVar29)) goto LAB_0c2e8484;
            fVar38 = (float)(((uint)fVar29 & 0xbfffffff) + 0x20000000);
            if ((int)fVar29 << 1 < 0) goto LAB_0c2e8450;
            goto LAB_0c2e845c;
          }
          fVar38 = param_3 * 0.0 * 0.01;
LAB_0c2e7116:
          if (fVar38 == 0.0) {
            if (fVar30 == fVar38 || fVar30 < fVar38 != (NAN(fVar30) || NAN(fVar38)))
            goto LAB_0c2e841c;
            goto LAB_0c2e7144;
          }
        }
        if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) goto LAB_0c2e712c;
      }
LAB_0c2e7136:
      fVar38 = fVar30;
      if ((int)((uint)(fVar30 < fVar31) << 0x1f) < 0) {
        fVar38 = fVar31;
      }
    }
    else {
      fVar31 = fRam2ccfe470;
      cVar2 = cRam2ccfe474;
      if (fVar29 == NAN) {
LAB_0c2e8506:
        if (cVar2 != '\x01') {
          if (cVar2 != '\x02') {
            fVar29 = (float)param_5[0x33];
            if (fVar29 == NAN) {
              fVar38 = fVar30;
              if (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) goto LAB_0c2e8578;
              goto LAB_0c2e7144;
            }
            fVar31 = NAN;
            goto LAB_0c2e70f6;
          }
LAB_0c2e70de:
          fVar31 = param_3 * fVar31 * 0.01;
        }
LAB_0c2e70ea:
        fVar29 = (float)param_5[0x33];
        if (fVar29 != NAN) goto LAB_0c2e70f6;
        if (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) goto LAB_0c2e8578;
LAB_0c2e841c:
        fVar38 = fVar31;
        if (fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31)) goto LAB_0c2e7144;
      }
      else {
        if (fVar29 != NAN) {
          fVar31 = fRam2ccfe478;
          cVar2 = cRam2ccfe47c;
          if (NAN(fVar29)) goto LAB_0c2e8506;
          fVar31 = (float)(((uint)fVar29 & 0xbfffffff) + 0x20000000);
          if ((int)fVar29 << 1 < 0) goto LAB_0c2e70de;
          goto LAB_0c2e70ea;
        }
        fVar38 = 0.0;
        fVar29 = (float)param_5[0x33];
        fVar31 = param_3 * 0.0 * 0.01;
        if (fVar29 != NAN) goto LAB_0c2e70f6;
        if (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) goto LAB_0c2e7144;
      }
LAB_0c2e712c:
      fVar38 = fVar30;
      if (fVar31 == 0.0) goto LAB_0c2e7136;
    }
LAB_0c2e7144:
    fStack_104 = fVar32;
    fVar29 = (float)FUN_0c2dea60(param_3,param_5,2);
    fVar30 = (float)FUN_0c2debe0(param_3,param_5,2);
    FUN_0c2dc5a0(fVar38,fVar29 + fVar30);
    FUN_0c2ddca8(param_5,0);
    if (NAN(fStack_104)) {
      fVar32 = 0.0;
    }
    else if ((uStack_b4 == (uint *)0x2) &&
            (fVar32 = 0.0, -1 < (int)((uint)(fStack_104 < 0.0) << 0x1f))) {
      fVar32 = fStack_104;
    }
    goto LAB_0c2e71ac;
  }
  if (param_7 == (uint *)0x0) {
    param_1 = NAN;
    if (uStack_b4 == (uint *)0x0) goto LAB_0c2e720a;
LAB_0c2e6ec8:
    fVar32 = param_2 - fVar31;
  }
  else {
    param_1 = param_1 - fVar29;
    if (uStack_b4 != (uint *)0x0) goto LAB_0c2e6ec8;
LAB_0c2e720a:
    fVar32 = NAN;
  }
  fVar31 = (float)param_5[0x44] + (float)param_5[0x46] + (float)param_5[0x40] + (float)param_5[0x42]
  ;
  fVar30 = (float)param_5[0x45] + (float)param_5[0x47] + (float)param_5[0x41] + (float)param_5[0x43]
  ;
  fVar29 = param_1;
  if (!NAN(param_1)) {
    fVar29 = (float)FUN_0c2dc5a0(0,param_1 - fVar31);
  }
  fVar38 = fVar32;
  if (!NAN(fVar32)) {
    fVar38 = (float)FUN_0c2dc5a0(0,fVar32 - fVar30);
  }
  if (param_7 == (uint *)0x1) {
    if (uStack_b4 == (uint *)0x1) {
      FUN_0c2e0a9c(param_1,param_3,param_3,param_5,2);
      FUN_0c2ddca8(param_5,0);
LAB_0c2e71ac:
      FUN_0c2e0a9c(fVar32,param_4,param_3,param_5,0);
      FUN_0c2ddca8(param_5,1);
      return;
    }
    uStack_98 = FUN_0c2dd894(fVar29,fVar38,param_5,1,uStack_b4,param_12);
    param_11[5] = param_11[5] + 1;
    param_11[param_15 + 6] = param_11[param_15 + 6] + 1;
  }
  else {
    uStack_98 = FUN_0c2dd894(fVar29,fVar38,param_5,param_7,uStack_b4,param_12);
    param_11[5] = param_11[5] + 1;
    if (((uint)param_7 & 0xfd) == 0) {
      param_1 = fVar31 + (float)uStack_98;
    }
    param_11[param_15 + 6] = param_11[param_15 + 6] + 1;
  }
  uVar4 = (ulonglong)uStack_98 >> 0x20;
  uVar9 = FUN_0c2dff98(param_1,param_3,param_5,2);
  fVar29 = (float)FUN_0c2dea60(param_3,uVar9,2);
  fVar31 = (float)FUN_0c2debe0(param_3,param_5,2);
  FUN_0c2dc5a0(extraout_s0_04,fVar29 + fVar31);
  FUN_0c2ddca8(param_5,0);
  if (((uint)uStack_b4 & 0xfd) == 0) {
    fVar32 = fVar30 + (float)uVar4;
  }
  uVar9 = FUN_0c2dff98(fVar32,param_4,param_5,0);
  fVar32 = (float)FUN_0c2dea60(param_3,uVar9,0);
  fVar29 = (float)FUN_0c2debe0(param_3,param_5,0);
  FUN_0c2dc5a0(extraout_s0_05,fVar32 + fVar29);
  FUN_0c2ddca8(param_5,1);
  return;
LAB_0c2e6cc2:
  puVar26 = puStack_11c;
  if (uStack_c4 != 0) {
    if ((fStack_f8 == 0.0) || (puVar25 < (uint *)0x2)) {
      uVar22 = param_5[6];
      if ((int)(uVar22 << 0x1c) < 0) {
        if ((uVar22 & 0x1c00) == 0x1400) {
LAB_0c2e72c4:
          if (!NAN(fVar38)) goto LAB_0c2e7228;
          goto LAB_0c2e72ce;
        }
        uVar24 = param_5[0x7f];
        if (param_5[0x80] != uVar24) {
          uVar10 = 0;
          piVar19 = (int *)(uVar24 - 4);
          do {
            piVar19 = piVar19 + 1;
            if (((*(uint *)(*piVar19 + 0x18) & 0x30000) != 0x20000) &&
               ((*(uint *)(*piVar19 + 0x18) & 0xe000) == 0xa000)) goto LAB_0c2e72c4;
            uVar10 = uVar10 + 1;
          } while (uVar10 < (uint)((int)(param_5[0x80] - uVar24) >> 2));
        }
      }
    }
    else {
      if (NAN(fVar38)) {
        puStack_b8 = (uint *)0x0;
        goto LAB_0c2e72de;
      }
      uVar22 = param_5[6];
LAB_0c2e7228:
      fVar41 = fVar38 - fVar40;
      switch((uVar22 << 0x16) >> 0x1d) {
      case 3:
        fVar33 = fVar33 + fVar41;
        puStack_b8 = (uint *)0x0;
        break;
      case 4:
        if (fVar38 == fVar40 || fVar38 < fVar40 != (NAN(fVar38) || NAN(fVar40))) goto LAB_0c2e72ce;
        puStack_b8 = (uint *)(fVar41 / (float)puVar25);
        break;
      case 6:
        if ((fVar38 != fVar40 && fVar38 < fVar40 == (NAN(fVar38) || NAN(fVar40))) &&
           ((uint *)0x1 < puVar25)) {
          puStack_b8 = (uint *)(fVar41 / (float)puStack_b8);
          goto LAB_0c2e72de;
        }
      default:
LAB_0c2e72ce:
        puStack_b8 = (uint *)0x0;
        break;
      case 7:
        if (fVar38 != fVar40 && fVar38 < fVar40 == (NAN(fVar38) || NAN(fVar40))) {
          fVar33 = fVar33 + fVar41 / (float)(uint)((int)puVar25 * 2);
          if ((uint *)0x1 < puVar25) {
            puStack_b8 = (uint *)(fVar41 / (float)puVar25);
            goto LAB_0c2e72de;
          }
          goto LAB_0c2e72ce;
        }
      case 2:
        fVar33 = fVar33 + fVar41 * 0.5;
        puStack_b8 = (uint *)0x0;
      }
      if (puVar25 != (uint *)0x0) {
LAB_0c2e72de:
        uVar24 = param_5[0x7f];
        uVar22 = param_5[0x80];
        puVar21 = (uint *)0x0;
        fVar17 = 0.0;
        puVar15 = (uint *)0x0;
        puVar42 = (uint *)0x0;
        puVar7 = puStack_11c;
        puVar11 = (uint *)0x0;
        fVar41 = fVar17;
        fVar16 = fVar17;
LAB_0c2e7324:
        do {
          puVar26 = puVar25;
          if ((uint *)((int)(uVar22 - uVar24) >> 2) <= puVar15) goto LAB_0c2e7f2c;
          puVar21 = *(uint **)(uVar24 + (int)puVar15 * 4);
          uVar10 = puVar21[6];
          puVar45 = (uint *)(uVar10 << 9);
          if ((-1 < (int)puVar45) &&
             (puVar45 = (uint *)(uVar10 & 0x30000), puVar45 != (uint *)0x20000)) {
            puVar45 = (uint *)puVar21[0x7d];
            if (puVar42 != puVar45) {
              fVar16 = (float)puStack_b8 + fVar16;
              puVar26 = puVar7;
              if (puVar11 < puVar15) goto LAB_0c2e742c;
LAB_0c2e7564:
              puVar42 = (uint *)((int)puVar42 + 1);
              fVar33 = fVar33 + fVar16;
              if ((puVar25 <= puVar42) || (puStack_bc <= puVar15)) break;
              uVar24 = param_5[0x7f];
              uVar22 = param_5[0x80];
              fVar17 = 0.0;
              puVar7 = puVar26;
              puVar11 = puVar15;
              fVar41 = fVar17;
              fVar16 = fVar17;
              goto LAB_0c2e7324;
            }
            fVar18 = (float)puVar21[(byte)puStack_c8[0xb33f922] + 0x76];
            if ((!NAN(fVar18)) && (fVar18 < 0.0 == NAN(fVar18))) {
              fVar12 = (float)FUN_0c2dd720(fVar29,puVar21);
              puVar45 = (uint *)FUN_0c2dc5a0(fVar16,fVar12 + fVar18);
              uVar10 = puVar21[6];
              fVar16 = extraout_s0_06;
            }
            uVar22 = uVar10 << 0x10;
            if ((uVar10 & 0xe000) == 0) {
              uVar22 = param_5[6] << 0x13;
            }
            if ((uVar22 >> 0x1d == 5) && ((int)(param_5[6] << 0x1c) < 0)) {
              fVar18 = (float)FUN_0c2df68c(puVar21,param_12);
              fVar12 = (float)FUN_0c2dd468(fVar29,puVar21,0);
              uStack_b4 = (uint *)puVar21[0x77];
              fVar37 = (float)FUN_0c2dd720(fVar29,puVar21,0);
              fVar37 = fVar37 + (float)uStack_b4;
              fVar17 = (float)FUN_0c2dc5a0(fVar17,fVar12 + fVar18);
              fVar41 = (float)FUN_0c2dc5a0(fVar41,fVar37 - (fVar12 + fVar18));
              puVar45 = (uint *)FUN_0c2dc5a0(fVar16,fVar17 + fVar41);
              fVar16 = extraout_s0_07;
            }
            uVar24 = param_5[0x7f];
            uVar22 = param_5[0x80];
          }
          puVar15 = (uint *)((int)puVar15 + 1);
          if (puVar15 == puStack_bc) {
            fVar16 = fVar16 + (float)puStack_b8;
LAB_0c2e742c:
            puVar21 = puStack_c8;
            uStack_b4 = puVar7;
            if (uStack_e4 < 2) {
              do {
                puVar26 = puVar25;
                if ((uint *)((int)(uVar22 - uVar24) >> 2) <= puVar11) goto LAB_0c2e7f2c;
                puVar7 = *(uint **)(uVar24 + (int)puVar11 * 4);
                uVar22 = puVar7[6];
                fVar41 = (float)(uVar22 << 9);
                if ((-1 < (int)fVar41) && ((uVar22 & 0x30000) != 0x20000)) {
                  uVar24 = uVar22 << 0x10;
                  if ((uVar22 & 0xe000) == 0) {
                    uVar24 = param_5[6] << 0x13;
                  }
                  uVar24 = uVar24 >> 0x1d;
                  if (uVar24 != 5) {
                    puVar39 = &UNK_0c2e74ec;
                    switch(uVar24) {
                    case 1:
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
                      fRam0c2e7504 = fVar41;
                      *(ushort *)(puVar45[3] + 0x4c) =
                           (ushort)(0.0 < *(float *)(uVar24 + 0xb)) *
                           (short)(int)*(float *)(uVar24 + 0xb);
                      *(undefined2 *)(puVar45[3] + 0x24) = *(undefined2 *)(uVar24 + 0x17);
                      *(undefined2 *)(puVar45[3] + 0x26) = *(undefined2 *)(uVar24 + 0x19);
                      *(undefined2 *)(puVar45[3] + 200) = *(undefined2 *)(uVar24 + 0x1b);
                      *(undefined1 *)(puVar45[3] + 0xcb) = *(undefined1 *)(uVar24 + 0x25);
                      *(undefined1 *)(puVar45[3] + 0xca) = *(undefined1 *)(uVar24 + 0x26);
                      *(undefined2 *)(puVar45[3] + 0xcc) = *(undefined2 *)(uVar24 + 0x1d);
                      *(undefined2 *)(puVar45[3] + 0xce) = *(undefined2 *)(uVar24 + 0x1f);
                      *(undefined2 *)(puVar45[3] + 0xd0) = *(undefined2 *)(uVar24 + 0x21);
                      *(ushort *)(puVar45[3] + 0x4e) =
                           (ushort)(0.0 < *(float *)(uVar24 + 0xf)) *
                           (short)(int)*(float *)(uVar24 + 0xf);
                      *(undefined2 *)(puVar45[3] + 0xd4) = *(undefined2 *)(uVar24 + 0x27);
                      *(undefined1 *)(puVar45[3] + 0xd6) = *(undefined1 *)(uVar24 + 0x29);
                      *(undefined1 *)(puVar45[3] + 0xd7) = *(undefined1 *)(uVar24 + 0x2a);
                      *(undefined1 *)(puVar45[3] + 0xd8) = *(undefined1 *)(uVar24 + 0x2b);
                      *(undefined1 *)(puVar45[3] + 0xd9) = *(undefined1 *)(uVar24 + 0x2c);
                      *(undefined2 *)(puVar45[3] + 0xda) = *(undefined2 *)(uVar24 + 0x2d);
                      *(undefined2 *)(puVar45[3] + 0xdc) = *(undefined2 *)(uVar24 + 0x2f);
                      *(undefined1 *)(puVar45[3] + 0xde) = *(undefined1 *)(uVar24 + 0x31);
                      *(undefined1 *)(puVar45[3] + 0xdf) = *(undefined1 *)(uVar24 + 0x32);
                      *(undefined2 *)(puVar45[3] + 0xe0) = *(undefined2 *)(uVar24 + 0x33);
                      *(undefined2 *)(puVar45[3] + 0xe2) = *(undefined2 *)(uVar24 + 0x35);
                      *(undefined1 *)(puVar45[3] + 0xe4) = *(undefined1 *)(uVar24 + 0x37);
                      piVar19 = (int *)FUN_0c39d68c();
                      iVar8 = *piVar19;
                      bVar28 = iVar8 == 2;
                      if (bVar28) {
                        iVar8 = 1;
                      }
                      if (bVar28) {
                        *(char *)(puVar45 + 6) = (char)iVar8;
                      }
                      return;
                    case 2:
                      puVar21 = (uint *)0xffaaf7f5;
code_r0x0c3a77f2:
                      fStack_f8 = 3600.0 / (float)(uint)fVar41;
                      fStack_100 = (float)(uint)(byte)puVar21[4];
                      uStack_10c = CONCAT31(uStack_10c._1_3_,2);
                      if (fStack_100 != 0.0) {
                        fStack_100 = (float)puVar21[5];
                      }
                      uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)puVar21[3]);
                      puStack_108 = puVar39;
                      fStack_fc = fVar41;
                      FUN_0c2297a0(puVar15[8],&uStack_10c,uRam2cd46508);
                      FUN_0c130d20(6,0x2cb79078,0x2cb78308,uStack_10c & 0xff);
                      break;
                    case 3:
                      goto FUN_0c3a77c8;
                    case 4:
                      *(char *)((int)puVar7 + 0x1a) = (char)*(undefined2 *)((int)puVar21 + 0x32);
                      if ((char)puVar21[0xd] == '\0') {
                        uVar14 = (undefined2)puVar7[6];
                      }
                      else {
                        uVar14 = *(undefined2 *)((int)puVar21 + 0x36);
                      }
                      *(undefined2 *)(puVar7 + 6) = uVar14;
                      if ((char)puVar21[0xe] == '\0') {
                        uVar22 = puVar7[0xd];
                      }
                      else {
                        uVar22 = puVar21[0xf];
                      }
                      puVar7[0xd] = uVar22;
                      if ((char)puVar21[0x10] == '\0') {
                        uVar22 = puVar7[0xe];
                      }
                      else {
                        uVar22 = puVar21[0x11];
                      }
                      puVar7[0xe] = uVar22;
                      if (((char)puVar21[6] == '\0') || (puVar21[7] == 0)) {
                        fVar32 = 0.0;
                      }
                      else {
                        fVar32 = 3600.0 / (float)puVar21[7];
                      }
                      puVar7[0xf] = (uint)fVar32;
                      if (((char)puVar21[8] == '\0') || (puVar21[9] == 0)) {
                        fVar32 = (float)puVar7[0x10];
                      }
                      else {
                        fVar32 = 3600.0 / (float)puVar21[9];
                      }
                      puVar7[0x10] = (uint)fVar32;
                      uVar5 = uRam2010a142;
                      uVar13 = (undefined1)uRam2010a142;
                      uVar6 = FUN_0c5fce40(puVar45,uVar13);
                      fVar32 = (float)uVar5 * 0.5 + 0.99999;
                      *(undefined1 *)((int)puVar7 + 0xf) = uVar6;
                      *(char *)((int)puVar7 + 0x11) = (0.0 < fVar32) * (char)(int)fVar32;
                      *(undefined1 *)(puVar7 + 4) = uVar13;
                      func_0x0c4c8980(&uStack_10c,0,0x44);
                      if (((((char)puVar21[0x12] != '\0') && ((char)puVar21[0x14] != '\0')) &&
                          (puVar39 = (undefined *)puVar21[0x13], puVar39 != (undefined *)0x0)) &&
                         (fVar41 = (float)puVar21[0x15], fVar41 != 0.0)) goto code_r0x0c3a77f2;
                      break;
                    default:
                      goto LAB_0c2e74a0;
                    }
                    if (((char)puVar21[0x16] != '\0') && (puVar21[0x17] != 0)) {
                      iVar8 = FUN_0c39d68c();
                      fStack_fc = (float)puVar21[0x17];
                      if (*(short *)(iVar8 + 4) == 6) {
                        uVar13 = 4;
                      }
                      else {
                        uVar13 = 3;
                      }
                      fStack_f8 = 3600.0 / (float)(uint)fStack_fc;
                      uStack_f4._0_3_ = (uint3)(ushort)uStack_f4;
                      uStack_10c = CONCAT31(uStack_10c._1_3_,uVar13);
                      FUN_0c2297a0(puVar15[8],&uStack_10c,uRam2cd46508);
                      FUN_0c130d20(6,0x2cb79078,0x2cb78308,uStack_10c & 0xff);
                    }
                    uVar22 = uStack_f4;
                    if (((char)puVar21[0x18] != '\0') && (*(char *)((int)puVar21 + 0x61) != '\0')) {
                      uStack_f4 = CONCAT31(uStack_f4._1_3_,*(char *)((int)puVar21 + 0x61));
                      uVar9 = uStack_f4;
                      uStack_f4._3_1_ = SUB41(uVar22,3);
                      uStack_f4._0_2_ = (ushort)uVar9;
                      uStack_f4._0_3_ = CONCAT12(1,(ushort)uStack_f4);
                      uStack_10c = CONCAT31(uStack_10c._1_3_,6);
                      FUN_0c2297a0(puVar15[8],&uStack_10c,uRam2cd46508);
                      FUN_0c130d20(6,0x2cb79078,0x2cb78308,uStack_10c & 0xff);
                    }
                    piVar19 = (int *)puVar15[1];
                    if (*(char *)((int)piVar19 + 0x5e7) != '\0') {
                      func_0x0c4c8980(&puStack_c8,0,0xa0);
                      puStack_120 = (undefined *)0x0;
                      puStack_11c = (uint *)0x0;
                      puStack_118 = (uint *)0x0;
                      fStack_114 = 0.0;
                      FUN_0c141fe0(1,&puStack_120);
                      iVar8 = (int)puStack_11c +
                              (((((int)puStack_11c << 5 | (uint)puStack_120 >> 0x1b) -
                                (int)puStack_11c) -
                               (uint)((undefined *)((int)puStack_120 * 0x20) < puStack_120)) * 0x200
                              | (uint)((int)puStack_120 * 0x1f) >> 0x17) +
                              (uint)CARRY4((int)puStack_120 * 0x3e00,(uint)puStack_120);
                      uVar22 = (int)puStack_118 / 1000;
                      puStack_c8 = (uint *)((int)puStack_120 * 1000000 + uVar22);
                      uStack_c4 = (int)puStack_11c +
                                  ((int)uVar22 >> 0x1f) +
                                  (uint)CARRY4((int)puStack_120 * 1000000,uVar22) +
                                  (((iVar8 * 0x40 | (uint)((int)puStack_120 * 0x3e01) >> 0x1a) -
                                   iVar8) - (uint)((uint)((int)puStack_120 * 0xf8040) <
                                                  (uint)((int)puStack_120 * 0x3e01))) +
                                  (uint)CARRY4((int)puStack_120 * 999999,(uint)puStack_120);
                      iVar8 = FUN_0c39d68c();
                      fStack_c0 = (float)CONCAT22(fStack_c0._2_2_,*(undefined2 *)(iVar8 + 4));
                      puStack_bc = *(uint **)(puVar15[3] + 0xc);
                      puStack_b8 = (uint *)puVar7[7];
                      uStack_b4 = (uint *)CONCAT31(uStack_b4._1_3_,
                                                   *(undefined1 *)((int)puVar7 + 0xe));
                      uStack_b0 = (undefined1)puVar21[10];
                      uStack_98._0_4_ = (uint)uStack_98 & 0xffffff00;
                      uStack_ac = puVar21[0xb];
                      puStack_90 = (uint *)((uint)puStack_90 & 0xffffff00);
                      puStack_88 = (uint *)((uint)puStack_88 & 0xffffff00);
                      fStack_a8 = (float)CONCAT31(fStack_a8._1_3_,(char)puVar21[4]);
                      uStack_a4 = puVar21[5];
                      puStack_84 = (uint *)((uint)puStack_84 & 0xffffff00);
                      uStack_b4 = (uint *)CONCAT22((ushort)(0.0 < (float)puVar7[10]) *
                                                   (short)(int)(float)puVar7[10],
                                                   (undefined2)uStack_b4);
                      fStack_a0 = (float)CONCAT31(fStack_a0._1_3_,(char)puVar21[6]);
                      uStack_9c = puVar21[7];
                      FUN_0c2297a0(*(undefined4 *)(puVar15[1] + 0x20),&puStack_c8,uRam2cd11370);
                      piVar19 = (int *)puVar15[1];
                    }
                    if (piVar19[10] != -1) {
                      func_0x0c4c8980(&puStack_c8,0,0xa0);
                      puStack_120 = (undefined *)0x0;
                      puStack_11c = (uint *)0x0;
                      puStack_118 = (uint *)0x0;
                      fStack_114 = 0.0;
                      FUN_0c141fe0(1,&puStack_120);
                      iVar8 = (int)puStack_11c +
                              (((((int)puStack_11c << 5 | (uint)puStack_120 >> 0x1b) -
                                (int)puStack_11c) -
                               (uint)((undefined *)((int)puStack_120 * 0x20) < puStack_120)) * 0x200
                              | (uint)((int)puStack_120 * 0x1f) >> 0x17) +
                              (uint)CARRY4((int)puStack_120 * 0x3e00,(uint)puStack_120);
                      uVar22 = (int)puStack_118 / 1000;
                      puStack_c8 = (uint *)((int)puStack_120 * 1000000 + uVar22);
                      uStack_c4 = (int)puStack_11c +
                                  ((int)uVar22 >> 0x1f) +
                                  (uint)CARRY4((int)puStack_120 * 1000000,uVar22) +
                                  (((iVar8 * 0x40 | (uint)((int)puStack_120 * 0x3e01) >> 0x1a) -
                                   iVar8) - (uint)((uint)((int)puStack_120 * 0xf8040) <
                                                  (uint)((int)puStack_120 * 0x3e01))) +
                                  (uint)CARRY4((int)puStack_120 * 999999,(uint)puStack_120);
                      iVar8 = FUN_0c39d68c();
                      uVar22 = (uint)*(ushort *)(iVar8 + 4);
                      fStack_c0 = (float)CONCAT22(fStack_c0._2_2_,*(ushort *)(iVar8 + 4));
                      uStack_b4 = (uint *)CONCAT31(uStack_b4._1_3_,
                                                   *(undefined1 *)((int)puVar7 + 0xe));
                      uStack_9c = puVar21[7];
                      uStack_a4 = puVar21[5];
                      uStack_b4 = (uint *)CONCAT22((ushort)(0.0 < (float)puVar7[10]) *
                                                   (short)(int)(float)puVar7[10],
                                                   (undefined2)uStack_b4);
                      uStack_98._4_4_ = (uint *)puVar7[0xf];
                      puStack_b8 = (uint *)puVar21[2];
                      fStack_a8 = (float)CONCAT31(fStack_a8._1_3_,1);
                      uStack_98._0_4_ = CONCAT31(uStack_98._1_3_,1);
                      if (uVar22 < 0x10) {
                        if ((uVar22 == 0) || (-1 < (int)((0x8076U >> (uVar22 & 0xff)) << 0x1f))) {
code_r0x0c3a7980:
                          fStack_a8 = (float)((uint)fStack_a8._1_3_ << 8);
                          uStack_98._0_4_ = (uint)uStack_98._1_3_ << 8;
                        }
                      }
                      else if (uVar22 != 0xd0) goto code_r0x0c3a7980;
                      FUN_0c2297a0(*(undefined4 *)(puVar15[1] + 0x28),&puStack_c8,uRam2cd11370);
                      piVar19 = (int *)puVar15[1];
                    }
                    (**(code **)(*piVar19 + 0x34))();
FUN_0c3a77c8:
                    return;
                  }
                  if ((int)(param_5[6] << 0x1c) < 0) {
                    fVar41 = (float)FUN_0c2df68c(puVar7,param_12);
                    fVar18 = (float)FUN_0c2dcf50(fVar38,puVar7,0);
                    puVar45 = (uint *)FUN_0c2ddc84(fVar18 + ((fVar17 + fVar33) - fVar41),puVar7,1);
                  }
                  else {
                    fVar41 = (float)FUN_0c2dd468(fVar29,puVar7,puVar21);
                    puVar45 = (uint *)FUN_0c2ddc84(fVar41 + fVar33,puVar7,(char)puVar21[0xb33f924]);
                  }
                }
LAB_0c2e74a0:
                puVar11 = (uint *)((int)puVar11 + 1);
                puVar26 = uStack_b4;
                if (puVar11 == puVar15) goto LAB_0c2e7564;
                uVar24 = param_5[0x7f];
                uVar22 = param_5[0x80];
              } while( true );
            }
            do {
              puVar26 = puVar25;
              if ((uint *)((int)(uVar22 - uVar24) >> 2) <= puVar11) goto LAB_0c2e7f2c;
              puVar7 = *(uint **)(uVar24 + (int)puVar11 * 4);
              uVar22 = puVar7[6];
              if ((-1 < (int)(uVar22 << 9)) && ((uVar22 & 0x30000) != 0x20000)) {
                uVar24 = uVar22 << 0x10;
                if ((uVar22 & 0xe000) == 0) {
                  uVar24 = param_5[6] << 0x13;
                }
                if (uVar24 >> 0x1d == 5) {
                  if ((int)(param_5[6] << 0x1c) < 0) {
                    fVar41 = (float)FUN_0c2df68c(puVar7,param_12);
                    fVar18 = (float)FUN_0c2dcf50(fVar38,puVar7,0);
                    FUN_0c2ddc84(fVar18 + ((fVar17 + fVar33) - fVar41),puVar7,1);
                  }
                  else {
code_r0x0c2e7508:
                    fVar41 = (float)FUN_0c2dd468(fVar29,puVar7,puVar21);
                    FUN_0c2ddc84(fVar41 + fVar33,puVar7,(char)puVar21[0xb33f924]);
                  }
                }
                else {
                  switch(uVar24 >> 0x1d) {
                  case 1:
                    goto code_r0x0c2e7508;
                  case 2:
                    FUN_0c2ddc84(fVar33 + (fVar16 - (float)puVar7[(byte)puVar21[0xb33f922] + 0x76])
                                          * 0.5,puVar7,(char)puVar21[0xb33f924]);
                    break;
                  case 3:
                    fVar41 = (float)FUN_0c2dd5c4(fVar29,puVar7,puVar21);
                    FUN_0c2ddc84(((fVar16 + fVar33) - fVar41) -
                                 (float)puVar7[(byte)puVar21[0xb33f922] + 0x76],puVar7,
                                 (char)puVar21[0xb33f924]);
                    break;
                  case 4:
                    fVar41 = (float)FUN_0c2dd468(fVar29,puVar7,puVar21);
                    FUN_0c2ddc84(fVar41 + fVar33,puVar7,(char)puVar21[0xb33f924]);
                    cVar2 = (char)puVar7[(uint)(byte)puVar21[0xb33f922] * 2 + 0x84];
                    fVar41 = (float)puVar7[(uint)(byte)puVar21[0xb33f922] * 2 + 0x83];
                    if ((cVar2 == '\x03') || (cVar2 == '\0')) {
code_r0x0c2e7652:
                      fVar18 = (float)puVar7[0x77];
                      fVar41 = (float)FUN_0c2dd720(fVar29,puVar7,puVar21);
                      iVar8 = FUN_0c2dc664(fVar16,puVar7[0x76]);
                      if ((iVar8 == 0) ||
                         (iVar8 = FUN_0c2dc664(fVar41 + fVar18,puVar7[0x77]), iVar8 == 0)) {
                        FUN_0c2e33c4(fVar16,fVar41 + fVar18,fVar29,fVar34,puVar7,puStack_ec,1,1,1,3,
                                     param_10,param_11,param_12,param_13,param_14);
                      }
                    }
                    else if (cVar2 == '\x01') {
                      if ((!NAN(fVar41)) && ((int)((uint)(fVar41 < 0.0) << 0x1f) < 0))
                      goto code_r0x0c2e7652;
                    }
                    else if (((cVar2 == '\x02') && (!NAN(fVar41))) &&
                            (((int)((uint)(fVar41 < 0.0) << 0x1f) < 0 || (NAN(fVar38)))))
                    goto code_r0x0c2e7652;
                  }
                }
              }
              puVar26 = uStack_b4;
              if (puVar15 == (uint *)((int)puVar11 + 1)) goto LAB_0c2e7564;
              puVar11 = (uint *)((int)puVar11 + 1);
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
              uVar24 = param_5[0x7f];
              uVar22 = param_5[0x80];
            } while( true );
          }
        } while( true );
      }
    }
  }
  uVar9 = FUN_0c2dff98(fStack_114,param_3,param_5,2);
  fVar33 = (float)FUN_0c2dea60(param_3,uVar9,2);
  fVar41 = (float)FUN_0c2debe0(param_3,param_5,2);
  FUN_0c2dc5a0(extraout_s0_02,fVar33 + fVar41);
  FUN_0c2ddca8(param_5,0);
  uVar9 = FUN_0c2dff98(fStack_104,fVar36,param_5,0);
  fVar33 = (float)FUN_0c2dea60(param_3,uVar9,0);
  fVar41 = (float)FUN_0c2debe0(param_3,param_5,0);
  FUN_0c2dc5a0(extraout_s0_03,fVar33 + fVar41);
  FUN_0c2ddca8(param_5,1);
  puVar7 = puStack_d4;
  puVar39 = puStack_120;
  if (puStack_d0 == (uint *)0x0) {
LAB_0c2e7884:
    uVar9 = FUN_0c2dff98(fVar35,fVar30,param_5,puStack_d4);
    fVar32 = (float)FUN_0c2dea60(param_3,uVar9,puVar7);
    fVar30 = (float)FUN_0c2debe0(param_3,param_5,puVar7);
    puVar39 = (undefined *)(fVar32 + fVar30);
    uVar9 = extraout_s0_08;
LAB_0c2e78c0:
    FUN_0c2dc5a0(uVar9,puVar39);
    FUN_0c2ddca8(param_5,(char)puVar7[0xb33f922]);
    if (puStack_d8 != (uint *)0x0) goto LAB_0c2e6de0;
LAB_0c2e78d6:
    puVar7 = puStack_c8;
    uVar9 = FUN_0c2dff98(fVar40 + (float)puVar44,fVar31,param_5,puStack_c8);
    fVar32 = (float)FUN_0c2dea60(param_3,uVar9,puVar7);
    fVar30 = (float)FUN_0c2debe0(param_3,param_5,puVar7);
    puVar44 = (undefined *)(fVar32 + fVar30);
    uVar9 = extraout_s0_09;
  }
  else {
    if ((param_5[6] & 0x300000) == 0x200000) {
      if (puStack_d0 == (uint *)0x2) {
        uVar9 = FUN_0c2dff98(fVar35,fVar30,param_5,puStack_d4);
        uVar9 = FUN_0c2dc5d0((float)puVar39 + fVar32,uVar9);
        goto LAB_0c2e78c0;
      }
    }
    else if (puStack_d0 == (uint *)0x2) goto LAB_0c2e7884;
    if (puStack_d8 == (uint *)0x0) goto LAB_0c2e78d6;
LAB_0c2e6de0:
    puVar7 = puStack_c8;
    if ((param_5[6] & 0x300000) != 0x200000) {
      if (puStack_d8 != (uint *)0x2) goto LAB_0c2e6df6;
      goto LAB_0c2e78d6;
    }
    if (puStack_d8 != (uint *)0x2) goto LAB_0c2e6df6;
    uVar9 = FUN_0c2dff98(fVar40 + (float)puVar44,fVar31,param_5,puStack_c8);
    uVar9 = FUN_0c2dc5d0(fVar38 + (float)puVar44,uVar9);
  }
  FUN_0c2dc5a0(uVar9,puVar44);
  FUN_0c2ddca8(param_5,(char)puVar7[0xb33f922]);
LAB_0c2e6df6:
  if (uStack_c4 == 0) {
LAB_0c2e6e84:
    if (puStack_84 == (uint *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
      return;
    }
    FUN_0c688864(puStack_84,(int)puStack_7c - (int)puStack_84);
    return;
  }
  puVar21 = (uint *)param_5[0x7f];
  puVar7 = (uint *)param_5[0x80];
  puVar11 = param_5;
  if ((param_5[6] & 0xc0000) == 0x80000) goto LAB_0c2e7f30;
  do {
    puVar15 = puStack_ec;
    if (puVar7 != puVar21) {
      uStack_b4 = puVar26;
      puVar25 = puStack_d0;
      if (1 < uStack_e4) {
        puVar25 = puStack_d8;
      }
      do {
        puVar42 = puVar21 + 1;
        uVar22 = *(uint *)(*puVar21 + 0x18);
        if ((-1 < (int)(uVar22 << 9)) && ((uVar22 & 0x30000) == 0x20000)) {
          FUN_0c2e507c(fVar29,fVar34,puVar11,*puVar21,puVar25,puVar15,param_10,param_11,param_12,
                       param_13,param_14);
        }
        puVar21 = puVar42;
        puVar26 = uStack_b4;
      } while (puVar7 != puVar42);
    }
    puVar25 = puStack_bc;
    param_5 = puStack_c8;
    puVar15 = puStack_d4;
    if ((int)puStack_d4 << 0x1f < 0) {
      if (puStack_118 == puVar26) goto LAB_0c2e6e84;
      if (((uint)puStack_c8 & 0xfd) == 1) goto LAB_0c2e80e8;
      puVar21 = (uint *)0x0;
      puVar7 = (uint *)0x2ccfe490;
      while (param_5 = puVar11, puVar26 = puVar15,
            puVar21 < (uint *)((int)(puVar11[0x80] - puVar11[0x7f]) >> 2)) {
        iVar8 = *(int *)(puVar11[0x7f] + (int)puVar21 * 4);
        if (-1 < *(int *)(iVar8 + 0x18) << 9) {
          FUN_0c2ddc84(((float)puVar11[(byte)puVar15[0xb33f922] + 0x76] -
                       *(float *)(iVar8 + (uint)(byte)puVar15[0xb33f922] * 4 + 0x1d8)) -
                       *(float *)(iVar8 + (uint)(byte)puVar15[0xb33f924] * 4 + 0xd8),iVar8,
                       (char)puVar15[0xb33f923]);
        }
        puVar21 = (uint *)((int)puVar21 + 1);
        if (puVar25 == puVar21) goto LAB_0c2e6e84;
      }
    }
    else {
      if ((((uint)puStack_c8 & 0xfd) != 1) || (puStack_118 == puVar26)) goto LAB_0c2e6e84;
      uStack_c4 = 0;
LAB_0c2e80e8:
      puVar15 = (uint *)0x0;
      puVar7 = (uint *)0x2ccfe48c;
      puVar21 = (uint *)0x2ccfe490;
      while (puVar26 = puVar11, puVar15 < (uint *)((int)(puVar11[0x80] - puVar11[0x7f]) >> 2)) {
        puVar26 = *(uint **)(puVar11[0x7f] + (int)puVar15 * 4);
        if (-1 < (int)(puVar26[6] << 9)) {
          if (uStack_c4 != 0) {
            uStack_b4 = puVar26;
            FUN_0c2ddc84(((float)puVar11[(byte)puStack_d4[0xb33f922] + 0x76] -
                         (float)puVar26[(byte)puStack_d4[0xb33f922] + 0x76]) -
                         (float)puVar26[(byte)puStack_d4[0xb33f924] + 0x36],puVar26,
                         (char)puStack_d4[0xb33f923]);
            puVar26 = uStack_b4;
          }
          FUN_0c2ddc84(((float)puVar11[(byte)param_5[0xb33f922] + 0x76] -
                       (float)puVar26[(byte)param_5[0xb33f922] + 0x76]) -
                       (float)puVar26[(byte)param_5[0xb33f924] + 0x36],puVar26,
                       (char)param_5[0xb33f923]);
        }
        puVar15 = (uint *)((int)puVar15 + 1);
        if (puVar25 == puVar15) goto LAB_0c2e6e84;
      }
    }
LAB_0c2e7f2c:
    heapcheck();
LAB_0c2e7f30:
    puVar25 = puStack_bc;
    puVar15 = puStack_c8;
    puVar42 = (uint *)0x0;
    do {
      if ((uint *)((int)puVar7 - (int)puVar21 >> 2) <= puVar42) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc2e85f8);
        (*pcVar1)();
      }
      uVar22 = puVar21[(int)puVar42];
      if ((*(uint *)(uVar22 + 0x18) & 0x30000) != 0x20000) {
        uVar24 = (uint)(byte)puVar15[0xb33f922];
        FUN_0c2ddc84(((float)param_5[uVar24 + 0x76] -
                     *(float *)(uVar22 + (uint)(byte)puVar15[0xb33f924] * 4 + 0xd8)) -
                     *(float *)(uVar22 + uVar24 * 4 + 0x1d8));
        puVar21 = (uint *)param_5[0x7f];
        puVar7 = (uint *)param_5[0x80];
      }
      puVar42 = (uint *)((int)puVar42 + 1);
      puVar11 = param_5;
    } while (puVar25 != puVar42);
  } while( true );
}


