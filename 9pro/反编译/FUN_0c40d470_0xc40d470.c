//  @ 0xc40d470  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d470(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined1 uVar15;
  int iVar16;
  undefined4 uVar17;
  int *unaff_r4;
  uint *puVar18;
  int unaff_r6;
  float *pfVar19;
  int *piVar20;
  uint uVar21;
  float *pfVar22;
  uint uVar23;
  uint unaff_r8;
  uint uVar24;
  uint unaff_r9;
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
  ushort in_s15;
  float fVar33;
  undefined8 uVar34;
  longlong lVar35;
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
  
  fVar31 = (float)(longlong)(int)(param_4 * (uint)*(ushort *)((int)unaff_r4 + 0x952)) / 900.0;
  uVar5 = (uint)(0.0 < fVar31) * (int)fVar31 & 0xffff;
  fVar31 = (float)(longlong)(int)(param_4 * (uint)*(byte *)((int)unaff_r4 + 0x93b)) / 60.0;
  uVar21 = (uint)(0.0 < fVar31) * (int)fVar31 & 0xffff;
  switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
  case 1:
    if ((char)unaff_r4[0x373] == '\0') {
      if ((uVar5 < 0x3c1) &&
         (((uVar5 < 0x3b7 || ((in_s15 < 0x3c1 && (unaff_r8 < 0x3d5)))) ||
          (iVar16 = FUN_0c406c10(), iVar16 == 0)))) {
        if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < in_s15)) &&
            (iVar16 = FUN_0c4036d0(), iVar16 != 0)) && (iVar16 = FUN_0c406c10(), iVar16 != 0))
        goto code_r0x0c40d602;
      }
      else {
        iVar16 = FUN_0c4036d0();
        if (iVar16 != 0) goto code_r0x0c40d602;
        iVar16 = FUN_0c4036d0();
        if ((iVar16 != 0) && (iVar16 = FUN_0c406c10(), iVar16 != 0)) {
          FUN_0c4089b8();
          *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
        }
      }
      goto LAB_0c40d598;
    }
    if (*unaff_r4 % 300 == 0) {
      uVar17 = 0x49;
      uVar13 = 0x2c763ffb;
      uVar6 = 2;
      goto LAB_0c40d4f6;
    }
    break;
  case 2:
    if (in_s15 < 0x3c1) {
      if (in_s15 < 0x3a3) {
        if (0x1a3 < unaff_r6) goto code_r0x0c40d652;
      }
      else {
        if (unaff_r6 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
        iVar16 = FUN_0c4036d0();
        iVar8 = FUN_0c403a64();
        if (iVar8 != 0) {
          iVar8 = unaff_r4[899];
          *(uint *)(iVar8 + 0x290) = unaff_r11;
          *(uint *)(iVar8 + 0x294) = unaff_r10;
          if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
            func_0x0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                            *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c764013,0x45);
          }
        }
        if (iVar16 != 0) {
          FUN_0c4089b8();
          *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
        }
      }
      if (in_s15 < 800) goto code_r0x0c40d602;
    }
    else if (0xef < unaff_r6) goto code_r0x0c40d652;
code_r0x0c40d616:
    if ((char)unaff_r4[0x373] != '\0') {
      uVar6 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar6,0x49);
code_r0x0c40d602:
      FUN_0c4089b8();
    }
LAB_0c40d598:
    if (*(char *)((int)unaff_r4 + 0x95e) != '\x01') goto LAB_0c40da56;
    break;
  case 3:
    if ((800 < unaff_r9) && (500 < uVar21)) {
      iVar16 = -0x46536000;
      iVar8 = 3;
code_r0x0c40d6fc:
      unaff_r4[0x262] = iVar16;
      unaff_r4[0x263] = iVar8;
      goto code_r0x0c40d602;
    }
    fVar31 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
    if (((((uint)(0.0 < fVar31) * (int)fVar31 & 0xffff) < 0x370) && (in_s15 < 0x370)) &&
       (lVar35 = (ulonglong)*(uint *)(in_stack_00000030 + -8) * 0xf8475800, uVar5 = (uint)lVar35,
       uVar21 = (unaff_r10 -
                (*(int *)(in_stack_00000030 + -4) * -0x7b8a800 +
                 *(uint *)(in_stack_00000030 + -8) * 0xd + (int)((ulonglong)lVar35 >> 0x20))) -
                (uint)(unaff_r11 < uVar5),
       0x116 < uVar21 && (uint)(unaff_r11 - uVar5 < 0x6592e001) <= 0x117 - uVar21)) {
      iVar16 = -0xf715000;
      iVar8 = 0x1b;
      goto code_r0x0c40d6fc;
    }
    iVar16 = FUN_0c403a64();
    if (iVar16 != 0) {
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
      break;
    }
    if ((char)unaff_r4[0x373] != '\0') {
      uVar6 = 0x2c764088;
      goto code_r0x0c40d62a;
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
    iVar16 = 0;
    pfVar22 = &stack0x00000078;
    pfVar27 = &stack0x0000006c;
    pfVar25 = &stack0x00000060;
    pfVar19 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar5 = (uint)pbStack0000003c[1];
      if (1 < uVar5) {
        uVar21 = (uint)pbStack0000003c[4];
        if (1 < uVar21) {
          iVar8 = uVar5 - 1;
          bVar12 = 0;
          while( true ) {
            uVar9 = (uint)bVar12;
            fVar31 = *pfVar19;
            bVar12 = bVar12 + 1;
            if (iVar8 <= (int)uVar9) break;
            *pfVar19 = (float)unaff_r4[uVar9 + iVar16 * 0xf + 0x2c2] + fVar31;
          }
          bVar12 = 0;
          iVar10 = uVar21 - 1;
          while( true ) {
            uVar9 = (uint)bVar12;
            bVar12 = bVar12 + 1;
            if (iVar10 <= (int)uVar9) break;
            *pfStack0000002c = (float)unaff_r4[uVar9 + iVar16 * 0xf + 0x2ef] + *pfStack0000002c;
          }
          fVar31 = fVar31 / (float)(longlong)iVar8;
          fVar30 = *pfStack0000002c / (float)(longlong)iVar10;
          *pfVar19 = fVar31;
          *pfStack0000002c = fVar30;
          bVar12 = 0;
          while( true ) {
            fVar33 = *pfVar25;
            if (iVar8 <= (int)(uint)bVar12) break;
            fVar32 = fVar31 - (float)unaff_r4[(uint)bVar12 + iVar16 * 0xf + 0x2c2];
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              fVar32 = -fVar32;
            }
            bVar12 = bVar12 + 1;
            *pfVar25 = fVar33 + fVar32;
          }
          bVar12 = 0;
          while( true ) {
            if (iVar10 <= (int)(uint)bVar12) break;
            fVar31 = fVar30 - (float)unaff_r4[(uint)bVar12 + iVar16 * 0xf + 0x2ef];
            if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
              fVar31 = -fVar31;
            }
            bVar12 = bVar12 + 1;
            *pfVar27 = *pfVar27 + fVar31;
          }
          *pfStack00000038 = (fVar33 + *pfVar27) / (float)(longlong)(int)(uVar5 + uVar21);
        }
        if ((uVar5 != 2) && (2 < uVar21)) {
          bVar12 = 0;
          while( true ) {
            uVar9 = (uint)bVar12;
            bVar12 = bVar12 + 1;
            if ((int)(uVar5 - 2) <= (int)uVar9) break;
            iVar8 = uVar9 + iVar16 * 0xf;
            *pfVar22 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar8 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar8 + 0xc70)) + *pfVar22;
          }
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1 & 0xff;
          } while ((int)uVar9 < (int)(uVar21 - 2));
          *pfVar22 = *pfVar22 / (float)(longlong)(int)(uVar5 - 2);
        }
      }
      iVar16 = iVar16 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      pfStack0000002c = pfStack0000002c + 1;
      pfVar22 = pfVar22 + 1;
      pfVar27 = pfVar27 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar19 = pfVar19 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar16 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar31 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar29 = in_stack_0000007c == 90.75;
            bVar28 = 90.75 <= in_stack_0000007c;
            fVar31 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar29 = in_stack_0000008c == 0.877767;
          bVar28 = 0.877767 <= in_stack_0000008c;
          fVar31 = 0.76;
          fVar30 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar29 = in_stack_00000058 == 3.0849047;
          bVar28 = 3.0849047 <= in_stack_00000058;
          fVar31 = 0.99120235;
          fVar30 = 0.64705884;
        }
        else {
          bVar29 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar28 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar31 = 0.035714287;
LAB_0c40e276:
          fVar30 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar29 = in_stack_0000004c == -3.4797623;
          bVar28 = -3.4797623 <= in_stack_0000004c;
          fVar31 = 0.08717949;
          fVar30 = 0.019111034;
        }
        else {
          bVar29 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar28 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar31 = 1.0;
          fVar30 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar29 = in_stack_0000006c == 5.0390964;
          bVar28 = 5.0390964 <= in_stack_0000006c;
          fVar31 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar29 = in_stack_00000054 == -10.927336;
        bVar28 = -10.927336 <= in_stack_00000054;
        fVar31 = 1.0;
        fVar30 = 0.475;
      }
      if (bVar28 && !bVar29) {
        fVar31 = fVar30;
      }
    }
    fVar31 = (fVar31 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar31 < 0.0) << 0x1f) < 0) {
      fVar31 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar31;
    if (fVar31 < 1.5 == NAN(fVar31)) {
      func_0x0c486a24();
      func_0x0c486028(fVar31);
      func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28();
      func_0x0c445360();
    }
    break;
  case 4:
    if (((0x3b6 < in_s15) || (999 < unaff_r8)) || ((900 < in_s15 && (0x398 < uVar5)))) {
      FUN_0c4089b8();
    }
    if (((((900 < unaff_r6) && (((200 < uVar21 && (400 < unaff_r9)) || (0x5dc < unaff_r6)))) ||
         ((fVar31 = (float)(longlong)(param_2 * 1000) / 120.0,
          400 < ((uint)(0.0 < fVar31) * (int)fVar31 & 0xffff) && (500 < uVar21)))) ||
        ((in_s15 < 800 && (unaff_r8 < 700)))) ||
       ((((699 < uVar21 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) && (0x1d < (uint)unaff_r4[0x269])
         ) || ((uVar5 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
               unaff_r10 <= uVar5 &&
               (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar5 &&
               (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
      FUN_0c4089b8();
    }
    if ((char)unaff_r4[0x373] != '\0') {
      func_0x0c18b3e0(2,0x2c75e582,0x2c7640aa,0x49);
      goto code_r0x0c40d602;
    }
    goto LAB_0c40d598;
  default:
    uVar17 = 0x45;
    uVar13 = 0x2c7640bd;
    uVar6 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar6,0x2c75e582,uVar13,uVar17);
    goto LAB_0c40d598;
  }
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar16 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar5 = iVar16 % 600 & 0xffff;
  if (uVar5 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar16 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar2 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar2 != '\0') {
      iVar16 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xc0] = iVar16;
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,cVar2);
        for (uVar5 = 0; uVar21 = uVar5 & 0xff, uVar21 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar5 = uVar5 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar21) = *(undefined1 *)((int)unaff_r4 + uVar21 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar2 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar2 != '\0') {
      iVar16 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xe3] = iVar16;
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,cVar2);
        for (bVar12 = 0; uVar5 = (uint)bVar12, uVar5 < *(byte *)((int)unaff_r4 + 0x397);
            bVar12 = bVar12 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar5) = *(undefined1 *)((int)unaff_r4 + uVar5 + 0x398);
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
    uVar5 = uVar5 - 1;
    uVar21 = uVar5 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar21 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar5 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar21 + 0x25a);
  }
  uVar34 = func_0x0c486a24();
  uVar5 = (uint)((ulonglong)uVar34 >> 0x20);
  uVar21 = (uint)uVar34;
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
         uVar5 = (uint)((ulonglong)lVar35 >> 0x20), uVar5 == 0 && (0x31 < (uint)lVar35) <= uVar5)) {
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
        uVar9 = unaff_r4[0x25e];
        if ((uVar9 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar5 = uVar5 - unaff_r4[0x25f],
           uVar5 == uVar21 < uVar9 && (uint)(0x6f < uVar21 - uVar9) <= uVar5 - (uVar21 < uVar9))) {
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
        uVar5 = *puVar1;
        uVar21 = puVar18[3];
        unaff_r4[0x10] = uVar5;
        unaff_r4[0x11] = uVar21;
        func_0x0c461c20(unaff_r4[3],9,uVar5,uVar21);
        bVar29 = true;
      }
      piVar20 = (int *)((int)piVar20 + 1);
      puVar18 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar34 = func_0x0c486a24();
    uVar9 = (uint)((ulonglong)uVar34 >> 0x20);
    iVar16 = unaff_r4[0x382];
    uVar15 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar16 != 0) {
      uVar24 = *(uint *)(iVar16 + 0xd10);
      uVar23 = *(uint *)(iVar16 + 0xd14);
      uVar7 = *(uint *)(iVar16 + 0xd08);
      uVar11 = *(uint *)(iVar16 + 0xd0c);
      if ((uVar7 != 0 || uVar24 != 0) || (uVar11 != 0 || uVar23 != 0)) {
        uVar26 = uVar11;
        uVar4 = uVar7;
        if (uVar11 <= uVar23 && (uint)(uVar24 <= uVar7) <= uVar11 - uVar23) {
          uVar26 = uVar23;
          uVar4 = uVar24;
        }
        uVar26 = uVar26 + (0xffb6c1ff < uVar4);
        if (uVar26 < uVar9 || uVar9 - uVar26 < (uint)(uVar4 + 4800000 <= (uint)uVar34)) {
          func_0x0c486a24(uVar7,uVar11,1000,0);
          func_0x0c486a24(uVar24,uVar23,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar16);
        }
      }
      if (*(int *)(iVar16 + 0x30) == 0 && *(int *)(iVar16 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar16 + 0x30) = uVar34;
      }
      *(undefined1 *)(iVar16 + 0x18) = 2;
      bVar12 = *(byte *)(iVar16 + 0x1596);
      uVar9 = bVar12 + 1;
      *(char *)(iVar16 + 0x1596) = (char)uVar9;
      *(undefined1 *)((uint)bVar12 + iVar16 + 0x1578) = uVar15;
      if ((uVar9 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar16 + 0xd10) = uVar34;
        bVar12 = 0;
        pcVar14 = (char *)(iVar16 + 0x1577);
        do {
          pcVar14 = pcVar14 + 1;
          if (*pcVar14 == '\x02') {
            bVar12 = bVar12 + 1;
          }
        } while ((char *)(iVar16 + 0x1595) != pcVar14);
        uVar15 = 2;
        if (bVar12 < 0x1e) {
          uVar15 = 1;
        }
        if (0x707 < *(ushort *)(iVar16 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar16 + 0x30),*(undefined4 *)(iVar16 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar9 = *(uint *)(iVar16 + 0x30);
          *(uint *)(iVar16 + 0x30) = uVar9 + 1800000;
          *(uint *)(iVar16 + 0x34) = *(int *)(iVar16 + 0x34) + (uint)(0xffe488bf < uVar9);
          *(short *)(iVar16 + 0x740) = *(short *)(iVar16 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar16 + 0x38,iVar16 + 0x74);
        }
        uVar3 = *(ushort *)(iVar16 + 0x740);
        uVar9 = uVar3 + 1;
        *(short *)(iVar16 + 0x740) = (short)uVar9;
        *(undefined1 *)((uint)uVar3 + iVar16 + 0x38) = uVar15;
        *(short *)(iVar16 + 0x156c) = *(short *)(iVar16 + 0x156c) + 1;
        if ((uVar9 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar16 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar34 = FUN_0c403e18();
    uVar9 = (uint)((ulonglong)uVar34 >> 0x20);
    uVar7 = unaff_r4[0x25e];
    uVar11 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar7);
    if ((uVar11 <= uVar5 && (uint)(uVar21 <= uVar7 + 0x6f) <= uVar11 - uVar5) ||
       (uVar11 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar7),
       uVar11 <= uVar9 && (uint)((uint)uVar34 <= uVar7 + 0x3c) <= uVar11 - uVar9)) {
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
    uVar9 = unaff_r4[0x25e];
    if (uVar9 == 0 && unaff_r4[0x25f] == 0) {
      uVar9 = unaff_r4[600];
      if (uVar9 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar7 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar9) + 0x22e;
      bVar29 = uVar7 < unaff_r10 || unaff_r10 - uVar7 < (uint)(uVar9 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar7 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar9);
      bVar29 = uVar7 < uVar5 || uVar5 - uVar7 < (uint)(uVar9 + 0x28 <= uVar21);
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
    uVar9 = unaff_r4[0x25e];
    if ((uVar9 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar7 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar9),
       uVar5 <= uVar7 && (uint)(uVar9 + 0x28 <= uVar21) <= uVar5 - uVar7)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


