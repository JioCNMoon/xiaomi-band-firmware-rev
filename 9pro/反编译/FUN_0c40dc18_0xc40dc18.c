// FUN_0c40dc18 @ 0xc40dc18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40dc18(ushort param_1,int param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  float *pfVar11;
  undefined4 uVar12;
  char *pcVar13;
  ushort uVar14;
  int iVar15;
  undefined4 uVar16;
  int *unaff_r4;
  uint *puVar17;
  float *pfVar18;
  int unaff_r6;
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
  undefined *in_pc;
  bool bVar27;
  char cVar28;
  bool bVar29;
  char cVar30;
  undefined4 in_cr15;
  float in_s12;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  longlong lVar36;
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
  
  fVar32 = (float)(longlong)(int)(param_2 * (uint)*(ushort *)(unaff_r4 + 0x253)) / 600.0;
  uVar20 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
  fVar32 = (float)(longlong)(int)(param_2 * (uint)*(ushort *)((int)unaff_r4 + 0x952)) / 900.0;
  uVar22 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
  bVar10 = *(byte *)((int)unaff_r4 + 0x95e);
  pfStack0000002c = (float *)(uint)*(byte *)(unaff_r4 + 0x250);
  if (3 < bVar10 - 1) {
    uVar16 = 0x45;
    uVar12 = 0x2c764155;
    uVar4 = 4;
LAB_0c40d4f6:
    city_list_create(uVar4,0x2c75e582,uVar12,uVar16);
    goto LAB_0c40d598;
  }
  in_pc = &UNK_0c40dc7e + (uint)*(byte *)(bVar10 + 0xc40dc7d) * 2;
  switch(bVar10) {
  case 1:
    if ((char)unaff_r4[0x373] == '\0') {
      if (((uVar20 < 0x321) || (unaff_r6 < 0x259)) ||
         ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar22 < 0x38f)))) {
        if ((param_1 < 0x398) ||
           (uVar20 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
           0x346 < uVar20 || uVar20 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
        goto LAB_0c40d80c;
        iVar15 = FUN_0c406c10();
        if (iVar15 != 0) {
          FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
          city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
          goto code_r0x0c40dcee;
        }
      }
      else {
        iVar15 = FUN_0c4036d0();
        if ((iVar15 != 0) && (iVar15 = FUN_0c406c10(), iVar15 != 0)) {
code_r0x0c40dcee:
          unaff_r4[0x26a] = 0x185c5000;
          unaff_r4[0x26b] = 0x1a3;
          goto code_r0x0c40dcfc;
        }
      }
      goto LAB_0c40d598;
    }
    if (*unaff_r4 % 300 == 0) {
      uVar16 = 0x49;
      uVar12 = 0x2c7640ce;
      uVar4 = 2;
      goto LAB_0c40d4f6;
    }
    goto LAB_0c40d80c;
  case 2:
    if ((299 < unaff_r6) && (iVar15 = FUN_0c4036d0(), iVar15 != 0)) goto code_r0x0c40dcfc;
    if ((param_1 < 800) && (unaff_r9 < 200)) {
      FUN_0c4089b8();
      unaff_r4[0x260] = unaff_r11;
      *(uint *)(in_stack_00000030 + 4) = unaff_r10;
      goto LAB_0c40d598;
    }
    if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
    city_list_create(2,0x2c75e582,0x2c764111,0x49);
    break;
  case 3:
    fVar32 = (float)(longlong)(int)(param_2 * (uint)*(byte *)((int)unaff_r4 + 0x93b)) / 60.0;
    uVar7 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    if ((uVar7 < 900) &&
       (((uVar7 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)))
       ) {
      fVar32 = (float)(longlong)((int)pfStack0000002c * 1000) / 120.0;
      fVar31 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / in_s12;
      uVar5 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
      uVar9 = (uint)(0.0 < fVar31) * (int)fVar31 & 0xffff;
      if ((param_1 < 0x1f5) && (700 < uVar7)) {
        if ((uVar9 < 0x321) && ((uVar9 < 0x226 || (699 < uVar5)))) goto code_r0x0c40df34;
        goto code_r0x0c40de4c;
      }
      if ((0x225 < uVar9) && (((500 < uVar7 && (uVar5 < 700)) && (param_1 < 0x352))))
      goto code_r0x0c40de4c;
code_r0x0c40df34:
      if ((((unaff_r9 < 0xc9) &&
           (fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
           ((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) < 400)) && (uVar5 < 700)) &&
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
    if (((uVar22 < 0x3b6) && (uVar20 < 0x394)) && (param_1 < 0x3d4)) {
      uVar14 = (short)unaff_r4[0x29a] + 1;
      *(ushort *)(unaff_r4 + 0x29a) = uVar14;
      if (0x4af < uVar14) {
        *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
        fVar32 = (float)FUN_0c4868f8();
        FUN_0c486ad4(fVar32 - 2.1474836e+09);
        break;
      }
      if ((*(char *)((int)unaff_r4 + 0x9a1) != '\x02') || ((uint)unaff_r4[0x269] < 0x97))
      goto LAB_0c40d598;
    }
    *(undefined2 *)(unaff_r4 + 0x29a) = 0;
    goto LAB_0c40d598;
  case 4:
code_r0x0c40dcfc:
  }
  FUN_0c4089b8();
LAB_0c40d598:
  if (*(char *)((int)unaff_r4 + 0x95e) != '\x01') {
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
    iVar15 = 0;
    pfVar11 = &stack0x00000078;
    pfVar26 = &stack0x0000006c;
    pfVar24 = &stack0x00000060;
    pfVar18 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar20 = (uint)pbStack0000003c[1];
      if (1 < uVar20) {
        uVar22 = (uint)pbStack0000003c[4];
        if (1 < uVar22) {
          iVar6 = uVar20 - 1;
          bVar10 = 0;
          while( true ) {
            uVar7 = (uint)bVar10;
            fVar32 = *pfVar18;
            bVar10 = bVar10 + 1;
            if (iVar6 <= (int)uVar7) break;
            *pfVar18 = (float)unaff_r4[uVar7 + iVar15 * 0xf + 0x2c2] + fVar32;
          }
          bVar10 = 0;
          iVar8 = uVar22 - 1;
          while( true ) {
            uVar7 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if (iVar8 <= (int)uVar7) break;
            *pfStack0000002c = (float)unaff_r4[uVar7 + iVar15 * 0xf + 0x2ef] + *pfStack0000002c;
          }
          fVar32 = fVar32 / (float)(longlong)iVar6;
          fVar31 = *pfStack0000002c / (float)(longlong)iVar8;
          *pfVar18 = fVar32;
          *pfStack0000002c = fVar31;
          bVar10 = 0;
          while( true ) {
            fVar34 = *pfVar24;
            if (iVar6 <= (int)(uint)bVar10) break;
            fVar33 = fVar32 - (float)unaff_r4[(uint)bVar10 + iVar15 * 0xf + 0x2c2];
            if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
              fVar33 = -fVar33;
            }
            bVar10 = bVar10 + 1;
            *pfVar24 = fVar34 + fVar33;
          }
          bVar10 = 0;
          while( true ) {
            if (iVar8 <= (int)(uint)bVar10) break;
            fVar32 = fVar31 - (float)unaff_r4[(uint)bVar10 + iVar15 * 0xf + 0x2ef];
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              fVar32 = -fVar32;
            }
            bVar10 = bVar10 + 1;
            *pfVar26 = *pfVar26 + fVar32;
          }
          *pfStack00000038 = (fVar34 + *pfVar26) / (float)(longlong)(int)(uVar20 + uVar22);
        }
        if ((uVar20 != 2) && (2 < uVar22)) {
          bVar10 = 0;
          while( true ) {
            uVar7 = (uint)bVar10;
            bVar10 = bVar10 + 1;
            if ((int)(uVar20 - 2) <= (int)uVar7) break;
            iVar6 = uVar7 + iVar15 * 0xf;
            *pfVar11 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc70)) + *pfVar11;
          }
          uVar7 = 0;
          do {
            uVar7 = uVar7 + 1 & 0xff;
          } while ((int)uVar7 < (int)(uVar22 - 2));
          *pfVar11 = *pfVar11 / (float)(longlong)(int)(uVar20 - 2);
        }
      }
      iVar15 = iVar15 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      pfStack0000002c = pfStack0000002c + 1;
      pfVar11 = pfVar11 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar18 = pfVar18 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar15 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar32 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar29 = in_stack_0000007c == 90.75;
            bVar27 = 90.75 <= in_stack_0000007c;
            fVar32 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar29 = in_stack_0000008c == _FUN_0c40e340;
          bVar27 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar32 = 0.76;
          fVar31 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar29 = in_stack_00000058 == 3.0849047;
          bVar27 = 3.0849047 <= in_stack_00000058;
          fVar32 = 0.99120235;
          fVar31 = 0.64705884;
        }
        else {
          bVar29 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar27 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar32 = 0.035714287;
LAB_0c40e276:
          fVar31 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar29 = in_stack_0000004c == -3.4797623;
          bVar27 = -3.4797623 <= in_stack_0000004c;
          fVar32 = 0.08717949;
          fVar31 = _FUN_0c40e31c;
        }
        else {
          bVar29 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar27 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar32 = 1.0;
          fVar31 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar29 = in_stack_0000006c == 5.0390964;
          bVar27 = 5.0390964 <= in_stack_0000006c;
          fVar32 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar29 = in_stack_00000054 == -10.927336;
        bVar27 = -10.927336 <= in_stack_00000054;
        fVar32 = 1.0;
        fVar31 = 0.475;
      }
      if (bVar27 && !bVar29) {
        fVar32 = fVar31;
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
  }
LAB_0c40d80c:
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar15 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar20 = iVar15 % 600 & 0xffff;
  if (uVar20 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar15 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    pfVar11 = (float *)(uint)*(byte *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (pfVar11 != (float *)0x0) {
      pfStack0000002c = pfVar11;
      iVar15 = app_watchface_mass_data_handle(pfVar11);
      unaff_r4[0xc0] = iVar15;
      if (iVar15 != 0) {
        func_0x0c4349c0(iVar15,0,pfStack0000002c);
        for (uVar20 = 0; uVar22 = uVar20 & 0xff, uVar22 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar20 = uVar20 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar22) = *(undefined1 *)((int)unaff_r4 + uVar22 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    pfVar11 = (float *)(uint)*(byte *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (pfVar11 != (float *)0x0) {
      pfStack0000002c = pfVar11;
      iVar15 = app_watchface_mass_data_handle(pfVar11);
      unaff_r4[0xe3] = iVar15;
      if (iVar15 != 0) {
        func_0x0c4349c0(iVar15,0,pfStack0000002c);
        for (bVar10 = 0; uVar20 = (uint)bVar10, uVar20 < *(byte *)((int)unaff_r4 + 0x397);
            bVar10 = bVar10 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar20) = *(undefined1 *)((int)unaff_r4 + uVar20 + 0x398)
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
    uVar20 = uVar20 - 1;
    uVar22 = uVar20 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar22 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar20 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar22 + 0x25a);
  }
  uVar35 = FUN_0c486a24();
  uVar20 = (uint)((ulonglong)uVar35 >> 0x20);
  uVar22 = (uint)uVar35;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar36 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar36 = (lVar36 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar20 = (uint)((ulonglong)lVar36 >> 0x20), uVar20 == 0 && (0x31 < (uint)lVar36) <= uVar20)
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
           (uVar20 = uVar20 - unaff_r4[0x25f],
           uVar20 == uVar22 < uVar7 && (uint)(0x6f < uVar22 - uVar7) <= uVar20 - (uVar22 < uVar7)))
        {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar29 = false;
    piVar19 = unaff_r4 + 0xc2;
    puVar17 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar17 + 2;
      if ((uint)unaff_r4[0x11] <= puVar17[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar17[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar29) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar17[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar17[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar17[3]);
        }
        if ((char)*piVar19 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar17[3]);
        }
        if ((char)piVar19[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar17[3]);
        }
        uVar20 = *puVar1;
        uVar22 = puVar17[3];
        unaff_r4[0x10] = uVar20;
        unaff_r4[0x11] = uVar22;
        FUN_0c461c20(unaff_r4[3],9,uVar20,uVar22);
        bVar29 = true;
      }
      piVar19 = (int *)((int)piVar19 + 1);
      puVar17 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  pfStack0000002c = (float *)(uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar30 = SBORROW4((int)pfStack0000002c,2);
  cVar28 = (int)((int)pfStack0000002c - 2U) < 0;
  bVar29 = pfStack0000002c == (float *)0x2;
  if (bVar29) {
    uVar35 = FUN_0c486a24();
    uVar7 = (uint)((ulonglong)uVar35 >> 0x20);
    iVar15 = unaff_r4[0x382];
    uVar2 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar28 = iVar15 < 0;
    bVar29 = iVar15 == 0;
    cVar30 = '\0';
    if (!bVar29) {
      uVar23 = *(uint *)(iVar15 + 0xd10);
      uVar21 = *(uint *)(iVar15 + 0xd14);
      uVar5 = *(uint *)(iVar15 + 0xd08);
      uVar9 = *(uint *)(iVar15 + 0xd0c);
      if ((uVar5 != 0 || uVar23 != 0) || (uVar9 != 0 || uVar21 != 0)) {
        uVar25 = uVar9;
        uVar3 = uVar5;
        if (uVar9 <= uVar21 && (uint)(uVar23 <= uVar5) <= uVar9 - uVar21) {
          uVar25 = uVar21;
          uVar3 = uVar23;
        }
        uVar25 = uVar25 + (0xffb6c1ff < uVar3);
        if (uVar25 < uVar7 || uVar7 - uVar25 < (uint)(uVar3 + 4800000 <= (uint)uVar35)) {
          FUN_0c486a24(uVar5,uVar9,1000,0);
          FUN_0c486a24(uVar23,uVar21,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar15);
        }
      }
      if (*(int *)(iVar15 + 0x30) == 0 && *(int *)(iVar15 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar15 + 0x30) = uVar35;
      }
      *(undefined1 *)(iVar15 + 0x18) = 2;
      bVar10 = *(byte *)(iVar15 + 0x1596);
      uVar7 = bVar10 + 1;
      uVar5 = uVar7 & 0xff;
      cVar30 = SBORROW4(uVar5,0x1e);
      cVar28 = (int)(uVar5 - 0x1e) < 0;
      bVar29 = uVar5 == 0x1e;
      *(char *)(iVar15 + 0x1596) = (char)uVar7;
      *(undefined1 *)((uint)bVar10 + iVar15 + 0x1578) = uVar2;
      if (bVar29) {
        *(undefined8 *)(iVar15 + 0xd10) = uVar35;
        bVar10 = 0;
        pcVar13 = (char *)(iVar15 + 0x1577);
        do {
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\x02') {
            bVar10 = bVar10 + 1;
          }
        } while ((char *)(iVar15 + 0x1595) != pcVar13);
        if (bVar10 < 0x1e) {
          pfStack0000002c = (float *)0x1;
        }
        if (0x707 < *(ushort *)(iVar15 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar15 + 0x30),*(undefined4 *)(iVar15 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar7 = *(uint *)(iVar15 + 0x30);
          *(uint *)(iVar15 + 0x30) = uVar7 + 1800000;
          *(uint *)(iVar15 + 0x34) = *(int *)(iVar15 + 0x34) + (uint)(0xffe488bf < uVar7);
          *(short *)(iVar15 + 0x740) = *(short *)(iVar15 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar15 + 0x38,iVar15 + 0x74);
        }
        uVar14 = *(ushort *)(iVar15 + 0x740);
        uVar7 = uVar14 + 1;
        *(short *)(iVar15 + 0x740) = (short)uVar7;
        *(char *)((uint)uVar14 + iVar15 + 0x38) = (char)pfStack0000002c;
        cVar30 = SCARRY4((uint)*(ushort *)(iVar15 + 0x156c),1);
        *(ushort *)(iVar15 + 0x156c) = *(ushort *)(iVar15 + 0x156c) + 1;
        if ((uVar7 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar29 = true;
        cVar28 = false;
        *(undefined1 *)(iVar15 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar15 = FUN_0c403e18();
    uVar7 = unaff_r4[0x25e];
    iVar6 = unaff_r4[0x25f];
    if (bVar29) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined **)(iVar15 - (iVar6 >> 2)) = in_pc;
    }
    uVar35 = func_0x0e1dfda0();
    uVar9 = (uint)((ulonglong)uVar35 >> 0x20);
    uVar5 = (uint)uVar35;
    if (bVar29 || cVar28 != cVar30) {
      uVar5 = 0x6709;
    }
    uVar21 = iVar6 + (uint)(0xffffffc3 < uVar7);
    if (uVar21 <= uVar9 && (uint)(uVar5 <= uVar7 + 0x3c) <= uVar21 - uVar9) {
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
      bVar29 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar7 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar7);
      bVar29 = uVar5 < uVar20 || uVar20 - uVar5 < (uint)(uVar7 + 0x28 <= uVar22);
    }
    if (bVar29) {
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
       uVar20 <= uVar5 && (uint)(uVar7 + 0x28 <= uVar22) <= uVar20 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


