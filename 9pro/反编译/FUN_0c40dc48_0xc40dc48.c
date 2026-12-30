// FUN_0c40dc48 @ 0xc40dc48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40dc48(undefined4 param_1,int param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  float *pfVar12;
  undefined4 uVar13;
  char *pcVar14;
  ushort uVar15;
  int iVar16;
  undefined4 uVar17;
  int *unaff_r4;
  uint *puVar18;
  uint unaff_r5;
  float *pfVar19;
  int unaff_r6;
  int *piVar20;
  uint unaff_r7;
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
  float in_s13;
  float fVar33;
  int in_s15;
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
  
  uVar22 = (uint)(0.0 < (float)(longlong)in_s15 / in_s13) * (int)((float)(longlong)in_s15 / in_s13)
           & 0xffff;
  bVar11 = *(byte *)((int)unaff_r4 + 0x95e);
  pfStack0000002c = (float *)(uint)*(byte *)(unaff_r4 + 0x250);
  if (3 < bVar11 - 1) {
    uVar17 = 0x45;
    uVar13 = 0x2c764155;
    uVar5 = 4;
LAB_0c40d4f6:
    city_list_create(uVar5,0x2c75e582,uVar13,uVar17);
    goto LAB_0c40d598;
  }
  in_pc = &UNK_0c40dc7e + (uint)*(byte *)(bVar11 + 0xc40dc7d) * 2;
  switch(bVar11) {
  case 1:
    if ((char)unaff_r4[0x373] == '\0') {
      if (((unaff_r7 < 0x321) || (unaff_r6 < 0x259)) ||
         ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar22 < 0x38f)))) {
        if ((unaff_r5 < 0x398) ||
           (uVar22 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
           0x346 < uVar22 || uVar22 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
        goto LAB_0c40d80c;
        iVar16 = FUN_0c406c10();
        if (iVar16 != 0) {
          FUN_0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
          city_list_create(4,0x2c75e582,0x2c7640e6,0x45);
          goto code_r0x0c40dcee;
        }
      }
      else {
        iVar16 = FUN_0c4036d0();
        if ((iVar16 != 0) && (iVar16 = FUN_0c406c10(), iVar16 != 0)) {
code_r0x0c40dcee:
          unaff_r4[0x26a] = 0x185c5000;
          unaff_r4[0x26b] = 0x1a3;
          goto code_r0x0c40dcfc;
        }
      }
      goto LAB_0c40d598;
    }
    if (*unaff_r4 % 300 == 0) {
      uVar17 = 0x49;
      uVar13 = 0x2c7640ce;
      uVar5 = 2;
      goto LAB_0c40d4f6;
    }
    goto LAB_0c40d80c;
  case 2:
    if ((299 < unaff_r6) && (iVar16 = FUN_0c4036d0(), iVar16 != 0)) goto code_r0x0c40dcfc;
    if ((unaff_r5 < 800) && (unaff_r9 < 200)) {
      FUN_0c4089b8();
      unaff_r4[0x260] = unaff_r11;
      *(uint *)(in_stack_00000030 + 4) = unaff_r10;
      goto LAB_0c40d598;
    }
    if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
    city_list_create(2,0x2c75e582,0x2c764111,0x49);
    break;
  case 3:
    fVar31 = (float)(longlong)(int)(param_2 * (uint)*(byte *)((int)unaff_r4 + 0x93b)) / 60.0;
    uVar4 = (uint)(0.0 < fVar31) * (int)fVar31 & 0xffff;
    if ((uVar4 < 900) &&
       (((uVar4 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)))
       ) {
      fVar31 = (float)(longlong)((int)pfStack0000002c * 1000) / 120.0;
      fVar32 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / in_s12;
      uVar8 = (uint)(0.0 < fVar31) * (int)fVar31 & 0xffff;
      uVar6 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
      if ((unaff_r5 < 0x1f5) && (700 < uVar4)) {
        if ((uVar6 < 0x321) && ((uVar6 < 0x226 || (699 < uVar8)))) goto code_r0x0c40df34;
        goto code_r0x0c40de4c;
      }
      if ((0x225 < uVar6) && (((500 < uVar4 && (uVar8 < 700)) && (unaff_r5 < 0x352))))
      goto code_r0x0c40de4c;
code_r0x0c40df34:
      if ((((unaff_r9 < 0xc9) &&
           (fVar31 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
           ((uint)(0.0 < fVar31) * (int)fVar31 & 0xffff) < 400)) && (uVar8 < 700)) &&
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
    if (((uVar22 < 0x3b6) && (unaff_r7 < 0x394)) && (unaff_r5 < 0x3d4)) {
      uVar15 = (short)unaff_r4[0x29a] + 1;
      *(ushort *)(unaff_r4 + 0x29a) = uVar15;
      if (0x4af < uVar15) {
        *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
        fVar31 = (float)FUN_0c4868f8();
        FUN_0c486ad4(fVar31 - 2.1474836e+09);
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
    iVar16 = 0;
    pfVar12 = &stack0x00000078;
    pfVar26 = &stack0x0000006c;
    pfVar24 = &stack0x00000060;
    pfVar19 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar22 = (uint)pbStack0000003c[1];
      if (1 < uVar22) {
        uVar4 = (uint)pbStack0000003c[4];
        if (1 < uVar4) {
          iVar7 = uVar22 - 1;
          bVar11 = 0;
          while( true ) {
            uVar8 = (uint)bVar11;
            fVar31 = *pfVar19;
            bVar11 = bVar11 + 1;
            if (iVar7 <= (int)uVar8) break;
            *pfVar19 = (float)unaff_r4[uVar8 + iVar16 * 0xf + 0x2c2] + fVar31;
          }
          bVar11 = 0;
          iVar9 = uVar4 - 1;
          while( true ) {
            uVar8 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if (iVar9 <= (int)uVar8) break;
            *pfStack0000002c = (float)unaff_r4[uVar8 + iVar16 * 0xf + 0x2ef] + *pfStack0000002c;
          }
          fVar31 = fVar31 / (float)(longlong)iVar7;
          fVar32 = *pfStack0000002c / (float)(longlong)iVar9;
          *pfVar19 = fVar31;
          *pfStack0000002c = fVar32;
          bVar11 = 0;
          while( true ) {
            fVar34 = *pfVar24;
            if (iVar7 <= (int)(uint)bVar11) break;
            fVar33 = fVar31 - (float)unaff_r4[(uint)bVar11 + iVar16 * 0xf + 0x2c2];
            if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
              fVar33 = -fVar33;
            }
            bVar11 = bVar11 + 1;
            *pfVar24 = fVar34 + fVar33;
          }
          bVar11 = 0;
          while( true ) {
            if (iVar9 <= (int)(uint)bVar11) break;
            fVar31 = fVar32 - (float)unaff_r4[(uint)bVar11 + iVar16 * 0xf + 0x2ef];
            if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
              fVar31 = -fVar31;
            }
            bVar11 = bVar11 + 1;
            *pfVar26 = *pfVar26 + fVar31;
          }
          *pfStack00000038 = (fVar34 + *pfVar26) / (float)(longlong)(int)(uVar22 + uVar4);
        }
        if ((uVar22 != 2) && (2 < uVar4)) {
          bVar11 = 0;
          while( true ) {
            uVar8 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if ((int)(uVar22 - 2) <= (int)uVar8) break;
            iVar7 = uVar8 + iVar16 * 0xf;
            *pfVar12 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc70)) + *pfVar12;
          }
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1 & 0xff;
          } while ((int)uVar8 < (int)(uVar4 - 2));
          *pfVar12 = *pfVar12 / (float)(longlong)(int)(uVar22 - 2);
        }
      }
      iVar16 = iVar16 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      pfStack0000002c = pfStack0000002c + 1;
      pfVar12 = pfVar12 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar24 = pfVar24 + 1;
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
            bVar27 = 90.75 <= in_stack_0000007c;
            fVar31 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar29 = in_stack_0000008c == _FUN_0c40e340;
          bVar27 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar31 = 0.76;
          fVar32 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar29 = in_stack_00000058 == 3.0849047;
          bVar27 = 3.0849047 <= in_stack_00000058;
          fVar31 = 0.99120235;
          fVar32 = 0.64705884;
        }
        else {
          bVar29 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar27 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar31 = 0.035714287;
LAB_0c40e276:
          fVar32 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar29 = in_stack_0000004c == -3.4797623;
          bVar27 = -3.4797623 <= in_stack_0000004c;
          fVar31 = 0.08717949;
          fVar32 = _FUN_0c40e31c;
        }
        else {
          bVar29 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar27 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar31 = 1.0;
          fVar32 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar29 = in_stack_0000006c == 5.0390964;
          bVar27 = 5.0390964 <= in_stack_0000006c;
          fVar31 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar29 = in_stack_00000054 == -10.927336;
        bVar27 = -10.927336 <= in_stack_00000054;
        fVar31 = 1.0;
        fVar32 = 0.475;
      }
      if (bVar27 && !bVar29) {
        fVar31 = fVar32;
      }
    }
    fVar31 = (fVar31 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar31 < 0.0) << 0x1f) < 0) {
      fVar31 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar31;
    if (fVar31 < 1.5 == NAN(fVar31)) {
      FUN_0c486a24();
      FUN_0c486028(fVar31);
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
  uVar22 = iVar16 % 600 & 0xffff;
  if (uVar22 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar16 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    pfVar12 = (float *)(uint)*(byte *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (pfVar12 != (float *)0x0) {
      pfStack0000002c = pfVar12;
      iVar16 = app_watchface_mass_data_handle(pfVar12);
      unaff_r4[0xc0] = iVar16;
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,pfStack0000002c);
        for (uVar22 = 0; uVar4 = uVar22 & 0xff, uVar4 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar22 = uVar22 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar4) = *(undefined1 *)((int)unaff_r4 + uVar4 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    pfVar12 = (float *)(uint)*(byte *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (pfVar12 != (float *)0x0) {
      pfStack0000002c = pfVar12;
      iVar16 = app_watchface_mass_data_handle(pfVar12);
      unaff_r4[0xe3] = iVar16;
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,pfStack0000002c);
        for (bVar11 = 0; uVar22 = (uint)bVar11, uVar22 < *(byte *)((int)unaff_r4 + 0x397);
            bVar11 = bVar11 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar22) = *(undefined1 *)((int)unaff_r4 + uVar22 + 0x398)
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
    uVar22 = uVar22 - 1;
    uVar4 = uVar22 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar4 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar22 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar4 + 0x25a);
  }
  uVar35 = FUN_0c486a24();
  uVar22 = (uint)((ulonglong)uVar35 >> 0x20);
  uVar4 = (uint)uVar35;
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
         uVar22 = (uint)((ulonglong)lVar36 >> 0x20), uVar22 == 0 && (0x31 < (uint)lVar36) <= uVar22)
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
        uVar8 = unaff_r4[0x25e];
        if ((uVar8 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar22 = uVar22 - unaff_r4[0x25f],
           uVar22 == uVar4 < uVar8 && (uint)(0x6f < uVar4 - uVar8) <= uVar22 - (uVar4 < uVar8))) {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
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
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar29) {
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
        uVar22 = *puVar1;
        uVar4 = puVar18[3];
        unaff_r4[0x10] = uVar22;
        unaff_r4[0x11] = uVar4;
        FUN_0c461c20(unaff_r4[3],9,uVar22,uVar4);
        bVar29 = true;
      }
      piVar20 = (int *)((int)piVar20 + 1);
      puVar18 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  pfStack0000002c = (float *)(uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar30 = SBORROW4((int)pfStack0000002c,2);
  cVar28 = (int)((int)pfStack0000002c - 2U) < 0;
  bVar29 = pfStack0000002c == (float *)0x2;
  if (bVar29) {
    uVar35 = FUN_0c486a24();
    uVar8 = (uint)((ulonglong)uVar35 >> 0x20);
    iVar16 = unaff_r4[0x382];
    uVar2 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar28 = iVar16 < 0;
    bVar29 = iVar16 == 0;
    cVar30 = '\0';
    if (!bVar29) {
      uVar23 = *(uint *)(iVar16 + 0xd10);
      uVar21 = *(uint *)(iVar16 + 0xd14);
      uVar6 = *(uint *)(iVar16 + 0xd08);
      uVar10 = *(uint *)(iVar16 + 0xd0c);
      if ((uVar6 != 0 || uVar23 != 0) || (uVar10 != 0 || uVar21 != 0)) {
        uVar25 = uVar10;
        uVar3 = uVar6;
        if (uVar10 <= uVar21 && (uint)(uVar23 <= uVar6) <= uVar10 - uVar21) {
          uVar25 = uVar21;
          uVar3 = uVar23;
        }
        uVar25 = uVar25 + (0xffb6c1ff < uVar3);
        if (uVar25 < uVar8 || uVar8 - uVar25 < (uint)(uVar3 + 4800000 <= (uint)uVar35)) {
          FUN_0c486a24(uVar6,uVar10,1000,0);
          FUN_0c486a24(uVar23,uVar21,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar16);
        }
      }
      if (*(int *)(iVar16 + 0x30) == 0 && *(int *)(iVar16 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar16 + 0x30) = uVar35;
      }
      *(undefined1 *)(iVar16 + 0x18) = 2;
      bVar11 = *(byte *)(iVar16 + 0x1596);
      uVar8 = bVar11 + 1;
      uVar6 = uVar8 & 0xff;
      cVar30 = SBORROW4(uVar6,0x1e);
      cVar28 = (int)(uVar6 - 0x1e) < 0;
      bVar29 = uVar6 == 0x1e;
      *(char *)(iVar16 + 0x1596) = (char)uVar8;
      *(undefined1 *)((uint)bVar11 + iVar16 + 0x1578) = uVar2;
      if (bVar29) {
        *(undefined8 *)(iVar16 + 0xd10) = uVar35;
        bVar11 = 0;
        pcVar14 = (char *)(iVar16 + 0x1577);
        do {
          pcVar14 = pcVar14 + 1;
          if (*pcVar14 == '\x02') {
            bVar11 = bVar11 + 1;
          }
        } while ((char *)(iVar16 + 0x1595) != pcVar14);
        if (bVar11 < 0x1e) {
          pfStack0000002c = (float *)0x1;
        }
        if (0x707 < *(ushort *)(iVar16 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar16 + 0x30),*(undefined4 *)(iVar16 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar8 = *(uint *)(iVar16 + 0x30);
          *(uint *)(iVar16 + 0x30) = uVar8 + 1800000;
          *(uint *)(iVar16 + 0x34) = *(int *)(iVar16 + 0x34) + (uint)(0xffe488bf < uVar8);
          *(short *)(iVar16 + 0x740) = *(short *)(iVar16 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar16 + 0x38,iVar16 + 0x74);
        }
        uVar15 = *(ushort *)(iVar16 + 0x740);
        uVar8 = uVar15 + 1;
        *(short *)(iVar16 + 0x740) = (short)uVar8;
        *(char *)((uint)uVar15 + iVar16 + 0x38) = (char)pfStack0000002c;
        cVar30 = SCARRY4((uint)*(ushort *)(iVar16 + 0x156c),1);
        *(ushort *)(iVar16 + 0x156c) = *(ushort *)(iVar16 + 0x156c) + 1;
        if ((uVar8 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar29 = true;
        cVar28 = false;
        *(undefined1 *)(iVar16 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar16 = FUN_0c403e18();
    uVar8 = unaff_r4[0x25e];
    iVar7 = unaff_r4[0x25f];
    if (bVar29) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined **)(iVar16 - (iVar7 >> 2)) = in_pc;
    }
    uVar35 = func_0x0e1dfda0();
    uVar10 = (uint)((ulonglong)uVar35 >> 0x20);
    uVar6 = (uint)uVar35;
    if (bVar29 || cVar28 != cVar30) {
      uVar6 = 0x6709;
    }
    uVar21 = iVar7 + (uint)(0xffffffc3 < uVar8);
    if (uVar21 <= uVar10 && (uint)(uVar6 <= uVar8 + 0x3c) <= uVar21 - uVar10) {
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
    uVar8 = unaff_r4[0x25e];
    if (uVar8 == 0 && unaff_r4[0x25f] == 0) {
      uVar8 = unaff_r4[600];
      if (uVar8 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar6 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar8) + 0x22e;
      bVar29 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar8 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8);
      bVar29 = uVar6 < uVar22 || uVar22 - uVar6 < (uint)(uVar8 + 0x28 <= uVar4);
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
    uVar8 = unaff_r4[0x25e];
    if ((uVar8 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8),
       uVar22 <= uVar6 && (uint)(uVar8 + 0x28 <= uVar4) <= uVar22 - uVar6)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


