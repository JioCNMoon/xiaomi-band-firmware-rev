//  @ 0xc40bda0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40bda0(float param_1,float param_2,float param_3,int *param_4,byte *param_5,uint param_6,
                 uint param_7)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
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
  int iVar10;
  undefined4 extraout_r1_13;
  uint uVar11;
  byte bVar12;
  short sVar13;
  uint uVar14;
  undefined4 uVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  undefined1 uVar21;
  char cVar22;
  ushort uVar23;
  uint uVar24;
  float *pfVar25;
  uint uVar26;
  uint *puVar27;
  float *pfVar28;
  int *piVar29;
  int iVar30;
  int iVar31;
  float *pfVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  float *pfVar36;
  uint uVar37;
  bool bVar38;
  bool bVar39;
  int iVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  longlong lVar50;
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
  
  uVar49 = CONCAT44(param_7,param_6);
  if (param_4 == (int *)0x0) {
    return;
  }
  if ((NAN(param_1)) ||
     (fVar45 = ABS(param_1), fVar45 != 3.4028235e+38 && fVar45 < 3.4028235e+38 == NAN(fVar45))) {
    uVar14 = 1;
  }
  else if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    iVar40 = (uint)(param_1 < -1000.0) << 0x1f;
    uVar14 = param_6;
    if (iVar40 < 0) {
      uVar14 = 1;
    }
    if (-1 < iVar40) {
      uVar14 = 0;
    }
  }
  else if (param_1 == 1000.0 || param_1 < 1000.0 != NAN(param_1)) {
    uVar14 = 0;
  }
  else {
    uVar14 = 1;
  }
  if ((NAN(param_2)) ||
     (fVar45 = ABS(param_2), fVar45 != 3.4028235e+38 && fVar45 < 3.4028235e+38 == NAN(fVar45))) {
    uVar24 = 1;
  }
  else if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    iVar40 = (uint)(param_2 < -1000.0) << 0x1f;
    uVar24 = param_7;
    if (iVar40 < 0) {
      uVar24 = 1;
    }
    if (-1 < iVar40) {
      uVar24 = 0;
    }
  }
  else if (param_2 == 1000.0 || param_2 < 1000.0 != NAN(param_2)) {
    uVar24 = 0;
  }
  else {
    uVar24 = 1;
  }
  if ((NAN(param_3)) ||
     (fVar45 = ABS(param_3), fVar45 != 3.4028235e+38 && fVar45 < 3.4028235e+38 == NAN(fVar45))) {
LAB_0c40bfd8:
    func_0x0c486028(param_3);
    func_0x0c486028(param_2);
    func_0x0c486028(param_1);
    func_0x0c486a24(param_6,param_7,1000000,0);
    uVar15 = 0x2c763ec1;
LAB_0c40c014:
    func_0x0c18b3e0(4,0x2c75e582,uVar15,0x45,0x2c75e582);
    return;
  }
  if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
    if (-1 < (int)((uint)(param_3 < -1000.0) << 0x1f)) goto LAB_0c40be7a;
    goto LAB_0c40bfd8;
  }
  if (param_3 != 1000.0 && param_3 < 1000.0 == NAN(param_3)) goto LAB_0c40bfd8;
LAB_0c40be7a:
  if (uVar24 != 0 || uVar14 != 0) goto LAB_0c40bfd8;
  bVar12 = *param_5;
  if (bVar12 < 0x12) {
    if (bVar12 < 0xc) {
      if (bVar12 == 0) {
        if (param_5[1] < 0x1e) {
          uVar14 = 1;
        }
        else {
          uVar14 = 2;
        }
      }
      else if (bVar12 < 6) {
        uVar14 = 2;
      }
      else if (bVar12 == 6) {
        if (param_5[1] == 0) {
          uVar14 = 2;
        }
        else {
          uVar14 = 3;
        }
      }
      else if (bVar12 == 7) {
        uVar14 = 3;
      }
      else {
        if (bVar12 != 8) goto LAB_0c40c05e;
        if (param_5[1] == 0) {
          uVar14 = 3;
        }
        else {
          uVar14 = 1;
        }
      }
    }
    else {
      uVar14 = 0;
    }
  }
  else if (bVar12 == 0x12) {
    uVar14 = (uint)param_5[1];
    if (uVar14 != 0) {
      uVar14 = 1;
    }
  }
  else {
LAB_0c40c05e:
    uVar14 = 1;
  }
  piVar4 = param_4;
  if (*(byte *)(param_4 + 0x35d) != uVar14) {
    piVar4 = (int *)func_0x0c18b3e0(4,0x2c75e582,0x2c763ef0,0x45,0x2c75e582,
                                    *(undefined4 *)(uVar14 * 4 + 0x2c768df0));
    *(char *)(param_4 + 0x35d) = (char)uVar14;
  }
  if (((char)param_4[1] != '\0') && (param_4[0x270] != 0 || param_4[0x271] != 0)) {
    uVar14 = param_4[0x273] + 0x45 + (uint)(0x269b47ff < (uint)param_4[0x272]);
    bVar39 = param_6 <= param_4[0x272] + 0xd964b800U;
    piVar4 = (int *)((uVar14 - param_7) - (uint)!bVar39);
    if (uVar14 <= param_7 && (uint)bVar39 <= uVar14 - param_7) {
      piVar4 = (int *)FUN_0c406c80(param_4);
    }
  }
  bVar39 = param_4[0xc] == 0;
  bVar38 = param_4[0xd] == 0;
  if (bVar39 && bVar38) {
    param_4[0xc] = param_6;
    param_4[0xd] = param_7;
  }
  if (bVar39 && bVar38) {
    param_4[600] = param_6;
  }
  if (bVar39 && bVar38) {
    param_4[0x259] = param_7;
  }
  iVar40 = func_0x0c487eb0(param_2 * param_2 + param_1 * param_1 + param_3 * param_3,piVar4);
  fVar45 = (float)func_0x0c3f0ad4(param_4[0x35e]);
  fVar45 = (float)func_0x0c3f0954((uint)(fVar45 == 0.0) * iVar40 +
                                  (uint)(fVar45 != 0.0) * (int)fVar45,param_4[0x35f]);
  if ((NAN(fVar45)) ||
     (fVar46 = ABS(fVar45), fVar46 != 3.4028235e+38 && fVar46 < 3.4028235e+38 == NAN(fVar46))) {
    func_0x0c3f0ab0(param_4[0x35e]);
    func_0x0c3f0940(param_4[0x35f]);
    func_0x0c486028(param_3);
    func_0x0c486028(param_2);
    func_0x0c486028(param_1);
    func_0x0c486a24(param_6,param_7,1000000,0);
    uVar15 = 0x2c763f01;
    goto LAB_0c40c014;
  }
  if ((char)param_4[1] != '\0') {
    fVar46 = (float)FUN_0c402dd8(iVar40,param_4[899] + 0x298,0x15,0x2c768e20,0x2c769cc8,
                                 param_4[899] + 0x2ec);
    *(float *)(param_4[899] + 8) = *(float *)(param_4[899] + 8) + fVar46;
    fVar47 = *(float *)param_4[899];
    if (fVar46 != fVar47 && fVar46 < fVar47 == (NAN(fVar46) || NAN(fVar47))) {
      *(float *)param_4[899] = fVar46;
    }
    if ((int)((uint)(fVar46 < *(float *)(param_4[899] + 4)) << 0x1f) < 0) {
      *(float *)(param_4[899] + 4) = fVar46;
    }
    fVar46 = (float)FUN_0c402dd8(fVar45,param_4[899] + 0x2f0,0x15,0x2c768e20,0x2c769cc8,
                                 param_4[899] + 0x344);
    *(float *)(param_4[899] + 0x14) = *(float *)(param_4[899] + 0x14) + fVar46;
    fVar47 = *(float *)(param_4[899] + 0xc);
    if (fVar46 != fVar47 && fVar46 < fVar47 == (NAN(fVar46) || NAN(fVar47))) {
      *(float *)(param_4[899] + 0xc) = fVar46;
    }
    if ((int)((uint)(fVar46 < *(float *)(param_4[899] + 0x10)) << 0x1f) < 0) {
      *(float *)(param_4[899] + 0x10) = fVar46;
    }
  }
  if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
    fVar45 = -fVar45;
  }
  param_4[0x13] = (int)((float)param_4[0x13] + fVar45);
  param_4[0x14] = (int)((float)param_4[0x14] + param_1);
  param_4[0x15] = (int)((float)param_4[0x15] + param_2);
  param_4[0x16] = (int)((float)param_4[0x16] + param_3);
  *(char *)(param_4 + 0x12) = (char)param_4[0x12] + '\x01';
  if (*(char *)((int)param_4 + 0x95e) != '\x01') {
    FUN_0c403eb4(param_1,param_2,param_3,param_4);
    FUN_0c403eb4(param_1,param_2,param_3,param_4);
  }
  fVar45 = (float)FUN_0c402d8c(param_1,param_4 + 0x336);
  fVar45 = fVar45 * 1.747694;
  if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
    fVar45 = -fVar45;
  }
  pfVar5 = (float *)(param_4 + 0x34e);
  *pfVar5 = *pfVar5 + fVar45 / 2.5;
  fVar45 = (float)FUN_0c402d8c(param_2,param_4 + 0x33e);
  fVar45 = fVar45 * 1.747694;
  if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
    fVar45 = -fVar45;
  }
  pfVar32 = (float *)(param_4 + 0x34f);
  *pfVar32 = *pfVar32 + fVar45 / 2.5;
  fVar45 = (float)FUN_0c402d8c(param_3,param_4 + 0x346);
  fVar45 = fVar45 * 1.747694;
  if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
    fVar45 = -fVar45;
  }
  pfVar36 = (float *)(param_4 + 0x350);
  *pfVar36 = *pfVar36 + fVar45 / 2.5;
  if (*(byte *)(param_4 + 0x12) < 0x19) {
    return;
  }
  pfVar28 = (float *)param_4[899];
  *param_4 = *param_4 + 1;
  fVar46 = *pfVar28;
  fVar45 = pfVar28[1];
  if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) {
    fVar46 = -fVar46;
  }
  if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
    fVar45 = -fVar45;
  }
  if (-1 < (int)((uint)(fVar46 < fVar45) << 0x1f)) {
    fVar45 = fVar46;
  }
  fVar44 = (float)*(byte *)(param_4 + 0x12);
  fVar47 = pfVar28[3];
  fVar45 = fVar45 - pfVar28[2] / fVar44;
  fVar46 = pfVar28[4];
  if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
    fVar47 = -fVar47;
  }
  if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) {
    fVar46 = -fVar46;
  }
  if (-1 < (int)((uint)(fVar47 < fVar46) << 0x1f)) {
    fVar46 = fVar47;
  }
  if (fVar45 == 0.15 || fVar45 < 0.15 != NAN(fVar45)) {
    bVar39 = false;
  }
  else {
    fVar46 = fVar46 - pfVar28[5] / fVar44;
    bVar39 = fVar46 != 0.08 && fVar46 < 0.08 == NAN(fVar46);
  }
  *(bool *)((int)pfVar28 + *(ushort *)(pfVar28 + 0x9c) + 0x18) = bVar39;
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
  *(undefined2 *)((int)pfVar28 + 0x272) = 0;
  *(undefined2 *)(pfVar28 + 0x9d) = 0;
  pfVar25 = pfVar28 + 6;
  do {
    iVar40 = (int)*(char *)pfVar25;
    pfVar25 = (float *)((int)pfVar25 + 1);
    uVar14 = *(char *)pfVar25 + iVar40;
    bVar39 = uVar14 == 1;
    if (bVar39) {
      uVar14 = (uint)*(ushort *)((int)pfVar28 + 0x272);
    }
    sVar13 = (short)uVar14;
    if (bVar39) {
      sVar13 = sVar13 + 1;
    }
    if (bVar39) {
      *(short *)((int)pfVar28 + 0x272) = sVar13;
    }
    if (iVar40 == 1) {
      sVar13 = *(short *)(pfVar28 + 0x9d) + 1;
    }
    if (iVar40 == 1) {
      *(short *)(pfVar28 + 0x9d) = sVar13;
    }
  } while ((float *)((int)pfVar28 + 0x26f) != pfVar25);
  if (*param_4 % 0x3c == 0) {
    func_0x0c434b28((int)pfVar28 + 0x276,pfVar28 + 0x9e,0x12);
    sVar13 = *(short *)((int)pfVar28 + 0x272);
    if (sVar13 == 0) {
      sVar13 = *(short *)((int)pfVar28 + 0x286);
    }
    *(short *)(pfVar28 + 0xa2) = sVar13;
    if ((*param_4 % 0x3c == 0) && ((char)param_4[1] != '\0')) {
      fVar46 = 300.0;
      fVar45 = *pfVar32;
      if (-1 < (int)((uint)(*pfVar32 < 300.0) << 0x1f)) {
        fVar45 = fVar46;
      }
      *pfVar32 = fVar45;
      func_0x0c3f4368(param_4[0x352]);
      fVar47 = (float)FUN_0c403f14(param_4[0x352]);
      fVar45 = (float)param_4[0x355];
      bVar39 = fVar47 < fVar45 == (NAN(fVar47) || NAN(fVar45));
      param_4[0x355] =
           (uint)(fVar47 != fVar45 && bVar39) * (int)fVar47 +
           (uint)(fVar47 == fVar45 || !bVar39) * (int)fVar45;
      *pfVar32 = 0.0;
      fVar45 = *pfVar5;
      if (-1 < (int)((uint)(*pfVar5 < 300.0) << 0x1f)) {
        fVar45 = fVar46;
      }
      *pfVar5 = fVar45;
      func_0x0c3f4368(param_4[0x351]);
      fVar44 = (float)FUN_0c403f14(param_4[0x351]);
      fVar45 = (float)param_4[0x354];
      bVar39 = fVar44 < fVar45 == (NAN(fVar44) || NAN(fVar45));
      param_4[0x354] =
           (uint)(fVar44 != fVar45 && bVar39) * (int)fVar44 +
           (uint)(fVar44 == fVar45 || !bVar39) * (int)fVar45;
      *pfVar5 = 0.0;
      fVar45 = *pfVar36;
      if (-1 < (int)((uint)(*pfVar36 < 300.0) << 0x1f)) {
        fVar45 = fVar46;
      }
      *pfVar36 = fVar45;
      func_0x0c3f4368(param_4[0x353]);
      fVar45 = (float)FUN_0c403f14(param_4[0x353]);
      fVar46 = (float)param_4[0x356];
      bVar39 = fVar45 < fVar46 == (NAN(fVar45) || NAN(fVar46));
      param_4[0x356] =
           (uint)(fVar45 != fVar46 && bVar39) * (int)fVar45 +
           (uint)(fVar45 == fVar46 || !bVar39) * (int)fVar46;
      *pfVar36 = 0.0;
      fVar46 = (float)param_4[0x357];
      fVar45 = fVar47 + 0.0 + fVar44 + fVar45;
      bVar39 = fVar45 < fVar46 == (NAN(fVar45) || NAN(fVar46));
      param_4[0x357] =
           (uint)(fVar45 != fVar46 && bVar39) * (int)fVar45 +
           (uint)(fVar45 == fVar46 || !bVar39) * (int)fVar46;
      param_4[0x358] = (int)fVar45;
    }
  }
  func_0x0c3f4368((float)param_4[0x14] / 25.0,param_4[0x17]);
  func_0x0c3f4368((float)param_4[0x15] / 25.0,param_4[0x18]);
  func_0x0c3f4368((float)param_4[0x16] / 25.0,param_4[0x19]);
  fVar45 = (float)param_4[0x13];
  if (fVar45 == 2.0 || fVar45 < 2.0 != NAN(fVar45)) {
    if (fVar45 == 1.02 || fVar45 < 1.02 != NAN(fVar45)) {
      uVar15 = 2;
    }
    else {
      uVar15 = 1;
    }
  }
  else {
    uVar15 = 0;
  }
  uVar14 = FUN_0c403aac(param_4,uVar15);
  iVar40 = 0;
  *(undefined1 *)((int)param_4 + 0xa6b) = 0;
  fVar45 = (float)param_4[0x13];
  func_0x0c3f4368((float)uVar14,param_4[0x1a]);
  uVar24 = param_4[0x269];
  if (uVar14 == *(byte *)((int)param_4 + 0x9a1)) {
    param_4[0x269] = uVar24 + 1;
    if (*(char *)((int)param_4 + 0xa6b) == '\0') {
      uVar48 = func_0x0c486028(fVar45);
      uVar48 = func_0x0c485d6c(param_4[0x29c],param_4[0x29d],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      fVar46 = fVar45 * fVar45;
      *(undefined8 *)(param_4 + 0x29c) = uVar48;
      uVar48 = func_0x0c486028(fVar46);
      uVar48 = func_0x0c485d6c(param_4[0x29e],param_4[0x29f],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      *(undefined8 *)(param_4 + 0x29e) = uVar48;
      uVar15 = func_0x0c3f44bc(param_4[0x17],2);
      uVar48 = func_0x0c486028(uVar15);
      uVar7 = (undefined4)((ulonglong)uVar48 >> 0x20);
      uVar15 = (undefined4)uVar48;
      uVar41 = func_0x0c3f44bc(param_4[0x18],2);
      uVar48 = func_0x0c486028(uVar41);
      uVar8 = (undefined4)((ulonglong)uVar48 >> 0x20);
      uVar41 = (undefined4)uVar48;
      uVar42 = func_0x0c3f44bc(param_4[0x19],2);
      uVar48 = func_0x0c486028(uVar42);
      uVar9 = (undefined4)((ulonglong)uVar48 >> 0x20);
      uVar42 = (undefined4)uVar48;
      uVar48 = func_0x0c485d6c(param_4[0x2a0],param_4[0x2a1],uVar15,uVar7);
      *(undefined8 *)(param_4 + 0x2a0) = uVar48;
      uVar48 = func_0x0c485d6c(param_4[0x2a2],param_4[0x2a3],uVar41,uVar8);
      *(undefined8 *)(param_4 + 0x2a2) = uVar48;
      uVar48 = func_0x0c485d6c(param_4[0x2a4],param_4[0x2a5],uVar42,uVar9);
      *(undefined8 *)(param_4 + 0x2a4) = uVar48;
      uVar48 = func_0x0c4860d8(uVar15,uVar7,uVar15,uVar7);
      uVar48 = func_0x0c485d6c(param_4[0x2a6],param_4[0x2a7],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      *(undefined8 *)(param_4 + 0x2a6) = uVar48;
      uVar48 = func_0x0c4860d8(uVar41,uVar8,uVar41,uVar8);
      uVar48 = func_0x0c485d6c(param_4[0x2a8],param_4[0x2a9],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      *(undefined8 *)(param_4 + 0x2a8) = uVar48;
      uVar48 = func_0x0c4860d8(uVar42,uVar9,uVar42);
      uVar48 = func_0x0c485d6c(param_4[0x2aa],param_4[0x2ab],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      *(undefined8 *)(param_4 + 0x2aa) = uVar48;
      if ((*(char *)((int)param_4 + 0x9a1) == '\x02') && (uVar24 = param_4[0x269], 4 < uVar24)) {
        uVar26 = (uVar24 - 3) - (uint)*(ushort *)(param_4 + 0x2b7);
        pfVar5 = (float *)(param_4 + 700);
        fVar47 = *pfVar5 / (float)(longlong)(int)uVar26;
        if (uVar24 < 0xb) {
          fVar47 = fVar45 - fVar47;
          if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
            uVar26 = (uint)(fVar47 != -0.3 && fVar47 < -0.3 == NAN(fVar47));
          }
          else {
            iVar40 = (uint)(fVar47 < 0.3) << 0x1f;
            if (iVar40 < 0) {
              uVar26 = 1;
            }
            if (-1 < iVar40) {
              uVar26 = 0;
            }
          }
          if (uVar26 != 0) {
            *pfVar5 = fVar45 + *pfVar5;
            param_4[0x2bd] = (int)((float)param_4[0x2bd] + fVar46);
          }
        }
        else {
          pfVar32 = (float *)(param_4 + 0x2bd);
          fVar44 = *pfVar32 / (float)(longlong)(int)uVar26 + -fVar47 * fVar47;
          if (fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44)) {
            fVar44 = -fVar44;
          }
          fVar44 = (float)func_0x0c487eb0(fVar44);
          fVar47 = fVar47 + fVar44 * 4.0;
          if ((fVar45 == fVar47 || fVar45 < fVar47 != (NAN(fVar45) || NAN(fVar47))) ||
             (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47))) {
            *pfVar5 = *pfVar5 + fVar45;
            *pfVar32 = *pfVar32 + fVar46;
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
      if ((uVar24 < 4) || (*(byte *)((int)param_4 + 0x9a1) != 2)) {
        iVar40 = 0;
        iStack_a0 = 0;
      }
      else {
        uVar48 = func_0x0c486004(uVar24 - 1);
        uVar41 = (undefined4)((ulonglong)uVar48 >> 0x20);
        uVar15 = (undefined4)uVar48;
        func_0x0c48632c(param_4[0x29c],param_4[0x29d],uVar15,uVar41);
        fVar45 = (float)func_0x0c4866c8();
        func_0x0c48632c(param_4[0x29e],param_4[0x29f],uVar15,uVar41);
        fVar46 = (float)func_0x0c4866c8();
        fVar45 = (float)func_0x0c487eb0(fVar46 + -fVar45 * fVar45);
        iStack_a0 = (int)(fVar45 * 100.0);
        iVar40 = 0;
        piVar4 = param_4 + 0x2a0;
        pfVar5 = &fStack_4c;
        do {
          piVar29 = piVar4 + 2;
          func_0x0c48632c(*piVar4,piVar4[1],uVar15,uVar41);
          fVar45 = (float)func_0x0c4866c8();
          func_0x0c48632c(piVar4[6],piVar4[7],uVar15,uVar41);
          fVar46 = (float)func_0x0c4866c8();
          fVar46 = (float)func_0x0c487eb0(fVar46 + -fVar45 * fVar45);
          iVar40 = iVar40 + (int)(fVar46 * 1000.0);
          if (10 < (uint)param_4[0x269]) {
            *pfVar5 = (float)(int)(fVar45 * 100.0);
          }
          piVar4 = piVar29;
          pfVar5 = pfVar5 + 1;
        } while (param_4 + 0x2a6 != piVar29);
        bVar12 = *(byte *)((int)param_4 + 0x30b);
        uVar24 = (uint)bVar12;
        if (uVar24 < 0x75) {
          iVar10 = *param_4;
          iVar35 = 0xfff;
          if (iVar40 < 0x1000) {
            iVar35 = iVar40;
          }
          iVar30 = iStack_a0;
          if (0xfe < iStack_a0) {
            iVar30 = 0xff;
          }
          *(char *)((int)param_4 + uVar24 + 0x30c) = (char)(iVar10 % 600);
          *(char *)((int)param_4 + uVar24 + 0x30e) = (char)iVar35;
          *(byte *)((int)param_4 + uVar24 + 0x30f) =
               (byte)((uint)(iVar35 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar10 % 600 << 0x10) >> 0x18) << 4);
          *(char *)((int)param_4 + uVar24 + 0x30d) = (char)iVar30;
          *(byte *)((int)param_4 + 0x30b) = bVar12 + 4;
        }
      }
      if (uVar14 < 2) {
        if (*(ushort *)(param_4 + 0x2b7) != 0) {
          uVar24 = param_4[0x2ba];
          if (uVar24 != 0 || param_4[699] != 0) {
            uVar26 = uVar24 + 0x540be400;
            uVar24 = param_4[699] + 2 + (uint)(0xabf41bff < uVar24);
            bVar39 = (uint)(uVar26 <= param_6) <= param_7 - uVar24;
            if (param_7 <= uVar24 && bVar39) {
              uVar26 = *(ushort *)(param_4 + 0x2b7) - 1;
            }
            if (param_7 <= uVar24 && bVar39) {
              *(short *)(param_4 + 0x2b7) = (short)uVar26;
            }
          }
        }
        sVar13 = (short)param_4[0x2b7];
        if (sVar13 != 0) {
          uVar24 = param_4[0x2b8];
          if (uVar24 != 0 || param_4[0x2b9] != 0) {
            uVar26 = param_4[0x2b9] + 2 + (uint)(0xabf41bff < uVar24);
            bVar39 = (uint)(uVar24 + 0x540be400 <= param_6) <= param_7 - uVar26;
            if (param_7 <= uVar26 && bVar39) {
              sVar13 = sVar13 + -1;
            }
            if (param_7 <= uVar26 && bVar39) {
              *(short *)(param_4 + 0x2b7) = sVar13;
            }
          }
        }
        if (*(ushort *)(param_4 + 0x2b7) == 0) {
          iVar35 = 0;
        }
        else {
          iVar35 = (int)(((float)*(ushort *)(param_4 + 0x2b7) * 100.0 * 60.0) /
                        (float)(uint)param_4[0x269]);
        }
        if ((fStack_4c != 0.0 || iStack_48 != 0) || fStack_44 != 0.0) {
          iVar10 = 0;
          uStack_64._0_3_ = (uint3)uRam2c765127;
          uStack_58 = 0.0;
          fStack_54 = (float)((uint)fStack_54 & 0xffff0000);
          pfVar5 = &fStack_4c;
          psVar16 = (short *)&uStack_58;
          do {
            fVar46 = *pfVar5;
            fVar45 = fVar46;
            if ((int)fVar46 < -0x4000) {
              fVar45 = -NAN;
            }
            if (0x3ffe < (int)fVar45) {
              fVar45 = 2.29575e-41;
            }
            sVar13 = SUB42(fVar45,0);
            if ((int)fVar46 < 0) {
              sVar13 = -sVar13;
              *(undefined1 *)((int)&uStack_64 + iVar10) = 1;
            }
            iVar10 = iVar10 + 1;
            if ((int)fVar46 < 0) {
              *psVar16 = sVar13;
            }
            else {
              *psVar16 = sVar13;
            }
            pfVar5 = pfVar5 + 1;
            psVar16 = psVar16 + 1;
          } while (iVar10 != 3);
          bVar12 = *(byte *)((int)param_4 + 0x397);
          uVar24 = (uint)bVar12;
          if (uVar24 < 0xe9) {
            iVar30 = *param_4;
            iVar10 = 0x1ff;
            if (iVar35 < 0x200) {
              iVar10 = iVar35;
            }
            *(char *)((int)param_4 + uVar24 + 0x398) = (char)(iVar30 % 600);
            *(char *)((int)param_4 + uVar24 + 0x399) = SUB41(uStack_58,0);
            *(char *)((int)param_4 + uVar24 + 0x39c) = (char)iVar10;
            *(byte *)((int)param_4 + uVar24 + 0x39d) =
                 (byte)(iVar30 % 600 >> 2) & 0xc0 |
                 (byte)((uint)((int)(short)uStack_58 << 0x12) >> 0x1a);
            *(char *)((int)param_4 + uVar24 + 0x39b) = SUB41(fStack_54,0);
            *(char *)((int)param_4 + uVar24 + 0x39a) = (char)((uint)uStack_58 >> 0x10);
            *(byte *)((int)param_4 + uVar24 + 0x39e) =
                 (char)uStack_64 * -0x80 + uStack_64._1_1_ * '@' +
                 (byte)((uint)((int)uStack_58._2_2_ << 0x12) >> 0x1a);
            *(byte *)((int)param_4 + uVar24 + 0x39f) =
                 ((byte)((uint)((int)fStack_54._0_2_ << 0x12) >> 0x1a) | (byte)(iVar10 >> 2) & 0x40)
                 + uStack_64._2_1_ * -0x80;
            *(byte *)((int)param_4 + 0x397) = bVar12 + 8;
          }
        }
        *(undefined2 *)(param_4 + 0x2b7) = 0;
        func_0x0c4349c0(param_4 + 700,0,8);
        func_0x0c4349c0(param_4 + 0x2b8,0,0x10);
      }
      else {
        iVar35 = 0;
      }
    }
    else {
      iVar35 = 0;
      iStack_a0 = 0;
    }
    uVar24 = param_4[0x269];
    if ((0x14 < uVar24) && (0 < iStack_a0)) {
      fVar45 = 0.6;
      if (uVar24 < 600) {
        fVar45 = 1.0;
      }
      iVar10 = (int)((600.0 - (float)uVar24) / 100.0 + (float)(longlong)(iStack_a0 + -10) +
                    ((float)(longlong)(iVar40 + -0x78) * fVar45) / 10.0);
      if (iVar10 < 5) {
        *(short *)(param_4 + 0x2b2) = (short)param_4[0x2b2] + 1;
        if (param_4[0x2ae] == 0 && param_4[0x2af] == 0) {
          fVar45 = (float)func_0x0c4868f8(param_6,param_7);
          uVar48 = func_0x0c486ad4(fVar45 + -(float)uVar24 * 1e+09);
          *(undefined8 *)(param_4 + 0x2ae) = uVar48;
        }
      }
      else {
        *(undefined2 *)(param_4 + 0x2b2) = 0;
        param_4[0x2ae] = 0;
        param_4[0x2af] = 0;
        if (9 < iVar10) {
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
    fVar46 = fStack_44;
    iVar10 = iStack_48;
    fVar45 = fStack_4c;
    if (((fStack_4c != 0.0 || iStack_48 != 0) || fStack_44 != 0.0) &&
       (*(char *)((int)param_4 + 0x95e) != '\x01')) {
      bVar39 = false;
      pfStack_98 = (float *)0x0;
      iVar31 = (int)(short)((short)*(undefined4 *)(param_4[0x1c] + 4) + -1);
      for (iVar30 = iVar31; -1 < iVar30; iVar30 = (int)(short)((short)iVar30 + -1)) {
        fVar47 = (float)func_0x0c3f44bc(param_4[0x1b]);
        pfStack_98 = (float *)((int)pfStack_98 + (int)fVar47);
        if (bVar39) {
LAB_0c40d030:
          bVar39 = true;
        }
        else {
          fVar44 = (float)func_0x0c3f44bc(param_4[0x1c]);
          pbStack_94._0_1_ = (char)(int)fVar44;
          if (((char)pbStack_94 == '\x02') && (10 < (int)fVar47)) {
            fVar47 = (float)func_0x0c3f44bc(param_4[0x2b3]);
            fVar44 = (float)func_0x0c3f44bc(param_4[0x2b4],iVar31);
            fVar43 = (float)func_0x0c3f44bc(param_4[0x2b5],iVar31);
            iVar17 = (int)fVar47 - (int)fVar45;
            iVar18 = (int)fVar44 - iVar10;
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            if (iVar18 < 0) {
              iVar18 = -iVar18;
            }
            iVar19 = (int)fVar43 - (int)fVar46;
            if (iVar19 < 0) {
              iVar19 = -iVar19;
            }
            uVar26 = iVar17 + iVar18 + iVar19;
            uVar24 = uVar26;
            if (200 < (int)uVar26) {
              uVar24 = (uint)*(ushort *)((int)param_4 + 0xd82);
            }
            sVar13 = (short)uVar24;
            if (200 < (int)uVar26) {
              sVar13 = sVar13 + 1;
            }
            if (200 < (int)uVar26) {
              *(short *)((int)param_4 + 0xd82) = sVar13;
            }
            goto LAB_0c40d030;
          }
        }
        iVar31 = iVar31 + -1;
      }
      if ((bVar39) || (0x77 < (int)pfStack_98)) {
        if (0xb4 < (uint)param_4[0x269]) goto LAB_0c40d002;
      }
      else if (0xb4 < (uint)param_4[0x269]) {
        if ((param_4[0x361] != 0) || ((short)param_4[0x362] != 0)) {
          iVar17 = (int)(short)param_4[0x362] - (int)fVar46;
          iVar30 = (int)(short)param_4[0x361] - (int)fVar45;
          iVar31 = *(short *)((int)param_4 + 0xd86) - iVar10;
          if (iVar30 < 0) {
            iVar30 = -iVar30;
          }
          if (iVar31 < 0) {
            iVar31 = -iVar31;
          }
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          if (400 < iVar30 + iVar31 + iVar17) {
            *(short *)((int)param_4 + 0xd82) = *(short *)((int)param_4 + 0xd82) + 2;
          }
        }
LAB_0c40d002:
        *(short *)((int)param_4 + 0xd86) = (short)iVar10;
        *(short *)(param_4 + 0x361) = SUB42(fVar45,0);
        *(short *)(param_4 + 0x362) = SUB42(fVar46,0);
      }
    }
    func_0x0c3f4368((float)*(byte *)((int)param_4 + 0x9a1),param_4[0x1c]);
    func_0x0c3f4368((float)(uint)param_4[0x269],param_4[0x1b]);
    func_0x0c3f4368((float)(longlong)iStack_a0,param_4[0x2ac]);
    func_0x0c3f4368((float)(longlong)iVar40,param_4[0x2ad]);
    func_0x0c3f4368((float)(longlong)(int)fVar45,param_4[0x2b3]);
    func_0x0c3f4368((float)(longlong)iVar10,param_4[0x2b4]);
    func_0x0c3f4368((float)(longlong)(int)fVar46,param_4[0x2b5]);
    func_0x0c3f4368((float)(longlong)iVar35,param_4[0x2b6]);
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
    func_0x0c447660(param_4[0x1c]);
    func_0x0c447660(param_4[0x1b]);
    func_0x0c447660(param_4[0x2ac]);
    func_0x0c447660(param_4[0x2ad]);
    func_0x0c447660(param_4[0x2b6]);
    func_0x0c447660(param_4[0x2b3]);
    func_0x0c447660(param_4[0x2b4]);
    func_0x0c447660(param_4[0x2b5]);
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
    *(char *)((int)param_4 + uVar14 + 0x938) = *(char *)((int)param_4 + uVar14 + 0x938) + '\x01';
    *(char *)((int)param_4 + uVar14 + 0x93b) = *(char *)((int)param_4 + uVar14 + 0x93b) + '\x01';
    *(char *)((int)param_4 + uVar14 + 0x93e) = *(char *)((int)param_4 + uVar14 + 0x93e) + '\x01';
    pfStack_a4._0_2_ = (short)uVar14;
    *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x942) =
         *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x942) + 1;
    *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x948) =
         *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x948) + 1;
    *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x94e) =
         *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x94e) + 1;
    *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x954) =
         *(short *)((int)param_4 + (short)pfStack_a4 * 2 + 0x954) + 1;
    func_0x0c474dc0(param_4 + 0x122,(int)param_4 + 0x489,0x4af);
    *(char *)((int)param_4 + 0x937) = (char)uVar14;
  }
  uVar24 = param_4[0x25e];
  if (uVar24 == 0 && param_4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)param_4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar21 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar26 = (uint)((ulonglong)uVar24 * 0xf8475800);
    iVar40 = (int)((ulonglong)uVar24 * 0xf8475800 >> 0x20) +
             param_4[0x25f] * -0x7b8a800 + uVar24 * 0xd;
    uVar24 = iVar40 + (0xe7a3afff < uVar26) + 0x1a3;
    if (uVar24 <= param_7 && (uint)(param_6 <= uVar26 + 0x185c5000) <= uVar24 - param_7)
    goto LAB_0c40d204;
    if (*(char *)((int)param_4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)param_4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)param_4 + 0xaca)) ||
        (uVar24 = iVar40 + 0xa7 + (uint)(0x5ca7dfff < uVar26),
        uVar24 <= param_7 && (uint)(param_6 <= uVar26 + 0xa3582000) <= uVar24 - param_7)) ||
       (((*(char *)((int)param_4 + 0x9a1) != '\x02' || ((uint)param_4[0x269] < 0x78)) &&
        (fVar45 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x946) * 1000) / 300.0,
        ((uint)(0.0 < fVar45) * (int)fVar45 & 0xffff) < 0x353)))) goto LAB_0c40c8c6;
    uVar21 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)param_4 + 0x9d2) = uVar21;
  }
LAB_0c40c8c6:
  bVar39 = uVar14 == 2;
  *(char *)((int)param_4 + 0x9a1) = (char)uVar14;
  uVar24 = uVar14;
  if (bVar39) {
    uVar24 = (uint)*(ushort *)((int)param_4 + 0x95a);
  }
  sVar13 = (short)uVar24;
  if (bVar39) {
    sVar13 = sVar13 + 1;
  }
  if (bVar39) {
    *(short *)((int)param_4 + 0x95a) = sVar13;
  }
  *(short *)(param_4 + 599) = (short)param_4[599] + 1;
  uVar26 = param_4[0x278];
  uVar24 = (param_7 - param_4[0x279]) - (uint)(param_6 < uVar26);
  if (uVar24 < 0x118 && (uint)(0x6592dfff < param_6 - uVar26) <= uVar24 - 0x117) {
    *(undefined1 *)(param_4 + 0x27a) = 1;
  }
  if ((uVar14 == 0) &&
     ((uVar26 == 0 && param_4[0x279] == 0 ||
      (uVar24 < 0x8b || 0x8b - uVar24 < (uint)(param_6 - uVar26 < 0xb2c97000))))) {
    param_4[0x278] = param_6;
    param_4[0x279] = param_7;
  }
  uVar14 = param_4[600];
  iVar35 = param_4[0x259];
  uVar48 = func_0x0c486a24(param_6 - uVar14,(param_7 - iVar35) - (uint)(param_6 < uVar14),1000000000
                           ,0);
  uVar15 = (undefined4)((ulonglong)uVar48 >> 0x20);
  iVar40 = (int)uVar48;
  if (iVar40 < 0) {
    uVar15 = func_0x0c486a24(uVar14,iVar35,1000000000,0);
    uVar41 = func_0x0c486a24(param_6,param_7,1000000000,0);
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45,0x2c75e582,uVar41,uVar15);
    uVar15 = extraout_r1;
  }
  tdcVpqgU(param_4,uVar15,param_6,param_7);
  if ((char)param_4[1] == '\0') goto LAB_0c40d598;
  uVar14 = extraout_r1_00;
  if ((char)param_4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)param_4 + 0x946)) || (0x1df < *(ushort *)(param_4 + 0x253))) {
      uVar14 = 0xd964b800;
      uVar24 = param_4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)param_4[0x366]);
      bVar39 = param_6 <= param_4[0x366] + 0xd964b800U;
      if (uVar24 <= param_7 && (uint)bVar39 <= uVar24 - param_7) {
        param_4[0x364] = param_6;
        param_4[0x365] = param_7;
        *(undefined1 *)(param_4 + 0x368) = 1;
        if ((code *)param_4[0x369] != (code *)0x0) {
          (*(code *)param_4[0x369])(1,0xd964b800,(uVar24 - param_7) - (uint)!bVar39);
          uVar15 = func_0x0c486a24(param_6,param_7,1000000000,0);
          func_0x0c18b3e0(2,0x2c75e582,0x2c763f51,0x49,0x2c75e582,uVar15);
          uVar14 = extraout_r1_01;
        }
        if ((*(char *)((int)param_4 + 6) != '\0') && (*(char *)((int)param_4 + 7) == '\0')) {
          uVar15 = 1;
LAB_0c40ca06:
          func_0x0c461c20(param_4[3],0xe,param_6,param_7,uVar15,0);
          uVar14 = extraout_r1_02;
        }
      }
    }
  }
  else if (((char)param_4[0x368] == '\x01') && (0x29 < *(byte *)((int)param_4 + 0x93b))) {
    uVar14 = 0xa817c800;
    uVar24 = param_4[0x365] + 4 + (uint)(0x57e837ff < (uint)param_4[0x364]);
    bVar39 = param_6 <= param_4[0x364] + 0xa817c800U;
    if (uVar24 <= param_7 && (uint)bVar39 <= uVar24 - param_7) {
      param_4[0x366] = param_6;
      param_4[0x367] = param_7;
      *(undefined1 *)(param_4 + 0x368) = 3;
      if ((code *)param_4[0x369] != (code *)0x0) {
        (*(code *)param_4[0x369])(3,0xa817c800,(uVar24 - param_7) - (uint)!bVar39);
        uVar15 = func_0x0c486a24(param_6,param_7,1000000000,0);
        func_0x0c18b3e0(2,0x2c75e582,0x2c763f60,0x49,0x2c75e582,uVar15);
        uVar14 = extraout_r1_04;
      }
      if ((*(char *)((int)param_4 + 6) != '\0') && (*(char *)((int)param_4 + 7) == '\0')) {
        uVar15 = 3;
        goto LAB_0c40ca06;
      }
    }
  }
  if ((*(char *)((int)param_4 + 0x95e) != '\x01') && ((char)param_4[0x370] == '\x01')) {
    if (((char)param_4[0x37c] == '\0') &&
       ((((char)param_4[0x36a] == '\x02' &&
         (uVar14 = param_4[0x379] + (uint)(0x9a6d1fff < (uint)param_4[0x378]) + 0x117,
         uVar14 <= param_7 && (uint)(param_6 <= param_4[0x378] + 0x6592e000U) <= uVar14 - param_7))
        && ((char)param_4[0x373] == '\0')))) {
      if (*(char *)((int)param_4 + 0xdf1) == '\0') {
        uVar15 = func_0x0c486a24(param_6,param_7,1000000000,0);
        func_0x0c18b3e0(4,0x2c75e582,0x2c763f6f,0x45,0x2c75e582,uVar15);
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
      uVar14 = (uint)*(byte *)((int)param_4 + 0xdc2);
      if (((char)param_4[0x36a] == '\x02') && (*(char *)((int)param_4 + 0xdf1) == '\0')) {
        uVar24 = param_4[0x374];
        iVar35 = param_4[0x375];
        if (uVar14 != 5) {
          if (uVar24 != 0 || iVar35 != 0) {
            uVar14 = 0xf8475800;
            uVar26 = iVar35 + 0xd + (uint)(0x7b8a7ff < uVar24);
            bVar39 = uVar24 + 0xf8475800 <= param_6;
            iVar35 = (param_7 - uVar26) - (uint)!bVar39;
            if (param_7 <= uVar26 && (uint)bVar39 <= param_7 - uVar26) goto LAB_0c40cad4;
          }
          (*(code *)param_4[0x372])(5,param_4[0x376],iVar35);
          *(undefined1 *)((int)param_4 + 0xdc2) = 5;
          param_4[0x374] = param_6;
          param_4[0x375] = param_7;
          uVar15 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar14 = 0xf8475800;
        uVar26 = iVar35 + 0xd + (uint)(0x7b8a7ff < uVar24);
        bVar39 = uVar24 + 0xf8475800 <= param_6;
        if (uVar26 < param_7 || param_7 - uVar26 < (uint)bVar39) {
          (*(code *)param_4[0x372])(6,param_4[0x376],(param_7 - uVar26) - (uint)!bVar39);
          *(undefined1 *)((int)param_4 + 0xdc2) = 6;
          uVar15 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (uVar14 == 5) {
        uVar14 = 0xf8475800;
        uVar24 = param_4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)param_4[0x374]);
        bVar39 = param_4[0x374] + 0xf8475800U <= param_6;
        if (uVar24 < param_7 || param_7 - uVar24 < (uint)bVar39) {
          (*(code *)param_4[0x372])(6,param_4[0x376],(param_7 - uVar24) - (uint)!bVar39);
          *(undefined1 *)((int)param_4 + 0xdc2) = 6;
          uVar15 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar14 = 0xf08eb000;
      uVar24 = param_4[0x259] + 0x1b + (uint)(0xf714fff < (uint)param_4[600]);
      bVar39 = param_4[600] + 0xf08eb000U <= param_6;
      if (uVar24 < param_7 || param_7 - uVar24 < (uint)bVar39) {
        (*(code *)param_4[0x371])(3,param_4[0x376],(param_7 - uVar24) - (uint)!bVar39);
        *(undefined1 *)((int)param_4 + 0xdc1) = 3;
        uVar15 = 0x2c763f88;
LAB_0c40cace:
        func_0x0c18b3e0(4,0x2c75e582,uVar15,0x45,0x2c75e582);
        uVar14 = extraout_r1_03;
      }
    }
  }
LAB_0c40cad4:
  if (*(char *)((int)param_4 + 5) != '\0') {
    param_4[0x266] = param_4[0x266] + 1;
  }
  switch(*(undefined1 *)((int)param_4 + 0x95e)) {
  case 1:
    cVar22 = '\0';
code_r0x0c40d36a:
    *(char *)(param_4 + 0x268) = cVar22;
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
      cVar22 = (char)param_4[0x268] + '\x01';
      goto code_r0x0c40d36a;
    }
    break;
  case 4:
    break;
  default:
    func_0x0c18b3e0(4,0x2c75e582,0x2c763fe8,0x45,0x2c75e582);
    uVar14 = extraout_r1_05;
  }
  iVar35 = 0x5dd;
  if (iVar40 < 0x5de) {
    iVar35 = iVar40;
  }
  switch((char)param_4[0x35d]) {
  case '\0':
    fVar45 = (float)(longlong)(int)((uint)*(byte *)(param_4 + 0x24e) * 1000) / 20.0;
    uVar34 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    uVar14 = (uint)*(byte *)((int)param_4 + 0x93e);
    fVar45 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93a) * 1000) / 20.0;
    uVar24 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    fVar45 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x946) * 1000) / 300.0;
    uVar33 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    fVar45 = (float)(longlong)(int)((uint)*(ushort *)(param_4 + 0x253) * 1000) / 600.0;
    uVar6 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    fVar45 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x952) * 1000) / 900.0;
    uVar26 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    fVar45 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93b) * 1000) / 60.0;
    uVar11 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    switch(*(undefined1 *)((int)param_4 + 0x95e)) {
    case 1:
      if ((char)param_4[0x373] == '\0') {
        if (uVar26 < 0x3c1) {
          if ((0x3b6 < uVar26) && ((0x3c0 < uVar6 || (0x3d4 < uVar33)))) {
            uVar48 = FUN_0c406c10(param_4,uVar14,param_6,param_7);
            uVar14 = (uint)((ulonglong)uVar48 >> 0x20);
            if ((int)uVar48 != 0) goto code_r0x0c40d542;
          }
          if ((*(char *)((int)param_4 + 0x9d2) != '\0') && (0x3b6 < uVar6)) {
            uVar48 = FUN_0c4036d0(param_4,uVar14,param_6,param_7,300,0x78,0x50);
            if ((int)uVar48 != 0) {
              uVar48 = FUN_0c406c10(param_4,(int)((ulonglong)uVar48 >> 0x20),param_6,param_7);
              uVar14 = (uint)((ulonglong)uVar48 >> 0x20);
              if ((int)uVar48 != 0) goto code_r0x0c40d600;
            }
          }
        }
        else {
code_r0x0c40d542:
          uVar48 = FUN_0c4036d0(param_4,uVar14,param_6,param_7,0xfa,0x5a,0x46);
          uVar14 = (uint)((ulonglong)uVar48 >> 0x20);
          if ((int)uVar48 != 0) {
code_r0x0c40d600:
            uVar15 = 2;
            goto code_r0x0c40deb0;
          }
          uVar49 = FUN_0c4036d0(param_4,uVar14,param_6,param_7,0x78,0x41,0x21);
          if ((int)uVar49 != 0) {
            uVar49 = FUN_0c406c10(param_4,(int)((ulonglong)uVar49 >> 0x20),param_6,param_7);
            if ((int)uVar49 != 0) {
              FUN_0c4089b8(param_4,(int)((ulonglong)uVar49 >> 0x20),param_6,param_7,2);
              *(undefined1 *)((int)param_4 + 0x9d1) = 1;
            }
          }
        }
        goto LAB_0c40d598;
      }
      if (*param_4 % 300 != 0) goto LAB_0c40d80c;
      uVar15 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar42 = 0x49;
      uVar41 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar6 < 0x3c1) {
        if (uVar6 < 0x3a3) {
          if (0x1a3 < iVar40) goto code_r0x0c40d640;
        }
        else {
          if (iVar40 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d640:
          if (*(char *)((int)param_4 + 0x9d1) == '\0') {
            uVar41 = 0x3c;
            uVar42 = 0x1e;
            uVar15 = 0x96;
          }
          else {
            uVar41 = 0x6e;
            uVar42 = 0x37;
            uVar15 = 0xc3;
          }
          iVar40 = FUN_0c4036d0(param_4,uVar14,param_6,param_7,uVar15,uVar41,uVar42);
          uVar49 = FUN_0c403a64(param_4);
          uVar14 = (uint)((ulonglong)uVar49 >> 0x20);
          if ((int)uVar49 != 0) {
            iVar35 = param_4[899];
            *(uint *)(iVar35 + 0x290) = param_6;
            *(uint *)(iVar35 + 0x294) = param_7;
            uVar14 = *param_4 / 0xb4;
            if (*param_4 == uVar14 * 0xb4) {
              iVar35 = param_4[899];
              func_0x0c486a24(*(undefined4 *)(iVar35 + 0x290),*(undefined4 *)(iVar35 + 0x294),
                              1000000000,0);
              func_0x0c18b3e0(4,0x2c75e582,0x2c764013,0x45,0x2c75e582,
                              *(undefined2 *)(iVar35 + 0x288),*(undefined2 *)(iVar35 + 0x280));
              uVar14 = extraout_r1_07;
            }
          }
          if (iVar40 != 0) {
            FUN_0c4089b8(param_4,uVar14,param_6,param_7,3);
            *(undefined1 *)((int)param_4 + 0x9d1) = 0;
            uVar14 = extraout_r1_08;
          }
        }
        if (uVar6 < 800) break;
      }
      else if (0xef < iVar40) goto code_r0x0c40d640;
code_r0x0c40d616:
      if ((char)param_4[0x373] == '\0') goto LAB_0c40d598;
      uVar15 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar15,0x49,0x2c75e582,uVar24);
      uVar14 = extraout_r1_06;
      break;
    case 3:
      if ((800 < uVar34) && (500 < uVar11)) {
        iVar40 = -0x46536000;
        uVar14 = 3;
code_r0x0c40d6fc:
        param_4[0x262] = iVar40;
        param_4[0x263] = uVar14;
        uVar15 = 4;
        uVar49 = CONCAT44(param_7,param_6);
        goto code_r0x0c40deb0;
      }
      iVar40 = 1000;
      fVar45 = (float)(longlong)(int)((uint)*(ushort *)(param_4 + 0x256) * 1000) / 1200.0;
      if ((((uint)(0.0 < fVar45) * (int)fVar45 & 0xffff) < 0x370) && (uVar6 < 0x370)) {
        lVar2 = (ulonglong)(uint)param_4[0x25e] * 0xf8475800;
        uVar26 = (uint)lVar2;
        uVar14 = 0x6592e000;
        uVar6 = (param_7 -
                (param_4[0x25f] * -0x7b8a800 + param_4[0x25e] * 0xd +
                (int)((ulonglong)lVar2 >> 0x20))) - (uint)(param_6 < uVar26);
        bVar39 = param_6 - uVar26 < 0x6592e001;
        iVar40 = (0x117 - uVar6) - (uint)!bVar39;
        if (0x116 < uVar6 && (uint)bVar39 <= 0x117 - uVar6) {
          iVar40 = -0xf715000;
          uVar14 = 0x1b;
          goto code_r0x0c40d6fc;
        }
      }
      iVar40 = FUN_0c403a64(param_4,uVar14,iVar40);
      if (iVar40 != 0) {
        uVar14 = (uint)*(ushort *)(param_4[899] + 0x280);
        uVar24 = (uint)*(ushort *)(param_4[899] + 0x288);
        func_0x0c18b3e0(4,0x2c75e582,0x2c764064,0x45,0x2c75e582,uVar24,uVar14);
        func_0x0c46b3a0(*(undefined1 *)((int)param_4 + 0x95e),extraout_r1_09,param_6,param_7,1);
        FUN_0c406bdc(param_4,1);
        if (*(char *)((int)param_4 + 0x95e) == '\x03') {
          *(undefined1 *)(param_4 + 0x360) = 1;
          iVar35 = -0x269b4800;
          iVar40 = 0x45;
          uVar15 = extraout_r1_10;
code_r0x0c40d7fc:
          cyfVV(param_4,uVar15,param_6,param_7,iVar35,iVar40);
        }
        else {
          if (*(char *)((int)param_4 + 0x95e) == '\x04') {
            uVar14 = param_4[600];
            if (uVar14 == 0 && param_4[0x259] == 0) {
              iVar40 = 0x45;
              iVar35 = -0x269b4800;
            }
            else {
              iVar35 = param_6 - uVar14;
              iVar40 = (param_7 - param_4[0x259]) - (uint)(param_6 < uVar14);
            }
            uVar15 = 1;
            *(undefined1 *)(param_4 + 0x360) = 1;
            goto code_r0x0c40d7fc;
          }
          param_4[0x265] = 0;
          param_4[0x267] = 0;
          if ((code *)param_4[9] != (code *)0x0) {
            (*(code *)param_4[9])(3);
            func_0x0c18b3e0(2,0x2c75e582,0x2c75eaff,0x49,0x2c75e582,uVar24,uVar14);
          }
          FUN_0c40bd00(param_4);
        }
        *(undefined1 *)((int)param_4 + 0x95e) = 1;
        goto LAB_0c40d80c;
      }
      if ((char)param_4[0x373] != '\0') {
        uVar15 = 0x2c764088;
        goto code_r0x0c40d62a;
      }
      goto LAB_0c40da56;
    case 4:
      if (((0x3b6 < uVar6) || (999 < uVar33)) || ((900 < uVar6 && (0x398 < uVar26)))) {
        FUN_0c4089b8(param_4,uVar14,param_6,param_7,3);
      }
      if (((((900 < iVar40) && (((200 < uVar11 && (400 < uVar34)) || (0x5dc < iVar40)))) ||
           ((uVar14 = uVar14 * 1000,
            400 < ((uint)(0.0 < (float)(longlong)(int)uVar14 / 120.0) *
                   (int)((float)(longlong)(int)uVar14 / 120.0) & 0xffff) && (500 < uVar11)))) ||
          ((uVar6 < 800 && (uVar33 < 700)))) ||
         ((((699 < uVar11 && (*(byte *)((int)param_4 + 0x9a1) < 2)) && (0x1d < (uint)param_4[0x269])
           ) || ((uVar14 = 0xe8d60800,
                 uVar24 = param_4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)param_4[0x2b0]),
                 param_7 <= uVar24 &&
                 (uint)(param_4[0x2b0] + 0xe8d60800U <= param_6) <= param_7 - uVar24 &&
                 (2 < *(ushort *)((int)param_4 + 0xaca))))))) {
        FUN_0c4089b8(param_4,uVar14,param_6,param_7,1);
      }
      if ((char)param_4[0x373] == '\0') goto LAB_0c40d598;
      func_0x0c18b3e0(2,0x2c75e582,0x2c7640aa,0x49,0x2c75e582);
      uVar14 = extraout_r1_11;
      break;
    default:
      uVar15 = 0x2c7640bd;
      goto LAB_0c40dbd0;
    }
    uVar15 = 1;
    uVar49 = CONCAT44(param_7,param_6);
code_r0x0c40deb0:
    FUN_0c4089b8(param_4,uVar14,(int)uVar49,(int)((ulonglong)uVar49 >> 0x20),uVar15);
    break;
  case '\x01':
  case '\x03':
    FUN_0c4098b0(param_4,uVar14,param_6,param_7,iVar35);
    break;
  case '\x02':
    uVar14 = 1000;
    fVar45 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93a) * 1000) / 20.0;
    uVar24 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    fVar45 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x946) * 1000) / 300.0;
    uVar26 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    fVar45 = (float)(longlong)(int)((uint)*(ushort *)(param_4 + 0x253) * 1000) / 600.0;
    uVar6 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    fVar45 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x952) * 1000) / 900.0;
    uVar11 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
    switch(*(undefined1 *)((int)param_4 + 0x95e)) {
    case 1:
      if ((char)param_4[0x373] == '\0') {
        if (((uVar6 < 0x321) || (iVar40 < 0x259)) ||
           ((*(char *)((int)param_4 + 0x9d2) == '\0' && (uVar11 < 0x38f)))) {
          if ((uVar26 < 0x398) ||
             (uVar14 = (param_7 - param_4[0x25d]) - (uint)(param_6 < (uint)param_4[0x25c]),
             0x346 < uVar14 || uVar14 - 0x346 < (uint)(0x30b89fff < param_6 - param_4[0x25c])))
          goto LAB_0c40d80c;
          iVar40 = FUN_0c406c10(param_4,0x30b8a000,param_6,param_7);
          if (iVar40 != 0) {
            uVar14 = param_6;
            uVar24 = param_7;
            uVar49 = func_0x0c486a24(param_4[0x25c],param_4[0x25d],1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c7640e6,0x45,0x2c75e582,uVar26,uVar49,uVar14,uVar24);
            goto code_r0x0c40dcee;
          }
        }
        else {
          uVar49 = FUN_0c4036d0(param_4,0x5a,param_6,param_7,300,0x82,0x5a);
          if (((int)uVar49 != 0) &&
             (iVar40 = FUN_0c406c10(param_4,(int)((ulonglong)uVar49 >> 0x20),param_6,param_7),
             iVar40 != 0)) {
code_r0x0c40dcee:
            uVar14 = 0x1a3;
            param_4[0x26a] = 0x185c5000;
            param_4[0x26b] = 0x1a3;
            goto code_r0x0c40dcfc;
          }
        }
        break;
      }
      if (*param_4 % 300 == 0) {
        uVar15 = 0x2c7640ce;
        goto code_r0x0c40d4f4;
      }
      goto LAB_0c40d80c;
    case 2:
      if (299 < iVar40) {
        uVar49 = FUN_0c4036d0(param_4,1000,param_6,param_7,300,0x78,0x5a);
        uVar14 = (uint)((ulonglong)uVar49 >> 0x20);
        if ((int)uVar49 != 0) goto code_r0x0c40dcfc;
      }
      if ((uVar26 < 800) && (uVar24 < 200)) {
        FUN_0c4089b8(param_4,uVar14,param_6,param_7,1);
        param_4[0x260] = param_6;
        param_4[0x261] = param_7;
      }
      else if ((char)param_4[0x373] != '\0') {
        uVar15 = 0x2c764111;
        goto code_r0x0c40d62a;
      }
      break;
    case 3:
      fVar45 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93b) * 1000) / 60.0;
      uVar14 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
      if ((uVar14 < 900) &&
         (((uVar14 < 600 || (1 < *(byte *)((int)param_4 + 0x9a1))) || ((uint)param_4[0x269] < 0x1e))
         )) {
        fVar45 = (float)(longlong)(int)((uint)*(byte *)(param_4 + 0x250) * 1000) / 120.0;
        fVar46 = (float)(longlong)(int)((uint)*(byte *)(param_4 + 0x24e) * 1000) / 20.0;
        uVar33 = (uint)(0.0 < fVar45) * (int)fVar45 & 0xffff;
        uVar34 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
        if ((uVar26 < 0x1f5) && (700 < uVar14)) {
          if ((uVar34 < 0x321) && ((uVar14 = 0x225, uVar34 < 0x226 || (699 < uVar33))))
          goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar34) && (((500 < uVar14 && (uVar33 < 700)) && (uVar26 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar24 < 0xc9) &&
             (fVar45 = (float)(longlong)(int)((uint)*(byte *)((int)param_4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar45) * (int)fVar45 & 0xffff) < 400)) && (uVar33 < 700)) &&
           ((*(byte *)((int)param_4 + 0x9a1) < 2 && (10 < (uint)param_4[0x269]))))
        goto code_r0x0c40de4c;
        if ((char)param_4[0x373] != '\0') {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764133,0x49,0x2c75e582,uVar24);
          uVar14 = extraout_r1_12;
          goto code_r0x0c40de4c;
        }
      }
      else {
code_r0x0c40de4c:
        FUN_0c4089b8(param_4,uVar14,param_6,param_7,1);
      }
      if (((uVar11 < 0x3b6) && (uVar6 < 0x394)) && (uVar26 < 0x3d4)) {
        uVar23 = (short)param_4[0x29a] + 1;
        *(ushort *)(param_4 + 0x29a) = uVar23;
        if (0x4af < uVar23) {
          *(undefined1 *)((int)param_4 + 0xa6a) = 1;
          fVar45 = (float)func_0x0c4868f8(param_6,param_7);
          uVar49 = func_0x0c486ad4(fVar45 - 2.1474836e+09);
          uVar14 = (uint)((ulonglong)uVar49 >> 0x20);
          uVar15 = 1;
          goto code_r0x0c40deb0;
        }
        if ((*(char *)((int)param_4 + 0x9a1) != '\x02') || ((uint)param_4[0x269] < 0x97)) break;
      }
      *(undefined2 *)(param_4 + 0x29a) = 0;
      break;
    case 4:
code_r0x0c40dcfc:
      uVar15 = 3;
      uVar49 = CONCAT44(param_7,param_6);
      goto code_r0x0c40deb0;
    default:
      uVar15 = 0x2c764155;
      goto LAB_0c40dbd0;
    }
    break;
  default:
    uVar15 = 0x2c764166;
LAB_0c40dbd0:
    uVar42 = 0x45;
    uVar41 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar41,0x2c75e582,uVar15,uVar42,0x2c75e582);
  }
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
    iVar40 = 0;
    pfVar5 = (float *)&uStack_58;
    pfVar28 = (float *)&uStack_64;
    pfVar36 = afStack_88 + 6;
    pfVar32 = afStack_88;
    pbStack_94 = (byte *)((int)param_4 + 0xcc9);
    do {
      uVar14 = (uint)pbStack_94[1];
      if (1 < uVar14) {
        uVar24 = (uint)pbStack_94[4];
        if (1 < uVar24) {
          iVar35 = uVar14 - 1;
          bVar12 = 0;
          while( true ) {
            uVar26 = (uint)bVar12;
            fVar45 = *pfVar32;
            bVar12 = bVar12 + 1;
            if (iVar35 <= (int)uVar26) break;
            *pfVar32 = (float)param_4[uVar26 + iVar40 * 0xf + 0x2c2] + fVar45;
          }
          bVar12 = 0;
          iVar10 = uVar24 - 1;
          while( true ) {
            uVar26 = (uint)bVar12;
            bVar12 = bVar12 + 1;
            if (iVar10 <= (int)uVar26) break;
            *pfStack_a4 = (float)param_4[uVar26 + iVar40 * 0xf + 0x2ef] + *pfStack_a4;
          }
          fVar45 = fVar45 / (float)(longlong)iVar35;
          fVar46 = *pfStack_a4 / (float)(longlong)iVar10;
          *pfVar32 = fVar45;
          *pfStack_a4 = fVar46;
          bVar12 = 0;
          while( true ) {
            fVar47 = *pfVar36;
            if (iVar35 <= (int)(uint)bVar12) break;
            fVar44 = fVar45 - (float)param_4[(uint)bVar12 + iVar40 * 0xf + 0x2c2];
            if (fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44)) {
              fVar44 = -fVar44;
            }
            bVar12 = bVar12 + 1;
            *pfVar36 = fVar47 + fVar44;
          }
          bVar12 = 0;
          while( true ) {
            if (iVar10 <= (int)(uint)bVar12) break;
            fVar45 = fVar46 - (float)param_4[(uint)bVar12 + iVar40 * 0xf + 0x2ef];
            if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
              fVar45 = -fVar45;
            }
            bVar12 = bVar12 + 1;
            *pfVar28 = *pfVar28 + fVar45;
          }
          *pfStack_98 = (fVar47 + *pfVar28) / (float)(longlong)(int)(uVar14 + uVar24);
        }
        if ((uVar14 != 2) && (2 < uVar24)) {
          bVar12 = 0;
          while( true ) {
            uVar26 = (uint)bVar12;
            bVar12 = bVar12 + 1;
            if ((int)(uVar14 - 2) <= (int)uVar26) break;
            iVar35 = uVar26 + iVar40 * 0xf;
            *pfVar5 = (float)(longlong)
                             (int)((uint)*(byte *)((int)param_4 + iVar35 + 0xc71) -
                                  (uint)*(byte *)((int)param_4 + iVar35 + 0xc70)) + *pfVar5;
          }
          uVar26 = 0;
          do {
            uVar26 = uVar26 + 1 & 0xff;
          } while ((int)uVar26 < (int)(uVar24 - 2));
          *pfVar5 = *pfVar5 / (float)(longlong)(int)(uVar14 - 2);
        }
      }
      iVar40 = iVar40 + 1;
      pfStack_98 = pfStack_98 + 1;
      pfStack_a4 = pfStack_a4 + 1;
      pfVar5 = pfVar5 + 1;
      pfVar28 = pfVar28 + 1;
      pfVar36 = pfVar36 + 1;
      pfVar32 = pfVar32 + 1;
      pbStack_94 = pbStack_94 + 1;
    } while (iVar40 != 3);
    if ((*(byte *)((int)param_4 + 0xcca) < 2) || (*(byte *)((int)param_4 + 0xccd) < 2)) {
      fVar45 = 0.0;
    }
    else {
      if (11.844288 < afStack_88[0]) {
        if (3.5 < (float)(byte)((char)param_4[0x333] + *(char *)((int)param_4 + 0xccf))) {
          if (afStack_88[6] <= 0.7348055) {
            bVar39 = fStack_54 == 90.75;
            bVar38 = 90.75 <= fStack_54;
            fVar45 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar39 = fStack_44 == 0.877767;
          bVar38 = 0.877767 <= fStack_44;
          fVar45 = 0.76;
          fVar46 = 0.21167883;
        }
        else if (3.1636386 < afStack_88[3]) {
          bVar39 = afStack_88[4] == 3.0849047;
          bVar38 = 3.0849047 <= afStack_88[4];
          fVar45 = 0.99120235;
          fVar46 = 0.64705884;
        }
        else {
          bVar39 = (float)*(byte *)((int)param_4 + 0xccb) == 2.5;
          bVar38 = 2.5 <= (float)*(byte *)((int)param_4 + 0xccb);
          fVar45 = 0.035714287;
LAB_0c40e276:
          fVar46 = 1.0;
        }
      }
      else if (-7.435193 < afStack_88[0]) {
        if (-10.614244 < afStack_88[3]) {
          bVar39 = afStack_88[1] == -3.4797623;
          bVar38 = -3.4797623 <= afStack_88[1];
          fVar45 = 0.08717949;
          fVar46 = 0.019111034;
        }
        else {
          bVar39 = (float)*(byte *)((int)param_4 + 0xccb) == 0.5;
          bVar38 = 0.5 <= (float)*(byte *)((int)param_4 + 0xccb);
          fVar45 = 1.0;
          fVar46 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < afStack_88[1]) {
          bVar39 = uStack_64 == 5.0390964;
          bVar38 = 5.0390964 <= uStack_64;
          fVar45 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar39 = afStack_88[3] == -10.927336;
        bVar38 = -10.927336 <= afStack_88[3];
        fVar45 = 1.0;
        fVar46 = 0.475;
      }
      if (bVar38 && !bVar39) {
        fVar45 = fVar46;
      }
    }
    fVar45 = (fVar45 + (float)param_4[0x335]) - 0.2;
    if ((int)((uint)(fVar45 < 0.0) << 0x1f) < 0) {
      fVar45 = 0.0;
    }
    param_4[0x335] = (int)fVar45;
    if (fVar45 < 1.5 == NAN(fVar45)) {
      func_0x0c486a24(param_6,param_7,1000000000,0);
      func_0x0c486028(fVar45);
      func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45,0x2c75e582);
      FUN_0c402f28(param_4);
      func_0x0c445360(param_4,extraout_r1_13,param_6,param_7,9);
    }
  }
LAB_0c40d80c:
  FUN_0c402f74(param_4);
  *(undefined1 *)(param_4 + 0x12) = 0;
  param_4[0x13] = 0;
  param_4[0x14] = 0;
  param_4[0x15] = 0;
  param_4[0x16] = 0;
  iVar40 = *param_4;
  *(ushort *)(param_4 + 4) = (ushort)*(byte *)(param_4 + 1) + (short)param_4[4];
  uVar14 = iVar40 % 600 & 0xffff;
  if (uVar14 == 0) {
    param_4[0x24] = param_6;
    param_4[0x25] = param_7;
    func_0x0c474dc0(param_4 + 0x1e,param_4 + 0x20,0x18);
    *(short *)((int)param_4 + 0x2f6) = (short)param_4[4];
    *(short *)(param_4 + 4) = (short)(iVar40 % 600);
    func_0x0c474dc0(param_4 + 0xbc,(int)param_4 + 0x2f2,6);
    func_0x0c17fdac(param_4[0xbe]);
    cVar22 = *(char *)((int)param_4 + 0x30b);
    param_4[0xbe] = param_4[0xbf];
    param_4[0xbf] = param_4[0xc0];
    param_4[0xc0] = param_4[0xc1];
    if (cVar22 != '\0') {
      iVar40 = func_0x0c18b3d0(cVar22);
      param_4[0xc0] = iVar40;
      if (iVar40 != 0) {
        func_0x0c4349c0(iVar40,0,cVar22);
        for (uVar14 = 0; uVar24 = uVar14 & 0xff, uVar24 < *(byte *)((int)param_4 + 0x30b);
            uVar14 = uVar14 + 1) {
          *(undefined1 *)(param_4[0xc0] + uVar24) = *(undefined1 *)((int)param_4 + uVar24 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(param_4 + 0xc3,0,0x78);
    func_0x0c17fdac(param_4[0xe1]);
    cVar22 = *(char *)((int)param_4 + 0x397);
    param_4[0xe1] = param_4[0xe2];
    param_4[0xe2] = param_4[0xe3];
    param_4[0xe3] = param_4[0xe4];
    if (cVar22 != '\0') {
      iVar40 = func_0x0c18b3d0(cVar22);
      param_4[0xe3] = iVar40;
      if (iVar40 != 0) {
        func_0x0c4349c0(iVar40,0,cVar22);
        for (bVar12 = 0; uVar14 = (uint)bVar12, uVar14 < *(byte *)((int)param_4 + 0x397);
            bVar12 = bVar12 + 1) {
          *(undefined1 *)(param_4[0xe3] + uVar14) = *(undefined1 *)((int)param_4 + uVar14 + 0x398);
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
    func_0x0c474dc0(param_4 + 0x26,(int)param_4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)param_4 + 0x25a,0,0x96);
    func_0x0c474dc0(param_4 + 0xc2,(int)param_4 + 0x309,3);
    func_0x0c474dc0(param_4 + 0xe5,(int)param_4 + 0x395,3);
    *(undefined1 *)((int)param_4 + 0x30b) = 0;
    *(undefined1 *)((int)param_4 + 0x397) = 0;
  }
  else if (*(byte *)((int)param_4 + 0x9a1) < 4) {
    uVar14 = uVar14 - 1;
    uVar24 = uVar14 * 0x10000 >> 0x12;
    *(byte *)((int)param_4 + uVar24 + 0x25a) =
         (*(byte *)((int)param_4 + 0x9a1) << (~((uVar14 & 0xffff) << 1) & 6)) +
         *(char *)((int)param_4 + uVar24 + 0x25a);
  }
  uVar49 = func_0x0c486a24(param_6,param_7,0xf8475800,0xd);
  uVar14 = (uint)((ulonglong)uVar49 >> 0x20);
  uVar24 = (uint)uVar49;
  if (*(char *)((int)param_4 + 6) != '\0') {
    if (*(char *)((int)param_4 + 0xd71) == '\x02') {
      uVar49 = func_0x0c486a24(param_6,param_7,1000000,0);
      uVar26 = (uint)((ulonglong)uVar49 >> 0x20);
      iVar40 = param_4[0x382];
      uVar21 = *(undefined1 *)((int)param_4 + 0x9a1);
      if (iVar40 != 0) {
        uVar34 = *(uint *)(iVar40 + 0xd10);
        uVar33 = *(uint *)(iVar40 + 0xd14);
        uVar6 = *(uint *)(iVar40 + 0xd08);
        uVar11 = *(uint *)(iVar40 + 0xd0c);
        if ((uVar6 != 0 || uVar34 != 0) || (uVar11 != 0 || uVar33 != 0)) {
          uVar37 = uVar11;
          uVar3 = uVar6;
          if (uVar11 <= uVar33 && (uint)(uVar34 <= uVar6) <= uVar11 - uVar33) {
            uVar37 = uVar33;
            uVar3 = uVar34;
          }
          uVar37 = uVar37 + (0xffb6c1ff < uVar3);
          if (uVar37 < uVar26 || uVar26 - uVar37 < (uint)(uVar3 + 4800000 <= (uint)uVar49)) {
            uVar15 = func_0x0c486a24(uVar6,uVar11,1000,0);
            uVar41 = func_0x0c486a24(uVar34,uVar33,1000,0);
            uVar42 = func_0x0c486a24(param_6,param_7,1000000000,0);
            func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45,0x2c75e665,uVar42,uVar41,uVar15);
            FUN_0c40a486(iVar40);
          }
        }
        if (*(int *)(iVar40 + 0x30) == 0 && *(int *)(iVar40 + 0x34) == 0) {
          uVar15 = func_0x0c486a24(param_6,param_7,1000000000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45,0x2c75e665,uVar15);
          *(undefined8 *)(iVar40 + 0x30) = uVar49;
        }
        *(undefined1 *)(iVar40 + 0x18) = 2;
        bVar12 = *(byte *)(iVar40 + 0x1596);
        uVar26 = bVar12 + 1;
        *(char *)(iVar40 + 0x1596) = (char)uVar26;
        *(undefined1 *)((uint)bVar12 + iVar40 + 0x1578) = uVar21;
        if ((uVar26 & 0xff) == 0x1e) {
          *(undefined8 *)(iVar40 + 0xd10) = uVar49;
          bVar12 = 0;
          pcVar20 = (char *)(iVar40 + 0x1577);
          do {
            pcVar20 = pcVar20 + 1;
            if (*pcVar20 == '\x02') {
              bVar12 = bVar12 + 1;
            }
          } while ((char *)(iVar40 + 0x1595) != pcVar20);
          uVar21 = 2;
          if (bVar12 < 0x1e) {
            uVar21 = 1;
          }
          if (0x707 < *(ushort *)(iVar40 + 0x740)) {
            uVar15 = func_0x0c486a24(*(undefined4 *)(iVar40 + 0x30),*(undefined4 *)(iVar40 + 0x34),
                                     1000,0);
            func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45,0x2c75e665,uVar15);
            uVar26 = *(uint *)(iVar40 + 0x30);
            *(uint *)(iVar40 + 0x30) = uVar26 + 1800000;
            *(uint *)(iVar40 + 0x34) = *(int *)(iVar40 + 0x34) + (uint)(0xffe488bf < uVar26);
            *(short *)(iVar40 + 0x740) = *(short *)(iVar40 + 0x740) + -0x3c;
            func_0x0c474dc0(iVar40 + 0x38,iVar40 + 0x74);
          }
          uVar23 = *(ushort *)(iVar40 + 0x740);
          uVar26 = uVar23 + 1;
          uVar6 = uVar26 & 0xffff;
          *(short *)(iVar40 + 0x740) = (short)uVar26;
          *(undefined1 *)((uint)uVar23 + iVar40 + 0x38) = uVar21;
          *(short *)(iVar40 + 0x156c) = *(short *)(iVar40 + 0x156c) + 1;
          if (uVar6 % 0x78 == 0) {
            func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49,0x2c75e665,uVar6,
                            *(undefined1 *)(iVar40 + uVar6 + 0x37));
          }
          *(undefined1 *)(iVar40 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)param_4 + 7) != '\0') && ((char)param_4[2] == '\0')) {
      uVar49 = FUN_0c403e18(param_4);
      uVar26 = (uint)((ulonglong)uVar49 >> 0x20);
      uVar6 = param_4[0x25e];
      uVar11 = param_4[0x25f] + (uint)(0xffffff90 < uVar6);
      if ((uVar11 <= uVar14 && (uint)(uVar24 <= uVar6 + 0x6f) <= uVar11 - uVar14) ||
         (uVar11 = param_4[0x25f] + (uint)(0xffffffc3 < uVar6),
         uVar11 <= uVar26 && (uint)((uint)uVar49 <= uVar6 + 0x3c) <= uVar11 - uVar26)) {
        *(undefined1 *)(param_4 + 2) = 1;
        *(undefined1 *)((int)param_4 + 7) = 0;
        *(undefined1 *)(param_4[3] + 0x4f0) = 0;
        if (param_4[8] != 0) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49,0x2c75e582,(uint)uVar49 * 0x3c,
                          param_4[0x25e] * 0x3c);
          (*(code *)param_4[8])(2);
        }
        FUN_0c4031c8(param_4,0);
      }
    }
    if (*(char *)((int)param_4 + 0x95e) == '\x01') {
      uVar26 = param_4[0x25e];
      if (uVar26 == 0 && param_4[0x25f] == 0) {
        uVar26 = param_4[600];
        if (uVar26 == 0 && param_4[0x259] == 0) goto LAB_0c40e7d0;
        uVar6 = param_4[0x259] + (uint)(0x34da3fff < uVar26) + 0x22e;
        bVar39 = uVar6 < param_7 || param_7 - uVar6 < (uint)(uVar26 + 0xcb25c000 <= param_6);
      }
      else {
        uVar6 = param_4[0x25f] + (uint)(0xffffffd7 < uVar26);
        bVar39 = uVar6 < uVar14 || uVar14 - uVar6 < (uint)(uVar26 + 0x28 <= uVar24);
      }
      if (bVar39) {
        if (*(char *)((int)param_4 + 7) == '\0') {
          func_0x0c461c20(param_4[3],9,param_6,param_7,(char)param_4[1],0);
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
      uVar26 = param_4[0x25e];
      if ((uVar26 != 0 || param_4[0x25f] != 0) &&
         (uVar6 = param_4[0x25f] + (uint)(0xffffffd7 < uVar26),
         uVar14 <= uVar6 && (uint)(uVar26 + 0x28 <= uVar24) <= uVar14 - uVar6)) {
        *(undefined1 *)((int)param_4 + 9) = 1;
        func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49,0x2c75e582);
      }
    }
    return;
  }
  FUN_0c406ccc(param_4,uVar14,uVar24,uVar14);
  if (1 < *(byte *)((int)param_4 + 0x95e) - 2) {
    return;
  }
  *(undefined1 *)((int)param_4 + 6) = 1;
  if (*(byte *)((int)param_4 + 0x95e) != 3) {
    if (*(char *)((int)param_4 + 7) != '\0') {
      return;
    }
    if ((char)param_4[2] == '\0') {
      uVar26 = param_4[0x25e];
      if ((uVar26 != 0 || param_4[0x25f] != 0) &&
         (uVar14 = uVar14 - param_4[0x25f],
         uVar14 == uVar24 < uVar26 && (uint)(0x6f < uVar24 - uVar26) <= uVar14 - (uVar24 < uVar26)))
      {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49,0x2c75e582);
        *(undefined1 *)((int)param_4 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(param_4 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)param_4[2] == '\0') {
    lVar50 = func_0x0c486a24(param_4[0x25a],param_4[0x25b],0xf8475800,0xd);
    lVar2 = (lVar50 - *(longlong *)(param_4 + 0x25e)) + -0x3d;
    uVar14 = (uint)((ulonglong)lVar2 >> 0x20);
    if (uVar14 != 0 || uVar14 < (0x31 < (uint)lVar2)) goto LAB_0c40e486;
    *(undefined1 *)(param_4 + 2) = 1;
    if (param_4[8] != 0) {
      func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49,0x2c75e582,(int)lVar50 * 0x3c,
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
  bVar39 = false;
  piVar4 = param_4 + 0xc2;
  puVar27 = (uint *)(param_4 + 0x1c);
  do {
    puVar1 = puVar27 + 2;
    if ((uint)param_4[0x11] <= puVar27[3] &&
        (uint)(*puVar1 <= (uint)param_4[0x10]) <= param_4[0x11] - puVar27[3]) {
      func_0x0c461c20(param_4[3],0);
      if (!bVar39) {
        func_0x0c461c20(param_4[3],0xc,*puVar1,puVar27[3]);
        func_0x0c461c20(param_4[3],0xd,*puVar1,puVar27[3]);
        func_0x0c461c20(param_4[3],0x12,*puVar1,puVar27[3]);
      }
      if ((char)*piVar4 != '\0') {
        func_0x0c461c20(param_4[3],10,*puVar1,puVar27[3]);
      }
      if ((char)piVar4[0x23] != '\0') {
        func_0x0c461c20(param_4[3],0xb,*puVar1,puVar27[3]);
      }
      uVar14 = *puVar1;
      uVar24 = puVar27[3];
      param_4[0x10] = uVar14;
      param_4[0x11] = uVar24;
      func_0x0c461c20(param_4[3],9,uVar14,uVar24);
      bVar39 = true;
    }
    piVar4 = (int *)((int)piVar4 + 1);
    puVar27 = puVar1;
  } while (puVar1 != (uint *)(param_4 + 0x22));
  return;
}


