// FUN_0c40bda0 @ 0xc40bda0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40bda0(float param_1,float param_2,float param_3,int *param_4,byte *param_5,uint param_6,
                 uint param_7)

{
  uint *puVar1;
  longlong lVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  uint extraout_r1_11;
  uint extraout_r1_12;
  int iVar9;
  undefined4 extraout_r1_13;
  uint uVar10;
  byte bVar11;
  short sVar12;
  uint uVar13;
  undefined4 uVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  undefined1 uVar20;
  ushort uVar21;
  uint uVar22;
  float *pfVar23;
  uint uVar24;
  code *pcVar25;
  uint *puVar26;
  float *pfVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  float *pfVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  float *pfVar36;
  uint uVar37;
  code *in_pc;
  bool bVar38;
  char cVar39;
  bool bVar40;
  char cVar41;
  undefined4 in_cr15;
  int iVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  longlong lVar52;
  float *pfStack_a4;
  int iStack_a0;
  float *pfStack_98;
  byte *pbStack_94;
  float afStack_88 [9];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  int iStack_48;
  float fStack_44;
  
  uVar51 = CONCAT44(param_7,param_6);
  if (param_4 == (int *)0x0) {
    return;
  }
  if ((NAN(param_1)) ||
     (fVar47 = ABS(param_1), fVar47 != 3.4028235e+38 && fVar47 < 3.4028235e+38 == NAN(fVar47))) {
    uVar13 = 1;
  }
  else if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    iVar42 = (uint)(param_1 < -1000.0) << 0x1f;
    uVar13 = param_6;
    if (iVar42 < 0) {
      uVar13 = 1;
    }
    if (-1 < iVar42) {
      uVar13 = 0;
    }
  }
  else if (param_1 == 1000.0 || param_1 < 1000.0 != NAN(param_1)) {
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
  if ((NAN(param_2)) ||
     (fVar47 = ABS(param_2), fVar47 != 3.4028235e+38 && fVar47 < 3.4028235e+38 == NAN(fVar47))) {
    uVar22 = 1;
  }
  else if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    iVar42 = (uint)(param_2 < -1000.0) << 0x1f;
    uVar22 = param_7;
    if (iVar42 < 0) {
      uVar22 = 1;
    }
    if (-1 < iVar42) {
      uVar22 = 0;
    }
  }
  else if (param_2 == 1000.0 || param_2 < 1000.0 != NAN(param_2)) {
    uVar22 = 0;
  }
  else {
    uVar22 = 1;
  }
  if ((NAN(param_3)) ||
     (fVar47 = ABS(param_3), fVar47 != 3.4028235e+38 && fVar47 < 3.4028235e+38 == NAN(fVar47))) {
LAB_0c40bfd8:
    FUN_0c486028(param_3);
    FUN_0c486028(param_2);
    FUN_0c486028(param_1);
    FUN_0c486a24(param_6,param_7,1000000,0);
    uVar14 = 0x2c763ec1;
LAB_0c40c014:
    city_list_create(4,0x2c75e582,uVar14,0x45,0x2c75e582);
    return;
  }
  if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
    if (-1 < (int)((uint)(param_3 < -1000.0) << 0x1f)) goto LAB_0c40be7a;
    goto LAB_0c40bfd8;
  }
  if (param_3 != 1000.0 && param_3 < 1000.0 == NAN(param_3)) goto LAB_0c40bfd8;
LAB_0c40be7a:
  if (uVar22 != 0 || uVar13 != 0) goto LAB_0c40bfd8;
  bVar11 = *param_5;
  if (bVar11 < 0x12) {
    if (bVar11 < 0xc) {
      if (bVar11 == 0) {
        if (param_5[1] < 0x1e) {
          uVar13 = 1;
        }
        else {
          uVar13 = 2;
        }
      }
      else if (bVar11 < 6) {
        uVar13 = 2;
      }
      else if (bVar11 == 6) {
        if (param_5[1] == 0) {
          uVar13 = 2;
        }
        else {
          uVar13 = 3;
        }
      }
      else if (bVar11 == 7) {
        uVar13 = 3;
      }
      else {
        if (bVar11 != 8) goto LAB_0c40c05e;
        if (param_5[1] == 0) {
          uVar13 = 3;
        }
        else {
          uVar13 = 1;
        }
      }
    }
    else {
      uVar13 = 0;
    }
  }
  else if (bVar11 == 0x12) {
    uVar13 = (uint)param_5[1];
    if (uVar13 != 0) {
      uVar13 = 1;
    }
  }
  else {
LAB_0c40c05e:
    uVar13 = 1;
  }
  piVar3 = param_4;
  if (*(byte *)(param_4 + 0x35d) != uVar13) {
    piVar3 = (int *)city_list_create(4,0x2c75e582,_FUN_0c40c074,0x45,0x2c75e582,
                                     *(undefined4 *)(uVar13 * 4 + 0x2c768df0));
    *(char *)(param_4 + 0x35d) = (char)uVar13;
  }
  if (((char)param_4[1] != '\0') && (param_4[0x270] != 0 || param_4[0x271] != 0)) {
    uVar13 = param_4[0x273] + 0x45 + (uint)(0x269b47ff < (uint)param_4[0x272]);
    bVar40 = param_6 <= param_4[0x272] + 0xd964b800U;
    piVar3 = (int *)((uVar13 - param_7) - (uint)!bVar40);
    if (uVar13 <= param_7 && (uint)bVar40 <= uVar13 - param_7) {
      piVar3 = (int *)FUN_0c406c80(param_4);
    }
  }
  bVar40 = param_4[0xc] == 0;
  bVar38 = param_4[0xd] == 0;
  if (bVar40 && bVar38) {
    param_4[0xc] = param_6;
    param_4[0xd] = param_7;
  }
  if (bVar40 && bVar38) {
    param_4[600] = param_6;
  }
  if (bVar40 && bVar38) {
    param_4[0x259] = param_7;
  }
  iVar42 = FUN_0c487eb0(param_2 * param_2 + param_1 * param_1 + param_3 * param_3,piVar3);
  fVar47 = (float)FUN_0c3f0ad4(param_4[0x35e]);
  fVar47 = (float)FUN_0c3f0954((uint)(fVar47 == 0.0) * iVar42 + (uint)(fVar47 != 0.0) * (int)fVar47,
                               param_4[0x35f]);
  if ((NAN(fVar47)) ||
     (fVar48 = ABS(fVar47), fVar48 != 3.4028235e+38 && fVar48 < 3.4028235e+38 == NAN(fVar48))) {
    FUN_0c3f0ab0(param_4[0x35e]);
    FUN_0c3f0940(param_4[0x35f]);
    FUN_0c486028(param_3);
    FUN_0c486028(param_2);
    FUN_0c486028(param_1);
    FUN_0c486a24(param_6,param_7,1000000,0);
    uVar14 = 0x2c763f01;
    goto LAB_0c40c014;
  }
  if ((char)param_4[1] != '\0') {
    fVar48 = (float)FUN_0c402dd8(iVar42,param_4[899] + 0x298,0x15,0x2c768e20,0x2c769cc8,
                                 param_4[899] + 0x2ec);
    *(float *)(param_4[899] + 8) = *(float *)(param_4[899] + 8) + fVar48;
    fVar49 = *(float *)param_4[899];
    if (fVar48 != fVar49 && fVar48 < fVar49 == (NAN(fVar48) || NAN(fVar49))) {
      *(float *)param_4[899] = fVar48;
    }
    if ((int)((uint)(fVar48 < *(float *)(param_4[899] + 4)) << 0x1f) < 0) {
      *(float *)(param_4[899] + 4) = fVar48;
    }
    fVar48 = (float)FUN_0c402dd8(fVar47,param_4[899] + 0x2f0,0x15,0x2c768e20,0x2c769cc8,
                                 param_4[899] + 0x344);
    *(float *)(param_4[899] + 0x14) = *(float *)(param_4[899] + 0x14) + fVar48;
    fVar49 = *(float *)(param_4[899] + 0xc);
    if (fVar48 != fVar49 && fVar48 < fVar49 == (NAN(fVar48) || NAN(fVar49))) {
      *(float *)(param_4[899] + 0xc) = fVar48;
    }
    if ((int)((uint)(fVar48 < *(float *)(param_4[899] + 0x10)) << 0x1f) < 0) {
      *(float *)(param_4[899] + 0x10) = fVar48;
    }
  }
  if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
    fVar47 = -fVar47;
  }
  param_4[0x13] = (int)((float)param_4[0x13] + fVar47);
  param_4[0x14] = (int)((float)param_4[0x14] + param_1);
  param_4[0x15] = (int)((float)param_4[0x15] + param_2);
  param_4[0x16] = (int)((float)param_4[0x16] + param_3);
  *(char *)(param_4 + 0x12) = (char)param_4[0x12] + '\x01';
  if (*(char *)((int)param_4 + 0x95e) != '\x01') {
    FUN_0c403eb4(param_1,param_2,param_3,param_4);
    FUN_0c403eb4(param_1,param_2,param_3,param_4);
  }
  fVar47 = (float)FUN_0c402d8c(param_1,param_4 + 0x336);
  fVar47 = fVar47 * 1.747694;
  if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
    fVar47 = -fVar47;
  }
  pfVar4 = (float *)(param_4 + 0x34e);
  *pfVar4 = *pfVar4 + fVar47 / 2.5;
  fVar47 = (float)FUN_0c402d8c(param_2,param_4 + 0x33e);
  fVar47 = fVar47 * 1.747694;
  if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
    fVar47 = -fVar47;
  }
  pfVar31 = (float *)(param_4 + 0x34f);
  *pfVar31 = *pfVar31 + fVar47 / 2.5;
  fVar47 = (float)FUN_0c402d8c(param_3,param_4 + 0x346);
  fVar47 = fVar47 * 1.747694;
  if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
    fVar47 = -fVar47;
  }
  pfVar36 = (float *)(param_4 + 0x350);
  *pfVar36 = *pfVar36 + fVar47 / 2.5;
  if (*(byte *)(param_4 + 0x12) < 0x19) {
    return;
  }
  pfVar27 = (float *)param_4[899];
  *param_4 = *param_4 + 1;
  fVar48 = *pfVar27;
  fVar47 = pfVar27[1];
  if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
    fVar48 = -fVar48;
  }
  if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
    fVar47 = -fVar47;
  }
  if (-1 < (int)((uint)(fVar48 < fVar47) << 0x1f)) {
    fVar47 = fVar48;
  }
  fVar46 = (float)*(byte *)(param_4 + 0x12);
  fVar49 = pfVar27[3];
  fVar47 = fVar47 - pfVar27[2] / fVar46;
  fVar48 = pfVar27[4];
  if (fVar49 == 0.0 || fVar49 < 0.0 != NAN(fVar49)) {
    fVar49 = -fVar49;
  }
  if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
    fVar48 = -fVar48;
  }
  if (-1 < (int)((uint)(fVar49 < fVar48) << 0x1f)) {
    fVar48 = fVar49;
  }
  if (fVar47 == 0.15 || fVar47 < 0.15 != NAN(fVar47)) {
    bVar40 = false;
  }
  else {
    fVar48 = fVar48 - pfVar27[5] / fVar46;
    bVar40 = fVar48 != 0.08 && fVar48 < 0.08 == NAN(fVar48);
  }
  *(bool *)((int)pfVar27 + *(ushort *)(pfVar27 + 0x9c) + 0x18) = bVar40;
  *(undefined4 *)param_4[899] = 0xc2c80000;
  *(undefined4 *)(param_4[899] + 4) = 0x42c80000;
  *(undefined4 *)(param_4[899] + 8) = 0;
  *(undefined4 *)(param_4[899] + 0xc) = 0xc2c80000;
  *(undefined4 *)(param_4[899] + 0x10) = 0x42c80000;
  *(undefined4 *)(param_4[899] + 0x14) = 0;
  *(short *)(param_4[899] + 0x270) = *(short *)(param_4[899] + 0x270) + 1;
  if (599 < *(ushort *)(param_4[899] + 0x270)) {
    *(undefined2 *)(param_4[899] + 0x270) = 0;
  }
  *(undefined2 *)((int)pfVar27 + 0x272) = 0;
  *(undefined2 *)(pfVar27 + 0x9d) = 0;
  pfVar23 = pfVar27 + 6;
  do {
    iVar42 = (int)*(char *)pfVar23;
    pfVar23 = (float *)((int)pfVar23 + 1);
    uVar13 = *(char *)pfVar23 + iVar42;
    bVar40 = uVar13 == 1;
    if (bVar40) {
      uVar13 = (uint)*(ushort *)((int)pfVar27 + 0x272);
    }
    sVar12 = (short)uVar13;
    if (bVar40) {
      sVar12 = sVar12 + 1;
    }
    if (bVar40) {
      *(short *)((int)pfVar27 + 0x272) = sVar12;
    }
    if (iVar42 == 1) {
      sVar12 = *(short *)(pfVar27 + 0x9d) + 1;
    }
    if (iVar42 == 1) {
      *(short *)(pfVar27 + 0x9d) = sVar12;
    }
  } while ((float *)((int)pfVar27 + 0x26f) != pfVar23);
  if (*param_4 % 0x3c == 0) {
    func_0x0c434b28((int)pfVar27 + 0x276,pfVar27 + 0x9e,0x12);
    sVar12 = *(short *)((int)pfVar27 + 0x272);
    if (sVar12 == 0) {
      sVar12 = *(short *)((int)pfVar27 + 0x286);
    }
    *(short *)(pfVar27 + 0xa2) = sVar12;
    if ((*param_4 % 0x3c == 0) && ((char)param_4[1] != '\0')) {
      fVar48 = 300.0;
      fVar47 = *pfVar31;
      if (-1 < (int)((uint)(*pfVar31 < 300.0) << 0x1f)) {
        fVar47 = fVar48;
      }
      *pfVar31 = fVar47;
      analysis_forcast_off_ui_data(param_4[0x352]);
      fVar49 = (float)FUN_0c403f14(param_4[0x352]);
      fVar47 = (float)param_4[0x355];
      bVar40 = fVar49 < fVar47 == (NAN(fVar49) || NAN(fVar47));
      param_4[0x355] =
           (uint)(fVar49 != fVar47 && bVar40) * (int)fVar49 +
           (uint)(fVar49 == fVar47 || !bVar40) * (int)fVar47;
      *pfVar31 = 0.0;
      fVar47 = *pfVar4;
      if (-1 < (int)((uint)(*pfVar4 < 300.0) << 0x1f)) {
        fVar47 = fVar48;
      }
      *pfVar4 = fVar47;
      analysis_forcast_off_ui_data(param_4[0x351]);
      fVar46 = (float)FUN_0c403f14(param_4[0x351]);
      fVar47 = (float)param_4[0x354];
      bVar40 = fVar46 < fVar47 == (NAN(fVar46) || NAN(fVar47));
      param_4[0x354] =
           (uint)(fVar46 != fVar47 && bVar40) * (int)fVar46 +
           (uint)(fVar46 == fVar47 || !bVar40) * (int)fVar47;
      *pfVar4 = 0.0;
      fVar47 = *pfVar36;
      if (-1 < (int)((uint)(*pfVar36 < 300.0) << 0x1f)) {
        fVar47 = fVar48;
      }
      *pfVar36 = fVar47;
      analysis_forcast_off_ui_data(param_4[0x353]);
      fVar47 = (float)FUN_0c403f14(param_4[0x353]);
      fVar48 = (float)param_4[0x356];
      bVar40 = fVar47 < fVar48 == (NAN(fVar47) || NAN(fVar48));
      param_4[0x356] =
           (uint)(fVar47 != fVar48 && bVar40) * (int)fVar47 +
           (uint)(fVar47 == fVar48 || !bVar40) * (int)fVar48;
      *pfVar36 = 0.0;
      fVar48 = (float)param_4[0x357];
      fVar47 = fVar49 + 0.0 + fVar46 + fVar47;
      bVar40 = fVar47 < fVar48 == (NAN(fVar47) || NAN(fVar48));
      param_4[0x357] =
           (uint)(fVar47 != fVar48 && bVar40) * (int)fVar47 +
           (uint)(fVar47 == fVar48 || !bVar40) * (int)fVar48;
      param_4[0x358] = (int)fVar47;
    }
  }
  analysis_forcast_off_ui_data((float)param_4[0x14] / 25.0,param_4[0x17]);
  analysis_forcast_off_ui_data((float)param_4[0x15] / 25.0,param_4[0x18]);
  analysis_forcast_off_ui_data((float)param_4[0x16] / 25.0,param_4[0x19]);
  fVar47 = (float)param_4[0x13];
  if (fVar47 == 2.0 || fVar47 < 2.0 != NAN(fVar47)) {
    if (fVar47 == 1.02 || fVar47 < 1.02 != NAN(fVar47)) {
      uVar14 = 2;
    }
    else {
      uVar14 = 1;
    }
  }
  else {
    uVar14 = 0;
  }
  uVar13 = FUN_0c403aac(param_4,uVar14);
  iVar42 = 0;
  *(undefined1 *)((int)param_4 + 0xa6b) = 0;
  fVar47 = (float)param_4[0x13];
  analysis_forcast_off_ui_data((float)uVar13,param_4[0x1a]);
  uVar22 = param_4[0x269];
  if (uVar13 == *(byte *)((int)param_4 + 0x9a1)) {
    param_4[0x269] = uVar22 + 1;
    if (*(char *)((int)param_4 + 0xa6b) == '\0') {
      uVar50 = FUN_0c486028(fVar47);
      uVar50 = FUN_0c485d6c(param_4[0x29c],param_4[0x29d],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      fVar48 = fVar47 * fVar47;
      *(undefined8 *)(param_4 + 0x29c) = uVar50;
      uVar50 = FUN_0c486028(fVar48);
      uVar50 = FUN_0c485d6c(param_4[0x29e],param_4[0x29f],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      *(undefined8 *)(param_4 + 0x29e) = uVar50;
      uVar14 = FUN_0c3f44bc(param_4[0x17],2);
      uVar50 = FUN_0c486028(uVar14);
      uVar6 = (undefined4)((ulonglong)uVar50 >> 0x20);
      uVar14 = (undefined4)uVar50;
      uVar43 = FUN_0c3f44bc(param_4[0x18],2);
      uVar50 = FUN_0c486028(uVar43);
      uVar7 = (undefined4)((ulonglong)uVar50 >> 0x20);
      uVar43 = (undefined4)uVar50;
      uVar44 = FUN_0c3f44bc(param_4[0x19],2);
      uVar50 = FUN_0c486028(uVar44);
      uVar8 = (undefined4)((ulonglong)uVar50 >> 0x20);
      uVar44 = (undefined4)uVar50;
      uVar50 = FUN_0c485d6c(param_4[0x2a0],param_4[0x2a1],uVar14,uVar6);
      *(undefined8 *)(param_4 + 0x2a0) = uVar50;
      uVar50 = FUN_0c485d6c(param_4[0x2a2],param_4[0x2a3],uVar43,uVar7);
      *(undefined8 *)(param_4 + 0x2a2) = uVar50;
      uVar50 = FUN_0c485d6c(param_4[0x2a4],param_4[0x2a5],uVar44,uVar8);
      *(undefined8 *)(param_4 + 0x2a4) = uVar50;
      uVar50 = FUN_0c4860d8(uVar14,uVar6,uVar14,uVar6);
      uVar50 = FUN_0c485d6c(param_4[0x2a6],param_4[0x2a7],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      *(undefined8 *)(param_4 + 0x2a6) = uVar50;
      uVar50 = FUN_0c4860d8(uVar43,uVar7,uVar43,uVar7);
      uVar50 = FUN_0c485d6c(param_4[0x2a8],param_4[0x2a9],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      *(undefined8 *)(param_4 + 0x2a8) = uVar50;
      uVar50 = FUN_0c4860d8(uVar44,uVar8,uVar44);
      uVar50 = FUN_0c485d6c(param_4[0x2aa],param_4[0x2ab],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      *(undefined8 *)(param_4 + 0x2aa) = uVar50;
      if ((*(char *)((int)param_4 + 0x9a1) == '\x02') && (uVar22 = param_4[0x269], 4 < uVar22)) {
        uVar24 = (uVar22 - 3) - (uint)*(ushort *)(param_4 + 0x2b7);
        pfVar4 = (float *)(param_4 + 700);
        fVar49 = *pfVar4 / (float)(longlong)(int)uVar24;
        if (uVar22 < 0xb) {
          fVar49 = fVar47 - fVar49;
          if (fVar49 == 0.0 || fVar49 < 0.0 != NAN(fVar49)) {
            uVar24 = (uint)(fVar49 != -0.3 && fVar49 < -0.3 == NAN(fVar49));
          }
          else {
            iVar42 = (uint)(fVar49 < 0.3) << 0x1f;
            if (iVar42 < 0) {
              uVar24 = 1;
            }
            if (-1 < iVar42) {
              uVar24 = 0;
            }
          }
          if (uVar24 != 0) {
            *pfVar4 = fVar47 + *pfVar4;
            param_4[0x2bd] = (int)((float)param_4[0x2bd] + fVar48);
          }
        }
        else {
          pfVar31 = (float *)(param_4 + 0x2bd);
          fVar46 = *pfVar31 / (float)(longlong)(int)uVar24 + -fVar49 * fVar49;
          if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) {
            fVar46 = -fVar46;
          }
          fVar46 = (float)FUN_0c487eb0(fVar46);
          fVar49 = fVar49 + fVar46 * 4.0;
          if ((fVar47 == fVar49 || fVar47 < fVar49 != (NAN(fVar47) || NAN(fVar49))) ||
             (fVar49 == 0.0 || fVar49 < 0.0 != NAN(fVar49))) {
            *pfVar4 = *pfVar4 + fVar47;
            *pfVar31 = *pfVar31 + fVar48;
          }
          else {
            *(short *)(param_4 + 0x2b7) = (short)param_4[0x2b7] + 1;
            param_4[0x2b8] = param_4[0x2ba];
            param_4[0x2b9] = param_4[699];
            param_4[0x2ba] = param_6;
            param_4[699] = param_7;
          }
        }
      }
    }
  }
  else {
    fStack_4c = 0.0;
    iStack_48 = 0;
    fStack_44 = 0.0;
    if (*(char *)((int)param_4 + 0xa6b) == '\0') {
      if ((uVar22 < 4) || (*(byte *)((int)param_4 + 0x9a1) != 2)) {
        iVar42 = 0;
        iStack_a0 = 0;
      }
      else {
        uVar50 = FUN_0c486004(uVar22 - 1);
        uVar43 = (undefined4)((ulonglong)uVar50 >> 0x20);
        uVar14 = (undefined4)uVar50;
        FUN_0c48632c(param_4[0x29c],param_4[0x29d],uVar14,uVar43);
        fVar47 = (float)FUN_0c4866c8();
        FUN_0c48632c(param_4[0x29e],param_4[0x29f],uVar14,uVar43);
        fVar48 = (float)FUN_0c4866c8();
        fVar47 = (float)FUN_0c487eb0(fVar48 + -fVar47 * fVar47);
        iStack_a0 = (int)(fVar47 * 100.0);
        iVar42 = 0;
        piVar3 = param_4 + 0x2a0;
        pfVar4 = &fStack_4c;
        do {
          piVar28 = piVar3 + 2;
          FUN_0c48632c(*piVar3,piVar3[1],uVar14,uVar43);
          fVar47 = (float)FUN_0c4866c8();
          FUN_0c48632c(piVar3[6],piVar3[7],uVar14,uVar43);
          fVar48 = (float)FUN_0c4866c8();
          fVar48 = (float)FUN_0c487eb0(fVar48 + -fVar47 * fVar47);
          iVar42 = iVar42 + (int)(fVar48 * 1000.0);
          if (10 < (uint)param_4[0x269]) {
            *pfVar4 = (float)(int)(fVar47 * 100.0);
          }
          piVar3 = piVar28;
          pfVar4 = pfVar4 + 1;
        } while (param_4 + 0x2a6 != piVar28);
        bVar11 = *(byte *)((int)param_4 + 0x30b);
        uVar22 = (uint)bVar11;
        if (uVar22 < 0x75) {
          iVar9 = *param_4;
          iVar34 = 0xfff;
          if (iVar42 < 0x1000) {
            iVar34 = iVar42;
          }
          iVar29 = iStack_a0;
          if (0xfe < iStack_a0) {
            iVar29 = 0xff;
          }
          *(char *)((int)param_4 + uVar22 + 0x30c) = (char)(iVar9 % 600);
          *(char *)((int)param_4 + uVar22 + 0x30e) = (char)iVar34;
          *(byte *)((int)param_4 + uVar22 + 0x30f) =
               (byte)((uint)(iVar34 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar9 % 600 << 0x10) >> 0x18) << 4);
          *(char *)((int)param_4 + uVar22 + 0x30d) = (char)iVar29;
          *(byte *)((int)param_4 + 0x30b) = bVar11 + 4;
        }
      }
      if (uVar13 < 2) {
        if (*(ushort *)(param_4 + 0x2b7) != 0) {
          uVar22 = param_4[0x2ba];
          if (uVar22 != 0 || param_4[699] != 0) {
            uVar24 = uVar22 + 0x540be400;
            uVar22 = param_4[699] + 2 + (uint)(0xabf41bff < uVar22);
            bVar40 = (uint)(uVar24 <= param_6) <= param_7 - uVar22;
            if (param_7 <= uVar22 && bVar40) {
              uVar24 = *(ushort *)(param_4 + 0x2b7) - 1;
            }
            if (param_7 <= uVar22 && bVar40) {
              *(short *)(param_4 + 0x2b7) = (short)uVar24;
            }
          }
        }
        sVar12 = (short)param_4[0x2b7];
        if (sVar12 != 0) {
          uVar22 = param_4[0x2b8];
          if (uVar22 != 0 || param_4[0x2b9] != 0) {
            uVar24 = param_4[0x2b9] + 2 + (uint)(0xabf41bff < uVar22);
            bVar40 = (uint)(uVar22 + 0x540be400 <= param_6) <= param_7 - uVar24;
            if (param_7 <= uVar24 && bVar40) {
              sVar12 = sVar12 + -1;
            }
            if (param_7 <= uVar24 && bVar40) {
              *(short *)(param_4 + 0x2b7) = sVar12;
            }
          }
        }
        if (*(ushort *)(param_4 + 0x2b7) == 0) {
          iVar34 = 0;
        }
        else {
          iVar34 = (int)(((float)*(ushort *)(param_4 + 0x2b7) * 100.0 * 60.0) /
                        (float)(uint)param_4[0x269]);
        }
        if ((fStack_4c != 0.0 || iStack_48 != 0) || fStack_44 != 0.0) {
          iVar9 = 0;
          uStack_64._0_3_ = (uint3)uRam2c765127;
          uStack_58 = 0.0;
          fStack_54 = (float)((uint)fStack_54 & 0xffff0000);
          pfVar4 = &fStack_4c;
          psVar15 = (short *)&uStack_58;
          do {
            fVar48 = *pfVar4;
            fVar47 = fVar48;
            if ((int)fVar48 < -0x4000) {
              fVar47 = -NAN;
            }
            if (0x3ffe < (int)fVar47) {
              fVar47 = 2.29575e-41;
            }
            sVar12 = SUB42(fVar47,0);
            if ((int)fVar48 < 0) {
              sVar12 = -sVar12;
              *(undefined1 *)((int)&uStack_64 + iVar9) = 1;
            }
            iVar9 = iVar9 + 1;
            if ((int)fVar48 < 0) {
              *psVar15 = sVar12;
            }
            else {
              *psVar15 = sVar12;
            }
            pfVar4 = pfVar4 + 1;
            psVar15 = psVar15 + 1;
          } while (iVar9 != 3);
          bVar11 = *(byte *)((int)param_4 + 0x397);
          uVar22 = (uint)bVar11;
          if (uVar22 < 0xe9) {
            iVar29 = *param_4;
            iVar9 = 0x1ff;
            if (iVar34 < 0x200) {
              iVar9 = iVar34;
            }
            *(char *)((int)param_4 + uVar22 + 0x398) = (char)(iVar29 % 600);
            *(char *)((int)param_4 + uVar22 + 0x399) = SUB41(uStack_58,0);
            *(char *)((int)param_4 + uVar22 + 0x39c) = (char)iVar9;
            *(byte *)((int)param_4 + uVar22 + 0x39d) =
                 (byte)(iVar29 % 600 >> 2) & 0xc0 |
                 (byte)((uint)((int)(short)uStack_58 << 0x12) >> 0x1a);
            *(char *)((int)param_4 + uVar22 + 0x39b) = SUB41(fStack_54,0);
            *(char *)((int)param_4 + uVar22 + 0x39a) = (char)((uint)uStack_58 >> 0x10);
            *(byte *)((int)param_4 + uVar22 + 0x39e) =
                 (char)uStack_64 * -0x80 + uStack_64._1_1_ * '@' +
                 (byte)((uint)((int)uStack_58._2_2_ << 0x12) >> 0x1a);
            *(byte *)((int)param_4 + uVar22 + 0x39f) =
                 ((byte)((uint)((int)fStack_54._0_2_ << 0x12) >> 0x1a) | (byte)(iVar9 >> 2) & 0x40)
                 + uStack_64._2_1_ * -0x80;
            *(byte *)((int)param_4 + 0x397) = bVar11 + 8;
          }
        }
        *(undefined2 *)(param_4 + 0x2b7) = 0;
        func_0x0c4349c0(param_4 + 700,0,8);
        func_0x0c4349c0(param_4 + 0x2b8,0,0x10);
      }
      else {
        iVar34 = 0;
      }
    }
    else {
      iVar34 = 0;
      iStack_a0 = 0;
    }
    uVar22 = param_4[0x269];
    if ((0x14 < uVar22) && (0 < iStack_a0)) {
      fVar47 = 0.6;
      if (uVar22 < 600) {
        fVar47 = 1.0;
      }
      iVar9 = (int)((600.0 - (float)uVar22) / 100.0 + (float)(longlong)(iStack_a0 + -10) +
                   ((float)(longlong)(iVar42 + -0x78) * fVar47) / 10.0);
      if (iVar9 < 5) {
        *(short *)(param_4 + 0x2b2) = (short)param_4[0x2b2] + 1;
        if (param_4[0x2ae] == 0 && param_4[0x2af] == 0) {
          fVar47 = (float)FUN_0c4868f8(param_6,param_7);
          uVar50 = FUN_0c486ad4(fVar47 + -(float)uVar22 * 1e+09);
          *(undefined8 *)(param_4 + 0x2ae) = uVar50;
        }
      }
      else {
        *(undefined2 *)(param_4 + 0x2b2) = 0;
        param_4[0x2ae] = 0;
        param_4[0x2af] = 0;
        if (9 < iVar9) {
          *(short *)((int)param_4 + 0xaca) = *(short *)((int)param_4 + 0xaca) + 1;
          if (param_4[0x2b0] == 0 && param_4[0x2b1] == 0) {
            param_4[0x2b0] = param_6;
            param_4[0x2b1] = param_7;
          }
          goto LAB_0c40cf7c;
        }
      }
      *(undefined2 *)((int)param_4 + 0xaca) = 0;
      param_4[0x2b0] = 0;
      param_4[0x2b1] = 0;
    }
LAB_0c40cf7c:
    fVar48 = fStack_44;
    iVar9 = iStack_48;
    fVar47 = fStack_4c;
    if (((fStack_4c != 0.0 || iStack_48 != 0) || fStack_44 != 0.0) &&
       (*(char *)((int)param_4 + 0x95e) != '\x01')) {
      bVar40 = false;
      pfStack_98 = (float *)0x0;
      iVar30 = (int)(short)((short)*(undefined4 *)(param_4[0x1c] + 4) + -1);
      for (iVar29 = iVar30; -1 < iVar29; iVar29 = (int)(short)((short)iVar29 + -1)) {
        fVar49 = (float)FUN_0c3f44bc(param_4[0x1b]);
        pfStack_98 = (float *)((int)pfStack_98 + (int)fVar49);
        if (bVar40) {
LAB_0c40d030:
          bVar40 = true;
        }
        else {
          fVar46 = (float)FUN_0c3f44bc(param_4[0x1c]);
          pbStack_94._0_1_ = (char)(int)fVar46;
          if (((char)pbStack_94 == '\x02') && (10 < (int)fVar49)) {
            fVar49 = (float)FUN_0c3f44bc(param_4[0x2b3]);
            fVar46 = (float)FUN_0c3f44bc(param_4[0x2b4],iVar30);
            fVar45 = (float)FUN_0c3f44bc(param_4[0x2b5],iVar30);
            iVar16 = (int)fVar49 - (int)fVar47;
            iVar17 = (int)fVar46 - iVar9;
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            iVar18 = (int)fVar45 - (int)fVar48;
            if (iVar18 < 0) {
              iVar18 = -iVar18;
            }
            uVar24 = iVar16 + iVar17 + iVar18;
            uVar22 = uVar24;
            if (200 < (int)uVar24) {
              uVar22 = (uint)*(ushort *)((int)param_4 + 0xd82);
            }
            sVar12 = (short)uVar22;
            if (200 < (int)uVar24) {
              sVar12 = sVar12 + 1;
            }
            if (200 < (int)uVar24) {
              *(short *)((int)param_4 + 0xd82) = sVar12;
            }
            goto LAB_0c40d030;
          }
        }
        iVar30 = iVar30 + -1;
      }
      if ((bVar40) || (0x77 < (int)pfStack_98)) {
        if (0xb4 < (uint)param_4[0x269]) goto LAB_0c40d002;
      }
      else if (0xb4 < (uint)param_4[0x269]) {
        if ((param_4[0x361] != 0) || ((short)param_4[0x362] != 0)) {
          iVar16 = (int)(short)param_4[0x362] - (int)fVar48;
          iVar29 = (int)(short)param_4[0x361] - (int)fVar47;
          iVar30 = *(short *)((int)param_4 + 0xd86) - iVar9;
          if (iVar29 < 0) {
            iVar29 = -iVar29;
          }
          if (iVar30 < 0) {
            iVar30 = -iVar30;
          }
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          if (400 < iVar29 + iVar30 + iVar16) {
            *(short *)((int)param_4 + 0xd82) = *(short *)((int)param_4 + 0xd82) + 2;
          }
        }
LAB_0c40d002:
        *(short *)((int)param_4 + 0xd86) = (short)iVar9;
        *(short *)(param_4 + 0x361) = SUB42(fVar47,0);
        *(short *)(param_4 + 0x362) = SUB42(fVar48,0);
      }
    }
    analysis_forcast_off_ui_data((float)*(byte *)((int)param_4 + 0x9a1),param_4[0x1c]);
    analysis_forcast_off_ui_data((float)(uint)param_4[0x269],param_4[0x1b]);
    analysis_forcast_off_ui_data((float)(longlong)iStack_a0,param_4[0x2ac]);
    analysis_forcast_off_ui_data((float)(longlong)iVar42,param_4[0x2ad]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar47,param_4[0x2b3]);
    analysis_forcast_off_ui_data((float)(longlong)iVar9,param_4[0x2b4]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar48,param_4[0x2b5]);
    analysis_forcast_off_ui_data((float)(longlong)iVar34,param_4[0x2b6]);
    param_4[0x29c] = 0;
    param_4[0x29d] = 0;
    func_0x0c4349c0(param_4 + 0x2a0,0,0x18);
    param_4[0x29e] = 0;
    param_4[0x29f] = 0;
    func_0x0c4349c0(param_4 + 0x2a6,0,0x18);
    param_4[0x269] = 1;
  }
  if ((char)param_4[1] == '\0') {
    FUN_0c402eb0(param_4);
    FUN_0c447660(param_4[0x1c]);
    FUN_0c447660(param_4[0x1b]);
    FUN_0c447660(param_4[0x2ac]);
    FUN_0c447660(param_4[0x2ad]);
    FUN_0c447660(param_4[0x2b6]);
    FUN_0c447660(param_4[0x2b3]);
    FUN_0c447660(param_4[0x2b4]);
    FUN_0c447660(param_4[0x2b5]);
    *(undefined2 *)(param_4 + 0x2b7) = 0;
    param_4[0x269] = 1;
  }
  else {
    *(char *)((int)param_4 + (char)param_4[0x249] + 0x938) =
         *(char *)((int)param_4 + (char)param_4[0x249] + 0x938) + -1;
    *(char *)((int)param_4 + (char)param_4[0x23f] + 0x93b) =
         *(char *)((int)param_4 + (char)param_4[0x23f] + 0x93b) + -1;
    *(char *)((int)param_4 + (char)param_4[0x230] + 0x93e) =
         *(char *)((int)param_4 + (char)param_4[0x230] + 0x93e) + -1;
    *(short *)((int)param_4 + (char)param_4[0x203] * 2 + 0x942) =
         *(short *)((int)param_4 + (char)param_4[0x203] * 2 + 0x942) + -1;
    *(short *)((int)param_4 + (char)param_4[0x1b8] * 2 + 0x948) =
         *(short *)((int)param_4 + (char)param_4[0x1b8] * 2 + 0x948) + -1;
    *(short *)((int)param_4 + (char)param_4[0x16d] * 2 + 0x94e) =
         *(short *)((int)param_4 + (char)param_4[0x16d] * 2 + 0x94e) + -1;
    *(short *)((int)param_4 + (char)param_4[0x122] * 2 + 0x954) =
         *(short *)((int)param_4 + (char)param_4[0x122] * 2 + 0x954) + -1;
    *(char *)((int)param_4 + uVar13 + 0x938) = *(char *)((int)param_4 + uVar13 + 0x938) + '\x01';
    *(char *)((int)param_4 + uVar13 + 0x93b) = *(char *)((int)param_4 + uVar13 + 0x93b) + '\x01';
    *(char *)((int)param_4 + uVar13 + 0x93e) = *(char *)((int)param_4 + uVar13 + 0x93e) + '\x01';
    pfStack_a4._0_2_ = (short)uVar13;
    *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x942) =
         *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x942) + 1;
    *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x948) =
         *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x948) + 1;
    *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x94e) =
         *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x94e) + 1;
    *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x954) =
         *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x954) + 1;
    FUN_0c474dc0(param_4 + 0x122,(int)param_4 + 0x489,0x4af);
    *(char *)((int)param_4 + 0x937) = (char)uVar13;
  }
  uVar22 = param_4[0x25e];
  if (uVar22 == 0 && param_4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)param_4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar20 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar24 = (uint)((ulonglong)uVar22 * 0xf8475800);
    iVar42 = (int)((ulonglong)uVar22 * 0xf8475800 >> 0x20) +
             param_4[0x25f] * -0x7b8a800 + uVar22 * 0xd;
    uVar22 = iVar42 + (0xe7a3afff < uVar24) + 0x1a3;
    if (uVar22 <= param_7 && (uint)(param_6 <= uVar24 + 0x185c5000) <= uVar22 - param_7)
    goto LAB_0c40d204;
    if (*(char *)((int)param_4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)param_4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)param_4 + 0xaca)) ||
        (uVar22 = iVar42 + 0xa7 + (uint)(0x5ca7dfff < uVar24),
        uVar22 <= param_7 && (uint)(param_6 <= uVar24 + 0xa3582000) <= uVar22 - param_7)) ||
       (((*(char *)((int)param_4 + 0x9a1) != '\x02' || ((uint)param_4[0x269] < 0x78)) &&
        (fVar47 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar47) * (int)fVar47 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar20 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)param_4 + 0x9d2) = uVar20;
  }
LAB_0c40c8c6:
  bVar40 = uVar13 == 2;
  *(char *)((int)param_4 + 0x9a1) = (char)uVar13;
  uVar22 = uVar13;
  if (bVar40) {
    uVar22 = (uint)*(ushort *)((int)param_4 + 0x95a);
  }
  sVar12 = (short)uVar22;
  if (bVar40) {
    sVar12 = sVar12 + 1;
  }
  if (bVar40) {
    *(short *)((int)param_4 + 0x95a) = sVar12;
  }
  *(short *)(param_4 + 599) = (short)param_4[599] + 1;
  uVar24 = param_4[0x278];
  uVar22 = (param_7 - param_4[0x279]) - (uint)(param_6 < uVar24);
  if (uVar22 < 0x118 && (uint)(0x6592dfff < param_6 - uVar24) <= uVar22 - 0x117) {
    *(undefined1 *)(param_4 + 0x27a) = 1;
  }
  if ((uVar13 == 0) &&
     ((uVar24 == 0 && param_4[0x279] == 0 ||
      (uVar22 < 0x8b || 0x8b - uVar22 < (uint)(param_6 - uVar24 < 0xb2c97000))))) {
    param_4[0x278] = param_6;
    param_4[0x279] = param_7;
  }
  uVar13 = param_4[600];
  iVar34 = param_4[0x259];
  uVar50 = FUN_0c486a24(param_6 - uVar13,(param_7 - iVar34) - (uint)(param_6 < uVar13),1000000000,0)
  ;
  uVar14 = (undefined4)((ulonglong)uVar50 >> 0x20);
  iVar42 = (int)uVar50;
  if (iVar42 < 0) {
    uVar14 = FUN_0c486a24(uVar13,iVar34,1000000000,0);
    uVar43 = FUN_0c486a24(param_6,param_7,1000000000,0);
    city_list_create(4,0x2c75e582,0x2c763f39,0x45,0x2c75e582,uVar43,uVar14);
    uVar14 = extraout_r1;
  }
  tdcVpqgU(param_4,uVar14,param_6,param_7);
  if ((char)param_4[1] == '\0') {
LAB_0c40d598:
    if (*(char *)((int)param_4 + 0x95e) != '\x01') {
LAB_0c40da56:
      afStack_88[0] = 0.0;
      afStack_88[1] = 0.0;
      afStack_88[2] = 0.0;
      afStack_88[3] = 0.0;
      afStack_88[4] = 0.0;
      afStack_88[5] = 0.0;
      afStack_88[6] = 0.0;
      afStack_88[7] = 0.0;
      afStack_88[8] = 0.0;
      uStack_64 = 0.0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0.0;
      fStack_54 = 0.0;
      uStack_50 = 0;
      fStack_44 = 0.0;
      pfStack_98 = &fStack_4c;
      pfStack_a4 = afStack_88 + 3;
      iVar42 = 0;
      pfVar4 = (float *)&uStack_58;
      pfVar27 = (float *)&uStack_64;
      pfVar36 = afStack_88 + 6;
      pfVar31 = afStack_88;
      pbStack_94 = (byte *)((int)param_4 + 0xcc9);
      do {
        uVar13 = (uint)pbStack_94[1];
        if (1 < uVar13) {
          uVar22 = (uint)pbStack_94[4];
          if (1 < uVar22) {
            iVar34 = uVar13 - 1;
            bVar11 = 0;
            while( true ) {
              uVar24 = (uint)bVar11;
              fVar47 = *pfVar31;
              bVar11 = bVar11 + 1;
              if (iVar34 <= (int)uVar24) break;
              *pfVar31 = (float)param_4[uVar24 + iVar42 * 0xf + 0x2c2] + fVar47;
            }
            bVar11 = 0;
            iVar9 = uVar22 - 1;
            while( true ) {
              uVar24 = (uint)bVar11;
              bVar11 = bVar11 + 1;
              if (iVar9 <= (int)uVar24) break;
              *pfStack_a4 = (float)param_4[uVar24 + iVar42 * 0xf + 0x2ef] + *pfStack_a4;
            }
            fVar47 = fVar47 / (float)(longlong)iVar34;
            fVar48 = *pfStack_a4 / (float)(longlong)iVar9;
            *pfVar31 = fVar47;
            *pfStack_a4 = fVar48;
            bVar11 = 0;
            while( true ) {
              fVar49 = *pfVar36;
              if (iVar34 <= (int)(uint)bVar11) break;
              fVar46 = fVar47 - (float)param_4[(uint)bVar11 + iVar42 * 0xf + 0x2c2];
              if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) {
                fVar46 = -fVar46;
              }
              bVar11 = bVar11 + 1;
              *pfVar36 = fVar49 + fVar46;
            }
            bVar11 = 0;
            while( true ) {
              if (iVar9 <= (int)(uint)bVar11) break;
              fVar47 = fVar48 - (float)param_4[(uint)bVar11 + iVar42 * 0xf + 0x2ef];
              if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
                fVar47 = -fVar47;
              }
              bVar11 = bVar11 + 1;
              *pfVar27 = *pfVar27 + fVar47;
            }
            *pfStack_98 = (fVar49 + *pfVar27) / (float)(longlong)(int)(uVar13 + uVar22);
          }
          if ((uVar13 != 2) && (2 < uVar22)) {
            bVar11 = 0;
            while( true ) {
              uVar24 = (uint)bVar11;
              bVar11 = bVar11 + 1;
              if ((int)(uVar13 - 2) <= (int)uVar24) break;
              iVar34 = uVar24 + iVar42 * 0xf;
              *pfVar4 = (float)(longlong)
                               (int)((uint)*(byte *)((int)param_4 + iVar34 + 0xc71) -
                                    (uint)*(byte *)((int)param_4 + iVar34 + 0xc70)) + *pfVar4;
            }
            uVar24 = 0;
            do {
              uVar24 = uVar24 + 1 & 0xff;
            } while ((int)uVar24 < (int)(uVar22 - 2));
            *pfVar4 = *pfVar4 / (float)(longlong)(int)(uVar13 - 2);
          }
        }
        iVar42 = iVar42 + 1;
        pfStack_98 = pfStack_98 + 1;
        pfStack_a4 = pfStack_a4 + 1;
        pfVar4 = pfVar4 + 1;
        pfVar27 = pfVar27 + 1;
        pfVar36 = pfVar36 + 1;
        pfVar31 = pfVar31 + 1;
        pbStack_94 = pbStack_94 + 1;
      } while (iVar42 != 3);
      if ((*(byte *)((int)param_4 + 0xcca) < 2) || (*(byte *)((int)param_4 + 0xccd) < 2)) {
        fVar47 = 0.0;
      }
      else {
        if (11.844288 < afStack_88[0]) {
          if (3.5 < (float)(byte)((char)param_4[0x333] + *(char *)((int)param_4 + 0xccf))) {
            if (afStack_88[6] <= 0.7348055) {
              bVar40 = fStack_54 == 90.75;
              bVar38 = 90.75 <= fStack_54;
              fVar47 = 0.06818182;
              goto LAB_0c40e276;
            }
            bVar40 = fStack_44 == _FUN_0c40e340;
            bVar38 = _FUN_0c40e340 <= fStack_44;
            fVar47 = 0.76;
            fVar48 = _FUN_0c40e348;
          }
          else if (3.1636386 < afStack_88[3]) {
            bVar40 = afStack_88[4] == 3.0849047;
            bVar38 = 3.0849047 <= afStack_88[4];
            fVar47 = 0.99120235;
            fVar48 = 0.64705884;
          }
          else {
            bVar40 = (float)*(byte *)((int)param_4 + 0xccb) == 2.5;
            bVar38 = 2.5 <= (float)*(byte *)((int)param_4 + 0xccb);
            fVar47 = 0.035714287;
LAB_0c40e276:
            fVar48 = 1.0;
          }
        }
        else if (-7.435193 < afStack_88[0]) {
          if (-10.614244 < afStack_88[3]) {
            bVar40 = afStack_88[1] == -3.4797623;
            bVar38 = -3.4797623 <= afStack_88[1];
            fVar47 = 0.08717949;
            fVar48 = _FUN_0c40e31c;
          }
          else {
            bVar40 = (float)*(byte *)((int)param_4 + 0xccb) == 0.5;
            bVar38 = 0.5 <= (float)*(byte *)((int)param_4 + 0xccb);
            fVar47 = 1.0;
            fVar48 = 0.099299066;
          }
        }
        else {
          if (_FUN_0c40e2f0 < afStack_88[1]) {
            bVar40 = uStack_64 == 5.0390964;
            bVar38 = 5.0390964 <= uStack_64;
            fVar47 = 0.0390625;
            goto LAB_0c40e276;
          }
          bVar40 = afStack_88[3] == -10.927336;
          bVar38 = -10.927336 <= afStack_88[3];
          fVar47 = 1.0;
          fVar48 = 0.475;
        }
        if (bVar38 && !bVar40) {
          fVar47 = fVar48;
        }
      }
      fVar47 = (fVar47 + (float)param_4[0x335]) - 0.2;
      if ((int)((uint)(fVar47 < 0.0) << 0x1f) < 0) {
        fVar47 = 0.0;
      }
      param_4[0x335] = (int)fVar47;
      if (fVar47 < 1.5 == NAN(fVar47)) {
        FUN_0c486a24(param_6,param_7,1000000000,0);
        FUN_0c486028(fVar47);
        city_list_create(4,0x2c75e582,0x2c76417a,0x45,0x2c75e582);
        FUN_0c402f28(param_4);
        FUN_0c445360(param_4,extraout_r1_13,param_6,param_7,9);
      }
    }
  }
  else {
    uVar13 = extraout_r1_00;
    if ((char)param_4[0x368] == '\x03') {
      if ((299 < *(ushort *)((int)param_4 + 0x946)) || (0x1df < *(ushort *)(param_4 + 0x253))) {
        uVar13 = 0xd964b800;
        uVar22 = param_4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)param_4[0x366]);
        bVar40 = param_6 <= param_4[0x366] + 0xd964b800U;
        if (uVar22 <= param_7 && (uint)bVar40 <= uVar22 - param_7) {
          pcVar25 = (code *)param_4[0x369];
          param_4[0x364] = param_6;
          param_4[0x365] = param_7;
          *(undefined1 *)(param_4 + 0x368) = 1;
          if (pcVar25 != (code *)0x0) {
            (*pcVar25)(1,0xd964b800,(uVar22 - param_7) - (uint)!bVar40);
            uVar14 = FUN_0c486a24(param_6,param_7,1000000000,0);
            city_list_create(2,0x2c75e582,0x2c763f51,0x49,0x2c75e582,uVar14);
            uVar13 = extraout_r1_01;
            in_pc = pcVar25;
          }
          if ((*(char *)((int)param_4 + 6) != '\0') && (*(char *)((int)param_4 + 7) == '\0')) {
            uVar14 = 1;
LAB_0c40ca06:
            FUN_0c461c20(param_4[3],0xe,param_6,param_7,uVar14,0);
            uVar13 = extraout_r1_02;
          }
        }
      }
    }
    else if (((char)param_4[0x368] == '\x01') && (0x29 < *(byte *)((int)param_4 + 0x93b))) {
      uVar13 = 0xa817c800;
      uVar22 = param_4[0x365] + 4 + (uint)(0x57e837ff < (uint)param_4[0x364]);
      bVar40 = param_6 <= param_4[0x364] + 0xa817c800U;
      if (uVar22 <= param_7 && (uint)bVar40 <= uVar22 - param_7) {
        pcVar25 = (code *)param_4[0x369];
        param_4[0x366] = param_6;
        param_4[0x367] = param_7;
        *(undefined1 *)(param_4 + 0x368) = 3;
        if (pcVar25 != (code *)0x0) {
          (*pcVar25)(3,0xa817c800,(uVar22 - param_7) - (uint)!bVar40);
          uVar14 = FUN_0c486a24(param_6,param_7,1000000000,0);
          city_list_create(2,0x2c75e582,0x2c763f60,0x49,0x2c75e582,uVar14);
          uVar13 = extraout_r1_04;
          in_pc = pcVar25;
        }
        if ((*(char *)((int)param_4 + 6) != '\0') && (*(char *)((int)param_4 + 7) == '\0')) {
          uVar14 = 3;
          goto LAB_0c40ca06;
        }
      }
    }
    if ((*(char *)((int)param_4 + 0x95e) != '\x01') && ((char)param_4[0x370] == '\x01')) {
      if (((char)param_4[0x37c] == '\0') &&
         ((((char)param_4[0x36a] == '\x02' &&
           (uVar13 = param_4[0x379] + (uint)(0x9a6d1fff < (uint)param_4[0x378]) + 0x117,
           uVar13 <= param_7 && (uint)(param_6 <= param_4[0x378] + 0x6592e000U) <= uVar13 - param_7)
           ) && ((char)param_4[0x373] == '\0')))) {
        if (*(char *)((int)param_4 + 0xdf1) == '\0') {
          uVar14 = FUN_0c486a24(param_6,param_7,1000000000,0);
          city_list_create(4,0x2c75e582,0x2c763f6f,0x45,0x2c75e582,uVar14);
          param_4[0x37a] = param_6;
          param_4[0x37b] = param_7;
          *(undefined1 *)((int)param_4 + 0xdf1) = 1;
        }
      }
      else {
        *(undefined1 *)((int)param_4 + 0xdf1) = 0;
        param_4[0x37a] = 0;
        param_4[0x37b] = 0;
      }
      if (*(char *)((int)param_4 + 0xdc1) == '\x03') {
        uVar13 = (uint)*(byte *)((int)param_4 + 0xdc2);
        if (((char)param_4[0x36a] == '\x02') && (*(char *)((int)param_4 + 0xdf1) == '\0')) {
          uVar22 = param_4[0x374];
          iVar34 = param_4[0x375];
          if (uVar13 != 5) {
            if (uVar22 != 0 || iVar34 != 0) {
              uVar13 = 0xf8475800;
              uVar24 = iVar34 + 0xd + (uint)(0x7b8a7ff < uVar22);
              bVar40 = uVar22 + 0xf8475800 <= param_6;
              iVar34 = (param_7 - uVar24) - (uint)!bVar40;
              if (param_7 <= uVar24 && (uint)bVar40 <= param_7 - uVar24) goto LAB_0c40cad4;
            }
            in_pc = (code *)param_4[0x372];
            (*in_pc)(5,param_4[0x376],iVar34);
            *(undefined1 *)((int)param_4 + 0xdc2) = 5;
            param_4[0x374] = param_6;
            param_4[0x375] = param_7;
            uVar14 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar13 = 0xf8475800;
          uVar24 = iVar34 + 0xd + (uint)(0x7b8a7ff < uVar22);
          bVar40 = uVar22 + 0xf8475800 <= param_6;
          if (uVar24 < param_7 || param_7 - uVar24 < (uint)bVar40) {
            in_pc = (code *)param_4[0x372];
            (*in_pc)(6,param_4[0x376],(param_7 - uVar24) - (uint)!bVar40);
            *(undefined1 *)((int)param_4 + 0xdc2) = 6;
            uVar14 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (uVar13 == 5) {
          uVar13 = 0xf8475800;
          uVar22 = param_4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)param_4[0x374]);
          bVar40 = param_4[0x374] + 0xf8475800U <= param_6;
          if (uVar22 < param_7 || param_7 - uVar22 < (uint)bVar40) {
            in_pc = (code *)param_4[0x372];
            (*in_pc)(6,param_4[0x376],(param_7 - uVar22) - (uint)!bVar40);
            *(undefined1 *)((int)param_4 + 0xdc2) = 6;
            uVar14 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar22 = param_4[0x259] + 0x1b + (uint)CARRY4(param_4[600],_paWo);
        bVar40 = param_4[600] + _paWo <= param_6;
        uVar13 = _paWo;
        if (uVar22 < param_7 || param_7 - uVar22 < (uint)bVar40) {
          in_pc = (code *)param_4[0x371];
          (*in_pc)(3,param_4[0x376],(param_7 - uVar22) - (uint)!bVar40);
          *(undefined1 *)((int)param_4 + 0xdc1) = 3;
          uVar14 = 0x2c763f88;
LAB_0c40cace:
          city_list_create(4,0x2c75e582,uVar14,0x45,0x2c75e582);
          uVar13 = extraout_r1_03;
        }
      }
    }
LAB_0c40cad4:
    if (*(char *)((int)param_4 + 5) != '\0') {
      param_4[0x266] = param_4[0x266] + 1;
    }
    uVar22 = *(byte *)((int)param_4 + 0x95e) - 1;
    if (uVar22 < 4) {
      in_pc = (code *)(&UNK_0c40caf2 + (uint)*(ushort *)(&UNK_0c40caf2 + uVar22 * 2) * 2);
      switch(*(byte *)((int)param_4 + 0x95e)) {
      case 1:
        cVar39 = '\0';
code_r0x0c40d36a:
        *(char *)(param_4 + 0x268) = cVar39;
        break;
      case 2:
        param_4[0x265] = param_4[0x265] + 1;
        if (*(char *)((int)param_4 + 0x9a1) == '\x02') {
          param_4[0x267] = param_4[0x267] + 1;
        }
        break;
      case 3:
        param_4[0x265] = param_4[0x265] + 1;
        if (*(char *)((int)param_4 + 0x9a1) == '\x02') {
          param_4[0x267] = param_4[0x267] + 1;
          if ((uint)param_4[0x275] < (uint)param_4[0x269]) {
            param_4[0x275] = param_4[0x269];
          }
        }
        else if ((*(char *)((int)param_4 + 0x9a1) == '\0') && (param_4[0x269] == 1)) {
          cVar39 = (char)param_4[0x268] + '\x01';
          goto code_r0x0c40d36a;
        }
      }
    }
    else {
      city_list_create(4,0x2c75e582,_FUN_0c40d524,0x45,0x2c75e582);
      uVar13 = extraout_r1_05;
    }
    bVar11 = *(byte *)(param_4 + 0x35d);
    iVar34 = 0x5dd;
    if (iVar42 < 0x5de) {
      iVar34 = iVar42;
    }
    if (3 < bVar11) {
      uVar14 = 0x2c764166;
LAB_0c40dbd0:
      uVar44 = 0x45;
      uVar43 = 4;
LAB_0c40d4f6:
      city_list_create(uVar43,0x2c75e582,uVar14,uVar44,0x2c75e582);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar11 * 2) * 2);
    switch(bVar11) {
    case 0:
      fVar47 = (float)(longlong)(int)((uint)*(byte *)(param_4 + 0x24e) * 1000) / 20.0;
      uVar35 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      uVar13 = (uint)*(byte *)((int)param_4 + 0x93e);
      fVar47 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93a) * 1000) / 20.0;
      uVar22 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      fVar47 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x946) * 1000) / 300.0;
      uVar33 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      fVar47 = (float)(longlong)(int)((uint)*(ushort *)(param_4 + 0x253) * 1000) / 600.0;
      uVar10 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      fVar47 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x952) * 1000) / 900.0;
      uVar24 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      fVar47 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93b) * 1000) / 60.0;
      uVar32 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      uVar5 = *(byte *)((int)param_4 + 0x95e) - 1;
      if (3 < uVar5) {
        uVar14 = 0x2c7640bd;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar5 * 2) * 2);
      switch(*(byte *)((int)param_4 + 0x95e)) {
      case 1:
        if ((char)param_4[0x373] == '\0') {
          if (uVar24 < 0x3c1) {
            if ((0x3b6 < uVar24) && ((0x3c0 < uVar10 || (0x3d4 < uVar33)))) {
              uVar50 = FUN_0c406c10(param_4,uVar13,param_6,param_7);
              uVar13 = (uint)((ulonglong)uVar50 >> 0x20);
              if ((int)uVar50 != 0) goto code_r0x0c40d542;
            }
            if ((*(char *)((int)param_4 + 0x9d2) != '\0') && (0x3b6 < uVar10)) {
              uVar50 = FUN_0c4036d0(param_4,uVar13,param_6,param_7,300,0x78,0x50);
              if ((int)uVar50 != 0) {
                uVar50 = FUN_0c406c10(param_4,(int)((ulonglong)uVar50 >> 0x20),param_6,param_7);
                uVar13 = (uint)((ulonglong)uVar50 >> 0x20);
                if ((int)uVar50 != 0) goto code_r0x0c40d600;
              }
            }
          }
          else {
code_r0x0c40d542:
            uVar50 = FUN_0c4036d0(param_4,uVar13,param_6,param_7,0xfa,0x5a,0x46);
            uVar13 = (uint)((ulonglong)uVar50 >> 0x20);
            if ((int)uVar50 != 0) {
code_r0x0c40d600:
              uVar14 = 2;
              goto code_r0x0c40deb0;
            }
            uVar51 = FUN_0c4036d0(param_4,uVar13,param_6,param_7,0x78,0x41,0x21);
            if ((int)uVar51 != 0) {
              uVar51 = FUN_0c406c10(param_4,(int)((ulonglong)uVar51 >> 0x20),param_6,param_7);
              if ((int)uVar51 != 0) {
                FUN_0c4089b8(param_4,(int)((ulonglong)uVar51 >> 0x20),param_6,param_7,2);
                *(undefined1 *)((int)param_4 + 0x9d1) = 1;
              }
            }
          }
          goto LAB_0c40d598;
        }
        if (*param_4 % 300 != 0) goto LAB_0c40d80c;
        uVar14 = 0x2c763ffb;
code_r0x0c40d4f4:
        uVar44 = 0x49;
        uVar43 = 2;
        goto LAB_0c40d4f6;
      case 2:
        if (uVar10 < 0x3c1) {
          if (uVar10 < 0x3a3) {
            if (0x1a3 < iVar42) goto code_r0x0c40d640;
          }
          else {
            if (iVar42 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d640:
            if (*(char *)((int)param_4 + 0x9d1) == '\0') {
              uVar43 = 0x3c;
              uVar44 = 0x1e;
              uVar14 = 0x96;
            }
            else {
              uVar43 = 0x6e;
              uVar44 = 0x37;
              uVar14 = 0xc3;
            }
            iVar42 = FUN_0c4036d0(param_4,uVar13,param_6,param_7,uVar14,uVar43,uVar44);
            uVar51 = FUN_0c403a64(param_4);
            uVar13 = (uint)((ulonglong)uVar51 >> 0x20);
            if ((int)uVar51 != 0) {
              iVar34 = param_4[899];
              *(uint *)(iVar34 + 0x290) = param_6;
              *(uint *)(iVar34 + 0x294) = param_7;
              uVar13 = *param_4 / 0xb4;
              if (*param_4 == uVar13 * 0xb4) {
                iVar34 = param_4[899];
                FUN_0c486a24(*(undefined4 *)(iVar34 + 0x290),*(undefined4 *)(iVar34 + 0x294),
                             1000000000,0);
                city_list_create(4,0x2c75e582,_FUN_0c40d790,0x45,0x2c75e582,
                                 *(undefined2 *)(iVar34 + 0x288),*(undefined2 *)(iVar34 + 0x280));
                uVar13 = extraout_r1_07;
              }
            }
            if (iVar42 != 0) {
              FUN_0c4089b8(param_4,uVar13,param_6,param_7,3);
              *(undefined1 *)((int)param_4 + 0x9d1) = 0;
              uVar13 = extraout_r1_08;
            }
          }
          if (uVar10 < 800) break;
        }
        else if (0xef < iVar42) goto code_r0x0c40d640;
code_r0x0c40d616:
        if ((char)param_4[0x373] == '\0') goto LAB_0c40d598;
        uVar14 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar14,0x49,0x2c75e582,uVar22);
        uVar13 = extraout_r1_06;
        break;
      case 3:
        if ((800 < uVar35) && (500 < uVar32)) {
          iVar42 = -0x46536000;
          uVar13 = 3;
code_r0x0c40d6fc:
          param_4[0x262] = iVar42;
          param_4[0x263] = uVar13;
          uVar14 = 4;
          uVar51 = CONCAT44(param_7,param_6);
          goto code_r0x0c40deb0;
        }
        iVar42 = 1000;
        fVar47 = (float)(longlong)(int)((uint)*(ushort *)(param_4 + 0x256) * 1000) / 1200.0;
        if ((((uint)(0.0 < fVar47) * (int)fVar47 & 0xffff) < 0x370) && (uVar10 < 0x370)) {
          lVar2 = (ulonglong)(uint)param_4[0x25e] * 0xf8475800;
          uVar24 = (uint)lVar2;
          uVar13 = 0x6592e000;
          uVar5 = (param_7 -
                  (param_4[0x25f] * -0x7b8a800 + param_4[0x25e] * 0xd +
                  (int)((ulonglong)lVar2 >> 0x20))) - (uint)(param_6 < uVar24);
          bVar40 = param_6 - uVar24 < 0x6592e001;
          iVar42 = (0x117 - uVar5) - (uint)!bVar40;
          if (0x116 < uVar5 && (uint)bVar40 <= 0x117 - uVar5) {
            iVar42 = -0xf715000;
            uVar13 = 0x1b;
            goto code_r0x0c40d6fc;
          }
        }
        iVar42 = FUN_0c403a64(param_4,uVar13,iVar42);
        if (iVar42 != 0) {
          uVar13 = (uint)*(ushort *)(param_4[899] + 0x280);
          uVar22 = (uint)*(ushort *)(param_4[899] + 0x288);
          city_list_create(4,0x2c75e582,0x2c764064,0x45,0x2c75e582,uVar22,uVar13);
          FUN_0c46b3a0(*(undefined1 *)((int)param_4 + 0x95e),extraout_r1_09,param_6,param_7,1);
          FUN_0c406bdc(param_4,1);
          if (*(char *)((int)param_4 + 0x95e) == '\x03') {
            *(undefined1 *)(param_4 + 0x360) = 1;
            iVar34 = -0x269b4800;
            iVar42 = 0x45;
            uVar14 = extraout_r1_10;
code_r0x0c40d7fc:
            cyfVV(param_4,uVar14,param_6,param_7,iVar34,iVar42);
          }
          else {
            if (*(char *)((int)param_4 + 0x95e) == '\x04') {
              uVar13 = param_4[600];
              if (uVar13 == 0 && param_4[0x259] == 0) {
                iVar42 = 0x45;
                iVar34 = -0x269b4800;
              }
              else {
                iVar34 = param_6 - uVar13;
                iVar42 = (param_7 - param_4[0x259]) - (uint)(param_6 < uVar13);
              }
              uVar14 = 1;
              *(undefined1 *)(param_4 + 0x360) = 1;
              goto code_r0x0c40d7fc;
            }
            param_4[0x265] = 0;
            param_4[0x267] = 0;
            pcVar25 = (code *)param_4[9];
            if (pcVar25 != (code *)0x0) {
              (*pcVar25)(3);
              city_list_create(2,0x2c75e582,0x2c75eaff,0x49,0x2c75e582,uVar22,uVar13);
              in_pc = pcVar25;
            }
            FUN_0c40bd00(param_4);
          }
          *(undefined1 *)((int)param_4 + 0x95e) = 1;
          goto LAB_0c40d80c;
        }
        if ((char)param_4[0x373] != '\0') {
          uVar14 = 0x2c764088;
          goto code_r0x0c40d62a;
        }
        goto LAB_0c40da56;
      case 4:
        if (((0x3b6 < uVar10) || (999 < uVar33)) || ((900 < uVar10 && (0x398 < uVar24)))) {
          FUN_0c4089b8(param_4,uVar13,param_6,param_7,3);
        }
        if (((((900 < iVar42) && (((200 < uVar32 && (400 < uVar35)) || (0x5dc < iVar42)))) ||
             ((uVar13 = uVar13 * 1000,
              400 < ((uint)(0.0 < (float)(longlong)(int)uVar13 / 120.0) *
                     (int)((float)(longlong)(int)uVar13 / 120.0) & 0xffff) && (500 < uVar32)))) ||
            ((uVar10 < 800 && (uVar33 < 700)))) ||
           ((((699 < uVar32 && (*(byte *)((int)param_4 + 0x9a1) < 2)) &&
             (0x1d < (uint)param_4[0x269])) ||
            ((uVar13 = 0xe8d60800,
             uVar22 = param_4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)param_4[0x2b0]),
             param_7 <= uVar22 &&
             (uint)(param_4[0x2b0] + 0xe8d60800U <= param_6) <= param_7 - uVar22 &&
             (2 < *(ushort *)((int)param_4 + 0xaca))))))) {
          FUN_0c4089b8(param_4,uVar13,param_6,param_7,1);
        }
        if ((char)param_4[0x373] == '\0') goto LAB_0c40d598;
        city_list_create(2,0x2c75e582,0x2c7640aa,0x49,0x2c75e582);
        uVar13 = extraout_r1_11;
      }
      uVar14 = 1;
      uVar51 = CONCAT44(param_7,param_6);
code_r0x0c40deb0:
      FUN_0c4089b8(param_4,uVar13,(int)uVar51,(int)((ulonglong)uVar51 >> 0x20),uVar14);
      goto LAB_0c40d598;
    default:
      FUN_0c4098b0(param_4,uVar13,param_6,param_7,iVar34);
      goto LAB_0c40d598;
    case 2:
      uVar13 = 1000;
      fVar47 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93a) * 1000) / 20.0;
      uVar22 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      fVar47 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x946) * 1000) / 300.0;
      uVar24 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      fVar47 = (float)(longlong)(int)((uint)*(ushort *)(param_4 + 0x253) * 1000) / 600.0;
      uVar5 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      fVar47 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x952) * 1000) / 900.0;
      uVar10 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
      bVar11 = *(byte *)((int)param_4 + 0x95e);
      if (3 < bVar11 - 1) {
        uVar14 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar11] * 2);
      switch(bVar11) {
      case 1:
        if ((char)param_4[0x373] == '\0') {
          if (((uVar5 < 0x321) || (iVar42 < 0x259)) ||
             ((*(char *)((int)param_4 + 0x9d2) == '\0' && (uVar10 < 0x38f)))) {
            if ((uVar24 < 0x398) ||
               (uVar13 = (param_7 - param_4[0x25d]) - (uint)(param_6 < (uint)param_4[0x25c]),
               0x346 < uVar13 || uVar13 - 0x346 < (uint)(0x30b89fff < param_6 - param_4[0x25c])))
            break;
            iVar42 = FUN_0c406c10(param_4,0x30b8a000,param_6,param_7);
            if (iVar42 != 0) {
              uVar13 = param_6;
              uVar22 = param_7;
              uVar51 = FUN_0c486a24(param_4[0x25c],param_4[0x25d],1000000000,0);
              city_list_create(4,0x2c75e582,0x2c7640e6,0x45,0x2c75e582,uVar24,uVar51,uVar13,uVar22);
              goto code_r0x0c40dcee;
            }
          }
          else {
            uVar51 = FUN_0c4036d0(param_4,0x5a,param_6,param_7,300,0x82,0x5a);
            if (((int)uVar51 != 0) &&
               (iVar42 = FUN_0c406c10(param_4,(int)((ulonglong)uVar51 >> 0x20),param_6,param_7),
               iVar42 != 0)) {
code_r0x0c40dcee:
              uVar13 = 0x1a3;
              param_4[0x26a] = 0x185c5000;
              param_4[0x26b] = 0x1a3;
              goto code_r0x0c40dcfc;
            }
          }
          goto LAB_0c40d598;
        }
        if (*param_4 % 300 == 0) {
          uVar14 = 0x2c7640ce;
          goto code_r0x0c40d4f4;
        }
        break;
      case 2:
        if (299 < iVar42) {
          uVar51 = FUN_0c4036d0(param_4,1000,param_6,param_7,300,0x78,0x5a);
          uVar13 = (uint)((ulonglong)uVar51 >> 0x20);
          if ((int)uVar51 != 0) goto code_r0x0c40dcfc;
        }
        if ((uVar24 < 800) && (uVar22 < 200)) {
          FUN_0c4089b8(param_4,uVar13,param_6,param_7,1);
          param_4[0x260] = param_6;
          param_4[0x261] = param_7;
        }
        else if ((char)param_4[0x373] != '\0') {
          uVar14 = 0x2c764111;
          goto code_r0x0c40d62a;
        }
        goto LAB_0c40d598;
      case 3:
        fVar47 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93b) * 1000) / 60.0;
        uVar13 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
        if ((uVar13 < 900) &&
           (((uVar13 < 600 || (1 < *(byte *)((int)param_4 + 0x9a1))) ||
            ((uint)param_4[0x269] < 0x1e)))) {
          fVar47 = (float)(longlong)(int)((uint)*(byte *)(param_4 + 0x250) * 1000) / 120.0;
          fVar48 = (float)(longlong)(int)((uint)*(byte *)(param_4 + 0x24e) * 1000) / 20.0;
          uVar32 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
          uVar33 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
          if ((uVar24 < 0x1f5) && (700 < uVar13)) {
            if ((uVar33 < 0x321) && ((uVar13 = 0x225, uVar33 < 0x226 || (699 < uVar32))))
            goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar33) && (((500 < uVar13 && (uVar32 < 700)) && (uVar24 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar22 < 0xc9) &&
               (fVar47 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93d) * 1000) / 60.0
               , ((uint)(0.0 < fVar47) * (int)fVar47 & 0xffff) < 400)) && (uVar32 < 700)) &&
             ((*(byte *)((int)param_4 + 0x9a1) < 2 && (10 < (uint)param_4[0x269]))))
          goto code_r0x0c40de4c;
          if ((char)param_4[0x373] != '\0') {
            city_list_create(2,0x2c75e582,0x2c764133,0x49,0x2c75e582,uVar22);
            uVar13 = extraout_r1_12;
            goto code_r0x0c40de4c;
          }
        }
        else {
code_r0x0c40de4c:
          FUN_0c4089b8(param_4,uVar13,param_6,param_7,1);
        }
        if (((uVar10 < 0x3b6) && (uVar5 < 0x394)) && (uVar24 < 0x3d4)) {
          uVar21 = (short)param_4[0x29a] + 1;
          *(ushort *)(param_4 + 0x29a) = uVar21;
          if (0x4af < uVar21) {
            *(undefined1 *)((int)param_4 + 0xa6a) = 1;
            fVar47 = (float)FUN_0c4868f8(param_6,param_7);
            uVar51 = FUN_0c486ad4(fVar47 - 2.1474836e+09);
            uVar13 = (uint)((ulonglong)uVar51 >> 0x20);
            uVar14 = 1;
            goto code_r0x0c40deb0;
          }
          if ((*(char *)((int)param_4 + 0x9a1) != '\x02') || ((uint)param_4[0x269] < 0x97))
          goto LAB_0c40d598;
        }
        *(undefined2 *)(param_4 + 0x29a) = 0;
        goto LAB_0c40d598;
      case 4:
code_r0x0c40dcfc:
        uVar14 = 3;
        uVar51 = CONCAT44(param_7,param_6);
        goto code_r0x0c40deb0;
      }
    }
  }
LAB_0c40d80c:
  FUN_0c402f74(param_4);
  *(undefined1 *)(param_4 + 0x12) = 0;
  param_4[0x13] = 0;
  param_4[0x14] = 0;
  param_4[0x15] = 0;
  param_4[0x16] = 0;
  iVar42 = *param_4;
  *(ushort *)(param_4 + 4) = (ushort)*(byte *)(param_4 + 1) + (short)param_4[4];
  uVar13 = iVar42 % 600 & 0xffff;
  if (uVar13 == 0) {
    param_4[0x24] = param_6;
    param_4[0x25] = param_7;
    FUN_0c474dc0(param_4 + 0x1e,param_4 + 0x20,0x18);
    *(short *)((int)param_4 + 0x2f6) = (short)param_4[4];
    *(short *)(param_4 + 4) = (short)(iVar42 % 600);
    FUN_0c474dc0(param_4 + 0xbc,(int)param_4 + 0x2f2,6);
    FUN_0c17fdac(param_4[0xbe]);
    cVar39 = *(char *)((int)param_4 + 0x30b);
    param_4[0xbe] = param_4[0xbf];
    param_4[0xbf] = param_4[0xc0];
    param_4[0xc0] = param_4[0xc1];
    if (cVar39 != '\0') {
      iVar42 = app_watchface_mass_data_handle(cVar39);
      param_4[0xc0] = iVar42;
      if (iVar42 != 0) {
        func_0x0c4349c0(iVar42,0,cVar39);
        for (uVar13 = 0; uVar22 = uVar13 & 0xff, uVar22 < *(byte *)((int)param_4 + 0x30b);
            uVar13 = uVar13 + 1) {
          *(undefined1 *)(param_4[0xc0] + uVar22) = *(undefined1 *)((int)param_4 + uVar22 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(param_4 + 0xc3,0,0x78);
    FUN_0c17fdac(param_4[0xe1]);
    cVar39 = *(char *)((int)param_4 + 0x397);
    param_4[0xe1] = param_4[0xe2];
    param_4[0xe2] = param_4[0xe3];
    param_4[0xe3] = param_4[0xe4];
    if (cVar39 != '\0') {
      iVar42 = app_watchface_mass_data_handle(cVar39);
      param_4[0xe3] = iVar42;
      if (iVar42 != 0) {
        func_0x0c4349c0(iVar42,0,cVar39);
        for (bVar11 = 0; uVar13 = (uint)bVar11, uVar13 < *(byte *)((int)param_4 + 0x397);
            bVar11 = bVar11 + 1) {
          *(undefined1 *)(param_4[0xe3] + uVar13) = *(undefined1 *)((int)param_4 + uVar13 + 0x398);
        }
      }
    }
    func_0x0c4349c0(param_4 + 0xe6,0,0xf0);
    if (*(byte *)((int)param_4 + 0x9a1) < 4) {
      *(byte *)((int)param_4 + 0x2ef) =
           *(byte *)((int)param_4 + 0x9a1) + *(char *)((int)param_4 + 0x2ef);
    }
    if ((*(char *)((int)param_4 + 6) != '\0') && (*(char *)((int)param_4 + 7) == '\0')) {
      FUN_0c4031c8(param_4,1);
    }
    FUN_0c474dc0(param_4 + 0x26,(int)param_4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)param_4 + 0x25a,0,0x96);
    FUN_0c474dc0(param_4 + 0xc2,(int)param_4 + 0x309,3);
    FUN_0c474dc0(param_4 + 0xe5,(int)param_4 + 0x395,3);
    *(undefined1 *)((int)param_4 + 0x30b) = 0;
    *(undefined1 *)((int)param_4 + 0x397) = 0;
  }
  else if (*(byte *)((int)param_4 + 0x9a1) < 4) {
    uVar13 = uVar13 - 1;
    uVar22 = uVar13 * 0x10000 >> 0x12;
    *(byte *)((int)param_4 + uVar22 + 0x25a) =
         (*(byte *)((int)param_4 + 0x9a1) << (~((uVar13 & 0xffff) << 1) & 6)) +
         *(char *)((int)param_4 + uVar22 + 0x25a);
  }
  uVar51 = FUN_0c486a24(param_6,param_7,0xf8475800,0xd);
  uVar13 = (uint)((ulonglong)uVar51 >> 0x20);
  uVar22 = (uint)uVar51;
  if (*(char *)((int)param_4 + 6) != '\0') {
    uVar24 = (uint)*(byte *)((int)param_4 + 0xd71);
    cVar41 = SBORROW4(uVar24,2);
    cVar39 = (int)(uVar24 - 2) < 0;
    bVar40 = uVar24 == 2;
    if (bVar40) {
      uVar51 = FUN_0c486a24(param_6,param_7,1000000,0);
      uVar24 = (uint)((ulonglong)uVar51 >> 0x20);
      iVar42 = param_4[0x382];
      uVar20 = *(undefined1 *)((int)param_4 + 0x9a1);
      cVar39 = iVar42 < 0;
      bVar40 = iVar42 == 0;
      cVar41 = '\0';
      if (!bVar40) {
        uVar33 = *(uint *)(iVar42 + 0xd10);
        uVar32 = *(uint *)(iVar42 + 0xd14);
        uVar5 = *(uint *)(iVar42 + 0xd08);
        uVar10 = *(uint *)(iVar42 + 0xd0c);
        if ((uVar5 != 0 || uVar33 != 0) || (uVar10 != 0 || uVar32 != 0)) {
          uVar37 = uVar10;
          uVar35 = uVar5;
          if (uVar10 <= uVar32 && (uint)(uVar33 <= uVar5) <= uVar10 - uVar32) {
            uVar37 = uVar32;
            uVar35 = uVar33;
          }
          uVar37 = uVar37 + (0xffb6c1ff < uVar35);
          if (uVar37 < uVar24 || uVar24 - uVar37 < (uint)(uVar35 + 4800000 <= (uint)uVar51)) {
            uVar14 = FUN_0c486a24(uVar5,uVar10,1000,0);
            uVar43 = FUN_0c486a24(uVar33,uVar32,1000,0);
            uVar44 = FUN_0c486a24(param_6,param_7,1000000000,0);
            city_list_create(4,0x2c75e665,0x2c7641cf,0x45,0x2c75e665,uVar44,uVar43,uVar14);
            FUN_0c40a486(iVar42);
          }
        }
        if (*(int *)(iVar42 + 0x30) == 0 && *(int *)(iVar42 + 0x34) == 0) {
          uVar14 = FUN_0c486a24(param_6,param_7,1000000000,0);
          city_list_create(4,0x2c75e665,0x2c7641f3,0x45,0x2c75e665,uVar14);
          *(undefined8 *)(iVar42 + 0x30) = uVar51;
        }
        *(undefined1 *)(iVar42 + 0x18) = 2;
        bVar11 = *(byte *)(iVar42 + 0x1596);
        uVar24 = bVar11 + 1;
        uVar5 = uVar24 & 0xff;
        cVar41 = SBORROW4(uVar5,0x1e);
        cVar39 = (int)(uVar5 - 0x1e) < 0;
        bVar40 = uVar5 == 0x1e;
        *(char *)(iVar42 + 0x1596) = (char)uVar24;
        *(undefined1 *)((uint)bVar11 + iVar42 + 0x1578) = uVar20;
        if (bVar40) {
          *(undefined8 *)(iVar42 + 0xd10) = uVar51;
          bVar11 = 0;
          pcVar19 = (char *)(iVar42 + 0x1577);
          do {
            pcVar19 = pcVar19 + 1;
            if (*pcVar19 == '\x02') {
              bVar11 = bVar11 + 1;
            }
          } while ((char *)(iVar42 + 0x1595) != pcVar19);
          uVar20 = 2;
          if (bVar11 < 0x1e) {
            uVar20 = 1;
          }
          if (0x707 < *(ushort *)(iVar42 + 0x740)) {
            uVar14 = FUN_0c486a24(*(undefined4 *)(iVar42 + 0x30),*(undefined4 *)(iVar42 + 0x34),1000
                                  ,0);
            city_list_create(4,0x2c75e665,0x2c76420a,0x45,0x2c75e665,uVar14);
            uVar24 = *(uint *)(iVar42 + 0x30);
            *(uint *)(iVar42 + 0x30) = uVar24 + 1800000;
            *(uint *)(iVar42 + 0x34) = *(int *)(iVar42 + 0x34) + (uint)(0xffe488bf < uVar24);
            *(short *)(iVar42 + 0x740) = *(short *)(iVar42 + 0x740) + -0x3c;
            FUN_0c474dc0(iVar42 + 0x38,iVar42 + 0x74);
          }
          uVar21 = *(ushort *)(iVar42 + 0x740);
          uVar24 = uVar21 + 1;
          uVar5 = uVar24 & 0xffff;
          *(short *)(iVar42 + 0x740) = (short)uVar24;
          *(undefined1 *)((uint)uVar21 + iVar42 + 0x38) = uVar20;
          cVar41 = SCARRY4((uint)*(ushort *)(iVar42 + 0x156c),1);
          *(ushort *)(iVar42 + 0x156c) = *(ushort *)(iVar42 + 0x156c) + 1;
          if (uVar5 % 0x78 == 0) {
            city_list_create(2,0x2c75e665,0x2c76422a,0x49,0x2c75e665,uVar5,
                             *(undefined1 *)(iVar42 + uVar5 + 0x37));
          }
          bVar40 = true;
          cVar39 = false;
          *(undefined1 *)(iVar42 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)param_4 + 7) != '\0') && ((char)param_4[2] == '\0')) {
      iVar42 = FUN_0c403e18(param_4);
      uVar24 = param_4[0x25e];
      iVar34 = param_4[0x25f];
      if (bVar40) {
        coprocessor_storelong(1,in_cr15,0xc40e6c8);
        *(code **)(iVar42 - (iVar34 >> 2)) = in_pc;
      }
      uVar51 = func_0x0e1dfda0();
      uVar10 = (uint)((ulonglong)uVar51 >> 0x20);
      uVar5 = (uint)uVar51;
      if (bVar40 || cVar39 != cVar41) {
        uVar5 = 0x6709;
      }
      uVar32 = iVar34 + (uint)(0xffffffc3 < uVar24);
      if (uVar32 <= uVar10 && (uint)(uVar5 <= uVar24 + 0x3c) <= uVar32 - uVar10) {
        *(undefined1 *)(param_4 + 2) = 1;
        *(undefined1 *)((int)param_4 + 7) = 0;
        *(undefined1 *)(param_4[3] + 0x4f0) = 0;
        if (param_4[8] != 0) {
          city_list_create(2,0x2c75e582,0x2c764246,0x49,0x2c75e582,uVar5 * 0x3c,
                           param_4[0x25e] * 0x3c);
          (*(code *)param_4[8])(2);
        }
        FUN_0c4031c8(param_4,0);
      }
    }
    if (*(char *)((int)param_4 + 0x95e) == '\x01') {
      uVar24 = param_4[0x25e];
      if (uVar24 == 0 && param_4[0x25f] == 0) {
        uVar24 = param_4[600];
        if (uVar24 == 0 && param_4[0x259] == 0) goto LAB_0c40e7d0;
        uVar5 = param_4[0x259] + (uint)(0x34da3fff < uVar24) + 0x22e;
        bVar40 = uVar5 < param_7 || param_7 - uVar5 < (uint)(uVar24 + 0xcb25c000 <= param_6);
      }
      else {
        uVar5 = param_4[0x25f] + (uint)(0xffffffd7 < uVar24);
        bVar40 = uVar5 < uVar13 || uVar13 - uVar5 < (uint)(uVar24 + 0x28 <= uVar22);
      }
      if (bVar40) {
        if (*(char *)((int)param_4 + 7) == '\0') {
          FUN_0c461c20(param_4[3],9,param_6,param_7,(char)param_4[1],0);
        }
        *(undefined1 *)((int)param_4 + 6) = 0;
        *(undefined1 *)(param_4[3] + 0x4f0) = 0;
        *(undefined1 *)((int)param_4 + 7) = 0;
        *(undefined2 *)(param_4 + 2) = 0;
        param_4[0x380] = 0;
        param_4[0x381] = 0;
        return;
      }
    }
LAB_0c40e7d0:
    if ((*(char *)((int)param_4 + 9) == '\0') && (*(char *)((int)param_4 + 0x95e) == '\x02')) {
      uVar24 = param_4[0x25e];
      if ((uVar24 != 0 || param_4[0x25f] != 0) &&
         (uVar5 = param_4[0x25f] + (uint)(0xffffffd7 < uVar24),
         uVar13 <= uVar5 && (uint)(uVar24 + 0x28 <= uVar22) <= uVar13 - uVar5)) {
        *(undefined1 *)((int)param_4 + 9) = 1;
        city_list_create(2,0x2c75e582,0x2c764263,0x49,0x2c75e582);
      }
    }
    return;
  }
  FUN_0c406ccc(param_4,uVar13,uVar22,uVar13);
  if (1 < *(byte *)((int)param_4 + 0x95e) - 2) {
    return;
  }
  *(undefined1 *)((int)param_4 + 6) = 1;
  if (*(byte *)((int)param_4 + 0x95e) != 3) {
    if (*(char *)((int)param_4 + 7) != '\0') {
      return;
    }
    if ((char)param_4[2] == '\0') {
      uVar24 = param_4[0x25e];
      if ((uVar24 != 0 || param_4[0x25f] != 0) &&
         (uVar13 = uVar13 - param_4[0x25f],
         uVar13 == uVar22 < uVar24 && (uint)(0x6f < uVar22 - uVar24) <= uVar13 - (uVar22 < uVar24)))
      {
        city_list_create(2,0x2c75e582,0x2c7641b7,0x49,0x2c75e582);
        *(undefined1 *)((int)param_4 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(param_4 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)param_4[2] == '\0') {
    lVar52 = FUN_0c486a24(param_4[0x25a],param_4[0x25b],0xf8475800,0xd);
    lVar2 = (lVar52 - *(longlong *)(param_4 + 0x25e)) + -0x3d;
    uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
    if (uVar13 != 0 || uVar13 < (0x31 < (uint)lVar2)) goto LAB_0c40e486;
    *(undefined1 *)(param_4 + 2) = 1;
    if (param_4[8] != 0) {
      city_list_create(2,0x2c75e582,0x2c764199,0x49,0x2c75e582,(int)lVar52 * 0x3c,
                       (int)*(longlong *)(param_4 + 0x25e) * 0x3c);
      (*(code *)param_4[8])(2);
    }
  }
  else {
LAB_0c40e486:
    *(undefined1 *)(param_4 + 2) = 0;
  }
  *(undefined1 *)((int)param_4 + 7) = 0;
code_r0x0c4031c8:
  bVar40 = false;
  piVar3 = param_4 + 0xc2;
  puVar26 = (uint *)(param_4 + 0x1c);
  do {
    puVar1 = puVar26 + 2;
    if ((uint)param_4[0x11] <= puVar26[3] &&
        (uint)(*puVar1 <= (uint)param_4[0x10]) <= param_4[0x11] - puVar26[3]) {
      FUN_0c461c20(param_4[3],0);
      if (!bVar40) {
        FUN_0c461c20(param_4[3],0xc,*puVar1,puVar26[3]);
        FUN_0c461c20(param_4[3],0xd,*puVar1,puVar26[3]);
        FUN_0c461c20(param_4[3],0x12,*puVar1,puVar26[3]);
      }
      if ((char)*piVar3 != '\0') {
        FUN_0c461c20(param_4[3],10,*puVar1,puVar26[3]);
      }
      if ((char)piVar3[0x23] != '\0') {
        FUN_0c461c20(param_4[3],0xb,*puVar1,puVar26[3]);
      }
      uVar13 = *puVar1;
      uVar22 = puVar26[3];
      param_4[0x10] = uVar13;
      param_4[0x11] = uVar22;
      FUN_0c461c20(param_4[3],9,uVar13,uVar22);
      bVar40 = true;
    }
    piVar3 = (int *)((int)piVar3 + 1);
    puVar26 = puVar1;
  } while (puVar1 != (uint *)(param_4 + 0x22));
  return;
}


