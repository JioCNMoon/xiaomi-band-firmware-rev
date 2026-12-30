// FUN_0c40d470 @ 0xc40d470  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40d470(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined1 uVar14;
  code *pcVar15;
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
  code *in_pc;
  bool bVar28;
  char cVar29;
  bool bVar30;
  char cVar31;
  undefined4 in_cr15;
  float fVar32;
  float fVar33;
  float fVar34;
  ushort in_s15;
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
  
  fVar33 = (float)(longlong)(int)(param_4 * (uint)*(ushort *)((int)unaff_r4 + 0x952)) / 900.0;
  uVar4 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
  fVar33 = (float)(longlong)(int)(param_4 * (uint)*(byte *)((int)unaff_r4 + 0x93b)) / 60.0;
  uVar21 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
  uVar11 = *(byte *)((int)unaff_r4 + 0x95e) - 1;
  if (3 < uVar11) {
    uVar17 = 0x45;
    uVar12 = 0x2c7640bd;
    uVar5 = 4;
LAB_0c40d4f6:
    city_list_create(uVar5,0x2c75e582,uVar12,uVar17);
    goto LAB_0c40d598;
  }
  in_pc = (code *)(&UNK_0c40d4ca + (uint)*(ushort *)(&UNK_0c40d4ca + uVar11 * 2) * 2);
  switch(*(byte *)((int)unaff_r4 + 0x95e)) {
  case 1:
    if ((char)unaff_r4[0x373] == '\0') {
      if ((uVar4 < 0x3c1) &&
         (((uVar4 < 0x3b7 || ((in_s15 < 0x3c1 && (unaff_r8 < 0x3d5)))) ||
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
      break;
    }
    if (*unaff_r4 % 300 == 0) {
      uVar17 = 0x49;
      uVar12 = 0x2c763ffb;
      uVar5 = 2;
      goto LAB_0c40d4f6;
    }
    goto LAB_0c40d80c;
  case 2:
    if (in_s15 < 0x3c1) {
      if (in_s15 < 0x3a3) {
        if (0x1a3 < unaff_r6) goto code_r0x0c40d652;
      }
      else {
        if (unaff_r6 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
        iVar16 = FUN_0c4036d0();
        iVar7 = FUN_0c403a64();
        if (iVar7 != 0) {
          iVar7 = unaff_r4[899];
          *(uint *)(iVar7 + 0x290) = unaff_r11;
          *(uint *)(iVar7 + 0x294) = unaff_r10;
          if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
            FUN_0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                         *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
            city_list_create(4,0x2c75e582,_FUN_0c40d790,0x45);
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
      uVar5 = 0x2c764042;
code_r0x0c40d62a:
      city_list_create(2,0x2c75e582,uVar5,0x49);
code_r0x0c40d602:
      FUN_0c4089b8();
    }
    break;
  case 3:
    if ((800 < unaff_r9) && (500 < uVar21)) {
      iVar16 = -0x46536000;
      iVar7 = 3;
code_r0x0c40d6fc:
      unaff_r4[0x262] = iVar16;
      unaff_r4[0x263] = iVar7;
      goto code_r0x0c40d602;
    }
    fVar33 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
    if (((((uint)(0.0 < fVar33) * (int)fVar33 & 0xffff) < 0x370) && (in_s15 < 0x370)) &&
       (lVar37 = (ulonglong)*(uint *)(in_stack_00000030 + -8) * 0xf8475800, uVar4 = (uint)lVar37,
       uVar11 = (unaff_r10 -
                (*(int *)(in_stack_00000030 + -4) * -0x7b8a800 +
                 *(uint *)(in_stack_00000030 + -8) * 0xd + (int)((ulonglong)lVar37 >> 0x20))) -
                (uint)(unaff_r11 < uVar4),
       0x116 < uVar11 && (uint)(unaff_r11 - uVar4 < 0x6592e001) <= 0x117 - uVar11)) {
      iVar16 = -0xf715000;
      iVar7 = 0x1b;
      goto code_r0x0c40d6fc;
    }
    iVar16 = FUN_0c403a64();
    if (iVar16 != 0) {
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
      uVar5 = 0x2c764088;
      goto code_r0x0c40d62a;
    }
    goto LAB_0c40da56;
  case 4:
    if (((0x3b6 < in_s15) || (999 < unaff_r8)) || ((900 < in_s15 && (0x398 < uVar4)))) {
      FUN_0c4089b8();
    }
    if (((((900 < unaff_r6) && (((200 < uVar21 && (400 < unaff_r9)) || (0x5dc < unaff_r6)))) ||
         ((fVar33 = (float)(longlong)(param_2 * 1000) / 120.0,
          400 < ((uint)(0.0 < fVar33) * (int)fVar33 & 0xffff) && (500 < uVar21)))) ||
        ((in_s15 < 800 && (unaff_r8 < 700)))) ||
       ((((699 < uVar21 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) && (0x1d < (uint)unaff_r4[0x269])
         ) || ((uVar4 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
               unaff_r10 <= uVar4 &&
               (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar4 &&
               (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
      FUN_0c4089b8();
    }
    if ((char)unaff_r4[0x373] != '\0') {
      city_list_create(2,0x2c75e582,0x2c7640aa,0x49);
      goto code_r0x0c40d602;
    }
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
    pfStack0000002c = &stack0x00000054;
    iVar16 = 0;
    pfVar22 = &stack0x00000078;
    pfVar27 = &stack0x0000006c;
    pfVar25 = &stack0x00000060;
    pfVar19 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar4 = (uint)pbStack0000003c[1];
      if (1 < uVar4) {
        uVar11 = (uint)pbStack0000003c[4];
        if (1 < uVar11) {
          iVar7 = uVar4 - 1;
          bVar10 = 0;
          while( true ) {
            uVar21 = (uint)bVar10;
            fVar33 = *pfVar19;
            bVar10 = bVar10 + 1;
            if (iVar7 <= (int)uVar21) break;
            *pfVar19 = (float)unaff_r4[uVar21 + iVar16 * 0xf + 0x2c2] + fVar33;
          }
          bVar10 = 0;
          iVar8 = uVar11 - 1;
          while( true ) {
            uVar21 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if (iVar8 <= (int)uVar21) break;
            *pfStack0000002c = (float)unaff_r4[uVar21 + iVar16 * 0xf + 0x2ef] + *pfStack0000002c;
          }
          fVar33 = fVar33 / (float)(longlong)iVar7;
          fVar32 = *pfStack0000002c / (float)(longlong)iVar8;
          *pfVar19 = fVar33;
          *pfStack0000002c = fVar32;
          bVar10 = 0;
          while( true ) {
            fVar35 = *pfVar25;
            if (iVar7 <= (int)(uint)bVar10) break;
            fVar34 = fVar33 - (float)unaff_r4[(uint)bVar10 + iVar16 * 0xf + 0x2c2];
            if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
              fVar34 = -fVar34;
            }
            bVar10 = bVar10 + 1;
            *pfVar25 = fVar35 + fVar34;
          }
          bVar10 = 0;
          while( true ) {
            if (iVar8 <= (int)(uint)bVar10) break;
            fVar33 = fVar32 - (float)unaff_r4[(uint)bVar10 + iVar16 * 0xf + 0x2ef];
            if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
              fVar33 = -fVar33;
            }
            bVar10 = bVar10 + 1;
            *pfVar27 = *pfVar27 + fVar33;
          }
          *pfStack00000038 = (fVar35 + *pfVar27) / (float)(longlong)(int)(uVar4 + uVar11);
        }
        if ((uVar4 != 2) && (2 < uVar11)) {
          bVar10 = 0;
          while( true ) {
            uVar21 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if ((int)(uVar4 - 2) <= (int)uVar21) break;
            iVar7 = uVar21 + iVar16 * 0xf;
            *pfVar22 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc70)) + *pfVar22;
          }
          uVar21 = 0;
          do {
            uVar21 = uVar21 + 1 & 0xff;
          } while ((int)uVar21 < (int)(uVar11 - 2));
          *pfVar22 = *pfVar22 / (float)(longlong)(int)(uVar4 - 2);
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
      fVar33 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar30 = in_stack_0000007c == 90.75;
            bVar28 = 90.75 <= in_stack_0000007c;
            fVar33 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar30 = in_stack_0000008c == _FUN_0c40e340;
          bVar28 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar33 = 0.76;
          fVar32 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar30 = in_stack_00000058 == 3.0849047;
          bVar28 = 3.0849047 <= in_stack_00000058;
          fVar33 = 0.99120235;
          fVar32 = 0.64705884;
        }
        else {
          bVar30 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar28 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar33 = 0.035714287;
LAB_0c40e276:
          fVar32 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar30 = in_stack_0000004c == -3.4797623;
          bVar28 = -3.4797623 <= in_stack_0000004c;
          fVar33 = 0.08717949;
          fVar32 = _FUN_0c40e31c;
        }
        else {
          bVar30 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar28 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar33 = 1.0;
          fVar32 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar30 = in_stack_0000006c == 5.0390964;
          bVar28 = 5.0390964 <= in_stack_0000006c;
          fVar33 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar30 = in_stack_00000054 == -10.927336;
        bVar28 = -10.927336 <= in_stack_00000054;
        fVar33 = 1.0;
        fVar32 = 0.475;
      }
      if (bVar28 && !bVar30) {
        fVar33 = fVar32;
      }
    }
    fVar33 = (fVar33 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar33 < 0.0) << 0x1f) < 0) {
      fVar33 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar33;
    if (fVar33 < 1.5 == NAN(fVar33)) {
      FUN_0c486a24();
      FUN_0c486028(fVar33);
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
  iVar16 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar4 = iVar16 % 600 & 0xffff;
  if (uVar4 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar16 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar29 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar29 != '\0') {
      iVar16 = app_watchface_mass_data_handle(cVar29);
      unaff_r4[0xc0] = iVar16;
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,cVar29);
        for (uVar4 = 0; uVar11 = uVar4 & 0xff, uVar11 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar4 = uVar4 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar11) = *(undefined1 *)((int)unaff_r4 + uVar11 + 0x30c)
          ;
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
      iVar16 = app_watchface_mass_data_handle(cVar29);
      unaff_r4[0xe3] = iVar16;
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,cVar29);
        for (bVar10 = 0; uVar4 = (uint)bVar10, uVar4 < *(byte *)((int)unaff_r4 + 0x397);
            bVar10 = bVar10 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar4) = *(undefined1 *)((int)unaff_r4 + uVar4 + 0x398);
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
    uVar4 = uVar4 - 1;
    uVar11 = uVar4 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar11 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar4 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar11 + 0x25a);
  }
  uVar36 = FUN_0c486a24();
  uVar4 = (uint)((ulonglong)uVar36 >> 0x20);
  uVar11 = (uint)uVar36;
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
         uVar4 = (uint)((ulonglong)lVar37 >> 0x20), uVar4 == 0 && (0x31 < (uint)lVar37) <= uVar4)) {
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
        uVar21 = unaff_r4[0x25e];
        if ((uVar21 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar4 = uVar4 - unaff_r4[0x25f],
           uVar4 == uVar11 < uVar21 && (uint)(0x6f < uVar11 - uVar21) <= uVar4 - (uVar11 < uVar21)))
        {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar30 = false;
    piVar20 = unaff_r4 + 0xc2;
    puVar18 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar18 + 2;
      if ((uint)unaff_r4[0x11] <= puVar18[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar18[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar30) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar18[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar18[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar18[3]);
        }
        if ((char)*piVar20 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar18[3]);
        }
        if ((char)piVar20[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar18[3]);
        }
        uVar4 = *puVar1;
        uVar11 = puVar18[3];
        unaff_r4[0x10] = uVar4;
        unaff_r4[0x11] = uVar11;
        FUN_0c461c20(unaff_r4[3],9,uVar4,uVar11);
        bVar30 = true;
      }
      piVar20 = (int *)((int)piVar20 + 1);
      puVar18 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar21 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar31 = SBORROW4(uVar21,2);
  cVar29 = (int)(uVar21 - 2) < 0;
  bVar30 = uVar21 == 2;
  if (bVar30) {
    uVar36 = FUN_0c486a24();
    uVar21 = (uint)((ulonglong)uVar36 >> 0x20);
    iVar16 = unaff_r4[0x382];
    uVar14 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar29 = iVar16 < 0;
    bVar30 = iVar16 == 0;
    cVar31 = '\0';
    if (!bVar30) {
      uVar24 = *(uint *)(iVar16 + 0xd10);
      uVar23 = *(uint *)(iVar16 + 0xd14);
      uVar6 = *(uint *)(iVar16 + 0xd08);
      uVar9 = *(uint *)(iVar16 + 0xd0c);
      if ((uVar6 != 0 || uVar24 != 0) || (uVar9 != 0 || uVar23 != 0)) {
        uVar26 = uVar9;
        uVar3 = uVar6;
        if (uVar9 <= uVar23 && (uint)(uVar24 <= uVar6) <= uVar9 - uVar23) {
          uVar26 = uVar23;
          uVar3 = uVar24;
        }
        uVar26 = uVar26 + (0xffb6c1ff < uVar3);
        if (uVar26 < uVar21 || uVar21 - uVar26 < (uint)(uVar3 + 4800000 <= (uint)uVar36)) {
          FUN_0c486a24(uVar6,uVar9,1000,0);
          FUN_0c486a24(uVar24,uVar23,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar16);
        }
      }
      if (*(int *)(iVar16 + 0x30) == 0 && *(int *)(iVar16 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar16 + 0x30) = uVar36;
      }
      *(undefined1 *)(iVar16 + 0x18) = 2;
      bVar10 = *(byte *)(iVar16 + 0x1596);
      uVar21 = bVar10 + 1;
      uVar6 = uVar21 & 0xff;
      cVar31 = SBORROW4(uVar6,0x1e);
      cVar29 = (int)(uVar6 - 0x1e) < 0;
      bVar30 = uVar6 == 0x1e;
      *(char *)(iVar16 + 0x1596) = (char)uVar21;
      *(undefined1 *)((uint)bVar10 + iVar16 + 0x1578) = uVar14;
      if (bVar30) {
        *(undefined8 *)(iVar16 + 0xd10) = uVar36;
        bVar10 = 0;
        pcVar13 = (char *)(iVar16 + 0x1577);
        do {
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\x02') {
            bVar10 = bVar10 + 1;
          }
        } while ((char *)(iVar16 + 0x1595) != pcVar13);
        uVar14 = 2;
        if (bVar10 < 0x1e) {
          uVar14 = 1;
        }
        if (0x707 < *(ushort *)(iVar16 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar16 + 0x30),*(undefined4 *)(iVar16 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar21 = *(uint *)(iVar16 + 0x30);
          *(uint *)(iVar16 + 0x30) = uVar21 + 1800000;
          *(uint *)(iVar16 + 0x34) = *(int *)(iVar16 + 0x34) + (uint)(0xffe488bf < uVar21);
          *(short *)(iVar16 + 0x740) = *(short *)(iVar16 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar16 + 0x38,iVar16 + 0x74);
        }
        uVar2 = *(ushort *)(iVar16 + 0x740);
        uVar21 = uVar2 + 1;
        *(short *)(iVar16 + 0x740) = (short)uVar21;
        *(undefined1 *)((uint)uVar2 + iVar16 + 0x38) = uVar14;
        cVar31 = SCARRY4((uint)*(ushort *)(iVar16 + 0x156c),1);
        *(ushort *)(iVar16 + 0x156c) = *(ushort *)(iVar16 + 0x156c) + 1;
        if ((uVar21 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar30 = true;
        cVar29 = false;
        *(undefined1 *)(iVar16 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar16 = FUN_0c403e18();
    uVar21 = unaff_r4[0x25e];
    iVar7 = unaff_r4[0x25f];
    if (bVar30) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar16 - (iVar7 >> 2)) = in_pc;
    }
    uVar36 = func_0x0e1dfda0();
    uVar9 = (uint)((ulonglong)uVar36 >> 0x20);
    uVar6 = (uint)uVar36;
    if (bVar30 || cVar29 != cVar31) {
      uVar6 = 0x6709;
    }
    uVar23 = iVar7 + (uint)(0xffffffc3 < uVar21);
    if (uVar23 <= uVar9 && (uint)(uVar6 <= uVar21 + 0x3c) <= uVar23 - uVar9) {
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
    uVar21 = unaff_r4[0x25e];
    if (uVar21 == 0 && unaff_r4[0x25f] == 0) {
      uVar21 = unaff_r4[600];
      if (uVar21 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar6 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar21) + 0x22e;
      bVar30 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar21 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar21);
      bVar30 = uVar6 < uVar4 || uVar4 - uVar6 < (uint)(uVar21 + 0x28 <= uVar11);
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
    uVar21 = unaff_r4[0x25e];
    if ((uVar21 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar21),
       uVar4 <= uVar6 && (uint)(uVar21 + 0x28 <= uVar11) <= uVar4 - uVar6)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


