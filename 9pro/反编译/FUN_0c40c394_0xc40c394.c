// FUN_0c40c394 @ 0xc40c394  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40c394(int param_1,char *param_2,uint param_3,char *param_4)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  short sVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  undefined1 uVar18;
  ushort uVar19;
  uint uVar20;
  code *pcVar21;
  int *unaff_r4;
  uint *puVar22;
  int unaff_r5;
  int iVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  float *unaff_r6;
  float *pfVar27;
  int *piVar28;
  float *unaff_r7;
  float *pfVar29;
  uint uVar30;
  float *unaff_r8;
  int *piVar31;
  uint uVar32;
  int iVar33;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar34;
  uint uVar35;
  float *pfVar36;
  code *in_pc;
  char in_ZR;
  bool bVar37;
  char cVar38;
  bool bVar39;
  byte bVar40;
  char cVar41;
  undefined4 in_cr15;
  float fVar42;
  float fVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 unaff_d9;
  undefined8 uVar50;
  longlong lVar51;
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
  
  while( true ) {
    sVar12 = (short)param_3;
    if (in_ZR != '\0') {
      sVar12 = sVar12 + 1;
    }
    if (in_ZR != '\0') {
      *(short *)(unaff_r5 + 0x272) = sVar12;
    }
    if (param_1 == 1) {
      sVar12 = *(short *)(unaff_r5 + 0x274) + 1;
    }
    if (param_1 == 1) {
      *(short *)(unaff_r5 + 0x274) = sVar12;
    }
    if (param_2 == param_4) break;
    param_1 = (int)*param_4;
    param_4 = param_4 + 1;
    param_3 = *param_4 + param_1;
    in_ZR = param_3 == 1;
    if ((bool)in_ZR) {
      param_3 = (uint)*(ushort *)(unaff_r5 + 0x272);
    }
  }
  if (*unaff_r4 % 0x3c == 0) {
    func_0x0c434b28(unaff_r5 + 0x276,unaff_r5 + 0x278,0x12);
    sVar12 = *(short *)(unaff_r5 + 0x272);
    if (sVar12 == 0) {
      sVar12 = *(short *)(unaff_r5 + 0x286);
    }
    *(short *)(unaff_r5 + 0x288) = sVar12;
    if ((*unaff_r4 % 0x3c == 0) && ((char)unaff_r4[1] != '\0')) {
      fVar49 = 300.0;
      fVar48 = *unaff_r8;
      if (-1 < (int)((uint)(*unaff_r8 < 300.0) << 0x1f)) {
        fVar48 = fVar49;
      }
      *unaff_r8 = fVar48;
      analysis_forcast_off_ui_data(unaff_r4[0x352]);
      fVar42 = (float)FUN_0c403f14(unaff_r4[0x352]);
      fVar48 = (float)unaff_r4[0x355];
      bVar39 = fVar42 < fVar48 == (NAN(fVar42) || NAN(fVar48));
      unaff_r4[0x355] =
           (uint)(fVar42 != fVar48 && bVar39) * (int)fVar42 +
           (uint)(fVar42 == fVar48 || !bVar39) * (int)fVar48;
      fVar47 = (float)((ulonglong)unaff_d9 >> 0x20);
      *unaff_r8 = fVar47;
      fVar48 = *unaff_r7;
      if (-1 < (int)((uint)(*unaff_r7 < 300.0) << 0x1f)) {
        fVar48 = fVar49;
      }
      *unaff_r7 = fVar48;
      analysis_forcast_off_ui_data(unaff_r4[0x351]);
      fVar43 = (float)FUN_0c403f14(unaff_r4[0x351]);
      fVar48 = (float)unaff_r4[0x354];
      bVar39 = fVar43 < fVar48 == (NAN(fVar43) || NAN(fVar48));
      unaff_r4[0x354] =
           (uint)(fVar43 != fVar48 && bVar39) * (int)fVar43 +
           (uint)(fVar43 == fVar48 || !bVar39) * (int)fVar48;
      *unaff_r7 = fVar47;
      fVar48 = *unaff_r6;
      if (-1 < (int)((uint)(*unaff_r6 < 300.0) << 0x1f)) {
        fVar48 = fVar49;
      }
      *unaff_r6 = fVar48;
      analysis_forcast_off_ui_data(unaff_r4[0x353]);
      fVar48 = (float)FUN_0c403f14(unaff_r4[0x353]);
      fVar49 = (float)unaff_r4[0x356];
      bVar39 = fVar48 < fVar49 == (NAN(fVar48) || NAN(fVar49));
      unaff_r4[0x356] =
           (uint)(fVar48 != fVar49 && bVar39) * (int)fVar48 +
           (uint)(fVar48 == fVar49 || !bVar39) * (int)fVar49;
      *unaff_r6 = fVar47;
      fVar49 = (float)unaff_r4[0x357];
      fVar48 = fVar42 + fVar47 + fVar43 + fVar48;
      bVar39 = fVar48 < fVar49 == (NAN(fVar48) || NAN(fVar49));
      unaff_r4[0x357] =
           (uint)(fVar48 != fVar49 && bVar39) * (int)fVar48 +
           (uint)(fVar48 == fVar49 || !bVar39) * (int)fVar49;
      unaff_r4[0x358] = (int)fVar48;
    }
  }
  analysis_forcast_off_ui_data((float)unaff_r4[0x14] / 25.0,unaff_r4[0x17]);
  analysis_forcast_off_ui_data((float)unaff_r4[0x15] / 25.0,unaff_r4[0x18]);
  analysis_forcast_off_ui_data((float)unaff_r4[0x16] / 25.0,unaff_r4[0x19]);
  uVar4 = FUN_0c403aac();
  iVar23 = 0;
  *(undefined1 *)((int)unaff_r4 + 0xa6b) = 0;
  fVar48 = (float)unaff_r4[0x13];
  analysis_forcast_off_ui_data((float)uVar4,unaff_r4[0x1a]);
  uVar5 = unaff_r4[0x269];
  if (uVar4 == *(byte *)((int)unaff_r4 + 0x9a1)) {
    unaff_r4[0x269] = uVar5 + 1;
    if (*(char *)((int)unaff_r4 + 0xa6b) == '\0') {
      uVar50 = FUN_0c486028(fVar48);
      uVar50 = FUN_0c485d6c(unaff_r4[0x29c],unaff_r4[0x29d],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      fVar49 = fVar48 * fVar48;
      *(undefined8 *)(unaff_r4 + 0x29c) = uVar50;
      uVar50 = FUN_0c486028(fVar49);
      uVar50 = FUN_0c485d6c(unaff_r4[0x29e],unaff_r4[0x29f],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x29e) = uVar50;
      uVar44 = FUN_0c3f44bc(unaff_r4[0x17],2);
      uVar50 = FUN_0c486028(uVar44);
      uVar7 = (undefined4)((ulonglong)uVar50 >> 0x20);
      uVar44 = (undefined4)uVar50;
      uVar45 = FUN_0c3f44bc(unaff_r4[0x18],2);
      uVar50 = FUN_0c486028(uVar45);
      uVar8 = (undefined4)((ulonglong)uVar50 >> 0x20);
      uVar45 = (undefined4)uVar50;
      uVar46 = FUN_0c3f44bc(unaff_r4[0x19],2);
      uVar50 = FUN_0c486028(uVar46);
      uVar9 = (undefined4)((ulonglong)uVar50 >> 0x20);
      uVar46 = (undefined4)uVar50;
      uVar50 = FUN_0c485d6c(unaff_r4[0x2a0],unaff_r4[0x2a1],uVar44,uVar7);
      *(undefined8 *)(unaff_r4 + 0x2a0) = uVar50;
      uVar50 = FUN_0c485d6c(unaff_r4[0x2a2],unaff_r4[0x2a3],uVar45,uVar8);
      *(undefined8 *)(unaff_r4 + 0x2a2) = uVar50;
      uVar50 = FUN_0c485d6c(unaff_r4[0x2a4],unaff_r4[0x2a5],uVar46,uVar9);
      *(undefined8 *)(unaff_r4 + 0x2a4) = uVar50;
      uVar50 = FUN_0c4860d8(uVar44,uVar7,uVar44,uVar7);
      uVar50 = FUN_0c485d6c(unaff_r4[0x2a6],unaff_r4[0x2a7],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a6) = uVar50;
      uVar50 = FUN_0c4860d8(uVar45,uVar8,uVar45,uVar8);
      uVar50 = FUN_0c485d6c(unaff_r4[0x2a8],unaff_r4[0x2a9],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a8) = uVar50;
      uVar50 = FUN_0c4860d8(uVar46,uVar9,uVar46);
      uVar50 = FUN_0c485d6c(unaff_r4[0x2aa],unaff_r4[0x2ab],(int)uVar50,
                            (int)((ulonglong)uVar50 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2aa) = uVar50;
      if ((*(char *)((int)unaff_r4 + 0x9a1) == '\x02') && (uVar5 = unaff_r4[0x269], 4 < uVar5)) {
        uVar20 = (uVar5 - 3) - (uint)*(ushort *)(unaff_r4 + 0x2b7);
        pfVar29 = (float *)(unaff_r4 + 700);
        fVar42 = *pfVar29 / (float)(longlong)(int)uVar20;
        if (uVar5 < 0xb) {
          fVar42 = fVar48 - fVar42;
          if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
            uVar20 = (uint)(fVar42 != -0.3 && fVar42 < -0.3 == NAN(fVar42));
          }
          else {
            iVar23 = (uint)(fVar42 < 0.3) << 0x1f;
            if (iVar23 < 0) {
              uVar20 = 1;
            }
            if (-1 < iVar23) {
              uVar20 = 0;
            }
          }
          if (uVar20 != 0) {
            *pfVar29 = fVar48 + *pfVar29;
            unaff_r4[0x2bd] = (int)((float)unaff_r4[0x2bd] + fVar49);
          }
        }
        else {
          pfVar27 = (float *)(unaff_r4 + 0x2bd);
          fVar47 = *pfVar27 / (float)(longlong)(int)uVar20 + -fVar42 * fVar42;
          if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
            fVar47 = -fVar47;
          }
          fVar47 = (float)FUN_0c487eb0(fVar47);
          fVar42 = fVar42 + fVar47 * 4.0;
          if ((fVar48 == fVar42 || fVar48 < fVar42 != (NAN(fVar48) || NAN(fVar42))) ||
             (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42))) {
            *pfVar29 = *pfVar29 + fVar48;
            *pfVar27 = *pfVar27 + fVar49;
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
        iVar23 = 0;
        iStack00000030 = 0;
      }
      else {
        uVar50 = FUN_0c486004(uVar5 - 1);
        uVar45 = (undefined4)((ulonglong)uVar50 >> 0x20);
        uVar44 = (undefined4)uVar50;
        FUN_0c48632c(unaff_r4[0x29c],unaff_r4[0x29d],uVar44,uVar45);
        fVar48 = (float)FUN_0c4866c8();
        FUN_0c48632c(unaff_r4[0x29e],unaff_r4[0x29f],uVar44,uVar45);
        fVar49 = (float)FUN_0c4866c8();
        fVar48 = (float)FUN_0c487eb0(fVar49 + -fVar48 * fVar48);
        iStack00000030 = (int)(fVar48 * (float)unaff_d9);
        iVar23 = 0;
        piVar28 = unaff_r4 + 0x2a0;
        piVar31 = (int *)&stack0x00000084;
        do {
          piVar24 = piVar28 + 2;
          FUN_0c48632c(*piVar28,piVar28[1],uVar44,uVar45);
          fVar48 = (float)FUN_0c4866c8();
          FUN_0c48632c(piVar28[6],piVar28[7],uVar44,uVar45);
          fVar49 = (float)FUN_0c4866c8();
          fVar42 = (float)unaff_d9;
          unaff_d9 = CONCAT44(-fVar48,fVar42);
          fVar49 = (float)FUN_0c487eb0(fVar49 + -fVar48 * fVar48);
          iVar23 = iVar23 + (int)(fVar49 * 1000.0);
          if (10 < (uint)unaff_r4[0x269]) {
            *piVar31 = (int)(fVar48 * fVar42);
          }
          piVar28 = piVar24;
          piVar31 = piVar31 + 1;
        } while (unaff_r4 + 0x2a6 != piVar24);
        bVar40 = *(byte *)((int)unaff_r4 + 0x30b);
        uVar5 = (uint)bVar40;
        if (uVar5 < 0x75) {
          iVar10 = *unaff_r4;
          iVar33 = 0xfff;
          if (iVar23 < 0x1000) {
            iVar33 = iVar23;
          }
          iVar25 = iStack00000030;
          if (0xfe < iStack00000030) {
            iVar25 = 0xff;
          }
          *(char *)((int)unaff_r4 + uVar5 + 0x30c) = (char)(iVar10 % 600);
          *(char *)((int)unaff_r4 + uVar5 + 0x30e) = (char)iVar33;
          *(byte *)((int)unaff_r4 + uVar5 + 0x30f) =
               (byte)((uint)(iVar33 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar10 % 600 << 0x10) >> 0x18) << 4);
          *(char *)((int)unaff_r4 + uVar5 + 0x30d) = (char)iVar25;
          *(byte *)((int)unaff_r4 + 0x30b) = bVar40 + 4;
        }
      }
      if (uVar4 < 2) {
        if (*(ushort *)(unaff_r4 + 0x2b7) != 0) {
          uVar5 = unaff_r4[0x2ba];
          if (uVar5 != 0 || unaff_r4[699] != 0) {
            uVar20 = uVar5 + 0x540be400;
            uVar5 = unaff_r4[699] + 2 + (uint)(0xabf41bff < uVar5);
            bVar39 = (uint)(uVar20 <= unaff_r11) <= unaff_r10 - uVar5;
            if (unaff_r10 <= uVar5 && bVar39) {
              uVar20 = *(ushort *)(unaff_r4 + 0x2b7) - 1;
            }
            if (unaff_r10 <= uVar5 && bVar39) {
              *(short *)(unaff_r4 + 0x2b7) = (short)uVar20;
            }
          }
        }
        sVar12 = (short)unaff_r4[0x2b7];
        if (sVar12 != 0) {
          uVar5 = unaff_r4[0x2b8];
          if (uVar5 != 0 || unaff_r4[0x2b9] != 0) {
            uVar20 = unaff_r4[0x2b9] + 2 + (uint)(0xabf41bff < uVar5);
            bVar39 = (uint)(uVar5 + 0x540be400 <= unaff_r11) <= unaff_r10 - uVar20;
            if (unaff_r10 <= uVar20 && bVar39) {
              sVar12 = sVar12 + -1;
            }
            if (unaff_r10 <= uVar20 && bVar39) {
              *(short *)(unaff_r4 + 0x2b7) = sVar12;
            }
          }
        }
        if (*(ushort *)(unaff_r4 + 0x2b7) == 0) {
          iVar33 = 0;
        }
        else {
          iVar33 = (int)(((float)*(ushort *)(unaff_r4 + 0x2b7) * (float)unaff_d9 * 60.0) /
                        (float)(uint)unaff_r4[0x269]);
        }
        if ((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) {
          iVar10 = 0;
          _cStack0000006c = (uint3)uRam2c765127;
          _sStack00000078 = 0.0;
          _sStack0000007c = (float)((uint)_sStack0000007c & 0xffff0000);
          piVar28 = (int *)&stack0x00000084;
          psVar13 = &stack0x00000078;
          do {
            iVar26 = *piVar28;
            iVar25 = iVar26;
            if (iVar26 < -0x4000) {
              iVar25 = -0x4000;
            }
            if (0x3ffe < iVar25) {
              iVar25 = 0x3fff;
            }
            sVar12 = (short)iVar25;
            if (iVar26 < 0) {
              sVar12 = -sVar12;
              *(undefined1 *)((int)&stack0x0000006c + iVar10) = 1;
            }
            iVar10 = iVar10 + 1;
            if (iVar26 < 0) {
              *psVar13 = sVar12;
            }
            else {
              *psVar13 = sVar12;
            }
            piVar28 = piVar28 + 1;
            psVar13 = psVar13 + 1;
          } while (iVar10 != 3);
          bVar40 = *(byte *)((int)unaff_r4 + 0x397);
          uVar5 = (uint)bVar40;
          if (uVar5 < 0xe9) {
            iVar25 = *unaff_r4;
            iVar10 = 0x1ff;
            if (iVar33 < 0x200) {
              iVar10 = iVar33;
            }
            *(char *)((int)unaff_r4 + uVar5 + 0x398) = (char)(iVar25 % 600);
            *(char *)((int)unaff_r4 + uVar5 + 0x399) = SUB41(_sStack00000078,0);
            *(char *)((int)unaff_r4 + uVar5 + 0x39c) = (char)iVar10;
            *(byte *)((int)unaff_r4 + uVar5 + 0x39d) =
                 (byte)(iVar25 % 600 >> 2) & 0xc0 |
                 (byte)((uint)((int)sStack00000078 << 0x12) >> 0x1a);
            *(char *)((int)unaff_r4 + uVar5 + 0x39b) = SUB41(_sStack0000007c,0);
            *(char *)((int)unaff_r4 + uVar5 + 0x39a) = (char)((uint)_sStack00000078 >> 0x10);
            *(byte *)((int)unaff_r4 + uVar5 + 0x39e) =
                 cStack0000006c * -0x80 + cStack0000006d * '@' +
                 (byte)((uint)((int)sStack0000007a << 0x12) >> 0x1a);
            *(byte *)((int)unaff_r4 + uVar5 + 0x39f) =
                 ((byte)((uint)((int)sStack0000007c << 0x12) >> 0x1a) | (byte)(iVar10 >> 2) & 0x40)
                 + cStack0000006e * -0x80;
            *(byte *)((int)unaff_r4 + 0x397) = bVar40 + 8;
          }
        }
        *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
        func_0x0c4349c0(unaff_r4 + 700,0,8);
        func_0x0c4349c0(unaff_r4 + 0x2b8,0,0x10);
      }
      else {
        iVar33 = 0;
      }
    }
    else {
      iVar33 = 0;
      iStack00000030 = 0;
    }
    uVar5 = unaff_r4[0x269];
    if ((0x14 < uVar5) && (0 < iStack00000030)) {
      fVar48 = 0.6;
      if (uVar5 < 600) {
        fVar48 = 1.0;
      }
      iVar10 = (int)((600.0 - (float)uVar5) / (float)unaff_d9 +
                     (float)(longlong)(iStack00000030 + -10) +
                    ((float)(longlong)(iVar23 + -0x78) * fVar48) / 10.0);
      if (iVar10 < 5) {
        *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
        if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
          fVar48 = (float)FUN_0c4868f8();
          uVar50 = FUN_0c486ad4(fVar48 + -(float)uVar5 * 1e+09);
          *(undefined8 *)(unaff_r4 + 0x2ae) = uVar50;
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
    fVar49 = in_stack_0000008c;
    iVar10 = in_stack_00000088;
    fVar48 = in_stack_00000084;
    if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
       (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
      bVar39 = false;
      iVar26 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
      for (iVar25 = iVar26; -1 < iVar25; iVar25 = (int)(short)((short)iVar25 + -1)) {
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
            fVar47 = (float)FUN_0c3f44bc(unaff_r4[0x2b4],iVar26);
            fVar43 = (float)FUN_0c3f44bc(unaff_r4[0x2b5],iVar26);
            iVar14 = (int)fVar42 - (int)fVar48;
            iVar15 = (int)fVar47 - iVar10;
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            iVar16 = (int)fVar43 - (int)fVar49;
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            uVar20 = iVar14 + iVar15 + iVar16;
            uVar5 = uVar20;
            if (200 < (int)uVar20) {
              uVar5 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
            }
            sVar12 = (short)uVar5;
            if (200 < (int)uVar20) {
              sVar12 = sVar12 + 1;
            }
            if (200 < (int)uVar20) {
              *(short *)((int)unaff_r4 + 0xd82) = sVar12;
            }
            goto LAB_0c40d030;
          }
        }
        iVar26 = iVar26 + -1;
      }
      if ((bVar39) || (0x77 < (int)in_stack_00000038)) {
        if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
      }
      else if (0xb4 < (uint)unaff_r4[0x269]) {
        if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
          iVar14 = (int)(short)unaff_r4[0x362] - (int)fVar49;
          iVar25 = (int)(short)unaff_r4[0x361] - (int)fVar48;
          iVar26 = *(short *)((int)unaff_r4 + 0xd86) - iVar10;
          if (iVar25 < 0) {
            iVar25 = -iVar25;
          }
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          if (400 < iVar25 + iVar26 + iVar14) {
            *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
          }
        }
LAB_0c40d002:
        *(short *)((int)unaff_r4 + 0xd86) = (short)iVar10;
        *(short *)(unaff_r4 + 0x361) = SUB42(fVar48,0);
        *(short *)(unaff_r4 + 0x362) = SUB42(fVar49,0);
      }
    }
    analysis_forcast_off_ui_data((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
    analysis_forcast_off_ui_data((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
    analysis_forcast_off_ui_data((float)(longlong)iStack00000030,unaff_r4[0x2ac]);
    analysis_forcast_off_ui_data((float)(longlong)iVar23,unaff_r4[0x2ad]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar48,unaff_r4[0x2b3]);
    analysis_forcast_off_ui_data((float)(longlong)iVar10,unaff_r4[0x2b4]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar49,unaff_r4[0x2b5]);
    analysis_forcast_off_ui_data((float)(longlong)iVar33,unaff_r4[0x2b6]);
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
    *(char *)((int)unaff_r4 + uVar4 + 0x938) = *(char *)((int)unaff_r4 + uVar4 + 0x938) + '\x01';
    *(char *)((int)unaff_r4 + uVar4 + 0x93b) = *(char *)((int)unaff_r4 + uVar4 + 0x93b) + '\x01';
    *(char *)((int)unaff_r4 + uVar4 + 0x93e) = *(char *)((int)unaff_r4 + uVar4 + 0x93e) + '\x01';
    sStack0000002c = (short)uVar4;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) + 1;
    FUN_0c474dc0(unaff_r4 + 0x122,(int)unaff_r4 + 0x489,0x4af);
    *(char *)((int)unaff_r4 + 0x937) = (char)uVar4;
  }
  uVar5 = unaff_r4[0x25e];
  if (uVar5 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar18 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar20 = (uint)((ulonglong)uVar5 * 0xf8475800);
    iVar23 = (int)((ulonglong)uVar5 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar5 * 0xd;
    uVar5 = iVar23 + (0xe7a3afff < uVar20) + 0x1a3;
    if (uVar5 <= unaff_r10 && (uint)(unaff_r11 <= uVar20 + 0x185c5000) <= uVar5 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar5 = iVar23 + 0xa7 + (uint)(0x5ca7dfff < uVar20),
        uVar5 <= unaff_r10 && (uint)(unaff_r11 <= uVar20 + 0xa3582000) <= uVar5 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar48) * (int)fVar48 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar18 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar18;
  }
LAB_0c40c8c6:
  bVar39 = uVar4 == 2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)uVar4;
  uVar5 = uVar4;
  if (bVar39) {
    uVar5 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar12 = (short)uVar5;
  if (bVar39) {
    sVar12 = sVar12 + 1;
  }
  if (bVar39) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar12;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar20 = unaff_r4[0x278];
  uVar5 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar20);
  if (uVar5 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar20) <= uVar5 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((uVar4 == 0) &&
     ((uVar20 == 0 && unaff_r4[0x279] == 0 ||
      (uVar5 < 0x8b || 0x8b - uVar5 < (uint)(unaff_r11 - uVar20 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar4 = unaff_r4[600];
  iVar33 = unaff_r4[0x259];
  iVar23 = FUN_0c486a24(unaff_r11 - uVar4,(unaff_r10 - iVar33) - (uint)(unaff_r11 < uVar4),
                        1000000000,0);
  if (iVar23 < 0) {
    FUN_0c486a24(uVar4,iVar33,1000000000,0);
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
        uVar4 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
        bVar39 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
        if (uVar4 <= unaff_r10 && (uint)bVar39 <= uVar4 - unaff_r10) {
          pcVar21 = (code *)unaff_r4[0x369];
          unaff_r4[0x364] = unaff_r11;
          unaff_r4[0x365] = unaff_r10;
          *(undefined1 *)(unaff_r4 + 0x368) = 1;
          if (pcVar21 != (code *)0x0) {
            (*pcVar21)(1,0xd964b800,(uVar4 - unaff_r10) - (uint)!bVar39);
            FUN_0c486a24();
            city_list_create(2,0x2c75e582,0x2c763f51,0x49);
            in_pc = pcVar21;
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
      uVar4 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
      bVar39 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
      if (uVar4 <= unaff_r10 && (uint)bVar39 <= uVar4 - unaff_r10) {
        pcVar21 = (code *)unaff_r4[0x369];
        unaff_r4[0x366] = unaff_r11;
        unaff_r4[0x367] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 3;
        if (pcVar21 != (code *)0x0) {
          (*pcVar21)(3,0xa817c800,(uVar4 - unaff_r10) - (uint)!bVar39);
          FUN_0c486a24();
          city_list_create(2,0x2c75e582,0x2c763f60,0x49);
          in_pc = pcVar21;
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
           (uVar4 = unaff_r4[0x379] + (uint)(0x9a6d1fff < (uint)unaff_r4[0x378]) + 0x117,
           uVar4 <= unaff_r10 &&
           (uint)(unaff_r11 <= unaff_r4[0x378] + 0x6592e000U) <= uVar4 - unaff_r10)) &&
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
          uVar4 = unaff_r4[0x374];
          iVar33 = unaff_r4[0x375];
          if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
            if (uVar4 != 0 || iVar33 != 0) {
              uVar5 = iVar33 + 0xd + (uint)(0x7b8a7ff < uVar4);
              bVar39 = uVar4 + 0xf8475800 <= unaff_r11;
              iVar33 = (unaff_r10 - uVar5) - (uint)!bVar39;
              if (unaff_r10 <= uVar5 && (uint)bVar39 <= unaff_r10 - uVar5) goto LAB_0c40cad4;
            }
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(5,unaff_r4[0x376],iVar33);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
            unaff_r4[0x374] = unaff_r11;
            unaff_r4[0x375] = unaff_r10;
            uVar44 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar5 = iVar33 + 0xd + (uint)(0x7b8a7ff < uVar4);
          bVar39 = uVar4 + 0xf8475800 <= unaff_r11;
          if (uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)bVar39) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar5) - (uint)!bVar39);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar44 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
          uVar4 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
          bVar39 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
          if (uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)bVar39) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar4) - (uint)!bVar39);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar44 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar4 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
        bVar39 = unaff_r4[600] + _paWo <= unaff_r11;
        if (uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)bVar39) {
          in_pc = (code *)unaff_r4[0x371];
          (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar4) - (uint)!bVar39);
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
    uVar4 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
    if (uVar4 < 4) {
      in_pc = (code *)(&UNK_0c40caf2 + (uint)*(ushort *)(&UNK_0c40caf2 + uVar4 * 2) * 2);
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
    bVar40 = *(byte *)(unaff_r4 + 0x35d);
    if (3 < bVar40) {
      uVar44 = 0x2c764166;
LAB_0c40dbd0:
      uVar46 = 0x45;
      uVar45 = 4;
LAB_0c40d4f6:
      city_list_create(uVar45,0x2c75e582,uVar44,uVar46);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar40 * 2) * 2);
    switch(bVar40) {
    case 0:
      fVar48 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
      uVar30 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      bVar40 = *(byte *)((int)unaff_r4 + 0x93e);
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar11 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar20 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar4 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar6 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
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
        if ((uVar4 < 0x3c1) &&
           (((uVar4 < 0x3b7 || ((uVar20 < 0x3c1 && (uVar11 < 0x3d5)))) ||
            (iVar23 = FUN_0c406c10(), iVar23 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar20)) &&
              (iVar23 = FUN_0c4036d0(), iVar23 != 0)) && (iVar23 = FUN_0c406c10(), iVar23 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar23 = FUN_0c4036d0();
          if (iVar23 != 0) goto code_r0x0c40deb0;
          iVar23 = FUN_0c4036d0();
          if ((iVar23 != 0) && (iVar23 = FUN_0c406c10(), iVar23 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      case 2:
        if (uVar20 < 0x3c1) {
          if (uVar20 < 0x3a3) {
            if (0x1a3 < iVar23) goto code_r0x0c40d652;
          }
          else {
            if (iVar23 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
            iVar23 = FUN_0c4036d0();
            iVar33 = FUN_0c403a64();
            if (iVar33 != 0) {
              iVar33 = unaff_r4[899];
              *(uint *)(iVar33 + 0x290) = unaff_r11;
              *(uint *)(iVar33 + 0x294) = unaff_r10;
              if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
                FUN_0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                             *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
                city_list_create(4,0x2c75e582,_FUN_0c40d790,0x45);
              }
            }
            if (iVar23 != 0) {
              FUN_0c4089b8();
              *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
            }
          }
          if (uVar20 < 800) goto code_r0x0c40deb0;
        }
        else if (0xef < iVar23) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar44 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar44,0x49);
        goto code_r0x0c40deb0;
      case 3:
        if ((800 < uVar30) && (500 < uVar6)) {
          iVar23 = -0x46536000;
          iVar33 = 3;
code_r0x0c40d6fc:
          unaff_r4[0x262] = iVar23;
          unaff_r4[0x263] = iVar33;
          goto code_r0x0c40deb0;
        }
        fVar48 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
        if (((((uint)(0.0 < fVar48) * (int)fVar48 & 0xffff) < 0x370) && (uVar20 < 0x370)) &&
           (lVar51 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar4 = (uint)lVar51,
           uVar5 = (unaff_r10 -
                   (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                   (int)((ulonglong)lVar51 >> 0x20))) - (uint)(unaff_r11 < uVar4),
           0x116 < uVar5 && (uint)(unaff_r11 - uVar4 < 0x6592e001) <= 0x117 - uVar5)) {
          iVar23 = -0xf715000;
          iVar33 = 0x1b;
          goto code_r0x0c40d6fc;
        }
        iVar23 = FUN_0c403a64();
        if (iVar23 != 0) {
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
            pcVar21 = (code *)unaff_r4[9];
            if (pcVar21 != (code *)0x0) {
              (*pcVar21)(3);
              city_list_create(2,0x2c75e582,0x2c75eaff,0x49);
              in_pc = pcVar21;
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
        if (((0x3b6 < uVar20) || (999 < uVar11)) || ((900 < uVar20 && (0x398 < uVar4)))) {
          FUN_0c4089b8();
        }
        if (((((900 < iVar23) && (((200 < uVar6 && (400 < uVar30)) || (0x5dc < iVar23)))) ||
             ((fVar48 = (float)(longlong)(int)((uint)bVar40 * 1000) / 120.0,
              400 < ((uint)(0.0 < fVar48) * (int)fVar48 & 0xffff) && (500 < uVar6)))) ||
            ((uVar20 < 800 && (uVar11 < 700)))) ||
           ((((699 < uVar6 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
             (0x1d < (uint)unaff_r4[0x269])) ||
            ((uVar4 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
             unaff_r10 <= uVar4 &&
             (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar4 &&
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
      uVar6 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar4 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar5 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      fVar48 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar20 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
      bVar40 = *(byte *)((int)unaff_r4 + 0x95e);
      if (3 < bVar40 - 1) {
        uVar44 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar40] * 2);
      switch(bVar40) {
      case 1:
        if ((char)unaff_r4[0x373] == '\0') {
          if (((uVar5 < 0x321) || (iVar23 < 0x259)) ||
             ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar20 < 0x38f)))) {
            if ((uVar4 < 0x398) ||
               (uVar4 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
               0x346 < uVar4 || uVar4 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
            goto LAB_0c40d80c;
            iVar23 = FUN_0c406c10();
            if (iVar23 != 0) {
              FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
              city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
              goto code_r0x0c40dcee;
            }
          }
          else {
            iVar23 = FUN_0c4036d0();
            if ((iVar23 != 0) && (iVar23 = FUN_0c406c10(), iVar23 != 0)) {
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
        if ((iVar23 < 300) || (iVar23 = FUN_0c4036d0(), iVar23 == 0)) {
          if ((uVar4 < 800) && (uVar6 < 200)) {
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
        fVar48 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
        uVar11 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
        if ((uVar11 < 900) &&
           (((uVar11 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
            ((uint)unaff_r4[0x269] < 0x1e)))) {
          fVar48 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
          fVar49 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
          uVar30 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
          uVar32 = (uint)(0.0 < fVar49) * (int)fVar49 & 0xffff;
          if ((uVar4 < 0x1f5) && (700 < uVar11)) {
            if ((uVar32 < 0x321) && ((uVar32 < 0x226 || (699 < uVar30)))) goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar32) && (((500 < uVar11 && (uVar30 < 700)) && (uVar4 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar6 < 0xc9) &&
               (fVar48 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) /
                         60.0, ((uint)(0.0 < fVar48) * (int)fVar48 & 0xffff) < 400)) &&
              (uVar30 < 700)) &&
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
        if (((uVar20 < 0x3b6) && (uVar5 < 0x394)) && (uVar4 < 0x3d4)) {
          uVar19 = (short)unaff_r4[0x29a] + 1;
          *(ushort *)(unaff_r4 + 0x29a) = uVar19;
          if (0x4af < uVar19) {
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
    iVar23 = 0;
    pfVar29 = (float *)&stack0x00000078;
    pfVar36 = (float *)&stack0x0000006c;
    pfVar34 = &stack0x00000060;
    pfVar27 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar4 = (uint)_cStack0000003c[1];
      if (1 < uVar4) {
        uVar5 = (uint)_cStack0000003c[4];
        if (1 < uVar5) {
          iVar33 = uVar4 - 1;
          bVar40 = 0;
          while( true ) {
            uVar20 = (uint)bVar40;
            fVar48 = *pfVar27;
            bVar40 = bVar40 + 1;
            if (iVar33 <= (int)uVar20) break;
            *pfVar27 = (float)unaff_r4[uVar20 + iVar23 * 0xf + 0x2c2] + fVar48;
          }
          bVar40 = 0;
          iVar10 = uVar5 - 1;
          while( true ) {
            uVar20 = (uint)bVar40;
            bVar40 = bVar40 + 1;
            if (iVar10 <= (int)uVar20) break;
            *_sStack0000002c = (float)unaff_r4[uVar20 + iVar23 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar48 = fVar48 / (float)(longlong)iVar33;
          fVar49 = *_sStack0000002c / (float)(longlong)iVar10;
          *pfVar27 = fVar48;
          *_sStack0000002c = fVar49;
          bVar40 = 0;
          while( true ) {
            fVar42 = *pfVar34;
            if (iVar33 <= (int)(uint)bVar40) break;
            fVar47 = fVar48 - (float)unaff_r4[(uint)bVar40 + iVar23 * 0xf + 0x2c2];
            if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
              fVar47 = -fVar47;
            }
            bVar40 = bVar40 + 1;
            *pfVar34 = fVar42 + fVar47;
          }
          bVar40 = 0;
          while( true ) {
            if (iVar10 <= (int)(uint)bVar40) break;
            fVar48 = fVar49 - (float)unaff_r4[(uint)bVar40 + iVar23 * 0xf + 0x2ef];
            if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
              fVar48 = -fVar48;
            }
            bVar40 = bVar40 + 1;
            *pfVar36 = *pfVar36 + fVar48;
          }
          *in_stack_00000038 = (fVar42 + *pfVar36) / (float)(longlong)(int)(uVar4 + uVar5);
        }
        if ((uVar4 != 2) && (2 < uVar5)) {
          bVar40 = 0;
          while( true ) {
            uVar20 = (uint)bVar40;
            bVar40 = bVar40 + 1;
            if ((int)(uVar4 - 2) <= (int)uVar20) break;
            iVar33 = uVar20 + iVar23 * 0xf;
            *pfVar29 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar33 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar33 + 0xc70)) + *pfVar29;
          }
          uVar20 = 0;
          do {
            uVar20 = uVar20 + 1 & 0xff;
          } while ((int)uVar20 < (int)(uVar5 - 2));
          *pfVar29 = *pfVar29 / (float)(longlong)(int)(uVar4 - 2);
        }
      }
      iVar23 = iVar23 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar29 = pfVar29 + 1;
      pfVar36 = pfVar36 + 1;
      pfVar34 = pfVar34 + 1;
      pfVar27 = pfVar27 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar23 != 3);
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
          fVar49 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar39 = in_stack_00000058 == 3.0849047;
          bVar37 = 3.0849047 <= in_stack_00000058;
          fVar48 = 0.99120235;
          fVar49 = 0.64705884;
        }
        else {
          bVar39 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar37 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar48 = 0.035714287;
LAB_0c40e276:
          fVar49 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar39 = in_stack_0000004c == -3.4797623;
          bVar37 = -3.4797623 <= in_stack_0000004c;
          fVar48 = 0.08717949;
          fVar49 = _FUN_0c40e31c;
        }
        else {
          bVar39 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar37 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar48 = 1.0;
          fVar49 = 0.099299066;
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
        fVar49 = 0.475;
      }
      if (bVar37 && !bVar39) {
        fVar48 = fVar49;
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
  iVar23 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar4 = iVar23 % 600 & 0xffff;
  if (uVar4 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar23 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar38 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar38 != '\0') {
      iVar23 = app_watchface_mass_data_handle(cVar38);
      unaff_r4[0xc0] = iVar23;
      if (iVar23 != 0) {
        func_0x0c4349c0(iVar23,0,cVar38);
        for (uVar4 = 0; uVar5 = uVar4 & 0xff, uVar5 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar4 = uVar4 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar5) = *(undefined1 *)((int)unaff_r4 + uVar5 + 0x30c);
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
      iVar23 = app_watchface_mass_data_handle(cVar38);
      unaff_r4[0xe3] = iVar23;
      if (iVar23 != 0) {
        func_0x0c4349c0(iVar23,0,cVar38);
        for (bVar40 = 0; uVar4 = (uint)bVar40, uVar4 < *(byte *)((int)unaff_r4 + 0x397);
            bVar40 = bVar40 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar4) = *(undefined1 *)((int)unaff_r4 + uVar4 + 0x398);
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
    uVar4 = uVar4 - 1;
    uVar5 = uVar4 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar5 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar4 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar5 + 0x25a);
  }
  uVar50 = FUN_0c486a24();
  uVar4 = (uint)((ulonglong)uVar50 >> 0x20);
  uVar5 = (uint)uVar50;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar51 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar51 = (lVar51 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar4 = (uint)((ulonglong)lVar51 >> 0x20), uVar4 == 0 && (0x31 < (uint)lVar51) <= uVar4)) {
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
        uVar20 = unaff_r4[0x25e];
        if ((uVar20 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar4 = uVar4 - unaff_r4[0x25f],
           uVar4 == uVar5 < uVar20 && (uint)(0x6f < uVar5 - uVar20) <= uVar4 - (uVar5 < uVar20))) {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar39 = false;
    piVar28 = unaff_r4 + 0xc2;
    puVar22 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar22 + 2;
      if ((uint)unaff_r4[0x11] <= puVar22[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar22[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar39) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar22[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar22[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar22[3]);
        }
        if ((char)*piVar28 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar22[3]);
        }
        if ((char)piVar28[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar22[3]);
        }
        uVar4 = *puVar1;
        uVar5 = puVar22[3];
        unaff_r4[0x10] = uVar4;
        unaff_r4[0x11] = uVar5;
        FUN_0c461c20(unaff_r4[3],9,uVar4,uVar5);
        bVar39 = true;
      }
      piVar28 = (int *)((int)piVar28 + 1);
      puVar22 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar20 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  bVar40 = 1 < uVar20;
  cVar41 = SBORROW4(uVar20,2);
  cVar38 = (int)(uVar20 - 2) < 0;
  bVar39 = uVar20 == 2;
  if (bVar39) {
    uVar50 = FUN_0c486a24();
    uVar20 = (uint)((ulonglong)uVar50 >> 0x20);
    iVar23 = unaff_r4[0x382];
    uVar18 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar38 = iVar23 < 0;
    bVar39 = iVar23 == 0;
    bVar40 = 1;
    cVar41 = '\0';
    if (!bVar39) {
      uVar32 = *(uint *)(iVar23 + 0xd10);
      uVar30 = *(uint *)(iVar23 + 0xd14);
      uVar6 = *(uint *)(iVar23 + 0xd08);
      uVar11 = *(uint *)(iVar23 + 0xd0c);
      if ((uVar6 != 0 || uVar32 != 0) || (uVar11 != 0 || uVar30 != 0)) {
        uVar35 = uVar11;
        uVar3 = uVar6;
        if (uVar11 <= uVar30 && (uint)(uVar32 <= uVar6) <= uVar11 - uVar30) {
          uVar35 = uVar30;
          uVar3 = uVar32;
        }
        uVar35 = uVar35 + (0xffb6c1ff < uVar3);
        if (uVar35 < uVar20 || uVar20 - uVar35 < (uint)(uVar3 + 4800000 <= (uint)uVar50)) {
          FUN_0c486a24(uVar6,uVar11,1000,0);
          FUN_0c486a24(uVar32,uVar30,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar23);
        }
      }
      if (*(int *)(iVar23 + 0x30) == 0 && *(int *)(iVar23 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar23 + 0x30) = uVar50;
      }
      *(undefined1 *)(iVar23 + 0x18) = 2;
      bVar2 = *(byte *)(iVar23 + 0x1596);
      uVar20 = bVar2 + 1;
      uVar6 = uVar20 & 0xff;
      bVar40 = 0x1d < uVar6;
      cVar41 = SBORROW4(uVar6,0x1e);
      cVar38 = (int)(uVar6 - 0x1e) < 0;
      bVar39 = uVar6 == 0x1e;
      *(char *)(iVar23 + 0x1596) = (char)uVar20;
      *(undefined1 *)((uint)bVar2 + iVar23 + 0x1578) = uVar18;
      if (bVar39) {
        *(undefined8 *)(iVar23 + 0xd10) = uVar50;
        bVar40 = 0;
        pcVar17 = (char *)(iVar23 + 0x1577);
        do {
          pcVar17 = pcVar17 + 1;
          if (*pcVar17 == '\x02') {
            bVar40 = bVar40 + 1;
          }
        } while ((char *)(iVar23 + 0x1595) != pcVar17);
        uVar18 = 2;
        if (bVar40 < 0x1e) {
          uVar18 = 1;
        }
        if (0x707 < *(ushort *)(iVar23 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar23 + 0x30),*(undefined4 *)(iVar23 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar20 = *(uint *)(iVar23 + 0x30);
          *(uint *)(iVar23 + 0x30) = uVar20 + 1800000;
          *(uint *)(iVar23 + 0x34) = *(int *)(iVar23 + 0x34) + (uint)(0xffe488bf < uVar20);
          *(short *)(iVar23 + 0x740) = *(short *)(iVar23 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar23 + 0x38,iVar23 + 0x74);
        }
        uVar19 = *(ushort *)(iVar23 + 0x740);
        uVar20 = uVar19 + 1;
        *(short *)(iVar23 + 0x740) = (short)uVar20;
        *(undefined1 *)((uint)uVar19 + iVar23 + 0x38) = uVar18;
        uVar19 = *(ushort *)(iVar23 + 0x156c);
        bVar40 = 0xfffffffe < uVar19;
        cVar41 = SCARRY4((uint)uVar19,1);
        *(ushort *)(iVar23 + 0x156c) = uVar19 + 1;
        if ((uVar20 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar39 = true;
        cVar38 = false;
        *(undefined1 *)(iVar23 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar23 = FUN_0c403e18();
    uVar20 = unaff_r4[0x25e];
    uVar6 = unaff_r4[0x25f];
    if (bVar39) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar23 - ((int)uVar6 >> 2)) = in_pc;
    }
    uVar50 = func_0x0e1dfda0();
    uVar30 = (uint)((ulonglong)uVar50 >> 0x20);
    uVar11 = (uint)uVar50;
    if (bVar39 || cVar38 != cVar41) {
      uVar11 = 0x6709;
    }
    if (bVar39 != false) {
      uVar20 = uVar20 + 0x3c;
      uVar6 = uVar6 + bVar40;
    }
    if (uVar6 <= uVar30 && (uint)(uVar11 <= uVar20) <= uVar6 - uVar30) {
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
    uVar20 = unaff_r4[0x25e];
    if (uVar20 == 0 && unaff_r4[0x25f] == 0) {
      uVar20 = unaff_r4[600];
      if (uVar20 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar6 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar20) + 0x22e;
      bVar39 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar20 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar20);
      bVar39 = uVar6 < uVar4 || uVar4 - uVar6 < (uint)(uVar20 + 0x28 <= uVar5);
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
    uVar20 = unaff_r4[0x25e];
    if ((uVar20 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar20),
       uVar4 <= uVar6 && (uint)(uVar20 + 0x28 <= uVar5) <= uVar4 - uVar6)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


