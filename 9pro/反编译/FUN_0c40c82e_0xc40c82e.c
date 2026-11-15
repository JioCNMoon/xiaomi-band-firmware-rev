//  @ 0xc40c82e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40c82e(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined1 uVar12;
  char cVar13;
  short sVar14;
  ushort uVar15;
  uint in_r3;
  uint uVar16;
  undefined4 uVar17;
  int *unaff_r4;
  uint *puVar18;
  float *pfVar19;
  int *piVar20;
  float *pfVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar25;
  uint uVar26;
  float *pfVar27;
  bool bVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  longlong lVar35;
  float *in_stack_0000002c;
  uint uStack00000030;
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
  
  uVar8 = *(uint *)(in_r3 - 8);
  if (uVar8 == 0 && *(int *)(in_r3 - 4) == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar12 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar16 = (uint)((ulonglong)uVar8 * 0xf8475800);
    iVar9 = (int)((ulonglong)uVar8 * 0xf8475800 >> 0x20) +
            *(int *)(in_r3 - 4) * -0x7b8a800 + uVar8 * 0xd;
    uVar8 = iVar9 + (0xe7a3afff < uVar16) + 0x1a3;
    if (uVar8 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0x185c5000) <= uVar8 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar8 = iVar9 + 0xa7 + (uint)(0x5ca7dfff < uVar16),
        uVar8 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0xa3582000) <= uVar8 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0,
        ((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) < 0x353)))) goto LAB_0c40c8c6;
    uVar12 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar12;
  }
LAB_0c40c8c6:
  bVar29 = in_stack_0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)in_stack_0000002c;
  uVar8 = (uint)in_stack_0000002c;
  if (bVar29) {
    uVar8 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar14 = (short)uVar8;
  if (bVar29) {
    sVar14 = sVar14 + 1;
  }
  if (bVar29) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar14;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar16 = unaff_r4[0x278];
  uVar8 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar16);
  if (uVar8 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar16) <= uVar8 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((in_stack_0000002c == (float *)0x0) &&
     ((uVar16 == 0 && unaff_r4[0x279] == 0 ||
      (uVar8 < 0x8b || 0x8b - uVar8 < (uint)(unaff_r11 - uVar16 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar8 = unaff_r4[600];
  iVar24 = unaff_r4[0x259];
  uStack00000030 = in_r3;
  iVar9 = func_0x0c486a24(unaff_r11 - uVar8,(unaff_r10 - iVar24) - (uint)(unaff_r11 < uVar8),
                          1000000000,0);
  if (iVar9 < 0) {
    func_0x0c486a24(uVar8,iVar24,1000000000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU();
  if ((char)unaff_r4[1] == '\0') goto LAB_0c40d598;
  if ((char)unaff_r4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
      uVar8 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
      bVar29 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
      if (uVar8 <= unaff_r10 && (uint)bVar29 <= uVar8 - unaff_r10) {
        unaff_r4[0x364] = unaff_r11;
        unaff_r4[0x365] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 1;
        if ((code *)unaff_r4[0x369] != (code *)0x0) {
          (*(code *)unaff_r4[0x369])(1,0xd964b800,(uVar8 - unaff_r10) - (uint)!bVar29);
          func_0x0c486a24();
          func_0x0c18b3e0(2,0x2c75e582,0x2c763f51,0x49);
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar13 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
          if (cVar13 == '\0') {
            func_0x0c461c20(unaff_r4[3],0xe);
          }
        }
      }
    }
  }
  else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
    uVar8 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
    bVar29 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
    if (uVar8 <= unaff_r10 && (uint)bVar29 <= uVar8 - unaff_r10) {
      unaff_r4[0x366] = unaff_r11;
      unaff_r4[0x367] = unaff_r10;
      *(undefined1 *)(unaff_r4 + 0x368) = 3;
      if ((code *)unaff_r4[0x369] != (code *)0x0) {
        (*(code *)unaff_r4[0x369])(3,0xa817c800,(uVar8 - unaff_r10) - (uint)!bVar29);
        func_0x0c486a24();
        func_0x0c18b3e0(2,0x2c75e582,0x2c763f60,0x49);
      }
      if (*(char *)((int)unaff_r4 + 6) != '\0') {
        cVar13 = *(char *)((int)unaff_r4 + 7);
        goto joined_r0x0c40d278;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
    if (((char)unaff_r4[0x37c] == '\0') &&
       ((((char)unaff_r4[0x36a] == '\x02' &&
         (uVar8 = unaff_r4[0x379] + (uint)(0x9a6d1fff < (uint)unaff_r4[0x378]) + 0x117,
         uVar8 <= unaff_r10 &&
         (uint)(unaff_r11 <= unaff_r4[0x378] + 0x6592e000U) <= uVar8 - unaff_r10)) &&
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
        uVar8 = unaff_r4[0x374];
        iVar24 = unaff_r4[0x375];
        if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
          if (uVar8 != 0 || iVar24 != 0) {
            uVar16 = iVar24 + 0xd + (uint)(0x7b8a7ff < uVar8);
            bVar29 = uVar8 + 0xf8475800 <= unaff_r11;
            iVar24 = (unaff_r10 - uVar16) - (uint)!bVar29;
            if (unaff_r10 <= uVar16 && (uint)bVar29 <= unaff_r10 - uVar16) goto LAB_0c40cad4;
          }
          (*(code *)unaff_r4[0x372])(5,unaff_r4[0x376],iVar24);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
          unaff_r4[0x374] = unaff_r11;
          unaff_r4[0x375] = unaff_r10;
          uVar10 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar16 = iVar24 + 0xd + (uint)(0x7b8a7ff < uVar8);
        bVar29 = uVar8 + 0xf8475800 <= unaff_r11;
        if (uVar16 < unaff_r10 || unaff_r10 - uVar16 < (uint)bVar29) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar16) - (uint)!bVar29);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar10 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
        uVar8 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
        bVar29 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
        if (uVar8 < unaff_r10 || unaff_r10 - uVar8 < (uint)bVar29) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar8) - (uint)!bVar29);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar10 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar8 = unaff_r4[0x259] + 0x1b + (uint)(0xf714fff < (uint)unaff_r4[600]);
      bVar29 = unaff_r4[600] + 0xf08eb000U <= unaff_r11;
      if (uVar8 < unaff_r10 || unaff_r10 - uVar8 < (uint)bVar29) {
        (*(code *)unaff_r4[0x371])(3,unaff_r4[0x376],(unaff_r10 - uVar8) - (uint)!bVar29);
        *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
        uVar10 = 0x2c763f88;
LAB_0c40cace:
        func_0x0c18b3e0(4,0x2c75e582,uVar10,0x45);
      }
    }
  }
LAB_0c40cad4:
  if (*(char *)((int)unaff_r4 + 5) != '\0') {
    unaff_r4[0x266] = unaff_r4[0x266] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
  case 1:
    cVar13 = '\0';
code_r0x0c40d36a:
    *(char *)(unaff_r4 + 0x268) = cVar13;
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
      cVar13 = (char)unaff_r4[0x268] + '\x01';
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
    fVar32 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
    uVar6 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    bVar7 = *(byte *)((int)unaff_r4 + 0x93e);
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar4 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar16 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar8 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar5 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if ((uVar8 < 0x3c1) &&
           (((uVar8 < 0x3b7 || ((uVar16 < 0x3c1 && (uVar4 < 0x3d5)))) ||
            (iVar9 = FUN_0c406c10(), iVar9 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar16)) &&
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
      }
      if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
      uVar10 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar17 = 0x49;
      uVar3 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar16 < 0x3c1) {
        if (uVar16 < 0x3a3) {
          if (0x1a3 < iVar9) goto code_r0x0c40d652;
        }
        else {
          if (iVar9 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar9 = FUN_0c4036d0();
          iVar24 = FUN_0c403a64();
          if (iVar24 != 0) {
            iVar24 = unaff_r4[899];
            *(uint *)(iVar24 + 0x290) = unaff_r11;
            *(uint *)(iVar24 + 0x294) = unaff_r10;
            if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
              func_0x0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                              *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
              func_0x0c18b3e0(4,0x2c75e582,0x2c764013,0x45);
            }
          }
          if (iVar9 != 0) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
          }
        }
        if (uVar16 < 800) goto code_r0x0c40deb0;
      }
      else if (0xef < iVar9) goto code_r0x0c40d652;
code_r0x0c40d616:
      if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
      uVar10 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar10,0x49);
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar6) && (500 < uVar5)) {
        iVar9 = -0x46536000;
        iVar24 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar9;
        unaff_r4[0x263] = iVar24;
        goto code_r0x0c40deb0;
      }
      fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if (((((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) < 0x370) && (uVar16 < 0x370)) &&
         (lVar35 = (ulonglong)*(uint *)(uStack00000030 - 8) * 0xf8475800, uVar8 = (uint)lVar35,
         uVar16 = (unaff_r10 -
                  (*(int *)(uStack00000030 - 4) * -0x7b8a800 + *(uint *)(uStack00000030 - 8) * 0xd +
                  (int)((ulonglong)lVar35 >> 0x20))) - (uint)(unaff_r11 < uVar8),
         0x116 < uVar16 && (uint)(unaff_r11 - uVar8 < 0x6592e001) <= 0x117 - uVar16)) {
        iVar9 = -0xf715000;
        iVar24 = 0x1b;
        goto code_r0x0c40d6fc;
      }
      iVar9 = FUN_0c403a64();
      if (iVar9 != 0) {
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
        uVar10 = 0x2c764088;
        goto code_r0x0c40d62a;
      }
      break;
    case 4:
      if (((0x3b6 < uVar16) || (999 < uVar4)) || ((900 < uVar16 && (0x398 < uVar8)))) {
        FUN_0c4089b8();
      }
      if (((((900 < iVar9) && (((200 < uVar5 && (400 < uVar6)) || (0x5dc < iVar9)))) ||
           ((fVar32 = (float)(longlong)(int)((uint)bVar7 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) && (500 < uVar5)))) ||
          ((uVar16 < 800 && (uVar4 < 700)))) ||
         ((((699 < uVar5 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
           (0x1d < (uint)unaff_r4[0x269])) ||
          ((uVar8 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
           unaff_r10 <= uVar8 &&
           (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar8 &&
           (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
        FUN_0c4089b8();
      }
      if ((char)unaff_r4[0x373] != '\0') {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7640aa,0x49);
        goto code_r0x0c40deb0;
      }
      goto LAB_0c40d598;
    default:
      uVar10 = 0x2c7640bd;
      goto LAB_0c40dbd0;
    }
    goto LAB_0c40da56;
  case '\x01':
  case '\x03':
    FUN_0c4098b0();
    break;
  case '\x02':
    fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
    uVar4 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar8 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar16 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar5 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar16 < 0x321) || (iVar9 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar5 < 0x38f)))) {
          if ((uVar8 < 0x398) ||
             (uVar8 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar8 || uVar8 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
          goto LAB_0c40d80c;
          iVar9 = FUN_0c406c10();
          if (iVar9 != 0) {
            func_0x0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c7640e6,0x45);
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
        uVar10 = 0x2c7640ce;
        goto code_r0x0c40d4f4;
      }
      goto LAB_0c40d80c;
    case 2:
      if ((iVar9 < 300) || (iVar9 = FUN_0c4036d0(), iVar9 == 0)) {
        if ((uVar8 < 800) && (uVar4 < 200)) {
          FUN_0c4089b8();
          unaff_r4[0x260] = unaff_r11;
          *(uint *)(uStack00000030 + 4) = unaff_r10;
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
      fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar6 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
      if ((uVar6 < 900) &&
         (((uVar6 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)
          ))) {
        fVar32 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar30 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar22 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
        uVar23 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xffff;
        if ((uVar8 < 0x1f5) && (700 < uVar6)) {
          if ((uVar23 < 0x321) && ((uVar23 < 0x226 || (699 < uVar22)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar23) && (((500 < uVar6 && (uVar22 < 700)) && (uVar8 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar4 < 0xc9) &&
             (fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) < 400)) && (uVar22 < 700)) &&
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
      if (((uVar5 < 0x3b6) && (uVar16 < 0x394)) && (uVar8 < 0x3d4)) {
        uVar15 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar15;
        if (0x4af < uVar15) {
          *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
          fVar32 = (float)func_0x0c4868f8();
          func_0x0c486ad4(fVar32 - 2.1474836e+09);
          goto code_r0x0c40deb0;
        }
        if ((*(char *)((int)unaff_r4 + 0x9a1) != '\x02') || ((uint)unaff_r4[0x269] < 0x97)) break;
      }
      *(undefined2 *)(unaff_r4 + 0x29a) = 0;
      break;
    default:
      uVar10 = 0x2c764155;
      goto LAB_0c40dbd0;
    }
    break;
  default:
    uVar10 = 0x2c764166;
LAB_0c40dbd0:
    uVar17 = 0x45;
    uVar3 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar3,0x2c75e582,uVar10,uVar17);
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
    in_stack_0000006c = 0.0;
    in_stack_00000070 = 0;
    in_stack_00000074 = 0;
    in_stack_00000078 = 0.0;
    in_stack_0000007c = 0.0;
    in_stack_00000080 = 0;
    in_stack_0000008c = 0.0;
    pfStack00000038 = (float *)&stack0x00000084;
    in_stack_0000002c = &stack0x00000054;
    iVar9 = 0;
    pfVar21 = &stack0x00000078;
    pfVar27 = &stack0x0000006c;
    pfVar25 = &stack0x00000060;
    pfVar19 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar8 = (uint)pbStack0000003c[1];
      if (1 < uVar8) {
        uVar16 = (uint)pbStack0000003c[4];
        if (1 < uVar16) {
          uStack00000030 = uVar8 - 1;
          bVar7 = 0;
          while( true ) {
            uVar5 = (uint)bVar7;
            fVar32 = *pfVar19;
            bVar7 = bVar7 + 1;
            if ((int)uStack00000030 <= (int)uVar5) break;
            *pfVar19 = (float)unaff_r4[uVar5 + iVar9 * 0xf + 0x2c2] + fVar32;
          }
          bVar7 = 0;
          iVar24 = uVar16 - 1;
          while( true ) {
            uVar5 = (uint)bVar7;
            bVar7 = bVar7 + 1;
            if (iVar24 <= (int)uVar5) break;
            *in_stack_0000002c = (float)unaff_r4[uVar5 + iVar9 * 0xf + 0x2ef] + *in_stack_0000002c;
          }
          fVar32 = fVar32 / (float)(longlong)(int)uStack00000030;
          fVar30 = *in_stack_0000002c / (float)(longlong)iVar24;
          *pfVar19 = fVar32;
          *in_stack_0000002c = fVar30;
          bVar7 = 0;
          while( true ) {
            fVar33 = *pfVar25;
            if ((int)uStack00000030 <= (int)(uint)bVar7) break;
            fVar31 = fVar32 - (float)unaff_r4[(uint)bVar7 + iVar9 * 0xf + 0x2c2];
            if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
              fVar31 = -fVar31;
            }
            bVar7 = bVar7 + 1;
            *pfVar25 = fVar33 + fVar31;
          }
          bVar7 = 0;
          while( true ) {
            if (iVar24 <= (int)(uint)bVar7) break;
            fVar32 = fVar30 - (float)unaff_r4[(uint)bVar7 + iVar9 * 0xf + 0x2ef];
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              fVar32 = -fVar32;
            }
            bVar7 = bVar7 + 1;
            *pfVar27 = *pfVar27 + fVar32;
          }
          *pfStack00000038 = (fVar33 + *pfVar27) / (float)(longlong)(int)(uVar8 + uVar16);
        }
        if ((uVar8 != 2) && (2 < uVar16)) {
          bVar7 = 0;
          while( true ) {
            uVar5 = (uint)bVar7;
            bVar7 = bVar7 + 1;
            if ((int)(uVar8 - 2) <= (int)uVar5) break;
            iVar24 = uVar5 + iVar9 * 0xf;
            *pfVar21 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar24 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar24 + 0xc70)) + *pfVar21;
          }
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1 & 0xff;
          } while ((int)uVar5 < (int)(uVar16 - 2));
          *pfVar21 = *pfVar21 / (float)(longlong)(int)(uVar8 - 2);
        }
      }
      iVar9 = iVar9 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      in_stack_0000002c = in_stack_0000002c + 1;
      pfVar21 = pfVar21 + 1;
      pfVar27 = pfVar27 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar19 = pfVar19 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar9 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar32 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar29 = in_stack_0000007c == 90.75;
            bVar28 = 90.75 <= in_stack_0000007c;
            fVar32 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar29 = in_stack_0000008c == 0.877767;
          bVar28 = 0.877767 <= in_stack_0000008c;
          fVar32 = 0.76;
          fVar30 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar29 = in_stack_00000058 == 3.0849047;
          bVar28 = 3.0849047 <= in_stack_00000058;
          fVar32 = 0.99120235;
          fVar30 = 0.64705884;
        }
        else {
          bVar29 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar28 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar32 = 0.035714287;
LAB_0c40e276:
          fVar30 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar29 = in_stack_0000004c == -3.4797623;
          bVar28 = -3.4797623 <= in_stack_0000004c;
          fVar32 = 0.08717949;
          fVar30 = 0.019111034;
        }
        else {
          bVar29 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar28 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar32 = 1.0;
          fVar30 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar29 = in_stack_0000006c == 5.0390964;
          bVar28 = 5.0390964 <= in_stack_0000006c;
          fVar32 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar29 = in_stack_00000054 == -10.927336;
        bVar28 = -10.927336 <= in_stack_00000054;
        fVar32 = 1.0;
        fVar30 = 0.475;
      }
      if (bVar28 && !bVar29) {
        fVar32 = fVar30;
      }
    }
    fVar32 = (fVar32 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) {
      fVar32 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar32;
    if (fVar32 < 1.5 == NAN(fVar32)) {
      func_0x0c486a24();
      func_0x0c486028(fVar32);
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
  iVar9 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar8 = iVar9 % 600 & 0xffff;
  if (uVar8 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar9 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar13 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar13 != '\0') {
      iVar9 = func_0x0c18b3d0(cVar13);
      unaff_r4[0xc0] = iVar9;
      if (iVar9 != 0) {
        func_0x0c4349c0(iVar9,0,cVar13);
        for (uVar8 = 0; uVar16 = uVar8 & 0xff, uVar16 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar8 = uVar8 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar16) = *(undefined1 *)((int)unaff_r4 + uVar16 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar13 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar13 != '\0') {
      iVar9 = func_0x0c18b3d0(cVar13);
      unaff_r4[0xe3] = iVar9;
      if (iVar9 != 0) {
        func_0x0c4349c0(iVar9,0,cVar13);
        for (bVar7 = 0; uVar8 = (uint)bVar7, uVar8 < *(byte *)((int)unaff_r4 + 0x397);
            bVar7 = bVar7 + 1) {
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
    func_0x0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    func_0x0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    func_0x0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar8 = uVar8 - 1;
    uVar16 = uVar8 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar16 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar8 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar16 + 0x25a);
  }
  uVar34 = func_0x0c486a24();
  uVar8 = (uint)((ulonglong)uVar34 >> 0x20);
  uVar16 = (uint)uVar34;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar35 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar35 = (lVar35 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar8 = (uint)((ulonglong)lVar35 >> 0x20), uVar8 == 0 && (0x31 < (uint)lVar35) <= uVar8)) {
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
        uVar5 = unaff_r4[0x25e];
        if ((uVar5 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar8 = uVar8 - unaff_r4[0x25f],
           uVar8 == uVar16 < uVar5 && (uint)(0x6f < uVar16 - uVar5) <= uVar8 - (uVar16 < uVar5))) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar29 = false;
    piVar20 = unaff_r4 + 0xc2;
    puVar18 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar18 + 2;
      if ((uint)unaff_r4[0x11] <= puVar18[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar18[3]) {
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar29) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar18[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar18[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar18[3]);
        }
        if ((char)*piVar20 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar18[3]);
        }
        if ((char)piVar20[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar18[3]);
        }
        uVar8 = *puVar1;
        uVar16 = puVar18[3];
        unaff_r4[0x10] = uVar8;
        unaff_r4[0x11] = uVar16;
        func_0x0c461c20(unaff_r4[3],9,uVar8,uVar16);
        bVar29 = true;
      }
      piVar20 = (int *)((int)piVar20 + 1);
      puVar18 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar34 = func_0x0c486a24();
    uVar5 = (uint)((ulonglong)uVar34 >> 0x20);
    uStack00000030 = (uint)uVar34;
    iVar9 = unaff_r4[0x382];
    uVar12 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar9 != 0) {
      uVar23 = *(uint *)(iVar9 + 0xd10);
      uVar22 = *(uint *)(iVar9 + 0xd14);
      uVar4 = *(uint *)(iVar9 + 0xd08);
      uVar6 = *(uint *)(iVar9 + 0xd0c);
      if ((uVar4 != 0 || uVar23 != 0) || (uVar6 != 0 || uVar22 != 0)) {
        uVar26 = uVar6;
        uVar2 = uVar4;
        if (uVar6 <= uVar22 && (uint)(uVar23 <= uVar4) <= uVar6 - uVar22) {
          uVar26 = uVar22;
          uVar2 = uVar23;
        }
        uVar26 = uVar26 + (0xffb6c1ff < uVar2);
        if (uVar26 < uVar5 || uVar5 - uVar26 < (uint)(uVar2 + 4800000 <= uStack00000030)) {
          func_0x0c486a24(uVar4,uVar6,1000,0);
          func_0x0c486a24(uVar23,uVar22,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar9);
        }
      }
      if (*(int *)(iVar9 + 0x30) == 0 && *(int *)(iVar9 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(uint *)(iVar9 + 0x30) = uStack00000030;
        *(uint *)(iVar9 + 0x34) = uVar5;
      }
      *(undefined1 *)(iVar9 + 0x18) = 2;
      bVar7 = *(byte *)(iVar9 + 0x1596);
      uVar4 = bVar7 + 1;
      *(char *)(iVar9 + 0x1596) = (char)uVar4;
      *(undefined1 *)((uint)bVar7 + iVar9 + 0x1578) = uVar12;
      if ((uVar4 & 0xff) == 0x1e) {
        *(uint *)(iVar9 + 0xd10) = uStack00000030;
        *(uint *)(iVar9 + 0xd14) = uVar5;
        bVar7 = 0;
        pcVar11 = (char *)(iVar9 + 0x1577);
        do {
          pcVar11 = pcVar11 + 1;
          if (*pcVar11 == '\x02') {
            bVar7 = bVar7 + 1;
          }
        } while ((char *)(iVar9 + 0x1595) != pcVar11);
        uVar12 = 2;
        if (bVar7 < 0x1e) {
          uVar12 = 1;
        }
        if (0x707 < *(ushort *)(iVar9 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar9 + 0x30),*(undefined4 *)(iVar9 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar5 = *(uint *)(iVar9 + 0x30);
          *(uint *)(iVar9 + 0x30) = uVar5 + 1800000;
          *(uint *)(iVar9 + 0x34) = *(int *)(iVar9 + 0x34) + (uint)(0xffe488bf < uVar5);
          *(short *)(iVar9 + 0x740) = *(short *)(iVar9 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar9 + 0x38,iVar9 + 0x74);
        }
        uVar15 = *(ushort *)(iVar9 + 0x740);
        uVar5 = uVar15 + 1;
        *(short *)(iVar9 + 0x740) = (short)uVar5;
        *(undefined1 *)((uint)uVar15 + iVar9 + 0x38) = uVar12;
        *(short *)(iVar9 + 0x156c) = *(short *)(iVar9 + 0x156c) + 1;
        if ((uVar5 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar9 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar34 = FUN_0c403e18();
    uVar5 = (uint)((ulonglong)uVar34 >> 0x20);
    uVar4 = unaff_r4[0x25e];
    uVar6 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar4);
    if ((uVar6 <= uVar8 && (uint)(uVar16 <= uVar4 + 0x6f) <= uVar6 - uVar8) ||
       (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar4),
       uVar6 <= uVar5 && (uint)((uint)uVar34 <= uVar4 + 0x3c) <= uVar6 - uVar5)) {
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
    uVar5 = unaff_r4[0x25e];
    if (uVar5 == 0 && unaff_r4[0x25f] == 0) {
      uVar5 = unaff_r4[600];
      if (uVar5 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar4 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar5) + 0x22e;
      bVar29 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar5 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar5);
      bVar29 = uVar4 < uVar8 || uVar8 - uVar4 < (uint)(uVar5 + 0x28 <= uVar16);
    }
    if (bVar29) {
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
    uVar5 = unaff_r4[0x25e];
    if ((uVar5 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar5),
       uVar8 <= uVar4 && (uint)(uVar5 + 0x28 <= uVar16) <= uVar8 - uVar4)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


