// FUN_0c40ca6c @ 0xc40ca6c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40ca6c(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined1 uVar14;
  ushort uVar15;
  undefined4 uVar16;
  code *pcVar17;
  int iVar18;
  int *unaff_r4;
  undefined1 unaff_r5;
  uint *puVar19;
  int unaff_r6;
  float *pfVar20;
  int *piVar21;
  int unaff_r7;
  float *pfVar22;
  uint uVar23;
  uint uVar24;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar25;
  uint uVar26;
  float *pfVar27;
  code *in_pc;
  bool bVar28;
  char cVar29;
  bool bVar30;
  char cVar31;
  undefined4 in_cr15;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  longlong lVar37;
  float *pfStack0000002c;
  int in_stack_00000030;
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
  
  FUN_0c486a24();
  city_list_create(4,0x2c75e582,0x2c763f6f,0x45);
  unaff_r4[0x37a] = unaff_r11;
  unaff_r4[0x37b] = unaff_r10;
  *(undefined1 *)((int)unaff_r4 + 0xdf1) = unaff_r5;
  if (*(char *)((int)unaff_r4 + 0xdc1) == '\x03') {
    if (((char)unaff_r4[0x36a] == '\x02') && (*(char *)((int)unaff_r4 + 0xdf1) == '\0')) {
      uVar11 = unaff_r4[0x374];
      iVar18 = unaff_r4[0x375];
      if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
        if (uVar11 != 0 || iVar18 != 0) {
          uVar3 = iVar18 + 0xd + (uint)(0x7b8a7ff < uVar11);
          bVar30 = uVar11 + 0xf8475800 <= unaff_r11;
          iVar18 = (unaff_r10 - uVar3) - (uint)!bVar30;
          if (unaff_r10 <= uVar3 && (uint)bVar30 <= unaff_r10 - uVar3) goto LAB_0c40cad4;
        }
        in_pc = (code *)unaff_r4[0x372];
        (*in_pc)(5,unaff_r4[0x376],iVar18);
        *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
        unaff_r4[0x374] = unaff_r11;
        unaff_r4[0x375] = unaff_r10;
        uVar12 = 0x2c763fa0;
        goto LAB_0c40cace;
      }
      uVar3 = iVar18 + 0xd + (uint)(0x7b8a7ff < uVar11);
      bVar30 = uVar11 + 0xf8475800 <= unaff_r11;
      if (uVar3 < unaff_r10 || unaff_r10 - uVar3 < (uint)bVar30) {
        in_pc = (code *)unaff_r4[0x372];
        (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar3) - (uint)!bVar30);
        *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
        uVar12 = 0x2c763fb8;
        goto LAB_0c40cace;
      }
    }
    else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
      uVar11 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
      bVar30 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
      if (uVar11 < unaff_r10 || unaff_r10 - uVar11 < (uint)bVar30) {
        in_pc = (code *)unaff_r4[0x372];
        (*in_pc)(6,unaff_r4[0x376],(unaff_r10 - uVar11) - (uint)!bVar30);
        *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
        uVar12 = 0x2c763fd0;
        goto LAB_0c40cace;
      }
    }
  }
  else {
    uVar11 = *(int *)(unaff_r7 + 4) + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
    bVar30 = unaff_r4[600] + _paWo <= unaff_r11;
    if (uVar11 < unaff_r10 || unaff_r10 - uVar11 < (uint)bVar30) {
      in_pc = (code *)unaff_r4[0x371];
      (*in_pc)(3,unaff_r4[0x376],(unaff_r10 - uVar11) - (uint)!bVar30);
      *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
      uVar12 = 0x2c763f88;
LAB_0c40cace:
      city_list_create(4,0x2c75e582,uVar12,0x45);
    }
  }
LAB_0c40cad4:
  if (*(char *)((int)unaff_r4 + 5) != '\0') {
    unaff_r4[0x266] = unaff_r4[0x266] + 1;
  }
  uVar11 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
  if (uVar11 < 4) {
    in_pc = (code *)(&UNK_0c40caf2 + (uint)*(ushort *)(&UNK_0c40caf2 + uVar11 * 2) * 2);
    switch(*(byte *)((int)unaff_r4 + 0x95e)) {
    case 1:
      cVar29 = '\0';
code_r0x0c40d36a:
      *(char *)(unaff_r4 + 0x268) = cVar29;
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
        cVar29 = (char)unaff_r4[0x268] + '\x01';
        goto code_r0x0c40d36a;
      }
    }
  }
  else {
    city_list_create(4,0x2c75e582,_FUN_0c40d524,0x45);
  }
  bVar10 = *(byte *)(unaff_r4 + 0x35d);
  if (3 < bVar10) {
    uVar12 = 0x2c764166;
LAB_0c40dbd0:
    uVar16 = 0x45;
    uVar4 = 4;
LAB_0c40d4f6:
    city_list_create(uVar4,0x2c75e582,uVar12,uVar16);
    goto LAB_0c40d598;
  }
  in_pc = (code *)(&UNK_0c40d3a4 + (uint)*(ushort *)(&UNK_0c40d3a4 + (uint)bVar10 * 2) * 2);
  switch(bVar10) {
  case 0:
    fVar32 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
    uVar23 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    bVar10 = *(byte *)((int)unaff_r4 + 0x93e);
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar9 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar7 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar11 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar5 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    uVar3 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
    if (3 < uVar3) {
      uVar12 = 0x2c7640bd;
      goto LAB_0c40dbd0;
    }
    in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar3 * 2) * 2);
    switch(*(byte *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] != '\0') {
        if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
        uVar12 = 0x2c763ffb;
code_r0x0c40d4f4:
        uVar16 = 0x49;
        uVar4 = 2;
        goto LAB_0c40d4f6;
      }
      if ((uVar11 < 0x3c1) &&
         (((uVar11 < 0x3b7 || ((uVar7 < 0x3c1 && (uVar9 < 0x3d5)))) ||
          (iVar18 = FUN_0c406c10(), iVar18 == 0)))) {
        if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar7)) &&
            (iVar18 = FUN_0c4036d0(), iVar18 != 0)) && (iVar18 = FUN_0c406c10(), iVar18 != 0))
        goto code_r0x0c40deb0;
      }
      else {
        iVar18 = FUN_0c4036d0();
        if (iVar18 != 0) goto code_r0x0c40deb0;
        iVar18 = FUN_0c4036d0();
        if ((iVar18 != 0) && (iVar18 = FUN_0c406c10(), iVar18 != 0)) {
          FUN_0c4089b8();
          *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
        }
      }
      goto LAB_0c40d598;
    case 2:
      if (uVar7 < 0x3c1) {
        if (uVar7 < 0x3a3) {
          if (0x1a3 < unaff_r6) goto code_r0x0c40d652;
        }
        else {
          if (unaff_r6 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar18 = FUN_0c4036d0();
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
          if (iVar18 != 0) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
          }
        }
        if (uVar7 < 800) goto code_r0x0c40deb0;
      }
      else if (0xef < unaff_r6) goto code_r0x0c40d652;
code_r0x0c40d616:
      if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
      uVar12 = 0x2c764042;
code_r0x0c40d62a:
      city_list_create(2,0x2c75e582,uVar12,0x49);
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar23) && (500 < uVar5)) {
        iVar18 = -0x46536000;
        iVar6 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar18;
        unaff_r4[0x263] = iVar6;
        goto code_r0x0c40deb0;
      }
      fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if (((((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) < 0x370) && (uVar7 < 0x370)) &&
         (lVar37 = (ulonglong)*(uint *)(in_stack_00000030 + -8) * 0xf8475800, uVar11 = (uint)lVar37,
         uVar3 = (unaff_r10 -
                 (*(int *)(in_stack_00000030 + -4) * -0x7b8a800 +
                  *(uint *)(in_stack_00000030 + -8) * 0xd + (int)((ulonglong)lVar37 >> 0x20))) -
                 (uint)(unaff_r11 < uVar11),
         0x116 < uVar3 && (uint)(unaff_r11 - uVar11 < 0x6592e001) <= 0x117 - uVar3)) {
        iVar18 = -0xf715000;
        iVar6 = 0x1b;
        goto code_r0x0c40d6fc;
      }
      iVar18 = FUN_0c403a64();
      if (iVar18 != 0) {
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
          pcVar17 = (code *)unaff_r4[9];
          if (pcVar17 != (code *)0x0) {
            (*pcVar17)(3);
            city_list_create(2,0x2c75e582,0x2c75eaff,0x49);
            in_pc = pcVar17;
          }
          FUN_0c40bd00();
        }
        *(undefined1 *)((int)unaff_r4 + 0x95e) = 1;
        goto LAB_0c40d80c;
      }
      if ((char)unaff_r4[0x373] != '\0') {
        uVar12 = 0x2c764088;
        goto code_r0x0c40d62a;
      }
      break;
    case 4:
      if (((0x3b6 < uVar7) || (999 < uVar9)) || ((900 < uVar7 && (0x398 < uVar11)))) {
        FUN_0c4089b8();
      }
      if (((((900 < unaff_r6) && (((200 < uVar5 && (400 < uVar23)) || (0x5dc < unaff_r6)))) ||
           ((fVar32 = (float)(longlong)(int)((uint)bVar10 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) && (500 < uVar5)))) ||
          ((uVar7 < 800 && (uVar9 < 700)))) ||
         ((((699 < uVar5 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
           (0x1d < (uint)unaff_r4[0x269])) ||
          ((uVar11 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
           unaff_r10 <= uVar11 &&
           (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar11 &&
           (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
        FUN_0c4089b8();
      }
      if ((char)unaff_r4[0x373] != '\0') {
        city_list_create(2,0x2c75e582,0x2c7640aa,0x49);
        goto code_r0x0c40deb0;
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
    pfStack0000002c = &stack0x00000054;
    iVar18 = 0;
    pfVar22 = &stack0x00000078;
    pfVar27 = &stack0x0000006c;
    pfVar25 = &stack0x00000060;
    pfVar20 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar11 = (uint)pbStack0000003c[1];
      if (1 < uVar11) {
        uVar3 = (uint)pbStack0000003c[4];
        if (1 < uVar3) {
          iVar6 = uVar11 - 1;
          bVar10 = 0;
          while( true ) {
            uVar7 = (uint)bVar10;
            fVar32 = *pfVar20;
            bVar10 = bVar10 + 1;
            if (iVar6 <= (int)uVar7) break;
            *pfVar20 = (float)unaff_r4[uVar7 + iVar18 * 0xf + 0x2c2] + fVar32;
          }
          bVar10 = 0;
          iVar8 = uVar3 - 1;
          while( true ) {
            uVar7 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if (iVar8 <= (int)uVar7) break;
            *pfStack0000002c = (float)unaff_r4[uVar7 + iVar18 * 0xf + 0x2ef] + *pfStack0000002c;
          }
          fVar32 = fVar32 / (float)(longlong)iVar6;
          fVar33 = *pfStack0000002c / (float)(longlong)iVar8;
          *pfVar20 = fVar32;
          *pfStack0000002c = fVar33;
          bVar10 = 0;
          while( true ) {
            fVar35 = *pfVar25;
            if (iVar6 <= (int)(uint)bVar10) break;
            fVar34 = fVar32 - (float)unaff_r4[(uint)bVar10 + iVar18 * 0xf + 0x2c2];
            if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
              fVar34 = -fVar34;
            }
            bVar10 = bVar10 + 1;
            *pfVar25 = fVar35 + fVar34;
          }
          bVar10 = 0;
          while( true ) {
            if (iVar8 <= (int)(uint)bVar10) break;
            fVar32 = fVar33 - (float)unaff_r4[(uint)bVar10 + iVar18 * 0xf + 0x2ef];
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              fVar32 = -fVar32;
            }
            bVar10 = bVar10 + 1;
            *pfVar27 = *pfVar27 + fVar32;
          }
          *pfStack00000038 = (fVar35 + *pfVar27) / (float)(longlong)(int)(uVar11 + uVar3);
        }
        if ((uVar11 != 2) && (2 < uVar3)) {
          bVar10 = 0;
          while( true ) {
            uVar7 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if ((int)(uVar11 - 2) <= (int)uVar7) break;
            iVar6 = uVar7 + iVar18 * 0xf;
            *pfVar22 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc70)) + *pfVar22;
          }
          uVar7 = 0;
          do {
            uVar7 = uVar7 + 1 & 0xff;
          } while ((int)uVar7 < (int)(uVar3 - 2));
          *pfVar22 = *pfVar22 / (float)(longlong)(int)(uVar11 - 2);
        }
      }
      iVar18 = iVar18 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      pfStack0000002c = pfStack0000002c + 1;
      pfVar22 = pfVar22 + 1;
      pfVar27 = pfVar27 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar20 = pfVar20 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar18 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar32 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar30 = in_stack_0000007c == 90.75;
            bVar28 = 90.75 <= in_stack_0000007c;
            fVar32 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar30 = in_stack_0000008c == _FUN_0c40e340;
          bVar28 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar32 = 0.76;
          fVar33 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar30 = in_stack_00000058 == 3.0849047;
          bVar28 = 3.0849047 <= in_stack_00000058;
          fVar32 = 0.99120235;
          fVar33 = 0.64705884;
        }
        else {
          bVar30 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar28 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar32 = 0.035714287;
LAB_0c40e276:
          fVar33 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar30 = in_stack_0000004c == -3.4797623;
          bVar28 = -3.4797623 <= in_stack_0000004c;
          fVar32 = 0.08717949;
          fVar33 = _FUN_0c40e31c;
        }
        else {
          bVar30 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar28 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar32 = 1.0;
          fVar33 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar30 = in_stack_0000006c == 5.0390964;
          bVar28 = 5.0390964 <= in_stack_0000006c;
          fVar32 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar30 = in_stack_00000054 == -10.927336;
        bVar28 = -10.927336 <= in_stack_00000054;
        fVar32 = 1.0;
        fVar33 = 0.475;
      }
      if (bVar28 && !bVar30) {
        fVar32 = fVar33;
      }
    }
    fVar32 = (fVar32 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) {
      fVar32 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar32;
    if (fVar32 < 1.5 == NAN(fVar32)) {
      FUN_0c486a24();
      FUN_0c486028(fVar32);
      city_list_create(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28();
      FUN_0c445360();
    }
    break;
  default:
    FUN_0c4098b0();
    goto LAB_0c40d598;
  case 2:
    fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
    uVar5 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar11 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar3 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar7 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    bVar10 = *(byte *)((int)unaff_r4 + 0x95e);
    if (3 < bVar10 - 1) {
      uVar12 = 0x2c764155;
      goto LAB_0c40dbd0;
    }
    in_pc = (code *)(&UNK_0c40dc7e + (uint)(byte)(&UNK_0c40dc7d)[bVar10] * 2);
    switch(bVar10) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar3 < 0x321) || (unaff_r6 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar7 < 0x38f)))) {
          if ((uVar11 < 0x398) ||
             (uVar11 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar11 || uVar11 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
          goto LAB_0c40d80c;
          iVar18 = FUN_0c406c10();
          if (iVar18 != 0) {
            FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
            city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
            goto code_r0x0c40dcee;
          }
        }
        else {
          iVar18 = FUN_0c4036d0();
          if ((iVar18 != 0) && (iVar18 = FUN_0c406c10(), iVar18 != 0)) {
code_r0x0c40dcee:
            unaff_r4[0x26a] = 0x185c5000;
            unaff_r4[0x26b] = 0x1a3;
            break;
          }
        }
        goto LAB_0c40d598;
      }
      if (*unaff_r4 % 300 == 0) {
        uVar12 = 0x2c7640ce;
        goto code_r0x0c40d4f4;
      }
      goto LAB_0c40d80c;
    case 2:
      if ((unaff_r6 < 300) || (iVar18 = FUN_0c4036d0(), iVar18 == 0)) {
        if ((uVar11 < 800) && (uVar5 < 200)) {
          FUN_0c4089b8();
          unaff_r4[0x260] = unaff_r11;
          *(uint *)(in_stack_00000030 + 4) = unaff_r10;
          goto LAB_0c40d598;
        }
        if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
        uVar12 = 0x2c764111;
        goto code_r0x0c40d62a;
      }
      break;
    case 3:
      fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar9 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
      if ((uVar9 < 900) &&
         (((uVar9 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)
          ))) {
        fVar32 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar33 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar23 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
        uVar24 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
        if ((uVar11 < 0x1f5) && (700 < uVar9)) {
          if ((uVar24 < 0x321) && ((uVar24 < 0x226 || (699 < uVar23)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar24) && (((500 < uVar9 && (uVar23 < 700)) && (uVar11 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar5 < 0xc9) &&
             (fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) < 400)) && (uVar23 < 700)) &&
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
      if (((uVar7 < 0x3b6) && (uVar3 < 0x394)) && (uVar11 < 0x3d4)) {
        uVar15 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar15;
        if (0x4af < uVar15) {
          *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
          fVar32 = (float)FUN_0c4868f8();
          FUN_0c486ad4(fVar32 - 2.1474836e+09);
          goto code_r0x0c40deb0;
        }
        if ((*(char *)((int)unaff_r4 + 0x9a1) != '\x02') || ((uint)unaff_r4[0x269] < 0x97))
        goto LAB_0c40d598;
      }
      *(undefined2 *)(unaff_r4 + 0x29a) = 0;
      goto LAB_0c40d598;
    }
code_r0x0c40deb0:
    FUN_0c4089b8();
LAB_0c40d598:
    if (*(char *)((int)unaff_r4 + 0x95e) != '\x01') goto LAB_0c40da56;
  }
LAB_0c40d80c:
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar18 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar11 = iVar18 % 600 & 0xffff;
  if (uVar11 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar18 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar29 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar29 != '\0') {
      iVar18 = app_watchface_mass_data_handle(cVar29);
      unaff_r4[0xc0] = iVar18;
      if (iVar18 != 0) {
        func_0x0c4349c0(iVar18,0,cVar29);
        for (uVar11 = 0; uVar3 = uVar11 & 0xff, uVar3 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar11 = uVar11 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar3) = *(undefined1 *)((int)unaff_r4 + uVar3 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar29 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar29 != '\0') {
      iVar18 = app_watchface_mass_data_handle(cVar29);
      unaff_r4[0xe3] = iVar18;
      if (iVar18 != 0) {
        func_0x0c4349c0(iVar18,0,cVar29);
        for (bVar10 = 0; uVar11 = (uint)bVar10, uVar11 < *(byte *)((int)unaff_r4 + 0x397);
            bVar10 = bVar10 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar11) = *(undefined1 *)((int)unaff_r4 + uVar11 + 0x398)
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
    uVar11 = uVar11 - 1;
    uVar3 = uVar11 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar3 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar11 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar3 + 0x25a);
  }
  uVar36 = FUN_0c486a24();
  uVar11 = (uint)((ulonglong)uVar36 >> 0x20);
  uVar3 = (uint)uVar36;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar37 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar37 = (lVar37 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar11 = (uint)((ulonglong)lVar37 >> 0x20), uVar11 == 0 && (0x31 < (uint)lVar37) <= uVar11)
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
        uVar7 = unaff_r4[0x25e];
        if ((uVar7 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar11 = uVar11 - unaff_r4[0x25f],
           uVar11 == uVar3 < uVar7 && (uint)(0x6f < uVar3 - uVar7) <= uVar11 - (uVar3 < uVar7))) {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar30 = false;
    piVar21 = unaff_r4 + 0xc2;
    puVar19 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar19 + 2;
      if ((uint)unaff_r4[0x11] <= puVar19[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar19[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar30) {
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
        uVar11 = *puVar1;
        uVar3 = puVar19[3];
        unaff_r4[0x10] = uVar11;
        unaff_r4[0x11] = uVar3;
        FUN_0c461c20(unaff_r4[3],9,uVar11,uVar3);
        bVar30 = true;
      }
      piVar21 = (int *)((int)piVar21 + 1);
      puVar19 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar7 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar31 = SBORROW4(uVar7,2);
  cVar29 = (int)(uVar7 - 2) < 0;
  bVar30 = uVar7 == 2;
  if (bVar30) {
    uVar36 = FUN_0c486a24();
    uVar7 = (uint)((ulonglong)uVar36 >> 0x20);
    iVar18 = unaff_r4[0x382];
    uVar14 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar29 = iVar18 < 0;
    bVar30 = iVar18 == 0;
    cVar31 = '\0';
    if (!bVar30) {
      uVar24 = *(uint *)(iVar18 + 0xd10);
      uVar23 = *(uint *)(iVar18 + 0xd14);
      uVar5 = *(uint *)(iVar18 + 0xd08);
      uVar9 = *(uint *)(iVar18 + 0xd0c);
      if ((uVar5 != 0 || uVar24 != 0) || (uVar9 != 0 || uVar23 != 0)) {
        uVar26 = uVar9;
        uVar2 = uVar5;
        if (uVar9 <= uVar23 && (uint)(uVar24 <= uVar5) <= uVar9 - uVar23) {
          uVar26 = uVar23;
          uVar2 = uVar24;
        }
        uVar26 = uVar26 + (0xffb6c1ff < uVar2);
        if (uVar26 < uVar7 || uVar7 - uVar26 < (uint)(uVar2 + 4800000 <= (uint)uVar36)) {
          FUN_0c486a24(uVar5,uVar9,1000,0);
          FUN_0c486a24(uVar24,uVar23,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar18);
        }
      }
      if (*(int *)(iVar18 + 0x30) == 0 && *(int *)(iVar18 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar18 + 0x30) = uVar36;
      }
      *(undefined1 *)(iVar18 + 0x18) = 2;
      bVar10 = *(byte *)(iVar18 + 0x1596);
      uVar7 = bVar10 + 1;
      uVar5 = uVar7 & 0xff;
      cVar31 = SBORROW4(uVar5,0x1e);
      cVar29 = (int)(uVar5 - 0x1e) < 0;
      bVar30 = uVar5 == 0x1e;
      *(char *)(iVar18 + 0x1596) = (char)uVar7;
      *(undefined1 *)((uint)bVar10 + iVar18 + 0x1578) = uVar14;
      if (bVar30) {
        *(undefined8 *)(iVar18 + 0xd10) = uVar36;
        bVar10 = 0;
        pcVar13 = (char *)(iVar18 + 0x1577);
        do {
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\x02') {
            bVar10 = bVar10 + 1;
          }
        } while ((char *)(iVar18 + 0x1595) != pcVar13);
        uVar14 = 2;
        if (bVar10 < 0x1e) {
          uVar14 = 1;
        }
        if (0x707 < *(ushort *)(iVar18 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar18 + 0x30),*(undefined4 *)(iVar18 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar7 = *(uint *)(iVar18 + 0x30);
          *(uint *)(iVar18 + 0x30) = uVar7 + 1800000;
          *(uint *)(iVar18 + 0x34) = *(int *)(iVar18 + 0x34) + (uint)(0xffe488bf < uVar7);
          *(short *)(iVar18 + 0x740) = *(short *)(iVar18 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar18 + 0x38,iVar18 + 0x74);
        }
        uVar15 = *(ushort *)(iVar18 + 0x740);
        uVar7 = uVar15 + 1;
        *(short *)(iVar18 + 0x740) = (short)uVar7;
        *(undefined1 *)((uint)uVar15 + iVar18 + 0x38) = uVar14;
        cVar31 = SCARRY4((uint)*(ushort *)(iVar18 + 0x156c),1);
        *(ushort *)(iVar18 + 0x156c) = *(ushort *)(iVar18 + 0x156c) + 1;
        if ((uVar7 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar30 = true;
        cVar29 = false;
        *(undefined1 *)(iVar18 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar18 = FUN_0c403e18();
    uVar7 = unaff_r4[0x25e];
    iVar6 = unaff_r4[0x25f];
    if (bVar30) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar18 - (iVar6 >> 2)) = in_pc;
    }
    uVar36 = func_0x0e1dfda0();
    uVar9 = (uint)((ulonglong)uVar36 >> 0x20);
    uVar5 = (uint)uVar36;
    if (bVar30 || cVar29 != cVar31) {
      uVar5 = 0x6709;
    }
    uVar23 = iVar6 + (uint)(0xffffffc3 < uVar7);
    if (uVar23 <= uVar9 && (uint)(uVar5 <= uVar7 + 0x3c) <= uVar23 - uVar9) {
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
    uVar7 = unaff_r4[0x25e];
    if (uVar7 == 0 && unaff_r4[0x25f] == 0) {
      uVar7 = unaff_r4[600];
      if (uVar7 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar7) + 0x22e;
      bVar30 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar7 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar7);
      bVar30 = uVar5 < uVar11 || uVar11 - uVar5 < (uint)(uVar7 + 0x28 <= uVar3);
    }
    if (bVar30) {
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
    uVar7 = unaff_r4[0x25e];
    if ((uVar7 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar7),
       uVar11 <= uVar5 && (uint)(uVar7 + 0x28 <= uVar3) <= uVar11 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


