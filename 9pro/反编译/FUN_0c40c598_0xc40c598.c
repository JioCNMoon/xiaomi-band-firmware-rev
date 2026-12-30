// FUN_0c40c598 @ 0xc40c598  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40c598(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  float unaff_10000a5b;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  undefined1 uVar18;
  short sVar19;
  ushort uVar20;
  uint uVar21;
  code *pcVar22;
  int *unaff_r4;
  uint *puVar23;
  float unaff_r5;
  int *piVar24;
  float *pfVar25;
  int *piVar26;
  float *pfVar27;
  uint uVar28;
  int *piVar29;
  uint uVar30;
  int unaff_r9;
  int iVar31;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar32;
  uint uVar33;
  float *pfVar34;
  code *in_pc;
  char in_ZR;
  bool bVar35;
  char cVar36;
  bool bVar37;
  char cVar38;
  undefined4 in_cr15;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar48;
  undefined8 uVar49;
  longlong lVar50;
  short sStack0000002c;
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
  float in_stack_00000088;
  float in_stack_0000008c;
  
  if (in_ZR == '\0') {
    fVar46 = unaff_r5;
    fVar48 = unaff_r5;
    in_stack_00000084 = unaff_r5;
    in_stack_00000088 = unaff_r5;
    in_stack_0000008c = unaff_r5;
    if (unaff_r9 == 0) {
      if ((param_1 < 4) || (param_4 != 2)) {
        fVar46 = 0.0;
        fVar48 = 0.0;
      }
      else {
        uVar49 = FUN_0c486004(param_1 - 1);
        uVar40 = (undefined4)((ulonglong)uVar49 >> 0x20);
        uVar39 = (undefined4)uVar49;
        FUN_0c48632c(unaff_r4[0x29c],unaff_r4[0x29d],uVar39,uVar40);
        fVar46 = (float)FUN_0c4866c8();
        FUN_0c48632c(unaff_r4[0x29e],unaff_r4[0x29f],uVar39,uVar40);
        fVar48 = (float)FUN_0c4866c8();
        fVar46 = (float)FUN_0c487eb0(fVar48 + -fVar46 * fVar46);
        fVar48 = (float)(int)(fVar46 * unaff_s18);
        fVar46 = 0.0;
        piVar26 = unaff_r4 + 0x2a0;
        piVar29 = (int *)&stack0x00000084;
        do {
          piVar24 = piVar26 + 2;
          FUN_0c48632c(*piVar26,piVar26[1],uVar39,uVar40);
          fVar47 = (float)FUN_0c4866c8();
          FUN_0c48632c(piVar26[6],piVar26[7],uVar39,uVar40);
          fVar42 = (float)FUN_0c4866c8();
          fVar42 = (float)FUN_0c487eb0(fVar42 + -fVar47 * fVar47);
          fVar46 = (float)((int)fVar46 + (int)(fVar42 * 1000.0));
          if (10 < (uint)unaff_r4[0x269]) {
            *piVar29 = (int)(fVar47 * unaff_10000a5b);
          }
          piVar26 = piVar24;
          piVar29 = piVar29 + 1;
        } while (unaff_r4 + 0x2a6 != piVar24);
        bVar11 = *(byte *)((int)unaff_r4 + 0x30b);
        uVar12 = (uint)bVar11;
        unaff_s18 = unaff_10000a5b;
        if (uVar12 < 0x75) {
          iVar13 = *unaff_r4;
          fVar47 = 5.73832e-42;
          if ((int)fVar46 < 0x1000) {
            fVar47 = fVar46;
          }
          fVar42 = fVar48;
          if (0xfe < (int)fVar48) {
            fVar42 = 3.57331e-43;
          }
          *(char *)((int)unaff_r4 + uVar12 + 0x30c) = (char)(iVar13 % 600);
          *(char *)((int)unaff_r4 + uVar12 + 0x30e) = SUB41(fVar47,0);
          *(byte *)((int)unaff_r4 + uVar12 + 0x30f) =
               (byte)((uint)((int)fVar47 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar13 % 600 << 0x10) >> 0x18) << 4);
          *(char *)((int)unaff_r4 + uVar12 + 0x30d) = SUB41(fVar42,0);
          *(byte *)((int)unaff_r4 + 0x30b) = bVar11 + 4;
        }
      }
      if (_sStack0000002c < 2) {
        if (*(ushort *)(unaff_r4 + 0x2b7) != 0) {
          uVar12 = unaff_r4[0x2ba];
          if (uVar12 != 0 || unaff_r4[699] != 0) {
            uVar21 = uVar12 + 0x540be400;
            uVar12 = unaff_r4[699] + 2 + (uint)(0xabf41bff < uVar12);
            bVar37 = (uint)(uVar21 <= unaff_r11) <= unaff_r10 - uVar12;
            if (unaff_r10 <= uVar12 && bVar37) {
              uVar21 = *(ushort *)(unaff_r4 + 0x2b7) - 1;
            }
            if (unaff_r10 <= uVar12 && bVar37) {
              *(short *)(unaff_r4 + 0x2b7) = (short)uVar21;
            }
          }
        }
        sVar19 = (short)unaff_r4[0x2b7];
        if (sVar19 != 0) {
          uVar12 = unaff_r4[0x2b8];
          if (uVar12 != 0 || unaff_r4[0x2b9] != 0) {
            uVar21 = unaff_r4[0x2b9] + 2 + (uint)(0xabf41bff < uVar12);
            bVar37 = (uint)(uVar12 + 0x540be400 <= unaff_r11) <= unaff_r10 - uVar21;
            if (unaff_r10 <= uVar21 && bVar37) {
              sVar19 = sVar19 + -1;
            }
            if (unaff_r10 <= uVar21 && bVar37) {
              *(short *)(unaff_r4 + 0x2b7) = sVar19;
            }
          }
        }
        if (*(ushort *)(unaff_r4 + 0x2b7) == 0) {
          unaff_r5 = 0.0;
        }
        else {
          unaff_r5 = (float)(int)(((float)*(ushort *)(unaff_r4 + 0x2b7) * unaff_s18 * 60.0) /
                                 (float)(uint)unaff_r4[0x269]);
        }
        if ((in_stack_00000084 != 0.0 || in_stack_00000088 != 0.0) || in_stack_0000008c != 0.0) {
          iVar13 = 0;
          _cStack0000006c = (uint3)uRam2c765127;
          _sStack00000078 = 0.0;
          _sStack0000007c = (float)((uint)_sStack0000007c & 0xffff0000);
          piVar26 = (int *)&stack0x00000084;
          psVar14 = &stack0x00000078;
          do {
            iVar9 = *piVar26;
            iVar31 = iVar9;
            if (iVar9 < -0x4000) {
              iVar31 = -0x4000;
            }
            if (0x3ffe < iVar31) {
              iVar31 = 0x3fff;
            }
            sVar19 = (short)iVar31;
            if (iVar9 < 0) {
              sVar19 = -sVar19;
              *(undefined1 *)((int)&stack0x0000006c + iVar13) = 1;
            }
            iVar13 = iVar13 + 1;
            if (iVar9 < 0) {
              *psVar14 = sVar19;
            }
            else {
              *psVar14 = sVar19;
            }
            piVar26 = piVar26 + 1;
            psVar14 = psVar14 + 1;
          } while (iVar13 != 3);
          bVar11 = *(byte *)((int)unaff_r4 + 0x397);
          uVar12 = (uint)bVar11;
          if (uVar12 < 0xe9) {
            iVar13 = *unaff_r4;
            fVar47 = 7.16064e-43;
            if ((int)unaff_r5 < 0x200) {
              fVar47 = unaff_r5;
            }
            *(char *)((int)unaff_r4 + uVar12 + 0x398) = (char)(iVar13 % 600);
            *(char *)((int)unaff_r4 + uVar12 + 0x399) = SUB41(_sStack00000078,0);
            *(char *)((int)unaff_r4 + uVar12 + 0x39c) = SUB41(fVar47,0);
            *(byte *)((int)unaff_r4 + uVar12 + 0x39d) =
                 (byte)(iVar13 % 600 >> 2) & 0xc0 |
                 (byte)((uint)((int)sStack00000078 << 0x12) >> 0x1a);
            *(char *)((int)unaff_r4 + uVar12 + 0x39b) = SUB41(_sStack0000007c,0);
            *(char *)((int)unaff_r4 + uVar12 + 0x39a) = (char)((uint)_sStack00000078 >> 0x10);
            *(byte *)((int)unaff_r4 + uVar12 + 0x39e) =
                 cStack0000006c * -0x80 + cStack0000006d * '@' +
                 (byte)((uint)((int)sStack0000007a << 0x12) >> 0x1a);
            *(byte *)((int)unaff_r4 + uVar12 + 0x39f) =
                 ((byte)((uint)((int)sStack0000007c << 0x12) >> 0x1a) |
                 (byte)((int)fVar47 >> 2) & 0x40) + cStack0000006e * -0x80;
            *(byte *)((int)unaff_r4 + 0x397) = bVar11 + 8;
          }
        }
        *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
        func_0x0c4349c0(unaff_r4 + 700,0,8);
        func_0x0c4349c0(unaff_r4 + 0x2b8,0,0x10);
      }
      else {
        unaff_r5 = 0.0;
      }
    }
    uVar12 = unaff_r4[0x269];
    if ((0x14 < uVar12) && (0 < (int)fVar48)) {
      fVar47 = 0.6;
      if (uVar12 < 600) {
        fVar47 = 1.0;
      }
      iVar13 = (int)((600.0 - (float)uVar12) / unaff_s18 + (float)(longlong)((int)fVar48 + -10) +
                    ((float)(longlong)((int)fVar46 + -0x78) * fVar47) / 10.0);
      if (iVar13 < 5) {
        *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
        if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
          fVar47 = (float)FUN_0c4868f8();
          uVar49 = FUN_0c486ad4(fVar47 + -(float)uVar12 * 1e+09);
          *(undefined8 *)(unaff_r4 + 0x2ae) = uVar49;
        }
      }
      else {
        *(undefined2 *)(unaff_r4 + 0x2b2) = 0;
        unaff_r4[0x2ae] = 0;
        unaff_r4[0x2af] = 0;
        if (9 < iVar13) {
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
    fVar3 = in_stack_0000008c;
    fVar42 = in_stack_00000088;
    fVar47 = in_stack_00000084;
    if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0.0) || in_stack_0000008c != 0.0) &&
       (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
      bVar37 = false;
      iVar31 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
      for (iVar13 = iVar31; -1 < iVar13; iVar13 = (int)(short)((short)iVar13 + -1)) {
        fVar43 = (float)FUN_0c3f44bc(unaff_r4[0x1b]);
        in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar43);
        if (bVar37) {
LAB_0c40d030:
          bVar37 = true;
        }
        else {
          fVar44 = (float)FUN_0c3f44bc(unaff_r4[0x1c]);
          cStack0000003c = (char)(int)fVar44;
          if ((cStack0000003c == '\x02') && (10 < (int)fVar43)) {
            fVar43 = (float)FUN_0c3f44bc(unaff_r4[0x2b3]);
            fVar44 = (float)FUN_0c3f44bc(unaff_r4[0x2b4],iVar31);
            fVar45 = (float)FUN_0c3f44bc(unaff_r4[0x2b5],iVar31);
            iVar9 = (int)fVar43 - (int)fVar47;
            iVar15 = (int)fVar44 - (int)fVar42;
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            iVar16 = (int)fVar45 - (int)fVar3;
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            uVar21 = iVar9 + iVar15 + iVar16;
            uVar12 = uVar21;
            if (200 < (int)uVar21) {
              uVar12 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
            }
            sVar19 = (short)uVar12;
            if (200 < (int)uVar21) {
              sVar19 = sVar19 + 1;
            }
            if (200 < (int)uVar21) {
              *(short *)((int)unaff_r4 + 0xd82) = sVar19;
            }
            goto LAB_0c40d030;
          }
        }
        iVar31 = iVar31 + -1;
      }
      if ((bVar37) || (0x77 < (int)in_stack_00000038)) {
        if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
      }
      else if (0xb4 < (uint)unaff_r4[0x269]) {
        if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
          iVar9 = (int)(short)unaff_r4[0x362] - (int)fVar3;
          iVar13 = (int)(short)unaff_r4[0x361] - (int)fVar47;
          iVar31 = (int)*(short *)((int)unaff_r4 + 0xd86) - (int)fVar42;
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          if (iVar31 < 0) {
            iVar31 = -iVar31;
          }
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (400 < iVar13 + iVar31 + iVar9) {
            *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
          }
        }
LAB_0c40d002:
        *(short *)((int)unaff_r4 + 0xd86) = SUB42(fVar42,0);
        *(short *)(unaff_r4 + 0x361) = SUB42(fVar47,0);
        *(short *)(unaff_r4 + 0x362) = SUB42(fVar3,0);
      }
    }
    analysis_forcast_off_ui_data((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
    analysis_forcast_off_ui_data((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar48,unaff_r4[0x2ac]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar46,unaff_r4[0x2ad]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar47,unaff_r4[0x2b3]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar42,unaff_r4[0x2b4]);
    analysis_forcast_off_ui_data((float)(longlong)(int)fVar3,unaff_r4[0x2b5]);
    analysis_forcast_off_ui_data((float)(longlong)(int)unaff_r5,unaff_r4[0x2b6]);
    unaff_r4[0x29c] = 0;
    unaff_r4[0x29d] = 0;
    func_0x0c4349c0(unaff_r4 + 0x2a0,0,0x18);
    unaff_r4[0x29e] = 0;
    unaff_r4[0x29f] = 0;
    func_0x0c4349c0(unaff_r4 + 0x2a6,0,0x18);
    unaff_r4[0x269] = 1;
  }
  else {
    unaff_r4[0x269] = param_1 + 1;
    if (unaff_r9 == 0) {
      uVar49 = FUN_0c486028();
      uVar49 = FUN_0c485d6c(unaff_r4[0x29c],unaff_r4[0x29d],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      fVar46 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar48 = fVar46 * fVar46;
      *(undefined8 *)(unaff_r4 + 0x29c) = uVar49;
      uVar49 = FUN_0c486028(fVar48);
      uVar49 = FUN_0c485d6c(unaff_r4[0x29e],unaff_r4[0x29f],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x29e) = uVar49;
      uVar39 = FUN_0c3f44bc(unaff_r4[0x17],2);
      uVar49 = FUN_0c486028(uVar39);
      uVar5 = (undefined4)((ulonglong)uVar49 >> 0x20);
      uVar39 = (undefined4)uVar49;
      uVar40 = FUN_0c3f44bc(unaff_r4[0x18],2);
      uVar49 = FUN_0c486028(uVar40);
      uVar6 = (undefined4)((ulonglong)uVar49 >> 0x20);
      uVar40 = (undefined4)uVar49;
      uVar41 = FUN_0c3f44bc(unaff_r4[0x19],2);
      uVar49 = FUN_0c486028(uVar41);
      uVar7 = (undefined4)((ulonglong)uVar49 >> 0x20);
      uVar41 = (undefined4)uVar49;
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a0],unaff_r4[0x2a1],uVar39,uVar5);
      *(undefined8 *)(unaff_r4 + 0x2a0) = uVar49;
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a2],unaff_r4[0x2a3],uVar40,uVar6);
      *(undefined8 *)(unaff_r4 + 0x2a2) = uVar49;
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a4],unaff_r4[0x2a5],uVar41,uVar7);
      *(undefined8 *)(unaff_r4 + 0x2a4) = uVar49;
      uVar49 = FUN_0c4860d8(uVar39,uVar5,uVar39,uVar5);
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a6],unaff_r4[0x2a7],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a6) = uVar49;
      uVar49 = FUN_0c4860d8(uVar40,uVar6,uVar40,uVar6);
      uVar49 = FUN_0c485d6c(unaff_r4[0x2a8],unaff_r4[0x2a9],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a8) = uVar49;
      uVar49 = FUN_0c4860d8(uVar41,uVar7,uVar41);
      uVar49 = FUN_0c485d6c(unaff_r4[0x2aa],unaff_r4[0x2ab],(int)uVar49,
                            (int)((ulonglong)uVar49 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2aa) = uVar49;
      if ((*(char *)((int)unaff_r4 + 0x9a1) == '\x02') && (uVar12 = unaff_r4[0x269], 4 < uVar12)) {
        uVar21 = (uVar12 - 3) - (uint)*(ushort *)(unaff_r4 + 0x2b7);
        pfVar27 = (float *)(unaff_r4 + 700);
        fVar47 = *pfVar27 / (float)(longlong)(int)uVar21;
        if (uVar12 < 0xb) {
          fVar47 = fVar46 - fVar47;
          if (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47)) {
            uVar21 = (uint)(fVar47 != -0.3 && fVar47 < -0.3 == NAN(fVar47));
          }
          else {
            iVar13 = (uint)(fVar47 < 0.3) << 0x1f;
            if (iVar13 < 0) {
              uVar21 = 1;
            }
            if (-1 < iVar13) {
              uVar21 = 0;
            }
          }
          if (uVar21 != 0) {
            *pfVar27 = fVar46 + *pfVar27;
            unaff_r4[0x2bd] = (int)((float)unaff_r4[0x2bd] + fVar48);
          }
        }
        else {
          pfVar25 = (float *)(unaff_r4 + 0x2bd);
          fVar42 = *pfVar25 / (float)(longlong)(int)uVar21 + -fVar47 * fVar47;
          if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
            fVar42 = -fVar42;
          }
          fVar42 = (float)FUN_0c487eb0(fVar42);
          fVar47 = fVar47 + fVar42 * 4.0;
          if ((fVar46 == fVar47 || fVar46 < fVar47 != (NAN(fVar46) || NAN(fVar47))) ||
             (fVar47 == 0.0 || fVar47 < 0.0 != NAN(fVar47))) {
            *pfVar27 = *pfVar27 + fVar46;
            *pfVar25 = *pfVar25 + fVar48;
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
    *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x938U) =
         *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x938U) + '\x01';
    *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x93bU) =
         *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x93bU) + '\x01';
    *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x93eU) =
         *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x93eU) + '\x01';
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) + 1;
    FUN_0c474dc0(unaff_r4 + 0x122,(int)unaff_r4 + 0x489,0x4af);
    *(char *)((int)unaff_r4 + 0x937) = (char)_sStack0000002c;
  }
  uVar12 = unaff_r4[0x25e];
  if (uVar12 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar18 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar21 = (uint)((ulonglong)uVar12 * 0xf8475800);
    iVar13 = (int)((ulonglong)uVar12 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar12 * 0xd;
    uVar12 = iVar13 + (0xe7a3afff < uVar21) + 0x1a3;
    if (uVar12 <= unaff_r10 && (uint)(unaff_r11 <= uVar21 + 0x185c5000) <= uVar12 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar12 = iVar13 + 0xa7 + (uint)(0x5ca7dfff < uVar21),
        uVar12 <= unaff_r10 && (uint)(unaff_r11 <= uVar21 + 0xa3582000) <= uVar12 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar46 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar46) * (int)fVar46 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar18 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar18;
  }
LAB_0c40c8c6:
  bVar37 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar12 = (uint)_sStack0000002c;
  if (bVar37) {
    uVar12 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar19 = (short)uVar12;
  if (bVar37) {
    sVar19 = sVar19 + 1;
  }
  if (bVar37) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar19;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar21 = unaff_r4[0x278];
  uVar12 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar21);
  if (uVar12 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar21) <= uVar12 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar21 == 0 && unaff_r4[0x279] == 0 ||
      (uVar12 < 0x8b || 0x8b - uVar12 < (uint)(unaff_r11 - uVar21 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar12 = unaff_r4[600];
  iVar31 = unaff_r4[0x259];
  iVar13 = FUN_0c486a24(unaff_r11 - uVar12,(unaff_r10 - iVar31) - (uint)(unaff_r11 < uVar12),
                        1000000000,0);
  if (iVar13 < 0) {
    FUN_0c486a24(uVar12,iVar31,1000000000,0);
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
        uVar12 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
        bVar37 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
        if (uVar12 <= unaff_r10 && (uint)bVar37 <= uVar12 - unaff_r10) {
          pcVar22 = (code *)unaff_r4[0x369];
          unaff_r4[0x364] = unaff_r11;
          unaff_r4[0x365] = unaff_r10;
          *(undefined1 *)(unaff_r4 + 0x368) = 1;
          if (pcVar22 != (code *)0x0) {
            (*pcVar22)(1,0xd964b800,(uVar12 - unaff_r10) - (uint)!bVar37);
            FUN_0c486a24();
            city_list_create(2,0x2c75e582,0x2c763f51,0x49);
            in_pc = pcVar22;
          }
          if (*(char *)((int)unaff_r4 + 6) != '\0') {
            cVar36 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
            if (cVar36 == '\0') {
              FUN_0c461c20(unaff_r4[3],0xe);
            }
          }
        }
      }
    }
    else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
      uVar12 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
      bVar37 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
      if (uVar12 <= unaff_r10 && (uint)bVar37 <= uVar12 - unaff_r10) {
        pcVar22 = (code *)unaff_r4[0x369];
        unaff_r4[0x366] = unaff_r11;
        unaff_r4[0x367] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 3;
        if (pcVar22 != (code *)0x0) {
          (*pcVar22)(3,0xa817c800,(uVar12 - unaff_r10) - (uint)!bVar37);
          FUN_0c486a24();
          city_list_create(2,0x2c75e582,0x2c763f60,0x49);
          in_pc = pcVar22;
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar36 = *(char *)((int)unaff_r4 + 7);
          goto joined_r0x0c40d278;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
      if (((char)unaff_r4[0x37c] == '\0') &&
         ((((char)unaff_r4[0x36a] == '\x02' &&
           (uVar12 = unaff_r4[0x379] + (uint)(0x9a6d1fff < (uint)unaff_r4[0x378]) + 0x117,
           uVar12 <= unaff_r10 &&
           (uint)(unaff_r11 <= unaff_r4[0x378] + 0x6592e000U) <= uVar12 - unaff_r10)) &&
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
          uVar12 = unaff_r4[0x374];
          iVar31 = unaff_r4[0x375];
          if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
            if (uVar12 != 0 || iVar31 != 0) {
              uVar21 = iVar31 + 0xd + (uint)(0x7b8a7ff < uVar12);
              bVar37 = uVar12 + 0xf8475800 <= unaff_r11;
              iVar31 = (unaff_r10 - uVar21) - (uint)!bVar37;
              if (unaff_r10 <= uVar21 && (uint)bVar37 <= unaff_r10 - uVar21) goto LAB_0c40cad4;
            }
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(5,unaff_r4[0x376],iVar31);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
            unaff_r4[0x374] = unaff_r11;
            unaff_r4[0x375] = unaff_r10;
            uVar39 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar21 = iVar31 + 0xd + (uint)(0x7b8a7ff < uVar12);
          bVar37 = uVar12 + 0xf8475800 <= unaff_r11;
          if (uVar21 < unaff_r10 || unaff_r10 - uVar21 < (uint)bVar37) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar21) - (uint)!bVar37);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar39 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
          uVar12 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
          bVar37 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
          if (uVar12 < unaff_r10 || unaff_r10 - uVar12 < (uint)bVar37) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar12) - (uint)!bVar37);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar39 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar12 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
        bVar37 = unaff_r4[600] + _paWo <= unaff_r11;
        if (uVar12 < unaff_r10 || unaff_r10 - uVar12 < (uint)bVar37) {
          in_pc = (code *)unaff_r4[0x371];
          (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar12) - (uint)!bVar37);
          *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
          uVar39 = 0x2c763f88;
LAB_0c40cace:
          city_list_create(4,0x2c75e582,uVar39,0x45);
        }
      }
    }
LAB_0c40cad4:
    if (*(char *)((int)unaff_r4 + 5) != '\0') {
      unaff_r4[0x266] = unaff_r4[0x266] + 1;
    }
    uVar12 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
    if (uVar12 < 4) {
      in_pc = (code *)(&UNK_0c40caf2 + (uint)*(ushort *)(&UNK_0c40caf2 + uVar12 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        cVar36 = '\0';
code_r0x0c40d36a:
        *(char *)(unaff_r4 + 0x268) = cVar36;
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
          cVar36 = (char)unaff_r4[0x268] + '\x01';
          goto code_r0x0c40d36a;
        }
      }
    }
    else {
      city_list_create(4,0x2c75e582,_FUN_0c40d524,0x45);
    }
    bVar11 = *(byte *)(unaff_r4 + 0x35d);
    if (3 < bVar11) {
      uVar39 = 0x2c764166;
LAB_0c40dbd0:
      uVar41 = 0x45;
      uVar40 = 4;
LAB_0c40d4f6:
      city_list_create(uVar40,0x2c75e582,uVar39,uVar41);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar11 * 2) * 2);
    switch(bVar11) {
    case 0:
      fVar46 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
      uVar28 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
      bVar11 = *(byte *)((int)unaff_r4 + 0x93e);
      fVar46 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar10 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
      fVar46 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar8 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
      fVar46 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar12 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
      fVar46 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar4 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
      uVar21 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
      if (3 < uVar21) {
        uVar39 = 0x2c7640bd;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar21 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        if ((char)unaff_r4[0x373] != '\0') {
          if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
          uVar39 = 0x2c763ffb;
code_r0x0c40d4f4:
          uVar41 = 0x49;
          uVar40 = 2;
          goto LAB_0c40d4f6;
        }
        if ((uVar12 < 0x3c1) &&
           (((uVar12 < 0x3b7 || ((uVar8 < 0x3c1 && (uVar10 < 0x3d5)))) ||
            (iVar13 = FUN_0c406c10(), iVar13 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar8)) &&
              (iVar13 = FUN_0c4036d0(), iVar13 != 0)) && (iVar13 = FUN_0c406c10(), iVar13 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar13 = FUN_0c4036d0();
          if (iVar13 != 0) goto code_r0x0c40deb0;
          iVar13 = FUN_0c4036d0();
          if ((iVar13 != 0) && (iVar13 = FUN_0c406c10(), iVar13 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      case 2:
        if (uVar8 < 0x3c1) {
          if (uVar8 < 0x3a3) {
            if (0x1a3 < iVar13) goto code_r0x0c40d652;
          }
          else {
            if (iVar13 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
            iVar13 = FUN_0c4036d0();
            iVar31 = FUN_0c403a64();
            if (iVar31 != 0) {
              iVar31 = unaff_r4[899];
              *(uint *)(iVar31 + 0x290) = unaff_r11;
              *(uint *)(iVar31 + 0x294) = unaff_r10;
              if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
                FUN_0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                             *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
                city_list_create(4,0x2c75e582,_FUN_0c40d790,0x45);
              }
            }
            if (iVar13 != 0) {
              FUN_0c4089b8();
              *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
            }
          }
          if (uVar8 < 800) goto code_r0x0c40deb0;
        }
        else if (0xef < iVar13) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar39 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar39,0x49);
        goto code_r0x0c40deb0;
      case 3:
        if ((800 < uVar28) && (500 < uVar4)) {
          iVar13 = -0x46536000;
          iVar31 = 3;
code_r0x0c40d6fc:
          unaff_r4[0x262] = iVar13;
          unaff_r4[0x263] = iVar31;
          goto code_r0x0c40deb0;
        }
        fVar46 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
        if (((((uint)(0.0 < fVar46) * (int)fVar46 & 0xffff) < 0x370) && (uVar8 < 0x370)) &&
           (lVar50 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar12 = (uint)lVar50,
           uVar21 = (unaff_r10 -
                    (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                    (int)((ulonglong)lVar50 >> 0x20))) - (uint)(unaff_r11 < uVar12),
           0x116 < uVar21 && (uint)(unaff_r11 - uVar12 < 0x6592e001) <= 0x117 - uVar21)) {
          iVar13 = -0xf715000;
          iVar31 = 0x1b;
          goto code_r0x0c40d6fc;
        }
        iVar13 = FUN_0c403a64();
        if (iVar13 != 0) {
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
          uVar39 = 0x2c764088;
          goto code_r0x0c40d62a;
        }
        break;
      case 4:
        if (((0x3b6 < uVar8) || (999 < uVar10)) || ((900 < uVar8 && (0x398 < uVar12)))) {
          FUN_0c4089b8();
        }
        if (((((900 < iVar13) && (((200 < uVar4 && (400 < uVar28)) || (0x5dc < iVar13)))) ||
             ((fVar46 = (float)(longlong)(int)((uint)bVar11 * 1000) / 120.0,
              400 < ((uint)(0.0 < fVar46) * (int)fVar46 & 0xffff) && (500 < uVar4)))) ||
            ((uVar8 < 800 && (uVar10 < 700)))) ||
           ((((699 < uVar4 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
             (0x1d < (uint)unaff_r4[0x269])) ||
            ((uVar12 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
             unaff_r10 <= uVar12 &&
             (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar12 &&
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
      fVar46 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
      uVar4 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
      fVar46 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar12 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
      fVar46 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar21 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
      fVar46 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar8 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
      bVar11 = *(byte *)((int)unaff_r4 + 0x95e);
      if (3 < bVar11 - 1) {
        uVar39 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar11] * 2);
      switch(bVar11) {
      case 1:
        if ((char)unaff_r4[0x373] == '\0') {
          if (((uVar21 < 0x321) || (iVar13 < 0x259)) ||
             ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar8 < 0x38f)))) {
            if ((uVar12 < 0x398) ||
               (uVar12 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
               0x346 < uVar12 || uVar12 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
            goto LAB_0c40d80c;
            iVar13 = FUN_0c406c10();
            if (iVar13 != 0) {
              FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
              city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
              goto code_r0x0c40dcee;
            }
          }
          else {
            iVar13 = FUN_0c4036d0();
            if ((iVar13 != 0) && (iVar13 = FUN_0c406c10(), iVar13 != 0)) {
code_r0x0c40dcee:
              unaff_r4[0x26a] = 0x185c5000;
              unaff_r4[0x26b] = 0x1a3;
              goto code_r0x0c40dcfc;
            }
          }
          break;
        }
        if (*unaff_r4 % 300 == 0) {
          uVar39 = 0x2c7640ce;
          goto code_r0x0c40d4f4;
        }
        goto LAB_0c40d80c;
      case 2:
        if ((iVar13 < 300) || (iVar13 = FUN_0c4036d0(), iVar13 == 0)) {
          if ((uVar12 < 800) && (uVar4 < 200)) {
            FUN_0c4089b8();
            unaff_r4[0x260] = unaff_r11;
            unaff_r4[0x261] = unaff_r10;
            break;
          }
          if ((char)unaff_r4[0x373] == '\0') break;
          uVar39 = 0x2c764111;
          goto code_r0x0c40d62a;
        }
      case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
        FUN_0c4089b8();
        break;
      case 3:
        fVar46 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
        uVar10 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
        if ((uVar10 < 900) &&
           (((uVar10 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
            ((uint)unaff_r4[0x269] < 0x1e)))) {
          fVar46 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
          fVar48 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
          uVar28 = (uint)(0.0 < fVar46) * (int)fVar46 & 0xffff;
          uVar30 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
          if ((uVar12 < 0x1f5) && (700 < uVar10)) {
            if ((uVar30 < 0x321) && ((uVar30 < 0x226 || (699 < uVar28)))) goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar30) && (((500 < uVar10 && (uVar28 < 700)) && (uVar12 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar4 < 0xc9) &&
               (fVar46 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) /
                         60.0, ((uint)(0.0 < fVar46) * (int)fVar46 & 0xffff) < 400)) &&
              (uVar28 < 700)) &&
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
        if (((uVar8 < 0x3b6) && (uVar21 < 0x394)) && (uVar12 < 0x3d4)) {
          uVar20 = (short)unaff_r4[0x29a] + 1;
          *(ushort *)(unaff_r4 + 0x29a) = uVar20;
          if (0x4af < uVar20) {
            *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
            fVar46 = (float)FUN_0c4868f8();
            FUN_0c486ad4(fVar46 - 2.1474836e+09);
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
    iVar13 = 0;
    pfVar27 = (float *)&stack0x00000078;
    pfVar34 = (float *)&stack0x0000006c;
    pfVar32 = &stack0x00000060;
    pfVar25 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar12 = (uint)_cStack0000003c[1];
      if (1 < uVar12) {
        uVar21 = (uint)_cStack0000003c[4];
        if (1 < uVar21) {
          iVar31 = uVar12 - 1;
          bVar11 = 0;
          while( true ) {
            uVar8 = (uint)bVar11;
            fVar46 = *pfVar25;
            bVar11 = bVar11 + 1;
            if (iVar31 <= (int)uVar8) break;
            *pfVar25 = (float)unaff_r4[uVar8 + iVar13 * 0xf + 0x2c2] + fVar46;
          }
          bVar11 = 0;
          iVar9 = uVar21 - 1;
          while( true ) {
            uVar8 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if (iVar9 <= (int)uVar8) break;
            *_sStack0000002c = (float)unaff_r4[uVar8 + iVar13 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar46 = fVar46 / (float)(longlong)iVar31;
          fVar48 = *_sStack0000002c / (float)(longlong)iVar9;
          *pfVar25 = fVar46;
          *_sStack0000002c = fVar48;
          bVar11 = 0;
          while( true ) {
            fVar47 = *pfVar32;
            if (iVar31 <= (int)(uint)bVar11) break;
            fVar42 = fVar46 - (float)unaff_r4[(uint)bVar11 + iVar13 * 0xf + 0x2c2];
            if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
              fVar42 = -fVar42;
            }
            bVar11 = bVar11 + 1;
            *pfVar32 = fVar47 + fVar42;
          }
          bVar11 = 0;
          while( true ) {
            if (iVar9 <= (int)(uint)bVar11) break;
            fVar46 = fVar48 - (float)unaff_r4[(uint)bVar11 + iVar13 * 0xf + 0x2ef];
            if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) {
              fVar46 = -fVar46;
            }
            bVar11 = bVar11 + 1;
            *pfVar34 = *pfVar34 + fVar46;
          }
          *in_stack_00000038 = (fVar47 + *pfVar34) / (float)(longlong)(int)(uVar12 + uVar21);
        }
        if ((uVar12 != 2) && (2 < uVar21)) {
          bVar11 = 0;
          while( true ) {
            uVar8 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if ((int)(uVar12 - 2) <= (int)uVar8) break;
            iVar31 = uVar8 + iVar13 * 0xf;
            *pfVar27 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar31 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar31 + 0xc70)) + *pfVar27;
          }
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1 & 0xff;
          } while ((int)uVar8 < (int)(uVar21 - 2));
          *pfVar27 = *pfVar27 / (float)(longlong)(int)(uVar12 - 2);
        }
      }
      iVar13 = iVar13 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar27 = pfVar27 + 1;
      pfVar34 = pfVar34 + 1;
      pfVar32 = pfVar32 + 1;
      pfVar25 = pfVar25 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar13 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar46 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar37 = _sStack0000007c == 90.75;
            bVar35 = 90.75 <= _sStack0000007c;
            fVar46 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar37 = in_stack_0000008c == _FUN_0c40e340;
          bVar35 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar46 = 0.76;
          fVar48 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar37 = in_stack_00000058 == 3.0849047;
          bVar35 = 3.0849047 <= in_stack_00000058;
          fVar46 = 0.99120235;
          fVar48 = 0.64705884;
        }
        else {
          bVar37 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar35 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar46 = 0.035714287;
LAB_0c40e276:
          fVar48 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar37 = in_stack_0000004c == -3.4797623;
          bVar35 = -3.4797623 <= in_stack_0000004c;
          fVar46 = 0.08717949;
          fVar48 = _FUN_0c40e31c;
        }
        else {
          bVar37 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar35 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar46 = 1.0;
          fVar48 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar37 = _cStack0000006c == 5.0390964;
          bVar35 = 5.0390964 <= _cStack0000006c;
          fVar46 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar37 = in_stack_00000054 == -10.927336;
        bVar35 = -10.927336 <= in_stack_00000054;
        fVar46 = 1.0;
        fVar48 = 0.475;
      }
      if (bVar35 && !bVar37) {
        fVar46 = fVar48;
      }
    }
    fVar46 = (fVar46 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar46 < 0.0) << 0x1f) < 0) {
      fVar46 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar46;
    if (fVar46 < 1.5 == NAN(fVar46)) {
      FUN_0c486a24();
      FUN_0c486028(fVar46);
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
  iVar13 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar12 = iVar13 % 600 & 0xffff;
  if (uVar12 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar13 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar36 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar36 != '\0') {
      iVar13 = app_watchface_mass_data_handle(cVar36);
      unaff_r4[0xc0] = iVar13;
      if (iVar13 != 0) {
        func_0x0c4349c0(iVar13,0,cVar36);
        for (uVar12 = 0; uVar21 = uVar12 & 0xff, uVar21 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar12 = uVar12 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar21) = *(undefined1 *)((int)unaff_r4 + uVar21 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar36 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar36 != '\0') {
      iVar13 = app_watchface_mass_data_handle(cVar36);
      unaff_r4[0xe3] = iVar13;
      if (iVar13 != 0) {
        func_0x0c4349c0(iVar13,0,cVar36);
        for (bVar11 = 0; uVar12 = (uint)bVar11, uVar12 < *(byte *)((int)unaff_r4 + 0x397);
            bVar11 = bVar11 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar12) = *(undefined1 *)((int)unaff_r4 + uVar12 + 0x398)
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
    uVar12 = uVar12 - 1;
    uVar21 = uVar12 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar21 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar12 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar21 + 0x25a);
  }
  uVar49 = FUN_0c486a24();
  uVar12 = (uint)((ulonglong)uVar49 >> 0x20);
  uVar21 = (uint)uVar49;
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
         uVar12 = (uint)((ulonglong)lVar50 >> 0x20), uVar12 == 0 && (0x31 < (uint)lVar50) <= uVar12)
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
        uVar8 = unaff_r4[0x25e];
        if ((uVar8 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar12 = uVar12 - unaff_r4[0x25f],
           uVar12 == uVar21 < uVar8 && (uint)(0x6f < uVar21 - uVar8) <= uVar12 - (uVar21 < uVar8)))
        {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar37 = false;
    piVar26 = unaff_r4 + 0xc2;
    puVar23 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar23 + 2;
      if ((uint)unaff_r4[0x11] <= puVar23[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar23[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar37) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar23[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar23[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar23[3]);
        }
        if ((char)*piVar26 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar23[3]);
        }
        if ((char)piVar26[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar23[3]);
        }
        uVar12 = *puVar1;
        uVar21 = puVar23[3];
        unaff_r4[0x10] = uVar12;
        unaff_r4[0x11] = uVar21;
        FUN_0c461c20(unaff_r4[3],9,uVar12,uVar21);
        bVar37 = true;
      }
      piVar26 = (int *)((int)piVar26 + 1);
      puVar23 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar8 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar38 = SBORROW4(uVar8,2);
  cVar36 = (int)(uVar8 - 2) < 0;
  bVar37 = uVar8 == 2;
  if (bVar37) {
    uVar49 = FUN_0c486a24();
    uVar8 = (uint)((ulonglong)uVar49 >> 0x20);
    iVar13 = unaff_r4[0x382];
    uVar18 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar36 = iVar13 < 0;
    bVar37 = iVar13 == 0;
    cVar38 = '\0';
    if (!bVar37) {
      uVar30 = *(uint *)(iVar13 + 0xd10);
      uVar28 = *(uint *)(iVar13 + 0xd14);
      uVar4 = *(uint *)(iVar13 + 0xd08);
      uVar10 = *(uint *)(iVar13 + 0xd0c);
      if ((uVar4 != 0 || uVar30 != 0) || (uVar10 != 0 || uVar28 != 0)) {
        uVar33 = uVar10;
        uVar2 = uVar4;
        if (uVar10 <= uVar28 && (uint)(uVar30 <= uVar4) <= uVar10 - uVar28) {
          uVar33 = uVar28;
          uVar2 = uVar30;
        }
        uVar33 = uVar33 + (0xffb6c1ff < uVar2);
        if (uVar33 < uVar8 || uVar8 - uVar33 < (uint)(uVar2 + 4800000 <= (uint)uVar49)) {
          FUN_0c486a24(uVar4,uVar10,1000,0);
          FUN_0c486a24(uVar30,uVar28,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar13);
        }
      }
      if (*(int *)(iVar13 + 0x30) == 0 && *(int *)(iVar13 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar13 + 0x30) = uVar49;
      }
      *(undefined1 *)(iVar13 + 0x18) = 2;
      bVar11 = *(byte *)(iVar13 + 0x1596);
      uVar8 = bVar11 + 1;
      uVar4 = uVar8 & 0xff;
      cVar38 = SBORROW4(uVar4,0x1e);
      cVar36 = (int)(uVar4 - 0x1e) < 0;
      bVar37 = uVar4 == 0x1e;
      *(char *)(iVar13 + 0x1596) = (char)uVar8;
      *(undefined1 *)((uint)bVar11 + iVar13 + 0x1578) = uVar18;
      if (bVar37) {
        *(undefined8 *)(iVar13 + 0xd10) = uVar49;
        bVar11 = 0;
        pcVar17 = (char *)(iVar13 + 0x1577);
        do {
          pcVar17 = pcVar17 + 1;
          if (*pcVar17 == '\x02') {
            bVar11 = bVar11 + 1;
          }
        } while ((char *)(iVar13 + 0x1595) != pcVar17);
        uVar18 = 2;
        if (bVar11 < 0x1e) {
          uVar18 = 1;
        }
        if (0x707 < *(ushort *)(iVar13 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar13 + 0x30),*(undefined4 *)(iVar13 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar8 = *(uint *)(iVar13 + 0x30);
          *(uint *)(iVar13 + 0x30) = uVar8 + 1800000;
          *(uint *)(iVar13 + 0x34) = *(int *)(iVar13 + 0x34) + (uint)(0xffe488bf < uVar8);
          *(short *)(iVar13 + 0x740) = *(short *)(iVar13 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar13 + 0x38,iVar13 + 0x74);
        }
        uVar20 = *(ushort *)(iVar13 + 0x740);
        uVar8 = uVar20 + 1;
        *(short *)(iVar13 + 0x740) = (short)uVar8;
        *(undefined1 *)((uint)uVar20 + iVar13 + 0x38) = uVar18;
        cVar38 = SCARRY4((uint)*(ushort *)(iVar13 + 0x156c),1);
        *(ushort *)(iVar13 + 0x156c) = *(ushort *)(iVar13 + 0x156c) + 1;
        if ((uVar8 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar37 = true;
        cVar36 = false;
        *(undefined1 *)(iVar13 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar13 = FUN_0c403e18();
    uVar8 = unaff_r4[0x25e];
    iVar31 = unaff_r4[0x25f];
    if (bVar37) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar13 - (iVar31 >> 2)) = in_pc;
    }
    uVar49 = func_0x0e1dfda0();
    uVar10 = (uint)((ulonglong)uVar49 >> 0x20);
    uVar4 = (uint)uVar49;
    if (bVar37 || cVar36 != cVar38) {
      uVar4 = 0x6709;
    }
    uVar28 = iVar31 + (uint)(0xffffffc3 < uVar8);
    if (uVar28 <= uVar10 && (uint)(uVar4 <= uVar8 + 0x3c) <= uVar28 - uVar10) {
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
    uVar8 = unaff_r4[0x25e];
    if (uVar8 == 0 && unaff_r4[0x25f] == 0) {
      uVar8 = unaff_r4[600];
      if (uVar8 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar4 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar8) + 0x22e;
      bVar37 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar8 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8);
      bVar37 = uVar4 < uVar12 || uVar12 - uVar4 < (uint)(uVar8 + 0x28 <= uVar21);
    }
    if (bVar37) {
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
    uVar8 = unaff_r4[0x25e];
    if ((uVar8 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8),
       uVar12 <= uVar4 && (uint)(uVar8 + 0x28 <= uVar21) <= uVar12 - uVar4)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


