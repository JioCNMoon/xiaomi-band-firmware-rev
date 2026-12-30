// FUN_0c40c026 @ 0xc40c026  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40c026(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  short sVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  undefined1 uVar18;
  ushort uVar19;
  float *pfVar20;
  uint uVar21;
  code *pcVar22;
  int *unaff_r4;
  uint *puVar23;
  float *pfVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  int *piVar29;
  float *pfVar30;
  uint uVar31;
  int *piVar32;
  uint uVar33;
  int iVar34;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar35;
  uint uVar36;
  code *in_pc;
  bool bVar37;
  char cVar38;
  bool bVar39;
  char cVar40;
  undefined4 in_cr15;
  int iVar41;
  float fVar42;
  float fVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar51;
  longlong lVar52;
  short sStack0000002c;
  int iStack00000030;
  float *in_stack_00000038;
  char cStack0000003c;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 in_stack_0000005c;
  float in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  char cStack0000006c;
  char cStack0000006d;
  char cStack0000006e;
  undefined1 uStack0000006f;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  short sStack00000078;
  short sStack0000007a;
  short sStack0000007c;
  undefined4 in_stack_00000080;
  float in_stack_00000084;
  int in_stack_00000088;
  float in_stack_0000008c;
  
  if (param_4 == 0) {
    if (*(byte *)(param_2 + 1) < 0x1e) {
      cVar38 = '\x01';
    }
    else {
      cVar38 = '\x02';
    }
  }
  else if (param_4 < 6) {
    cVar38 = '\x02';
  }
  else if (param_4 == 6) {
    if (*(char *)(param_2 + 1) == '\0') {
      cVar38 = '\x02';
    }
    else {
      cVar38 = '\x03';
    }
  }
  else if (param_4 == 7) {
    cVar38 = '\x03';
  }
  else if (param_4 == 8) {
    if (*(char *)(param_2 + 1) == '\0') {
      cVar38 = '\x03';
    }
    else {
      cVar38 = '\x01';
    }
  }
  else {
    cVar38 = '\x01';
  }
  if ((char)unaff_r4[0x35d] != cVar38) {
    param_1 = city_list_create(4,0x2c75e582,_FUN_0c40c074,0x45);
    *(char *)(unaff_r4 + 0x35d) = cVar38;
  }
  if (((char)unaff_r4[1] != '\0') && (unaff_r4[0x270] != 0 || unaff_r4[0x271] != 0)) {
    uVar3 = unaff_r4[0x273] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x272]);
    bVar39 = unaff_r11 <= unaff_r4[0x272] + 0xd964b800U;
    param_1 = (uVar3 - unaff_r10) - (uint)!bVar39;
    if (uVar3 <= unaff_r10 && (uint)bVar39 <= uVar3 - unaff_r10) {
      param_1 = FUN_0c406c80();
    }
  }
  fVar48 = (float)unaff_d10;
  fVar43 = (float)unaff_d9;
  bVar39 = unaff_r4[0xc] == 0;
  bVar37 = unaff_r4[0xd] == 0;
  if (bVar39 && bVar37) {
    unaff_r4[0xc] = unaff_r11;
    unaff_r4[0xd] = unaff_r10;
  }
  if (bVar39 && bVar37) {
    unaff_r4[600] = unaff_r11;
  }
  if (bVar39 && bVar37) {
    unaff_r4[0x259] = unaff_r10;
  }
  fVar47 = (float)((ulonglong)unaff_d9 >> 0x20);
  iVar41 = FUN_0c487eb0(fVar48 * fVar48 + fVar43 * fVar43 + fVar47 * fVar47,param_1);
  fVar42 = (float)FUN_0c3f0ad4(unaff_r4[0x35e]);
  fVar42 = (float)FUN_0c3f0954((uint)(fVar42 == 0.0) * iVar41 + (uint)(fVar42 != 0.0) * (int)fVar42,
                               unaff_r4[0x35f]);
  if (NAN(fVar42)) {
LAB_0c40bf4a:
    FUN_0c3f0ab0(unaff_r4[0x35e]);
    FUN_0c3f0940(unaff_r4[0x35f]);
    FUN_0c486028();
    FUN_0c486028();
    FUN_0c486028();
    FUN_0c486a24();
    city_list_create(4,0x2c75e582,0x2c763f01,0x45);
    return;
  }
  fVar49 = ABS(fVar42);
  fVar50 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (fVar49 != fVar50 && fVar49 < fVar50 == (NAN(fVar49) || NAN(fVar50))) goto LAB_0c40bf4a;
  if ((char)unaff_r4[1] != '\0') {
    fVar49 = (float)FUN_0c402dd8(iVar41,unaff_r4[899] + 0x298,0x15,0x2c768e20,0x2c769cc8);
    *(float *)(unaff_r4[899] + 8) = *(float *)(unaff_r4[899] + 8) + fVar49;
    fVar50 = *(float *)unaff_r4[899];
    if (fVar49 != fVar50 && fVar49 < fVar50 == (NAN(fVar49) || NAN(fVar50))) {
      *(float *)unaff_r4[899] = fVar49;
    }
    if ((int)((uint)(fVar49 < *(float *)(unaff_r4[899] + 4)) << 0x1f) < 0) {
      *(float *)(unaff_r4[899] + 4) = fVar49;
    }
    fVar49 = (float)FUN_0c402dd8(fVar42,unaff_r4[899] + 0x2f0,0x15,0x2c768e20,0x2c769cc8);
    *(float *)(unaff_r4[899] + 0x14) = *(float *)(unaff_r4[899] + 0x14) + fVar49;
    fVar50 = *(float *)(unaff_r4[899] + 0xc);
    if (fVar49 != fVar50 && fVar49 < fVar50 == (NAN(fVar49) || NAN(fVar50))) {
      *(float *)(unaff_r4[899] + 0xc) = fVar49;
    }
    if ((int)((uint)(fVar49 < *(float *)(unaff_r4[899] + 0x10)) << 0x1f) < 0) {
      *(float *)(unaff_r4[899] + 0x10) = fVar49;
    }
  }
  if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
    fVar42 = -fVar42;
  }
  unaff_r4[0x13] = (int)((float)unaff_r4[0x13] + fVar42);
  unaff_r4[0x14] = (int)((float)unaff_r4[0x14] + fVar43);
  unaff_r4[0x15] = (int)((float)unaff_r4[0x15] + fVar48);
  unaff_r4[0x16] = (int)((float)unaff_r4[0x16] + fVar47);
  *(char *)(unaff_r4 + 0x12) = (char)unaff_r4[0x12] + '\x01';
  if (*(char *)((int)unaff_r4 + 0x95e) != '\x01') {
    FUN_0c403eb4();
    FUN_0c403eb4();
  }
  fVar43 = (float)FUN_0c402d8c(unaff_r4 + 0x336);
  fVar43 = fVar43 * 1.747694;
  if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
    fVar43 = -fVar43;
  }
  pfVar30 = (float *)(unaff_r4 + 0x34e);
  *pfVar30 = *pfVar30 + fVar43 / 2.5;
  fVar43 = (float)FUN_0c402d8c(unaff_r4 + 0x33e);
  fVar43 = fVar43 * 1.747694;
  if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
    fVar43 = -fVar43;
  }
  pfVar28 = (float *)(unaff_r4 + 0x34f);
  *pfVar28 = *pfVar28 + fVar43 / 2.5;
  fVar43 = (float)FUN_0c402d8c(unaff_r4 + 0x346);
  fVar43 = fVar43 * 1.747694;
  if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
    fVar43 = -fVar43;
  }
  pfVar35 = (float *)(unaff_r4 + 0x350);
  *pfVar35 = *pfVar35 + fVar43 / 2.5;
  if (*(byte *)(unaff_r4 + 0x12) < 0x19) {
    return;
  }
  pfVar24 = (float *)unaff_r4[899];
  *unaff_r4 = *unaff_r4 + 1;
  fVar48 = *pfVar24;
  fVar43 = pfVar24[1];
  if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
    fVar48 = -fVar48;
  }
  if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
    fVar43 = -fVar43;
  }
  if (-1 < (int)((uint)(fVar48 < fVar43) << 0x1f)) {
    fVar43 = fVar48;
  }
  fVar47 = (float)*(byte *)(unaff_r4 + 0x12);
  fVar42 = pfVar24[3];
  fVar43 = fVar43 - pfVar24[2] / fVar47;
  fVar48 = pfVar24[4];
  if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
    fVar42 = -fVar42;
  }
  if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
    fVar48 = -fVar48;
  }
  if (-1 < (int)((uint)(fVar42 < fVar48) << 0x1f)) {
    fVar48 = fVar42;
  }
  if (fVar43 == 0.15 || fVar43 < 0.15 != NAN(fVar43)) {
    bVar39 = false;
  }
  else {
    fVar48 = fVar48 - pfVar24[5] / fVar47;
    bVar39 = fVar48 != 0.08 && fVar48 < 0.08 == NAN(fVar48);
  }
  *(bool *)((int)pfVar24 + *(ushort *)(pfVar24 + 0x9c) + 0x18) = bVar39;
  *(undefined4 *)unaff_r4[899] = 0xc2c80000;
  *(undefined4 *)(unaff_r4[899] + 4) = 0x42c80000;
  *(undefined4 *)(unaff_r4[899] + 8) = 0;
  *(undefined4 *)(unaff_r4[899] + 0xc) = 0xc2c80000;
  *(undefined4 *)(unaff_r4[899] + 0x10) = 0x42c80000;
  *(undefined4 *)(unaff_r4[899] + 0x14) = 0;
  *(short *)(unaff_r4[899] + 0x270) = *(short *)(unaff_r4[899] + 0x270) + 1;
  if (599 < *(ushort *)(unaff_r4[899] + 0x270)) {
    *(undefined2 *)(unaff_r4[899] + 0x270) = 0;
  }
  *(undefined2 *)((int)pfVar24 + 0x272) = 0;
  *(undefined2 *)(pfVar24 + 0x9d) = 0;
  pfVar20 = pfVar24 + 6;
  do {
    iVar41 = (int)*(char *)pfVar20;
    pfVar20 = (float *)((int)pfVar20 + 1);
    uVar3 = *(char *)pfVar20 + iVar41;
    bVar39 = uVar3 == 1;
    if (bVar39) {
      uVar3 = (uint)*(ushort *)((int)pfVar24 + 0x272);
    }
    sVar12 = (short)uVar3;
    if (bVar39) {
      sVar12 = sVar12 + 1;
    }
    if (bVar39) {
      *(short *)((int)pfVar24 + 0x272) = sVar12;
    }
    if (iVar41 == 1) {
      sVar12 = *(short *)(pfVar24 + 0x9d) + 1;
    }
    if (iVar41 == 1) {
      *(short *)(pfVar24 + 0x9d) = sVar12;
    }
  } while ((float *)((int)pfVar24 + 0x26f) != pfVar20);
  if (*unaff_r4 % 0x3c == 0) {
    func_0x0c434b28((int)pfVar24 + 0x276,pfVar24 + 0x9e,0x12);
    sVar12 = *(short *)((int)pfVar24 + 0x272);
    if (sVar12 == 0) {
      sVar12 = *(short *)((int)pfVar24 + 0x286);
    }
    *(short *)(pfVar24 + 0xa2) = sVar12;
    if ((*unaff_r4 % 0x3c == 0) && ((char)unaff_r4[1] != '\0')) {
      fVar48 = 300.0;
      fVar43 = *pfVar28;
      if (-1 < (int)((uint)(*pfVar28 < 300.0) << 0x1f)) {
        fVar43 = fVar48;
      }
      *pfVar28 = fVar43;
      analysis_forcast_off_ui_data(unaff_r4[0x352]);
      fVar42 = (float)FUN_0c403f14(unaff_r4[0x352]);
      fVar43 = (float)unaff_r4[0x355];
      bVar39 = fVar42 < fVar43 == (NAN(fVar42) || NAN(fVar43));
      unaff_r4[0x355] =
           (uint)(fVar42 != fVar43 && bVar39) * (int)fVar42 +
           (uint)(fVar42 == fVar43 || !bVar39) * (int)fVar43;
      *pfVar28 = 0.0;
      fVar43 = *pfVar30;
      if (-1 < (int)((uint)(*pfVar30 < 300.0) << 0x1f)) {
        fVar43 = fVar48;
      }
      *pfVar30 = fVar43;
      analysis_forcast_off_ui_data(unaff_r4[0x351]);
      fVar47 = (float)FUN_0c403f14(unaff_r4[0x351]);
      fVar43 = (float)unaff_r4[0x354];
      bVar39 = fVar47 < fVar43 == (NAN(fVar47) || NAN(fVar43));
      unaff_r4[0x354] =
           (uint)(fVar47 != fVar43 && bVar39) * (int)fVar47 +
           (uint)(fVar47 == fVar43 || !bVar39) * (int)fVar43;
      *pfVar30 = 0.0;
      fVar43 = *pfVar35;
      if (-1 < (int)((uint)(*pfVar35 < 300.0) << 0x1f)) {
        fVar43 = fVar48;
      }
      *pfVar35 = fVar43;
      analysis_forcast_off_ui_data(unaff_r4[0x353]);
      fVar43 = (float)FUN_0c403f14(unaff_r4[0x353]);
      fVar48 = (float)unaff_r4[0x356];
      bVar39 = fVar43 < fVar48 == (NAN(fVar43) || NAN(fVar48));
      unaff_r4[0x356] =
           (uint)(fVar43 != fVar48 && bVar39) * (int)fVar43 +
           (uint)(fVar43 == fVar48 || !bVar39) * (int)fVar48;
      *pfVar35 = 0.0;
      fVar48 = (float)unaff_r4[0x357];
      fVar43 = fVar42 + 0.0 + fVar47 + fVar43;
      bVar39 = fVar43 < fVar48 == (NAN(fVar43) || NAN(fVar48));
      unaff_r4[0x357] =
           (uint)(fVar43 != fVar48 && bVar39) * (int)fVar43 +
           (uint)(fVar43 == fVar48 || !bVar39) * (int)fVar48;
      unaff_r4[0x358] = (int)fVar43;
    }
  }
  analysis_forcast_off_ui_data((float)unaff_r4[0x14] / 25.0,unaff_r4[0x17]);
  analysis_forcast_off_ui_data((float)unaff_r4[0x15] / 25.0,unaff_r4[0x18]);
  analysis_forcast_off_ui_data((float)unaff_r4[0x16] / 25.0,unaff_r4[0x19]);
  uVar3 = FUN_0c403aac();
  iVar41 = 0;
  *(undefined1 *)((int)unaff_r4 + 0xa6b) = 0;
  fVar43 = (float)unaff_r4[0x13];
  analysis_forcast_off_ui_data((float)uVar3,unaff_r4[0x1a]);
  uVar4 = unaff_r4[0x269];
  if (uVar3 == *(byte *)((int)unaff_r4 + 0x9a1)) {
    unaff_r4[0x269] = uVar4 + 1;
    if (*(char *)((int)unaff_r4 + 0xa6b) == '\0') {
      uVar51 = FUN_0c486028(fVar43);
      uVar51 = FUN_0c485d6c(unaff_r4[0x29c],unaff_r4[0x29d],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      fVar48 = fVar43 * fVar43;
      *(undefined8 *)(unaff_r4 + 0x29c) = uVar51;
      uVar51 = FUN_0c486028(fVar48);
      uVar51 = FUN_0c485d6c(unaff_r4[0x29e],unaff_r4[0x29f],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x29e) = uVar51;
      uVar44 = FUN_0c3f44bc(unaff_r4[0x17],2);
      uVar51 = FUN_0c486028(uVar44);
      uVar6 = (undefined4)((ulonglong)uVar51 >> 0x20);
      uVar44 = (undefined4)uVar51;
      uVar45 = FUN_0c3f44bc(unaff_r4[0x18],2);
      uVar51 = FUN_0c486028(uVar45);
      uVar7 = (undefined4)((ulonglong)uVar51 >> 0x20);
      uVar45 = (undefined4)uVar51;
      uVar46 = FUN_0c3f44bc(unaff_r4[0x19],2);
      uVar51 = FUN_0c486028(uVar46);
      uVar8 = (undefined4)((ulonglong)uVar51 >> 0x20);
      uVar46 = (undefined4)uVar51;
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a0],unaff_r4[0x2a1],uVar44,uVar6);
      *(undefined8 *)(unaff_r4 + 0x2a0) = uVar51;
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a2],unaff_r4[0x2a3],uVar45,uVar7);
      *(undefined8 *)(unaff_r4 + 0x2a2) = uVar51;
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a4],unaff_r4[0x2a5],uVar46,uVar8);
      *(undefined8 *)(unaff_r4 + 0x2a4) = uVar51;
      uVar51 = FUN_0c4860d8(uVar44,uVar6,uVar44,uVar6);
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a6],unaff_r4[0x2a7],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a6) = uVar51;
      uVar51 = FUN_0c4860d8(uVar45,uVar7,uVar45,uVar7);
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a8],unaff_r4[0x2a9],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a8) = uVar51;
      uVar51 = FUN_0c4860d8(uVar46,uVar8,uVar46);
      uVar51 = FUN_0c485d6c(unaff_r4[0x2aa],unaff_r4[0x2ab],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2aa) = uVar51;
      if ((*(char *)((int)unaff_r4 + 0x9a1) == '\x02') && (uVar4 = unaff_r4[0x269], 4 < uVar4)) {
        uVar21 = (uVar4 - 3) - (uint)*(ushort *)(unaff_r4 + 0x2b7);
        pfVar30 = (float *)(unaff_r4 + 700);
        fVar42 = *pfVar30 / (float)(longlong)(int)uVar21;
        if (uVar4 < 0xb) {
          fVar42 = fVar43 - fVar42;
          if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
            uVar21 = (uint)(fVar42 != -0.3 && fVar42 < -0.3 == NAN(fVar42));
          }
          else {
            iVar41 = (uint)(fVar42 < 0.3) << 0x1f;
            if (iVar41 < 0) {
              uVar21 = 1;
            }
            if (-1 < iVar41) {
              uVar21 = 0;
            }
          }
          if (uVar21 != 0) {
            *pfVar30 = fVar43 + *pfVar30;
            unaff_r4[0x2bd] = (int)((float)unaff_r4[0x2bd] + fVar48);
          }
        }
        else {
          pfVar28 = (float *)(unaff_r4 + 0x2bd);
          fVar47 = *pfVar28 / (float)(longlong)(int)uVar21 + -fVar42 * fVar42;
          if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
            fVar47 = -fVar47;
          }
          fVar47 = (float)FUN_0c487eb0(fVar47);
          fVar42 = fVar42 + fVar47 * 4.0;
          if ((fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) ||
             (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42))) {
            *pfVar30 = *pfVar30 + fVar43;
            *pfVar28 = *pfVar28 + fVar48;
          }
          else {
            *(short *)(unaff_r4 + 0x2b7) = (short)unaff_r4[0x2b7] + 1;
            unaff_r4[0x2b8] = unaff_r4[0x2ba];
            unaff_r4[0x2b9] = unaff_r4[699];
            unaff_r4[0x2ba] = unaff_r11;
            unaff_r4[699] = unaff_r10;
          }
        }
      }
    }
  }
  else {
    in_stack_00000084 = 0.0;
    in_stack_00000088 = 0;
    in_stack_0000008c = 0.0;
    if (*(char *)((int)unaff_r4 + 0xa6b) == '\0') {
      if ((uVar4 < 4) || (*(byte *)((int)unaff_r4 + 0x9a1) != 2)) {
        iVar41 = 0;
        iStack00000030 = 0;
      }
      else {
        uVar51 = FUN_0c486004(uVar4 - 1);
        uVar45 = (undefined4)((ulonglong)uVar51 >> 0x20);
        uVar44 = (undefined4)uVar51;
        FUN_0c48632c(unaff_r4[0x29c],unaff_r4[0x29d],uVar44,uVar45);
        fVar43 = (float)FUN_0c4866c8();
        FUN_0c48632c(unaff_r4[0x29e],unaff_r4[0x29f],uVar44,uVar45);
        fVar48 = (float)FUN_0c4866c8();
        fVar43 = (float)FUN_0c487eb0(fVar48 + -fVar43 * fVar43);
        iStack00000030 = (int)(fVar43 * 100.0);
        iVar41 = 0;
        piVar29 = unaff_r4 + 0x2a0;
        piVar32 = (int *)&stack0x00000084;
        do {
          piVar25 = piVar29 + 2;
          FUN_0c48632c(*piVar29,piVar29[1],uVar44,uVar45);
          fVar43 = (float)FUN_0c4866c8();
          FUN_0c48632c(piVar29[6],piVar29[7],uVar44,uVar45);
          fVar48 = (float)FUN_0c4866c8();
          fVar48 = (float)FUN_0c487eb0(fVar48 + -fVar43 * fVar43);
          iVar41 = iVar41 + (int)(fVar48 * 1000.0);
          if (10 < (uint)unaff_r4[0x269]) {
            *piVar32 = (int)(fVar43 * 100.0);
          }
          piVar29 = piVar25;
          piVar32 = piVar32 + 1;
        } while (unaff_r4 + 0x2a6 != piVar25);
        bVar11 = *(byte *)((int)unaff_r4 + 0x30b);
        uVar4 = (uint)bVar11;
        if (uVar4 < 0x75) {
          iVar9 = *unaff_r4;
          iVar34 = 0xfff;
          if (iVar41 < 0x1000) {
            iVar34 = iVar41;
          }
          iVar26 = iStack00000030;
          if (0xfe < iStack00000030) {
            iVar26 = 0xff;
          }
          *(char *)((int)unaff_r4 + uVar4 + 0x30c) = (char)(iVar9 % 600);
          *(char *)((int)unaff_r4 + uVar4 + 0x30e) = (char)iVar34;
          *(byte *)((int)unaff_r4 + uVar4 + 0x30f) =
               (byte)((uint)(iVar34 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar9 % 600 << 0x10) >> 0x18) << 4);
          *(char *)((int)unaff_r4 + uVar4 + 0x30d) = (char)iVar26;
          *(byte *)((int)unaff_r4 + 0x30b) = bVar11 + 4;
        }
      }
      if (uVar3 < 2) {
        if (*(ushort *)(unaff_r4 + 0x2b7) != 0) {
          uVar4 = unaff_r4[0x2ba];
          if (uVar4 != 0 || unaff_r4[699] != 0) {
            uVar21 = uVar4 + 0x540be400;
            uVar4 = unaff_r4[699] + 2 + (uint)(0xabf41bff < uVar4);
            bVar39 = (uint)(uVar21 <= unaff_r11) <= unaff_r10 - uVar4;
            if (unaff_r10 <= uVar4 && bVar39) {
              uVar21 = *(ushort *)(unaff_r4 + 0x2b7) - 1;
            }
            if (unaff_r10 <= uVar4 && bVar39) {
              *(short *)(unaff_r4 + 0x2b7) = (short)uVar21;
            }
          }
        }
        sVar12 = (short)unaff_r4[0x2b7];
        if (sVar12 != 0) {
          uVar4 = unaff_r4[0x2b8];
          if (uVar4 != 0 || unaff_r4[0x2b9] != 0) {
            uVar21 = unaff_r4[0x2b9] + 2 + (uint)(0xabf41bff < uVar4);
            bVar39 = (uint)(uVar4 + 0x540be400 <= unaff_r11) <= unaff_r10 - uVar21;
            if (unaff_r10 <= uVar21 && bVar39) {
              sVar12 = sVar12 + -1;
            }
            if (unaff_r10 <= uVar21 && bVar39) {
              *(short *)(unaff_r4 + 0x2b7) = sVar12;
            }
          }
        }
        if (*(ushort *)(unaff_r4 + 0x2b7) == 0) {
          iVar34 = 0;
        }
        else {
          iVar34 = (int)(((float)*(ushort *)(unaff_r4 + 0x2b7) * 100.0 * 60.0) /
                        (float)(uint)unaff_r4[0x269]);
        }
        if ((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) {
          iVar9 = 0;
          _cStack0000006c = (uint3)uRam2c765127;
          _sStack00000078 = 0.0;
          _sStack0000007c = (float)((uint)_sStack0000007c & 0xffff0000);
          piVar29 = (int *)&stack0x00000084;
          psVar13 = &stack0x00000078;
          do {
            iVar27 = *piVar29;
            iVar26 = iVar27;
            if (iVar27 < -0x4000) {
              iVar26 = -0x4000;
            }
            if (0x3ffe < iVar26) {
              iVar26 = 0x3fff;
            }
            sVar12 = (short)iVar26;
            if (iVar27 < 0) {
              sVar12 = -sVar12;
              *(undefined1 *)((int)&stack0x0000006c + iVar9) = 1;
            }
            iVar9 = iVar9 + 1;
            if (iVar27 < 0) {
              *psVar13 = sVar12;
            }
            else {
              *psVar13 = sVar12;
            }
            piVar29 = piVar29 + 1;
            psVar13 = psVar13 + 1;
          } while (iVar9 != 3);
          bVar11 = *(byte *)((int)unaff_r4 + 0x397);
          uVar4 = (uint)bVar11;
          if (uVar4 < 0xe9) {
            iVar26 = *unaff_r4;
            iVar9 = 0x1ff;
            if (iVar34 < 0x200) {
              iVar9 = iVar34;
            }
            *(char *)((int)unaff_r4 + uVar4 + 0x398) = (char)(iVar26 % 600);
            *(char *)((int)unaff_r4 + uVar4 + 0x399) = SUB41(_sStack00000078,0);
            *(char *)((int)unaff_r4 + uVar4 + 0x39c) = (char)iVar9;
            *(byte *)((int)unaff_r4 + uVar4 + 0x39d) =
                 (byte)(iVar26 % 600 >> 2) & 0xc0 |
                 (byte)((uint)((int)sStack00000078 << 0x12) >> 0x1a);
            *(char *)((int)unaff_r4 + uVar4 + 0x39b) = SUB41(_sStack0000007c,0);
            *(char *)((int)unaff_r4 + uVar4 + 0x39a) = (char)((uint)_sStack00000078 >> 0x10);
            *(byte *)((int)unaff_r4 + uVar4 + 0x39e) =
                 cStack0000006c * -0x80 + cStack0000006d * '@' +
                 (byte)((uint)((int)sStack0000007a << 0x12) >> 0x1a);
            *(byte *)((int)unaff_r4 + uVar4 + 0x39f) =
                 ((byte)((uint)((int)sStack0000007c << 0x12) >> 0x1a) | (byte)(iVar9 >> 2) & 0x40) +
                 cStack0000006e * -0x80;
            *(byte *)((int)unaff_r4 + 0x397) = bVar11 + 8;
          }
        }
        *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
        func_0x0c4349c0(unaff_r4 + 700,0,8);
        func_0x0c4349c0(unaff_r4 + 0x2b8,0,0x10);
      }
      else {
        iVar34 = 0;
      }
    }
    else {
      iVar34 = 0;
      iStack00000030 = 0;
    }
    uVar4 = unaff_r4[0x269];
    if ((0x14 < uVar4) && (0 < iStack00000030)) {
      fVar43 = 0.6;
      if (uVar4 < 600) {
        fVar43 = 1.0;
      }
      iVar9 = (int)((600.0 - (float)uVar4) / 100.0 + (float)(longlong)(iStack00000030 + -10) +
                   ((float)(longlong)(iVar41 + -0x78) * fVar43) / 10.0);
      if (iVar9 < 5) {
        *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
        if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
          fVar43 = (float)FUN_0c4868f8();
          uVar51 = FUN_0c486ad4(fVar43 + -(float)uVar4 * 1e+09);
          *(undefined8 *)(unaff_r4 + 0x2ae) = uVar51;
        }
      }
      else {
        *(undefined2 *)(unaff_r4 + 0x2b2) = 0;
        unaff_r4[0x2ae] = 0;
        unaff_r4[0x2af] = 0;
        if (9 < iVar9) {
          *(short *)((int)unaff_r4 + 0xaca) = *(short *)((int)unaff_r4 + 0xaca) + 1;
          if (unaff_r4[0x2b0] == 0 && unaff_r4[0x2b1] == 0) {
            unaff_r4[0x2b0] = unaff_r11;
            unaff_r4[0x2b1] = unaff_r10;
          }
          goto LAB_0c40cf7c;
        }
      }
      *(undefined2 *)((int)unaff_r4 + 0xaca) = 0;
      unaff_r4[0x2b0] = 0;
      unaff_r4[0x2b1] = 0;
    }
LAB_0c40cf7c:
    fVar48 = in_stack_0000008c;
    iVar9 = in_stack_00000088;
    fVar43 = in_stack_00000084;
    if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
       (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
      bVar39 = false;
      iVar27 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
      for (iVar26 = iVar27; -1 < iVar26; iVar26 = (int)(short)((short)iVar26 + -1)) {
        fVar42 = (float)FUN_0c3f44bc(unaff_r4[0x1b]);
        in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar42);
        if (bVar39) {
LAB_0c40d030:
          bVar39 = true;
        }
        else {
          fVar47 = (float)FUN_0c3f44bc(unaff_r4[0x1c]);
          cStack0000003c = (char)(int)fVar47;
          if ((cStack0000003c == '\x02') && (10 < (int)fVar42)) {
            fVar42 = (float)FUN_0c3f44bc(unaff_r4[0x2b3]);
            fVar47 = (float)FUN_0c3f44bc(unaff_r4[0x2b4],iVar27);
            fVar49 = (float)FUN_0c3f44bc(unaff_r4[0x2b5],iVar27);
            iVar14 = (int)fVar42 - (int)fVar43;
            iVar15 = (int)fVar47 - iVar9;
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            iVar16 = (int)fVar49 - (int)fVar48;
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            uVar21 = iVar14 + iVar15 + iVar16;
            uVar4 = uVar21;
            if (200 < (int)uVar21) {
              uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
            }
            sVar12 = (short)uVar4;
            if (200 < (int)uVar21) {
              sVar12 = sVar12 + 1;
            }
            if (200 < (int)uVar21) {
              *(short *)((int)unaff_r4 + 0xd82) = sVar12;
            }
            goto LAB_0c40d030;
          }
        }
        iVar27 = iVar27 + -1;
      }
      if ((bVar39) || (0x77 < (int)in_stack_00000038)) {
        if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
      }
      else if (0xb4 < (uint)unaff_r4[0x269]) {
        if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
          iVar14 = (int)(short)unaff_r4[0x362] - (int)fVar48;
          iVar26 = (int)(short)unaff_r4[0x361] - (int)fVar43;
          iVar27 = *(short *)((int)unaff_r4 + 0xd86) - iVar9;
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          if (iVar27 < 0) {
            iVar27 = -iVar27;
          }
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          if (400 < iVar26 + iVar27 + iVar14) {
            *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
          }
        }
LAB_0c40d002:
        *(short *)((int)unaff_r4 + 0xd86) = (short)iVar9;
        *(short *)(unaff_r4 + 0x361) = SUB42(fVar43,0);
        *(short *)(unaff_r4 + 0x362) = SUB42(fVar48,0);
      }
    }
    analysis_forcast_off_ui_data((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
    analysis_forcast_off_ui_data((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
    analysis_forcast_off_ui_data((float)(longlong)iStack00000030,unaff_r4[0x2ac]);
    analysis_forcast_off_ui_data((float)(longlong)iVar41,unaff_r4[0x2ad]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar43,unaff_r4[0x2b3]);
    analysis_forcast_off_ui_data((float)(longlong)iVar9,unaff_r4[0x2b4]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar48,unaff_r4[0x2b5]);
    analysis_forcast_off_ui_data((float)(longlong)iVar34,unaff_r4[0x2b6]);
    unaff_r4[0x29c] = 0;
    unaff_r4[0x29d] = 0;
    func_0x0c4349c0(unaff_r4 + 0x2a0,0,0x18);
    unaff_r4[0x29e] = 0;
    unaff_r4[0x29f] = 0;
    func_0x0c4349c0(unaff_r4 + 0x2a6,0,0x18);
    unaff_r4[0x269] = 1;
  }
  if ((char)unaff_r4[1] == '\0') {
    FUN_0c402eb0();
    FUN_0c447660(unaff_r4[0x1c]);
    FUN_0c447660(unaff_r4[0x1b]);
    FUN_0c447660(unaff_r4[0x2ac]);
    FUN_0c447660(unaff_r4[0x2ad]);
    FUN_0c447660(unaff_r4[0x2b6]);
    FUN_0c447660(unaff_r4[0x2b3]);
    FUN_0c447660(unaff_r4[0x2b4]);
    FUN_0c447660(unaff_r4[0x2b5]);
    *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
    unaff_r4[0x269] = 1;
  }
  else {
    *(char *)((int)unaff_r4 + (char)unaff_r4[0x249] + 0x938) =
         *(char *)((int)unaff_r4 + (char)unaff_r4[0x249] + 0x938) + -1;
    *(char *)((int)unaff_r4 + (char)unaff_r4[0x23f] + 0x93b) =
         *(char *)((int)unaff_r4 + (char)unaff_r4[0x23f] + 0x93b) + -1;
    *(char *)((int)unaff_r4 + (char)unaff_r4[0x230] + 0x93e) =
         *(char *)((int)unaff_r4 + (char)unaff_r4[0x230] + 0x93e) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x203] * 2 + 0x942) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x203] * 2 + 0x942) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x1b8] * 2 + 0x948) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x1b8] * 2 + 0x948) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x16d] * 2 + 0x94e) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x16d] * 2 + 0x94e) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x122] * 2 + 0x954) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x122] * 2 + 0x954) + -1;
    *(char *)((int)unaff_r4 + uVar3 + 0x938) = *(char *)((int)unaff_r4 + uVar3 + 0x938) + '\x01';
    *(char *)((int)unaff_r4 + uVar3 + 0x93b) = *(char *)((int)unaff_r4 + uVar3 + 0x93b) + '\x01';
    *(char *)((int)unaff_r4 + uVar3 + 0x93e) = *(char *)((int)unaff_r4 + uVar3 + 0x93e) + '\x01';
    sStack0000002c = (short)uVar3;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) + 1;
    FUN_0c474dc0(unaff_r4 + 0x122,(int)unaff_r4 + 0x489,0x4af);
    *(char *)((int)unaff_r4 + 0x937) = (char)uVar3;
  }
  uVar4 = unaff_r4[0x25e];
  if (uVar4 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar18 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar21 = (uint)((ulonglong)uVar4 * 0xf8475800);
    iVar41 = (int)((ulonglong)uVar4 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar4 * 0xd;
    uVar4 = iVar41 + (0xe7a3afff < uVar21) + 0x1a3;
    if (uVar4 <= unaff_r10 && (uint)(unaff_r11 <= uVar21 + 0x185c5000) <= uVar4 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar4 = iVar41 + 0xa7 + (uint)(0x5ca7dfff < uVar21),
        uVar4 <= unaff_r10 && (uint)(unaff_r11 <= uVar21 + 0xa3582000) <= uVar4 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar43) * (int)fVar43 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar18 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar18;
  }
LAB_0c40c8c6:
  bVar39 = uVar3 == 2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)uVar3;
  uVar4 = uVar3;
  if (bVar39) {
    uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar12 = (short)uVar4;
  if (bVar39) {
    sVar12 = sVar12 + 1;
  }
  if (bVar39) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar12;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar21 = unaff_r4[0x278];
  uVar4 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar21);
  if (uVar4 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar21) <= uVar4 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((uVar3 == 0) &&
     ((uVar21 == 0 && unaff_r4[0x279] == 0 ||
      (uVar4 < 0x8b || 0x8b - uVar4 < (uint)(unaff_r11 - uVar21 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar3 = unaff_r4[600];
  iVar34 = unaff_r4[0x259];
  iVar41 = FUN_0c486a24(unaff_r11 - uVar3,(unaff_r10 - iVar34) - (uint)(unaff_r11 < uVar3),
                        1000000000,0);
  if (iVar41 < 0) {
    FUN_0c486a24(uVar3,iVar34,1000000000,0);
    FUN_0c486a24();
    city_list_create(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU();
  if ((char)unaff_r4[1] == '\0') {
LAB_0c40d598:
    if (*(char *)((int)unaff_r4 + 0x95e) != '\x01') goto LAB_0c40da56;
  }
  else {
    if ((char)unaff_r4[0x368] == '\x03') {
      if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
        uVar3 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
        bVar39 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
        if (uVar3 <= unaff_r10 && (uint)bVar39 <= uVar3 - unaff_r10) {
          pcVar22 = (code *)unaff_r4[0x369];
          unaff_r4[0x364] = unaff_r11;
          unaff_r4[0x365] = unaff_r10;
          *(undefined1 *)(unaff_r4 + 0x368) = 1;
          if (pcVar22 != (code *)0x0) {
            (*pcVar22)(1,0xd964b800,(uVar3 - unaff_r10) - (uint)!bVar39);
            FUN_0c486a24();
            city_list_create(2,0x2c75e582,0x2c763f51,0x49);
            in_pc = pcVar22;
          }
          if (*(char *)((int)unaff_r4 + 6) != '\0') {
            cVar38 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
            if (cVar38 == '\0') {
              FUN_0c461c20(unaff_r4[3],0xe);
            }
          }
        }
      }
    }
    else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
      uVar3 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
      bVar39 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
      if (uVar3 <= unaff_r10 && (uint)bVar39 <= uVar3 - unaff_r10) {
        pcVar22 = (code *)unaff_r4[0x369];
        unaff_r4[0x366] = unaff_r11;
        unaff_r4[0x367] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 3;
        if (pcVar22 != (code *)0x0) {
          (*pcVar22)(3,0xa817c800,(uVar3 - unaff_r10) - (uint)!bVar39);
          FUN_0c486a24();
          city_list_create(2,0x2c75e582,0x2c763f60,0x49);
          in_pc = pcVar22;
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar38 = *(char *)((int)unaff_r4 + 7);
          goto joined_r0x0c40d278;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
      if (((char)unaff_r4[0x37c] == '\0') &&
         ((((char)unaff_r4[0x36a] == '\x02' &&
           (uVar3 = unaff_r4[0x379] + (uint)(0x9a6d1fff < (uint)unaff_r4[0x378]) + 0x117,
           uVar3 <= unaff_r10 &&
           (uint)(unaff_r11 <= unaff_r4[0x378] + 0x6592e000U) <= uVar3 - unaff_r10)) &&
          ((char)unaff_r4[0x373] == '\0')))) {
        if (*(char *)((int)unaff_r4 + 0xdf1) == '\0') {
          FUN_0c486a24();
          city_list_create(4,0x2c75e582,0x2c763f6f,0x45);
          unaff_r4[0x37a] = unaff_r11;
          unaff_r4[0x37b] = unaff_r10;
          *(undefined1 *)((int)unaff_r4 + 0xdf1) = 1;
        }
      }
      else {
        *(undefined1 *)((int)unaff_r4 + 0xdf1) = 0;
        unaff_r4[0x37a] = 0;
        unaff_r4[0x37b] = 0;
      }
      if (*(char *)((int)unaff_r4 + 0xdc1) == '\x03') {
        if (((char)unaff_r4[0x36a] == '\x02') && (*(char *)((int)unaff_r4 + 0xdf1) == '\0')) {
          uVar3 = unaff_r4[0x374];
          iVar34 = unaff_r4[0x375];
          if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
            if (uVar3 != 0 || iVar34 != 0) {
              uVar4 = iVar34 + 0xd + (uint)(0x7b8a7ff < uVar3);
              bVar39 = uVar3 + 0xf8475800 <= unaff_r11;
              iVar34 = (unaff_r10 - uVar4) - (uint)!bVar39;
              if (unaff_r10 <= uVar4 && (uint)bVar39 <= unaff_r10 - uVar4) goto LAB_0c40cad4;
            }
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(5,unaff_r4[0x376],iVar34);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
            unaff_r4[0x374] = unaff_r11;
            unaff_r4[0x375] = unaff_r10;
            uVar44 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar4 = iVar34 + 0xd + (uint)(0x7b8a7ff < uVar3);
          bVar39 = uVar3 + 0xf8475800 <= unaff_r11;
          if (uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)bVar39) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar4) - (uint)!bVar39);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar44 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
          uVar3 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
          bVar39 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
          if (uVar3 < unaff_r10 || unaff_r10 - uVar3 < (uint)bVar39) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar3) - (uint)!bVar39);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar44 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar3 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
        bVar39 = unaff_r4[600] + _paWo <= unaff_r11;
        if (uVar3 < unaff_r10 || unaff_r10 - uVar3 < (uint)bVar39) {
          in_pc = (code *)unaff_r4[0x371];
          (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar3) - (uint)!bVar39);
          *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
          uVar44 = 0x2c763f88;
LAB_0c40cace:
          city_list_create(4,0x2c75e582,uVar44,0x45);
        }
      }
    }
LAB_0c40cad4:
    if (*(char *)((int)unaff_r4 + 5) != '\0') {
      unaff_r4[0x266] = unaff_r4[0x266] + 1;
    }
    uVar3 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
    if (uVar3 < 4) {
      in_pc = (code *)(&UNK_0c40caf2 + (uint)*(ushort *)(&UNK_0c40caf2 + uVar3 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        cVar38 = '\0';
code_r0x0c40d36a:
        *(char *)(unaff_r4 + 0x268) = cVar38;
        break;
      case 2:
        unaff_r4[0x265] = unaff_r4[0x265] + 1;
        if (*(char *)((int)unaff_r4 + 0x9a1) == '\x02') {
          unaff_r4[0x267] = unaff_r4[0x267] + 1;
        }
        break;
      case 3:
        unaff_r4[0x265] = unaff_r4[0x265] + 1;
        if (*(char *)((int)unaff_r4 + 0x9a1) == '\x02') {
          unaff_r4[0x267] = unaff_r4[0x267] + 1;
          if ((uint)unaff_r4[0x275] < (uint)unaff_r4[0x269]) {
            unaff_r4[0x275] = unaff_r4[0x269];
          }
        }
        else if ((*(char *)((int)unaff_r4 + 0x9a1) == '\0') && (unaff_r4[0x269] == 1)) {
          cVar38 = (char)unaff_r4[0x268] + '\x01';
          goto code_r0x0c40d36a;
        }
      }
    }
    else {
      city_list_create(4,0x2c75e582,_FUN_0c40d524,0x45);
    }
    bVar11 = *(byte *)(unaff_r4 + 0x35d);
    if (3 < bVar11) {
      uVar44 = 0x2c764166;
LAB_0c40dbd0:
      uVar46 = 0x45;
      uVar45 = 4;
LAB_0c40d4f6:
      city_list_create(uVar45,0x2c75e582,uVar44,uVar46);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar11 * 2) * 2);
    switch(bVar11) {
    case 0:
      fVar43 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
      uVar31 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      bVar11 = *(byte *)((int)unaff_r4 + 0x93e);
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar10 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar21 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar3 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar5 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      uVar4 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
      if (3 < uVar4) {
        uVar44 = 0x2c7640bd;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar4 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        if ((char)unaff_r4[0x373] != '\0') {
          if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
          uVar44 = 0x2c763ffb;
code_r0x0c40d4f4:
          uVar46 = 0x49;
          uVar45 = 2;
          goto LAB_0c40d4f6;
        }
        if ((uVar3 < 0x3c1) &&
           (((uVar3 < 0x3b7 || ((uVar21 < 0x3c1 && (uVar10 < 0x3d5)))) ||
            (iVar41 = FUN_0c406c10(), iVar41 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar21)) &&
              (iVar41 = FUN_0c4036d0(), iVar41 != 0)) && (iVar41 = FUN_0c406c10(), iVar41 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar41 = FUN_0c4036d0();
          if (iVar41 != 0) goto code_r0x0c40deb0;
          iVar41 = FUN_0c4036d0();
          if ((iVar41 != 0) && (iVar41 = FUN_0c406c10(), iVar41 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      case 2:
        if (uVar21 < 0x3c1) {
          if (uVar21 < 0x3a3) {
            if (0x1a3 < iVar41) goto code_r0x0c40d652;
          }
          else {
            if (iVar41 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
            iVar41 = FUN_0c4036d0();
            iVar34 = FUN_0c403a64();
            if (iVar34 != 0) {
              iVar34 = unaff_r4[899];
              *(uint *)(iVar34 + 0x290) = unaff_r11;
              *(uint *)(iVar34 + 0x294) = unaff_r10;
              if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
                FUN_0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                             *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
                city_list_create(4,0x2c75e582,_FUN_0c40d790,0x45);
              }
            }
            if (iVar41 != 0) {
              FUN_0c4089b8();
              *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
            }
          }
          if (uVar21 < 800) goto code_r0x0c40deb0;
        }
        else if (0xef < iVar41) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar44 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar44,0x49);
        goto code_r0x0c40deb0;
      case 3:
        if ((800 < uVar31) && (500 < uVar5)) {
          iVar41 = -0x46536000;
          iVar34 = 3;
code_r0x0c40d6fc:
          unaff_r4[0x262] = iVar41;
          unaff_r4[0x263] = iVar34;
          goto code_r0x0c40deb0;
        }
        fVar43 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
        if (((((uint)(0.0 < fVar43) * (int)fVar43 & 0xffff) < 0x370) && (uVar21 < 0x370)) &&
           (lVar52 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar3 = (uint)lVar52,
           uVar4 = (unaff_r10 -
                   (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                   (int)((ulonglong)lVar52 >> 0x20))) - (uint)(unaff_r11 < uVar3),
           0x116 < uVar4 && (uint)(unaff_r11 - uVar3 < 0x6592e001) <= 0x117 - uVar4)) {
          iVar41 = -0xf715000;
          iVar34 = 0x1b;
          goto code_r0x0c40d6fc;
        }
        iVar41 = FUN_0c403a64();
        if (iVar41 != 0) {
          city_list_create(4,0x2c75e582,0x2c764064,0x45);
          FUN_0c46b3a0(*(undefined1 *)((int)unaff_r4 + 0x95e));
          FUN_0c406bdc();
          if (*(char *)((int)unaff_r4 + 0x95e) == '\x03') {
            *(undefined1 *)(unaff_r4 + 0x360) = 1;
code_r0x0c40d7fc:
            cyfVV();
          }
          else {
            if (*(char *)((int)unaff_r4 + 0x95e) == '\x04') {
              *(undefined1 *)(unaff_r4 + 0x360) = 1;
              goto code_r0x0c40d7fc;
            }
            unaff_r4[0x265] = 0;
            unaff_r4[0x267] = 0;
            pcVar22 = (code *)unaff_r4[9];
            if (pcVar22 != (code *)0x0) {
              (*pcVar22)(3);
              city_list_create(2,0x2c75e582,0x2c75eaff,0x49);
              in_pc = pcVar22;
            }
            FUN_0c40bd00();
          }
          *(undefined1 *)((int)unaff_r4 + 0x95e) = 1;
          goto LAB_0c40d80c;
        }
        if ((char)unaff_r4[0x373] != '\0') {
          uVar44 = 0x2c764088;
          goto code_r0x0c40d62a;
        }
        break;
      case 4:
        if (((0x3b6 < uVar21) || (999 < uVar10)) || ((900 < uVar21 && (0x398 < uVar3)))) {
          FUN_0c4089b8();
        }
        if (((((900 < iVar41) && (((200 < uVar5 && (400 < uVar31)) || (0x5dc < iVar41)))) ||
             ((fVar43 = (float)(longlong)(int)((uint)bVar11 * 1000) / 120.0,
              400 < ((uint)(0.0 < fVar43) * (int)fVar43 & 0xffff) && (500 < uVar5)))) ||
            ((uVar21 < 800 && (uVar10 < 700)))) ||
           ((((699 < uVar5 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
             (0x1d < (uint)unaff_r4[0x269])) ||
            ((uVar3 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
             unaff_r10 <= uVar3 &&
             (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar3 &&
             (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
          FUN_0c4089b8();
        }
        if ((char)unaff_r4[0x373] != '\0') {
          city_list_create(2,0x2c75e582,0x2c7640aa,0x49);
          goto code_r0x0c40deb0;
        }
        goto LAB_0c40d598;
      }
      break;
    default:
      FUN_0c4098b0();
      goto LAB_0c40d598;
    case 2:
      fVar43 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
      uVar5 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar3 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar4 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar21 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      bVar11 = *(byte *)((int)unaff_r4 + 0x95e);
      if (3 < bVar11 - 1) {
        uVar44 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar11] * 2);
      switch(bVar11) {
      case 1:
        if ((char)unaff_r4[0x373] == '\0') {
          if (((uVar4 < 0x321) || (iVar41 < 0x259)) ||
             ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar21 < 0x38f)))) {
            if ((uVar3 < 0x398) ||
               (uVar3 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
               0x346 < uVar3 || uVar3 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
            goto LAB_0c40d80c;
            iVar41 = FUN_0c406c10();
            if (iVar41 != 0) {
              FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
              city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
              goto code_r0x0c40dcee;
            }
          }
          else {
            iVar41 = FUN_0c4036d0();
            if ((iVar41 != 0) && (iVar41 = FUN_0c406c10(), iVar41 != 0)) {
code_r0x0c40dcee:
              unaff_r4[0x26a] = 0x185c5000;
              unaff_r4[0x26b] = 0x1a3;
              goto code_r0x0c40dcfc;
            }
          }
          break;
        }
        if (*unaff_r4 % 300 == 0) {
          uVar44 = 0x2c7640ce;
          goto code_r0x0c40d4f4;
        }
        goto LAB_0c40d80c;
      case 2:
        if ((iVar41 < 300) || (iVar41 = FUN_0c4036d0(), iVar41 == 0)) {
          if ((uVar3 < 800) && (uVar5 < 200)) {
            FUN_0c4089b8();
            unaff_r4[0x260] = unaff_r11;
            unaff_r4[0x261] = unaff_r10;
            break;
          }
          if ((char)unaff_r4[0x373] == '\0') break;
          uVar44 = 0x2c764111;
          goto code_r0x0c40d62a;
        }
      case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
        FUN_0c4089b8();
        break;
      case 3:
        fVar43 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
        uVar10 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
        if ((uVar10 < 900) &&
           (((uVar10 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
            ((uint)unaff_r4[0x269] < 0x1e)))) {
          fVar43 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
          fVar48 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
          uVar31 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
          uVar33 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
          if ((uVar3 < 0x1f5) && (700 < uVar10)) {
            if ((uVar33 < 0x321) && ((uVar33 < 0x226 || (699 < uVar31)))) goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar33) && (((500 < uVar10 && (uVar31 < 700)) && (uVar3 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar5 < 0xc9) &&
               (fVar43 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) /
                         60.0, ((uint)(0.0 < fVar43) * (int)fVar43 & 0xffff) < 400)) &&
              (uVar31 < 700)) &&
             ((*(byte *)((int)unaff_r4 + 0x9a1) < 2 && (10 < (uint)unaff_r4[0x269]))))
          goto code_r0x0c40de4c;
          if ((char)unaff_r4[0x373] != '\0') {
            city_list_create(2,0x2c75e582,0x2c764133,0x49);
            goto code_r0x0c40de4c;
          }
        }
        else {
code_r0x0c40de4c:
          FUN_0c4089b8();
        }
        if (((uVar21 < 0x3b6) && (uVar4 < 0x394)) && (uVar3 < 0x3d4)) {
          uVar19 = (short)unaff_r4[0x29a] + 1;
          *(ushort *)(unaff_r4 + 0x29a) = uVar19;
          if (0x4af < uVar19) {
            *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
            fVar43 = (float)FUN_0c4868f8();
            FUN_0c486ad4(fVar43 - 2.1474836e+09);
            goto code_r0x0c40deb0;
          }
          if ((*(char *)((int)unaff_r4 + 0x9a1) != '\x02') || ((uint)unaff_r4[0x269] < 0x97)) break;
        }
        *(undefined2 *)(unaff_r4 + 0x29a) = 0;
      }
      goto LAB_0c40d598;
    }
LAB_0c40da56:
    in_stack_00000048 = 0.0;
    in_stack_0000004c = 0.0;
    in_stack_00000050 = 0;
    in_stack_00000054 = 0.0;
    in_stack_00000058 = 0.0;
    in_stack_0000005c = 0;
    in_stack_00000060 = 0.0;
    in_stack_00000064 = 0;
    in_stack_00000068 = 0;
    _cStack0000006c = 0.0;
    in_stack_00000070 = 0;
    in_stack_00000074 = 0;
    _sStack00000078 = 0.0;
    _sStack0000007c = 0.0;
    in_stack_00000080 = 0;
    in_stack_0000008c = 0.0;
    in_stack_00000038 = &stack0x00000084;
    _sStack0000002c = &stack0x00000054;
    iVar41 = 0;
    pfVar30 = (float *)&stack0x00000078;
    pfVar24 = (float *)&stack0x0000006c;
    pfVar35 = &stack0x00000060;
    pfVar28 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar3 = (uint)_cStack0000003c[1];
      if (1 < uVar3) {
        uVar4 = (uint)_cStack0000003c[4];
        if (1 < uVar4) {
          iVar34 = uVar3 - 1;
          bVar11 = 0;
          while( true ) {
            uVar21 = (uint)bVar11;
            fVar43 = *pfVar28;
            bVar11 = bVar11 + 1;
            if (iVar34 <= (int)uVar21) break;
            *pfVar28 = (float)unaff_r4[uVar21 + iVar41 * 0xf + 0x2c2] + fVar43;
          }
          bVar11 = 0;
          iVar9 = uVar4 - 1;
          while( true ) {
            uVar21 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if (iVar9 <= (int)uVar21) break;
            *_sStack0000002c = (float)unaff_r4[uVar21 + iVar41 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar43 = fVar43 / (float)(longlong)iVar34;
          fVar48 = *_sStack0000002c / (float)(longlong)iVar9;
          *pfVar28 = fVar43;
          *_sStack0000002c = fVar48;
          bVar11 = 0;
          while( true ) {
            fVar42 = *pfVar35;
            if (iVar34 <= (int)(uint)bVar11) break;
            fVar47 = fVar43 - (float)unaff_r4[(uint)bVar11 + iVar41 * 0xf + 0x2c2];
            if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
              fVar47 = -fVar47;
            }
            bVar11 = bVar11 + 1;
            *pfVar35 = fVar42 + fVar47;
          }
          bVar11 = 0;
          while( true ) {
            if (iVar9 <= (int)(uint)bVar11) break;
            fVar43 = fVar48 - (float)unaff_r4[(uint)bVar11 + iVar41 * 0xf + 0x2ef];
            if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
              fVar43 = -fVar43;
            }
            bVar11 = bVar11 + 1;
            *pfVar24 = *pfVar24 + fVar43;
          }
          *in_stack_00000038 = (fVar42 + *pfVar24) / (float)(longlong)(int)(uVar3 + uVar4);
        }
        if ((uVar3 != 2) && (2 < uVar4)) {
          bVar11 = 0;
          while( true ) {
            uVar21 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if ((int)(uVar3 - 2) <= (int)uVar21) break;
            iVar34 = uVar21 + iVar41 * 0xf;
            *pfVar30 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar34 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar34 + 0xc70)) + *pfVar30;
          }
          uVar21 = 0;
          do {
            uVar21 = uVar21 + 1 & 0xff;
          } while ((int)uVar21 < (int)(uVar4 - 2));
          *pfVar30 = *pfVar30 / (float)(longlong)(int)(uVar3 - 2);
        }
      }
      iVar41 = iVar41 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar30 = pfVar30 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar35 = pfVar35 + 1;
      pfVar28 = pfVar28 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar41 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar43 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar39 = _sStack0000007c == 90.75;
            bVar37 = 90.75 <= _sStack0000007c;
            fVar43 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar39 = in_stack_0000008c == _FUN_0c40e340;
          bVar37 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar43 = 0.76;
          fVar48 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar39 = in_stack_00000058 == 3.0849047;
          bVar37 = 3.0849047 <= in_stack_00000058;
          fVar43 = 0.99120235;
          fVar48 = 0.64705884;
        }
        else {
          bVar39 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar37 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar43 = 0.035714287;
LAB_0c40e276:
          fVar48 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar39 = in_stack_0000004c == -3.4797623;
          bVar37 = -3.4797623 <= in_stack_0000004c;
          fVar43 = 0.08717949;
          fVar48 = _FUN_0c40e31c;
        }
        else {
          bVar39 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar37 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar43 = 1.0;
          fVar48 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar39 = _cStack0000006c == 5.0390964;
          bVar37 = 5.0390964 <= _cStack0000006c;
          fVar43 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar39 = in_stack_00000054 == -10.927336;
        bVar37 = -10.927336 <= in_stack_00000054;
        fVar43 = 1.0;
        fVar48 = 0.475;
      }
      if (bVar37 && !bVar39) {
        fVar43 = fVar48;
      }
    }
    fVar43 = (fVar43 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar43 < 0.0) << 0x1f) < 0) {
      fVar43 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar43;
    if (fVar43 < 1.5 == NAN(fVar43)) {
      FUN_0c486a24();
      FUN_0c486028(fVar43);
      city_list_create(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28();
      FUN_0c445360();
    }
  }
LAB_0c40d80c:
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar41 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar3 = iVar41 % 600 & 0xffff;
  if (uVar3 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar41 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar38 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar38 != '\0') {
      iVar41 = app_watchface_mass_data_handle(cVar38);
      unaff_r4[0xc0] = iVar41;
      if (iVar41 != 0) {
        func_0x0c4349c0(iVar41,0,cVar38);
        for (uVar3 = 0; uVar4 = uVar3 & 0xff, uVar4 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar3 = uVar3 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar4) = *(undefined1 *)((int)unaff_r4 + uVar4 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar38 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar38 != '\0') {
      iVar41 = app_watchface_mass_data_handle(cVar38);
      unaff_r4[0xe3] = iVar41;
      if (iVar41 != 0) {
        func_0x0c4349c0(iVar41,0,cVar38);
        for (bVar11 = 0; uVar3 = (uint)bVar11, uVar3 < *(byte *)((int)unaff_r4 + 0x397);
            bVar11 = bVar11 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar3) = *(undefined1 *)((int)unaff_r4 + uVar3 + 0x398);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xe6,0,0xf0);
    if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
      *(byte *)((int)unaff_r4 + 0x2ef) =
           *(byte *)((int)unaff_r4 + 0x9a1) + *(char *)((int)unaff_r4 + 0x2ef);
    }
    if ((*(char *)((int)unaff_r4 + 6) != '\0') && (*(char *)((int)unaff_r4 + 7) == '\0')) {
      FUN_0c4031c8();
    }
    FUN_0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    FUN_0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    FUN_0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar3 = uVar3 - 1;
    uVar4 = uVar3 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar4 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar3 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar4 + 0x25a);
  }
  uVar51 = FUN_0c486a24();
  uVar3 = (uint)((ulonglong)uVar51 >> 0x20);
  uVar4 = (uint)uVar51;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar52 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar52 = (lVar52 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar3 = (uint)((ulonglong)lVar52 >> 0x20), uVar3 == 0 && (0x31 < (uint)lVar52) <= uVar3)) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        if (unaff_r4[8] != 0) {
          city_list_create(2,0x2c75e582,0x2c764199,0x49);
          (*(code *)unaff_r4[8])(2);
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 2) = 0;
      }
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
    }
    else {
      if (*(char *)((int)unaff_r4 + 7) != '\0') {
        return;
      }
      if ((char)unaff_r4[2] == '\0') {
        uVar21 = unaff_r4[0x25e];
        if ((uVar21 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar3 = uVar3 - unaff_r4[0x25f],
           uVar3 == uVar4 < uVar21 && (uint)(0x6f < uVar4 - uVar21) <= uVar3 - (uVar4 < uVar21))) {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar39 = false;
    piVar29 = unaff_r4 + 0xc2;
    puVar23 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar23 + 2;
      if ((uint)unaff_r4[0x11] <= puVar23[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar23[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar39) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar23[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar23[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar23[3]);
        }
        if ((char)*piVar29 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar23[3]);
        }
        if ((char)piVar29[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar23[3]);
        }
        uVar3 = *puVar1;
        uVar4 = puVar23[3];
        unaff_r4[0x10] = uVar3;
        unaff_r4[0x11] = uVar4;
        FUN_0c461c20(unaff_r4[3],9,uVar3,uVar4);
        bVar39 = true;
      }
      piVar29 = (int *)((int)piVar29 + 1);
      puVar23 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar21 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar40 = SBORROW4(uVar21,2);
  cVar38 = (int)(uVar21 - 2) < 0;
  bVar39 = uVar21 == 2;
  if (bVar39) {
    uVar51 = FUN_0c486a24();
    uVar21 = (uint)((ulonglong)uVar51 >> 0x20);
    iVar41 = unaff_r4[0x382];
    uVar18 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar38 = iVar41 < 0;
    bVar39 = iVar41 == 0;
    cVar40 = '\0';
    if (!bVar39) {
      uVar33 = *(uint *)(iVar41 + 0xd10);
      uVar31 = *(uint *)(iVar41 + 0xd14);
      uVar5 = *(uint *)(iVar41 + 0xd08);
      uVar10 = *(uint *)(iVar41 + 0xd0c);
      if ((uVar5 != 0 || uVar33 != 0) || (uVar10 != 0 || uVar31 != 0)) {
        uVar36 = uVar10;
        uVar2 = uVar5;
        if (uVar10 <= uVar31 && (uint)(uVar33 <= uVar5) <= uVar10 - uVar31) {
          uVar36 = uVar31;
          uVar2 = uVar33;
        }
        uVar36 = uVar36 + (0xffb6c1ff < uVar2);
        if (uVar36 < uVar21 || uVar21 - uVar36 < (uint)(uVar2 + 4800000 <= (uint)uVar51)) {
          FUN_0c486a24(uVar5,uVar10,1000,0);
          FUN_0c486a24(uVar33,uVar31,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar41);
        }
      }
      if (*(int *)(iVar41 + 0x30) == 0 && *(int *)(iVar41 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar41 + 0x30) = uVar51;
      }
      *(undefined1 *)(iVar41 + 0x18) = 2;
      bVar11 = *(byte *)(iVar41 + 0x1596);
      uVar21 = bVar11 + 1;
      uVar5 = uVar21 & 0xff;
      cVar40 = SBORROW4(uVar5,0x1e);
      cVar38 = (int)(uVar5 - 0x1e) < 0;
      bVar39 = uVar5 == 0x1e;
      *(char *)(iVar41 + 0x1596) = (char)uVar21;
      *(undefined1 *)((uint)bVar11 + iVar41 + 0x1578) = uVar18;
      if (bVar39) {
        *(undefined8 *)(iVar41 + 0xd10) = uVar51;
        bVar11 = 0;
        pcVar17 = (char *)(iVar41 + 0x1577);
        do {
          pcVar17 = pcVar17 + 1;
          if (*pcVar17 == '\x02') {
            bVar11 = bVar11 + 1;
          }
        } while ((char *)(iVar41 + 0x1595) != pcVar17);
        uVar18 = 2;
        if (bVar11 < 0x1e) {
          uVar18 = 1;
        }
        if (0x707 < *(ushort *)(iVar41 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar41 + 0x30),*(undefined4 *)(iVar41 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar21 = *(uint *)(iVar41 + 0x30);
          *(uint *)(iVar41 + 0x30) = uVar21 + 1800000;
          *(uint *)(iVar41 + 0x34) = *(int *)(iVar41 + 0x34) + (uint)(0xffe488bf < uVar21);
          *(short *)(iVar41 + 0x740) = *(short *)(iVar41 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar41 + 0x38,iVar41 + 0x74);
        }
        uVar19 = *(ushort *)(iVar41 + 0x740);
        uVar21 = uVar19 + 1;
        *(short *)(iVar41 + 0x740) = (short)uVar21;
        *(undefined1 *)((uint)uVar19 + iVar41 + 0x38) = uVar18;
        cVar40 = SCARRY4((uint)*(ushort *)(iVar41 + 0x156c),1);
        *(ushort *)(iVar41 + 0x156c) = *(ushort *)(iVar41 + 0x156c) + 1;
        if ((uVar21 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar39 = true;
        cVar38 = false;
        *(undefined1 *)(iVar41 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar41 = FUN_0c403e18();
    uVar21 = unaff_r4[0x25e];
    iVar34 = unaff_r4[0x25f];
    if (bVar39) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar41 - (iVar34 >> 2)) = in_pc;
    }
    uVar51 = func_0x0e1dfda0();
    uVar10 = (uint)((ulonglong)uVar51 >> 0x20);
    uVar5 = (uint)uVar51;
    if (bVar39 || cVar38 != cVar40) {
      uVar5 = 0x6709;
    }
    uVar31 = iVar34 + (uint)(0xffffffc3 < uVar21);
    if (uVar31 <= uVar10 && (uint)(uVar5 <= uVar21 + 0x3c) <= uVar31 - uVar10) {
      *(undefined1 *)(unaff_r4 + 2) = 1;
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
      *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
      if (unaff_r4[8] != 0) {
        city_list_create(2,0x2c75e582,0x2c764246,0x49);
        (*(code *)unaff_r4[8])(2);
      }
      FUN_0c4031c8();
    }
  }
  if (*(char *)((int)unaff_r4 + 0x95e) == '\x01') {
    uVar21 = unaff_r4[0x25e];
    if (uVar21 == 0 && unaff_r4[0x25f] == 0) {
      uVar21 = unaff_r4[600];
      if (uVar21 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar21) + 0x22e;
      bVar39 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar21 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar21);
      bVar39 = uVar5 < uVar3 || uVar3 - uVar5 < (uint)(uVar21 + 0x28 <= uVar4);
    }
    if (bVar39) {
      if (*(char *)((int)unaff_r4 + 7) == '\0') {
        FUN_0c461c20(unaff_r4[3],9);
      }
      *(undefined1 *)((int)unaff_r4 + 6) = 0;
      *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
      *(undefined2 *)(unaff_r4 + 2) = 0;
      unaff_r4[0x380] = 0;
      unaff_r4[0x381] = 0;
      return;
    }
  }
LAB_0c40e7d0:
  if ((*(char *)((int)unaff_r4 + 9) == '\0') && (*(char *)((int)unaff_r4 + 0x95e) == '\x02')) {
    uVar21 = unaff_r4[0x25e];
    if ((uVar21 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar21),
       uVar3 <= uVar5 && (uint)(uVar21 + 0x28 <= uVar4) <= uVar3 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


