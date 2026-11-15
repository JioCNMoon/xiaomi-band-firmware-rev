//  @ 0xc40c452  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40c452(float param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  undefined1 uVar19;
  char cVar20;
  short sVar21;
  ushort uVar22;
  uint uVar23;
  int *unaff_r4;
  uint *puVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int unaff_r6;
  float *pfVar29;
  byte *pbVar30;
  int unaff_r7;
  float *pfVar31;
  uint uVar32;
  uint uVar33;
  int *piVar34;
  int iVar35;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar36;
  uint uVar37;
  float *pfVar38;
  bool bVar39;
  bool bVar40;
  int in_fpscr;
  float fVar41;
  float fVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar48;
  longlong lVar49;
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
  uint in_stack_000000a0;
  int *in_stack_000000a4;
  uint in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_00000268;
  
  pfVar31 = (float *)(unaff_r7 + -0xdf);
  pfVar29 = (float *)(unaff_r6 - 0x19);
  if (SBORROW4(unaff_r6,0x19)) {
    *param_4 = param_5;
    param_4[1] = (int)pfVar29;
    param_4[2] = (int)pfVar31;
    pfVar29 = (float *)((uint)pfVar29 & ~(uint)(param_4 + 3));
    unaff_r4 = (int *)(uint)*(ushort *)(param_5 + 0x3a);
    pfVar31 = (float *)(unaff_r7 + -0x161);
  }
  fVar42 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (-1 < in_fpscr) {
    param_1 = fVar42;
  }
  *pfVar31 = param_1;
  func_0x0c3f4368(unaff_r4[0x351],in_stack_00000268);
  fVar41 = (float)FUN_0c403f14(unaff_r4[0x351]);
  fVar47 = (float)unaff_r4[0x354];
  bVar40 = fVar41 < fVar47 == (NAN(fVar41) || NAN(fVar47));
  unaff_r4[0x354] =
       (uint)(fVar41 != fVar47 && bVar40) * (int)fVar41 +
       (uint)(fVar41 == fVar47 || !bVar40) * (int)fVar47;
  fVar45 = (float)((ulonglong)unaff_d9 >> 0x20);
  *pfVar31 = fVar45;
  fVar47 = *pfVar29;
  if (-1 < (int)((uint)(*pfVar29 < fVar42) << 0x1f)) {
    fVar47 = fVar42;
  }
  *pfVar29 = fVar47;
  func_0x0c3f4368(unaff_r4[0x353]);
  fVar42 = (float)FUN_0c403f14(unaff_r4[0x353]);
  fVar47 = (float)unaff_r4[0x356];
  bVar40 = fVar42 < fVar47 == (NAN(fVar42) || NAN(fVar47));
  unaff_r4[0x356] =
       (uint)(fVar42 != fVar47 && bVar40) * (int)fVar42 +
       (uint)(fVar42 == fVar47 || !bVar40) * (int)fVar47;
  *pfVar29 = fVar45;
  fVar47 = (float)unaff_r4[0x357];
  fVar42 = (float)unaff_d8 + fVar41 + fVar42;
  bVar40 = fVar42 < fVar47 == (NAN(fVar42) || NAN(fVar47));
  unaff_r4[0x357] =
       (uint)(fVar42 != fVar47 && bVar40) * (int)fVar42 +
       (uint)(fVar42 == fVar47 || !bVar40) * (int)fVar47;
  unaff_r4[0x358] = (int)fVar42;
  func_0x0c3f4368((float)unaff_r4[0x14] / 25.0,unaff_r4[0x17]);
  func_0x0c3f4368((float)unaff_r4[0x15] / 25.0,unaff_r4[0x18]);
  func_0x0c3f4368((float)unaff_r4[0x16] / 25.0,unaff_r4[0x19]);
  fVar42 = (float)unaff_r4[0x13];
  if (fVar42 == 2.0 || fVar42 < 2.0 != NAN(fVar42)) {
    if (fVar42 == 1.02 || fVar42 < 1.02 != NAN(fVar42)) {
      uVar7 = 2;
    }
    else {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 0;
  }
  uVar3 = FUN_0c403aac(unaff_r4,uVar7);
  iVar25 = 0;
  *(undefined1 *)((int)unaff_r4 + 0xa6b) = 0;
  fVar42 = (float)unaff_r4[0x13];
  func_0x0c3f4368((float)uVar3,unaff_r4[0x1a]);
  uVar4 = unaff_r4[0x269];
  if (uVar3 == *(byte *)((int)unaff_r4 + 0x9a1)) {
    unaff_r4[0x269] = uVar4 + 1;
    if (*(char *)((int)unaff_r4 + 0xa6b) == '\0') {
      uVar48 = func_0x0c486028(fVar42);
      uVar48 = func_0x0c485d6c(unaff_r4[0x29c],unaff_r4[0x29d],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      fVar47 = fVar42 * fVar42;
      *(undefined8 *)(unaff_r4 + 0x29c) = uVar48;
      uVar48 = func_0x0c486028(fVar47);
      uVar48 = func_0x0c485d6c(unaff_r4[0x29e],unaff_r4[0x29f],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x29e) = uVar48;
      uVar7 = func_0x0c3f44bc(unaff_r4[0x17],2);
      uVar48 = func_0x0c486028(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar48 >> 0x20);
      uVar7 = (undefined4)uVar48;
      uVar43 = func_0x0c3f44bc(unaff_r4[0x18],2);
      uVar48 = func_0x0c486028(uVar43);
      uVar9 = (undefined4)((ulonglong)uVar48 >> 0x20);
      uVar43 = (undefined4)uVar48;
      uVar44 = func_0x0c3f44bc(unaff_r4[0x19],2);
      uVar48 = func_0x0c486028(uVar44);
      uVar10 = (undefined4)((ulonglong)uVar48 >> 0x20);
      uVar44 = (undefined4)uVar48;
      uVar48 = func_0x0c485d6c(unaff_r4[0x2a0],unaff_r4[0x2a1],uVar7,uVar8);
      *(undefined8 *)(unaff_r4 + 0x2a0) = uVar48;
      uVar48 = func_0x0c485d6c(unaff_r4[0x2a2],unaff_r4[0x2a3],uVar43,uVar9);
      *(undefined8 *)(unaff_r4 + 0x2a2) = uVar48;
      uVar48 = func_0x0c485d6c(unaff_r4[0x2a4],unaff_r4[0x2a5],uVar44,uVar10);
      *(undefined8 *)(unaff_r4 + 0x2a4) = uVar48;
      uVar48 = func_0x0c4860d8(uVar7,uVar8,uVar7,uVar8);
      uVar48 = func_0x0c485d6c(unaff_r4[0x2a6],unaff_r4[0x2a7],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a6) = uVar48;
      uVar48 = func_0x0c4860d8(uVar43,uVar9,uVar43,uVar9);
      uVar48 = func_0x0c485d6c(unaff_r4[0x2a8],unaff_r4[0x2a9],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2a8) = uVar48;
      uVar48 = func_0x0c4860d8(uVar44,uVar10,uVar44);
      uVar48 = func_0x0c485d6c(unaff_r4[0x2aa],unaff_r4[0x2ab],(int)uVar48,
                               (int)((ulonglong)uVar48 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x2aa) = uVar48;
      if ((*(char *)((int)unaff_r4 + 0x9a1) == '\x02') && (uVar4 = unaff_r4[0x269], 4 < uVar4)) {
        uVar23 = (uVar4 - 3) - (uint)*(ushort *)(unaff_r4 + 0x2b7);
        pfVar29 = (float *)(unaff_r4 + 700);
        fVar41 = *pfVar29 / (float)(longlong)(int)uVar23;
        if (uVar4 < 0xb) {
          fVar41 = fVar42 - fVar41;
          if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
            uVar23 = (uint)(fVar41 != -0.3 && fVar41 < -0.3 == NAN(fVar41));
          }
          else {
            iVar25 = (uint)(fVar41 < 0.3) << 0x1f;
            if (iVar25 < 0) {
              uVar23 = 1;
            }
            if (-1 < iVar25) {
              uVar23 = 0;
            }
          }
          if (uVar23 != 0) {
            *pfVar29 = fVar42 + *pfVar29;
            unaff_r4[0x2bd] = (int)((float)unaff_r4[0x2bd] + fVar47);
          }
        }
        else {
          pfVar31 = (float *)(unaff_r4 + 0x2bd);
          fVar45 = *pfVar31 / (float)(longlong)(int)uVar23 + -fVar41 * fVar41;
          if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
            fVar45 = -fVar45;
          }
          fVar45 = (float)func_0x0c487eb0(fVar45);
          fVar41 = fVar41 + fVar45 * 4.0;
          if ((fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) ||
             (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41))) {
            *pfVar29 = *pfVar29 + fVar42;
            *pfVar31 = *pfVar31 + fVar47;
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
        iVar25 = 0;
        iStack00000030 = 0;
      }
      else {
        uVar48 = func_0x0c486004(uVar4 - 1);
        uVar43 = (undefined4)((ulonglong)uVar48 >> 0x20);
        uVar7 = (undefined4)uVar48;
        func_0x0c48632c(unaff_r4[0x29c],unaff_r4[0x29d],uVar7,uVar43);
        fVar42 = (float)func_0x0c4866c8();
        func_0x0c48632c(unaff_r4[0x29e],unaff_r4[0x29f],uVar7,uVar43);
        fVar47 = (float)func_0x0c4866c8();
        fVar42 = (float)func_0x0c487eb0(fVar47 + -fVar42 * fVar42);
        iStack00000030 = (int)(fVar42 * (float)unaff_d9);
        iVar25 = 0;
        piVar5 = unaff_r4 + 0x2a0;
        piVar34 = (int *)&stack0x00000084;
        do {
          piVar26 = piVar5 + 2;
          func_0x0c48632c(*piVar5,piVar5[1],uVar7,uVar43);
          fVar42 = (float)func_0x0c4866c8();
          func_0x0c48632c(piVar5[6],piVar5[7],uVar7,uVar43);
          fVar47 = (float)func_0x0c4866c8();
          fVar41 = (float)unaff_d9;
          unaff_d9 = CONCAT44(-fVar42,fVar41);
          fVar47 = (float)func_0x0c487eb0(fVar47 + -fVar42 * fVar42);
          iVar25 = iVar25 + (int)(fVar47 * 1000.0);
          if (10 < (uint)unaff_r4[0x269]) {
            *piVar34 = (int)(fVar42 * fVar41);
          }
          piVar5 = piVar26;
          piVar34 = piVar34 + 1;
        } while (unaff_r4 + 0x2a6 != piVar26);
        bVar13 = *(byte *)((int)unaff_r4 + 0x30b);
        uVar4 = (uint)bVar13;
        if (uVar4 < 0x75) {
          iVar11 = *unaff_r4;
          iVar35 = 0xfff;
          if (iVar25 < 0x1000) {
            iVar35 = iVar25;
          }
          iVar27 = iStack00000030;
          if (0xfe < iStack00000030) {
            iVar27 = 0xff;
          }
          *(char *)((int)unaff_r4 + uVar4 + 0x30c) = (char)(iVar11 % 600);
          *(char *)((int)unaff_r4 + uVar4 + 0x30e) = (char)iVar35;
          *(byte *)((int)unaff_r4 + uVar4 + 0x30f) =
               (byte)((uint)(iVar35 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar11 % 600 << 0x10) >> 0x18) << 4);
          *(char *)((int)unaff_r4 + uVar4 + 0x30d) = (char)iVar27;
          *(byte *)((int)unaff_r4 + 0x30b) = bVar13 + 4;
        }
      }
      if (uVar3 < 2) {
        if (*(ushort *)(unaff_r4 + 0x2b7) != 0) {
          uVar4 = unaff_r4[0x2ba];
          if (uVar4 != 0 || unaff_r4[699] != 0) {
            uVar23 = uVar4 + 0x540be400;
            uVar4 = unaff_r4[699] + 2 + (uint)(0xabf41bff < uVar4);
            bVar40 = (uint)(uVar23 <= unaff_r11) <= unaff_r10 - uVar4;
            if (unaff_r10 <= uVar4 && bVar40) {
              uVar23 = *(ushort *)(unaff_r4 + 0x2b7) - 1;
            }
            if (unaff_r10 <= uVar4 && bVar40) {
              *(short *)(unaff_r4 + 0x2b7) = (short)uVar23;
            }
          }
        }
        sVar21 = (short)unaff_r4[0x2b7];
        if (sVar21 != 0) {
          uVar4 = unaff_r4[0x2b8];
          if (uVar4 != 0 || unaff_r4[0x2b9] != 0) {
            uVar23 = unaff_r4[0x2b9] + 2 + (uint)(0xabf41bff < uVar4);
            bVar40 = (uint)(uVar4 + 0x540be400 <= unaff_r11) <= unaff_r10 - uVar23;
            if (unaff_r10 <= uVar23 && bVar40) {
              sVar21 = sVar21 + -1;
            }
            if (unaff_r10 <= uVar23 && bVar40) {
              *(short *)(unaff_r4 + 0x2b7) = sVar21;
            }
          }
        }
        if (*(ushort *)(unaff_r4 + 0x2b7) == 0) {
          iVar35 = 0;
        }
        else {
          iVar35 = (int)(((float)*(ushort *)(unaff_r4 + 0x2b7) * (float)unaff_d9 * 60.0) /
                        (float)(uint)unaff_r4[0x269]);
        }
        if ((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) {
          iVar11 = 0;
          _cStack0000006c = (uint3)uRam2c765127;
          _sStack00000078 = 0.0;
          _sStack0000007c = (float)((uint)_sStack0000007c & 0xffff0000);
          piVar5 = (int *)&stack0x00000084;
          psVar14 = &stack0x00000078;
          do {
            iVar28 = *piVar5;
            iVar27 = iVar28;
            if (iVar28 < -0x4000) {
              iVar27 = -0x4000;
            }
            if (0x3ffe < iVar27) {
              iVar27 = 0x3fff;
            }
            sVar21 = (short)iVar27;
            if (iVar28 < 0) {
              sVar21 = -sVar21;
              *(undefined1 *)((int)&stack0x0000006c + iVar11) = 1;
            }
            iVar11 = iVar11 + 1;
            if (iVar28 < 0) {
              *psVar14 = sVar21;
            }
            else {
              *psVar14 = sVar21;
            }
            piVar5 = piVar5 + 1;
            psVar14 = psVar14 + 1;
          } while (iVar11 != 3);
          bVar13 = *(byte *)((int)unaff_r4 + 0x397);
          uVar4 = (uint)bVar13;
          if (uVar4 < 0xe9) {
            iVar27 = *unaff_r4;
            iVar11 = 0x1ff;
            if (iVar35 < 0x200) {
              iVar11 = iVar35;
            }
            *(char *)((int)unaff_r4 + uVar4 + 0x398) = (char)(iVar27 % 600);
            *(char *)((int)unaff_r4 + uVar4 + 0x399) = SUB41(_sStack00000078,0);
            *(char *)((int)unaff_r4 + uVar4 + 0x39c) = (char)iVar11;
            *(byte *)((int)unaff_r4 + uVar4 + 0x39d) =
                 (byte)(iVar27 % 600 >> 2) & 0xc0 |
                 (byte)((uint)((int)sStack00000078 << 0x12) >> 0x1a);
            *(char *)((int)unaff_r4 + uVar4 + 0x39b) = SUB41(_sStack0000007c,0);
            *(char *)((int)unaff_r4 + uVar4 + 0x39a) = (char)((uint)_sStack00000078 >> 0x10);
            *(byte *)((int)unaff_r4 + uVar4 + 0x39e) =
                 cStack0000006c * -0x80 + cStack0000006d * '@' +
                 (byte)((uint)((int)sStack0000007a << 0x12) >> 0x1a);
            *(byte *)((int)unaff_r4 + uVar4 + 0x39f) =
                 ((byte)((uint)((int)sStack0000007c << 0x12) >> 0x1a) | (byte)(iVar11 >> 2) & 0x40)
                 + cStack0000006e * -0x80;
            *(byte *)((int)unaff_r4 + 0x397) = bVar13 + 8;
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
      fVar42 = 0.6;
      if (uVar4 < 600) {
        fVar42 = 1.0;
      }
      iVar11 = (int)((600.0 - (float)uVar4) / (float)unaff_d9 +
                     (float)(longlong)(iStack00000030 + -10) +
                    ((float)(longlong)(iVar25 + -0x78) * fVar42) / 10.0);
      if (iVar11 < 5) {
        *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
        if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
          fVar42 = (float)func_0x0c4868f8();
          uVar48 = func_0x0c486ad4(fVar42 + -(float)uVar4 * 1e+09);
          *(undefined8 *)(unaff_r4 + 0x2ae) = uVar48;
        }
      }
      else {
        *(undefined2 *)(unaff_r4 + 0x2b2) = 0;
        unaff_r4[0x2ae] = 0;
        unaff_r4[0x2af] = 0;
        if (9 < iVar11) {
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
    fVar47 = in_stack_0000008c;
    iVar11 = in_stack_00000088;
    fVar42 = in_stack_00000084;
    if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
       (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
      bVar40 = false;
      iVar28 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
      for (iVar27 = iVar28; -1 < iVar27; iVar27 = (int)(short)((short)iVar27 + -1)) {
        fVar41 = (float)func_0x0c3f44bc(unaff_r4[0x1b]);
        in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar41);
        if (bVar40) {
LAB_0c40d030:
          bVar40 = true;
        }
        else {
          fVar45 = (float)func_0x0c3f44bc(unaff_r4[0x1c]);
          cStack0000003c = (char)(int)fVar45;
          if ((cStack0000003c == '\x02') && (10 < (int)fVar41)) {
            fVar41 = (float)func_0x0c3f44bc(unaff_r4[0x2b3]);
            fVar45 = (float)func_0x0c3f44bc(unaff_r4[0x2b4],iVar28);
            fVar46 = (float)func_0x0c3f44bc(unaff_r4[0x2b5],iVar28);
            iVar15 = (int)fVar41 - (int)fVar42;
            iVar16 = (int)fVar45 - iVar11;
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            iVar17 = (int)fVar46 - (int)fVar47;
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            uVar23 = iVar15 + iVar16 + iVar17;
            uVar4 = uVar23;
            if (200 < (int)uVar23) {
              uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
            }
            sVar21 = (short)uVar4;
            if (200 < (int)uVar23) {
              sVar21 = sVar21 + 1;
            }
            if (200 < (int)uVar23) {
              *(short *)((int)unaff_r4 + 0xd82) = sVar21;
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
          iVar15 = (int)(short)unaff_r4[0x362] - (int)fVar47;
          iVar27 = (int)(short)unaff_r4[0x361] - (int)fVar42;
          iVar28 = *(short *)((int)unaff_r4 + 0xd86) - iVar11;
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
        *(short *)((int)unaff_r4 + 0xd86) = (short)iVar11;
        *(short *)(unaff_r4 + 0x361) = SUB42(fVar42,0);
        *(short *)(unaff_r4 + 0x362) = SUB42(fVar47,0);
      }
    }
    func_0x0c3f4368((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
    func_0x0c3f4368((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
    func_0x0c3f4368((float)(longlong)iStack00000030,unaff_r4[0x2ac]);
    func_0x0c3f4368((float)(longlong)iVar25,unaff_r4[0x2ad]);
    func_0x0c3f4368((float)(longlong)(int)fVar42,unaff_r4[0x2b3]);
    func_0x0c3f4368((float)(longlong)iVar11,unaff_r4[0x2b4]);
    func_0x0c3f4368((float)(longlong)(int)fVar47,unaff_r4[0x2b5]);
    func_0x0c3f4368((float)(longlong)iVar35,unaff_r4[0x2b6]);
    unaff_r4[0x29c] = 0;
    unaff_r4[0x29d] = 0;
    func_0x0c4349c0(unaff_r4 + 0x2a0,0,0x18);
    unaff_r4[0x29e] = 0;
    unaff_r4[0x29f] = 0;
    func_0x0c4349c0(unaff_r4 + 0x2a6,0,0x18);
    unaff_r4[0x269] = 1;
  }
  if ((char)unaff_r4[1] == '\0') {
    FUN_0c402eb0(unaff_r4);
    func_0x0c447660(unaff_r4[0x1c]);
    func_0x0c447660(unaff_r4[0x1b]);
    func_0x0c447660(unaff_r4[0x2ac]);
    func_0x0c447660(unaff_r4[0x2ad]);
    func_0x0c447660(unaff_r4[0x2b6]);
    func_0x0c447660(unaff_r4[0x2b3]);
    func_0x0c447660(unaff_r4[0x2b4]);
    func_0x0c447660(unaff_r4[0x2b5]);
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
    func_0x0c474dc0(unaff_r4 + 0x122,(int)unaff_r4 + 0x489,0x4af);
    *(char *)((int)unaff_r4 + 0x937) = (char)uVar3;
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
    uVar23 = (uint)((ulonglong)uVar4 * 0xf8475800);
    iVar25 = (int)((ulonglong)uVar4 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar4 * 0xd;
    uVar4 = iVar25 + (0xe7a3afff < uVar23) + 0x1a3;
    if (uVar4 <= unaff_r10 && (uint)(unaff_r11 <= uVar23 + 0x185c5000) <= uVar4 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar4 = iVar25 + 0xa7 + (uint)(0x5ca7dfff < uVar23),
        uVar4 <= unaff_r10 && (uint)(unaff_r11 <= uVar23 + 0xa3582000) <= uVar4 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar42 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0,
        ((uint)(0.0 < fVar42) * (int)fVar42 & 0xffff) < 0x353)))) goto LAB_0c40c8c6;
    uVar19 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar19;
  }
LAB_0c40c8c6:
  bVar40 = uVar3 == 2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)uVar3;
  uVar4 = uVar3;
  if (bVar40) {
    uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar21 = (short)uVar4;
  if (bVar40) {
    sVar21 = sVar21 + 1;
  }
  if (bVar40) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar21;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar23 = unaff_r4[0x278];
  uVar4 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar23);
  if (uVar4 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar23) <= uVar4 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((uVar3 == 0) &&
     ((uVar23 == 0 && unaff_r4[0x279] == 0 ||
      (uVar4 < 0x8b || 0x8b - uVar4 < (uint)(unaff_r11 - uVar23 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar3 = unaff_r4[600];
  iVar35 = unaff_r4[0x259];
  iVar25 = func_0x0c486a24(unaff_r11 - uVar3,(unaff_r10 - iVar35) - (uint)(unaff_r11 < uVar3),
                           1000000000,0);
  if (iVar25 < 0) {
    func_0x0c486a24(uVar3,iVar35,1000000000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU(unaff_r4);
  if ((char)unaff_r4[1] == '\0') goto LAB_0c40d598;
  if ((char)unaff_r4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
      uVar3 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
      bVar40 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
      if (uVar3 <= unaff_r10 && (uint)bVar40 <= uVar3 - unaff_r10) {
        unaff_r4[0x364] = unaff_r11;
        unaff_r4[0x365] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 1;
        if ((code *)unaff_r4[0x369] != (code *)0x0) {
          (*(code *)unaff_r4[0x369])(1,0xd964b800,(uVar3 - unaff_r10) - (uint)!bVar40);
          func_0x0c486a24();
          func_0x0c18b3e0(2,0x2c75e582,0x2c763f51,0x49);
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar20 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
          if (cVar20 == '\0') {
            func_0x0c461c20(unaff_r4[3],0xe);
          }
        }
      }
    }
  }
  else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
    uVar3 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
    bVar40 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
    if (uVar3 <= unaff_r10 && (uint)bVar40 <= uVar3 - unaff_r10) {
      unaff_r4[0x366] = unaff_r11;
      unaff_r4[0x367] = unaff_r10;
      *(undefined1 *)(unaff_r4 + 0x368) = 3;
      if ((code *)unaff_r4[0x369] != (code *)0x0) {
        (*(code *)unaff_r4[0x369])(3,0xa817c800,(uVar3 - unaff_r10) - (uint)!bVar40);
        func_0x0c486a24();
        func_0x0c18b3e0(2,0x2c75e582,0x2c763f60,0x49);
      }
      if (*(char *)((int)unaff_r4 + 6) != '\0') {
        cVar20 = *(char *)((int)unaff_r4 + 7);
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
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e582,0x2c763f6f,0x45);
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
        iVar35 = unaff_r4[0x375];
        if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
          if (uVar3 != 0 || iVar35 != 0) {
            uVar4 = iVar35 + 0xd + (uint)(0x7b8a7ff < uVar3);
            bVar40 = uVar3 + 0xf8475800 <= unaff_r11;
            iVar35 = (unaff_r10 - uVar4) - (uint)!bVar40;
            if (unaff_r10 <= uVar4 && (uint)bVar40 <= unaff_r10 - uVar4) goto LAB_0c40cad4;
          }
          (*(code *)unaff_r4[0x372])(5,unaff_r4[0x376],iVar35);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
          unaff_r4[0x374] = unaff_r11;
          unaff_r4[0x375] = unaff_r10;
          uVar7 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar4 = iVar35 + 0xd + (uint)(0x7b8a7ff < uVar3);
        bVar40 = uVar3 + 0xf8475800 <= unaff_r11;
        if (uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)bVar40) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar4) - (uint)!bVar40);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar7 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
        uVar3 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
        bVar40 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
        if (uVar3 < unaff_r10 || unaff_r10 - uVar3 < (uint)bVar40) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar3) - (uint)!bVar40);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar7 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar3 = unaff_r4[0x259] + 0x1b + (uint)(0xf714fff < (uint)unaff_r4[600]);
      bVar40 = unaff_r4[600] + 0xf08eb000U <= unaff_r11;
      if (uVar3 < unaff_r10 || unaff_r10 - uVar3 < (uint)bVar40) {
        (*(code *)unaff_r4[0x371])(3,unaff_r4[0x376],(unaff_r10 - uVar3) - (uint)!bVar40);
        *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
        uVar7 = 0x2c763f88;
LAB_0c40cace:
        func_0x0c18b3e0(4,0x2c75e582,uVar7,0x45);
      }
    }
  }
LAB_0c40cad4:
  if (*(char *)((int)unaff_r4 + 5) != '\0') {
    unaff_r4[0x266] = unaff_r4[0x266] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
  case 1:
    cVar20 = '\0';
code_r0x0c40d36a:
    *(char *)(unaff_r4 + 0x268) = cVar20;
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
      cVar20 = (char)unaff_r4[0x268] + '\x01';
      goto code_r0x0c40d36a;
    }
    break;
  case 4:
    break;
  default:
    func_0x0c18b3e0(4,0x2c75e582,0x2c763fe8,0x45);
  }
  switch((char)unaff_r4[0x35d]) {
  case '\0':
    fVar42 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
    uVar32 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
    uVar4 = (uint)*(byte *)((int)unaff_r4 + 0x93e);
    fVar42 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar12 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
    fVar42 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar23 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
    fVar42 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar3 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
    fVar42 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar6 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if ((uVar3 < 0x3c1) &&
           ((uVar3 < 0x3b7 ||
            (((uVar23 < 0x3c1 && (uVar12 < 0x3d5)) || (iVar25 = FUN_0c406c10(unaff_r4), iVar25 == 0)
             ))))) {
          if (((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar23)) &&
             ((iVar25 = FUN_0c4036d0(unaff_r4), iVar25 != 0 &&
              (iVar25 = FUN_0c406c10(unaff_r4), iVar25 != 0)))) goto code_r0x0c40deb0;
        }
        else {
          iVar25 = FUN_0c4036d0(unaff_r4);
          if (iVar25 != 0) goto code_r0x0c40deb0;
          iVar25 = FUN_0c4036d0(unaff_r4);
          if ((iVar25 != 0) && (iVar25 = FUN_0c406c10(unaff_r4), iVar25 != 0)) {
            FUN_0c4089b8(unaff_r4);
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      }
      if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
      uVar7 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar44 = 0x49;
      uVar43 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar23 < 0x3c1) {
        if (uVar23 < 0x3a3) {
          if (0x1a3 < iVar25) goto code_r0x0c40d652;
        }
        else {
          if (iVar25 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar25 = FUN_0c4036d0(unaff_r4);
          iVar35 = FUN_0c403a64(unaff_r4);
          if (iVar35 != 0) {
            iVar35 = unaff_r4[899];
            *(uint *)(iVar35 + 0x290) = unaff_r11;
            *(uint *)(iVar35 + 0x294) = unaff_r10;
            if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
              func_0x0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                              *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
              func_0x0c18b3e0(4,0x2c75e582,0x2c764013,0x45);
            }
          }
          if (iVar25 != 0) {
            FUN_0c4089b8(unaff_r4);
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
          }
        }
        if (799 < uVar23) goto code_r0x0c40d616;
      }
      else {
        if (0xef < iVar25) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar7 = 0x2c764042;
code_r0x0c40d62a:
        func_0x0c18b3e0(2,0x2c75e582,uVar7,0x49);
      }
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar32) && (500 < uVar6)) {
        iVar25 = -0x46536000;
        iVar35 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar25;
        unaff_r4[0x263] = iVar35;
        goto code_r0x0c40deb0;
      }
      iVar25 = 1000;
      fVar42 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if ((((uint)(0.0 < fVar42) * (int)fVar42 & 0xffff) < 0x370) && (uVar23 < 0x370)) {
        lVar49 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800;
        uVar3 = (uint)lVar49;
        uVar4 = 0x6592e000;
        uVar23 = (unaff_r10 -
                 (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                 (int)((ulonglong)lVar49 >> 0x20))) - (uint)(unaff_r11 < uVar3);
        bVar40 = unaff_r11 - uVar3 < 0x6592e001;
        iVar25 = (0x117 - uVar23) - (uint)!bVar40;
        if (0x116 < uVar23 && (uint)bVar40 <= 0x117 - uVar23) {
          iVar25 = -0xf715000;
          iVar35 = 0x1b;
          goto code_r0x0c40d6fc;
        }
      }
      iVar25 = FUN_0c403a64(unaff_r4,uVar4,iVar25);
      if (iVar25 != 0) {
        func_0x0c18b3e0(4,0x2c75e582,0x2c764064,0x45);
        func_0x0c46b3a0(*(undefined1 *)((int)unaff_r4 + 0x95e));
        FUN_0c406bdc(unaff_r4,1);
        if (*(char *)((int)unaff_r4 + 0x95e) == '\x03') {
          *(undefined1 *)(unaff_r4 + 0x360) = 1;
code_r0x0c40d7fc:
          cyfVV(unaff_r4);
        }
        else {
          if (*(char *)((int)unaff_r4 + 0x95e) == '\x04') {
            *(undefined1 *)(unaff_r4 + 0x360) = 1;
            goto code_r0x0c40d7fc;
          }
          unaff_r4[0x265] = 0;
          unaff_r4[0x267] = 0;
          if ((code *)unaff_r4[9] != (code *)0x0) {
            (*(code *)unaff_r4[9])(3);
            func_0x0c18b3e0(2,0x2c75e582,0x2c75eaff,0x49);
          }
          FUN_0c40bd00(unaff_r4);
        }
        *(undefined1 *)((int)unaff_r4 + 0x95e) = 1;
        goto LAB_0c40d80c;
      }
      if ((char)unaff_r4[0x373] != '\0') {
        uVar7 = 0x2c764088;
        goto code_r0x0c40d62a;
      }
      break;
    case 4:
      if (((0x3b6 < uVar23) || (999 < uVar12)) || ((900 < uVar23 && (0x398 < uVar3)))) {
        FUN_0c4089b8(unaff_r4);
      }
      if (((((900 < iVar25) && (((200 < uVar6 && (400 < uVar32)) || (0x5dc < iVar25)))) ||
           ((fVar42 = (float)(longlong)(int)(uVar4 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar42) * (int)fVar42 & 0xffff) && (500 < uVar6)))) ||
          ((uVar23 < 800 && (uVar12 < 700)))) ||
         ((((699 < uVar6 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
           (0x1d < (uint)unaff_r4[0x269])) ||
          ((uVar3 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
           unaff_r10 <= uVar3 &&
           (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar3 &&
           (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
        FUN_0c4089b8(unaff_r4);
      }
      if ((char)unaff_r4[0x373] != '\0') {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7640aa,0x49);
        goto code_r0x0c40deb0;
      }
      goto LAB_0c40d598;
    default:
      uVar7 = 0x2c7640bd;
      goto LAB_0c40dbd0;
    }
    goto LAB_0c40da56;
  case '\x01':
  case '\x03':
    FUN_0c4098b0(unaff_r4);
    break;
  case '\x02':
    fVar42 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
    uVar6 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
    fVar42 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar3 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
    fVar42 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar4 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
    fVar42 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar23 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar4 < 0x321) || (iVar25 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar23 < 0x38f)))) {
          if ((uVar3 < 0x398) ||
             (uVar3 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar3 || uVar3 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
          goto LAB_0c40d80c;
          iVar25 = FUN_0c406c10(unaff_r4);
          if (iVar25 != 0) {
            func_0x0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c7640e6,0x45);
            goto code_r0x0c40dcee;
          }
        }
        else {
          iVar25 = FUN_0c4036d0(unaff_r4);
          if ((iVar25 != 0) && (iVar25 = FUN_0c406c10(unaff_r4), iVar25 != 0)) {
code_r0x0c40dcee:
            unaff_r4[0x26a] = 0x185c5000;
            unaff_r4[0x26b] = 0x1a3;
            goto code_r0x0c40dcfc;
          }
        }
        break;
      }
      if (*unaff_r4 % 300 == 0) {
        uVar7 = 0x2c7640ce;
        goto code_r0x0c40d4f4;
      }
      goto LAB_0c40d80c;
    case 2:
      if ((iVar25 < 300) || (iVar25 = FUN_0c4036d0(unaff_r4), iVar25 == 0)) {
        if ((uVar3 < 800) && (uVar6 < 200)) {
          FUN_0c4089b8(unaff_r4);
          unaff_r4[0x260] = unaff_r11;
          unaff_r4[0x261] = unaff_r10;
        }
        else if ((char)unaff_r4[0x373] != '\0') {
          uVar7 = 0x2c764111;
          goto code_r0x0c40d62a;
        }
        break;
      }
    case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
      FUN_0c4089b8(unaff_r4);
      break;
    case 3:
      fVar42 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar12 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
      if ((uVar12 < 900) &&
         (((uVar12 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
          ((uint)unaff_r4[0x269] < 0x1e)))) {
        fVar42 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar47 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar32 = (uint)(0.0 < fVar42) * (int)fVar42 & 0xffff;
        uVar33 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
        if ((uVar3 < 0x1f5) && (700 < uVar12)) {
          if ((uVar33 < 0x321) && ((uVar33 < 0x226 || (699 < uVar32)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar33) && (((500 < uVar12 && (uVar32 < 700)) && (uVar3 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar6 < 0xc9) &&
             (fVar42 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar42) * (int)fVar42 & 0xffff) < 400)) && (uVar32 < 700)) &&
           ((*(byte *)((int)unaff_r4 + 0x9a1) < 2 && (10 < (uint)unaff_r4[0x269]))))
        goto code_r0x0c40de4c;
        if ((char)unaff_r4[0x373] != '\0') {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764133,0x49);
          goto code_r0x0c40de4c;
        }
      }
      else {
code_r0x0c40de4c:
        FUN_0c4089b8(unaff_r4);
      }
      if (((uVar23 < 0x3b6) && (uVar4 < 0x394)) && (uVar3 < 0x3d4)) {
        uVar22 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar22;
        if (0x4af < uVar22) {
          *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
          fVar42 = (float)func_0x0c4868f8();
          func_0x0c486ad4(fVar42 - 2.1474836e+09);
          goto code_r0x0c40deb0;
        }
        if ((*(char *)((int)unaff_r4 + 0x9a1) != '\x02') || ((uint)unaff_r4[0x269] < 0x97)) break;
      }
      *(undefined2 *)(unaff_r4 + 0x29a) = 0;
      break;
    default:
      uVar7 = 0x2c764155;
      goto LAB_0c40dbd0;
    }
    break;
  default:
    uVar7 = 0x2c764166;
LAB_0c40dbd0:
    uVar44 = 0x45;
    uVar43 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar43,0x2c75e582,uVar7,uVar44);
  }
LAB_0c40d598:
  if (*(char *)((int)unaff_r4 + 0x95e) != '\x01') {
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
    iVar25 = 0;
    pfVar29 = (float *)&stack0x00000078;
    pfVar38 = (float *)&stack0x0000006c;
    pfVar36 = &stack0x00000060;
    pfVar31 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar3 = (uint)_cStack0000003c[1];
      if (1 < uVar3) {
        uVar4 = (uint)_cStack0000003c[4];
        if (1 < uVar4) {
          iVar35 = uVar3 - 1;
          bVar13 = 0;
          while( true ) {
            uVar23 = (uint)bVar13;
            fVar42 = *pfVar31;
            bVar13 = bVar13 + 1;
            if (iVar35 <= (int)uVar23) break;
            *pfVar31 = (float)unaff_r4[uVar23 + iVar25 * 0xf + 0x2c2] + fVar42;
          }
          bVar13 = 0;
          iVar11 = uVar4 - 1;
          while( true ) {
            uVar23 = (uint)bVar13;
            bVar13 = bVar13 + 1;
            if (iVar11 <= (int)uVar23) break;
            *_sStack0000002c = (float)unaff_r4[uVar23 + iVar25 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar42 = fVar42 / (float)(longlong)iVar35;
          fVar47 = *_sStack0000002c / (float)(longlong)iVar11;
          *pfVar31 = fVar42;
          *_sStack0000002c = fVar47;
          bVar13 = 0;
          while( true ) {
            fVar41 = *pfVar36;
            if (iVar35 <= (int)(uint)bVar13) break;
            fVar45 = fVar42 - (float)unaff_r4[(uint)bVar13 + iVar25 * 0xf + 0x2c2];
            if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
              fVar45 = -fVar45;
            }
            bVar13 = bVar13 + 1;
            *pfVar36 = fVar41 + fVar45;
          }
          bVar13 = 0;
          while( true ) {
            if (iVar11 <= (int)(uint)bVar13) break;
            fVar42 = fVar47 - (float)unaff_r4[(uint)bVar13 + iVar25 * 0xf + 0x2ef];
            if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
              fVar42 = -fVar42;
            }
            bVar13 = bVar13 + 1;
            *pfVar38 = *pfVar38 + fVar42;
          }
          *in_stack_00000038 = (fVar41 + *pfVar38) / (float)(longlong)(int)(uVar3 + uVar4);
        }
        if ((uVar3 != 2) && (2 < uVar4)) {
          bVar13 = 0;
          while( true ) {
            uVar23 = (uint)bVar13;
            bVar13 = bVar13 + 1;
            if ((int)(uVar3 - 2) <= (int)uVar23) break;
            iVar35 = uVar23 + iVar25 * 0xf;
            *pfVar29 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar35 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar35 + 0xc70)) + *pfVar29;
          }
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1 & 0xff;
          } while ((int)uVar23 < (int)(uVar4 - 2));
          *pfVar29 = *pfVar29 / (float)(longlong)(int)(uVar3 - 2);
        }
      }
      iVar25 = iVar25 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar29 = pfVar29 + 1;
      pfVar38 = pfVar38 + 1;
      pfVar36 = pfVar36 + 1;
      pfVar31 = pfVar31 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar25 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar42 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar40 = _sStack0000007c == 90.75;
            bVar39 = 90.75 <= _sStack0000007c;
            fVar42 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar40 = in_stack_0000008c == 0.877767;
          bVar39 = 0.877767 <= in_stack_0000008c;
          fVar42 = 0.76;
          fVar47 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar40 = in_stack_00000058 == 3.0849047;
          bVar39 = 3.0849047 <= in_stack_00000058;
          fVar42 = 0.99120235;
          fVar47 = 0.64705884;
        }
        else {
          bVar40 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar39 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar42 = 0.035714287;
LAB_0c40e276:
          fVar47 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar40 = in_stack_0000004c == -3.4797623;
          bVar39 = -3.4797623 <= in_stack_0000004c;
          fVar42 = 0.08717949;
          fVar47 = 0.019111034;
        }
        else {
          bVar40 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar39 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar42 = 1.0;
          fVar47 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar40 = _cStack0000006c == 5.0390964;
          bVar39 = 5.0390964 <= _cStack0000006c;
          fVar42 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar40 = in_stack_00000054 == -10.927336;
        bVar39 = -10.927336 <= in_stack_00000054;
        fVar42 = 1.0;
        fVar47 = 0.475;
      }
      if (bVar39 && !bVar40) {
        fVar42 = fVar47;
      }
    }
    fVar42 = (fVar42 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar42 < 0.0) << 0x1f) < 0) {
      fVar42 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar42;
    if (fVar42 < 1.5 == NAN(fVar42)) {
      func_0x0c486a24();
      func_0x0c486028(fVar42);
      func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28(unaff_r4);
      func_0x0c445360(unaff_r4);
    }
  }
LAB_0c40d80c:
  FUN_0c402f74(unaff_r4);
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar25 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar3 = iVar25 % 600 & 0xffff;
  if (uVar3 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar25 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar20 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar20 != '\0') {
      iVar25 = func_0x0c18b3d0(cVar20);
      unaff_r4[0xc0] = iVar25;
      if (iVar25 != 0) {
        func_0x0c4349c0(iVar25,0,cVar20);
        for (uVar3 = 0; uVar4 = uVar3 & 0xff, uVar4 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar3 = uVar3 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar4) = *(undefined1 *)((int)unaff_r4 + uVar4 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar20 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar20 != '\0') {
      iVar25 = func_0x0c18b3d0(cVar20);
      unaff_r4[0xe3] = iVar25;
      if (iVar25 != 0) {
        func_0x0c4349c0(iVar25,0,cVar20);
        for (bVar13 = 0; uVar3 = (uint)bVar13, uVar3 < *(byte *)((int)unaff_r4 + 0x397);
            bVar13 = bVar13 + 1) {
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
      FUN_0c4031c8(unaff_r4,1);
    }
    func_0x0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    func_0x0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    func_0x0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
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
  uVar48 = func_0x0c486a24();
  uVar3 = (uint)((ulonglong)uVar48 >> 0x20);
  uVar4 = (uint)uVar48;
  if (*(char *)((int)unaff_r4 + 6) != '\0') {
    if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
      uVar48 = func_0x0c486a24();
      uVar23 = (uint)((ulonglong)uVar48 >> 0x20);
      iVar25 = unaff_r4[0x382];
      uVar19 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
      if (iVar25 != 0) {
        uVar33 = *(uint *)(iVar25 + 0xd10);
        uVar32 = *(uint *)(iVar25 + 0xd14);
        uVar6 = *(uint *)(iVar25 + 0xd08);
        uVar12 = *(uint *)(iVar25 + 0xd0c);
        if ((uVar6 != 0 || uVar33 != 0) || (uVar12 != 0 || uVar32 != 0)) {
          uVar37 = uVar12;
          uVar2 = uVar6;
          if (uVar12 <= uVar32 && (uint)(uVar33 <= uVar6) <= uVar12 - uVar32) {
            uVar37 = uVar32;
            uVar2 = uVar33;
          }
          uVar37 = uVar37 + (0xffb6c1ff < uVar2);
          if (uVar37 < uVar23 || uVar23 - uVar37 < (uint)(uVar2 + 4800000 <= (uint)uVar48)) {
            func_0x0c486a24(uVar6,uVar12,1000,0);
            func_0x0c486a24(uVar33,uVar32,1000,0);
            func_0x0c486a24();
            func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
            FUN_0c40a486(iVar25);
          }
        }
        if (*(int *)(iVar25 + 0x30) == 0 && *(int *)(iVar25 + 0x34) == 0) {
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
          *(undefined8 *)(iVar25 + 0x30) = uVar48;
        }
        *(undefined1 *)(iVar25 + 0x18) = 2;
        bVar13 = *(byte *)(iVar25 + 0x1596);
        uVar23 = bVar13 + 1;
        *(char *)(iVar25 + 0x1596) = (char)uVar23;
        *(undefined1 *)((uint)bVar13 + iVar25 + 0x1578) = uVar19;
        if ((uVar23 & 0xff) == 0x1e) {
          *(undefined8 *)(iVar25 + 0xd10) = uVar48;
          bVar13 = 0;
          pcVar18 = (char *)(iVar25 + 0x1577);
          do {
            pcVar18 = pcVar18 + 1;
            if (*pcVar18 == '\x02') {
              bVar13 = bVar13 + 1;
            }
          } while ((char *)(iVar25 + 0x1595) != pcVar18);
          uVar19 = 2;
          if (bVar13 < 0x1e) {
            uVar19 = 1;
          }
          if (0x707 < *(ushort *)(iVar25 + 0x740)) {
            func_0x0c486a24(*(undefined4 *)(iVar25 + 0x30),*(undefined4 *)(iVar25 + 0x34),1000,0);
            func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
            uVar23 = *(uint *)(iVar25 + 0x30);
            *(uint *)(iVar25 + 0x30) = uVar23 + 1800000;
            *(uint *)(iVar25 + 0x34) = *(int *)(iVar25 + 0x34) + (uint)(0xffe488bf < uVar23);
            *(short *)(iVar25 + 0x740) = *(short *)(iVar25 + 0x740) + -0x3c;
            func_0x0c474dc0(iVar25 + 0x38,iVar25 + 0x74);
          }
          uVar22 = *(ushort *)(iVar25 + 0x740);
          uVar23 = uVar22 + 1;
          *(short *)(iVar25 + 0x740) = (short)uVar23;
          *(undefined1 *)((uint)uVar22 + iVar25 + 0x38) = uVar19;
          *(short *)(iVar25 + 0x156c) = *(short *)(iVar25 + 0x156c) + 1;
          if ((uVar23 & 0xffff) % 0x78 == 0) {
            func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
          }
          *(undefined1 *)(iVar25 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
      uVar48 = FUN_0c403e18(unaff_r4);
      uVar23 = (uint)((ulonglong)uVar48 >> 0x20);
      uVar6 = unaff_r4[0x25e];
      uVar12 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar6);
      if ((uVar12 <= uVar3 && (uint)(uVar4 <= uVar6 + 0x6f) <= uVar12 - uVar3) ||
         (uVar12 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar6),
         uVar12 <= uVar23 && (uint)((uint)uVar48 <= uVar6 + 0x3c) <= uVar12 - uVar23)) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        *(undefined1 *)((int)unaff_r4 + 7) = 0;
        *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
        if (unaff_r4[8] != 0) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49);
          (*(code *)unaff_r4[8])(2);
        }
        FUN_0c4031c8(unaff_r4,0);
      }
    }
    if (*(char *)((int)unaff_r4 + 0x95e) == '\x01') {
      uVar23 = unaff_r4[0x25e];
      if (uVar23 == 0 && unaff_r4[0x25f] == 0) {
        uVar23 = unaff_r4[600];
        if (uVar23 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
        uVar6 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar23) + 0x22e;
        bVar40 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar23 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar23);
        bVar40 = uVar6 < uVar3 || uVar3 - uVar6 < (uint)(uVar23 + 0x28 <= uVar4);
      }
      if (bVar40) {
        if (*(char *)((int)unaff_r4 + 7) == '\0') {
          func_0x0c461c20(unaff_r4[3],9);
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
      uVar23 = unaff_r4[0x25e];
      if ((uVar23 != 0 || unaff_r4[0x25f] != 0) &&
         (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar23),
         uVar3 <= uVar6 && (uint)(uVar23 + 0x28 <= uVar4) <= uVar3 - uVar6)) {
        *(undefined1 *)((int)unaff_r4 + 9) = 1;
        func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
      }
    }
    return;
  }
  FUN_0c406ccc(unaff_r4,uVar3,uVar4,uVar3);
  uVar23 = *(byte *)((int)unaff_r4 + 0x95e) - 2;
  if (1 < uVar23) {
    return;
  }
  *(undefined1 *)((int)unaff_r4 + 6) = 1;
  if (*(byte *)((int)unaff_r4 + 0x95e) != 3) {
    if (*(char *)((int)unaff_r4 + 7) != '\0') {
      return;
    }
    if ((char)unaff_r4[2] == '\0') {
      uVar23 = unaff_r4[0x25e];
      if ((uVar23 != 0 || unaff_r4[0x25f] != 0) &&
         (bVar40 = uVar4 < uVar23, uVar23 = uVar4 - uVar23, uVar3 = uVar3 - unaff_r4[0x25f],
         uVar3 == bVar40 && (uint)(0x6f < uVar23) <= uVar3 - bVar40)) {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
        *(undefined1 *)((int)unaff_r4 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)unaff_r4[2] == '\0') {
    lVar49 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd);
    uVar23 = unaff_r4[0x25e];
    lVar49 = (lVar49 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d;
    uVar3 = (uint)((ulonglong)lVar49 >> 0x20);
    if (uVar3 != 0 || uVar3 < (0x31 < (uint)lVar49)) goto LAB_0c40e486;
    *(undefined1 *)(unaff_r4 + 2) = 1;
    if (unaff_r4[8] != 0) {
      uVar23 = 0x2c764199;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49);
      (*(code *)unaff_r4[8])(2);
    }
  }
  else {
LAB_0c40e486:
    *(undefined1 *)(unaff_r4 + 2) = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 7) = 0;
code_r0x0c4031c8:
  iVar25 = 0;
  piVar5 = unaff_r4 + 0xbe;
  pbVar30 = (byte *)(unaff_r4 + 0xc2);
  piVar34 = unaff_r4 + 0x26;
  puVar24 = (uint *)(unaff_r4 + 0x1c);
  in_stack_000000a8 = uVar23;
  do {
    puVar1 = puVar24 + 2;
    if ((uint)unaff_r4[0x11] <= puVar24[3] &&
        (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar24[3]) {
      in_stack_000000a0 = 0x96;
      in_stack_000000a4 = piVar34;
      func_0x0c461c20(unaff_r4[3],0);
      if (iVar25 == 0) {
        in_stack_000000a0 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
        in_stack_000000a4 = (int *)iVar25;
        func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar24[3]);
        in_stack_000000a0 = (uint)*(byte *)((int)unaff_r4 + 0xd72);
        in_stack_000000a4 = (int *)iVar25;
        func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar24[3]);
        in_stack_000000a0 = (uint)*(byte *)((int)unaff_r4 + 0xd73);
        in_stack_000000a4 = (int *)iVar25;
        func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar24[3]);
      }
      in_stack_000000a0 = (uint)*pbVar30;
      if (in_stack_000000a0 != 0) {
        in_stack_000000a4 = (int *)*piVar5;
        func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar24[3]);
      }
      in_stack_000000a0 = (uint)pbVar30[0x8c];
      if (in_stack_000000a0 != 0) {
        in_stack_000000a4 = (int *)piVar5[0x23];
        func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar24[3]);
      }
      uVar3 = *puVar1;
      uVar4 = puVar24[3];
      unaff_r4[0x10] = uVar3;
      unaff_r4[0x11] = uVar4;
      in_stack_000000a4 = (int *)0x0;
      in_stack_000000a0 = (uint)(400 < *(ushort *)((-800 - (int)unaff_r4) + (int)pbVar30 * 2));
      func_0x0c461c20(unaff_r4[3],9,uVar3,uVar4);
      iVar25 = 1;
    }
    piVar5 = piVar5 + 1;
    pbVar30 = pbVar30 + 1;
    piVar34 = (int *)((int)piVar34 + 0x96);
    puVar24 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0x22));
  return;
}


