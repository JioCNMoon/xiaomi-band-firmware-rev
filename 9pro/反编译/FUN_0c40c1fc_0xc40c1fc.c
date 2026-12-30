// FUN_0c40c1fc @ 0xc40c1fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40c1fc(float param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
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
  float *unaff_r7;
  float *pfVar31;
  uint uVar32;
  int *piVar33;
  uint uVar34;
  int iVar35;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar36;
  code *in_pc;
  bool bVar37;
  char cVar38;
  bool bVar39;
  char cVar40;
  undefined4 in_cr15;
  float fVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined8 unaff_d8;
  undefined8 uVar49;
  longlong lVar50;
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
  
  fVar48 = (float)((ulonglong)unaff_d8 >> 0x20);
  param_1 = param_1 * fVar48;
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    param_1 = -param_1;
  }
  pfVar31 = (float *)(unaff_r4 + 0x34f);
  *pfVar31 = *pfVar31 + param_1 / (float)unaff_d8;
  fVar41 = (float)FUN_0c402d8c(unaff_r4 + 0x346);
  fVar41 = fVar41 * fVar48;
  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
    fVar41 = -fVar41;
  }
  pfVar29 = (float *)(unaff_r4 + 0x350);
  *pfVar29 = *pfVar29 + fVar41 / (float)unaff_d8;
  if (*(byte *)(unaff_r4 + 0x12) < 0x19) {
    return;
  }
  pfVar25 = (float *)unaff_r4[899];
  *unaff_r4 = *unaff_r4 + 1;
  fVar41 = *pfVar25;
  fVar48 = pfVar25[1];
  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
    fVar41 = -fVar41;
  }
  if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
    fVar48 = -fVar48;
  }
  if (-1 < (int)((uint)(fVar41 < fVar48) << 0x1f)) {
    fVar48 = fVar41;
  }
  fVar47 = (float)*(byte *)(unaff_r4 + 0x12);
  fVar46 = pfVar25[3];
  fVar48 = fVar48 - pfVar25[2] / fVar47;
  fVar41 = pfVar25[4];
  if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) {
    fVar46 = -fVar46;
  }
  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
    fVar41 = -fVar41;
  }
  if (-1 < (int)((uint)(fVar46 < fVar41) << 0x1f)) {
    fVar41 = fVar46;
  }
  if (fVar48 == 0.15 || fVar48 < 0.15 != NAN(fVar48)) {
    bVar39 = false;
  }
  else {
    fVar41 = fVar41 - pfVar25[5] / fVar47;
    bVar39 = fVar41 != 0.08 && fVar41 < 0.08 == NAN(fVar41);
  }
  *(bool *)((int)pfVar25 + *(ushort *)(pfVar25 + 0x9c) + 0x18) = bVar39;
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
    iVar3 = (int)*(char *)pfVar21;
    pfVar21 = (float *)((int)pfVar21 + 1);
    uVar13 = *(char *)pfVar21 + iVar3;
    bVar39 = uVar13 == 1;
    if (bVar39) {
      uVar13 = (uint)*(ushort *)((int)pfVar25 + 0x272);
    }
    sVar12 = (short)uVar13;
    if (bVar39) {
      sVar12 = sVar12 + 1;
    }
    if (bVar39) {
      *(short *)((int)pfVar25 + 0x272) = sVar12;
    }
    if (iVar3 == 1) {
      sVar12 = *(short *)(pfVar25 + 0x9d) + 1;
    }
    if (iVar3 == 1) {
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
      fVar41 = 300.0;
      fVar48 = *pfVar31;
      if (-1 < (int)((uint)(*pfVar31 < 300.0) << 0x1f)) {
        fVar48 = fVar41;
      }
      *pfVar31 = fVar48;
      analysis_forcast_off_ui_data(unaff_r4[0x352]);
      fVar46 = (float)FUN_0c403f14(unaff_r4[0x352]);
      fVar48 = (float)unaff_r4[0x355];
      bVar39 = fVar46 < fVar48 == (NAN(fVar46) || NAN(fVar48));
      unaff_r4[0x355] =
           (uint)(fVar46 != fVar48 && bVar39) * (int)fVar46 +
           (uint)(fVar46 == fVar48 || !bVar39) * (int)fVar48;
      *pfVar31 = 0.0;
      fVar48 = *unaff_r7;
      if (-1 < (int)((uint)(*unaff_r7 < 300.0) << 0x1f)) {
        fVar48 = fVar41;
      }
      *unaff_r7 = fVar48;
      analysis_forcast_off_ui_data(unaff_r4[0x351]);
      fVar47 = (float)FUN_0c403f14(unaff_r4[0x351]);
      fVar48 = (float)unaff_r4[0x354];
      bVar39 = fVar47 < fVar48 == (NAN(fVar47) || NAN(fVar48));
      unaff_r4[0x354] =
           (uint)(fVar47 != fVar48 && bVar39) * (int)fVar47 +
           (uint)(fVar47 == fVar48 || !bVar39) * (int)fVar48;
      *unaff_r7 = 0.0;
      fVar48 = *pfVar29;
      if (-1 < (int)((uint)(*pfVar29 < 300.0) << 0x1f)) {
        fVar48 = fVar41;
      }
      *pfVar29 = fVar48;
      analysis_forcast_off_ui_data(unaff_r4[0x353]);
      fVar48 = (float)FUN_0c403f14(unaff_r4[0x353]);
      fVar41 = (float)unaff_r4[0x356];
      bVar39 = fVar48 < fVar41 == (NAN(fVar48) || NAN(fVar41));
      unaff_r4[0x356] =
           (uint)(fVar48 != fVar41 && bVar39) * (int)fVar48 +
           (uint)(fVar48 == fVar41 || !bVar39) * (int)fVar41;
      *pfVar29 = 0.0;
      fVar41 = (float)unaff_r4[0x357];
      fVar48 = fVar46 + 0.0 + fVar47 + fVar48;
      bVar39 = fVar48 < fVar41 == (NAN(fVar48) || NAN(fVar41));
      unaff_r4[0x357] =
           (uint)(fVar48 != fVar41 && bVar39) * (int)fVar48 +
           (uint)(fVar48 == fVar41 || !bVar39) * (int)fVar41;
      unaff_r4[0x358] = (int)fVar48;
    }
  }
  analysis_forcast_off_ui_data((float)unaff_r4[0x14] / 25.0,unaff_r4[0x17]);
  analysis_forcast_off_ui_data((float)unaff_r4[0x15] / 25.0,unaff_r4[0x18]);
  analysis_forcast_off_ui_data((float)unaff_r4[0x16] / 25.0,unaff_r4[0x19]);
  uVar13 = FUN_0c403aac();
  iVar3 = 0;
  *(undefined1 *)((int)unaff_r4 + 0xa6b) = 0;
  fVar48 = (float)unaff_r4[0x13];
  analysis_forcast_off_ui_data((float)uVar13,unaff_r4[0x1a]);
  uVar4 = unaff_r4[0x269];
  if (uVar13 == *(byte *)((int)unaff_r4 + 0x9a1)) {
    unaff_r4[0x269] = uVar4 + 1;
    if (*(char *)((int)unaff_r4 + 0xa6b) == '\0') {
      uVar49 = FUN_0c486028(fVar48);
      uVar49 = FUN_0c485d6c(unaff_r4[0x29c],unaff_r4[0x29d],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      fVar41 = fVar48 * fVar48;
      *(undefined8 *)(unaff_r4 + 0x29c) = uVar49;
      uVar49 = FUN_0c486028(fVar41);
      uVar49 = FUN_0c485d6c(unaff_r4[0x29e],unaff_r4[0x29f],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x29e) = uVar49;
      uVar42 = FUN_0c3f44bc(unaff_r4[0x17],2);
      uVar49 = FUN_0c486028(uVar42);
      uVar6 = (undefined4)((ulonglong)uVar49 >> 0x20);
      uVar42 = (undefined4)uVar49;
      uVar43 = FUN_0c3f44bc(unaff_r4[0x18],2);
      uVar49 = FUN_0c486028(uVar43);
      uVar7 = (undefined4)((ulonglong)uVar49 >> 0x20);
      uVar43 = (undefined4)uVar49;
      uVar44 = FUN_0c3f44bc(unaff_r4[0x19],2);
      uVar49 = FUN_0c486028(uVar44);
      uVar8 = (undefined4)((ulonglong)uVar49 >> 0x20);
      uVar44 = (undefined4)uVar49;
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a0],unaff_r4[0x2a1],uVar42,uVar6);
      *(undefined8 *)(unaff_r4 + 0x2a0) = uVar49;
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a2],unaff_r4[0x2a3],uVar43,uVar7);
      *(undefined8 *)(unaff_r4 + 0x2a2) = uVar49;
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a4],unaff_r4[0x2a5],uVar44,uVar8);
      *(undefined8 *)(unaff_r4 + 0x2a4) = uVar49;
      uVar49 = FUN_0c4860d8(uVar42,uVar6,uVar42,uVar6);
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a6],unaff_r4[0x2a7],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a6) = uVar49;
      uVar49 = FUN_0c4860d8(uVar43,uVar7,uVar43,uVar7);
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a8],unaff_r4[0x2a9],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a8) = uVar49;
      uVar49 = FUN_0c4860d8(uVar44,uVar8,uVar44);
      uVar49 = FUN_0c485d6c(unaff_r4[0x2aa],unaff_r4[0x2ab],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2aa) = uVar49;
      if ((*(char *)((int)unaff_r4 + 0x9a1) == '\x02') && (uVar4 = unaff_r4[0x269], 4 < uVar4)) {
        uVar22 = (uVar4 - 3) - (uint)*(ushort *)(unaff_r4 + 0x2b7);
        pfVar31 = (float *)(unaff_r4 + 700);
        fVar46 = *pfVar31 / (float)(longlong)(int)uVar22;
        if (uVar4 < 0xb) {
          fVar46 = fVar48 - fVar46;
          if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) {
            uVar22 = (uint)(fVar46 != -0.3 && fVar46 < -0.3 == NAN(fVar46));
          }
          else {
            iVar3 = (uint)(fVar46 < 0.3) << 0x1f;
            if (iVar3 < 0) {
              uVar22 = 1;
            }
            if (-1 < iVar3) {
              uVar22 = 0;
            }
          }
          if (uVar22 != 0) {
            *pfVar31 = fVar48 + *pfVar31;
            unaff_r4[0x2bd] = (int)((float)unaff_r4[0x2bd] + fVar41);
          }
        }
        else {
          pfVar29 = (float *)(unaff_r4 + 0x2bd);
          fVar47 = *pfVar29 / (float)(longlong)(int)uVar22 + -fVar46 * fVar46;
          if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
            fVar47 = -fVar47;
          }
          fVar47 = (float)FUN_0c487eb0(fVar47);
          fVar46 = fVar46 + fVar47 * 4.0;
          if ((fVar48 == fVar46 || fVar48 < fVar46 != (NAN(fVar48) || NAN(fVar46))) ||
             (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46))) {
            *pfVar31 = *pfVar31 + fVar48;
            *pfVar29 = *pfVar29 + fVar41;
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
        iVar3 = 0;
        iStack00000030 = 0;
      }
      else {
        uVar49 = FUN_0c486004(uVar4 - 1);
        uVar43 = (undefined4)((ulonglong)uVar49 >> 0x20);
        uVar42 = (undefined4)uVar49;
        FUN_0c48632c(unaff_r4[0x29c],unaff_r4[0x29d],uVar42,uVar43);
        fVar48 = (float)FUN_0c4866c8();
        FUN_0c48632c(unaff_r4[0x29e],unaff_r4[0x29f],uVar42,uVar43);
        fVar41 = (float)FUN_0c4866c8();
        fVar48 = (float)FUN_0c487eb0(fVar41 + -fVar48 * fVar48);
        iStack00000030 = (int)(fVar48 * 100.0);
        iVar3 = 0;
        piVar30 = unaff_r4 + 0x2a0;
        piVar33 = (int *)&stack0x00000084;
        do {
          piVar26 = piVar30 + 2;
          FUN_0c48632c(*piVar30,piVar30[1],uVar42,uVar43);
          fVar48 = (float)FUN_0c4866c8();
          FUN_0c48632c(piVar30[6],piVar30[7],uVar42,uVar43);
          fVar41 = (float)FUN_0c4866c8();
          fVar41 = (float)FUN_0c487eb0(fVar41 + -fVar48 * fVar48);
          iVar3 = iVar3 + (int)(fVar41 * 1000.0);
          if (10 < (uint)unaff_r4[0x269]) {
            *piVar33 = (int)(fVar48 * 100.0);
          }
          piVar30 = piVar26;
          piVar33 = piVar33 + 1;
        } while (unaff_r4 + 0x2a6 != piVar26);
        bVar11 = *(byte *)((int)unaff_r4 + 0x30b);
        uVar4 = (uint)bVar11;
        if (uVar4 < 0x75) {
          iVar9 = *unaff_r4;
          iVar35 = 0xfff;
          if (iVar3 < 0x1000) {
            iVar35 = iVar3;
          }
          iVar27 = iStack00000030;
          if (0xfe < iStack00000030) {
            iVar27 = 0xff;
          }
          *(char *)((int)unaff_r4 + uVar4 + 0x30c) = (char)(iVar9 % 600);
          *(char *)((int)unaff_r4 + uVar4 + 0x30e) = (char)iVar35;
          *(byte *)((int)unaff_r4 + uVar4 + 0x30f) =
               (byte)((uint)(iVar35 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar9 % 600 << 0x10) >> 0x18) << 4);
          *(char *)((int)unaff_r4 + uVar4 + 0x30d) = (char)iVar27;
          *(byte *)((int)unaff_r4 + 0x30b) = bVar11 + 4;
        }
      }
      if (uVar13 < 2) {
        if (*(ushort *)(unaff_r4 + 0x2b7) != 0) {
          uVar4 = unaff_r4[0x2ba];
          if (uVar4 != 0 || unaff_r4[699] != 0) {
            uVar22 = uVar4 + 0x540be400;
            uVar4 = unaff_r4[699] + 2 + (uint)(0xabf41bff < uVar4);
            bVar39 = (uint)(uVar22 <= unaff_r11) <= unaff_r10 - uVar4;
            if (unaff_r10 <= uVar4 && bVar39) {
              uVar22 = *(ushort *)(unaff_r4 + 0x2b7) - 1;
            }
            if (unaff_r10 <= uVar4 && bVar39) {
              *(short *)(unaff_r4 + 0x2b7) = (short)uVar22;
            }
          }
        }
        sVar12 = (short)unaff_r4[0x2b7];
        if (sVar12 != 0) {
          uVar4 = unaff_r4[0x2b8];
          if (uVar4 != 0 || unaff_r4[0x2b9] != 0) {
            uVar22 = unaff_r4[0x2b9] + 2 + (uint)(0xabf41bff < uVar4);
            bVar39 = (uint)(uVar4 + 0x540be400 <= unaff_r11) <= unaff_r10 - uVar22;
            if (unaff_r10 <= uVar22 && bVar39) {
              sVar12 = sVar12 + -1;
            }
            if (unaff_r10 <= uVar22 && bVar39) {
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
          iVar9 = 0;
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
              *(undefined1 *)((int)&stack0x0000006c + iVar9) = 1;
            }
            iVar9 = iVar9 + 1;
            if (iVar28 < 0) {
              *psVar14 = sVar12;
            }
            else {
              *psVar14 = sVar12;
            }
            piVar30 = piVar30 + 1;
            psVar14 = psVar14 + 1;
          } while (iVar9 != 3);
          bVar11 = *(byte *)((int)unaff_r4 + 0x397);
          uVar4 = (uint)bVar11;
          if (uVar4 < 0xe9) {
            iVar27 = *unaff_r4;
            iVar9 = 0x1ff;
            if (iVar35 < 0x200) {
              iVar9 = iVar35;
            }
            *(char *)((int)unaff_r4 + uVar4 + 0x398) = (char)(iVar27 % 600);
            *(char *)((int)unaff_r4 + uVar4 + 0x399) = SUB41(_sStack00000078,0);
            *(char *)((int)unaff_r4 + uVar4 + 0x39c) = (char)iVar9;
            *(byte *)((int)unaff_r4 + uVar4 + 0x39d) =
                 (byte)(iVar27 % 600 >> 2) & 0xc0 |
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
        iVar35 = 0;
      }
    }
    else {
      iVar35 = 0;
      iStack00000030 = 0;
    }
    uVar4 = unaff_r4[0x269];
    if ((0x14 < uVar4) && (0 < iStack00000030)) {
      fVar48 = 0.6;
      if (uVar4 < 600) {
        fVar48 = 1.0;
      }
      iVar9 = (int)((600.0 - (float)uVar4) / 100.0 + (float)(longlong)(iStack00000030 + -10) +
                   ((float)(longlong)(iVar3 + -0x78) * fVar48) / 10.0);
      if (iVar9 < 5) {
        *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
        if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
          fVar48 = (float)FUN_0c4868f8();
          uVar49 = FUN_0c486ad4(fVar48 + -(float)uVar4 * 1e+09);
          *(undefined8 *)(unaff_r4 + 0x2ae) = uVar49;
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
    fVar41 = in_stack_0000008c;
    iVar9 = in_stack_00000088;
    fVar48 = in_stack_00000084;
    if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
       (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
      bVar39 = false;
      iVar28 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
      for (iVar27 = iVar28; -1 < iVar27; iVar27 = (int)(short)((short)iVar27 + -1)) {
        fVar46 = (float)FUN_0c3f44bc(unaff_r4[0x1b]);
        in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar46);
        if (bVar39) {
LAB_0c40d030:
          bVar39 = true;
        }
        else {
          fVar47 = (float)FUN_0c3f44bc(unaff_r4[0x1c]);
          cStack0000003c = (char)(int)fVar47;
          if ((cStack0000003c == '\x02') && (10 < (int)fVar46)) {
            fVar46 = (float)FUN_0c3f44bc(unaff_r4[0x2b3]);
            fVar47 = (float)FUN_0c3f44bc(unaff_r4[0x2b4],iVar28);
            fVar45 = (float)FUN_0c3f44bc(unaff_r4[0x2b5],iVar28);
            iVar15 = (int)fVar46 - (int)fVar48;
            iVar16 = (int)fVar47 - iVar9;
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            iVar17 = (int)fVar45 - (int)fVar41;
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            uVar22 = iVar15 + iVar16 + iVar17;
            uVar4 = uVar22;
            if (200 < (int)uVar22) {
              uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
            }
            sVar12 = (short)uVar4;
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
      if ((bVar39) || (0x77 < (int)in_stack_00000038)) {
        if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
      }
      else if (0xb4 < (uint)unaff_r4[0x269]) {
        if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
          iVar15 = (int)(short)unaff_r4[0x362] - (int)fVar41;
          iVar27 = (int)(short)unaff_r4[0x361] - (int)fVar48;
          iVar28 = *(short *)((int)unaff_r4 + 0xd86) - iVar9;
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
        *(short *)((int)unaff_r4 + 0xd86) = (short)iVar9;
        *(short *)(unaff_r4 + 0x361) = SUB42(fVar48,0);
        *(short *)(unaff_r4 + 0x362) = SUB42(fVar41,0);
      }
    }
    analysis_forcast_off_ui_data((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
    analysis_forcast_off_ui_data((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
    analysis_forcast_off_ui_data((float)(longlong)iStack00000030,unaff_r4[0x2ac]);
    analysis_forcast_off_ui_data((float)(longlong)iVar3,unaff_r4[0x2ad]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar48,unaff_r4[0x2b3]);
    analysis_forcast_off_ui_data((float)(longlong)iVar9,unaff_r4[0x2b4]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar41,unaff_r4[0x2b5]);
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
  uVar4 = unaff_r4[0x25e];
  if (uVar4 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar19 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar22 = (uint)((ulonglong)uVar4 * 0xf8475800);
    iVar3 = (int)((ulonglong)uVar4 * 0xf8475800 >> 0x20) +
            unaff_r4[0x25f] * -0x7b8a800 + uVar4 * 0xd;
    uVar4 = iVar3 + (0xe7a3afff < uVar22) + 0x1a3;
    if (uVar4 <= unaff_r10 && (uint)(unaff_r11 <= uVar22 + 0x185c5000) <= uVar4 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar4 = iVar3 + 0xa7 + (uint)(0x5ca7dfff < uVar22),
        uVar4 <= unaff_r10 && (uint)(unaff_r11 <= uVar22 + 0xa3582000) <= uVar4 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar48) * (int)fVar48 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar19 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar19;
  }
LAB_0c40c8c6:
  bVar39 = uVar13 == 2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)uVar13;
  uVar4 = uVar13;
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
  uVar22 = unaff_r4[0x278];
  uVar4 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar22);
  if (uVar4 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar22) <= uVar4 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((uVar13 == 0) &&
     ((uVar22 == 0 && unaff_r4[0x279] == 0 ||
      (uVar4 < 0x8b || 0x8b - uVar4 < (uint)(unaff_r11 - uVar22 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar13 = unaff_r4[600];
  iVar35 = unaff_r4[0x259];
  iVar3 = FUN_0c486a24(unaff_r11 - uVar13,(unaff_r10 - iVar35) - (uint)(unaff_r11 < uVar13),
                       1000000000,0);
  if (iVar3 < 0) {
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
        bVar39 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
        if (uVar13 <= unaff_r10 && (uint)bVar39 <= uVar13 - unaff_r10) {
          pcVar23 = (code *)unaff_r4[0x369];
          unaff_r4[0x364] = unaff_r11;
          unaff_r4[0x365] = unaff_r10;
          *(undefined1 *)(unaff_r4 + 0x368) = 1;
          if (pcVar23 != (code *)0x0) {
            (*pcVar23)(1,0xd964b800,(uVar13 - unaff_r10) - (uint)!bVar39);
            FUN_0c486a24();
            city_list_create(2,0x2c75e582,0x2c763f51,0x49);
            in_pc = pcVar23;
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
      uVar13 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
      bVar39 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
      if (uVar13 <= unaff_r10 && (uint)bVar39 <= uVar13 - unaff_r10) {
        pcVar23 = (code *)unaff_r4[0x369];
        unaff_r4[0x366] = unaff_r11;
        unaff_r4[0x367] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 3;
        if (pcVar23 != (code *)0x0) {
          (*pcVar23)(3,0xa817c800,(uVar13 - unaff_r10) - (uint)!bVar39);
          FUN_0c486a24();
          city_list_create(2,0x2c75e582,0x2c763f60,0x49);
          in_pc = pcVar23;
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
              uVar4 = iVar35 + 0xd + (uint)(0x7b8a7ff < uVar13);
              bVar39 = uVar13 + 0xf8475800 <= unaff_r11;
              iVar35 = (unaff_r10 - uVar4) - (uint)!bVar39;
              if (unaff_r10 <= uVar4 && (uint)bVar39 <= unaff_r10 - uVar4) goto LAB_0c40cad4;
            }
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(5,unaff_r4[0x376],iVar35);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
            unaff_r4[0x374] = unaff_r11;
            unaff_r4[0x375] = unaff_r10;
            uVar42 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar4 = iVar35 + 0xd + (uint)(0x7b8a7ff < uVar13);
          bVar39 = uVar13 + 0xf8475800 <= unaff_r11;
          if (uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)bVar39) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar4) - (uint)!bVar39);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar42 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
          uVar13 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
          bVar39 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
          if (uVar13 < unaff_r10 || unaff_r10 - uVar13 < (uint)bVar39) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar13) - (uint)!bVar39);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar42 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar13 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
        bVar39 = unaff_r4[600] + _paWo <= unaff_r11;
        if (uVar13 < unaff_r10 || unaff_r10 - uVar13 < (uint)bVar39) {
          in_pc = (code *)unaff_r4[0x371];
          (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar13) - (uint)!bVar39);
          *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
          uVar42 = 0x2c763f88;
LAB_0c40cace:
          city_list_create(4,0x2c75e582,uVar42,0x45);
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
      uVar42 = 0x2c764166;
LAB_0c40dbd0:
      uVar44 = 0x45;
      uVar43 = 4;
LAB_0c40d4f6:
      city_list_create(uVar43,0x2c75e582,uVar42,uVar44);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar11 * 2) * 2);
    switch(bVar11) {
    case 0:
      fVar48 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
      uVar32 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      bVar11 = *(byte *)((int)unaff_r4 + 0x93e);
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar10 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar22 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar13 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar5 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      uVar4 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
      if (3 < uVar4) {
        uVar42 = 0x2c7640bd;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar4 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        if ((char)unaff_r4[0x373] != '\0') {
          if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
          uVar42 = 0x2c763ffb;
code_r0x0c40d4f4:
          uVar44 = 0x49;
          uVar43 = 2;
          goto LAB_0c40d4f6;
        }
        if ((uVar13 < 0x3c1) &&
           (((uVar13 < 0x3b7 || ((uVar22 < 0x3c1 && (uVar10 < 0x3d5)))) ||
            (iVar3 = FUN_0c406c10(), iVar3 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar22)) &&
              (iVar3 = FUN_0c4036d0(), iVar3 != 0)) && (iVar3 = FUN_0c406c10(), iVar3 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar3 = FUN_0c4036d0();
          if (iVar3 != 0) goto code_r0x0c40deb0;
          iVar3 = FUN_0c4036d0();
          if ((iVar3 != 0) && (iVar3 = FUN_0c406c10(), iVar3 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      case 2:
        if (uVar22 < 0x3c1) {
          if (uVar22 < 0x3a3) {
            if (0x1a3 < iVar3) goto code_r0x0c40d652;
          }
          else {
            if (iVar3 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
            iVar3 = FUN_0c4036d0();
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
            if (iVar3 != 0) {
              FUN_0c4089b8();
              *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
            }
          }
          if (uVar22 < 800) goto code_r0x0c40deb0;
        }
        else if (0xef < iVar3) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar42 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar42,0x49);
        goto code_r0x0c40deb0;
      case 3:
        if ((800 < uVar32) && (500 < uVar5)) {
          iVar3 = -0x46536000;
          iVar35 = 3;
code_r0x0c40d6fc:
          unaff_r4[0x262] = iVar3;
          unaff_r4[0x263] = iVar35;
          goto code_r0x0c40deb0;
        }
        fVar48 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
        if (((((uint)(0.0 < fVar48) * (int)fVar48 & 0xffff) < 0x370) && (uVar22 < 0x370)) &&
           (lVar50 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar13 = (uint)lVar50,
           uVar4 = (unaff_r10 -
                   (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                   (int)((ulonglong)lVar50 >> 0x20))) - (uint)(unaff_r11 < uVar13),
           0x116 < uVar4 && (uint)(unaff_r11 - uVar13 < 0x6592e001) <= 0x117 - uVar4)) {
          iVar3 = -0xf715000;
          iVar35 = 0x1b;
          goto code_r0x0c40d6fc;
        }
        iVar3 = FUN_0c403a64();
        if (iVar3 != 0) {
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
          uVar42 = 0x2c764088;
          goto code_r0x0c40d62a;
        }
        break;
      case 4:
        if (((0x3b6 < uVar22) || (999 < uVar10)) || ((900 < uVar22 && (0x398 < uVar13)))) {
          FUN_0c4089b8();
        }
        if (((((900 < iVar3) && (((200 < uVar5 && (400 < uVar32)) || (0x5dc < iVar3)))) ||
             ((fVar48 = (float)(longlong)(int)((uint)bVar11 * 1000) / 120.0,
              400 < ((uint)(0.0 < fVar48) * (int)fVar48 & 0xffff) && (500 < uVar5)))) ||
            ((uVar22 < 800 && (uVar10 < 700)))) ||
           ((((699 < uVar5 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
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
      fVar48 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
      uVar5 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar13 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar4 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar22 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      bVar11 = *(byte *)((int)unaff_r4 + 0x95e);
      if (3 < bVar11 - 1) {
        uVar42 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar11] * 2);
      switch(bVar11) {
      case 1:
        if ((char)unaff_r4[0x373] == '\0') {
          if (((uVar4 < 0x321) || (iVar3 < 0x259)) ||
             ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar22 < 0x38f)))) {
            if ((uVar13 < 0x398) ||
               (uVar13 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
               0x346 < uVar13 || uVar13 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
            goto LAB_0c40d80c;
            iVar3 = FUN_0c406c10();
            if (iVar3 != 0) {
              FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
              city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
              goto code_r0x0c40dcee;
            }
          }
          else {
            iVar3 = FUN_0c4036d0();
            if ((iVar3 != 0) && (iVar3 = FUN_0c406c10(), iVar3 != 0)) {
code_r0x0c40dcee:
              unaff_r4[0x26a] = 0x185c5000;
              unaff_r4[0x26b] = 0x1a3;
              goto code_r0x0c40dcfc;
            }
          }
          break;
        }
        if (*unaff_r4 % 300 == 0) {
          uVar42 = 0x2c7640ce;
          goto code_r0x0c40d4f4;
        }
        goto LAB_0c40d80c;
      case 2:
        if ((iVar3 < 300) || (iVar3 = FUN_0c4036d0(), iVar3 == 0)) {
          if ((uVar13 < 800) && (uVar5 < 200)) {
            FUN_0c4089b8();
            unaff_r4[0x260] = unaff_r11;
            unaff_r4[0x261] = unaff_r10;
            break;
          }
          if ((char)unaff_r4[0x373] == '\0') break;
          uVar42 = 0x2c764111;
          goto code_r0x0c40d62a;
        }
      case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
        FUN_0c4089b8();
        break;
      case 3:
        fVar48 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
        uVar10 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
        if ((uVar10 < 900) &&
           (((uVar10 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
            ((uint)unaff_r4[0x269] < 0x1e)))) {
          fVar48 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
          fVar41 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
          uVar32 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
          uVar34 = (uint)(0.0 < fVar41) * (int)fVar41 & 0xffff;
          if ((uVar13 < 0x1f5) && (700 < uVar10)) {
            if ((uVar34 < 0x321) && ((uVar34 < 0x226 || (699 < uVar32)))) goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar34) && (((500 < uVar10 && (uVar32 < 700)) && (uVar13 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar5 < 0xc9) &&
               (fVar48 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) /
                         60.0, ((uint)(0.0 < fVar48) * (int)fVar48 & 0xffff) < 400)) &&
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
        if (((uVar22 < 0x3b6) && (uVar4 < 0x394)) && (uVar13 < 0x3d4)) {
          uVar20 = (short)unaff_r4[0x29a] + 1;
          *(ushort *)(unaff_r4 + 0x29a) = uVar20;
          if (0x4af < uVar20) {
            *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
            fVar48 = (float)FUN_0c4868f8();
            FUN_0c486ad4(fVar48 - 2.1474836e+09);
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
    iVar3 = 0;
    pfVar31 = (float *)&stack0x00000078;
    pfVar21 = (float *)&stack0x0000006c;
    pfVar25 = &stack0x00000060;
    pfVar29 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar13 = (uint)_cStack0000003c[1];
      if (1 < uVar13) {
        uVar4 = (uint)_cStack0000003c[4];
        if (1 < uVar4) {
          iVar35 = uVar13 - 1;
          bVar11 = 0;
          while( true ) {
            uVar22 = (uint)bVar11;
            fVar48 = *pfVar29;
            bVar11 = bVar11 + 1;
            if (iVar35 <= (int)uVar22) break;
            *pfVar29 = (float)unaff_r4[uVar22 + iVar3 * 0xf + 0x2c2] + fVar48;
          }
          bVar11 = 0;
          iVar9 = uVar4 - 1;
          while( true ) {
            uVar22 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if (iVar9 <= (int)uVar22) break;
            *_sStack0000002c = (float)unaff_r4[uVar22 + iVar3 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar48 = fVar48 / (float)(longlong)iVar35;
          fVar41 = *_sStack0000002c / (float)(longlong)iVar9;
          *pfVar29 = fVar48;
          *_sStack0000002c = fVar41;
          bVar11 = 0;
          while( true ) {
            fVar46 = *pfVar25;
            if (iVar35 <= (int)(uint)bVar11) break;
            fVar47 = fVar48 - (float)unaff_r4[(uint)bVar11 + iVar3 * 0xf + 0x2c2];
            if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
              fVar47 = -fVar47;
            }
            bVar11 = bVar11 + 1;
            *pfVar25 = fVar46 + fVar47;
          }
          bVar11 = 0;
          while( true ) {
            if (iVar9 <= (int)(uint)bVar11) break;
            fVar48 = fVar41 - (float)unaff_r4[(uint)bVar11 + iVar3 * 0xf + 0x2ef];
            if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
              fVar48 = -fVar48;
            }
            bVar11 = bVar11 + 1;
            *pfVar21 = *pfVar21 + fVar48;
          }
          *in_stack_00000038 = (fVar46 + *pfVar21) / (float)(longlong)(int)(uVar13 + uVar4);
        }
        if ((uVar13 != 2) && (2 < uVar4)) {
          bVar11 = 0;
          while( true ) {
            uVar22 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if ((int)(uVar13 - 2) <= (int)uVar22) break;
            iVar35 = uVar22 + iVar3 * 0xf;
            *pfVar31 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar35 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar35 + 0xc70)) + *pfVar31;
          }
          uVar22 = 0;
          do {
            uVar22 = uVar22 + 1 & 0xff;
          } while ((int)uVar22 < (int)(uVar4 - 2));
          *pfVar31 = *pfVar31 / (float)(longlong)(int)(uVar13 - 2);
        }
      }
      iVar3 = iVar3 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar31 = pfVar31 + 1;
      pfVar21 = pfVar21 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar29 = pfVar29 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar3 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar48 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar39 = _sStack0000007c == 90.75;
            bVar37 = 90.75 <= _sStack0000007c;
            fVar48 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar39 = in_stack_0000008c == _FUN_0c40e340;
          bVar37 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar48 = 0.76;
          fVar41 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar39 = in_stack_00000058 == 3.0849047;
          bVar37 = 3.0849047 <= in_stack_00000058;
          fVar48 = 0.99120235;
          fVar41 = 0.64705884;
        }
        else {
          bVar39 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar37 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar48 = 0.035714287;
LAB_0c40e276:
          fVar41 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar39 = in_stack_0000004c == -3.4797623;
          bVar37 = -3.4797623 <= in_stack_0000004c;
          fVar48 = 0.08717949;
          fVar41 = _FUN_0c40e31c;
        }
        else {
          bVar39 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar37 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar48 = 1.0;
          fVar41 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar39 = _cStack0000006c == 5.0390964;
          bVar37 = 5.0390964 <= _cStack0000006c;
          fVar48 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar39 = in_stack_00000054 == -10.927336;
        bVar37 = -10.927336 <= in_stack_00000054;
        fVar48 = 1.0;
        fVar41 = 0.475;
      }
      if (bVar37 && !bVar39) {
        fVar48 = fVar41;
      }
    }
    fVar48 = (fVar48 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar48 < 0.0) << 0x1f) < 0) {
      fVar48 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar48;
    if (fVar48 < 1.5 == NAN(fVar48)) {
      FUN_0c486a24();
      FUN_0c486028(fVar48);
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
  iVar3 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar13 = iVar3 % 600 & 0xffff;
  if (uVar13 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar3 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar38 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar38 != '\0') {
      iVar3 = app_watchface_mass_data_handle(cVar38);
      unaff_r4[0xc0] = iVar3;
      if (iVar3 != 0) {
        func_0x0c4349c0(iVar3,0,cVar38);
        for (uVar13 = 0; uVar4 = uVar13 & 0xff, uVar4 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar13 = uVar13 + 1) {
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
      iVar3 = app_watchface_mass_data_handle(cVar38);
      unaff_r4[0xe3] = iVar3;
      if (iVar3 != 0) {
        func_0x0c4349c0(iVar3,0,cVar38);
        for (bVar11 = 0; uVar13 = (uint)bVar11, uVar13 < *(byte *)((int)unaff_r4 + 0x397);
            bVar11 = bVar11 + 1) {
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
    uVar4 = uVar13 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar4 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar13 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar4 + 0x25a);
  }
  uVar49 = FUN_0c486a24();
  uVar13 = (uint)((ulonglong)uVar49 >> 0x20);
  uVar4 = (uint)uVar49;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar50 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar50 = (lVar50 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar13 = (uint)((ulonglong)lVar50 >> 0x20), uVar13 == 0 && (0x31 < (uint)lVar50) <= uVar13)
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
           uVar13 == uVar4 < uVar22 && (uint)(0x6f < uVar4 - uVar22) <= uVar13 - (uVar4 < uVar22)))
        {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar39 = false;
    piVar30 = unaff_r4 + 0xc2;
    puVar24 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar24 + 2;
      if ((uint)unaff_r4[0x11] <= puVar24[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar24[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar39) {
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
        uVar4 = puVar24[3];
        unaff_r4[0x10] = uVar13;
        unaff_r4[0x11] = uVar4;
        FUN_0c461c20(unaff_r4[3],9,uVar13,uVar4);
        bVar39 = true;
      }
      piVar30 = (int *)((int)piVar30 + 1);
      puVar24 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar22 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar40 = SBORROW4(uVar22,2);
  cVar38 = (int)(uVar22 - 2) < 0;
  bVar39 = uVar22 == 2;
  if (bVar39) {
    uVar49 = FUN_0c486a24();
    uVar22 = (uint)((ulonglong)uVar49 >> 0x20);
    iVar3 = unaff_r4[0x382];
    uVar19 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar38 = iVar3 < 0;
    bVar39 = iVar3 == 0;
    cVar40 = '\0';
    if (!bVar39) {
      uVar34 = *(uint *)(iVar3 + 0xd10);
      uVar32 = *(uint *)(iVar3 + 0xd14);
      uVar5 = *(uint *)(iVar3 + 0xd08);
      uVar10 = *(uint *)(iVar3 + 0xd0c);
      if ((uVar5 != 0 || uVar34 != 0) || (uVar10 != 0 || uVar32 != 0)) {
        uVar36 = uVar10;
        uVar2 = uVar5;
        if (uVar10 <= uVar32 && (uint)(uVar34 <= uVar5) <= uVar10 - uVar32) {
          uVar36 = uVar32;
          uVar2 = uVar34;
        }
        uVar36 = uVar36 + (0xffb6c1ff < uVar2);
        if (uVar36 < uVar22 || uVar22 - uVar36 < (uint)(uVar2 + 4800000 <= (uint)uVar49)) {
          FUN_0c486a24(uVar5,uVar10,1000,0);
          FUN_0c486a24(uVar34,uVar32,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar3);
        }
      }
      if (*(int *)(iVar3 + 0x30) == 0 && *(int *)(iVar3 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar3 + 0x30) = uVar49;
      }
      *(undefined1 *)(iVar3 + 0x18) = 2;
      bVar11 = *(byte *)(iVar3 + 0x1596);
      uVar22 = bVar11 + 1;
      uVar5 = uVar22 & 0xff;
      cVar40 = SBORROW4(uVar5,0x1e);
      cVar38 = (int)(uVar5 - 0x1e) < 0;
      bVar39 = uVar5 == 0x1e;
      *(char *)(iVar3 + 0x1596) = (char)uVar22;
      *(undefined1 *)((uint)bVar11 + iVar3 + 0x1578) = uVar19;
      if (bVar39) {
        *(undefined8 *)(iVar3 + 0xd10) = uVar49;
        bVar11 = 0;
        pcVar18 = (char *)(iVar3 + 0x1577);
        do {
          pcVar18 = pcVar18 + 1;
          if (*pcVar18 == '\x02') {
            bVar11 = bVar11 + 1;
          }
        } while ((char *)(iVar3 + 0x1595) != pcVar18);
        uVar19 = 2;
        if (bVar11 < 0x1e) {
          uVar19 = 1;
        }
        if (0x707 < *(ushort *)(iVar3 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar22 = *(uint *)(iVar3 + 0x30);
          *(uint *)(iVar3 + 0x30) = uVar22 + 1800000;
          *(uint *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + (uint)(0xffe488bf < uVar22);
          *(short *)(iVar3 + 0x740) = *(short *)(iVar3 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar3 + 0x38,iVar3 + 0x74);
        }
        uVar20 = *(ushort *)(iVar3 + 0x740);
        uVar22 = uVar20 + 1;
        *(short *)(iVar3 + 0x740) = (short)uVar22;
        *(undefined1 *)((uint)uVar20 + iVar3 + 0x38) = uVar19;
        cVar40 = SCARRY4((uint)*(ushort *)(iVar3 + 0x156c),1);
        *(ushort *)(iVar3 + 0x156c) = *(ushort *)(iVar3 + 0x156c) + 1;
        if ((uVar22 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar39 = true;
        cVar38 = false;
        *(undefined1 *)(iVar3 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar3 = FUN_0c403e18();
    uVar22 = unaff_r4[0x25e];
    iVar35 = unaff_r4[0x25f];
    if (bVar39) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar3 - (iVar35 >> 2)) = in_pc;
    }
    uVar49 = func_0x0e1dfda0();
    uVar10 = (uint)((ulonglong)uVar49 >> 0x20);
    uVar5 = (uint)uVar49;
    if (bVar39 || cVar38 != cVar40) {
      uVar5 = 0x6709;
    }
    uVar32 = iVar35 + (uint)(0xffffffc3 < uVar22);
    if (uVar32 <= uVar10 && (uint)(uVar5 <= uVar22 + 0x3c) <= uVar32 - uVar10) {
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
      uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar22) + 0x22e;
      bVar39 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar22 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar22);
      bVar39 = uVar5 < uVar13 || uVar13 - uVar5 < (uint)(uVar22 + 0x28 <= uVar4);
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
    uVar22 = unaff_r4[0x25e];
    if ((uVar22 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar22),
       uVar13 <= uVar5 && (uint)(uVar22 + 0x28 <= uVar4) <= uVar13 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


