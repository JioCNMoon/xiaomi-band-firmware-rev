//  @ 0xc40dcc0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40dcc0(void)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  char *pcVar15;
  undefined1 uVar16;
  int *unaff_r4;
  uint *puVar17;
  float *pfVar18;
  int *piVar19;
  float *pfVar20;
  uint uVar21;
  uint uVar22;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar23;
  uint uVar24;
  float *pfVar25;
  bool bVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  longlong lVar33;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  float *pfStack0000002c;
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
  
  uStack00000004 = 0x82;
  uStack00000008 = 0x5a;
  uStack00000000 = 300;
  iVar7 = FUN_0c4036d0();
  if ((iVar7 != 0) && (iVar7 = FUN_0c406c10(), iVar7 != 0)) {
    unaff_r4[0x26a] = 0x185c5000;
    unaff_r4[0x26b] = 0x1a3;
    uStack00000000 = 3;
    FUN_0c4089b8();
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
    pfStack0000002c = &stack0x00000054;
    iVar7 = 0;
    pfVar20 = &stack0x00000078;
    pfVar25 = &stack0x0000006c;
    pfVar23 = &stack0x00000060;
    pfVar18 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar14 = (uint)pbStack0000003c[1];
      if (1 < uVar14) {
        uVar6 = (uint)pbStack0000003c[4];
        if (1 < uVar6) {
          iVar9 = uVar14 - 1;
          bVar13 = 0;
          while( true ) {
            uVar10 = (uint)bVar13;
            fVar28 = *pfVar18;
            bVar13 = bVar13 + 1;
            if (iVar9 <= (int)uVar10) break;
            *pfVar18 = (float)unaff_r4[uVar10 + iVar7 * 0xf + 0x2c2] + fVar28;
          }
          bVar13 = 0;
          iVar11 = uVar6 - 1;
          while( true ) {
            uVar10 = (uint)bVar13;
            bVar13 = bVar13 + 1;
            if (iVar11 <= (int)uVar10) break;
            *pfStack0000002c = (float)unaff_r4[uVar10 + iVar7 * 0xf + 0x2ef] + *pfStack0000002c;
          }
          fVar28 = fVar28 / (float)(longlong)iVar9;
          fVar29 = *pfStack0000002c / (float)(longlong)iVar11;
          *pfVar18 = fVar28;
          *pfStack0000002c = fVar29;
          bVar13 = 0;
          while( true ) {
            fVar31 = *pfVar23;
            if (iVar9 <= (int)(uint)bVar13) break;
            fVar30 = fVar28 - (float)unaff_r4[(uint)bVar13 + iVar7 * 0xf + 0x2c2];
            if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
              fVar30 = -fVar30;
            }
            bVar13 = bVar13 + 1;
            *pfVar23 = fVar31 + fVar30;
          }
          bVar13 = 0;
          while( true ) {
            if (iVar11 <= (int)(uint)bVar13) break;
            fVar28 = fVar29 - (float)unaff_r4[(uint)bVar13 + iVar7 * 0xf + 0x2ef];
            if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
              fVar28 = -fVar28;
            }
            bVar13 = bVar13 + 1;
            *pfVar25 = *pfVar25 + fVar28;
          }
          *pfStack00000038 = (fVar31 + *pfVar25) / (float)(longlong)(int)(uVar14 + uVar6);
        }
        if ((uVar14 != 2) && (2 < uVar6)) {
          bVar13 = 0;
          while( true ) {
            uVar10 = (uint)bVar13;
            bVar13 = bVar13 + 1;
            if ((int)(uVar14 - 2) <= (int)uVar10) break;
            iVar9 = uVar10 + iVar7 * 0xf;
            *pfVar20 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar9 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar9 + 0xc70)) + *pfVar20;
          }
          uVar10 = 0;
          do {
            uVar10 = uVar10 + 1 & 0xff;
          } while ((int)uVar10 < (int)(uVar6 - 2));
          *pfVar20 = *pfVar20 / (float)(longlong)(int)(uVar14 - 2);
        }
      }
      iVar7 = iVar7 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      pfStack0000002c = pfStack0000002c + 1;
      pfVar20 = pfVar20 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar23 = pfVar23 + 1;
      pfVar18 = pfVar18 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar7 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar28 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar27 = in_stack_0000007c == 90.75;
            bVar26 = 90.75 <= in_stack_0000007c;
            fVar28 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar27 = in_stack_0000008c == 0.877767;
          bVar26 = 0.877767 <= in_stack_0000008c;
          fVar28 = 0.76;
          fVar29 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar27 = in_stack_00000058 == 3.0849047;
          bVar26 = 3.0849047 <= in_stack_00000058;
          fVar28 = 0.99120235;
          fVar29 = 0.64705884;
        }
        else {
          bVar27 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar26 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar28 = 0.035714287;
LAB_0c40e276:
          fVar29 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar27 = in_stack_0000004c == -3.4797623;
          bVar26 = -3.4797623 <= in_stack_0000004c;
          fVar28 = 0.08717949;
          fVar29 = 0.019111034;
        }
        else {
          bVar27 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar26 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar28 = 1.0;
          fVar29 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar27 = in_stack_0000006c == 5.0390964;
          bVar26 = 5.0390964 <= in_stack_0000006c;
          fVar28 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar27 = in_stack_00000054 == -10.927336;
        bVar26 = -10.927336 <= in_stack_00000054;
        fVar28 = 1.0;
        fVar29 = 0.475;
      }
      if (bVar26 && !bVar27) {
        fVar28 = fVar29;
      }
    }
    fVar28 = (fVar28 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) {
      fVar28 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar28;
    if (fVar28 < 1.5 == NAN(fVar28)) {
      func_0x0c486a24();
      uStack00000008 = func_0x0c486028(fVar28);
      uStack00000000 = 0x2c75e582;
      func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28();
      uStack00000000 = 9;
      func_0x0c445360();
    }
  }
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar7 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar14 = iVar7 % 600 & 0xffff;
  if (uVar14 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar7 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar2 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar2 != '\0') {
      iVar7 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xc0] = iVar7;
      if (iVar7 != 0) {
        func_0x0c4349c0(iVar7,0,cVar2);
        for (uVar14 = 0; uVar6 = uVar14 & 0xff, uVar6 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar14 = uVar14 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar6) = *(undefined1 *)((int)unaff_r4 + uVar6 + 0x30c);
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
      iVar7 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xe3] = iVar7;
      if (iVar7 != 0) {
        func_0x0c4349c0(iVar7,0,cVar2);
        for (bVar13 = 0; uVar14 = (uint)bVar13, uVar14 < *(byte *)((int)unaff_r4 + 0x397);
            bVar13 = bVar13 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar14) = *(undefined1 *)((int)unaff_r4 + uVar14 + 0x398)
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
    func_0x0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    func_0x0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    func_0x0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar14 = uVar14 - 1;
    uVar6 = uVar14 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar6 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar14 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar6 + 0x25a);
  }
  uVar32 = func_0x0c486a24();
  uVar14 = (uint)((ulonglong)uVar32 >> 0x20);
  uVar6 = (uint)uVar32;
  if (*(char *)((int)unaff_r4 + 6) != '\0') {
    if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
      uVar32 = func_0x0c486a24();
      uVar10 = (uint)((ulonglong)uVar32 >> 0x20);
      iVar7 = unaff_r4[0x382];
      uVar16 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
      if (iVar7 != 0) {
        uVar22 = *(uint *)(iVar7 + 0xd10);
        uVar21 = *(uint *)(iVar7 + 0xd14);
        uVar8 = *(uint *)(iVar7 + 0xd08);
        uVar12 = *(uint *)(iVar7 + 0xd0c);
        if ((uVar8 != 0 || uVar22 != 0) || (uVar12 != 0 || uVar21 != 0)) {
          uVar24 = uVar12;
          uVar4 = uVar8;
          if (uVar12 <= uVar21 && (uint)(uVar22 <= uVar8) <= uVar12 - uVar21) {
            uVar24 = uVar21;
            uVar4 = uVar22;
          }
          uVar24 = uVar24 + (0xffb6c1ff < uVar4);
          if (uVar24 < uVar10 || uVar10 - uVar24 < (uint)(uVar4 + 4800000 <= (uint)uVar32)) {
            func_0x0c486a24(uVar8,uVar12,1000,0);
            uStack00000008 = func_0x0c486a24(uVar22,uVar21,1000,0);
            uStack00000004 = func_0x0c486a24();
            uStack00000000 = 0x2c75e665;
            func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
            FUN_0c40a486(iVar7);
          }
        }
        if (*(int *)(iVar7 + 0x30) == 0 && *(int *)(iVar7 + 0x34) == 0) {
          uStack00000004 = func_0x0c486a24();
          uStack00000000 = 0x2c75e665;
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
          *(undefined8 *)(iVar7 + 0x30) = uVar32;
        }
        *(undefined1 *)(iVar7 + 0x18) = 2;
        bVar13 = *(byte *)(iVar7 + 0x1596);
        uVar10 = bVar13 + 1;
        *(char *)(iVar7 + 0x1596) = (char)uVar10;
        *(undefined1 *)((uint)bVar13 + iVar7 + 0x1578) = uVar16;
        if ((uVar10 & 0xff) == 0x1e) {
          *(undefined8 *)(iVar7 + 0xd10) = uVar32;
          bVar13 = 0;
          pcVar15 = (char *)(iVar7 + 0x1577);
          do {
            pcVar15 = pcVar15 + 1;
            if (*pcVar15 == '\x02') {
              bVar13 = bVar13 + 1;
            }
          } while ((char *)(iVar7 + 0x1595) != pcVar15);
          uVar16 = 2;
          if (bVar13 < 0x1e) {
            uVar16 = 1;
          }
          if (0x707 < *(ushort *)(iVar7 + 0x740)) {
            uStack00000004 =
                 func_0x0c486a24(*(undefined4 *)(iVar7 + 0x30),*(undefined4 *)(iVar7 + 0x34),1000,0)
            ;
            uStack00000000 = 0x2c75e665;
            func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
            uVar10 = *(uint *)(iVar7 + 0x30);
            *(uint *)(iVar7 + 0x30) = uVar10 + 1800000;
            *(uint *)(iVar7 + 0x34) = *(int *)(iVar7 + 0x34) + (uint)(0xffe488bf < uVar10);
            *(short *)(iVar7 + 0x740) = *(short *)(iVar7 + 0x740) + -0x3c;
            func_0x0c474dc0(iVar7 + 0x38,iVar7 + 0x74);
          }
          uVar3 = *(ushort *)(iVar7 + 0x740);
          uVar10 = uVar3 + 1;
          uVar8 = uVar10 & 0xffff;
          *(short *)(iVar7 + 0x740) = (short)uVar10;
          *(undefined1 *)((uint)uVar3 + iVar7 + 0x38) = uVar16;
          *(short *)(iVar7 + 0x156c) = *(short *)(iVar7 + 0x156c) + 1;
          if (uVar8 % 0x78 == 0) {
            uStack00000008 = (uint)*(byte *)(iVar7 + uVar8 + 0x37);
            uStack00000000 = 0x2c75e665;
            uStack00000004 = uVar8;
            func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
          }
          *(undefined1 *)(iVar7 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
      uVar32 = FUN_0c403e18();
      uVar10 = (uint)((ulonglong)uVar32 >> 0x20);
      uVar8 = unaff_r4[0x25e];
      uVar12 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar8);
      if ((uVar12 <= uVar14 && (uint)(uVar6 <= uVar8 + 0x6f) <= uVar12 - uVar14) ||
         (uVar12 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar8),
         uVar12 <= uVar10 && (uint)((uint)uVar32 <= uVar8 + 0x3c) <= uVar12 - uVar10)) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        *(undefined1 *)((int)unaff_r4 + 7) = 0;
        *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
        if (unaff_r4[8] != 0) {
          uStack00000004 = (uint)uVar32 * 0x3c;
          uStack00000008 = unaff_r4[0x25e] * 0x3c;
          uStack00000000 = 0x2c75e582;
          func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49);
          (*(code *)unaff_r4[8])(2);
        }
        FUN_0c4031c8();
      }
    }
    if (*(char *)((int)unaff_r4 + 0x95e) == '\x01') {
      uVar10 = unaff_r4[0x25e];
      if (uVar10 == 0 && unaff_r4[0x25f] == 0) {
        uVar10 = unaff_r4[600];
        if (uVar10 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
        uVar8 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar10) + 0x22e;
        bVar27 = uVar8 < unaff_r10 || unaff_r10 - uVar8 < (uint)(uVar10 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar8 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar10);
        bVar27 = uVar8 < uVar14 || uVar14 - uVar8 < (uint)(uVar10 + 0x28 <= uVar6);
      }
      if (bVar27) {
        uStack00000004 = (uint)*(byte *)((int)unaff_r4 + 7);
        if (uStack00000004 == 0) {
          uStack00000000 = (uint)*(byte *)(unaff_r4 + 1);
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
      uVar10 = unaff_r4[0x25e];
      if ((uVar10 != 0 || unaff_r4[0x25f] != 0) &&
         (uVar8 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar10),
         uVar14 <= uVar8 && (uint)(uVar10 + 0x28 <= uVar6) <= uVar14 - uVar8)) {
        *(undefined1 *)((int)unaff_r4 + 9) = 1;
        uStack00000000 = 0x2c75e582;
        func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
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
      uVar10 = unaff_r4[0x25e];
      if ((uVar10 != 0 || unaff_r4[0x25f] != 0) &&
         (uVar14 = uVar14 - unaff_r4[0x25f],
         uVar14 == uVar6 < uVar10 && (uint)(0x6f < uVar6 - uVar10) <= uVar14 - (uVar6 < uVar10))) {
        uStack00000000 = 0x2c75e582;
        func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
        *(undefined1 *)((int)unaff_r4 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)unaff_r4[2] == '\0') {
    lVar33 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd);
    lVar5 = (lVar33 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d;
    uVar14 = (uint)((ulonglong)lVar5 >> 0x20);
    if (uVar14 != 0 || uVar14 < (0x31 < (uint)lVar5)) goto LAB_0c40e486;
    *(undefined1 *)(unaff_r4 + 2) = 1;
    if (unaff_r4[8] != 0) {
      uStack00000008 = (int)*(longlong *)(unaff_r4 + 0x25e) * 0x3c;
      uStack00000004 = (int)lVar33 * 0x3c;
      uStack00000000 = 0x2c75e582;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49);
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
  piVar19 = unaff_r4 + 0xc2;
  puVar17 = (uint *)(unaff_r4 + 0x1c);
  do {
    puVar1 = puVar17 + 2;
    if ((uint)unaff_r4[0x11] <= puVar17[3] &&
        (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar17[3]) {
      func_0x0c461c20(unaff_r4[3],0);
      if (!bVar27) {
        func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar17[3]);
        func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar17[3]);
        func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar17[3]);
      }
      if ((char)*piVar19 != '\0') {
        func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar17[3]);
      }
      if ((char)piVar19[0x23] != '\0') {
        func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar17[3]);
      }
      uVar14 = *puVar1;
      uVar6 = puVar17[3];
      unaff_r4[0x10] = uVar14;
      unaff_r4[0x11] = uVar6;
      func_0x0c461c20(unaff_r4[3],9,uVar14,uVar6);
      bVar27 = true;
    }
    piVar19 = (int *)((int)piVar19 + 1);
    puVar17 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0x22));
  return;
}


