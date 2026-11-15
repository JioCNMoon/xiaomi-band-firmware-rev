//  @ 0xc40cbbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40cbbc(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  float unaff_1000099b;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined1 uVar18;
  char cVar19;
  ushort uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  int *unaff_r4;
  uint *puVar24;
  int unaff_r5;
  int *piVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  int *piVar29;
  float *pfVar30;
  uint uVar31;
  int *piVar32;
  uint uVar33;
  int unaff_r9;
  int iVar34;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar35;
  uint uVar36;
  float *pfVar37;
  bool bVar38;
  bool bVar39;
  float fVar40;
  int iVar41;
  int iVar42;
  float fVar43;
  float unaff_s18;
  undefined8 uVar44;
  longlong lVar45;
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
  
  iVar42 = unaff_r5;
  iVar34 = unaff_r5;
  iVar41 = unaff_r5;
  if (unaff_r9 == 0) {
    if ((param_1 < 4) || (param_4 != 2)) {
      iVar34 = 0;
      iVar41 = 0;
    }
    else {
      uVar44 = func_0x0c486004(param_1 - 1);
      uVar6 = (undefined4)((ulonglong)uVar44 >> 0x20);
      uVar16 = (undefined4)uVar44;
      func_0x0c48632c(unaff_r4[0x29c],unaff_r4[0x29d],uVar16,uVar6);
      fVar4 = (float)func_0x0c4866c8();
      func_0x0c48632c(unaff_r4[0x29e],unaff_r4[0x29f],uVar16,uVar6);
      fVar5 = (float)func_0x0c4866c8();
      fVar4 = (float)func_0x0c487eb0(fVar5 + -fVar4 * fVar4);
      iVar41 = (int)(fVar4 * unaff_s18);
      iVar34 = 0;
      piVar29 = unaff_r4 + 0x2a0;
      piVar32 = (int *)&stack0x00000084;
      do {
        piVar25 = piVar29 + 2;
        func_0x0c48632c(*piVar29,piVar29[1],uVar16,uVar6);
        fVar4 = (float)func_0x0c4866c8();
        func_0x0c48632c(piVar29[6],piVar29[7],uVar16,uVar6);
        fVar5 = (float)func_0x0c4866c8();
        fVar5 = (float)func_0x0c487eb0(fVar5 + -fVar4 * fVar4);
        iVar34 = iVar34 + (int)(fVar5 * 1000.0);
        if (10 < (uint)unaff_r4[0x269]) {
          *piVar32 = (int)(fVar4 * unaff_1000099b);
        }
        piVar29 = piVar25;
        piVar32 = piVar32 + 1;
      } while (unaff_r4 + 0x2a6 != piVar25);
      bVar11 = *(byte *)((int)unaff_r4 + 0x30b);
      uVar9 = (uint)bVar11;
      unaff_s18 = unaff_1000099b;
      if (uVar9 < 0x75) {
        iVar12 = *unaff_r4;
        iVar42 = 0xfff;
        if (iVar34 < 0x1000) {
          iVar42 = iVar34;
        }
        iVar26 = iVar41;
        if (0xfe < iVar41) {
          iVar26 = 0xff;
        }
        *(char *)((int)unaff_r4 + uVar9 + 0x30c) = (char)(iVar12 % 600);
        *(char *)((int)unaff_r4 + uVar9 + 0x30e) = (char)iVar42;
        *(byte *)((int)unaff_r4 + uVar9 + 0x30f) =
             (byte)((uint)(iVar42 << 0x14) >> 0x1c) +
             (char)(((uint)(iVar12 % 600 << 0x10) >> 0x18) << 4);
        *(char *)((int)unaff_r4 + uVar9 + 0x30d) = (char)iVar26;
        *(byte *)((int)unaff_r4 + 0x30b) = bVar11 + 4;
      }
    }
    if (_sStack0000002c < 2) {
      if (*(ushort *)(unaff_r4 + 0x2b7) != 0) {
        uVar9 = unaff_r4[0x2ba];
        if (uVar9 != 0 || unaff_r4[699] != 0) {
          uVar22 = uVar9 + 0x540be400;
          uVar9 = unaff_r4[699] + 2 + (uint)(0xabf41bff < uVar9);
          bVar39 = (uint)(uVar22 <= unaff_r11) <= unaff_r10 - uVar9;
          if (unaff_r10 <= uVar9 && bVar39) {
            uVar22 = *(ushort *)(unaff_r4 + 0x2b7) - 1;
          }
          if (unaff_r10 <= uVar9 && bVar39) {
            *(short *)(unaff_r4 + 0x2b7) = (short)uVar22;
          }
        }
      }
      sVar8 = (short)unaff_r4[0x2b7];
      if (sVar8 != 0) {
        uVar9 = unaff_r4[0x2b8];
        if (uVar9 != 0 || unaff_r4[0x2b9] != 0) {
          uVar22 = unaff_r4[0x2b9] + 2 + (uint)(0xabf41bff < uVar9);
          bVar39 = (uint)(uVar9 + 0x540be400 <= unaff_r11) <= unaff_r10 - uVar22;
          if (unaff_r10 <= uVar22 && bVar39) {
            sVar8 = sVar8 + -1;
          }
          if (unaff_r10 <= uVar22 && bVar39) {
            *(short *)(unaff_r4 + 0x2b7) = sVar8;
          }
        }
      }
      if (*(ushort *)(unaff_r4 + 0x2b7) == 0) {
        iVar42 = 0;
      }
      else {
        iVar42 = (int)(((float)*(ushort *)(unaff_r4 + 0x2b7) * unaff_s18 * 60.0) /
                      (float)(uint)unaff_r4[0x269]);
      }
      if (unaff_r5 != 0) {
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
          sVar8 = (short)iVar26;
          if (iVar27 < 0) {
            sVar8 = -sVar8;
            *(undefined1 *)((int)&stack0x0000006c + iVar12) = 1;
          }
          iVar12 = iVar12 + 1;
          if (iVar27 < 0) {
            *psVar13 = sVar8;
          }
          else {
            *psVar13 = sVar8;
          }
          piVar29 = piVar29 + 1;
          psVar13 = psVar13 + 1;
        } while (iVar12 != 3);
        bVar11 = *(byte *)((int)unaff_r4 + 0x397);
        uVar9 = (uint)bVar11;
        if (uVar9 < 0xe9) {
          iVar26 = *unaff_r4;
          iVar12 = 0x1ff;
          if (iVar42 < 0x200) {
            iVar12 = iVar42;
          }
          *(char *)((int)unaff_r4 + uVar9 + 0x398) = (char)(iVar26 % 600);
          *(char *)((int)unaff_r4 + uVar9 + 0x399) = SUB41(_sStack00000078,0);
          *(char *)((int)unaff_r4 + uVar9 + 0x39c) = (char)iVar12;
          *(byte *)((int)unaff_r4 + uVar9 + 0x39d) =
               (byte)(iVar26 % 600 >> 2) & 0xc0 |
               (byte)((uint)((int)sStack00000078 << 0x12) >> 0x1a);
          *(char *)((int)unaff_r4 + uVar9 + 0x39b) = SUB41(_sStack0000007c,0);
          *(char *)((int)unaff_r4 + uVar9 + 0x39a) = (char)((uint)_sStack00000078 >> 0x10);
          *(byte *)((int)unaff_r4 + uVar9 + 0x39e) =
               cStack0000006c * -0x80 + cStack0000006d * '@' +
               (byte)((uint)((int)sStack0000007a << 0x12) >> 0x1a);
          *(byte *)((int)unaff_r4 + uVar9 + 0x39f) =
               ((byte)((uint)((int)sStack0000007c << 0x12) >> 0x1a) | (byte)(iVar12 >> 2) & 0x40) +
               cStack0000006e * -0x80;
          *(byte *)((int)unaff_r4 + 0x397) = bVar11 + 8;
        }
      }
      *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
      func_0x0c4349c0(unaff_r4 + 700,0,8);
      func_0x0c4349c0(unaff_r4 + 0x2b8,0,0x10);
    }
    else {
      iVar42 = 0;
    }
  }
  uVar9 = unaff_r4[0x269];
  if ((0x14 < uVar9) && (0 < iVar41)) {
    fVar4 = 0.6;
    if (uVar9 < 600) {
      fVar4 = 1.0;
    }
    iVar12 = (int)((600.0 - (float)uVar9) / unaff_s18 + (float)(longlong)(iVar41 + -10) +
                  ((float)(longlong)(iVar34 + -0x78) * fVar4) / 10.0);
    if (iVar12 < 5) {
      *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
      if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
        fVar4 = (float)func_0x0c4868f8();
        uVar44 = func_0x0c486ad4(fVar4 + -(float)uVar9 * 1e+09);
        *(undefined8 *)(unaff_r4 + 0x2ae) = uVar44;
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
  if ((unaff_r5 != 0) && (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
    bVar39 = false;
    iVar26 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
    for (iVar12 = iVar26; -1 < iVar12; iVar12 = (int)(short)((short)iVar12 + -1)) {
      fVar4 = (float)func_0x0c3f44bc(unaff_r4[0x1b]);
      in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar4);
      if (bVar39) {
LAB_0c40d030:
        bVar39 = true;
      }
      else {
        fVar5 = (float)func_0x0c3f44bc(unaff_r4[0x1c]);
        cStack0000003c = (char)(int)fVar5;
        if ((cStack0000003c == '\x02') && (10 < (int)fVar4)) {
          fVar4 = (float)func_0x0c3f44bc(unaff_r4[0x2b3]);
          fVar5 = (float)func_0x0c3f44bc(unaff_r4[0x2b4],iVar26);
          fVar43 = (float)func_0x0c3f44bc(unaff_r4[0x2b5],iVar26);
          iVar27 = (int)fVar4 - unaff_r5;
          iVar14 = (int)fVar5 - unaff_r5;
          if (iVar27 < 0) {
            iVar27 = -iVar27;
          }
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          iVar15 = (int)fVar43 - unaff_r5;
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          uVar22 = iVar27 + iVar14 + iVar15;
          uVar9 = uVar22;
          if (200 < (int)uVar22) {
            uVar9 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
          }
          sVar8 = (short)uVar9;
          if (200 < (int)uVar22) {
            sVar8 = sVar8 + 1;
          }
          if (200 < (int)uVar22) {
            *(short *)((int)unaff_r4 + 0xd82) = sVar8;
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
        iVar27 = (short)unaff_r4[0x362] - unaff_r5;
        iVar12 = (short)unaff_r4[0x361] - unaff_r5;
        iVar26 = *(short *)((int)unaff_r4 + 0xd86) - unaff_r5;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (iVar26 < 0) {
          iVar26 = -iVar26;
        }
        if (iVar27 < 0) {
          iVar27 = -iVar27;
        }
        if (400 < iVar12 + iVar26 + iVar27) {
          *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
        }
      }
LAB_0c40d002:
      uVar2 = (undefined2)unaff_r5;
      *(undefined2 *)((int)unaff_r4 + 0xd86) = uVar2;
      *(undefined2 *)(unaff_r4 + 0x361) = uVar2;
      *(undefined2 *)(unaff_r4 + 0x362) = uVar2;
    }
  }
  func_0x0c3f4368((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
  func_0x0c3f4368((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
  func_0x0c3f4368((float)(longlong)iVar41,unaff_r4[0x2ac]);
  func_0x0c3f4368((float)(longlong)iVar34,unaff_r4[0x2ad]);
  func_0x0c3f4368((float)(longlong)unaff_r5,unaff_r4[0x2b3]);
  func_0x0c3f4368((float)(longlong)unaff_r5,unaff_r4[0x2b4]);
  func_0x0c3f4368((float)(longlong)unaff_r5,unaff_r4[0x2b5]);
  func_0x0c3f4368((float)(longlong)iVar42,unaff_r4[0x2b6]);
  unaff_r4[0x29c] = 0;
  unaff_r4[0x29d] = 0;
  func_0x0c4349c0(unaff_r4 + 0x2a0,0,0x18);
  unaff_r4[0x29e] = 0;
  unaff_r4[0x29f] = 0;
  func_0x0c4349c0(unaff_r4 + 0x2a6,0,0x18);
  unaff_r4[0x269] = 1;
  if ((char)unaff_r4[1] == '\0') {
    FUN_0c402eb0();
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
    func_0x0c474dc0(unaff_r4 + 0x122,(int)unaff_r4 + 0x489,0x4af);
    *(char *)((int)unaff_r4 + 0x937) = (char)_sStack0000002c;
  }
  uVar9 = unaff_r4[0x25e];
  if (uVar9 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar18 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar22 = (uint)((ulonglong)uVar9 * 0xf8475800);
    iVar34 = (int)((ulonglong)uVar9 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar9 * 0xd;
    uVar9 = iVar34 + (0xe7a3afff < uVar22) + 0x1a3;
    if (uVar9 <= unaff_r10 && (uint)(unaff_r11 <= uVar22 + 0x185c5000) <= uVar9 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar9 = iVar34 + 0xa7 + (uint)(0x5ca7dfff < uVar22),
        uVar9 <= unaff_r10 && (uint)(unaff_r11 <= uVar22 + 0xa3582000) <= uVar9 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar4 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                 _FUN_0c40cb34, ((uint)(0.0 < fVar4) * (int)fVar4 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar18 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar18;
  }
LAB_0c40c8c6:
  bVar39 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar9 = FUN_0c40cb34;
  uVar22 = (uint)_sStack0000002c;
  if (bVar39) {
    uVar22 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar8 = (short)uVar22;
  if (bVar39) {
    sVar8 = sVar8 + 1;
  }
  if (bVar39) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar8;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar21 = unaff_r4[0x278];
  uVar22 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar21);
  if (uVar22 < 0x118 && (uint)(uVar9 <= unaff_r11 - uVar21) <= uVar22 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar21 == 0 && unaff_r4[0x279] == 0 ||
      (uVar22 < 0x8b || 0x8b - uVar22 < (uint)(unaff_r11 - uVar21 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar9 = unaff_r4[600];
  iVar41 = unaff_r4[0x259];
  iVar34 = func_0x0c486a24(unaff_r11 - uVar9,(unaff_r10 - iVar41) - (uint)(unaff_r11 < uVar9),
                           1000000000,0);
  if (iVar34 < 0) {
    func_0x0c486a24(uVar9,iVar41,1000000000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU();
  if ((char)unaff_r4[1] == '\0') goto LAB_0c40d598;
  if ((char)unaff_r4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
      uVar9 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
      bVar39 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
      if (uVar9 <= unaff_r10 && (uint)bVar39 <= uVar9 - unaff_r10) {
        unaff_r4[0x364] = unaff_r11;
        unaff_r4[0x365] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 1;
        if ((code *)unaff_r4[0x369] != (code *)0x0) {
          (*(code *)unaff_r4[0x369])(1,0xd964b800,(uVar9 - unaff_r10) - (uint)!bVar39);
          func_0x0c486a24();
          func_0x0c18b3e0(2,0x2c75e582,0x2c763f51,0x49);
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar19 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
          if (cVar19 == '\0') {
            func_0x0c461c20(unaff_r4[3],0xe);
          }
        }
      }
    }
  }
  else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
    uVar9 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
    bVar39 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
    if (uVar9 <= unaff_r10 && (uint)bVar39 <= uVar9 - unaff_r10) {
      unaff_r4[0x366] = unaff_r11;
      unaff_r4[0x367] = unaff_r10;
      *(undefined1 *)(unaff_r4 + 0x368) = 3;
      if ((code *)unaff_r4[0x369] != (code *)0x0) {
        (*(code *)unaff_r4[0x369])(3,0xa817c800,(uVar9 - unaff_r10) - (uint)!bVar39);
        func_0x0c486a24();
        func_0x0c18b3e0(2,0x2c75e582,0x2c763f60,0x49);
      }
      if (*(char *)((int)unaff_r4 + 6) != '\0') {
        cVar19 = *(char *)((int)unaff_r4 + 7);
        goto joined_r0x0c40d278;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
    if (((char)unaff_r4[0x37c] == '\0') &&
       ((((char)unaff_r4[0x36a] == '\x02' &&
         (uVar9 = unaff_r4[0x379] + (uint)CARRY4(unaff_r4[0x378],FUN_0c40cb34) + 0x117,
         uVar9 <= unaff_r10 &&
         (uint)(unaff_r11 <= unaff_r4[0x378] + FUN_0c40cb34) <= uVar9 - unaff_r10)) &&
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
        uVar9 = unaff_r4[0x374];
        iVar41 = unaff_r4[0x375];
        if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
          if (uVar9 != 0 || iVar41 != 0) {
            uVar22 = iVar41 + 0xd + (uint)(0x7b8a7ff < uVar9);
            bVar39 = uVar9 + 0xf8475800 <= unaff_r11;
            iVar41 = (unaff_r10 - uVar22) - (uint)!bVar39;
            if (unaff_r10 <= uVar22 && (uint)bVar39 <= unaff_r10 - uVar22) goto LAB_0c40cad4;
          }
          (*(code *)unaff_r4[0x372])(5,unaff_r4[0x376],iVar41);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
          unaff_r4[0x374] = unaff_r11;
          unaff_r4[0x375] = unaff_r10;
          uVar16 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar22 = iVar41 + 0xd + (uint)(0x7b8a7ff < uVar9);
        bVar39 = uVar9 + 0xf8475800 <= unaff_r11;
        if (uVar22 < unaff_r10 || unaff_r10 - uVar22 < (uint)bVar39) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar22) - (uint)!bVar39);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar16 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
        uVar9 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
        bVar39 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
        if (uVar9 < unaff_r10 || unaff_r10 - uVar9 < (uint)bVar39) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar9) - (uint)!bVar39);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar16 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar9 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
      bVar39 = unaff_r4[600] + _paWo <= unaff_r11;
      if (uVar9 < unaff_r10 || unaff_r10 - uVar9 < (uint)bVar39) {
        (*(code *)unaff_r4[0x371])(3,unaff_r4[0x376],(unaff_r10 - uVar9) - (uint)!bVar39);
        *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
        uVar16 = uRam0c40cb58;
LAB_0c40cace:
        func_0x0c18b3e0(4,0x2c75e582,uVar16,0x45);
      }
    }
  }
LAB_0c40cad4:
  if (*(char *)((int)unaff_r4 + 5) != '\0') {
    unaff_r4[0x266] = unaff_r4[0x266] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
  case 1:
    cVar19 = '\0';
code_r0x0c40d36a:
    *(char *)(unaff_r4 + 0x268) = cVar19;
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
      cVar19 = (char)unaff_r4[0x268] + '\x01';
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
    fVar4 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
    uVar10 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    bVar11 = *(byte *)((int)unaff_r4 + 0x93e);
    fVar4 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar7 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    fVar4 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar22 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    fVar4 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar9 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    fVar4 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar21 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if ((uVar9 < 0x3c1) &&
           (((uVar9 < 0x3b7 || ((uVar22 < 0x3c1 && (uVar7 < 0x3d5)))) ||
            (iVar34 = FUN_0c406c10(), iVar34 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar22)) &&
              (iVar34 = FUN_0c4036d0(), iVar34 != 0)) && (iVar34 = FUN_0c406c10(), iVar34 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar34 = FUN_0c4036d0();
          if (iVar34 != 0) goto code_r0x0c40deb0;
          iVar34 = FUN_0c4036d0();
          if ((iVar34 != 0) && (iVar34 = FUN_0c406c10(), iVar34 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      }
      if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
      uVar16 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar23 = 0x49;
      uVar6 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar22 < 0x3c1) {
        if (uVar22 < 0x3a3) {
          if (0x1a3 < iVar34) goto code_r0x0c40d652;
        }
        else {
          if (iVar34 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar34 = FUN_0c4036d0();
          iVar41 = FUN_0c403a64();
          if (iVar41 != 0) {
            iVar41 = unaff_r4[899];
            *(uint *)(iVar41 + 0x290) = unaff_r11;
            *(uint *)(iVar41 + 0x294) = unaff_r10;
            if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
              func_0x0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                              *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
              func_0x0c18b3e0(4,0x2c75e582,0x2c764013,0x45);
            }
          }
          if (iVar34 != 0) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
          }
        }
        if (uVar22 < 800) goto code_r0x0c40deb0;
      }
      else if (0xef < iVar34) goto code_r0x0c40d652;
code_r0x0c40d616:
      if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
      uVar16 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar16,0x49);
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar10) && (500 < uVar21)) {
        iVar34 = -0x46536000;
        iVar41 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar34;
        unaff_r4[0x263] = iVar41;
        goto code_r0x0c40deb0;
      }
      fVar4 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if (((((uint)(0.0 < fVar4) * (int)fVar4 & 0xffff) < 0x370) && (uVar22 < 0x370)) &&
         (lVar45 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar9 = (uint)lVar45,
         uVar22 = (unaff_r10 -
                  (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                  (int)((ulonglong)lVar45 >> 0x20))) - (uint)(unaff_r11 < uVar9),
         0x116 < uVar22 && (uint)(unaff_r11 - uVar9 < 0x6592e001) <= 0x117 - uVar22)) {
        iVar34 = -0xf715000;
        iVar41 = 0x1b;
        goto code_r0x0c40d6fc;
      }
      iVar34 = FUN_0c403a64();
      if (iVar34 != 0) {
        func_0x0c18b3e0(4,0x2c75e582,0x2c764064,0x45);
        func_0x0c46b3a0(*(undefined1 *)((int)unaff_r4 + 0x95e));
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
          if ((code *)unaff_r4[9] != (code *)0x0) {
            (*(code *)unaff_r4[9])(3);
            func_0x0c18b3e0(2,0x2c75e582,0x2c75eaff,0x49);
          }
          FUN_0c40bd00();
        }
        *(undefined1 *)((int)unaff_r4 + 0x95e) = 1;
        goto LAB_0c40d80c;
      }
      if ((char)unaff_r4[0x373] != '\0') {
        uVar16 = 0x2c764088;
        goto code_r0x0c40d62a;
      }
      break;
    case 4:
      if (((0x3b6 < uVar22) || (999 < uVar7)) || ((900 < uVar22 && (0x398 < uVar9)))) {
        FUN_0c4089b8();
      }
      if (((((900 < iVar34) && (((200 < uVar21 && (400 < uVar10)) || (0x5dc < iVar34)))) ||
           ((fVar4 = (float)(longlong)(int)((uint)bVar11 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar4) * (int)fVar4 & 0xffff) && (500 < uVar21)))) ||
          ((uVar22 < 800 && (uVar7 < 700)))) ||
         ((((699 < uVar21 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
           (0x1d < (uint)unaff_r4[0x269])) ||
          ((uVar9 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
           unaff_r10 <= uVar9 &&
           (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar9 &&
           (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
        FUN_0c4089b8();
      }
      if ((char)unaff_r4[0x373] != '\0') {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7640aa,0x49);
        goto code_r0x0c40deb0;
      }
      goto LAB_0c40d598;
    default:
      uVar16 = 0x2c7640bd;
      goto LAB_0c40dbd0;
    }
    goto LAB_0c40da56;
  case '\x01':
  case '\x03':
    FUN_0c4098b0();
    break;
  case '\x02':
    fVar4 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
    uVar7 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    fVar4 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar9 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    fVar4 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar22 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    fVar4 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar21 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar22 < 0x321) || (iVar34 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar21 < 0x38f)))) {
          if ((uVar9 < 0x398) ||
             (uVar9 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar9 || uVar9 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
          goto LAB_0c40d80c;
          iVar34 = FUN_0c406c10();
          if (iVar34 != 0) {
            func_0x0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c7640e6,0x45);
            goto code_r0x0c40dcee;
          }
        }
        else {
          iVar34 = FUN_0c4036d0();
          if ((iVar34 != 0) && (iVar34 = FUN_0c406c10(), iVar34 != 0)) {
code_r0x0c40dcee:
            unaff_r4[0x26a] = 0x185c5000;
            unaff_r4[0x26b] = 0x1a3;
            goto code_r0x0c40dcfc;
          }
        }
        break;
      }
      if (*unaff_r4 % 300 == 0) {
        uVar16 = 0x2c7640ce;
        goto code_r0x0c40d4f4;
      }
      goto LAB_0c40d80c;
    case 2:
      if ((iVar34 < 300) || (iVar34 = FUN_0c4036d0(), iVar34 == 0)) {
        if ((uVar9 < 800) && (uVar7 < 200)) {
          FUN_0c4089b8();
          unaff_r4[0x260] = unaff_r11;
          unaff_r4[0x261] = unaff_r10;
          break;
        }
        if ((char)unaff_r4[0x373] == '\0') break;
        uVar16 = 0x2c764111;
        goto code_r0x0c40d62a;
      }
    case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
      FUN_0c4089b8();
      break;
    case 3:
      fVar4 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar10 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
      if ((uVar10 < 900) &&
         (((uVar10 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
          ((uint)unaff_r4[0x269] < 0x1e)))) {
        fVar4 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar5 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar31 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
        uVar33 = (uint)(0.0 < fVar5) * (int)fVar5 & 0xffff;
        if ((uVar9 < 0x1f5) && (700 < uVar10)) {
          if ((uVar33 < 0x321) && ((uVar33 < 0x226 || (699 < uVar31)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar33) && (((500 < uVar10 && (uVar31 < 700)) && (uVar9 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar7 < 0xc9) &&
             (fVar4 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar4) * (int)fVar4 & 0xffff) < 400)) && (uVar31 < 700)) &&
           ((*(byte *)((int)unaff_r4 + 0x9a1) < 2 && (10 < (uint)unaff_r4[0x269]))))
        goto code_r0x0c40de4c;
        if ((char)unaff_r4[0x373] != '\0') {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764133,0x49);
          goto code_r0x0c40de4c;
        }
      }
      else {
code_r0x0c40de4c:
        FUN_0c4089b8();
      }
      if (((uVar21 < 0x3b6) && (uVar22 < 0x394)) && (uVar9 < 0x3d4)) {
        uVar20 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar20;
        if (0x4af < uVar20) {
          *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
          fVar4 = (float)func_0x0c4868f8();
          func_0x0c486ad4(fVar4 - 2.1474836e+09);
          goto code_r0x0c40deb0;
        }
        if ((*(char *)((int)unaff_r4 + 0x9a1) != '\x02') || ((uint)unaff_r4[0x269] < 0x97)) break;
      }
      *(undefined2 *)(unaff_r4 + 0x29a) = 0;
      break;
    default:
      uVar16 = 0x2c764155;
      goto LAB_0c40dbd0;
    }
    break;
  default:
    uVar16 = 0x2c764166;
LAB_0c40dbd0:
    uVar23 = 0x45;
    uVar6 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar6,0x2c75e582,uVar16,uVar23);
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
    in_stack_00000038 = (float *)&stack0x00000084;
    _sStack0000002c = &stack0x00000054;
    iVar34 = 0;
    pfVar30 = (float *)&stack0x00000078;
    pfVar37 = (float *)&stack0x0000006c;
    pfVar35 = &stack0x00000060;
    pfVar28 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar9 = (uint)_cStack0000003c[1];
      if (1 < uVar9) {
        uVar22 = (uint)_cStack0000003c[4];
        if (1 < uVar22) {
          iVar41 = uVar9 - 1;
          bVar11 = 0;
          while( true ) {
            uVar21 = (uint)bVar11;
            fVar4 = *pfVar28;
            bVar11 = bVar11 + 1;
            if (iVar41 <= (int)uVar21) break;
            *pfVar28 = (float)unaff_r4[uVar21 + iVar34 * 0xf + 0x2c2] + fVar4;
          }
          bVar11 = 0;
          iVar42 = uVar22 - 1;
          while( true ) {
            uVar21 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if (iVar42 <= (int)uVar21) break;
            *_sStack0000002c = (float)unaff_r4[uVar21 + iVar34 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar4 = fVar4 / (float)(longlong)iVar41;
          fVar5 = *_sStack0000002c / (float)(longlong)iVar42;
          *pfVar28 = fVar4;
          *_sStack0000002c = fVar5;
          bVar11 = 0;
          while( true ) {
            fVar43 = *pfVar35;
            if (iVar41 <= (int)(uint)bVar11) break;
            fVar40 = fVar4 - (float)unaff_r4[(uint)bVar11 + iVar34 * 0xf + 0x2c2];
            if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
              fVar40 = -fVar40;
            }
            bVar11 = bVar11 + 1;
            *pfVar35 = fVar43 + fVar40;
          }
          bVar11 = 0;
          while( true ) {
            if (iVar42 <= (int)(uint)bVar11) break;
            fVar4 = fVar5 - (float)unaff_r4[(uint)bVar11 + iVar34 * 0xf + 0x2ef];
            if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
              fVar4 = -fVar4;
            }
            bVar11 = bVar11 + 1;
            *pfVar37 = *pfVar37 + fVar4;
          }
          *in_stack_00000038 = (fVar43 + *pfVar37) / (float)(longlong)(int)(uVar9 + uVar22);
        }
        if ((uVar9 != 2) && (2 < uVar22)) {
          bVar11 = 0;
          while( true ) {
            uVar21 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if ((int)(uVar9 - 2) <= (int)uVar21) break;
            iVar41 = uVar21 + iVar34 * 0xf;
            *pfVar30 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar41 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar41 + 0xc70)) + *pfVar30;
          }
          uVar21 = 0;
          do {
            uVar21 = uVar21 + 1 & 0xff;
          } while ((int)uVar21 < (int)(uVar22 - 2));
          *pfVar30 = *pfVar30 / (float)(longlong)(int)(uVar9 - 2);
        }
      }
      iVar34 = iVar34 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar30 = pfVar30 + 1;
      pfVar37 = pfVar37 + 1;
      pfVar35 = pfVar35 + 1;
      pfVar28 = pfVar28 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar34 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar4 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar39 = _sStack0000007c == 90.75;
            bVar38 = 90.75 <= _sStack0000007c;
            fVar4 = 0.06818182;
            goto LAB_0c40e276;
          }
          fVar4 = 0.76;
          bVar39 = false;
          bVar38 = false;
          fVar5 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar39 = in_stack_00000058 == 3.0849047;
          bVar38 = 3.0849047 <= in_stack_00000058;
          fVar4 = 0.99120235;
          fVar5 = 0.64705884;
        }
        else {
          bVar39 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar38 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar4 = 0.035714287;
LAB_0c40e276:
          fVar5 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar39 = in_stack_0000004c == -3.4797623;
          bVar38 = -3.4797623 <= in_stack_0000004c;
          fVar4 = 0.08717949;
          fVar5 = 0.019111034;
        }
        else {
          bVar39 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar38 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar4 = 1.0;
          fVar5 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar39 = _cStack0000006c == 5.0390964;
          bVar38 = 5.0390964 <= _cStack0000006c;
          fVar4 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar39 = in_stack_00000054 == -10.927336;
        bVar38 = -10.927336 <= in_stack_00000054;
        fVar4 = 1.0;
        fVar5 = 0.475;
      }
      if (bVar38 && !bVar39) {
        fVar4 = fVar5;
      }
    }
    fVar4 = (fVar4 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
      fVar4 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar4;
    if (fVar4 < 1.5 == NAN(fVar4)) {
      func_0x0c486a24();
      func_0x0c486028(fVar4);
      func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28();
      func_0x0c445360();
    }
  }
LAB_0c40d80c:
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar34 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar9 = iVar34 % 600 & 0xffff;
  if (uVar9 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar34 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar19 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar19 != '\0') {
      iVar34 = func_0x0c18b3d0(cVar19);
      unaff_r4[0xc0] = iVar34;
      if (iVar34 != 0) {
        func_0x0c4349c0(iVar34,0,cVar19);
        for (uVar9 = 0; uVar22 = uVar9 & 0xff, uVar22 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar9 = uVar9 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar22) = *(undefined1 *)((int)unaff_r4 + uVar22 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar19 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar19 != '\0') {
      iVar34 = func_0x0c18b3d0(cVar19);
      unaff_r4[0xe3] = iVar34;
      if (iVar34 != 0) {
        func_0x0c4349c0(iVar34,0,cVar19);
        for (bVar11 = 0; uVar9 = (uint)bVar11, uVar9 < *(byte *)((int)unaff_r4 + 0x397);
            bVar11 = bVar11 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar9) = *(undefined1 *)((int)unaff_r4 + uVar9 + 0x398);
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
    func_0x0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    func_0x0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    func_0x0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar9 = uVar9 - 1;
    uVar22 = uVar9 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar22 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar9 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar22 + 0x25a);
  }
  uVar44 = func_0x0c486a24();
  uVar9 = (uint)((ulonglong)uVar44 >> 0x20);
  uVar22 = (uint)uVar44;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar45 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar45 = (lVar45 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar9 = (uint)((ulonglong)lVar45 >> 0x20), uVar9 == 0 && (0x31 < (uint)lVar45) <= uVar9)) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        if (unaff_r4[8] != 0) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49);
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
           (uVar9 = uVar9 - unaff_r4[0x25f],
           uVar9 == uVar22 < uVar21 && (uint)(0x6f < uVar22 - uVar21) <= uVar9 - (uVar22 < uVar21)))
        {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar39 = false;
    piVar29 = unaff_r4 + 0xc2;
    puVar24 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar24 + 2;
      if ((uint)unaff_r4[0x11] <= puVar24[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar24[3]) {
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar39) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar24[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar24[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar24[3]);
        }
        if ((char)*piVar29 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar24[3]);
        }
        if ((char)piVar29[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar24[3]);
        }
        uVar9 = *puVar1;
        uVar22 = puVar24[3];
        unaff_r4[0x10] = uVar9;
        unaff_r4[0x11] = uVar22;
        func_0x0c461c20(unaff_r4[3],9,uVar9,uVar22);
        bVar39 = true;
      }
      piVar29 = (int *)((int)piVar29 + 1);
      puVar24 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar44 = func_0x0c486a24();
    uVar21 = (uint)((ulonglong)uVar44 >> 0x20);
    iVar34 = unaff_r4[0x382];
    uVar18 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar34 != 0) {
      uVar33 = *(uint *)(iVar34 + 0xd10);
      uVar31 = *(uint *)(iVar34 + 0xd14);
      uVar7 = *(uint *)(iVar34 + 0xd08);
      uVar10 = *(uint *)(iVar34 + 0xd0c);
      if ((uVar7 != 0 || uVar33 != 0) || (uVar10 != 0 || uVar31 != 0)) {
        uVar36 = uVar10;
        uVar3 = uVar7;
        if (uVar10 <= uVar31 && (uint)(uVar33 <= uVar7) <= uVar10 - uVar31) {
          uVar36 = uVar31;
          uVar3 = uVar33;
        }
        uVar36 = uVar36 + (0xffb6c1ff < uVar3);
        if (uVar36 < uVar21 || uVar21 - uVar36 < (uint)(uVar3 + 4800000 <= (uint)uVar44)) {
          func_0x0c486a24(uVar7,uVar10,1000,0);
          func_0x0c486a24(uVar33,uVar31,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar34);
        }
      }
      if (*(int *)(iVar34 + 0x30) == 0 && *(int *)(iVar34 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar34 + 0x30) = uVar44;
      }
      *(undefined1 *)(iVar34 + 0x18) = 2;
      bVar11 = *(byte *)(iVar34 + 0x1596);
      uVar21 = bVar11 + 1;
      *(char *)(iVar34 + 0x1596) = (char)uVar21;
      *(undefined1 *)((uint)bVar11 + iVar34 + 0x1578) = uVar18;
      if ((uVar21 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar34 + 0xd10) = uVar44;
        bVar11 = 0;
        pcVar17 = (char *)(iVar34 + 0x1577);
        do {
          pcVar17 = pcVar17 + 1;
          if (*pcVar17 == '\x02') {
            bVar11 = bVar11 + 1;
          }
        } while ((char *)(iVar34 + 0x1595) != pcVar17);
        uVar18 = 2;
        if (bVar11 < 0x1e) {
          uVar18 = 1;
        }
        if (0x707 < *(ushort *)(iVar34 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar34 + 0x30),*(undefined4 *)(iVar34 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar21 = *(uint *)(iVar34 + 0x30);
          *(uint *)(iVar34 + 0x30) = uVar21 + 1800000;
          *(uint *)(iVar34 + 0x34) = *(int *)(iVar34 + 0x34) + (uint)(0xffe488bf < uVar21);
          *(short *)(iVar34 + 0x740) = *(short *)(iVar34 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar34 + 0x38,iVar34 + 0x74);
        }
        uVar20 = *(ushort *)(iVar34 + 0x740);
        uVar21 = uVar20 + 1;
        *(short *)(iVar34 + 0x740) = (short)uVar21;
        *(undefined1 *)((uint)uVar20 + iVar34 + 0x38) = uVar18;
        *(short *)(iVar34 + 0x156c) = *(short *)(iVar34 + 0x156c) + 1;
        if ((uVar21 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar34 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar44 = FUN_0c403e18();
    uVar21 = (uint)((ulonglong)uVar44 >> 0x20);
    uVar7 = unaff_r4[0x25e];
    uVar10 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar7);
    if ((uVar10 <= uVar9 && (uint)(uVar22 <= uVar7 + 0x6f) <= uVar10 - uVar9) ||
       (uVar10 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar7),
       uVar10 <= uVar21 && (uint)((uint)uVar44 <= uVar7 + 0x3c) <= uVar10 - uVar21)) {
      *(undefined1 *)(unaff_r4 + 2) = 1;
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
      *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
      if (unaff_r4[8] != 0) {
        func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49);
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
      uVar7 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar21) + 0x22e;
      bVar39 = uVar7 < unaff_r10 || unaff_r10 - uVar7 < (uint)(uVar21 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar7 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar21);
      bVar39 = uVar7 < uVar9 || uVar9 - uVar7 < (uint)(uVar21 + 0x28 <= uVar22);
    }
    if (bVar39) {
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
    uVar21 = unaff_r4[0x25e];
    if ((uVar21 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar7 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar21),
       uVar9 <= uVar7 && (uint)(uVar21 + 0x28 <= uVar22) <= uVar9 - uVar7)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
                    /* WARNING: Read-only address (ram,0x0c40cb54) is written */
                    /* WARNING: Read-only address (ram,0x0c40cb58) is written */
  return;
}


