//  @ 0xc40d428  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d428(undefined4 param_1,float *param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  float *pfVar11;
  undefined4 uVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  int *unaff_r4;
  uint *puVar16;
  uint uVar17;
  int unaff_r6;
  float *pfVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar24;
  uint uVar25;
  float *pfVar26;
  bool bVar27;
  bool bVar28;
  float fVar29;
  float in_s14;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  longlong lVar34;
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
  
  pfStack0000002c = (float *)((uint)(0.0 < in_s14) * (int)in_s14 & 0xffff);
  fVar30 = (float)(longlong)(int)(param_4 * (uint)*(ushort *)((int)unaff_r4 + 0x946)) / 300.0;
  uVar22 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xffff;
  fVar30 = (float)(longlong)(int)(param_4 * (uint)*(ushort *)(unaff_r4 + 0x253)) / 600.0;
  uVar17 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xffff;
  fVar30 = (float)(longlong)(int)(param_4 * (uint)*(ushort *)((int)unaff_r4 + 0x952)) / 900.0;
  uVar5 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xffff;
  fVar30 = (float)(longlong)(int)(param_4 * (uint)*(byte *)((int)unaff_r4 + 0x93b)) / 60.0;
  uVar20 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xffff;
  switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
  case 1:
    if ((char)unaff_r4[0x373] == '\0') {
      if ((uVar5 < 0x3c1) &&
         (((uVar5 < 0x3b7 || ((uVar17 < 0x3c1 && (uVar22 < 0x3d5)))) ||
          (iVar14 = FUN_0c406c10(), iVar14 == 0)))) {
        if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar17)) &&
            (iVar14 = FUN_0c4036d0(), iVar14 != 0)) && (iVar14 = FUN_0c406c10(), iVar14 != 0))
        goto code_r0x0c40d602;
      }
      else {
        iVar14 = FUN_0c4036d0();
        if (iVar14 != 0) goto code_r0x0c40d602;
        iVar14 = FUN_0c4036d0();
        if ((iVar14 != 0) && (iVar14 = FUN_0c406c10(), iVar14 != 0)) {
          FUN_0c4089b8();
          *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
        }
      }
      goto LAB_0c40d598;
    }
    if (*unaff_r4 % 300 == 0) {
      uVar15 = 0x49;
      uVar12 = 0x2c763ffb;
      uVar6 = 2;
      goto LAB_0c40d4f6;
    }
    break;
  case 2:
    if (uVar17 < 0x3c1) {
      if (uVar17 < 0x3a3) {
        if (0x1a3 < unaff_r6) goto code_r0x0c40d652;
      }
      else {
        if (unaff_r6 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
        iVar14 = FUN_0c4036d0();
        iVar7 = FUN_0c403a64();
        if (iVar7 != 0) {
          iVar7 = unaff_r4[899];
          *(uint *)(iVar7 + 0x290) = unaff_r11;
          *(uint *)(iVar7 + 0x294) = unaff_r10;
          if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
            func_0x0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                            *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c764013,0x45);
          }
        }
        if (iVar14 != 0) {
          FUN_0c4089b8();
          *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
        }
      }
      if (uVar17 < 800) goto code_r0x0c40d602;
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
    if ((800 < unaff_r9) && (500 < uVar20)) {
      iVar14 = -0x46536000;
      iVar7 = 3;
code_r0x0c40d6fc:
      unaff_r4[0x262] = iVar14;
      unaff_r4[0x263] = iVar7;
      goto code_r0x0c40d602;
    }
    fVar30 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
    if (((((uint)(0.0 < fVar30) * (int)fVar30 & 0xffff) < 0x370) && (uVar17 < 0x370)) &&
       (lVar34 = (ulonglong)*(uint *)(in_stack_00000030 + -8) * 0xf8475800, uVar5 = (uint)lVar34,
       uVar17 = (unaff_r10 -
                (*(int *)(in_stack_00000030 + -4) * -0x7b8a800 +
                 *(uint *)(in_stack_00000030 + -8) * 0xd + (int)((ulonglong)lVar34 >> 0x20))) -
                (uint)(unaff_r11 < uVar5),
       0x116 < uVar17 && (uint)(unaff_r11 - uVar5 < 0x6592e001) <= 0x117 - uVar17)) {
      iVar14 = -0xf715000;
      iVar7 = 0x1b;
      goto code_r0x0c40d6fc;
    }
    iVar14 = FUN_0c403a64();
    if (iVar14 != 0) {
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
    iVar14 = 0;
    pfVar11 = &stack0x00000078;
    pfVar26 = &stack0x0000006c;
    pfVar24 = &stack0x00000060;
    pfVar18 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar5 = (uint)pbStack0000003c[1];
      if (1 < uVar5) {
        uVar17 = (uint)pbStack0000003c[4];
        if (1 < uVar17) {
          iVar7 = uVar5 - 1;
          bVar10 = 0;
          while( true ) {
            uVar20 = (uint)bVar10;
            fVar30 = *pfVar18;
            bVar10 = bVar10 + 1;
            if (iVar7 <= (int)uVar20) break;
            *pfVar18 = (float)unaff_r4[uVar20 + iVar14 * 0xf + 0x2c2] + fVar30;
          }
          bVar10 = 0;
          iVar8 = uVar17 - 1;
          while( true ) {
            uVar20 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if (iVar8 <= (int)uVar20) break;
            *pfStack0000002c = (float)unaff_r4[uVar20 + iVar14 * 0xf + 0x2ef] + *pfStack0000002c;
          }
          fVar30 = fVar30 / (float)(longlong)iVar7;
          fVar29 = *pfStack0000002c / (float)(longlong)iVar8;
          *pfVar18 = fVar30;
          *pfStack0000002c = fVar29;
          bVar10 = 0;
          while( true ) {
            fVar32 = *pfVar24;
            if (iVar7 <= (int)(uint)bVar10) break;
            fVar31 = fVar30 - (float)unaff_r4[(uint)bVar10 + iVar14 * 0xf + 0x2c2];
            if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
              fVar31 = -fVar31;
            }
            bVar10 = bVar10 + 1;
            *pfVar24 = fVar32 + fVar31;
          }
          bVar10 = 0;
          while( true ) {
            if (iVar8 <= (int)(uint)bVar10) break;
            fVar30 = fVar29 - (float)unaff_r4[(uint)bVar10 + iVar14 * 0xf + 0x2ef];
            if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
              fVar30 = -fVar30;
            }
            bVar10 = bVar10 + 1;
            *pfVar26 = *pfVar26 + fVar30;
          }
          *pfStack00000038 = (fVar32 + *pfVar26) / (float)(longlong)(int)(uVar5 + uVar17);
        }
        if ((uVar5 != 2) && (2 < uVar17)) {
          bVar10 = 0;
          while( true ) {
            uVar20 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if ((int)(uVar5 - 2) <= (int)uVar20) break;
            iVar7 = uVar20 + iVar14 * 0xf;
            *pfVar11 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc70)) + *pfVar11;
          }
          uVar20 = 0;
          do {
            uVar20 = uVar20 + 1 & 0xff;
          } while ((int)uVar20 < (int)(uVar17 - 2));
          *pfVar11 = *pfVar11 / (float)(longlong)(int)(uVar5 - 2);
        }
      }
      iVar14 = iVar14 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      pfStack0000002c = pfStack0000002c + 1;
      pfVar11 = pfVar11 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar18 = pfVar18 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar14 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar30 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar28 = in_stack_0000007c == 90.75;
            bVar27 = 90.75 <= in_stack_0000007c;
            fVar30 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar28 = in_stack_0000008c == 0.877767;
          bVar27 = 0.877767 <= in_stack_0000008c;
          fVar30 = 0.76;
          fVar29 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar28 = in_stack_00000058 == 3.0849047;
          bVar27 = 3.0849047 <= in_stack_00000058;
          fVar30 = 0.99120235;
          fVar29 = 0.64705884;
        }
        else {
          bVar28 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar27 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar30 = 0.035714287;
LAB_0c40e276:
          fVar29 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar28 = in_stack_0000004c == -3.4797623;
          bVar27 = -3.4797623 <= in_stack_0000004c;
          fVar30 = 0.08717949;
          fVar29 = 0.019111034;
        }
        else {
          bVar28 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar27 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar30 = 1.0;
          fVar29 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar28 = in_stack_0000006c == 5.0390964;
          bVar27 = 5.0390964 <= in_stack_0000006c;
          fVar30 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar28 = in_stack_00000054 == -10.927336;
        bVar27 = -10.927336 <= in_stack_00000054;
        fVar30 = 1.0;
        fVar29 = 0.475;
      }
      if (bVar27 && !bVar28) {
        fVar30 = fVar29;
      }
    }
    fVar30 = (fVar30 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar30 < 0.0) << 0x1f) < 0) {
      fVar30 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar30;
    if (fVar30 < 1.5 == NAN(fVar30)) {
      func_0x0c486a24();
      func_0x0c486028(fVar30);
      func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28();
      func_0x0c445360();
    }
    break;
  case 4:
    if (((0x3b6 < uVar17) || (999 < uVar22)) || ((900 < uVar17 && (0x398 < uVar5)))) {
      pfStack0000002c = param_2;
      FUN_0c4089b8();
      param_2 = pfStack0000002c;
    }
    if (((((900 < unaff_r6) && (((200 < uVar20 && (400 < unaff_r9)) || (0x5dc < unaff_r6)))) ||
         ((fVar30 = (float)(longlong)((int)param_2 * 1000) / 120.0,
          400 < ((uint)(0.0 < fVar30) * (int)fVar30 & 0xffff) && (500 < uVar20)))) ||
        ((uVar17 < 800 && (uVar22 < 700)))) ||
       ((((699 < uVar20 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) && (0x1d < (uint)unaff_r4[0x269])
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
    uVar15 = 0x45;
    uVar12 = 0x2c7640bd;
    uVar6 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar6,0x2c75e582,uVar12,uVar15);
    goto LAB_0c40d598;
  }
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar14 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar5 = iVar14 % 600 & 0xffff;
  if (uVar5 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar14 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    pfVar11 = (float *)(uint)*(byte *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (pfVar11 != (float *)0x0) {
      pfStack0000002c = pfVar11;
      iVar14 = func_0x0c18b3d0(pfVar11);
      unaff_r4[0xc0] = iVar14;
      if (iVar14 != 0) {
        func_0x0c4349c0(iVar14,0,pfStack0000002c);
        for (uVar5 = 0; uVar17 = uVar5 & 0xff, uVar17 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar5 = uVar5 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar17) = *(undefined1 *)((int)unaff_r4 + uVar17 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    pfVar11 = (float *)(uint)*(byte *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (pfVar11 != (float *)0x0) {
      pfStack0000002c = pfVar11;
      iVar14 = func_0x0c18b3d0(pfVar11);
      unaff_r4[0xe3] = iVar14;
      if (iVar14 != 0) {
        func_0x0c4349c0(iVar14,0,pfStack0000002c);
        for (bVar10 = 0; uVar5 = (uint)bVar10, uVar5 < *(byte *)((int)unaff_r4 + 0x397);
            bVar10 = bVar10 + 1) {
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
    uVar17 = uVar5 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar17 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar5 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar17 + 0x25a);
  }
  uVar33 = func_0x0c486a24();
  uVar5 = (uint)((ulonglong)uVar33 >> 0x20);
  uVar17 = (uint)uVar33;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar34 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar34 = (lVar34 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar5 = (uint)((ulonglong)lVar34 >> 0x20), uVar5 == 0 && (0x31 < (uint)lVar34) <= uVar5)) {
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
        uVar20 = unaff_r4[0x25e];
        if ((uVar20 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar5 = uVar5 - unaff_r4[0x25f],
           uVar5 == uVar17 < uVar20 && (uint)(0x6f < uVar17 - uVar20) <= uVar5 - (uVar17 < uVar20)))
        {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar28 = false;
    piVar19 = unaff_r4 + 0xc2;
    puVar16 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar16 + 2;
      if ((uint)unaff_r4[0x11] <= puVar16[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar16[3]) {
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar28) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar16[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar16[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar16[3]);
        }
        if ((char)*piVar19 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar16[3]);
        }
        if ((char)piVar19[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar16[3]);
        }
        uVar5 = *puVar1;
        uVar17 = puVar16[3];
        unaff_r4[0x10] = uVar5;
        unaff_r4[0x11] = uVar17;
        func_0x0c461c20(unaff_r4[3],9,uVar5,uVar17);
        bVar28 = true;
      }
      piVar19 = (int *)((int)piVar19 + 1);
      puVar16 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  pfStack0000002c = (float *)(uint)*(byte *)((int)unaff_r4 + 0xd71);
  if (pfStack0000002c == (float *)0x2) {
    uVar33 = func_0x0c486a24();
    uVar20 = (uint)((ulonglong)uVar33 >> 0x20);
    iVar14 = unaff_r4[0x382];
    uVar2 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar14 != 0) {
      uVar23 = *(uint *)(iVar14 + 0xd10);
      uVar21 = *(uint *)(iVar14 + 0xd14);
      uVar22 = *(uint *)(iVar14 + 0xd08);
      uVar9 = *(uint *)(iVar14 + 0xd0c);
      if ((uVar22 != 0 || uVar23 != 0) || (uVar9 != 0 || uVar21 != 0)) {
        uVar25 = uVar9;
        uVar4 = uVar22;
        if (uVar9 <= uVar21 && (uint)(uVar23 <= uVar22) <= uVar9 - uVar21) {
          uVar25 = uVar21;
          uVar4 = uVar23;
        }
        uVar25 = uVar25 + (0xffb6c1ff < uVar4);
        if (uVar25 < uVar20 || uVar20 - uVar25 < (uint)(uVar4 + 4800000 <= (uint)uVar33)) {
          func_0x0c486a24(uVar22,uVar9,1000,0);
          func_0x0c486a24(uVar23,uVar21,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar14);
        }
      }
      if (*(int *)(iVar14 + 0x30) == 0 && *(int *)(iVar14 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar14 + 0x30) = uVar33;
      }
      *(undefined1 *)(iVar14 + 0x18) = 2;
      bVar10 = *(byte *)(iVar14 + 0x1596);
      uVar20 = bVar10 + 1;
      *(char *)(iVar14 + 0x1596) = (char)uVar20;
      *(undefined1 *)((uint)bVar10 + iVar14 + 0x1578) = uVar2;
      if ((uVar20 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar14 + 0xd10) = uVar33;
        bVar10 = 0;
        pcVar13 = (char *)(iVar14 + 0x1577);
        do {
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\x02') {
            bVar10 = bVar10 + 1;
          }
        } while ((char *)(iVar14 + 0x1595) != pcVar13);
        if (bVar10 < 0x1e) {
          pfStack0000002c = (float *)0x1;
        }
        if (0x707 < *(ushort *)(iVar14 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar14 + 0x30),*(undefined4 *)(iVar14 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar20 = *(uint *)(iVar14 + 0x30);
          *(uint *)(iVar14 + 0x30) = uVar20 + 1800000;
          *(uint *)(iVar14 + 0x34) = *(int *)(iVar14 + 0x34) + (uint)(0xffe488bf < uVar20);
          *(short *)(iVar14 + 0x740) = *(short *)(iVar14 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar14 + 0x38,iVar14 + 0x74);
        }
        uVar3 = *(ushort *)(iVar14 + 0x740);
        uVar20 = uVar3 + 1;
        *(short *)(iVar14 + 0x740) = (short)uVar20;
        *(char *)((uint)uVar3 + iVar14 + 0x38) = (char)pfStack0000002c;
        *(short *)(iVar14 + 0x156c) = *(short *)(iVar14 + 0x156c) + 1;
        if ((uVar20 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar14 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar33 = FUN_0c403e18();
    uVar20 = (uint)((ulonglong)uVar33 >> 0x20);
    uVar22 = unaff_r4[0x25e];
    uVar9 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar22);
    if ((uVar9 <= uVar5 && (uint)(uVar17 <= uVar22 + 0x6f) <= uVar9 - uVar5) ||
       (uVar9 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar22),
       uVar9 <= uVar20 && (uint)((uint)uVar33 <= uVar22 + 0x3c) <= uVar9 - uVar20)) {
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
    uVar20 = unaff_r4[0x25e];
    if (uVar20 == 0 && unaff_r4[0x25f] == 0) {
      uVar20 = unaff_r4[600];
      if (uVar20 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar22 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar20) + 0x22e;
      bVar28 = uVar22 < unaff_r10 || unaff_r10 - uVar22 < (uint)(uVar20 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar22 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar20);
      bVar28 = uVar22 < uVar5 || uVar5 - uVar22 < (uint)(uVar20 + 0x28 <= uVar17);
    }
    if (bVar28) {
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
    uVar20 = unaff_r4[0x25e];
    if ((uVar20 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar22 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar20),
       uVar5 <= uVar22 && (uint)(uVar20 + 0x28 <= uVar17) <= uVar5 - uVar22)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


