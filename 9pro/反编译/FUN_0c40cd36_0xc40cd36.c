// FUN_0c40cd36 @ 0xc40cd36  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40cd36(undefined4 param_1,short param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined4 uVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined1 uVar14;
  short sVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  code *pcVar19;
  int iVar20;
  undefined4 uVar21;
  int *unaff_r4;
  uint *puVar22;
  int iVar23;
  uint uVar24;
  float *pfVar25;
  int *piVar26;
  float *pfVar27;
  uint uVar28;
  uint uVar29;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar30;
  uint uVar31;
  float *pfVar32;
  code *in_pc;
  byte in_CY;
  bool bVar33;
  char cVar34;
  bool bVar35;
  char cVar36;
  undefined4 in_cr15;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  int iVar41;
  float fVar42;
  float unaff_s18;
  undefined8 uVar43;
  longlong lVar44;
  short sStack0000002c;
  int in_stack_00000030;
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
  
  bVar35 = (uint)in_CY <= unaff_r10 - param_3;
  if (unaff_r10 <= param_3 && bVar35) {
    param_2 = param_2 + -1;
  }
  if (unaff_r10 <= param_3 && bVar35) {
    *(short *)(unaff_r4 + 0x2b7) = param_2;
  }
  if (*(ushort *)(unaff_r4 + 0x2b7) == 0) {
    iVar41 = 0;
  }
  else {
    iVar41 = (int)(((float)*(ushort *)(unaff_r4 + 0x2b7) * unaff_s18 * 60.0) /
                  (float)(uint)unaff_r4[0x269]);
  }
  if ((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) {
    iVar20 = 0;
    _cStack0000006c = (uint3)uRam2c765127;
    _sStack00000078 = 0.0;
    _sStack0000007c = (float)((uint)_sStack0000007c & 0xffff0000);
    piVar26 = (int *)&stack0x00000084;
    psVar9 = &stack0x00000078;
    do {
      iVar23 = *piVar26;
      iVar5 = iVar23;
      if (iVar23 < -0x4000) {
        iVar5 = -0x4000;
      }
      if (0x3ffe < iVar5) {
        iVar5 = 0x3fff;
      }
      sVar15 = (short)iVar5;
      if (iVar23 < 0) {
        sVar15 = -sVar15;
        *(undefined1 *)((int)&stack0x0000006c + iVar20) = 1;
      }
      iVar20 = iVar20 + 1;
      if (iVar23 < 0) {
        *psVar9 = sVar15;
      }
      else {
        *psVar9 = sVar15;
      }
      piVar26 = piVar26 + 1;
      psVar9 = psVar9 + 1;
    } while (iVar20 != 3);
    bVar7 = *(byte *)((int)unaff_r4 + 0x397);
    uVar24 = (uint)bVar7;
    if (uVar24 < 0xe9) {
      iVar5 = *unaff_r4;
      iVar20 = 0x1ff;
      if (iVar41 < 0x200) {
        iVar20 = iVar41;
      }
      *(char *)((int)unaff_r4 + uVar24 + 0x398) = (char)(iVar5 % 600);
      *(char *)((int)unaff_r4 + uVar24 + 0x399) = SUB41(_sStack00000078,0);
      *(char *)((int)unaff_r4 + uVar24 + 0x39c) = (char)iVar20;
      *(byte *)((int)unaff_r4 + uVar24 + 0x39d) =
           (byte)(iVar5 % 600 >> 2) & 0xc0 | (byte)((uint)((int)sStack00000078 << 0x12) >> 0x1a);
      *(char *)((int)unaff_r4 + uVar24 + 0x39b) = SUB41(_sStack0000007c,0);
      *(char *)((int)unaff_r4 + uVar24 + 0x39a) = (char)((uint)_sStack00000078 >> 0x10);
      *(byte *)((int)unaff_r4 + uVar24 + 0x39e) =
           cStack0000006c * -0x80 + cStack0000006d * '@' +
           (byte)((uint)((int)sStack0000007a << 0x12) >> 0x1a);
      *(byte *)((int)unaff_r4 + uVar24 + 0x39f) =
           ((byte)((uint)((int)sStack0000007c << 0x12) >> 0x1a) | (byte)(iVar20 >> 2) & 0x40) +
           cStack0000006e * -0x80;
      *(byte *)((int)unaff_r4 + 0x397) = bVar7 + 8;
    }
  }
  *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
  func_0x0c4349c0(unaff_r4 + 700,0,8);
  func_0x0c4349c0(unaff_r4 + 0x2b8,0,0x10);
  uVar24 = unaff_r4[0x269];
  if ((0x14 < uVar24) && (0 < in_stack_00000030)) {
    fVar38 = 0.6;
    if (uVar24 < 600) {
      fVar38 = 1.0;
    }
    iVar20 = (int)((600.0 - (float)uVar24) / unaff_s18 + (float)(longlong)(in_stack_00000030 + -10)
                  + ((float)(longlong)(unaff_r9 + -0x78) * fVar38) / 10.0);
    if (iVar20 < 5) {
      *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
      if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
        fVar38 = (float)FUN_0c4868f8();
        uVar43 = FUN_0c486ad4(fVar38 + -(float)uVar24 * 1e+09);
        *(undefined8 *)(unaff_r4 + 0x2ae) = uVar43;
      }
    }
    else {
      *(undefined2 *)(unaff_r4 + 0x2b2) = 0;
      unaff_r4[0x2ae] = 0;
      unaff_r4[0x2af] = 0;
      if (9 < iVar20) {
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
  fVar39 = in_stack_0000008c;
  iVar20 = in_stack_00000088;
  fVar38 = in_stack_00000084;
  if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
     (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
    bVar35 = false;
    iVar23 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
    for (iVar5 = iVar23; -1 < iVar5; iVar5 = (int)(short)((short)iVar5 + -1)) {
      fVar42 = (float)FUN_0c3f44bc(unaff_r4[0x1b]);
      in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar42);
      if (bVar35) {
LAB_0c40d030:
        bVar35 = true;
      }
      else {
        fVar40 = (float)FUN_0c3f44bc(unaff_r4[0x1c]);
        cStack0000003c = (char)(int)fVar40;
        if ((cStack0000003c == '\x02') && (10 < (int)fVar42)) {
          fVar42 = (float)FUN_0c3f44bc(unaff_r4[0x2b3]);
          fVar40 = (float)FUN_0c3f44bc(unaff_r4[0x2b4],iVar23);
          fVar37 = (float)FUN_0c3f44bc(unaff_r4[0x2b5],iVar23);
          iVar10 = (int)fVar42 - (int)fVar38;
          iVar11 = (int)fVar40 - iVar20;
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          iVar12 = (int)fVar37 - (int)fVar39;
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          uVar17 = iVar10 + iVar11 + iVar12;
          uVar24 = uVar17;
          if (200 < (int)uVar17) {
            uVar24 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
          }
          sVar15 = (short)uVar24;
          if (200 < (int)uVar17) {
            sVar15 = sVar15 + 1;
          }
          if (200 < (int)uVar17) {
            *(short *)((int)unaff_r4 + 0xd82) = sVar15;
          }
          goto LAB_0c40d030;
        }
      }
      iVar23 = iVar23 + -1;
    }
    if ((bVar35) || (0x77 < (int)in_stack_00000038)) {
      if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
    }
    else if (0xb4 < (uint)unaff_r4[0x269]) {
      if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
        iVar10 = (int)(short)unaff_r4[0x362] - (int)fVar39;
        iVar5 = (int)(short)unaff_r4[0x361] - (int)fVar38;
        iVar23 = *(short *)((int)unaff_r4 + 0xd86) - iVar20;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar23 < 0) {
          iVar23 = -iVar23;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (400 < iVar5 + iVar23 + iVar10) {
          *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
        }
      }
LAB_0c40d002:
      *(short *)((int)unaff_r4 + 0xd86) = (short)iVar20;
      *(short *)(unaff_r4 + 0x361) = SUB42(fVar38,0);
      *(short *)(unaff_r4 + 0x362) = SUB42(fVar39,0);
    }
  }
  analysis_forcast_off_ui_data((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
  analysis_forcast_off_ui_data((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
  analysis_forcast_off_ui_data((float)(longlong)in_stack_00000030,unaff_r4[0x2ac]);
  analysis_forcast_off_ui_data((float)(longlong)unaff_r9,unaff_r4[0x2ad]);
  analysis_forcast_off_ui_data((float)(longlong)(int)fVar38,unaff_r4[0x2b3]);
  analysis_forcast_off_ui_data((float)(longlong)iVar20,unaff_r4[0x2b4]);
  analysis_forcast_off_ui_data((float)(longlong)(int)fVar39,unaff_r4[0x2b5]);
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
  uVar24 = unaff_r4[0x25e];
  if (uVar24 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar14 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar17 = (uint)((ulonglong)uVar24 * 0xf8475800);
    iVar41 = (int)((ulonglong)uVar24 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar24 * 0xd;
    uVar24 = iVar41 + (0xe7a3afff < uVar17) + 0x1a3;
    if (uVar24 <= unaff_r10 && (uint)(unaff_r11 <= uVar17 + 0x185c5000) <= uVar24 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar24 = iVar41 + 0xa7 + (uint)(0x5ca7dfff < uVar17),
        uVar24 <= unaff_r10 && (uint)(unaff_r11 <= uVar17 + 0xa3582000) <= uVar24 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar38 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar38) * (int)fVar38 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar14 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar14;
  }
LAB_0c40c8c6:
  bVar35 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar24 = FUN_0c40cb34;
  uVar17 = (uint)_sStack0000002c;
  if (bVar35) {
    uVar17 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar15 = (short)uVar17;
  if (bVar35) {
    sVar15 = sVar15 + 1;
  }
  if (bVar35) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar15;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar18 = unaff_r4[0x278];
  uVar17 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar18);
  if (uVar17 < 0x118 && (uint)(uVar24 <= unaff_r11 - uVar18) <= uVar17 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar18 == 0 && unaff_r4[0x279] == 0 ||
      (uVar17 < 0x8b || 0x8b - uVar17 < (uint)(unaff_r11 - uVar18 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar24 = unaff_r4[600];
  iVar20 = unaff_r4[0x259];
  iVar41 = FUN_0c486a24(unaff_r11 - uVar24,(unaff_r10 - iVar20) - (uint)(unaff_r11 < uVar24),
                        1000000000,0);
  if (iVar41 < 0) {
    FUN_0c486a24(uVar24,iVar20,1000000000,0);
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
        uVar24 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
        bVar35 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
        if (uVar24 <= unaff_r10 && (uint)bVar35 <= uVar24 - unaff_r10) {
          pcVar19 = (code *)unaff_r4[0x369];
          unaff_r4[0x364] = unaff_r11;
          unaff_r4[0x365] = unaff_r10;
          *(undefined1 *)(unaff_r4 + 0x368) = 1;
          if (pcVar19 != (code *)0x0) {
            (*pcVar19)(1,0xd964b800,(uVar24 - unaff_r10) - (uint)!bVar35);
            FUN_0c486a24();
            city_list_create(2,0x2c75e582,0x2c763f51,0x49);
            in_pc = pcVar19;
          }
          if (*(char *)((int)unaff_r4 + 6) != '\0') {
            cVar34 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
            if (cVar34 == '\0') {
              FUN_0c461c20(unaff_r4[3],0xe);
            }
          }
        }
      }
    }
    else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
      uVar24 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
      bVar35 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
      if (uVar24 <= unaff_r10 && (uint)bVar35 <= uVar24 - unaff_r10) {
        pcVar19 = (code *)unaff_r4[0x369];
        unaff_r4[0x366] = unaff_r11;
        unaff_r4[0x367] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 3;
        if (pcVar19 != (code *)0x0) {
          (*pcVar19)(3,0xa817c800,(uVar24 - unaff_r10) - (uint)!bVar35);
          FUN_0c486a24();
          city_list_create(2,0x2c75e582,0x2c763f60,0x49);
          in_pc = pcVar19;
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar34 = *(char *)((int)unaff_r4 + 7);
          goto joined_r0x0c40d278;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
      if (((char)unaff_r4[0x37c] == '\0') &&
         ((((char)unaff_r4[0x36a] == '\x02' &&
           (uVar24 = unaff_r4[0x379] + (uint)CARRY4(unaff_r4[0x378],FUN_0c40cb34) + 0x117,
           uVar24 <= unaff_r10 &&
           (uint)(unaff_r11 <= unaff_r4[0x378] + FUN_0c40cb34) <= uVar24 - unaff_r10)) &&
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
          uVar24 = unaff_r4[0x374];
          iVar20 = unaff_r4[0x375];
          if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
            if (uVar24 != 0 || iVar20 != 0) {
              uVar17 = iVar20 + 0xd + (uint)(0x7b8a7ff < uVar24);
              bVar35 = uVar24 + 0xf8475800 <= unaff_r11;
              iVar20 = (unaff_r10 - uVar17) - (uint)!bVar35;
              if (unaff_r10 <= uVar17 && (uint)bVar35 <= unaff_r10 - uVar17) goto LAB_0c40cad4;
            }
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(5,unaff_r4[0x376],iVar20);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
            unaff_r4[0x374] = unaff_r11;
            unaff_r4[0x375] = unaff_r10;
            uVar8 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar17 = iVar20 + 0xd + (uint)(0x7b8a7ff < uVar24);
          bVar35 = uVar24 + 0xf8475800 <= unaff_r11;
          if (uVar17 < unaff_r10 || unaff_r10 - uVar17 < (uint)bVar35) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar17) - (uint)!bVar35);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar8 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
          uVar24 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
          bVar35 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
          if (uVar24 < unaff_r10 || unaff_r10 - uVar24 < (uint)bVar35) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar24) - (uint)!bVar35);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar8 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar24 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
        bVar35 = unaff_r4[600] + _paWo <= unaff_r11;
        if (uVar24 < unaff_r10 || unaff_r10 - uVar24 < (uint)bVar35) {
          in_pc = (code *)unaff_r4[0x371];
          (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar24) - (uint)!bVar35);
          *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
          uVar8 = 0x2c763f88;
LAB_0c40cace:
          city_list_create(4,0x2c75e582,uVar8,0x45);
        }
      }
    }
LAB_0c40cad4:
    if (*(char *)((int)unaff_r4 + 5) != '\0') {
      unaff_r4[0x266] = unaff_r4[0x266] + 1;
    }
    uVar24 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
    if (uVar24 < 4) {
      in_pc = (code *)((uint)*(ushort *)(uVar24 * 2 + 0xc40caf2) * 2 + 0xc40caf2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        cVar34 = '\0';
code_r0x0c40d36a:
        *(char *)(unaff_r4 + 0x268) = cVar34;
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
          cVar34 = (char)unaff_r4[0x268] + '\x01';
          goto code_r0x0c40d36a;
        }
      }
    }
    else {
      city_list_create(4,0x2c75e582,_FUN_0c40d524,0x45);
    }
    bVar7 = *(byte *)(unaff_r4 + 0x35d);
    if (3 < bVar7) {
      uVar8 = 0x2c764166;
LAB_0c40dbd0:
      uVar21 = 0x45;
      uVar3 = 4;
LAB_0c40d4f6:
      city_list_create(uVar3,0x2c75e582,uVar8,uVar21);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar7 * 2) * 2);
    switch(bVar7) {
    case 0:
      fVar38 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
      uVar28 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      bVar7 = *(byte *)((int)unaff_r4 + 0x93e);
      fVar38 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar6 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      fVar38 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar18 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      fVar38 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar24 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      fVar38 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar4 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      uVar17 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
      if (3 < uVar17) {
        uVar8 = 0x2c7640bd;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar17 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        if ((char)unaff_r4[0x373] != '\0') {
          if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
          uVar8 = 0x2c763ffb;
code_r0x0c40d4f4:
          uVar21 = 0x49;
          uVar3 = 2;
          goto LAB_0c40d4f6;
        }
        if ((uVar24 < 0x3c1) &&
           (((uVar24 < 0x3b7 || ((uVar18 < 0x3c1 && (uVar6 < 0x3d5)))) ||
            (iVar41 = FUN_0c406c10(), iVar41 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar18)) &&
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
        if (uVar18 < 0x3c1) {
          if (uVar18 < 0x3a3) {
            if (0x1a3 < iVar41) goto code_r0x0c40d652;
          }
          else {
            if (iVar41 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
            iVar41 = FUN_0c4036d0();
            iVar20 = FUN_0c403a64();
            if (iVar20 != 0) {
              iVar20 = unaff_r4[899];
              *(uint *)(iVar20 + 0x290) = unaff_r11;
              *(uint *)(iVar20 + 0x294) = unaff_r10;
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
          if (uVar18 < 800) goto code_r0x0c40deb0;
        }
        else if (0xef < iVar41) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar8 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar8,0x49);
        goto code_r0x0c40deb0;
      case 3:
        if ((800 < uVar28) && (500 < uVar4)) {
          iVar41 = -0x46536000;
          iVar20 = 3;
code_r0x0c40d6fc:
          unaff_r4[0x262] = iVar41;
          unaff_r4[0x263] = iVar20;
          goto code_r0x0c40deb0;
        }
        fVar38 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
        if (((((uint)(0.0 < fVar38) * (int)fVar38 & 0xffff) < 0x370) && (uVar18 < 0x370)) &&
           (lVar44 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar24 = (uint)lVar44,
           uVar17 = (unaff_r10 -
                    (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                    (int)((ulonglong)lVar44 >> 0x20))) - (uint)(unaff_r11 < uVar24),
           0x116 < uVar17 && (uint)(unaff_r11 - uVar24 < 0x6592e001) <= 0x117 - uVar17)) {
          iVar41 = -0xf715000;
          iVar20 = 0x1b;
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
            pcVar19 = (code *)unaff_r4[9];
            if (pcVar19 != (code *)0x0) {
              (*pcVar19)(3);
              city_list_create(2,0x2c75e582,0x2c75eaff,0x49);
              in_pc = pcVar19;
            }
            FUN_0c40bd00();
          }
          *(undefined1 *)((int)unaff_r4 + 0x95e) = 1;
          goto LAB_0c40d80c;
        }
        if ((char)unaff_r4[0x373] != '\0') {
          uVar8 = 0x2c764088;
          goto code_r0x0c40d62a;
        }
        break;
      case 4:
        if (((0x3b6 < uVar18) || (999 < uVar6)) || ((900 < uVar18 && (0x398 < uVar24)))) {
          FUN_0c4089b8();
        }
        if (((((900 < iVar41) && (((200 < uVar4 && (400 < uVar28)) || (0x5dc < iVar41)))) ||
             ((fVar38 = (float)(longlong)(int)((uint)bVar7 * 1000) / 120.0,
              400 < ((uint)(0.0 < fVar38) * (int)fVar38 & 0xffff) && (500 < uVar4)))) ||
            ((uVar18 < 800 && (uVar6 < 700)))) ||
           ((((699 < uVar4 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
             (0x1d < (uint)unaff_r4[0x269])) ||
            ((uVar24 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
             unaff_r10 <= uVar24 &&
             (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar24 &&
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
      fVar38 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
      uVar4 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      fVar38 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar24 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      fVar38 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar17 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      fVar38 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar18 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
      bVar7 = *(byte *)((int)unaff_r4 + 0x95e);
      if (3 < bVar7 - 1) {
        uVar8 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar7] * 2);
      switch(bVar7) {
      case 1:
        if ((char)unaff_r4[0x373] == '\0') {
          if (((uVar17 < 0x321) || (iVar41 < 0x259)) ||
             ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar18 < 0x38f)))) {
            if ((uVar24 < 0x398) ||
               (uVar24 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
               0x346 < uVar24 || uVar24 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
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
          uVar8 = 0x2c7640ce;
          goto code_r0x0c40d4f4;
        }
        goto LAB_0c40d80c;
      case 2:
        if ((iVar41 < 300) || (iVar41 = FUN_0c4036d0(), iVar41 == 0)) {
          if ((uVar24 < 800) && (uVar4 < 200)) {
            FUN_0c4089b8();
            unaff_r4[0x260] = unaff_r11;
            unaff_r4[0x261] = unaff_r10;
            break;
          }
          if ((char)unaff_r4[0x373] == '\0') break;
          uVar8 = 0x2c764111;
          goto code_r0x0c40d62a;
        }
      case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
        FUN_0c4089b8();
        break;
      case 3:
        fVar38 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
        uVar6 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
        if ((uVar6 < 900) &&
           (((uVar6 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
            ((uint)unaff_r4[0x269] < 0x1e)))) {
          fVar38 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
          fVar39 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
          uVar28 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xffff;
          uVar29 = (uint)(0.0 < fVar39) * (int)fVar39 & 0xffff;
          if ((uVar24 < 0x1f5) && (700 < uVar6)) {
            if ((uVar29 < 0x321) && ((uVar29 < 0x226 || (699 < uVar28)))) goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar29) && (((500 < uVar6 && (uVar28 < 700)) && (uVar24 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar4 < 0xc9) &&
               (fVar38 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) /
                         60.0, ((uint)(0.0 < fVar38) * (int)fVar38 & 0xffff) < 400)) &&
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
        if (((uVar18 < 0x3b6) && (uVar17 < 0x394)) && (uVar24 < 0x3d4)) {
          uVar16 = (short)unaff_r4[0x29a] + 1;
          *(ushort *)(unaff_r4 + 0x29a) = uVar16;
          if (0x4af < uVar16) {
            *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
            fVar38 = (float)FUN_0c4868f8();
            FUN_0c486ad4(fVar38 - 2.1474836e+09);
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
    pfVar27 = (float *)&stack0x00000078;
    pfVar32 = (float *)&stack0x0000006c;
    pfVar30 = &stack0x00000060;
    pfVar25 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar24 = (uint)_cStack0000003c[1];
      if (1 < uVar24) {
        uVar17 = (uint)_cStack0000003c[4];
        if (1 < uVar17) {
          iVar20 = uVar24 - 1;
          bVar7 = 0;
          while( true ) {
            uVar18 = (uint)bVar7;
            fVar38 = *pfVar25;
            bVar7 = bVar7 + 1;
            if (iVar20 <= (int)uVar18) break;
            *pfVar25 = (float)unaff_r4[uVar18 + iVar41 * 0xf + 0x2c2] + fVar38;
          }
          bVar7 = 0;
          iVar5 = uVar17 - 1;
          while( true ) {
            uVar18 = (uint)bVar7;
            bVar7 = bVar7 + 1;
            if (iVar5 <= (int)uVar18) break;
            *_sStack0000002c = (float)unaff_r4[uVar18 + iVar41 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar38 = fVar38 / (float)(longlong)iVar20;
          fVar39 = *_sStack0000002c / (float)(longlong)iVar5;
          *pfVar25 = fVar38;
          *_sStack0000002c = fVar39;
          bVar7 = 0;
          while( true ) {
            fVar42 = *pfVar30;
            if (iVar20 <= (int)(uint)bVar7) break;
            fVar40 = fVar38 - (float)unaff_r4[(uint)bVar7 + iVar41 * 0xf + 0x2c2];
            if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
              fVar40 = -fVar40;
            }
            bVar7 = bVar7 + 1;
            *pfVar30 = fVar42 + fVar40;
          }
          bVar7 = 0;
          while( true ) {
            if (iVar5 <= (int)(uint)bVar7) break;
            fVar38 = fVar39 - (float)unaff_r4[(uint)bVar7 + iVar41 * 0xf + 0x2ef];
            if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
              fVar38 = -fVar38;
            }
            bVar7 = bVar7 + 1;
            *pfVar32 = *pfVar32 + fVar38;
          }
          *in_stack_00000038 = (fVar42 + *pfVar32) / (float)(longlong)(int)(uVar24 + uVar17);
        }
        if ((uVar24 != 2) && (2 < uVar17)) {
          bVar7 = 0;
          while( true ) {
            uVar18 = (uint)bVar7;
            bVar7 = bVar7 + 1;
            if ((int)(uVar24 - 2) <= (int)uVar18) break;
            iVar20 = uVar18 + iVar41 * 0xf;
            *pfVar27 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar20 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar20 + 0xc70)) + *pfVar27;
          }
          uVar18 = 0;
          do {
            uVar18 = uVar18 + 1 & 0xff;
          } while ((int)uVar18 < (int)(uVar17 - 2));
          *pfVar27 = *pfVar27 / (float)(longlong)(int)(uVar24 - 2);
        }
      }
      iVar41 = iVar41 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar27 = pfVar27 + 1;
      pfVar32 = pfVar32 + 1;
      pfVar30 = pfVar30 + 1;
      pfVar25 = pfVar25 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar41 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar38 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar35 = _sStack0000007c == 90.75;
            bVar33 = 90.75 <= _sStack0000007c;
            fVar38 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar35 = in_stack_0000008c == _FUN_0c40e340;
          bVar33 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar38 = 0.76;
          fVar39 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar35 = in_stack_00000058 == 3.0849047;
          bVar33 = 3.0849047 <= in_stack_00000058;
          fVar38 = 0.99120235;
          fVar39 = 0.64705884;
        }
        else {
          bVar35 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar33 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar38 = 0.035714287;
LAB_0c40e276:
          fVar39 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar35 = in_stack_0000004c == -3.4797623;
          bVar33 = -3.4797623 <= in_stack_0000004c;
          fVar38 = 0.08717949;
          fVar39 = _FUN_0c40e31c;
        }
        else {
          bVar35 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar33 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar38 = 1.0;
          fVar39 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar35 = _cStack0000006c == 5.0390964;
          bVar33 = 5.0390964 <= _cStack0000006c;
          fVar38 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar35 = in_stack_00000054 == -10.927336;
        bVar33 = -10.927336 <= in_stack_00000054;
        fVar38 = 1.0;
        fVar39 = 0.475;
      }
      if (bVar33 && !bVar35) {
        fVar38 = fVar39;
      }
    }
    fVar38 = (fVar38 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
      fVar38 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar38;
    if (fVar38 < 1.5 == NAN(fVar38)) {
      FUN_0c486a24();
      FUN_0c486028(fVar38);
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
  uVar24 = iVar41 % 600 & 0xffff;
  if (uVar24 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar41 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar34 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar34 != '\0') {
      iVar41 = app_watchface_mass_data_handle(cVar34);
      unaff_r4[0xc0] = iVar41;
      if (iVar41 != 0) {
        func_0x0c4349c0(iVar41,0,cVar34);
        for (uVar24 = 0; uVar17 = uVar24 & 0xff, uVar17 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar24 = uVar24 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar17) = *(undefined1 *)((int)unaff_r4 + uVar17 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar34 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar34 != '\0') {
      iVar41 = app_watchface_mass_data_handle(cVar34);
      unaff_r4[0xe3] = iVar41;
      if (iVar41 != 0) {
        func_0x0c4349c0(iVar41,0,cVar34);
        for (bVar7 = 0; uVar24 = (uint)bVar7, uVar24 < *(byte *)((int)unaff_r4 + 0x397);
            bVar7 = bVar7 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar24) = *(undefined1 *)((int)unaff_r4 + uVar24 + 0x398)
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
    uVar24 = uVar24 - 1;
    uVar17 = uVar24 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar17 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar24 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar17 + 0x25a);
  }
  uVar43 = FUN_0c486a24();
  uVar24 = (uint)((ulonglong)uVar43 >> 0x20);
  uVar17 = (uint)uVar43;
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
         uVar24 = (uint)((ulonglong)lVar44 >> 0x20), uVar24 == 0 && (0x31 < (uint)lVar44) <= uVar24)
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
        uVar18 = unaff_r4[0x25e];
        if ((uVar18 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar24 = uVar24 - unaff_r4[0x25f],
           uVar24 == uVar17 < uVar18 && (uint)(0x6f < uVar17 - uVar18) <= uVar24 - (uVar17 < uVar18)
           )) {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar35 = false;
    piVar26 = unaff_r4 + 0xc2;
    puVar22 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar22 + 2;
      if ((uint)unaff_r4[0x11] <= puVar22[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar22[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar35) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar22[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar22[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar22[3]);
        }
        if ((char)*piVar26 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar22[3]);
        }
        if ((char)piVar26[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar22[3]);
        }
        uVar24 = *puVar1;
        uVar17 = puVar22[3];
        unaff_r4[0x10] = uVar24;
        unaff_r4[0x11] = uVar17;
        FUN_0c461c20(unaff_r4[3],9,uVar24,uVar17);
        bVar35 = true;
      }
      piVar26 = (int *)((int)piVar26 + 1);
      puVar22 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar18 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar36 = SBORROW4(uVar18,2);
  cVar34 = (int)(uVar18 - 2) < 0;
  bVar35 = uVar18 == 2;
  if (bVar35) {
    uVar43 = FUN_0c486a24();
    uVar18 = (uint)((ulonglong)uVar43 >> 0x20);
    iVar41 = unaff_r4[0x382];
    uVar14 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar34 = iVar41 < 0;
    bVar35 = iVar41 == 0;
    cVar36 = '\0';
    if (!bVar35) {
      uVar29 = *(uint *)(iVar41 + 0xd10);
      uVar28 = *(uint *)(iVar41 + 0xd14);
      uVar4 = *(uint *)(iVar41 + 0xd08);
      uVar6 = *(uint *)(iVar41 + 0xd0c);
      if ((uVar4 != 0 || uVar29 != 0) || (uVar6 != 0 || uVar28 != 0)) {
        uVar31 = uVar6;
        uVar2 = uVar4;
        if (uVar6 <= uVar28 && (uint)(uVar29 <= uVar4) <= uVar6 - uVar28) {
          uVar31 = uVar28;
          uVar2 = uVar29;
        }
        uVar31 = uVar31 + (0xffb6c1ff < uVar2);
        if (uVar31 < uVar18 || uVar18 - uVar31 < (uint)(uVar2 + 4800000 <= (uint)uVar43)) {
          FUN_0c486a24(uVar4,uVar6,1000,0);
          FUN_0c486a24(uVar29,uVar28,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar41);
        }
      }
      if (*(int *)(iVar41 + 0x30) == 0 && *(int *)(iVar41 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar41 + 0x30) = uVar43;
      }
      *(undefined1 *)(iVar41 + 0x18) = 2;
      bVar7 = *(byte *)(iVar41 + 0x1596);
      uVar18 = bVar7 + 1;
      uVar4 = uVar18 & 0xff;
      cVar36 = SBORROW4(uVar4,0x1e);
      cVar34 = (int)(uVar4 - 0x1e) < 0;
      bVar35 = uVar4 == 0x1e;
      *(char *)(iVar41 + 0x1596) = (char)uVar18;
      *(undefined1 *)((uint)bVar7 + iVar41 + 0x1578) = uVar14;
      if (bVar35) {
        *(undefined8 *)(iVar41 + 0xd10) = uVar43;
        bVar7 = 0;
        pcVar13 = (char *)(iVar41 + 0x1577);
        do {
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\x02') {
            bVar7 = bVar7 + 1;
          }
        } while ((char *)(iVar41 + 0x1595) != pcVar13);
        uVar14 = 2;
        if (bVar7 < 0x1e) {
          uVar14 = 1;
        }
        if (0x707 < *(ushort *)(iVar41 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar41 + 0x30),*(undefined4 *)(iVar41 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar18 = *(uint *)(iVar41 + 0x30);
          *(uint *)(iVar41 + 0x30) = uVar18 + 1800000;
          *(uint *)(iVar41 + 0x34) = *(int *)(iVar41 + 0x34) + (uint)(0xffe488bf < uVar18);
          *(short *)(iVar41 + 0x740) = *(short *)(iVar41 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar41 + 0x38,iVar41 + 0x74);
        }
        uVar16 = *(ushort *)(iVar41 + 0x740);
        uVar18 = uVar16 + 1;
        *(short *)(iVar41 + 0x740) = (short)uVar18;
        *(undefined1 *)((uint)uVar16 + iVar41 + 0x38) = uVar14;
        cVar36 = SCARRY4((uint)*(ushort *)(iVar41 + 0x156c),1);
        *(ushort *)(iVar41 + 0x156c) = *(ushort *)(iVar41 + 0x156c) + 1;
        if ((uVar18 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar35 = true;
        cVar34 = false;
        *(undefined1 *)(iVar41 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar41 = FUN_0c403e18();
    uVar18 = unaff_r4[0x25e];
    iVar20 = unaff_r4[0x25f];
    if (bVar35) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar41 - (iVar20 >> 2)) = in_pc;
    }
    uVar43 = func_0x0e1dfda0();
    uVar6 = (uint)((ulonglong)uVar43 >> 0x20);
    uVar4 = (uint)uVar43;
    if (bVar35 || cVar34 != cVar36) {
      uVar4 = 0x6709;
    }
    uVar28 = iVar20 + (uint)(0xffffffc3 < uVar18);
    if (uVar28 <= uVar6 && (uint)(uVar4 <= uVar18 + 0x3c) <= uVar28 - uVar6) {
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
    uVar18 = unaff_r4[0x25e];
    if (uVar18 == 0 && unaff_r4[0x25f] == 0) {
      uVar18 = unaff_r4[600];
      if (uVar18 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar4 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar18) + 0x22e;
      bVar35 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar18 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar18);
      bVar35 = uVar4 < uVar24 || uVar24 - uVar4 < (uint)(uVar18 + 0x28 <= uVar17);
    }
    if (bVar35) {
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
    uVar18 = unaff_r4[0x25e];
    if ((uVar18 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar18),
       uVar24 <= uVar4 && (uint)(uVar18 + 0x28 <= uVar17) <= uVar24 - uVar4)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


