// FUN_0c40c1d8 @ 0xc40c1d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40c1d8(float param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  undefined1 uVar19;
  ushort uVar20;
  float *pfVar21;
  uint uVar22;
  code *pcVar23;
  int *unaff_r4;
  uint *puVar24;
  float *pfVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  float *pfVar29;
  int *piVar30;
  float *pfVar31;
  uint uVar32;
  int *piVar33;
  uint uVar34;
  int iVar35;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar36;
  uint uVar37;
  code *in_pc;
  char in_NG;
  bool in_ZR;
  bool bVar38;
  char in_OV;
  char cVar39;
  bool bVar40;
  byte bVar41;
  char cVar42;
  undefined4 in_cr15;
  float fVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined8 unaff_d8;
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
  
  if (in_ZR || in_NG != in_OV) {
    param_1 = -param_1;
  }
  pfVar31 = (float *)(unaff_r4 + 0x34e);
  fVar50 = (float)unaff_d8;
  *pfVar31 = *pfVar31 + param_1 / fVar50;
  fVar43 = (float)FUN_0c402d8c(unaff_r4 + 0x33e);
  fVar48 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar43 = fVar43 * fVar48;
  if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
    fVar43 = -fVar43;
  }
  pfVar29 = (float *)(unaff_r4 + 0x34f);
  *pfVar29 = *pfVar29 + fVar43 / fVar50;
  fVar43 = (float)FUN_0c402d8c(unaff_r4 + 0x346);
  fVar43 = fVar43 * fVar48;
  if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
    fVar43 = -fVar43;
  }
  pfVar36 = (float *)(unaff_r4 + 0x350);
  *pfVar36 = *pfVar36 + fVar43 / fVar50;
  if (*(byte *)(unaff_r4 + 0x12) < 0x19) {
    return;
  }
  pfVar25 = (float *)unaff_r4[899];
  *unaff_r4 = *unaff_r4 + 1;
  fVar50 = *pfVar25;
  fVar43 = pfVar25[1];
  if (fVar50 == 0.0 || fVar50 < 0.0 != NAN(fVar50)) {
    fVar50 = -fVar50;
  }
  if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
    fVar43 = -fVar43;
  }
  if (-1 < (int)((uint)(fVar50 < fVar43) << 0x1f)) {
    fVar43 = fVar50;
  }
  fVar49 = (float)*(byte *)(unaff_r4 + 0x12);
  fVar48 = pfVar25[3];
  fVar43 = fVar43 - pfVar25[2] / fVar49;
  fVar50 = pfVar25[4];
  if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
    fVar48 = -fVar48;
  }
  if (fVar50 == 0.0 || fVar50 < 0.0 != NAN(fVar50)) {
    fVar50 = -fVar50;
  }
  if (-1 < (int)((uint)(fVar48 < fVar50) << 0x1f)) {
    fVar50 = fVar48;
  }
  if (fVar43 == 0.15 || fVar43 < 0.15 != NAN(fVar43)) {
    bVar40 = false;
  }
  else {
    fVar50 = fVar50 - pfVar25[5] / fVar49;
    bVar40 = fVar50 != 0.08 && fVar50 < 0.08 == NAN(fVar50);
  }
  *(bool *)((int)pfVar25 + *(ushort *)(pfVar25 + 0x9c) + 0x18) = bVar40;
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
  *(undefined2 *)((int)pfVar25 + 0x272) = 0;
  *(undefined2 *)(pfVar25 + 0x9d) = 0;
  pfVar21 = pfVar25 + 6;
  do {
    iVar4 = (int)*(char *)pfVar21;
    pfVar21 = (float *)((int)pfVar21 + 1);
    uVar13 = *(char *)pfVar21 + iVar4;
    bVar40 = uVar13 == 1;
    if (bVar40) {
      uVar13 = (uint)*(ushort *)((int)pfVar25 + 0x272);
    }
    sVar12 = (short)uVar13;
    if (bVar40) {
      sVar12 = sVar12 + 1;
    }
    if (bVar40) {
      *(short *)((int)pfVar25 + 0x272) = sVar12;
    }
    if (iVar4 == 1) {
      sVar12 = *(short *)(pfVar25 + 0x9d) + 1;
    }
    if (iVar4 == 1) {
      *(short *)(pfVar25 + 0x9d) = sVar12;
    }
  } while ((float *)((int)pfVar25 + 0x26f) != pfVar21);
  if (*unaff_r4 % 0x3c == 0) {
    func_0x0c434b28((int)pfVar25 + 0x276,pfVar25 + 0x9e,0x12);
    sVar12 = *(short *)((int)pfVar25 + 0x272);
    if (sVar12 == 0) {
      sVar12 = *(short *)((int)pfVar25 + 0x286);
    }
    *(short *)(pfVar25 + 0xa2) = sVar12;
    if ((*unaff_r4 % 0x3c == 0) && ((char)unaff_r4[1] != '\0')) {
      fVar50 = 300.0;
      fVar43 = *pfVar29;
      if (-1 < (int)((uint)(*pfVar29 < 300.0) << 0x1f)) {
        fVar43 = fVar50;
      }
      *pfVar29 = fVar43;
      analysis_forcast_off_ui_data(unaff_r4[0x352]);
      fVar48 = (float)FUN_0c403f14(unaff_r4[0x352]);
      fVar43 = (float)unaff_r4[0x355];
      bVar40 = fVar48 < fVar43 == (NAN(fVar48) || NAN(fVar43));
      unaff_r4[0x355] =
           (uint)(fVar48 != fVar43 && bVar40) * (int)fVar48 +
           (uint)(fVar48 == fVar43 || !bVar40) * (int)fVar43;
      *pfVar29 = 0.0;
      fVar43 = *pfVar31;
      if (-1 < (int)((uint)(*pfVar31 < 300.0) << 0x1f)) {
        fVar43 = fVar50;
      }
      *pfVar31 = fVar43;
      analysis_forcast_off_ui_data(unaff_r4[0x351]);
      fVar49 = (float)FUN_0c403f14(unaff_r4[0x351]);
      fVar43 = (float)unaff_r4[0x354];
      bVar40 = fVar49 < fVar43 == (NAN(fVar49) || NAN(fVar43));
      unaff_r4[0x354] =
           (uint)(fVar49 != fVar43 && bVar40) * (int)fVar49 +
           (uint)(fVar49 == fVar43 || !bVar40) * (int)fVar43;
      *pfVar31 = 0.0;
      fVar43 = *pfVar36;
      if (-1 < (int)((uint)(*pfVar36 < 300.0) << 0x1f)) {
        fVar43 = fVar50;
      }
      *pfVar36 = fVar43;
      analysis_forcast_off_ui_data(unaff_r4[0x353]);
      fVar43 = (float)FUN_0c403f14(unaff_r4[0x353]);
      fVar50 = (float)unaff_r4[0x356];
      bVar40 = fVar43 < fVar50 == (NAN(fVar43) || NAN(fVar50));
      unaff_r4[0x356] =
           (uint)(fVar43 != fVar50 && bVar40) * (int)fVar43 +
           (uint)(fVar43 == fVar50 || !bVar40) * (int)fVar50;
      *pfVar36 = 0.0;
      fVar50 = (float)unaff_r4[0x357];
      fVar43 = fVar48 + 0.0 + fVar49 + fVar43;
      bVar40 = fVar43 < fVar50 == (NAN(fVar43) || NAN(fVar50));
      unaff_r4[0x357] =
           (uint)(fVar43 != fVar50 && bVar40) * (int)fVar43 +
           (uint)(fVar43 == fVar50 || !bVar40) * (int)fVar50;
      unaff_r4[0x358] = (int)fVar43;
    }
  }
  analysis_forcast_off_ui_data((float)unaff_r4[0x14] / 25.0,unaff_r4[0x17]);
  analysis_forcast_off_ui_data((float)unaff_r4[0x15] / 25.0,unaff_r4[0x18]);
  analysis_forcast_off_ui_data((float)unaff_r4[0x16] / 25.0,unaff_r4[0x19]);
  uVar13 = FUN_0c403aac();
  iVar4 = 0;
  *(undefined1 *)((int)unaff_r4 + 0xa6b) = 0;
  fVar43 = (float)unaff_r4[0x13];
  analysis_forcast_off_ui_data((float)uVar13,unaff_r4[0x1a]);
  uVar5 = unaff_r4[0x269];
  if (uVar13 == *(byte *)((int)unaff_r4 + 0x9a1)) {
    unaff_r4[0x269] = uVar5 + 1;
    if (*(char *)((int)unaff_r4 + 0xa6b) == '\0') {
      uVar51 = FUN_0c486028(fVar43);
      uVar51 = FUN_0c485d6c(unaff_r4[0x29c],unaff_r4[0x29d],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      fVar50 = fVar43 * fVar43;
      *(undefined8 *)(unaff_r4 + 0x29c) = uVar51;
      uVar51 = FUN_0c486028(fVar50);
      uVar51 = FUN_0c485d6c(unaff_r4[0x29e],unaff_r4[0x29f],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x29e) = uVar51;
      uVar44 = FUN_0c3f44bc(unaff_r4[0x17],2);
      uVar51 = FUN_0c486028(uVar44);
      uVar7 = (undefined4)((ulonglong)uVar51 >> 0x20);
      uVar44 = (undefined4)uVar51;
      uVar45 = FUN_0c3f44bc(unaff_r4[0x18],2);
      uVar51 = FUN_0c486028(uVar45);
      uVar8 = (undefined4)((ulonglong)uVar51 >> 0x20);
      uVar45 = (undefined4)uVar51;
      uVar46 = FUN_0c3f44bc(unaff_r4[0x19],2);
      uVar51 = FUN_0c486028(uVar46);
      uVar9 = (undefined4)((ulonglong)uVar51 >> 0x20);
      uVar46 = (undefined4)uVar51;
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a0],unaff_r4[0x2a1],uVar44,uVar7);
      *(undefined8 *)(unaff_r4 + 0x2a0) = uVar51;
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a2],unaff_r4[0x2a3],uVar45,uVar8);
      *(undefined8 *)(unaff_r4 + 0x2a2) = uVar51;
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a4],unaff_r4[0x2a5],uVar46,uVar9);
      *(undefined8 *)(unaff_r4 + 0x2a4) = uVar51;
      uVar51 = FUN_0c4860d8(uVar44,uVar7,uVar44,uVar7);
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a6],unaff_r4[0x2a7],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a6) = uVar51;
      uVar51 = FUN_0c4860d8(uVar45,uVar8,uVar45,uVar8);
      uVar51 = FUN_0c485d6c(unaff_r4[0x2a8],unaff_r4[0x2a9],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a8) = uVar51;
      uVar51 = FUN_0c4860d8(uVar46,uVar9,uVar46);
      uVar51 = FUN_0c485d6c(unaff_r4[0x2aa],unaff_r4[0x2ab],(int)uVar51,
                            (int)((ulonglong)uVar51 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2aa) = uVar51;
      if ((*(char *)((int)unaff_r4 + 0x9a1) == '\x02') && (uVar5 = unaff_r4[0x269], 4 < uVar5)) {
        uVar22 = (uVar5 - 3) - (uint)*(ushort *)(unaff_r4 + 0x2b7);
        pfVar31 = (float *)(unaff_r4 + 700);
        fVar48 = *pfVar31 / (float)(longlong)(int)uVar22;
        if (uVar5 < 0xb) {
          fVar48 = fVar43 - fVar48;
          if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
            uVar22 = (uint)(fVar48 != -0.3 && fVar48 < -0.3 == NAN(fVar48));
          }
          else {
            iVar4 = (uint)(fVar48 < 0.3) << 0x1f;
            if (iVar4 < 0) {
              uVar22 = 1;
            }
            if (-1 < iVar4) {
              uVar22 = 0;
            }
          }
          if (uVar22 != 0) {
            *pfVar31 = fVar43 + *pfVar31;
            unaff_r4[0x2bd] = (int)((float)unaff_r4[0x2bd] + fVar50);
          }
        }
        else {
          pfVar29 = (float *)(unaff_r4 + 0x2bd);
          fVar49 = *pfVar29 / (float)(longlong)(int)uVar22 + -fVar48 * fVar48;
          if (fVar49 == 0.0 || fVar49 < 0.0 != NAN(fVar49)) {
            fVar49 = -fVar49;
          }
          fVar49 = (float)FUN_0c487eb0(fVar49);
          fVar48 = fVar48 + fVar49 * 4.0;
          if ((fVar43 == fVar48 || fVar43 < fVar48 != (NAN(fVar43) || NAN(fVar48))) ||
             (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48))) {
            *pfVar31 = *pfVar31 + fVar43;
            *pfVar29 = *pfVar29 + fVar50;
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
      if ((uVar5 < 4) || (*(byte *)((int)unaff_r4 + 0x9a1) != 2)) {
        iVar4 = 0;
        iStack00000030 = 0;
      }
      else {
        uVar51 = FUN_0c486004(uVar5 - 1);
        uVar45 = (undefined4)((ulonglong)uVar51 >> 0x20);
        uVar44 = (undefined4)uVar51;
        FUN_0c48632c(unaff_r4[0x29c],unaff_r4[0x29d],uVar44,uVar45);
        fVar43 = (float)FUN_0c4866c8();
        FUN_0c48632c(unaff_r4[0x29e],unaff_r4[0x29f],uVar44,uVar45);
        fVar50 = (float)FUN_0c4866c8();
        fVar43 = (float)FUN_0c487eb0(fVar50 + -fVar43 * fVar43);
        iStack00000030 = (int)(fVar43 * 100.0);
        iVar4 = 0;
        piVar30 = unaff_r4 + 0x2a0;
        piVar33 = (int *)&stack0x00000084;
        do {
          piVar26 = piVar30 + 2;
          FUN_0c48632c(*piVar30,piVar30[1],uVar44,uVar45);
          fVar43 = (float)FUN_0c4866c8();
          FUN_0c48632c(piVar30[6],piVar30[7],uVar44,uVar45);
          fVar50 = (float)FUN_0c4866c8();
          fVar50 = (float)FUN_0c487eb0(fVar50 + -fVar43 * fVar43);
          iVar4 = iVar4 + (int)(fVar50 * 1000.0);
          if (10 < (uint)unaff_r4[0x269]) {
            *piVar33 = (int)(fVar43 * 100.0);
          }
          piVar30 = piVar26;
          piVar33 = piVar33 + 1;
        } while (unaff_r4 + 0x2a6 != piVar26);
        bVar41 = *(byte *)((int)unaff_r4 + 0x30b);
        uVar5 = (uint)bVar41;
        if (uVar5 < 0x75) {
          iVar10 = *unaff_r4;
          iVar35 = 0xfff;
          if (iVar4 < 0x1000) {
            iVar35 = iVar4;
          }
          iVar27 = iStack00000030;
          if (0xfe < iStack00000030) {
            iVar27 = 0xff;
          }
          *(char *)((int)unaff_r4 + uVar5 + 0x30c) = (char)(iVar10 % 600);
          *(char *)((int)unaff_r4 + uVar5 + 0x30e) = (char)iVar35;
          *(byte *)((int)unaff_r4 + uVar5 + 0x30f) =
               (byte)((uint)(iVar35 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar10 % 600 << 0x10) >> 0x18) << 4);
          *(char *)((int)unaff_r4 + uVar5 + 0x30d) = (char)iVar27;
          *(byte *)((int)unaff_r4 + 0x30b) = bVar41 + 4;
        }
      }
      if (uVar13 < 2) {
        if (*(ushort *)(unaff_r4 + 0x2b7) != 0) {
          uVar5 = unaff_r4[0x2ba];
          if (uVar5 != 0 || unaff_r4[699] != 0) {
            uVar22 = uVar5 + 0x540be400;
            uVar5 = unaff_r4[699] + 2 + (uint)(0xabf41bff < uVar5);
            bVar40 = (uint)(uVar22 <= unaff_r11) <= unaff_r10 - uVar5;
            if (unaff_r10 <= uVar5 && bVar40) {
              uVar22 = *(ushort *)(unaff_r4 + 0x2b7) - 1;
            }
            if (unaff_r10 <= uVar5 && bVar40) {
              *(short *)(unaff_r4 + 0x2b7) = (short)uVar22;
            }
          }
        }
        sVar12 = (short)unaff_r4[0x2b7];
        if (sVar12 != 0) {
          uVar5 = unaff_r4[0x2b8];
          if (uVar5 != 0 || unaff_r4[0x2b9] != 0) {
            uVar22 = unaff_r4[0x2b9] + 2 + (uint)(0xabf41bff < uVar5);
            bVar40 = (uint)(uVar5 + 0x540be400 <= unaff_r11) <= unaff_r10 - uVar22;
            if (unaff_r10 <= uVar22 && bVar40) {
              sVar12 = sVar12 + -1;
            }
            if (unaff_r10 <= uVar22 && bVar40) {
              *(short *)(unaff_r4 + 0x2b7) = sVar12;
            }
          }
        }
        if (*(ushort *)(unaff_r4 + 0x2b7) == 0) {
          iVar35 = 0;
        }
        else {
          iVar35 = (int)(((float)*(ushort *)(unaff_r4 + 0x2b7) * 100.0 * 60.0) /
                        (float)(uint)unaff_r4[0x269]);
        }
        if ((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) {
          iVar10 = 0;
          _cStack0000006c = (uint3)uRam2c765127;
          _sStack00000078 = 0.0;
          _sStack0000007c = (float)((uint)_sStack0000007c & 0xffff0000);
          piVar30 = (int *)&stack0x00000084;
          psVar14 = &stack0x00000078;
          do {
            iVar28 = *piVar30;
            iVar27 = iVar28;
            if (iVar28 < -0x4000) {
              iVar27 = -0x4000;
            }
            if (0x3ffe < iVar27) {
              iVar27 = 0x3fff;
            }
            sVar12 = (short)iVar27;
            if (iVar28 < 0) {
              sVar12 = -sVar12;
              *(undefined1 *)((int)&stack0x0000006c + iVar10) = 1;
            }
            iVar10 = iVar10 + 1;
            if (iVar28 < 0) {
              *psVar14 = sVar12;
            }
            else {
              *psVar14 = sVar12;
            }
            piVar30 = piVar30 + 1;
            psVar14 = psVar14 + 1;
          } while (iVar10 != 3);
          bVar41 = *(byte *)((int)unaff_r4 + 0x397);
          uVar5 = (uint)bVar41;
          if (uVar5 < 0xe9) {
            iVar27 = *unaff_r4;
            iVar10 = 0x1ff;
            if (iVar35 < 0x200) {
              iVar10 = iVar35;
            }
            *(char *)((int)unaff_r4 + uVar5 + 0x398) = (char)(iVar27 % 600);
            *(char *)((int)unaff_r4 + uVar5 + 0x399) = SUB41(_sStack00000078,0);
            *(char *)((int)unaff_r4 + uVar5 + 0x39c) = (char)iVar10;
            *(byte *)((int)unaff_r4 + uVar5 + 0x39d) =
                 (byte)(iVar27 % 600 >> 2) & 0xc0 |
                 (byte)((uint)((int)sStack00000078 << 0x12) >> 0x1a);
            *(char *)((int)unaff_r4 + uVar5 + 0x39b) = SUB41(_sStack0000007c,0);
            *(char *)((int)unaff_r4 + uVar5 + 0x39a) = (char)((uint)_sStack00000078 >> 0x10);
            *(byte *)((int)unaff_r4 + uVar5 + 0x39e) =
                 cStack0000006c * -0x80 + cStack0000006d * '@' +
                 (byte)((uint)((int)sStack0000007a << 0x12) >> 0x1a);
            *(byte *)((int)unaff_r4 + uVar5 + 0x39f) =
                 ((byte)((uint)((int)sStack0000007c << 0x12) >> 0x1a) | (byte)(iVar10 >> 2) & 0x40)
                 + cStack0000006e * -0x80;
            *(byte *)((int)unaff_r4 + 0x397) = bVar41 + 8;
          }
        }
        *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
        func_0x0c4349c0(unaff_r4 + 700,0,8);
        func_0x0c4349c0(unaff_r4 + 0x2b8,0,0x10);
      }
      else {
        iVar35 = 0;
      }
    }
    else {
      iVar35 = 0;
      iStack00000030 = 0;
    }
    uVar5 = unaff_r4[0x269];
    if ((0x14 < uVar5) && (0 < iStack00000030)) {
      fVar43 = 0.6;
      if (uVar5 < 600) {
        fVar43 = 1.0;
      }
      iVar10 = (int)((600.0 - (float)uVar5) / 100.0 + (float)(longlong)(iStack00000030 + -10) +
                    ((float)(longlong)(iVar4 + -0x78) * fVar43) / 10.0);
      if (iVar10 < 5) {
        *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
        if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
          fVar43 = (float)FUN_0c4868f8();
          uVar51 = FUN_0c486ad4(fVar43 + -(float)uVar5 * 1e+09);
          *(undefined8 *)(unaff_r4 + 0x2ae) = uVar51;
        }
      }
      else {
        *(undefined2 *)(unaff_r4 + 0x2b2) = 0;
        unaff_r4[0x2ae] = 0;
        unaff_r4[0x2af] = 0;
        if (9 < iVar10) {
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
    fVar50 = in_stack_0000008c;
    iVar10 = in_stack_00000088;
    fVar43 = in_stack_00000084;
    if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
       (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
      bVar40 = false;
      iVar28 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
      for (iVar27 = iVar28; -1 < iVar27; iVar27 = (int)(short)((short)iVar27 + -1)) {
        fVar48 = (float)FUN_0c3f44bc(unaff_r4[0x1b]);
        in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar48);
        if (bVar40) {
LAB_0c40d030:
          bVar40 = true;
        }
        else {
          fVar49 = (float)FUN_0c3f44bc(unaff_r4[0x1c]);
          cStack0000003c = (char)(int)fVar49;
          if ((cStack0000003c == '\x02') && (10 < (int)fVar48)) {
            fVar48 = (float)FUN_0c3f44bc(unaff_r4[0x2b3]);
            fVar49 = (float)FUN_0c3f44bc(unaff_r4[0x2b4],iVar28);
            fVar47 = (float)FUN_0c3f44bc(unaff_r4[0x2b5],iVar28);
            iVar15 = (int)fVar48 - (int)fVar43;
            iVar16 = (int)fVar49 - iVar10;
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            iVar17 = (int)fVar47 - (int)fVar50;
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            uVar22 = iVar15 + iVar16 + iVar17;
            uVar5 = uVar22;
            if (200 < (int)uVar22) {
              uVar5 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
            }
            sVar12 = (short)uVar5;
            if (200 < (int)uVar22) {
              sVar12 = sVar12 + 1;
            }
            if (200 < (int)uVar22) {
              *(short *)((int)unaff_r4 + 0xd82) = sVar12;
            }
            goto LAB_0c40d030;
          }
        }
        iVar28 = iVar28 + -1;
      }
      if ((bVar40) || (0x77 < (int)in_stack_00000038)) {
        if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
      }
      else if (0xb4 < (uint)unaff_r4[0x269]) {
        if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
          iVar15 = (int)(short)unaff_r4[0x362] - (int)fVar50;
          iVar27 = (int)(short)unaff_r4[0x361] - (int)fVar43;
          iVar28 = *(short *)((int)unaff_r4 + 0xd86) - iVar10;
          if (iVar27 < 0) {
            iVar27 = -iVar27;
          }
          if (iVar28 < 0) {
            iVar28 = -iVar28;
          }
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          if (400 < iVar27 + iVar28 + iVar15) {
            *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
          }
        }
LAB_0c40d002:
        *(short *)((int)unaff_r4 + 0xd86) = (short)iVar10;
        *(short *)(unaff_r4 + 0x361) = SUB42(fVar43,0);
        *(short *)(unaff_r4 + 0x362) = SUB42(fVar50,0);
      }
    }
    analysis_forcast_off_ui_data((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
    analysis_forcast_off_ui_data((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
    analysis_forcast_off_ui_data((float)(longlong)iStack00000030,unaff_r4[0x2ac]);
    analysis_forcast_off_ui_data((float)(longlong)iVar4,unaff_r4[0x2ad]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar43,unaff_r4[0x2b3]);
    analysis_forcast_off_ui_data((float)(longlong)iVar10,unaff_r4[0x2b4]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar50,unaff_r4[0x2b5]);
    analysis_forcast_off_ui_data((float)(longlong)iVar35,unaff_r4[0x2b6]);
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
    *(char *)((int)unaff_r4 + uVar13 + 0x938) = *(char *)((int)unaff_r4 + uVar13 + 0x938) + '\x01';
    *(char *)((int)unaff_r4 + uVar13 + 0x93b) = *(char *)((int)unaff_r4 + uVar13 + 0x93b) + '\x01';
    *(char *)((int)unaff_r4 + uVar13 + 0x93e) = *(char *)((int)unaff_r4 + uVar13 + 0x93e) + '\x01';
    sStack0000002c = (short)uVar13;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) + 1;
    FUN_0c474dc0(unaff_r4 + 0x122,(int)unaff_r4 + 0x489,0x4af);
    *(char *)((int)unaff_r4 + 0x937) = (char)uVar13;
  }
  uVar5 = unaff_r4[0x25e];
  if (uVar5 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar19 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar22 = (uint)((ulonglong)uVar5 * 0xf8475800);
    iVar4 = (int)((ulonglong)uVar5 * 0xf8475800 >> 0x20) +
            unaff_r4[0x25f] * -0x7b8a800 + uVar5 * 0xd;
    uVar5 = iVar4 + (0xe7a3afff < uVar22) + 0x1a3;
    if (uVar5 <= unaff_r10 && (uint)(unaff_r11 <= uVar22 + 0x185c5000) <= uVar5 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar5 = iVar4 + 0xa7 + (uint)(0x5ca7dfff < uVar22),
        uVar5 <= unaff_r10 && (uint)(unaff_r11 <= uVar22 + 0xa3582000) <= uVar5 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar43) * (int)fVar43 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar19 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar19;
  }
LAB_0c40c8c6:
  bVar40 = uVar13 == 2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)uVar13;
  uVar5 = uVar13;
  if (bVar40) {
    uVar5 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar12 = (short)uVar5;
  if (bVar40) {
    sVar12 = sVar12 + 1;
  }
  if (bVar40) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar12;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar22 = unaff_r4[0x278];
  uVar5 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar22);
  if (uVar5 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar22) <= uVar5 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((uVar13 == 0) &&
     ((uVar22 == 0 && unaff_r4[0x279] == 0 ||
      (uVar5 < 0x8b || 0x8b - uVar5 < (uint)(unaff_r11 - uVar22 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar13 = unaff_r4[600];
  iVar35 = unaff_r4[0x259];
  iVar4 = FUN_0c486a24(unaff_r11 - uVar13,(unaff_r10 - iVar35) - (uint)(unaff_r11 < uVar13),
                       1000000000,0);
  if (iVar4 < 0) {
    FUN_0c486a24(uVar13,iVar35,1000000000,0);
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
        uVar13 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
        bVar40 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
        if (uVar13 <= unaff_r10 && (uint)bVar40 <= uVar13 - unaff_r10) {
          pcVar23 = (code *)unaff_r4[0x369];
          unaff_r4[0x364] = unaff_r11;
          unaff_r4[0x365] = unaff_r10;
          *(undefined1 *)(unaff_r4 + 0x368) = 1;
          if (pcVar23 != (code *)0x0) {
            (*pcVar23)(1,0xd964b800,(uVar13 - unaff_r10) - (uint)!bVar40);
            FUN_0c486a24();
            city_list_create(2,0x2c75e582,0x2c763f51,0x49);
            in_pc = pcVar23;
          }
          if (*(char *)((int)unaff_r4 + 6) != '\0') {
            cVar39 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
            if (cVar39 == '\0') {
              FUN_0c461c20(unaff_r4[3],0xe);
            }
          }
        }
      }
    }
    else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
      uVar13 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
      bVar40 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
      if (uVar13 <= unaff_r10 && (uint)bVar40 <= uVar13 - unaff_r10) {
        pcVar23 = (code *)unaff_r4[0x369];
        unaff_r4[0x366] = unaff_r11;
        unaff_r4[0x367] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 3;
        if (pcVar23 != (code *)0x0) {
          (*pcVar23)(3,0xa817c800,(uVar13 - unaff_r10) - (uint)!bVar40);
          FUN_0c486a24();
          city_list_create(2,0x2c75e582,0x2c763f60,0x49);
          in_pc = pcVar23;
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar39 = *(char *)((int)unaff_r4 + 7);
          goto joined_r0x0c40d278;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
      if (((char)unaff_r4[0x37c] == '\0') &&
         ((((char)unaff_r4[0x36a] == '\x02' &&
           (uVar13 = unaff_r4[0x379] + (uint)(0x9a6d1fff < (uint)unaff_r4[0x378]) + 0x117,
           uVar13 <= unaff_r10 &&
           (uint)(unaff_r11 <= unaff_r4[0x378] + 0x6592e000U) <= uVar13 - unaff_r10)) &&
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
          uVar13 = unaff_r4[0x374];
          iVar35 = unaff_r4[0x375];
          if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
            if (uVar13 != 0 || iVar35 != 0) {
              uVar5 = iVar35 + 0xd + (uint)(0x7b8a7ff < uVar13);
              bVar40 = uVar13 + 0xf8475800 <= unaff_r11;
              iVar35 = (unaff_r10 - uVar5) - (uint)!bVar40;
              if (unaff_r10 <= uVar5 && (uint)bVar40 <= unaff_r10 - uVar5) goto LAB_0c40cad4;
            }
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(5,unaff_r4[0x376],iVar35);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
            unaff_r4[0x374] = unaff_r11;
            unaff_r4[0x375] = unaff_r10;
            uVar44 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar5 = iVar35 + 0xd + (uint)(0x7b8a7ff < uVar13);
          bVar40 = uVar13 + 0xf8475800 <= unaff_r11;
          if (uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)bVar40) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar5) - (uint)!bVar40);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar44 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
          uVar13 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
          bVar40 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
          if (uVar13 < unaff_r10 || unaff_r10 - uVar13 < (uint)bVar40) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar13) - (uint)!bVar40);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar44 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar13 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
        bVar40 = unaff_r4[600] + _paWo <= unaff_r11;
        if (uVar13 < unaff_r10 || unaff_r10 - uVar13 < (uint)bVar40) {
          in_pc = (code *)unaff_r4[0x371];
          (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar13) - (uint)!bVar40);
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
    uVar13 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
    if (uVar13 < 4) {
      in_pc = (code *)(&UNK_0c40caf2 + (uint)*(ushort *)(&UNK_0c40caf2 + uVar13 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        cVar39 = '\0';
code_r0x0c40d36a:
        *(char *)(unaff_r4 + 0x268) = cVar39;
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
          cVar39 = (char)unaff_r4[0x268] + '\x01';
          goto code_r0x0c40d36a;
        }
      }
    }
    else {
      city_list_create(4,0x2c75e582,_FUN_0c40d524,0x45);
    }
    bVar41 = *(byte *)(unaff_r4 + 0x35d);
    if (3 < bVar41) {
      uVar44 = 0x2c764166;
LAB_0c40dbd0:
      uVar46 = 0x45;
      uVar45 = 4;
LAB_0c40d4f6:
      city_list_create(uVar45,0x2c75e582,uVar44,uVar46);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar41 * 2) * 2);
    switch(bVar41) {
    case 0:
      fVar43 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
      uVar32 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      bVar41 = *(byte *)((int)unaff_r4 + 0x93e);
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar11 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar22 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar13 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar6 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      uVar5 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
      if (3 < uVar5) {
        uVar44 = 0x2c7640bd;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar5 * 2) * 2);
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
        if ((uVar13 < 0x3c1) &&
           (((uVar13 < 0x3b7 || ((uVar22 < 0x3c1 && (uVar11 < 0x3d5)))) ||
            (iVar4 = FUN_0c406c10(), iVar4 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar22)) &&
              (iVar4 = FUN_0c4036d0(), iVar4 != 0)) && (iVar4 = FUN_0c406c10(), iVar4 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar4 = FUN_0c4036d0();
          if (iVar4 != 0) goto code_r0x0c40deb0;
          iVar4 = FUN_0c4036d0();
          if ((iVar4 != 0) && (iVar4 = FUN_0c406c10(), iVar4 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      case 2:
        if (uVar22 < 0x3c1) {
          if (uVar22 < 0x3a3) {
            if (0x1a3 < iVar4) goto code_r0x0c40d652;
          }
          else {
            if (iVar4 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
            iVar4 = FUN_0c4036d0();
            iVar35 = FUN_0c403a64();
            if (iVar35 != 0) {
              iVar35 = unaff_r4[899];
              *(uint *)(iVar35 + 0x290) = unaff_r11;
              *(uint *)(iVar35 + 0x294) = unaff_r10;
              if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
                FUN_0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                             *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
                city_list_create(4,0x2c75e582,_FUN_0c40d790,0x45);
              }
            }
            if (iVar4 != 0) {
              FUN_0c4089b8();
              *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
            }
          }
          if (uVar22 < 800) goto code_r0x0c40deb0;
        }
        else if (0xef < iVar4) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar44 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar44,0x49);
        goto code_r0x0c40deb0;
      case 3:
        if ((800 < uVar32) && (500 < uVar6)) {
          iVar4 = -0x46536000;
          iVar35 = 3;
code_r0x0c40d6fc:
          unaff_r4[0x262] = iVar4;
          unaff_r4[0x263] = iVar35;
          goto code_r0x0c40deb0;
        }
        fVar43 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
        if (((((uint)(0.0 < fVar43) * (int)fVar43 & 0xffff) < 0x370) && (uVar22 < 0x370)) &&
           (lVar52 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar13 = (uint)lVar52,
           uVar5 = (unaff_r10 -
                   (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                   (int)((ulonglong)lVar52 >> 0x20))) - (uint)(unaff_r11 < uVar13),
           0x116 < uVar5 && (uint)(unaff_r11 - uVar13 < 0x6592e001) <= 0x117 - uVar5)) {
          iVar4 = -0xf715000;
          iVar35 = 0x1b;
          goto code_r0x0c40d6fc;
        }
        iVar4 = FUN_0c403a64();
        if (iVar4 != 0) {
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
            pcVar23 = (code *)unaff_r4[9];
            if (pcVar23 != (code *)0x0) {
              (*pcVar23)(3);
              city_list_create(2,0x2c75e582,0x2c75eaff,0x49);
              in_pc = pcVar23;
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
        if (((0x3b6 < uVar22) || (999 < uVar11)) || ((900 < uVar22 && (0x398 < uVar13)))) {
          FUN_0c4089b8();
        }
        if (((((900 < iVar4) && (((200 < uVar6 && (400 < uVar32)) || (0x5dc < iVar4)))) ||
             ((fVar43 = (float)(longlong)(int)((uint)bVar41 * 1000) / 120.0,
              400 < ((uint)(0.0 < fVar43) * (int)fVar43 & 0xffff) && (500 < uVar6)))) ||
            ((uVar22 < 800 && (uVar11 < 700)))) ||
           ((((699 < uVar6 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
             (0x1d < (uint)unaff_r4[0x269])) ||
            ((uVar13 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
             unaff_r10 <= uVar13 &&
             (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar13 &&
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
      uVar6 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar13 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar5 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      fVar43 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar22 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
      bVar41 = *(byte *)((int)unaff_r4 + 0x95e);
      if (3 < bVar41 - 1) {
        uVar44 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar41] * 2);
      switch(bVar41) {
      case 1:
        if ((char)unaff_r4[0x373] == '\0') {
          if (((uVar5 < 0x321) || (iVar4 < 0x259)) ||
             ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar22 < 0x38f)))) {
            if ((uVar13 < 0x398) ||
               (uVar13 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
               0x346 < uVar13 || uVar13 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
            goto LAB_0c40d80c;
            iVar4 = FUN_0c406c10();
            if (iVar4 != 0) {
              FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
              city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
              goto code_r0x0c40dcee;
            }
          }
          else {
            iVar4 = FUN_0c4036d0();
            if ((iVar4 != 0) && (iVar4 = FUN_0c406c10(), iVar4 != 0)) {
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
        if ((iVar4 < 300) || (iVar4 = FUN_0c4036d0(), iVar4 == 0)) {
          if ((uVar13 < 800) && (uVar6 < 200)) {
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
        uVar11 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
        if ((uVar11 < 900) &&
           (((uVar11 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
            ((uint)unaff_r4[0x269] < 0x1e)))) {
          fVar43 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
          fVar50 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
          uVar32 = (uint)(0.0 < fVar43) * (int)fVar43 & 0xffff;
          uVar34 = (uint)(0.0 < fVar50) * (int)fVar50 & 0xffff;
          if ((uVar13 < 0x1f5) && (700 < uVar11)) {
            if ((uVar34 < 0x321) && ((uVar34 < 0x226 || (699 < uVar32)))) goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar34) && (((500 < uVar11 && (uVar32 < 700)) && (uVar13 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar6 < 0xc9) &&
               (fVar43 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) /
                         60.0, ((uint)(0.0 < fVar43) * (int)fVar43 & 0xffff) < 400)) &&
              (uVar32 < 700)) &&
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
        if (((uVar22 < 0x3b6) && (uVar5 < 0x394)) && (uVar13 < 0x3d4)) {
          uVar20 = (short)unaff_r4[0x29a] + 1;
          *(ushort *)(unaff_r4 + 0x29a) = uVar20;
          if (0x4af < uVar20) {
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
    iVar4 = 0;
    pfVar31 = (float *)&stack0x00000078;
    pfVar25 = (float *)&stack0x0000006c;
    pfVar36 = &stack0x00000060;
    pfVar29 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar13 = (uint)_cStack0000003c[1];
      if (1 < uVar13) {
        uVar5 = (uint)_cStack0000003c[4];
        if (1 < uVar5) {
          iVar35 = uVar13 - 1;
          bVar41 = 0;
          while( true ) {
            uVar22 = (uint)bVar41;
            fVar43 = *pfVar29;
            bVar41 = bVar41 + 1;
            if (iVar35 <= (int)uVar22) break;
            *pfVar29 = (float)unaff_r4[uVar22 + iVar4 * 0xf + 0x2c2] + fVar43;
          }
          bVar41 = 0;
          iVar10 = uVar5 - 1;
          while( true ) {
            uVar22 = (uint)bVar41;
            bVar41 = bVar41 + 1;
            if (iVar10 <= (int)uVar22) break;
            *_sStack0000002c = (float)unaff_r4[uVar22 + iVar4 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar43 = fVar43 / (float)(longlong)iVar35;
          fVar50 = *_sStack0000002c / (float)(longlong)iVar10;
          *pfVar29 = fVar43;
          *_sStack0000002c = fVar50;
          bVar41 = 0;
          while( true ) {
            fVar48 = *pfVar36;
            if (iVar35 <= (int)(uint)bVar41) break;
            fVar49 = fVar43 - (float)unaff_r4[(uint)bVar41 + iVar4 * 0xf + 0x2c2];
            if (fVar49 == 0.0 || fVar49 < 0.0 != NAN(fVar49)) {
              fVar49 = -fVar49;
            }
            bVar41 = bVar41 + 1;
            *pfVar36 = fVar48 + fVar49;
          }
          bVar41 = 0;
          while( true ) {
            if (iVar10 <= (int)(uint)bVar41) break;
            fVar43 = fVar50 - (float)unaff_r4[(uint)bVar41 + iVar4 * 0xf + 0x2ef];
            if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
              fVar43 = -fVar43;
            }
            bVar41 = bVar41 + 1;
            *pfVar25 = *pfVar25 + fVar43;
          }
          *in_stack_00000038 = (fVar48 + *pfVar25) / (float)(longlong)(int)(uVar13 + uVar5);
        }
        if ((uVar13 != 2) && (2 < uVar5)) {
          bVar41 = 0;
          while( true ) {
            uVar22 = (uint)bVar41;
            bVar41 = bVar41 + 1;
            if ((int)(uVar13 - 2) <= (int)uVar22) break;
            iVar35 = uVar22 + iVar4 * 0xf;
            *pfVar31 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar35 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar35 + 0xc70)) + *pfVar31;
          }
          uVar22 = 0;
          do {
            uVar22 = uVar22 + 1 & 0xff;
          } while ((int)uVar22 < (int)(uVar5 - 2));
          *pfVar31 = *pfVar31 / (float)(longlong)(int)(uVar13 - 2);
        }
      }
      iVar4 = iVar4 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar31 = pfVar31 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar36 = pfVar36 + 1;
      pfVar29 = pfVar29 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar4 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar43 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar40 = _sStack0000007c == 90.75;
            bVar38 = 90.75 <= _sStack0000007c;
            fVar43 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar40 = in_stack_0000008c == _FUN_0c40e340;
          bVar38 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar43 = 0.76;
          fVar50 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar40 = in_stack_00000058 == 3.0849047;
          bVar38 = 3.0849047 <= in_stack_00000058;
          fVar43 = 0.99120235;
          fVar50 = 0.64705884;
        }
        else {
          bVar40 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar38 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar43 = 0.035714287;
LAB_0c40e276:
          fVar50 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar40 = in_stack_0000004c == -3.4797623;
          bVar38 = -3.4797623 <= in_stack_0000004c;
          fVar43 = 0.08717949;
          fVar50 = _FUN_0c40e31c;
        }
        else {
          bVar40 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar38 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar43 = 1.0;
          fVar50 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar40 = _cStack0000006c == 5.0390964;
          bVar38 = 5.0390964 <= _cStack0000006c;
          fVar43 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar40 = in_stack_00000054 == -10.927336;
        bVar38 = -10.927336 <= in_stack_00000054;
        fVar43 = 1.0;
        fVar50 = 0.475;
      }
      if (bVar38 && !bVar40) {
        fVar43 = fVar50;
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
  iVar4 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar13 = iVar4 % 600 & 0xffff;
  if (uVar13 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar4 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar39 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar39 != '\0') {
      iVar4 = app_watchface_mass_data_handle(cVar39);
      unaff_r4[0xc0] = iVar4;
      if (iVar4 != 0) {
        func_0x0c4349c0(iVar4,0,cVar39);
        for (uVar13 = 0; uVar5 = uVar13 & 0xff, uVar5 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar13 = uVar13 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar5) = *(undefined1 *)((int)unaff_r4 + uVar5 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar39 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar39 != '\0') {
      iVar4 = app_watchface_mass_data_handle(cVar39);
      unaff_r4[0xe3] = iVar4;
      if (iVar4 != 0) {
        func_0x0c4349c0(iVar4,0,cVar39);
        for (bVar41 = 0; uVar13 = (uint)bVar41, uVar13 < *(byte *)((int)unaff_r4 + 0x397);
            bVar41 = bVar41 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar13) = *(undefined1 *)((int)unaff_r4 + uVar13 + 0x398)
          ;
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
    uVar13 = uVar13 - 1;
    uVar5 = uVar13 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar5 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar13 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar5 + 0x25a);
  }
  uVar51 = FUN_0c486a24();
  uVar13 = (uint)((ulonglong)uVar51 >> 0x20);
  uVar5 = (uint)uVar51;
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
         uVar13 = (uint)((ulonglong)lVar52 >> 0x20), uVar13 == 0 && (0x31 < (uint)lVar52) <= uVar13)
         ) {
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
        uVar22 = unaff_r4[0x25e];
        if ((uVar22 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar13 = uVar13 - unaff_r4[0x25f],
           uVar13 == uVar5 < uVar22 && (uint)(0x6f < uVar5 - uVar22) <= uVar13 - (uVar5 < uVar22)))
        {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar40 = false;
    piVar30 = unaff_r4 + 0xc2;
    puVar24 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar24 + 2;
      if ((uint)unaff_r4[0x11] <= puVar24[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar24[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar40) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar24[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar24[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar24[3]);
        }
        if ((char)*piVar30 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar24[3]);
        }
        if ((char)piVar30[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar24[3]);
        }
        uVar13 = *puVar1;
        uVar5 = puVar24[3];
        unaff_r4[0x10] = uVar13;
        unaff_r4[0x11] = uVar5;
        FUN_0c461c20(unaff_r4[3],9,uVar13,uVar5);
        bVar40 = true;
      }
      piVar30 = (int *)((int)piVar30 + 1);
      puVar24 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar22 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  bVar41 = 1 < uVar22;
  cVar42 = SBORROW4(uVar22,2);
  cVar39 = (int)(uVar22 - 2) < 0;
  bVar40 = uVar22 == 2;
  if (bVar40) {
    uVar51 = FUN_0c486a24();
    uVar22 = (uint)((ulonglong)uVar51 >> 0x20);
    iVar4 = unaff_r4[0x382];
    uVar19 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar39 = iVar4 < 0;
    bVar40 = iVar4 == 0;
    bVar41 = 1;
    cVar42 = '\0';
    if (!bVar40) {
      uVar34 = *(uint *)(iVar4 + 0xd10);
      uVar32 = *(uint *)(iVar4 + 0xd14);
      uVar6 = *(uint *)(iVar4 + 0xd08);
      uVar11 = *(uint *)(iVar4 + 0xd0c);
      if ((uVar6 != 0 || uVar34 != 0) || (uVar11 != 0 || uVar32 != 0)) {
        uVar37 = uVar11;
        uVar3 = uVar6;
        if (uVar11 <= uVar32 && (uint)(uVar34 <= uVar6) <= uVar11 - uVar32) {
          uVar37 = uVar32;
          uVar3 = uVar34;
        }
        uVar37 = uVar37 + (0xffb6c1ff < uVar3);
        if (uVar37 < uVar22 || uVar22 - uVar37 < (uint)(uVar3 + 4800000 <= (uint)uVar51)) {
          FUN_0c486a24(uVar6,uVar11,1000,0);
          FUN_0c486a24(uVar34,uVar32,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar4);
        }
      }
      if (*(int *)(iVar4 + 0x30) == 0 && *(int *)(iVar4 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar4 + 0x30) = uVar51;
      }
      *(undefined1 *)(iVar4 + 0x18) = 2;
      bVar2 = *(byte *)(iVar4 + 0x1596);
      uVar22 = bVar2 + 1;
      uVar6 = uVar22 & 0xff;
      bVar41 = 0x1d < uVar6;
      cVar42 = SBORROW4(uVar6,0x1e);
      cVar39 = (int)(uVar6 - 0x1e) < 0;
      bVar40 = uVar6 == 0x1e;
      *(char *)(iVar4 + 0x1596) = (char)uVar22;
      *(undefined1 *)((uint)bVar2 + iVar4 + 0x1578) = uVar19;
      if (bVar40) {
        *(undefined8 *)(iVar4 + 0xd10) = uVar51;
        bVar41 = 0;
        pcVar18 = (char *)(iVar4 + 0x1577);
        do {
          pcVar18 = pcVar18 + 1;
          if (*pcVar18 == '\x02') {
            bVar41 = bVar41 + 1;
          }
        } while ((char *)(iVar4 + 0x1595) != pcVar18);
        uVar19 = 2;
        if (bVar41 < 0x1e) {
          uVar19 = 1;
        }
        if (0x707 < *(ushort *)(iVar4 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar22 = *(uint *)(iVar4 + 0x30);
          *(uint *)(iVar4 + 0x30) = uVar22 + 1800000;
          *(uint *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + (uint)(0xffe488bf < uVar22);
          *(short *)(iVar4 + 0x740) = *(short *)(iVar4 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar4 + 0x38,iVar4 + 0x74);
        }
        uVar20 = *(ushort *)(iVar4 + 0x740);
        uVar22 = uVar20 + 1;
        *(short *)(iVar4 + 0x740) = (short)uVar22;
        *(undefined1 *)((uint)uVar20 + iVar4 + 0x38) = uVar19;
        uVar20 = *(ushort *)(iVar4 + 0x156c);
        bVar41 = 0xfffffffe < uVar20;
        cVar42 = SCARRY4((uint)uVar20,1);
        *(ushort *)(iVar4 + 0x156c) = uVar20 + 1;
        if ((uVar22 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar40 = true;
        cVar39 = false;
        *(undefined1 *)(iVar4 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar4 = FUN_0c403e18();
    uVar22 = unaff_r4[0x25e];
    iVar35 = unaff_r4[0x25f];
    if (bVar40) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar4 - (iVar35 >> 2)) = in_pc;
    }
    uVar51 = func_0x0e1dfda0();
    uVar11 = (uint)((ulonglong)uVar51 >> 0x20);
    uVar6 = (uint)uVar51;
    if (bVar40 || cVar39 != cVar42) {
      uVar6 = 0x6709;
      uVar22 = uVar22 + 0x3c;
    }
    if (iVar35 + (uint)bVar41 <= uVar11 &&
        (uint)(uVar6 <= uVar22) <= (iVar35 + (uint)bVar41) - uVar11) {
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
    uVar22 = unaff_r4[0x25e];
    if (uVar22 == 0 && unaff_r4[0x25f] == 0) {
      uVar22 = unaff_r4[600];
      if (uVar22 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar6 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar22) + 0x22e;
      bVar40 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar22 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar22);
      bVar40 = uVar6 < uVar13 || uVar13 - uVar6 < (uint)(uVar22 + 0x28 <= uVar5);
    }
    if (bVar40) {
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
    uVar22 = unaff_r4[0x25e];
    if ((uVar22 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar22),
       uVar13 <= uVar6 && (uint)(uVar22 + 0x28 <= uVar5) <= uVar13 - uVar6)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


