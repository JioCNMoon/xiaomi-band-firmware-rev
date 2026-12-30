// FUN_0c40d012 @ 0xc40d012  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40d012(undefined4 param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  undefined1 uVar13;
  short sVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  code *pcVar18;
  int iVar19;
  undefined4 uVar20;
  int *unaff_r4;
  uint *puVar21;
  int unaff_r5;
  int unaff_r6;
  float *pfVar22;
  int *piVar23;
  int unaff_r7;
  float *pfVar24;
  uint uVar25;
  int unaff_r8;
  uint uVar26;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar27;
  uint uVar28;
  float *pfVar29;
  code *in_pc;
  bool bVar30;
  char cVar31;
  bool bVar32;
  char cVar33;
  undefined4 in_cr15;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  longlong lVar39;
  short sStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  float *in_stack_00000038;
  char cStack0000003c;
  byte *pbStack00000040;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 in_stack_0000005c;
  float in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  float in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  undefined4 in_stack_00000080;
  float in_stack_0000008c;
  
  do {
    _cStack0000003c = param_2;
    pbStack00000040 = param_4;
    fVar34 = (float)FUN_0c3f44bc(unaff_r4[0x1b]);
    param_4 = pbStack00000040;
    in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar34);
    if (pbStack00000040 == (byte *)0x0) {
      pbStack00000040 = _cStack0000003c;
      fVar35 = (float)FUN_0c3f44bc(unaff_r4[0x1c]);
      _cStack0000003c = (byte *)(int)fVar35;
      param_2 = pbStack00000040;
      if ((cStack0000003c == '\x02') && (10 < (int)fVar34)) {
        _cStack0000003c = pbStack00000040;
        fVar34 = (float)FUN_0c3f44bc(unaff_r4[0x2b3]);
        fVar35 = (float)FUN_0c3f44bc(unaff_r4[0x2b4],_cStack0000003c);
        fVar37 = (float)FUN_0c3f44bc(unaff_r4[0x2b5],_cStack0000003c);
        iVar19 = (int)fVar34 - in_stack_00000034;
        iVar6 = (int)fVar35 - unaff_r7;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar11 = (int)fVar37 - unaff_r6;
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        uVar16 = iVar19 + iVar6 + iVar11;
        uVar9 = uVar16;
        if (200 < (int)uVar16) {
          uVar9 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
        }
        sVar14 = (short)uVar9;
        if (200 < (int)uVar16) {
          sVar14 = sVar14 + 1;
        }
        if (200 < (int)uVar16) {
          *(short *)((int)unaff_r4 + 0xd82) = sVar14;
        }
        goto LAB_0c40d030;
      }
    }
    else {
LAB_0c40d030:
      param_4 = (byte *)0x1;
      param_2 = _cStack0000003c;
    }
    unaff_r5 = (int)(short)((short)unaff_r5 + -1);
    param_2 = param_2 + -1;
  } while (-1 < unaff_r5);
  if ((param_4 == (byte *)0x0) && ((int)in_stack_00000038 < 0x78)) {
    if (0xb4 < (uint)unaff_r4[0x269]) {
      if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
        iVar11 = (short)unaff_r4[0x362] - unaff_r6;
        iVar19 = (short)unaff_r4[0x361] - in_stack_00000034;
        iVar6 = *(short *)((int)unaff_r4 + 0xd86) - unaff_r7;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        if (400 < iVar19 + iVar6 + iVar11) {
          *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
        }
      }
LAB_0c40d002:
      *(short *)((int)unaff_r4 + 0xd86) = (short)unaff_r7;
      *(short *)(unaff_r4 + 0x361) = (short)in_stack_00000034;
      *(short *)(unaff_r4 + 0x362) = (short)unaff_r6;
    }
  }
  else if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
  analysis_forcast_off_ui_data((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
  analysis_forcast_off_ui_data((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
  analysis_forcast_off_ui_data((float)(longlong)in_stack_00000030,unaff_r4[0x2ac]);
  analysis_forcast_off_ui_data((float)(longlong)unaff_r9,unaff_r4[0x2ad]);
  analysis_forcast_off_ui_data((float)(longlong)in_stack_00000034,unaff_r4[0x2b3]);
  analysis_forcast_off_ui_data((float)(longlong)unaff_r7,unaff_r4[0x2b4]);
  analysis_forcast_off_ui_data((float)(longlong)unaff_r6,unaff_r4[0x2b5]);
  analysis_forcast_off_ui_data((float)(longlong)unaff_r8,unaff_r4[0x2b6]);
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
  uVar9 = unaff_r4[0x25e];
  if (uVar9 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar13 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar16 = (uint)((ulonglong)uVar9 * 0xf8475800);
    iVar19 = (int)((ulonglong)uVar9 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar9 * 0xd;
    uVar9 = iVar19 + (0xe7a3afff < uVar16) + 0x1a3;
    if (uVar9 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0x185c5000) <= uVar9 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar9 = iVar19 + 0xa7 + (uint)(0x5ca7dfff < uVar16),
        uVar9 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0xa3582000) <= uVar9 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar13 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar13;
  }
LAB_0c40c8c6:
  bVar32 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar9 = FUN_0c40cb34;
  uVar16 = (uint)_sStack0000002c;
  if (bVar32) {
    uVar16 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar14 = (short)uVar16;
  if (bVar32) {
    sVar14 = sVar14 + 1;
  }
  if (bVar32) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar14;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar17 = unaff_r4[0x278];
  uVar16 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar17);
  if (uVar16 < 0x118 && (uint)(uVar9 <= unaff_r11 - uVar17) <= uVar16 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar17 == 0 && unaff_r4[0x279] == 0 ||
      (uVar16 < 0x8b || 0x8b - uVar16 < (uint)(unaff_r11 - uVar17 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar9 = unaff_r4[600];
  iVar6 = unaff_r4[0x259];
  iVar19 = FUN_0c486a24(unaff_r11 - uVar9,(unaff_r10 - iVar6) - (uint)(unaff_r11 < uVar9),1000000000
                        ,0);
  if (iVar19 < 0) {
    FUN_0c486a24(uVar9,iVar6,1000000000,0);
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
        uVar9 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
        bVar32 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
        if (uVar9 <= unaff_r10 && (uint)bVar32 <= uVar9 - unaff_r10) {
          pcVar18 = (code *)unaff_r4[0x369];
          unaff_r4[0x364] = unaff_r11;
          unaff_r4[0x365] = unaff_r10;
          *(undefined1 *)(unaff_r4 + 0x368) = 1;
          if (pcVar18 != (code *)0x0) {
            (*pcVar18)(1,0xd964b800,(uVar9 - unaff_r10) - (uint)!bVar32);
            FUN_0c486a24();
            city_list_create(2,0x2c75e582,0x2c763f51,0x49);
            in_pc = pcVar18;
          }
          if (*(char *)((int)unaff_r4 + 6) != '\0') {
            cVar31 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
            if (cVar31 == '\0') {
              FUN_0c461c20(unaff_r4[3],0xe);
            }
          }
        }
      }
    }
    else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
      uVar9 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
      bVar32 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
      if (uVar9 <= unaff_r10 && (uint)bVar32 <= uVar9 - unaff_r10) {
        pcVar18 = (code *)unaff_r4[0x369];
        unaff_r4[0x366] = unaff_r11;
        unaff_r4[0x367] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 3;
        if (pcVar18 != (code *)0x0) {
          (*pcVar18)(3,0xa817c800,(uVar9 - unaff_r10) - (uint)!bVar32);
          FUN_0c486a24();
          city_list_create(2,0x2c75e582,0x2c763f60,0x49);
          in_pc = pcVar18;
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar31 = *(char *)((int)unaff_r4 + 7);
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
          uVar9 = unaff_r4[0x374];
          iVar6 = unaff_r4[0x375];
          if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
            if (uVar9 != 0 || iVar6 != 0) {
              uVar16 = iVar6 + 0xd + (uint)(0x7b8a7ff < uVar9);
              bVar32 = uVar9 + 0xf8475800 <= unaff_r11;
              iVar6 = (unaff_r10 - uVar16) - (uint)!bVar32;
              if (unaff_r10 <= uVar16 && (uint)bVar32 <= unaff_r10 - uVar16) goto LAB_0c40cad4;
            }
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(5,unaff_r4[0x376],iVar6);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
            unaff_r4[0x374] = unaff_r11;
            unaff_r4[0x375] = unaff_r10;
            uVar10 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar16 = iVar6 + 0xd + (uint)(0x7b8a7ff < uVar9);
          bVar32 = uVar9 + 0xf8475800 <= unaff_r11;
          if (uVar16 < unaff_r10 || unaff_r10 - uVar16 < (uint)bVar32) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar16) - (uint)!bVar32);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar10 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
          uVar9 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
          bVar32 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
          if (uVar9 < unaff_r10 || unaff_r10 - uVar9 < (uint)bVar32) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar9) - (uint)!bVar32);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar10 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar9 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
        bVar32 = unaff_r4[600] + _paWo <= unaff_r11;
        if (uVar9 < unaff_r10 || unaff_r10 - uVar9 < (uint)bVar32) {
          in_pc = (code *)unaff_r4[0x371];
          (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar9) - (uint)!bVar32);
          *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
          uVar10 = 0x2c763f88;
LAB_0c40cace:
          city_list_create(4,0x2c75e582,uVar10,0x45);
        }
      }
    }
LAB_0c40cad4:
    if (*(char *)((int)unaff_r4 + 5) != '\0') {
      unaff_r4[0x266] = unaff_r4[0x266] + 1;
    }
    uVar9 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
    if (uVar9 < 4) {
      in_pc = (code *)((uint)*(ushort *)(uVar9 * 2 + 0xc40caf2) * 2 + 0xc40caf2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        cVar31 = '\0';
code_r0x0c40d36a:
        *(char *)(unaff_r4 + 0x268) = cVar31;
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
          cVar31 = (char)unaff_r4[0x268] + '\x01';
          goto code_r0x0c40d36a;
        }
      }
    }
    else {
      city_list_create(4,0x2c75e582,_FUN_0c40d524,0x45);
    }
    bVar8 = *(byte *)(unaff_r4 + 0x35d);
    if (3 < bVar8) {
      uVar10 = 0x2c764166;
LAB_0c40dbd0:
      uVar20 = 0x45;
      uVar4 = 4;
LAB_0c40d4f6:
      city_list_create(uVar4,0x2c75e582,uVar10,uVar20);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar8 * 2) * 2);
    switch(bVar8) {
    case 0:
      fVar34 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
      uVar25 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      bVar8 = *(byte *)((int)unaff_r4 + 0x93e);
      fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar7 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar17 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar9 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar5 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      uVar16 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
      if (3 < uVar16) {
        uVar10 = 0x2c7640bd;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar16 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        if ((char)unaff_r4[0x373] != '\0') {
          if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
          uVar10 = 0x2c763ffb;
code_r0x0c40d4f4:
          uVar20 = 0x49;
          uVar4 = 2;
          goto LAB_0c40d4f6;
        }
        if ((uVar9 < 0x3c1) &&
           (((uVar9 < 0x3b7 || ((uVar17 < 0x3c1 && (uVar7 < 0x3d5)))) ||
            (iVar19 = FUN_0c406c10(), iVar19 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar17)) &&
              (iVar19 = FUN_0c4036d0(), iVar19 != 0)) && (iVar19 = FUN_0c406c10(), iVar19 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar19 = FUN_0c4036d0();
          if (iVar19 != 0) goto code_r0x0c40deb0;
          iVar19 = FUN_0c4036d0();
          if ((iVar19 != 0) && (iVar19 = FUN_0c406c10(), iVar19 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      case 2:
        if (uVar17 < 0x3c1) {
          if (uVar17 < 0x3a3) {
            if (0x1a3 < iVar19) goto code_r0x0c40d652;
          }
          else {
            if (iVar19 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
            iVar19 = FUN_0c4036d0();
            iVar6 = FUN_0c403a64();
            if (iVar6 != 0) {
              iVar6 = unaff_r4[899];
              *(uint *)(iVar6 + 0x290) = unaff_r11;
              *(uint *)(iVar6 + 0x294) = unaff_r10;
              if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
                FUN_0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                             *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
                city_list_create(4,0x2c75e582,_FUN_0c40d790,0x45);
              }
            }
            if (iVar19 != 0) {
              FUN_0c4089b8();
              *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
            }
          }
          if (uVar17 < 800) goto code_r0x0c40deb0;
        }
        else if (0xef < iVar19) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar10 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar10,0x49);
        goto code_r0x0c40deb0;
      case 3:
        if ((800 < uVar25) && (500 < uVar5)) {
          iVar19 = -0x46536000;
          iVar6 = 3;
code_r0x0c40d6fc:
          unaff_r4[0x262] = iVar19;
          unaff_r4[0x263] = iVar6;
          goto code_r0x0c40deb0;
        }
        fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
        if (((((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) < 0x370) && (uVar17 < 0x370)) &&
           (lVar39 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar9 = (uint)lVar39,
           uVar16 = (unaff_r10 -
                    (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                    (int)((ulonglong)lVar39 >> 0x20))) - (uint)(unaff_r11 < uVar9),
           0x116 < uVar16 && (uint)(unaff_r11 - uVar9 < 0x6592e001) <= 0x117 - uVar16)) {
          iVar19 = -0xf715000;
          iVar6 = 0x1b;
          goto code_r0x0c40d6fc;
        }
        iVar19 = FUN_0c403a64();
        if (iVar19 != 0) {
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
            pcVar18 = (code *)unaff_r4[9];
            if (pcVar18 != (code *)0x0) {
              (*pcVar18)(3);
              city_list_create(2,0x2c75e582,0x2c75eaff,0x49);
              in_pc = pcVar18;
            }
            FUN_0c40bd00();
          }
          *(undefined1 *)((int)unaff_r4 + 0x95e) = 1;
          goto LAB_0c40d80c;
        }
        if ((char)unaff_r4[0x373] != '\0') {
          uVar10 = 0x2c764088;
          goto code_r0x0c40d62a;
        }
        break;
      case 4:
        if (((0x3b6 < uVar17) || (999 < uVar7)) || ((900 < uVar17 && (0x398 < uVar9)))) {
          FUN_0c4089b8();
        }
        if (((((900 < iVar19) && (((200 < uVar5 && (400 < uVar25)) || (0x5dc < iVar19)))) ||
             ((fVar34 = (float)(longlong)(int)((uint)bVar8 * 1000) / 120.0,
              400 < ((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) && (500 < uVar5)))) ||
            ((uVar17 < 800 && (uVar7 < 700)))) ||
           ((((699 < uVar5 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
             (0x1d < (uint)unaff_r4[0x269])) ||
            ((uVar9 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
             unaff_r10 <= uVar9 &&
             (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar9 &&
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
      fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
      uVar5 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar9 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar16 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar17 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      bVar8 = *(byte *)((int)unaff_r4 + 0x95e);
      if (3 < bVar8 - 1) {
        uVar10 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar8] * 2);
      switch(bVar8) {
      case 1:
        if ((char)unaff_r4[0x373] == '\0') {
          if (((uVar16 < 0x321) || (iVar19 < 0x259)) ||
             ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar17 < 0x38f)))) {
            if ((uVar9 < 0x398) ||
               (uVar9 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
               0x346 < uVar9 || uVar9 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
            goto LAB_0c40d80c;
            iVar19 = FUN_0c406c10();
            if (iVar19 != 0) {
              FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
              city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
              goto code_r0x0c40dcee;
            }
          }
          else {
            iVar19 = FUN_0c4036d0();
            if ((iVar19 != 0) && (iVar19 = FUN_0c406c10(), iVar19 != 0)) {
code_r0x0c40dcee:
              unaff_r4[0x26a] = 0x185c5000;
              unaff_r4[0x26b] = 0x1a3;
              goto code_r0x0c40dcfc;
            }
          }
          break;
        }
        if (*unaff_r4 % 300 == 0) {
          uVar10 = 0x2c7640ce;
          goto code_r0x0c40d4f4;
        }
        goto LAB_0c40d80c;
      case 2:
        if ((iVar19 < 300) || (iVar19 = FUN_0c4036d0(), iVar19 == 0)) {
          if ((uVar9 < 800) && (uVar5 < 200)) {
            FUN_0c4089b8();
            unaff_r4[0x260] = unaff_r11;
            unaff_r4[0x261] = unaff_r10;
            break;
          }
          if ((char)unaff_r4[0x373] == '\0') break;
          uVar10 = 0x2c764111;
          goto code_r0x0c40d62a;
        }
      case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
        FUN_0c4089b8();
        break;
      case 3:
        fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
        uVar7 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
        if ((uVar7 < 900) &&
           (((uVar7 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
            ((uint)unaff_r4[0x269] < 0x1e)))) {
          fVar34 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
          fVar35 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
          uVar25 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
          uVar26 = (uint)(0.0 < fVar35) * (int)fVar35 & 0xffff;
          if ((uVar9 < 0x1f5) && (700 < uVar7)) {
            if ((uVar26 < 0x321) && ((uVar26 < 0x226 || (699 < uVar25)))) goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar26) && (((500 < uVar7 && (uVar25 < 700)) && (uVar9 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar5 < 0xc9) &&
               (fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) /
                         60.0, ((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) < 400)) &&
              (uVar25 < 700)) &&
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
        if (((uVar17 < 0x3b6) && (uVar16 < 0x394)) && (uVar9 < 0x3d4)) {
          uVar15 = (short)unaff_r4[0x29a] + 1;
          *(ushort *)(unaff_r4 + 0x29a) = uVar15;
          if (0x4af < uVar15) {
            *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
            fVar34 = (float)FUN_0c4868f8();
            FUN_0c486ad4(fVar34 - 2.1474836e+09);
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
    in_stack_0000006c = 0.0;
    in_stack_00000070 = 0;
    in_stack_00000074 = 0;
    in_stack_00000078 = 0.0;
    in_stack_0000007c = 0.0;
    in_stack_00000080 = 0;
    in_stack_0000008c = 0.0;
    in_stack_00000038 = (float *)&stack0x00000084;
    _sStack0000002c = &stack0x00000054;
    iVar19 = 0;
    pfVar24 = &stack0x00000078;
    pfVar29 = &stack0x0000006c;
    pfVar27 = &stack0x00000060;
    pfVar22 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      pbVar2 = _cStack0000003c + 1;
      uVar9 = (uint)*pbVar2;
      if (1 < uVar9) {
        uVar16 = (uint)_cStack0000003c[4];
        if (1 < uVar16) {
          iVar6 = uVar9 - 1;
          bVar8 = 0;
          while( true ) {
            uVar17 = (uint)bVar8;
            fVar34 = *pfVar22;
            bVar8 = bVar8 + 1;
            if (iVar6 <= (int)uVar17) break;
            *pfVar22 = (float)unaff_r4[uVar17 + iVar19 * 0xf + 0x2c2] + fVar34;
          }
          bVar8 = 0;
          iVar11 = uVar16 - 1;
          while( true ) {
            uVar17 = (uint)bVar8;
            bVar8 = bVar8 + 1;
            if (iVar11 <= (int)uVar17) break;
            *_sStack0000002c = (float)unaff_r4[uVar17 + iVar19 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar34 = fVar34 / (float)(longlong)iVar6;
          fVar35 = *_sStack0000002c / (float)(longlong)iVar11;
          *pfVar22 = fVar34;
          *_sStack0000002c = fVar35;
          bVar8 = 0;
          while( true ) {
            fVar37 = *pfVar27;
            if (iVar6 <= (int)(uint)bVar8) break;
            fVar36 = fVar34 - (float)unaff_r4[(uint)bVar8 + iVar19 * 0xf + 0x2c2];
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              fVar36 = -fVar36;
            }
            bVar8 = bVar8 + 1;
            *pfVar27 = fVar37 + fVar36;
          }
          bVar8 = 0;
          while( true ) {
            if (iVar11 <= (int)(uint)bVar8) break;
            fVar34 = fVar35 - (float)unaff_r4[(uint)bVar8 + iVar19 * 0xf + 0x2ef];
            if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
              fVar34 = -fVar34;
            }
            bVar8 = bVar8 + 1;
            *pfVar29 = *pfVar29 + fVar34;
          }
          *in_stack_00000038 = (fVar37 + *pfVar29) / (float)(longlong)(int)(uVar9 + uVar16);
        }
        if ((uVar9 != 2) && (2 < uVar16)) {
          bVar8 = 0;
          while( true ) {
            uVar17 = (uint)bVar8;
            bVar8 = bVar8 + 1;
            if ((int)(uVar9 - 2) <= (int)uVar17) break;
            iVar6 = uVar17 + iVar19 * 0xf;
            *pfVar24 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc70)) + *pfVar24;
          }
          uVar17 = 0;
          do {
            uVar17 = uVar17 + 1 & 0xff;
          } while ((int)uVar17 < (int)(uVar16 - 2));
          *pfVar24 = *pfVar24 / (float)(longlong)(int)(uVar9 - 2);
        }
      }
      iVar19 = iVar19 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar24 = pfVar24 + 1;
      pfVar29 = pfVar29 + 1;
      pfVar27 = pfVar27 + 1;
      pfVar22 = pfVar22 + 1;
      _cStack0000003c = pbVar2;
    } while (iVar19 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar34 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar32 = in_stack_0000007c == 90.75;
            bVar30 = 90.75 <= in_stack_0000007c;
            fVar34 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar32 = in_stack_0000008c == _FUN_0c40e340;
          bVar30 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar34 = 0.76;
          fVar35 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar32 = in_stack_00000058 == 3.0849047;
          bVar30 = 3.0849047 <= in_stack_00000058;
          fVar34 = 0.99120235;
          fVar35 = 0.64705884;
        }
        else {
          bVar32 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar30 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar34 = 0.035714287;
LAB_0c40e276:
          fVar35 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar32 = in_stack_0000004c == -3.4797623;
          bVar30 = -3.4797623 <= in_stack_0000004c;
          fVar34 = 0.08717949;
          fVar35 = _FUN_0c40e31c;
        }
        else {
          bVar32 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar30 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar34 = 1.0;
          fVar35 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar32 = in_stack_0000006c == 5.0390964;
          bVar30 = 5.0390964 <= in_stack_0000006c;
          fVar34 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar32 = in_stack_00000054 == -10.927336;
        bVar30 = -10.927336 <= in_stack_00000054;
        fVar34 = 1.0;
        fVar35 = 0.475;
      }
      if (bVar30 && !bVar32) {
        fVar34 = fVar35;
      }
    }
    fVar34 = (fVar34 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) {
      fVar34 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar34;
    if (fVar34 < 1.5 == NAN(fVar34)) {
      FUN_0c486a24();
      FUN_0c486028(fVar34);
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
  iVar19 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar9 = iVar19 % 600 & 0xffff;
  if (uVar9 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar19 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar31 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar31 != '\0') {
      iVar19 = app_watchface_mass_data_handle(cVar31);
      unaff_r4[0xc0] = iVar19;
      if (iVar19 != 0) {
        func_0x0c4349c0(iVar19,0,cVar31);
        for (uVar9 = 0; uVar16 = uVar9 & 0xff, uVar16 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar9 = uVar9 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar16) = *(undefined1 *)((int)unaff_r4 + uVar16 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar31 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar31 != '\0') {
      iVar19 = app_watchface_mass_data_handle(cVar31);
      unaff_r4[0xe3] = iVar19;
      if (iVar19 != 0) {
        func_0x0c4349c0(iVar19,0,cVar31);
        for (bVar8 = 0; uVar9 = (uint)bVar8, uVar9 < *(byte *)((int)unaff_r4 + 0x397);
            bVar8 = bVar8 + 1) {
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
    FUN_0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    FUN_0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    FUN_0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar9 = uVar9 - 1;
    uVar16 = uVar9 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar16 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar9 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar16 + 0x25a);
  }
  uVar38 = FUN_0c486a24();
  uVar9 = (uint)((ulonglong)uVar38 >> 0x20);
  uVar16 = (uint)uVar38;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar39 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar39 = (lVar39 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar9 = (uint)((ulonglong)lVar39 >> 0x20), uVar9 == 0 && (0x31 < (uint)lVar39) <= uVar9)) {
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
        uVar17 = unaff_r4[0x25e];
        if ((uVar17 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar9 = uVar9 - unaff_r4[0x25f],
           uVar9 == uVar16 < uVar17 && (uint)(0x6f < uVar16 - uVar17) <= uVar9 - (uVar16 < uVar17)))
        {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar32 = false;
    piVar23 = unaff_r4 + 0xc2;
    puVar21 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar21 + 2;
      if ((uint)unaff_r4[0x11] <= puVar21[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar21[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar32) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar21[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar21[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar21[3]);
        }
        if ((char)*piVar23 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar21[3]);
        }
        if ((char)piVar23[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar21[3]);
        }
        uVar9 = *puVar1;
        uVar16 = puVar21[3];
        unaff_r4[0x10] = uVar9;
        unaff_r4[0x11] = uVar16;
        FUN_0c461c20(unaff_r4[3],9,uVar9,uVar16);
        bVar32 = true;
      }
      piVar23 = (int *)((int)piVar23 + 1);
      puVar21 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar17 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar33 = SBORROW4(uVar17,2);
  cVar31 = (int)(uVar17 - 2) < 0;
  bVar32 = uVar17 == 2;
  if (bVar32) {
    uVar38 = FUN_0c486a24();
    uVar17 = (uint)((ulonglong)uVar38 >> 0x20);
    iVar19 = unaff_r4[0x382];
    uVar13 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar31 = iVar19 < 0;
    bVar32 = iVar19 == 0;
    cVar33 = '\0';
    if (!bVar32) {
      uVar26 = *(uint *)(iVar19 + 0xd10);
      uVar25 = *(uint *)(iVar19 + 0xd14);
      uVar5 = *(uint *)(iVar19 + 0xd08);
      uVar7 = *(uint *)(iVar19 + 0xd0c);
      if ((uVar5 != 0 || uVar26 != 0) || (uVar7 != 0 || uVar25 != 0)) {
        uVar28 = uVar7;
        uVar3 = uVar5;
        if (uVar7 <= uVar25 && (uint)(uVar26 <= uVar5) <= uVar7 - uVar25) {
          uVar28 = uVar25;
          uVar3 = uVar26;
        }
        uVar28 = uVar28 + (0xffb6c1ff < uVar3);
        if (uVar28 < uVar17 || uVar17 - uVar28 < (uint)(uVar3 + 4800000 <= (uint)uVar38)) {
          FUN_0c486a24(uVar5,uVar7,1000,0);
          FUN_0c486a24(uVar26,uVar25,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar19);
        }
      }
      if (*(int *)(iVar19 + 0x30) == 0 && *(int *)(iVar19 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar19 + 0x30) = uVar38;
      }
      *(undefined1 *)(iVar19 + 0x18) = 2;
      bVar8 = *(byte *)(iVar19 + 0x1596);
      uVar17 = bVar8 + 1;
      uVar5 = uVar17 & 0xff;
      cVar33 = SBORROW4(uVar5,0x1e);
      cVar31 = (int)(uVar5 - 0x1e) < 0;
      bVar32 = uVar5 == 0x1e;
      *(char *)(iVar19 + 0x1596) = (char)uVar17;
      *(undefined1 *)((uint)bVar8 + iVar19 + 0x1578) = uVar13;
      if (bVar32) {
        *(undefined8 *)(iVar19 + 0xd10) = uVar38;
        bVar8 = 0;
        pcVar12 = (char *)(iVar19 + 0x1577);
        do {
          pcVar12 = pcVar12 + 1;
          if (*pcVar12 == '\x02') {
            bVar8 = bVar8 + 1;
          }
        } while ((char *)(iVar19 + 0x1595) != pcVar12);
        uVar13 = 2;
        if (bVar8 < 0x1e) {
          uVar13 = 1;
        }
        if (0x707 < *(ushort *)(iVar19 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar19 + 0x30),*(undefined4 *)(iVar19 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar17 = *(uint *)(iVar19 + 0x30);
          *(uint *)(iVar19 + 0x30) = uVar17 + 1800000;
          *(uint *)(iVar19 + 0x34) = *(int *)(iVar19 + 0x34) + (uint)(0xffe488bf < uVar17);
          *(short *)(iVar19 + 0x740) = *(short *)(iVar19 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar19 + 0x38,iVar19 + 0x74);
        }
        uVar15 = *(ushort *)(iVar19 + 0x740);
        uVar17 = uVar15 + 1;
        *(short *)(iVar19 + 0x740) = (short)uVar17;
        *(undefined1 *)((uint)uVar15 + iVar19 + 0x38) = uVar13;
        cVar33 = SCARRY4((uint)*(ushort *)(iVar19 + 0x156c),1);
        *(ushort *)(iVar19 + 0x156c) = *(ushort *)(iVar19 + 0x156c) + 1;
        if ((uVar17 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar32 = true;
        cVar31 = false;
        *(undefined1 *)(iVar19 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar19 = FUN_0c403e18();
    uVar17 = unaff_r4[0x25e];
    iVar6 = unaff_r4[0x25f];
    if (bVar32) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar19 - (iVar6 >> 2)) = in_pc;
    }
    uVar38 = func_0x0e1dfda0();
    uVar7 = (uint)((ulonglong)uVar38 >> 0x20);
    uVar5 = (uint)uVar38;
    if (bVar32 || cVar31 != cVar33) {
      uVar5 = 0x6709;
    }
    uVar25 = iVar6 + (uint)(0xffffffc3 < uVar17);
    if (uVar25 <= uVar7 && (uint)(uVar5 <= uVar17 + 0x3c) <= uVar25 - uVar7) {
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
    uVar17 = unaff_r4[0x25e];
    if (uVar17 == 0 && unaff_r4[0x25f] == 0) {
      uVar17 = unaff_r4[600];
      if (uVar17 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar17) + 0x22e;
      bVar32 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar17 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar17);
      bVar32 = uVar5 < uVar9 || uVar9 - uVar5 < (uint)(uVar17 + 0x28 <= uVar16);
    }
    if (bVar32) {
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
    uVar17 = unaff_r4[0x25e];
    if ((uVar17 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar17),
       uVar9 <= uVar5 && (uint)(uVar17 + 0x28 <= uVar16) <= uVar9 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


