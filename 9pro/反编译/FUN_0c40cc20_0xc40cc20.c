// FUN_0c40cc20 @ 0xc40cc20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40cc20(float param_1)

{
  uint *puVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  undefined1 uVar18;
  ushort uVar19;
  uint uVar20;
  code *pcVar21;
  uint uVar22;
  undefined4 uVar23;
  int *unaff_r4;
  uint *puVar24;
  int *unaff_r5;
  int *piVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  int *piVar29;
  float *pfVar30;
  uint uVar31;
  uint uVar32;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar33;
  uint uVar34;
  float *pfVar35;
  code *in_pc;
  bool bVar36;
  char cVar37;
  bool bVar38;
  char cVar39;
  undefined4 in_cr15;
  float fVar40;
  int iVar41;
  float fVar42;
  float unaff_s18;
  undefined8 uVar43;
  longlong lVar44;
  short sStack0000002c;
  int *piStack00000030;
  int *piStack00000034;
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
  
  piStack00000030 = (int *)(int)param_1;
  piStack00000034 = unaff_r4 + 0x2a6;
  piVar29 = (int *)&stack0x00000084;
  do {
    piVar25 = unaff_r5 + 2;
    FUN_0c48632c(*unaff_r5,unaff_r5[1]);
    fVar3 = (float)FUN_0c4866c8();
    FUN_0c48632c(unaff_r5[6],unaff_r5[7]);
    fVar4 = (float)FUN_0c4866c8();
    fVar4 = (float)FUN_0c487eb0(fVar4 + -fVar3 * fVar3);
    unaff_r9 = unaff_r9 + (int)(fVar4 * 1000.0);
    if (10 < (uint)unaff_r4[0x269]) {
      *piVar29 = (int)(fVar3 * unaff_s18);
    }
    unaff_r5 = piVar25;
    piVar29 = piVar29 + 1;
  } while (piStack00000034 != piVar25);
  bVar10 = *(byte *)((int)unaff_r4 + 0x30b);
  uVar8 = (uint)bVar10;
  if (uVar8 < 0x75) {
    iVar12 = *unaff_r4;
    iVar41 = 0xfff;
    if (unaff_r9 < 0x1000) {
      iVar41 = unaff_r9;
    }
    iVar26 = (int)piStack00000030;
    if (0xfe < (int)piStack00000030) {
      iVar26 = 0xff;
    }
    *(char *)((int)unaff_r4 + uVar8 + 0x30c) = (char)(iVar12 % 600);
    *(char *)((int)unaff_r4 + uVar8 + 0x30e) = (char)iVar41;
    *(byte *)((int)unaff_r4 + uVar8 + 0x30f) =
         (byte)((uint)(iVar41 << 0x14) >> 0x1c) +
         (char)(((uint)(iVar12 % 600 << 0x10) >> 0x18) << 4);
    *(char *)((int)unaff_r4 + uVar8 + 0x30d) = (char)iVar26;
    *(byte *)((int)unaff_r4 + 0x30b) = bVar10 + 4;
  }
  if (_sStack0000002c < 2) {
    if (*(ushort *)(unaff_r4 + 0x2b7) != 0) {
      uVar8 = unaff_r4[0x2ba];
      if (uVar8 != 0 || unaff_r4[699] != 0) {
        uVar22 = uVar8 + 0x540be400;
        uVar8 = unaff_r4[699] + 2 + (uint)(0xabf41bff < uVar8);
        bVar38 = (uint)(uVar22 <= unaff_r11) <= unaff_r10 - uVar8;
        if (unaff_r10 <= uVar8 && bVar38) {
          uVar22 = *(ushort *)(unaff_r4 + 0x2b7) - 1;
        }
        if (unaff_r10 <= uVar8 && bVar38) {
          *(short *)(unaff_r4 + 0x2b7) = (short)uVar22;
        }
      }
    }
    sVar7 = (short)unaff_r4[0x2b7];
    if (sVar7 != 0) {
      uVar8 = unaff_r4[0x2b8];
      if (uVar8 != 0 || unaff_r4[0x2b9] != 0) {
        uVar22 = unaff_r4[0x2b9] + 2 + (uint)(0xabf41bff < uVar8);
        bVar38 = (uint)(uVar8 + 0x540be400 <= unaff_r11) <= unaff_r10 - uVar22;
        if (unaff_r10 <= uVar22 && bVar38) {
          sVar7 = sVar7 + -1;
        }
        if (unaff_r10 <= uVar22 && bVar38) {
          *(short *)(unaff_r4 + 0x2b7) = sVar7;
        }
      }
    }
    if (*(ushort *)(unaff_r4 + 0x2b7) == 0) {
      iVar41 = 0;
    }
    else {
      iVar41 = (int)(((float)*(ushort *)(unaff_r4 + 0x2b7) * unaff_s18 * 60.0) /
                    (float)(uint)unaff_r4[0x269]);
    }
    if ((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) {
      iVar12 = 0;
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
        sVar7 = (short)iVar26;
        if (iVar27 < 0) {
          sVar7 = -sVar7;
          *(undefined1 *)((int)&stack0x0000006c + iVar12) = 1;
        }
        iVar12 = iVar12 + 1;
        if (iVar27 < 0) {
          *psVar13 = sVar7;
        }
        else {
          *psVar13 = sVar7;
        }
        piVar29 = piVar29 + 1;
        psVar13 = psVar13 + 1;
      } while (iVar12 != 3);
      bVar10 = *(byte *)((int)unaff_r4 + 0x397);
      uVar8 = (uint)bVar10;
      if (uVar8 < 0xe9) {
        iVar26 = *unaff_r4;
        iVar12 = 0x1ff;
        if (iVar41 < 0x200) {
          iVar12 = iVar41;
        }
        *(char *)((int)unaff_r4 + uVar8 + 0x398) = (char)(iVar26 % 600);
        *(char *)((int)unaff_r4 + uVar8 + 0x399) = SUB41(_sStack00000078,0);
        *(char *)((int)unaff_r4 + uVar8 + 0x39c) = (char)iVar12;
        *(byte *)((int)unaff_r4 + uVar8 + 0x39d) =
             (byte)(iVar26 % 600 >> 2) & 0xc0 | (byte)((uint)((int)sStack00000078 << 0x12) >> 0x1a);
        *(char *)((int)unaff_r4 + uVar8 + 0x39b) = SUB41(_sStack0000007c,0);
        *(char *)((int)unaff_r4 + uVar8 + 0x39a) = (char)((uint)_sStack00000078 >> 0x10);
        *(byte *)((int)unaff_r4 + uVar8 + 0x39e) =
             cStack0000006c * -0x80 + cStack0000006d * '@' +
             (byte)((uint)((int)sStack0000007a << 0x12) >> 0x1a);
        *(byte *)((int)unaff_r4 + uVar8 + 0x39f) =
             ((byte)((uint)((int)sStack0000007c << 0x12) >> 0x1a) | (byte)(iVar12 >> 2) & 0x40) +
             cStack0000006e * -0x80;
        *(byte *)((int)unaff_r4 + 0x397) = bVar10 + 8;
      }
    }
    *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
    func_0x0c4349c0(unaff_r4 + 700,0,8);
    func_0x0c4349c0(unaff_r4 + 0x2b8,0,0x10);
  }
  else {
    iVar41 = 0;
  }
  uVar8 = unaff_r4[0x269];
  if ((0x14 < uVar8) && (0 < (int)piStack00000030)) {
    fVar3 = 0.6;
    if (uVar8 < 600) {
      fVar3 = 1.0;
    }
    iVar12 = (int)((600.0 - (float)uVar8) / unaff_s18 +
                   (float)(longlong)((int)piStack00000030 + -10) +
                  ((float)(longlong)(unaff_r9 + -0x78) * fVar3) / 10.0);
    if (iVar12 < 5) {
      *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
      if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
        fVar3 = (float)FUN_0c4868f8();
        uVar43 = FUN_0c486ad4(fVar3 + -(float)uVar8 * 1e+09);
        *(undefined8 *)(unaff_r4 + 0x2ae) = uVar43;
      }
    }
    else {
      *(undefined2 *)(unaff_r4 + 0x2b2) = 0;
      unaff_r4[0x2ae] = 0;
      unaff_r4[0x2af] = 0;
      if (9 < iVar12) {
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
  iVar12 = in_stack_00000088;
  piStack00000034 = (int *)in_stack_00000084;
  if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
     (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
    bVar38 = false;
    iVar27 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
    for (iVar26 = iVar27; -1 < iVar26; iVar26 = (int)(short)((short)iVar26 + -1)) {
      fVar4 = (float)FUN_0c3f44bc(unaff_r4[0x1b]);
      in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar4);
      if (bVar38) {
LAB_0c40d030:
        bVar38 = true;
      }
      else {
        fVar42 = (float)FUN_0c3f44bc(unaff_r4[0x1c]);
        cStack0000003c = (char)(int)fVar42;
        if ((cStack0000003c == '\x02') && (10 < (int)fVar4)) {
          fVar4 = (float)FUN_0c3f44bc(unaff_r4[0x2b3]);
          fVar42 = (float)FUN_0c3f44bc(unaff_r4[0x2b4],iVar27);
          fVar40 = (float)FUN_0c3f44bc(unaff_r4[0x2b5],iVar27);
          iVar14 = (int)fVar4 - (int)piStack00000034;
          iVar15 = (int)fVar42 - iVar12;
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          iVar16 = (int)fVar40 - (int)fVar3;
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          uVar22 = iVar14 + iVar15 + iVar16;
          uVar8 = uVar22;
          if (200 < (int)uVar22) {
            uVar8 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
          }
          sVar7 = (short)uVar8;
          if (200 < (int)uVar22) {
            sVar7 = sVar7 + 1;
          }
          if (200 < (int)uVar22) {
            *(short *)((int)unaff_r4 + 0xd82) = sVar7;
          }
          goto LAB_0c40d030;
        }
      }
      iVar27 = iVar27 + -1;
    }
    if ((bVar38) || (0x77 < (int)in_stack_00000038)) {
      if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
    }
    else if (0xb4 < (uint)unaff_r4[0x269]) {
      if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
        iVar14 = (int)(short)unaff_r4[0x362] - (int)fVar3;
        iVar26 = (int)(short)unaff_r4[0x361] - (int)piStack00000034;
        iVar27 = *(short *)((int)unaff_r4 + 0xd86) - iVar12;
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
      *(short *)((int)unaff_r4 + 0xd86) = (short)iVar12;
      *(short *)(unaff_r4 + 0x361) = (short)piStack00000034;
      *(short *)(unaff_r4 + 0x362) = SUB42(fVar3,0);
    }
  }
  analysis_forcast_off_ui_data((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
  analysis_forcast_off_ui_data((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
  analysis_forcast_off_ui_data((float)(longlong)(int)piStack00000030,unaff_r4[0x2ac]);
  analysis_forcast_off_ui_data((float)(longlong)unaff_r9,unaff_r4[0x2ad]);
  analysis_forcast_off_ui_data((float)(longlong)(int)piStack00000034,unaff_r4[0x2b3]);
  analysis_forcast_off_ui_data((float)(longlong)iVar12,unaff_r4[0x2b4]);
  analysis_forcast_off_ui_data((float)(longlong)(int)fVar3,unaff_r4[0x2b5]);
  analysis_forcast_off_ui_data((float)(longlong)iVar41,unaff_r4[0x2b6]);
  unaff_r4[0x29c] = 0;
  unaff_r4[0x29d] = 0;
  func_0x0c4349c0(unaff_r4 + 0x2a0,0,0x18);
  unaff_r4[0x29e] = 0;
  unaff_r4[0x29f] = 0;
  func_0x0c4349c0(unaff_r4 + 0x2a6,0,0x18);
  unaff_r4[0x269] = 1;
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
  piStack00000030 = unaff_r4 + 0x260;
  uVar8 = unaff_r4[0x25e];
  if (uVar8 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar18 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar22 = (uint)((ulonglong)uVar8 * 0xf8475800);
    iVar41 = (int)((ulonglong)uVar8 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar8 * 0xd;
    uVar8 = iVar41 + (0xe7a3afff < uVar22) + 0x1a3;
    if (uVar8 <= unaff_r10 && (uint)(unaff_r11 <= uVar22 + 0x185c5000) <= uVar8 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar8 = iVar41 + 0xa7 + (uint)(0x5ca7dfff < uVar22),
        uVar8 <= unaff_r10 && (uint)(unaff_r11 <= uVar22 + 0xa3582000) <= uVar8 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                 _FUN_0c40cb34, ((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar18 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar18;
  }
LAB_0c40c8c6:
  bVar38 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar8 = FUN_0c40cb34;
  uVar22 = (uint)_sStack0000002c;
  if (bVar38) {
    uVar22 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar7 = (short)uVar22;
  if (bVar38) {
    sVar7 = sVar7 + 1;
  }
  if (bVar38) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar7;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar20 = unaff_r4[0x278];
  uVar22 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar20);
  if (uVar22 < 0x118 && (uint)(uVar8 <= unaff_r11 - uVar20) <= uVar22 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar20 == 0 && unaff_r4[0x279] == 0 ||
      (uVar22 < 0x8b || 0x8b - uVar22 < (uint)(unaff_r11 - uVar20 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar8 = unaff_r4[600];
  iVar12 = unaff_r4[0x259];
  iVar41 = FUN_0c486a24(unaff_r11 - uVar8,(unaff_r10 - iVar12) - (uint)(unaff_r11 < uVar8),
                        1000000000,0);
  if (iVar41 < 0) {
    FUN_0c486a24(uVar8,iVar12,1000000000,0);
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
        uVar8 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
        bVar38 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
        if (uVar8 <= unaff_r10 && (uint)bVar38 <= uVar8 - unaff_r10) {
          pcVar21 = (code *)unaff_r4[0x369];
          unaff_r4[0x364] = unaff_r11;
          unaff_r4[0x365] = unaff_r10;
          *(undefined1 *)(unaff_r4 + 0x368) = 1;
          if (pcVar21 != (code *)0x0) {
            (*pcVar21)(1,0xd964b800,(uVar8 - unaff_r10) - (uint)!bVar38);
            FUN_0c486a24();
            city_list_create(2,0x2c75e582,0x2c763f51,0x49);
            in_pc = pcVar21;
          }
          if (*(char *)((int)unaff_r4 + 6) != '\0') {
            cVar37 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
            if (cVar37 == '\0') {
              FUN_0c461c20(unaff_r4[3],0xe);
            }
          }
        }
      }
    }
    else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
      uVar8 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
      bVar38 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
      if (uVar8 <= unaff_r10 && (uint)bVar38 <= uVar8 - unaff_r10) {
        pcVar21 = (code *)unaff_r4[0x369];
        unaff_r4[0x366] = unaff_r11;
        unaff_r4[0x367] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 3;
        if (pcVar21 != (code *)0x0) {
          (*pcVar21)(3,0xa817c800,(uVar8 - unaff_r10) - (uint)!bVar38);
          FUN_0c486a24();
          city_list_create(2,0x2c75e582,0x2c763f60,0x49);
          in_pc = pcVar21;
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar37 = *(char *)((int)unaff_r4 + 7);
          goto joined_r0x0c40d278;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
      if (((char)unaff_r4[0x37c] == '\0') &&
         ((((char)unaff_r4[0x36a] == '\x02' &&
           (uVar8 = unaff_r4[0x379] + (uint)CARRY4(unaff_r4[0x378],FUN_0c40cb34) + 0x117,
           uVar8 <= unaff_r10 &&
           (uint)(unaff_r11 <= unaff_r4[0x378] + FUN_0c40cb34) <= uVar8 - unaff_r10)) &&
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
          uVar8 = unaff_r4[0x374];
          iVar12 = unaff_r4[0x375];
          if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
            if (uVar8 != 0 || iVar12 != 0) {
              uVar22 = iVar12 + 0xd + (uint)(0x7b8a7ff < uVar8);
              bVar38 = uVar8 + 0xf8475800 <= unaff_r11;
              iVar12 = (unaff_r10 - uVar22) - (uint)!bVar38;
              if (unaff_r10 <= uVar22 && (uint)bVar38 <= unaff_r10 - uVar22) goto LAB_0c40cad4;
            }
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(5,unaff_r4[0x376],iVar12);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
            unaff_r4[0x374] = unaff_r11;
            unaff_r4[0x375] = unaff_r10;
            uVar11 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar22 = iVar12 + 0xd + (uint)(0x7b8a7ff < uVar8);
          bVar38 = uVar8 + 0xf8475800 <= unaff_r11;
          if (uVar22 < unaff_r10 || unaff_r10 - uVar22 < (uint)bVar38) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar22) - (uint)!bVar38);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar11 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
          uVar8 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
          bVar38 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
          if (uVar8 < unaff_r10 || unaff_r10 - uVar8 < (uint)bVar38) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar8) - (uint)!bVar38);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar11 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar8 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
        bVar38 = unaff_r4[600] + _paWo <= unaff_r11;
        if (uVar8 < unaff_r10 || unaff_r10 - uVar8 < (uint)bVar38) {
          in_pc = (code *)unaff_r4[0x371];
          (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar8) - (uint)!bVar38);
          *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
          uVar11 = 0x2c763f88;
LAB_0c40cace:
          city_list_create(4,0x2c75e582,uVar11,0x45);
        }
      }
    }
LAB_0c40cad4:
    if (*(char *)((int)unaff_r4 + 5) != '\0') {
      unaff_r4[0x266] = unaff_r4[0x266] + 1;
    }
    uVar8 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
    if (uVar8 < 4) {
      in_pc = (code *)((uint)*(ushort *)(uVar8 * 2 + 0xc40caf2) * 2 + 0xc40caf2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        cVar37 = '\0';
code_r0x0c40d36a:
        *(char *)(unaff_r4 + 0x268) = cVar37;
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
          cVar37 = (char)unaff_r4[0x268] + '\x01';
          goto code_r0x0c40d36a;
        }
      }
    }
    else {
      city_list_create(4,0x2c75e582,_FUN_0c40d524,0x45);
    }
    bVar10 = *(byte *)(unaff_r4 + 0x35d);
    if (3 < bVar10) {
      uVar11 = 0x2c764166;
LAB_0c40dbd0:
      uVar23 = 0x45;
      uVar5 = 4;
LAB_0c40d4f6:
      city_list_create(uVar5,0x2c75e582,uVar11,uVar23);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar10 * 2) * 2);
    switch(bVar10) {
    case 0:
      fVar3 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
      uVar31 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      bVar10 = *(byte *)((int)unaff_r4 + 0x93e);
      fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar9 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      fVar3 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar20 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar8 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      fVar3 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar6 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      uVar22 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
      if (3 < uVar22) {
        uVar11 = 0x2c7640bd;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar22 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        if ((char)unaff_r4[0x373] != '\0') {
          if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
          uVar11 = 0x2c763ffb;
code_r0x0c40d4f4:
          uVar23 = 0x49;
          uVar5 = 2;
          goto LAB_0c40d4f6;
        }
        if ((uVar8 < 0x3c1) &&
           (((uVar8 < 0x3b7 || ((uVar20 < 0x3c1 && (uVar9 < 0x3d5)))) ||
            (iVar41 = FUN_0c406c10(), iVar41 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar20)) &&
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
        if (uVar20 < 0x3c1) {
          if (uVar20 < 0x3a3) {
            if (0x1a3 < iVar41) goto code_r0x0c40d652;
          }
          else {
            if (iVar41 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
            iVar41 = FUN_0c4036d0();
            iVar12 = FUN_0c403a64();
            if (iVar12 != 0) {
              iVar12 = unaff_r4[899];
              *(uint *)(iVar12 + 0x290) = unaff_r11;
              *(uint *)(iVar12 + 0x294) = unaff_r10;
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
          if (uVar20 < 800) goto code_r0x0c40deb0;
        }
        else if (0xef < iVar41) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar11 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar11,0x49);
        goto code_r0x0c40deb0;
      case 3:
        if ((800 < uVar31) && (500 < uVar6)) {
          iVar41 = -0x46536000;
          iVar12 = 3;
code_r0x0c40d6fc:
          unaff_r4[0x262] = iVar41;
          unaff_r4[0x263] = iVar12;
          goto code_r0x0c40deb0;
        }
        fVar3 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
        if (((((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff) < 0x370) && (uVar20 < 0x370)) &&
           (lVar44 = (ulonglong)(uint)piStack00000030[-2] * 0xf8475800, uVar8 = (uint)lVar44,
           uVar22 = (unaff_r10 -
                    (piStack00000030[-1] * -0x7b8a800 + piStack00000030[-2] * 0xd +
                    (int)((ulonglong)lVar44 >> 0x20))) - (uint)(unaff_r11 < uVar8),
           0x116 < uVar22 && (uint)(unaff_r11 - uVar8 < 0x6592e001) <= 0x117 - uVar22)) {
          iVar41 = -0xf715000;
          iVar12 = 0x1b;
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
          uVar11 = 0x2c764088;
          goto code_r0x0c40d62a;
        }
        break;
      case 4:
        if (((0x3b6 < uVar20) || (999 < uVar9)) || ((900 < uVar20 && (0x398 < uVar8)))) {
          FUN_0c4089b8();
        }
        if (((((900 < iVar41) && (((200 < uVar6 && (400 < uVar31)) || (0x5dc < iVar41)))) ||
             ((fVar3 = (float)(longlong)(int)((uint)bVar10 * 1000) / 120.0,
              400 < ((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff) && (500 < uVar6)))) ||
            ((uVar20 < 800 && (uVar9 < 700)))) ||
           ((((699 < uVar6 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
             (0x1d < (uint)unaff_r4[0x269])) ||
            ((uVar8 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
             unaff_r10 <= uVar8 &&
             (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar8 &&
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
      fVar3 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
      uVar6 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar8 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      fVar3 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar22 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar20 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      bVar10 = *(byte *)((int)unaff_r4 + 0x95e);
      if (3 < bVar10 - 1) {
        uVar11 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar10] * 2);
      switch(bVar10) {
      case 1:
        if ((char)unaff_r4[0x373] == '\0') {
          if (((uVar22 < 0x321) || (iVar41 < 0x259)) ||
             ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar20 < 0x38f)))) {
            if ((uVar8 < 0x398) ||
               (uVar8 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
               0x346 < uVar8 || uVar8 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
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
          uVar11 = 0x2c7640ce;
          goto code_r0x0c40d4f4;
        }
        goto LAB_0c40d80c;
      case 2:
        if ((iVar41 < 300) || (iVar41 = FUN_0c4036d0(), iVar41 == 0)) {
          if ((uVar8 < 800) && (uVar6 < 200)) {
            FUN_0c4089b8();
            unaff_r4[0x260] = unaff_r11;
            piStack00000030[1] = unaff_r10;
            break;
          }
          if ((char)unaff_r4[0x373] == '\0') break;
          uVar11 = 0x2c764111;
          goto code_r0x0c40d62a;
        }
      case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
        FUN_0c4089b8();
        break;
      case 3:
        fVar3 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
        uVar9 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
        if ((uVar9 < 900) &&
           (((uVar9 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
            ((uint)unaff_r4[0x269] < 0x1e)))) {
          fVar3 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
          fVar4 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
          uVar31 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
          uVar32 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
          if ((uVar8 < 0x1f5) && (700 < uVar9)) {
            if ((uVar32 < 0x321) && ((uVar32 < 0x226 || (699 < uVar31)))) goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar32) && (((500 < uVar9 && (uVar31 < 700)) && (uVar8 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar6 < 0xc9) &&
               (fVar3 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0
               , ((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff) < 400)) && (uVar31 < 700)) &&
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
        if (((uVar20 < 0x3b6) && (uVar22 < 0x394)) && (uVar8 < 0x3d4)) {
          uVar19 = (short)unaff_r4[0x29a] + 1;
          *(ushort *)(unaff_r4 + 0x29a) = uVar19;
          if (0x4af < uVar19) {
            *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
            fVar3 = (float)FUN_0c4868f8();
            FUN_0c486ad4(fVar3 - 2.1474836e+09);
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
    pfVar35 = (float *)&stack0x0000006c;
    pfVar33 = &stack0x00000060;
    pfVar28 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar8 = (uint)_cStack0000003c[1];
      if (1 < uVar8) {
        uVar22 = (uint)_cStack0000003c[4];
        if (1 < uVar22) {
          piStack00000030 = (int *)(uVar8 - 1);
          bVar10 = 0;
          while( true ) {
            uVar20 = (uint)bVar10;
            fVar3 = *pfVar28;
            bVar10 = bVar10 + 1;
            if ((int)piStack00000030 <= (int)uVar20) break;
            *pfVar28 = (float)unaff_r4[uVar20 + iVar41 * 0xf + 0x2c2] + fVar3;
          }
          bVar10 = 0;
          piStack00000034 = (int *)(uVar22 - 1);
          while( true ) {
            uVar20 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if ((int)piStack00000034 <= (int)uVar20) break;
            *_sStack0000002c = (float)unaff_r4[uVar20 + iVar41 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar3 = fVar3 / (float)(longlong)(int)piStack00000030;
          fVar4 = *_sStack0000002c / (float)(longlong)(int)piStack00000034;
          *pfVar28 = fVar3;
          *_sStack0000002c = fVar4;
          bVar10 = 0;
          while( true ) {
            fVar42 = *pfVar33;
            if ((int)piStack00000030 <= (int)(uint)bVar10) break;
            fVar40 = fVar3 - (float)unaff_r4[(uint)bVar10 + iVar41 * 0xf + 0x2c2];
            if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
              fVar40 = -fVar40;
            }
            bVar10 = bVar10 + 1;
            *pfVar33 = fVar42 + fVar40;
          }
          bVar10 = 0;
          while( true ) {
            if ((int)piStack00000034 <= (int)(uint)bVar10) break;
            fVar3 = fVar4 - (float)unaff_r4[(uint)bVar10 + iVar41 * 0xf + 0x2ef];
            if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
              fVar3 = -fVar3;
            }
            bVar10 = bVar10 + 1;
            *pfVar35 = *pfVar35 + fVar3;
          }
          *in_stack_00000038 = (fVar42 + *pfVar35) / (float)(longlong)(int)(uVar8 + uVar22);
        }
        if ((uVar8 != 2) && (2 < uVar22)) {
          bVar10 = 0;
          while( true ) {
            uVar20 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if ((int)(uVar8 - 2) <= (int)uVar20) break;
            iVar12 = uVar20 + iVar41 * 0xf;
            *pfVar30 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar12 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar12 + 0xc70)) + *pfVar30;
          }
          uVar20 = 0;
          do {
            uVar20 = uVar20 + 1 & 0xff;
          } while ((int)uVar20 < (int)(uVar22 - 2));
          *pfVar30 = *pfVar30 / (float)(longlong)(int)(uVar8 - 2);
        }
      }
      iVar41 = iVar41 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar30 = pfVar30 + 1;
      pfVar35 = pfVar35 + 1;
      pfVar33 = pfVar33 + 1;
      pfVar28 = pfVar28 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar41 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar3 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar38 = _sStack0000007c == 90.75;
            bVar36 = 90.75 <= _sStack0000007c;
            fVar3 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar38 = in_stack_0000008c == _FUN_0c40e340;
          bVar36 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar3 = 0.76;
          fVar4 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar38 = in_stack_00000058 == 3.0849047;
          bVar36 = 3.0849047 <= in_stack_00000058;
          fVar3 = 0.99120235;
          fVar4 = 0.64705884;
        }
        else {
          bVar38 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar36 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar3 = 0.035714287;
LAB_0c40e276:
          fVar4 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar38 = in_stack_0000004c == -3.4797623;
          bVar36 = -3.4797623 <= in_stack_0000004c;
          fVar3 = 0.08717949;
          fVar4 = _FUN_0c40e31c;
        }
        else {
          bVar38 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar36 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar3 = 1.0;
          fVar4 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar38 = _cStack0000006c == 5.0390964;
          bVar36 = 5.0390964 <= _cStack0000006c;
          fVar3 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar38 = in_stack_00000054 == -10.927336;
        bVar36 = -10.927336 <= in_stack_00000054;
        fVar3 = 1.0;
        fVar4 = 0.475;
      }
      if (bVar36 && !bVar38) {
        fVar3 = fVar4;
      }
    }
    fVar3 = (fVar3 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) {
      fVar3 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar3;
    if (fVar3 < 1.5 == NAN(fVar3)) {
      FUN_0c486a24();
      FUN_0c486028(fVar3);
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
  uVar8 = iVar41 % 600 & 0xffff;
  if (uVar8 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar41 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar37 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar37 != '\0') {
      iVar41 = app_watchface_mass_data_handle(cVar37);
      unaff_r4[0xc0] = iVar41;
      if (iVar41 != 0) {
        func_0x0c4349c0(iVar41,0,cVar37);
        for (uVar8 = 0; uVar22 = uVar8 & 0xff, uVar22 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar8 = uVar8 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar22) = *(undefined1 *)((int)unaff_r4 + uVar22 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar37 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar37 != '\0') {
      iVar41 = app_watchface_mass_data_handle(cVar37);
      unaff_r4[0xe3] = iVar41;
      if (iVar41 != 0) {
        func_0x0c4349c0(iVar41,0,cVar37);
        for (bVar10 = 0; uVar8 = (uint)bVar10, uVar8 < *(byte *)((int)unaff_r4 + 0x397);
            bVar10 = bVar10 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar8) = *(undefined1 *)((int)unaff_r4 + uVar8 + 0x398);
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
    uVar8 = uVar8 - 1;
    uVar22 = uVar8 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar22 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar8 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar22 + 0x25a);
  }
  uVar43 = FUN_0c486a24();
  uVar8 = (uint)((ulonglong)uVar43 >> 0x20);
  uVar22 = (uint)uVar43;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar44 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar44 = (lVar44 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar8 = (uint)((ulonglong)lVar44 >> 0x20), uVar8 == 0 && (0x31 < (uint)lVar44) <= uVar8)) {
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
           (uVar8 = uVar8 - unaff_r4[0x25f],
           uVar8 == uVar22 < uVar20 && (uint)(0x6f < uVar22 - uVar20) <= uVar8 - (uVar22 < uVar20)))
        {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar38 = false;
    piVar29 = unaff_r4 + 0xc2;
    puVar24 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar24 + 2;
      if ((uint)unaff_r4[0x11] <= puVar24[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar24[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar38) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar24[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar24[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar24[3]);
        }
        if ((char)*piVar29 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar24[3]);
        }
        if ((char)piVar29[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar24[3]);
        }
        uVar8 = *puVar1;
        uVar22 = puVar24[3];
        unaff_r4[0x10] = uVar8;
        unaff_r4[0x11] = uVar22;
        FUN_0c461c20(unaff_r4[3],9,uVar8,uVar22);
        bVar38 = true;
      }
      piVar29 = (int *)((int)piVar29 + 1);
      puVar24 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar20 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar39 = SBORROW4(uVar20,2);
  cVar37 = (int)(uVar20 - 2) < 0;
  bVar38 = uVar20 == 2;
  if (bVar38) {
    _piStack00000030 = FUN_0c486a24();
    uVar20 = (uint)((ulonglong)_piStack00000030 >> 0x20);
    iVar41 = unaff_r4[0x382];
    uVar18 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar37 = iVar41 < 0;
    bVar38 = iVar41 == 0;
    cVar39 = '\0';
    if (!bVar38) {
      uVar32 = *(uint *)(iVar41 + 0xd10);
      uVar31 = *(uint *)(iVar41 + 0xd14);
      uVar6 = *(uint *)(iVar41 + 0xd08);
      uVar9 = *(uint *)(iVar41 + 0xd0c);
      if ((uVar6 != 0 || uVar32 != 0) || (uVar9 != 0 || uVar31 != 0)) {
        uVar34 = uVar9;
        uVar2 = uVar6;
        if (uVar9 <= uVar31 && (uint)(uVar32 <= uVar6) <= uVar9 - uVar31) {
          uVar34 = uVar31;
          uVar2 = uVar32;
        }
        uVar34 = uVar34 + (0xffb6c1ff < uVar2);
        if (uVar34 < uVar20 || uVar20 - uVar34 < (uint)(uVar2 + 4800000 <= (uint)_piStack00000030))
        {
          FUN_0c486a24(uVar6,uVar9,1000,0);
          FUN_0c486a24(uVar32,uVar31,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar41);
        }
      }
      if (*(int *)(iVar41 + 0x30) == 0 && *(int *)(iVar41 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar41 + 0x30) = _piStack00000030;
      }
      *(undefined1 *)(iVar41 + 0x18) = 2;
      bVar10 = *(byte *)(iVar41 + 0x1596);
      uVar20 = bVar10 + 1;
      uVar6 = uVar20 & 0xff;
      cVar39 = SBORROW4(uVar6,0x1e);
      cVar37 = (int)(uVar6 - 0x1e) < 0;
      bVar38 = uVar6 == 0x1e;
      *(char *)(iVar41 + 0x1596) = (char)uVar20;
      *(undefined1 *)((uint)bVar10 + iVar41 + 0x1578) = uVar18;
      if (bVar38) {
        *(undefined8 *)(iVar41 + 0xd10) = _piStack00000030;
        bVar10 = 0;
        pcVar17 = (char *)(iVar41 + 0x1577);
        do {
          pcVar17 = pcVar17 + 1;
          if (*pcVar17 == '\x02') {
            bVar10 = bVar10 + 1;
          }
        } while ((char *)(iVar41 + 0x1595) != pcVar17);
        uVar18 = 2;
        if (bVar10 < 0x1e) {
          uVar18 = 1;
        }
        if (0x707 < *(ushort *)(iVar41 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar41 + 0x30),*(undefined4 *)(iVar41 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar20 = *(uint *)(iVar41 + 0x30);
          *(uint *)(iVar41 + 0x30) = uVar20 + 1800000;
          *(uint *)(iVar41 + 0x34) = *(int *)(iVar41 + 0x34) + (uint)(0xffe488bf < uVar20);
          *(short *)(iVar41 + 0x740) = *(short *)(iVar41 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar41 + 0x38,iVar41 + 0x74);
        }
        uVar19 = *(ushort *)(iVar41 + 0x740);
        uVar20 = uVar19 + 1;
        *(short *)(iVar41 + 0x740) = (short)uVar20;
        *(undefined1 *)((uint)uVar19 + iVar41 + 0x38) = uVar18;
        cVar39 = SCARRY4((uint)*(ushort *)(iVar41 + 0x156c),1);
        *(ushort *)(iVar41 + 0x156c) = *(ushort *)(iVar41 + 0x156c) + 1;
        if ((uVar20 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar38 = true;
        cVar37 = false;
        *(undefined1 *)(iVar41 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar41 = FUN_0c403e18();
    uVar20 = unaff_r4[0x25e];
    iVar12 = unaff_r4[0x25f];
    if (bVar38) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar41 - (iVar12 >> 2)) = in_pc;
    }
    uVar43 = func_0x0e1dfda0();
    uVar9 = (uint)((ulonglong)uVar43 >> 0x20);
    uVar6 = (uint)uVar43;
    if (bVar38 || cVar37 != cVar39) {
      uVar6 = 0x6709;
    }
    uVar31 = iVar12 + (uint)(0xffffffc3 < uVar20);
    if (uVar31 <= uVar9 && (uint)(uVar6 <= uVar20 + 0x3c) <= uVar31 - uVar9) {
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
      bVar38 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar20 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar20);
      bVar38 = uVar6 < uVar8 || uVar8 - uVar6 < (uint)(uVar20 + 0x28 <= uVar22);
    }
    if (bVar38) {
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
       uVar8 <= uVar6 && (uint)(uVar20 + 0x28 <= uVar22) <= uVar8 - uVar6)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


