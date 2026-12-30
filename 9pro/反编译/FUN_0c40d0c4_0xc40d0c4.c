// FUN_0c40d0c4 @ 0xc40d0c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Removing unreachable block (ram,0x0c40d058) */
/* WARNING: Removing unreachable block (ram,0x0c40d076) */
/* WARNING: Removing unreachable block (ram,0x0c40d07e) */
/* WARNING: Removing unreachable block (ram,0x0c40cfb0) */
/* WARNING: Removing unreachable block (ram,0x0c40cfb8) */
/* WARNING: Removing unreachable block (ram,0x0c40cfbe) */
/* WARNING: Removing unreachable block (ram,0x0c40cfc8) */
/* WARNING: Removing unreachable block (ram,0x0c40cfca) */
/* WARNING: Removing unreachable block (ram,0x0c40cfe0) */
/* WARNING: Removing unreachable block (ram,0x0c40cfe2) */
/* WARNING: Removing unreachable block (ram,0x0c40cfe6) */
/* WARNING: Removing unreachable block (ram,0x0c40cfe8) */
/* WARNING: Removing unreachable block (ram,0x0c40cfec) */
/* WARNING: Removing unreachable block (ram,0x0c40cfee) */
/* WARNING: Removing unreachable block (ram,0x0c40cff8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40d0c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  undefined1 uVar11;
  short sVar12;
  ushort uVar13;
  uint uVar14;
  code *pcVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int *unaff_r4;
  uint *puVar19;
  int unaff_r5;
  int unaff_r6;
  float *pfVar20;
  int *piVar21;
  int unaff_r7;
  float *pfVar22;
  uint uVar23;
  int unaff_r8;
  uint uVar24;
  int iVar25;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar26;
  uint uVar27;
  float *pfVar28;
  code *in_pc;
  char in_NG;
  bool bVar29;
  char in_OV;
  char cVar30;
  bool bVar31;
  byte bVar32;
  char cVar33;
  undefined4 in_cr15;
  float fVar34;
  float fVar35;
  float fVar36;
  int in_s15;
  float fVar37;
  undefined8 uVar38;
  longlong lVar39;
  short sStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  float *pfStack00000038;
  byte *pbStack0000003c;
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
  
  if (in_NG != in_OV) {
    param_4 = -param_4;
  }
  if (param_3 < 0) {
    param_3 = -param_3;
  }
  iVar9 = in_s15 - unaff_r6;
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  uVar16 = param_4 + param_3 + iVar9;
  uVar17 = uVar16;
  if (200 < (int)uVar16) {
    uVar17 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
  }
  sVar12 = (short)uVar17;
  if (200 < (int)uVar16) {
    sVar12 = sVar12 + 1;
  }
  if (200 < (int)uVar16) {
    *(short *)((int)unaff_r4 + 0xd82) = sVar12;
  }
  while (unaff_r5 = (int)(short)((short)unaff_r5 + -1), -1 < unaff_r5) {
    FUN_0c3f44bc(unaff_r4[0x1b]);
  }
  if (0xb4 < (uint)unaff_r4[0x269]) {
    *(short *)((int)unaff_r4 + 0xd86) = (short)unaff_r7;
    *(short *)(unaff_r4 + 0x361) = (short)in_stack_00000034;
    *(short *)(unaff_r4 + 0x362) = (short)unaff_r6;
  }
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
  uVar17 = unaff_r4[0x25e];
  if (uVar17 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar11 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar16 = (uint)((ulonglong)uVar17 * 0xf8475800);
    iVar9 = (int)((ulonglong)uVar17 * 0xf8475800 >> 0x20) +
            unaff_r4[0x25f] * -0x7b8a800 + uVar17 * 0xd;
    uVar17 = iVar9 + (0xe7a3afff < uVar16) + 0x1a3;
    if (uVar17 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0x185c5000) <= uVar17 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar17 = iVar9 + 0xa7 + (uint)(0x5ca7dfff < uVar16),
        uVar17 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0xa3582000) <= uVar17 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar36) * (int)fVar36 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar11 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar11;
  }
LAB_0c40c8c6:
  bVar31 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar17 = FUN_0c40cb34;
  uVar16 = (uint)_sStack0000002c;
  if (bVar31) {
    uVar16 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar12 = (short)uVar16;
  if (bVar31) {
    sVar12 = sVar12 + 1;
  }
  if (bVar31) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar12;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar14 = unaff_r4[0x278];
  uVar16 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar14);
  if (uVar16 < 0x118 && (uint)(uVar17 <= unaff_r11 - uVar14) <= uVar16 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar14 == 0 && unaff_r4[0x279] == 0 ||
      (uVar16 < 0x8b || 0x8b - uVar16 < (uint)(unaff_r11 - uVar14 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar17 = unaff_r4[600];
  iVar25 = unaff_r4[0x259];
  iVar9 = FUN_0c486a24(unaff_r11 - uVar17,(unaff_r10 - iVar25) - (uint)(unaff_r11 < uVar17),
                       1000000000,0);
  if (iVar9 < 0) {
    FUN_0c486a24(uVar17,iVar25,1000000000,0);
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
        uVar17 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
        bVar31 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
        if (uVar17 <= unaff_r10 && (uint)bVar31 <= uVar17 - unaff_r10) {
          pcVar15 = (code *)unaff_r4[0x369];
          unaff_r4[0x364] = unaff_r11;
          unaff_r4[0x365] = unaff_r10;
          *(undefined1 *)(unaff_r4 + 0x368) = 1;
          if (pcVar15 != (code *)0x0) {
            (*pcVar15)(1,0xd964b800,(uVar17 - unaff_r10) - (uint)!bVar31);
            FUN_0c486a24();
            city_list_create(2,0x2c75e582,0x2c763f51,0x49);
            in_pc = pcVar15;
          }
          if (*(char *)((int)unaff_r4 + 6) != '\0') {
            cVar30 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
            if (cVar30 == '\0') {
              FUN_0c461c20(unaff_r4[3],0xe);
            }
          }
        }
      }
    }
    else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
      uVar17 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
      bVar31 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
      if (uVar17 <= unaff_r10 && (uint)bVar31 <= uVar17 - unaff_r10) {
        pcVar15 = (code *)unaff_r4[0x369];
        unaff_r4[0x366] = unaff_r11;
        unaff_r4[0x367] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 3;
        if (pcVar15 != (code *)0x0) {
          (*pcVar15)(3,0xa817c800,(uVar17 - unaff_r10) - (uint)!bVar31);
          FUN_0c486a24();
          city_list_create(2,0x2c75e582,0x2c763f60,0x49);
          in_pc = pcVar15;
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar30 = *(char *)((int)unaff_r4 + 7);
          goto joined_r0x0c40d278;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
      if (((char)unaff_r4[0x37c] == '\0') &&
         ((((char)unaff_r4[0x36a] == '\x02' &&
           (uVar17 = unaff_r4[0x379] + (uint)CARRY4(unaff_r4[0x378],FUN_0c40cb34) + 0x117,
           uVar17 <= unaff_r10 &&
           (uint)(unaff_r11 <= unaff_r4[0x378] + FUN_0c40cb34) <= uVar17 - unaff_r10)) &&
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
          uVar17 = unaff_r4[0x374];
          iVar25 = unaff_r4[0x375];
          if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
            if (uVar17 != 0 || iVar25 != 0) {
              uVar16 = iVar25 + 0xd + (uint)(0x7b8a7ff < uVar17);
              bVar31 = uVar17 + 0xf8475800 <= unaff_r11;
              iVar25 = (unaff_r10 - uVar16) - (uint)!bVar31;
              if (unaff_r10 <= uVar16 && (uint)bVar31 <= unaff_r10 - uVar16) goto LAB_0c40cad4;
            }
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(5,unaff_r4[0x376],iVar25);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
            unaff_r4[0x374] = unaff_r11;
            unaff_r4[0x375] = unaff_r10;
            uVar8 = 0x2c763fa0;
            goto LAB_0c40cace;
          }
          uVar16 = iVar25 + 0xd + (uint)(0x7b8a7ff < uVar17);
          bVar31 = uVar17 + 0xf8475800 <= unaff_r11;
          if (uVar16 < unaff_r10 || unaff_r10 - uVar16 < (uint)bVar31) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar16) - (uint)!bVar31);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar8 = 0x2c763fb8;
            goto LAB_0c40cace;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
          uVar17 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
          bVar31 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
          if (uVar17 < unaff_r10 || unaff_r10 - uVar17 < (uint)bVar31) {
            in_pc = (code *)unaff_r4[0x372];
            (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar17) - (uint)!bVar31);
            *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
            uVar8 = 0x2c763fd0;
            goto LAB_0c40cace;
          }
        }
      }
      else {
        uVar17 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
        bVar31 = unaff_r4[600] + _paWo <= unaff_r11;
        if (uVar17 < unaff_r10 || unaff_r10 - uVar17 < (uint)bVar31) {
          in_pc = (code *)unaff_r4[0x371];
          (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar17) - (uint)!bVar31);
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
    uVar17 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
    if (uVar17 < 4) {
      in_pc = (code *)((uint)*(ushort *)(uVar17 * 2 + 0xc40caf2) * 2 + 0xc40caf2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        cVar30 = '\0';
code_r0x0c40d36a:
        *(char *)(unaff_r4 + 0x268) = cVar30;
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
          cVar30 = (char)unaff_r4[0x268] + '\x01';
          goto code_r0x0c40d36a;
        }
      }
    }
    else {
      city_list_create(4,0x2c75e582,_FUN_0c40d524,0x45);
    }
    bVar32 = *(byte *)(unaff_r4 + 0x35d);
    if (3 < bVar32) {
      uVar8 = 0x2c764166;
LAB_0c40dbd0:
      uVar18 = 0x45;
      uVar4 = 4;
LAB_0c40d4f6:
      city_list_create(uVar4,0x2c75e582,uVar8,uVar18);
      goto LAB_0c40d598;
    }
    in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar32 * 2) * 2);
    switch(bVar32) {
    case 0:
      fVar36 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
      uVar23 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      bVar32 = *(byte *)((int)unaff_r4 + 0x93e);
      fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar7 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      fVar36 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar14 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar17 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      fVar36 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar5 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      uVar16 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
      if (3 < uVar16) {
        uVar8 = 0x2c7640bd;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar16 * 2) * 2);
      switch(*(byte *)((int)unaff_r4 + 0x95e)) {
      case 1:
        if ((char)unaff_r4[0x373] != '\0') {
          if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
          uVar8 = 0x2c763ffb;
code_r0x0c40d4f4:
          uVar18 = 0x49;
          uVar4 = 2;
          goto LAB_0c40d4f6;
        }
        if ((uVar17 < 0x3c1) &&
           (((uVar17 < 0x3b7 || ((uVar14 < 0x3c1 && (uVar7 < 0x3d5)))) ||
            (iVar9 = FUN_0c406c10(), iVar9 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar14)) &&
              (iVar9 = FUN_0c4036d0(), iVar9 != 0)) && (iVar9 = FUN_0c406c10(), iVar9 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar9 = FUN_0c4036d0();
          if (iVar9 != 0) goto code_r0x0c40deb0;
          iVar9 = FUN_0c4036d0();
          if ((iVar9 != 0) && (iVar9 = FUN_0c406c10(), iVar9 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      case 2:
        if (uVar14 < 0x3c1) {
          if (uVar14 < 0x3a3) {
            if (0x1a3 < iVar9) goto code_r0x0c40d652;
          }
          else {
            if (iVar9 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
            iVar9 = FUN_0c4036d0();
            iVar25 = FUN_0c403a64();
            if (iVar25 != 0) {
              iVar25 = unaff_r4[899];
              *(uint *)(iVar25 + 0x290) = unaff_r11;
              *(uint *)(iVar25 + 0x294) = unaff_r10;
              if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
                FUN_0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                             *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
                city_list_create(4,0x2c75e582,_FUN_0c40d790,0x45);
              }
            }
            if (iVar9 != 0) {
              FUN_0c4089b8();
              *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
            }
          }
          if (uVar14 < 800) goto code_r0x0c40deb0;
        }
        else if (0xef < iVar9) goto code_r0x0c40d652;
code_r0x0c40d616:
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar8 = 0x2c764042;
code_r0x0c40d62a:
        city_list_create(2,0x2c75e582,uVar8,0x49);
        goto code_r0x0c40deb0;
      case 3:
        if ((800 < uVar23) && (500 < uVar5)) {
          iVar9 = -0x46536000;
          iVar25 = 3;
code_r0x0c40d6fc:
          unaff_r4[0x262] = iVar9;
          unaff_r4[0x263] = iVar25;
          goto code_r0x0c40deb0;
        }
        fVar36 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
        if (((((uint)(0.0 < fVar36) * (int)fVar36 & 0xffff) < 0x370) && (uVar14 < 0x370)) &&
           (lVar39 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar17 = (uint)lVar39,
           uVar16 = (unaff_r10 -
                    (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                    (int)((ulonglong)lVar39 >> 0x20))) - (uint)(unaff_r11 < uVar17),
           0x116 < uVar16 && (uint)(unaff_r11 - uVar17 < 0x6592e001) <= 0x117 - uVar16)) {
          iVar9 = -0xf715000;
          iVar25 = 0x1b;
          goto code_r0x0c40d6fc;
        }
        iVar9 = FUN_0c403a64();
        if (iVar9 != 0) {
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
            pcVar15 = (code *)unaff_r4[9];
            if (pcVar15 != (code *)0x0) {
              (*pcVar15)(3);
              city_list_create(2,0x2c75e582,0x2c75eaff,0x49);
              in_pc = pcVar15;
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
        if (((0x3b6 < uVar14) || (999 < uVar7)) || ((900 < uVar14 && (0x398 < uVar17)))) {
          FUN_0c4089b8();
        }
        if (((((900 < iVar9) && (((200 < uVar5 && (400 < uVar23)) || (0x5dc < iVar9)))) ||
             ((fVar36 = (float)(longlong)(int)((uint)bVar32 * 1000) / 120.0,
              400 < ((uint)(0.0 < fVar36) * (int)fVar36 & 0xffff) && (500 < uVar5)))) ||
            ((uVar14 < 800 && (uVar7 < 700)))) ||
           ((((699 < uVar5 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
             (0x1d < (uint)unaff_r4[0x269])) ||
            ((uVar17 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
             unaff_r10 <= uVar17 &&
             (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar17 &&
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
      fVar36 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
      uVar5 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
      uVar17 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      fVar36 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
      uVar16 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
      uVar14 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      bVar32 = *(byte *)((int)unaff_r4 + 0x95e);
      if (3 < bVar32 - 1) {
        uVar8 = 0x2c764155;
        goto LAB_0c40dbd0;
      }
      in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar32] * 2);
      switch(bVar32) {
      case 1:
        if ((char)unaff_r4[0x373] == '\0') {
          if (((uVar16 < 0x321) || (iVar9 < 0x259)) ||
             ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar14 < 0x38f)))) {
            if ((uVar17 < 0x398) ||
               (uVar17 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
               0x346 < uVar17 || uVar17 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
            goto LAB_0c40d80c;
            iVar9 = FUN_0c406c10();
            if (iVar9 != 0) {
              FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
              city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
              goto code_r0x0c40dcee;
            }
          }
          else {
            iVar9 = FUN_0c4036d0();
            if ((iVar9 != 0) && (iVar9 = FUN_0c406c10(), iVar9 != 0)) {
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
        if ((iVar9 < 300) || (iVar9 = FUN_0c4036d0(), iVar9 == 0)) {
          if ((uVar17 < 800) && (uVar5 < 200)) {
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
        fVar36 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
        uVar7 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
        if ((uVar7 < 900) &&
           (((uVar7 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) ||
            ((uint)unaff_r4[0x269] < 0x1e)))) {
          fVar36 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
          fVar34 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
          uVar23 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
          uVar24 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
          if ((uVar17 < 0x1f5) && (700 < uVar7)) {
            if ((uVar24 < 0x321) && ((uVar24 < 0x226 || (699 < uVar23)))) goto code_r0x0c40df34;
            goto code_r0x0c40de4c;
          }
          if ((0x225 < uVar24) && (((500 < uVar7 && (uVar23 < 700)) && (uVar17 < 0x352))))
          goto code_r0x0c40de4c;
code_r0x0c40df34:
          if ((((uVar5 < 0xc9) &&
               (fVar36 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) /
                         60.0, ((uint)(0.0 < fVar36) * (int)fVar36 & 0xffff) < 400)) &&
              (uVar23 < 700)) &&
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
        if (((uVar14 < 0x3b6) && (uVar16 < 0x394)) && (uVar17 < 0x3d4)) {
          uVar13 = (short)unaff_r4[0x29a] + 1;
          *(ushort *)(unaff_r4 + 0x29a) = uVar13;
          if (0x4af < uVar13) {
            *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
            fVar36 = (float)FUN_0c4868f8();
            FUN_0c486ad4(fVar36 - 2.1474836e+09);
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
    pfStack00000038 = (float *)&stack0x00000084;
    _sStack0000002c = &stack0x00000054;
    iVar9 = 0;
    pfVar22 = &stack0x00000078;
    pfVar28 = &stack0x0000006c;
    pfVar26 = &stack0x00000060;
    pfVar20 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar17 = (uint)pbStack0000003c[1];
      if (1 < uVar17) {
        uVar16 = (uint)pbStack0000003c[4];
        if (1 < uVar16) {
          iVar25 = uVar17 - 1;
          bVar32 = 0;
          while( true ) {
            uVar14 = (uint)bVar32;
            fVar36 = *pfVar20;
            bVar32 = bVar32 + 1;
            if (iVar25 <= (int)uVar14) break;
            *pfVar20 = (float)unaff_r4[uVar14 + iVar9 * 0xf + 0x2c2] + fVar36;
          }
          bVar32 = 0;
          iVar6 = uVar16 - 1;
          while( true ) {
            uVar14 = (uint)bVar32;
            bVar32 = bVar32 + 1;
            if (iVar6 <= (int)uVar14) break;
            *_sStack0000002c = (float)unaff_r4[uVar14 + iVar9 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar36 = fVar36 / (float)(longlong)iVar25;
          fVar34 = *_sStack0000002c / (float)(longlong)iVar6;
          *pfVar20 = fVar36;
          *_sStack0000002c = fVar34;
          bVar32 = 0;
          while( true ) {
            fVar37 = *pfVar26;
            if (iVar25 <= (int)(uint)bVar32) break;
            fVar35 = fVar36 - (float)unaff_r4[(uint)bVar32 + iVar9 * 0xf + 0x2c2];
            if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
              fVar35 = -fVar35;
            }
            bVar32 = bVar32 + 1;
            *pfVar26 = fVar37 + fVar35;
          }
          bVar32 = 0;
          while( true ) {
            if (iVar6 <= (int)(uint)bVar32) break;
            fVar36 = fVar34 - (float)unaff_r4[(uint)bVar32 + iVar9 * 0xf + 0x2ef];
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              fVar36 = -fVar36;
            }
            bVar32 = bVar32 + 1;
            *pfVar28 = *pfVar28 + fVar36;
          }
          *pfStack00000038 = (fVar37 + *pfVar28) / (float)(longlong)(int)(uVar17 + uVar16);
        }
        if ((uVar17 != 2) && (2 < uVar16)) {
          bVar32 = 0;
          while( true ) {
            uVar14 = (uint)bVar32;
            bVar32 = bVar32 + 1;
            if ((int)(uVar17 - 2) <= (int)uVar14) break;
            iVar25 = uVar14 + iVar9 * 0xf;
            *pfVar22 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar25 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar25 + 0xc70)) + *pfVar22;
          }
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1 & 0xff;
          } while ((int)uVar14 < (int)(uVar16 - 2));
          *pfVar22 = *pfVar22 / (float)(longlong)(int)(uVar17 - 2);
        }
      }
      iVar9 = iVar9 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar22 = pfVar22 + 1;
      pfVar28 = pfVar28 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar20 = pfVar20 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar9 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar36 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar31 = in_stack_0000007c == 90.75;
            bVar29 = 90.75 <= in_stack_0000007c;
            fVar36 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar31 = in_stack_0000008c == _FUN_0c40e340;
          bVar29 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar36 = 0.76;
          fVar34 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar31 = in_stack_00000058 == 3.0849047;
          bVar29 = 3.0849047 <= in_stack_00000058;
          fVar36 = 0.99120235;
          fVar34 = 0.64705884;
        }
        else {
          bVar31 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar29 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar36 = 0.035714287;
LAB_0c40e276:
          fVar34 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar31 = in_stack_0000004c == -3.4797623;
          bVar29 = -3.4797623 <= in_stack_0000004c;
          fVar36 = 0.08717949;
          fVar34 = _FUN_0c40e31c;
        }
        else {
          bVar31 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar29 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar36 = 1.0;
          fVar34 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar31 = in_stack_0000006c == 5.0390964;
          bVar29 = 5.0390964 <= in_stack_0000006c;
          fVar36 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar31 = in_stack_00000054 == -10.927336;
        bVar29 = -10.927336 <= in_stack_00000054;
        fVar36 = 1.0;
        fVar34 = 0.475;
      }
      if (bVar29 && !bVar31) {
        fVar36 = fVar34;
      }
    }
    fVar36 = (fVar36 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar36 < 0.0) << 0x1f) < 0) {
      fVar36 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar36;
    if (fVar36 < 1.5 == NAN(fVar36)) {
      FUN_0c486a24();
      FUN_0c486028(fVar36);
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
  iVar9 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar17 = iVar9 % 600 & 0xffff;
  if (uVar17 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar9 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar30 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar30 != '\0') {
      iVar9 = app_watchface_mass_data_handle(cVar30);
      unaff_r4[0xc0] = iVar9;
      if (iVar9 != 0) {
        func_0x0c4349c0(iVar9,0,cVar30);
        for (uVar17 = 0; uVar16 = uVar17 & 0xff, uVar16 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar17 = uVar17 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar16) = *(undefined1 *)((int)unaff_r4 + uVar16 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar30 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar30 != '\0') {
      iVar9 = app_watchface_mass_data_handle(cVar30);
      unaff_r4[0xe3] = iVar9;
      if (iVar9 != 0) {
        func_0x0c4349c0(iVar9,0,cVar30);
        for (bVar32 = 0; uVar17 = (uint)bVar32, uVar17 < *(byte *)((int)unaff_r4 + 0x397);
            bVar32 = bVar32 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar17) = *(undefined1 *)((int)unaff_r4 + uVar17 + 0x398)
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
    uVar17 = uVar17 - 1;
    uVar16 = uVar17 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar16 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar17 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar16 + 0x25a);
  }
  uVar38 = FUN_0c486a24();
  uVar17 = (uint)((ulonglong)uVar38 >> 0x20);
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
         uVar17 = (uint)((ulonglong)lVar39 >> 0x20), uVar17 == 0 && (0x31 < (uint)lVar39) <= uVar17)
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
        uVar14 = unaff_r4[0x25e];
        if ((uVar14 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar17 = uVar17 - unaff_r4[0x25f],
           uVar17 == uVar16 < uVar14 && (uint)(0x6f < uVar16 - uVar14) <= uVar17 - (uVar16 < uVar14)
           )) {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar31 = false;
    piVar21 = unaff_r4 + 0xc2;
    puVar19 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar19 + 2;
      if ((uint)unaff_r4[0x11] <= puVar19[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar19[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar31) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar19[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar19[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar19[3]);
        }
        if ((char)*piVar21 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar19[3]);
        }
        if ((char)piVar21[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar19[3]);
        }
        uVar17 = *puVar1;
        uVar16 = puVar19[3];
        unaff_r4[0x10] = uVar17;
        unaff_r4[0x11] = uVar16;
        FUN_0c461c20(unaff_r4[3],9,uVar17,uVar16);
        bVar31 = true;
      }
      piVar21 = (int *)((int)piVar21 + 1);
      puVar19 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar14 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  bVar32 = 1 < uVar14;
  cVar33 = SBORROW4(uVar14,2);
  cVar30 = (int)(uVar14 - 2) < 0;
  bVar31 = uVar14 == 2;
  if (bVar31) {
    uVar38 = FUN_0c486a24();
    uVar14 = (uint)((ulonglong)uVar38 >> 0x20);
    iVar9 = unaff_r4[0x382];
    uVar11 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar30 = iVar9 < 0;
    bVar31 = iVar9 == 0;
    bVar32 = 1;
    cVar33 = '\0';
    if (!bVar31) {
      uVar24 = *(uint *)(iVar9 + 0xd10);
      uVar23 = *(uint *)(iVar9 + 0xd14);
      uVar5 = *(uint *)(iVar9 + 0xd08);
      uVar7 = *(uint *)(iVar9 + 0xd0c);
      if ((uVar5 != 0 || uVar24 != 0) || (uVar7 != 0 || uVar23 != 0)) {
        uVar27 = uVar7;
        uVar3 = uVar5;
        if (uVar7 <= uVar23 && (uint)(uVar24 <= uVar5) <= uVar7 - uVar23) {
          uVar27 = uVar23;
          uVar3 = uVar24;
        }
        uVar27 = uVar27 + (0xffb6c1ff < uVar3);
        if (uVar27 < uVar14 || uVar14 - uVar27 < (uint)(uVar3 + 4800000 <= (uint)uVar38)) {
          FUN_0c486a24(uVar5,uVar7,1000,0);
          FUN_0c486a24(uVar24,uVar23,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar9);
        }
      }
      if (*(int *)(iVar9 + 0x30) == 0 && *(int *)(iVar9 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar9 + 0x30) = uVar38;
      }
      *(undefined1 *)(iVar9 + 0x18) = 2;
      bVar2 = *(byte *)(iVar9 + 0x1596);
      uVar14 = bVar2 + 1;
      uVar5 = uVar14 & 0xff;
      bVar32 = 0x1d < uVar5;
      cVar33 = SBORROW4(uVar5,0x1e);
      cVar30 = (int)(uVar5 - 0x1e) < 0;
      bVar31 = uVar5 == 0x1e;
      *(char *)(iVar9 + 0x1596) = (char)uVar14;
      *(undefined1 *)((uint)bVar2 + iVar9 + 0x1578) = uVar11;
      if (bVar31) {
        *(undefined8 *)(iVar9 + 0xd10) = uVar38;
        bVar32 = 0;
        pcVar10 = (char *)(iVar9 + 0x1577);
        do {
          pcVar10 = pcVar10 + 1;
          if (*pcVar10 == '\x02') {
            bVar32 = bVar32 + 1;
          }
        } while ((char *)(iVar9 + 0x1595) != pcVar10);
        uVar11 = 2;
        if (bVar32 < 0x1e) {
          uVar11 = 1;
        }
        if (0x707 < *(ushort *)(iVar9 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar9 + 0x30),*(undefined4 *)(iVar9 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar14 = *(uint *)(iVar9 + 0x30);
          *(uint *)(iVar9 + 0x30) = uVar14 + 1800000;
          *(uint *)(iVar9 + 0x34) = *(int *)(iVar9 + 0x34) + (uint)(0xffe488bf < uVar14);
          *(short *)(iVar9 + 0x740) = *(short *)(iVar9 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar9 + 0x38,iVar9 + 0x74);
        }
        uVar13 = *(ushort *)(iVar9 + 0x740);
        uVar14 = uVar13 + 1;
        *(short *)(iVar9 + 0x740) = (short)uVar14;
        *(undefined1 *)((uint)uVar13 + iVar9 + 0x38) = uVar11;
        uVar13 = *(ushort *)(iVar9 + 0x156c);
        bVar32 = 0xfffffffe < uVar13;
        cVar33 = SCARRY4((uint)uVar13,1);
        *(ushort *)(iVar9 + 0x156c) = uVar13 + 1;
        if ((uVar14 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar31 = true;
        cVar30 = false;
        *(undefined1 *)(iVar9 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar9 = FUN_0c403e18();
    uVar14 = unaff_r4[0x25e];
    iVar25 = unaff_r4[0x25f];
    if (bVar31) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar9 - (iVar25 >> 2)) = in_pc;
    }
    uVar38 = func_0x0e1dfda0();
    uVar7 = (uint)((ulonglong)uVar38 >> 0x20);
    uVar5 = (uint)uVar38;
    if (bVar31 || cVar30 != cVar33) {
      uVar5 = 0x6709;
    }
    if (cVar30 != cVar33) {
      uVar14 = uVar14 + 0x3c;
    }
    if (iVar25 + (uint)bVar32 <= uVar7 && (uint)(uVar5 <= uVar14) <= (iVar25 + (uint)bVar32) - uVar7
       ) {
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
    uVar14 = unaff_r4[0x25e];
    if (uVar14 == 0 && unaff_r4[0x25f] == 0) {
      uVar14 = unaff_r4[600];
      if (uVar14 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar14) + 0x22e;
      bVar31 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar14 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar14);
      bVar31 = uVar5 < uVar17 || uVar17 - uVar5 < (uint)(uVar14 + 0x28 <= uVar16);
    }
    if (bVar31) {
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
    uVar14 = unaff_r4[0x25e];
    if ((uVar14 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar14),
       uVar17 <= uVar5 && (uint)(uVar14 + 0x28 <= uVar16) <= uVar17 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


