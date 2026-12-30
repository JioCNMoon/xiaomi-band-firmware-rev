// FUN_0c40d698 @ 0xc40d698  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40d698(void)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 uVar14;
  int iVar15;
  int *unaff_r4;
  uint *puVar16;
  uint unaff_r5;
  int unaff_r6;
  float *pfVar17;
  int *piVar18;
  int unaff_r7;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar22;
  uint uVar23;
  float *pfVar24;
  undefined4 in_pc;
  bool bVar25;
  char cVar26;
  bool bVar27;
  char cVar28;
  undefined4 in_cr15;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  longlong lVar34;
  uint uStack00000004;
  uint uStack00000008;
  float *in_stack_0000002c;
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
  
  uStack00000008 = (uint)*(ushort *)(unaff_r7 + 0x280);
  uStack00000004 = (uint)*(ushort *)(unaff_r7 + 0x288);
  city_list_create(4);
  if (unaff_r6 != 0) {
    FUN_0c4089b8();
    *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
  }
  if (unaff_r5 < 800) {
LAB_0c40d602:
    FUN_0c4089b8();
  }
  else if ((char)unaff_r4[0x373] != '\0') {
    uStack00000004 = (uint)in_stack_0000002c;
    city_list_create(2,0x2c75e582,0x2c764042,0x49);
    goto LAB_0c40d602;
  }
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
    in_stack_0000002c = &stack0x00000054;
    iVar15 = 0;
    pfVar19 = &stack0x00000078;
    pfVar24 = &stack0x0000006c;
    pfVar22 = &stack0x00000060;
    pfVar17 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar12 = (uint)pbStack0000003c[1];
      if (1 < uVar12) {
        uVar5 = (uint)pbStack0000003c[4];
        if (1 < uVar5) {
          iVar7 = uVar12 - 1;
          bVar11 = 0;
          while( true ) {
            uVar8 = (uint)bVar11;
            fVar29 = *pfVar17;
            bVar11 = bVar11 + 1;
            if (iVar7 <= (int)uVar8) break;
            *pfVar17 = (float)unaff_r4[uVar8 + iVar15 * 0xf + 0x2c2] + fVar29;
          }
          bVar11 = 0;
          iVar9 = uVar5 - 1;
          while( true ) {
            uVar8 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if (iVar9 <= (int)uVar8) break;
            *in_stack_0000002c = (float)unaff_r4[uVar8 + iVar15 * 0xf + 0x2ef] + *in_stack_0000002c;
          }
          fVar29 = fVar29 / (float)(longlong)iVar7;
          fVar30 = *in_stack_0000002c / (float)(longlong)iVar9;
          *pfVar17 = fVar29;
          *in_stack_0000002c = fVar30;
          bVar11 = 0;
          while( true ) {
            fVar32 = *pfVar22;
            if (iVar7 <= (int)(uint)bVar11) break;
            fVar31 = fVar29 - (float)unaff_r4[(uint)bVar11 + iVar15 * 0xf + 0x2c2];
            if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
              fVar31 = -fVar31;
            }
            bVar11 = bVar11 + 1;
            *pfVar22 = fVar32 + fVar31;
          }
          bVar11 = 0;
          while( true ) {
            if (iVar9 <= (int)(uint)bVar11) break;
            fVar29 = fVar30 - (float)unaff_r4[(uint)bVar11 + iVar15 * 0xf + 0x2ef];
            if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
              fVar29 = -fVar29;
            }
            bVar11 = bVar11 + 1;
            *pfVar24 = *pfVar24 + fVar29;
          }
          *pfStack00000038 = (fVar32 + *pfVar24) / (float)(longlong)(int)(uVar12 + uVar5);
        }
        if ((uVar12 != 2) && (2 < uVar5)) {
          bVar11 = 0;
          while( true ) {
            uVar8 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if ((int)(uVar12 - 2) <= (int)uVar8) break;
            iVar7 = uVar8 + iVar15 * 0xf;
            *pfVar19 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc70)) + *pfVar19;
          }
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1 & 0xff;
          } while ((int)uVar8 < (int)(uVar5 - 2));
          *pfVar19 = *pfVar19 / (float)(longlong)(int)(uVar12 - 2);
        }
      }
      iVar15 = iVar15 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      in_stack_0000002c = in_stack_0000002c + 1;
      pfVar19 = pfVar19 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar22 = pfVar22 + 1;
      pfVar17 = pfVar17 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar15 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar29 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar27 = in_stack_0000007c == 90.75;
            bVar25 = 90.75 <= in_stack_0000007c;
            fVar29 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar27 = in_stack_0000008c == _FUN_0c40e340;
          bVar25 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar29 = 0.76;
          fVar30 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar27 = in_stack_00000058 == 3.0849047;
          bVar25 = 3.0849047 <= in_stack_00000058;
          fVar29 = 0.99120235;
          fVar30 = 0.64705884;
        }
        else {
          bVar27 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar25 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar29 = 0.035714287;
LAB_0c40e276:
          fVar30 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar27 = in_stack_0000004c == -3.4797623;
          bVar25 = -3.4797623 <= in_stack_0000004c;
          fVar29 = 0.08717949;
          fVar30 = _FUN_0c40e31c;
        }
        else {
          bVar27 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar25 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar29 = 1.0;
          fVar30 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar27 = in_stack_0000006c == 5.0390964;
          bVar25 = 5.0390964 <= in_stack_0000006c;
          fVar29 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar27 = in_stack_00000054 == -10.927336;
        bVar25 = -10.927336 <= in_stack_00000054;
        fVar29 = 1.0;
        fVar30 = 0.475;
      }
      if (bVar25 && !bVar27) {
        fVar29 = fVar30;
      }
    }
    fVar29 = (fVar29 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar29 < 0.0) << 0x1f) < 0) {
      fVar29 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar29;
    if (fVar29 < 1.5 == NAN(fVar29)) {
      FUN_0c486a24();
      uStack00000008 = FUN_0c486028(fVar29);
      city_list_create(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28();
      FUN_0c445360();
    }
  }
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar15 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar12 = iVar15 % 600 & 0xffff;
  if (uVar12 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar15 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar26 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar26 != '\0') {
      iVar15 = app_watchface_mass_data_handle(cVar26);
      unaff_r4[0xc0] = iVar15;
      if (iVar15 != 0) {
        func_0x0c4349c0(iVar15,0,cVar26);
        for (uVar12 = 0; uVar5 = uVar12 & 0xff, uVar5 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar12 = uVar12 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar5) = *(undefined1 *)((int)unaff_r4 + uVar5 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar26 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar26 != '\0') {
      iVar15 = app_watchface_mass_data_handle(cVar26);
      unaff_r4[0xe3] = iVar15;
      if (iVar15 != 0) {
        func_0x0c4349c0(iVar15,0,cVar26);
        for (bVar11 = 0; uVar12 = (uint)bVar11, uVar12 < *(byte *)((int)unaff_r4 + 0x397);
            bVar11 = bVar11 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar12) = *(undefined1 *)((int)unaff_r4 + uVar12 + 0x398)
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
    uVar12 = uVar12 - 1;
    uVar5 = uVar12 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar5 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar12 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar5 + 0x25a);
  }
  uVar33 = FUN_0c486a24();
  uVar12 = (uint)((ulonglong)uVar33 >> 0x20);
  uVar5 = (uint)uVar33;
  if (*(char *)((int)unaff_r4 + 6) != '\0') {
    uVar8 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
    cVar28 = SBORROW4(uVar8,2);
    cVar26 = (int)(uVar8 - 2) < 0;
    bVar27 = uVar8 == 2;
    if (bVar27) {
      uVar33 = FUN_0c486a24();
      uVar8 = (uint)((ulonglong)uVar33 >> 0x20);
      iVar15 = unaff_r4[0x382];
      uVar14 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
      cVar26 = iVar15 < 0;
      bVar27 = iVar15 == 0;
      cVar28 = '\0';
      if (!bVar27) {
        uVar21 = *(uint *)(iVar15 + 0xd10);
        uVar20 = *(uint *)(iVar15 + 0xd14);
        uVar6 = *(uint *)(iVar15 + 0xd08);
        uVar10 = *(uint *)(iVar15 + 0xd0c);
        if ((uVar6 != 0 || uVar21 != 0) || (uVar10 != 0 || uVar20 != 0)) {
          uVar23 = uVar10;
          uVar3 = uVar6;
          if (uVar10 <= uVar20 && (uint)(uVar21 <= uVar6) <= uVar10 - uVar20) {
            uVar23 = uVar20;
            uVar3 = uVar21;
          }
          uVar23 = uVar23 + (0xffb6c1ff < uVar3);
          if (uVar23 < uVar8 || uVar8 - uVar23 < (uint)(uVar3 + 4800000 <= (uint)uVar33)) {
            FUN_0c486a24(uVar6,uVar10,1000,0);
            uStack00000008 = FUN_0c486a24(uVar21,uVar20,1000,0);
            uStack00000004 = FUN_0c486a24();
            city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
            FUN_0c40a486(iVar15);
          }
        }
        if (*(int *)(iVar15 + 0x30) == 0 && *(int *)(iVar15 + 0x34) == 0) {
          uStack00000004 = FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
          *(undefined8 *)(iVar15 + 0x30) = uVar33;
        }
        *(undefined1 *)(iVar15 + 0x18) = 2;
        bVar11 = *(byte *)(iVar15 + 0x1596);
        uVar8 = bVar11 + 1;
        uVar6 = uVar8 & 0xff;
        cVar28 = SBORROW4(uVar6,0x1e);
        cVar26 = (int)(uVar6 - 0x1e) < 0;
        bVar27 = uVar6 == 0x1e;
        *(char *)(iVar15 + 0x1596) = (char)uVar8;
        *(undefined1 *)((uint)bVar11 + iVar15 + 0x1578) = uVar14;
        if (bVar27) {
          *(undefined8 *)(iVar15 + 0xd10) = uVar33;
          bVar11 = 0;
          pcVar13 = (char *)(iVar15 + 0x1577);
          do {
            pcVar13 = pcVar13 + 1;
            if (*pcVar13 == '\x02') {
              bVar11 = bVar11 + 1;
            }
          } while ((char *)(iVar15 + 0x1595) != pcVar13);
          uVar14 = 2;
          if (bVar11 < 0x1e) {
            uVar14 = 1;
          }
          if (0x707 < *(ushort *)(iVar15 + 0x740)) {
            uStack00000004 =
                 FUN_0c486a24(*(undefined4 *)(iVar15 + 0x30),*(undefined4 *)(iVar15 + 0x34),1000,0);
            city_list_create(4,0x2c75e665,0x2c76420a,0x45);
            uVar8 = *(uint *)(iVar15 + 0x30);
            *(uint *)(iVar15 + 0x30) = uVar8 + 1800000;
            *(uint *)(iVar15 + 0x34) = *(int *)(iVar15 + 0x34) + (uint)(0xffe488bf < uVar8);
            *(short *)(iVar15 + 0x740) = *(short *)(iVar15 + 0x740) + -0x3c;
            FUN_0c474dc0(iVar15 + 0x38,iVar15 + 0x74);
          }
          uVar2 = *(ushort *)(iVar15 + 0x740);
          uVar8 = uVar2 + 1;
          uVar6 = uVar8 & 0xffff;
          *(short *)(iVar15 + 0x740) = (short)uVar8;
          *(undefined1 *)((uint)uVar2 + iVar15 + 0x38) = uVar14;
          cVar28 = SCARRY4((uint)*(ushort *)(iVar15 + 0x156c),1);
          *(ushort *)(iVar15 + 0x156c) = *(ushort *)(iVar15 + 0x156c) + 1;
          if (uVar6 % 0x78 == 0) {
            uStack00000008 = (uint)*(byte *)(iVar15 + uVar6 + 0x37);
            uStack00000004 = uVar6;
            city_list_create(2,0x2c75e665,0x2c76422a,0x49);
          }
          bVar27 = true;
          cVar26 = false;
          *(undefined1 *)(iVar15 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
      iVar15 = FUN_0c403e18();
      uVar8 = unaff_r4[0x25e];
      iVar7 = unaff_r4[0x25f];
      if (bVar27) {
        coprocessor_storelong(1,in_cr15,0xc40e6c8);
        *(undefined4 *)(iVar15 - (iVar7 >> 2)) = in_pc;
      }
      uVar33 = func_0x0e1dfda0();
      uVar10 = (uint)((ulonglong)uVar33 >> 0x20);
      uVar6 = (uint)uVar33;
      if (bVar27 || cVar26 != cVar28) {
        uVar6 = 0x6709;
      }
      uVar20 = iVar7 + (uint)(0xffffffc3 < uVar8);
      if (uVar20 <= uVar10 && (uint)(uVar6 <= uVar8 + 0x3c) <= uVar20 - uVar10) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        *(undefined1 *)((int)unaff_r4 + 7) = 0;
        *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
        if (unaff_r4[8] != 0) {
          uStack00000004 = uVar6 * 0x3c;
          uStack00000008 = unaff_r4[0x25e] * 0x3c;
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
        bVar27 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar8 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8);
        bVar27 = uVar6 < uVar12 || uVar12 - uVar6 < (uint)(uVar8 + 0x28 <= uVar5);
      }
      if (bVar27) {
        uStack00000004 = (uint)*(byte *)((int)unaff_r4 + 7);
        if (uStack00000004 == 0) {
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
         uVar12 <= uVar6 && (uint)(uVar8 + 0x28 <= uVar5) <= uVar12 - uVar6)) {
        *(undefined1 *)((int)unaff_r4 + 9) = 1;
        city_list_create(2,0x2c75e582,0x2c764263,0x49);
      }
    }
    return;
  }
  FUN_0c406ccc();
  if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
    return;
  }
  *(undefined1 *)((int)unaff_r4 + 6) = 1;
  if (*(byte *)((int)unaff_r4 + 0x95e) != 3) {
    if (*(char *)((int)unaff_r4 + 7) != '\0') {
      return;
    }
    if ((char)unaff_r4[2] == '\0') {
      uVar8 = unaff_r4[0x25e];
      if ((uVar8 != 0 || unaff_r4[0x25f] != 0) &&
         (uVar12 = uVar12 - unaff_r4[0x25f],
         uVar12 == uVar5 < uVar8 && (uint)(0x6f < uVar5 - uVar8) <= uVar12 - (uVar5 < uVar8))) {
        city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
        *(undefined1 *)((int)unaff_r4 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)unaff_r4[2] == '\0') {
    lVar34 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd);
    lVar4 = (lVar34 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d;
    uVar12 = (uint)((ulonglong)lVar4 >> 0x20);
    if (uVar12 != 0 || uVar12 < (0x31 < (uint)lVar4)) goto LAB_0c40e486;
    *(undefined1 *)(unaff_r4 + 2) = 1;
    if (unaff_r4[8] != 0) {
      uStack00000008 = (int)*(longlong *)(unaff_r4 + 0x25e) * 0x3c;
      uStack00000004 = (int)lVar34 * 0x3c;
      city_list_create(2,0x2c75e582,0x2c764199,0x49);
      (*(code *)unaff_r4[8])(2);
    }
  }
  else {
LAB_0c40e486:
    *(undefined1 *)(unaff_r4 + 2) = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 7) = 0;
code_r0x0c4031c8:
  bVar27 = false;
  piVar18 = unaff_r4 + 0xc2;
  puVar16 = (uint *)(unaff_r4 + 0x1c);
  do {
    puVar1 = puVar16 + 2;
    if ((uint)unaff_r4[0x11] <= puVar16[3] &&
        (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar16[3]) {
      FUN_0c461c20(unaff_r4[3],0);
      if (!bVar27) {
        FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar16[3]);
        FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar16[3]);
        FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar16[3]);
      }
      if ((char)*piVar18 != '\0') {
        FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar16[3]);
      }
      if ((char)piVar18[0x23] != '\0') {
        FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar16[3]);
      }
      uVar12 = *puVar1;
      uVar5 = puVar16[3];
      unaff_r4[0x10] = uVar12;
      unaff_r4[0x11] = uVar5;
      FUN_0c461c20(unaff_r4[3],9,uVar12,uVar5);
      bVar27 = true;
    }
    piVar18 = (int *)((int)piVar18 + 1);
    puVar16 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0x22));
  return;
}


