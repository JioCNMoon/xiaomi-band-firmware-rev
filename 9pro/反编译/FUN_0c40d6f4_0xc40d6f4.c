// FUN_0c40d6f4 @ 0xc40d6f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40d6f4(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 uVar14;
  int *unaff_r4;
  uint *puVar15;
  float *pfVar16;
  int *piVar17;
  float *pfVar18;
  uint uVar19;
  uint uVar20;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar21;
  uint uVar22;
  float *pfVar23;
  undefined4 in_pc;
  bool bVar24;
  char cVar25;
  bool bVar26;
  char cVar27;
  undefined4 in_cr15;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  longlong lVar33;
  uint uStack00000000;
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
  
  iVar6 = param_2[1];
  unaff_r4[0x262] = *param_2;
  unaff_r4[0x263] = iVar6;
  uStack00000000 = 4;
  FUN_0c4089b8();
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
    iVar6 = 0;
    pfVar18 = &stack0x00000078;
    pfVar23 = &stack0x0000006c;
    pfVar21 = &stack0x00000060;
    pfVar16 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar12 = (uint)pbStack0000003c[1];
      if (1 < uVar12) {
        uVar4 = (uint)pbStack0000003c[4];
        if (1 < uVar4) {
          iVar7 = uVar12 - 1;
          bVar11 = 0;
          while( true ) {
            uVar8 = (uint)bVar11;
            fVar28 = *pfVar16;
            bVar11 = bVar11 + 1;
            if (iVar7 <= (int)uVar8) break;
            *pfVar16 = (float)unaff_r4[uVar8 + iVar6 * 0xf + 0x2c2] + fVar28;
          }
          bVar11 = 0;
          iVar9 = uVar4 - 1;
          while( true ) {
            uVar8 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if (iVar9 <= (int)uVar8) break;
            *pfStack0000002c = (float)unaff_r4[uVar8 + iVar6 * 0xf + 0x2ef] + *pfStack0000002c;
          }
          fVar28 = fVar28 / (float)(longlong)iVar7;
          fVar29 = *pfStack0000002c / (float)(longlong)iVar9;
          *pfVar16 = fVar28;
          *pfStack0000002c = fVar29;
          bVar11 = 0;
          while( true ) {
            fVar31 = *pfVar21;
            if (iVar7 <= (int)(uint)bVar11) break;
            fVar30 = fVar28 - (float)unaff_r4[(uint)bVar11 + iVar6 * 0xf + 0x2c2];
            if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
              fVar30 = -fVar30;
            }
            bVar11 = bVar11 + 1;
            *pfVar21 = fVar31 + fVar30;
          }
          bVar11 = 0;
          while( true ) {
            if (iVar9 <= (int)(uint)bVar11) break;
            fVar28 = fVar29 - (float)unaff_r4[(uint)bVar11 + iVar6 * 0xf + 0x2ef];
            if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
              fVar28 = -fVar28;
            }
            bVar11 = bVar11 + 1;
            *pfVar23 = *pfVar23 + fVar28;
          }
          *pfStack00000038 = (fVar31 + *pfVar23) / (float)(longlong)(int)(uVar12 + uVar4);
        }
        if ((uVar12 != 2) && (2 < uVar4)) {
          bVar11 = 0;
          while( true ) {
            uVar8 = (uint)bVar11;
            bVar11 = bVar11 + 1;
            if ((int)(uVar12 - 2) <= (int)uVar8) break;
            iVar7 = uVar8 + iVar6 * 0xf;
            *pfVar18 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar7 + 0xc70)) + *pfVar18;
          }
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1 & 0xff;
          } while ((int)uVar8 < (int)(uVar4 - 2));
          *pfVar18 = *pfVar18 / (float)(longlong)(int)(uVar12 - 2);
        }
      }
      iVar6 = iVar6 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      pfStack0000002c = pfStack0000002c + 1;
      pfVar18 = pfVar18 + 1;
      pfVar23 = pfVar23 + 1;
      pfVar21 = pfVar21 + 1;
      pfVar16 = pfVar16 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar6 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar28 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar26 = in_stack_0000007c == 90.75;
            bVar24 = 90.75 <= in_stack_0000007c;
            fVar28 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar26 = in_stack_0000008c == _FUN_0c40e340;
          bVar24 = _FUN_0c40e340 <= in_stack_0000008c;
          fVar28 = 0.76;
          fVar29 = _FUN_0c40e348;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar26 = in_stack_00000058 == 3.0849047;
          bVar24 = 3.0849047 <= in_stack_00000058;
          fVar28 = 0.99120235;
          fVar29 = 0.64705884;
        }
        else {
          bVar26 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar24 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar28 = 0.035714287;
LAB_0c40e276:
          fVar29 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar26 = in_stack_0000004c == -3.4797623;
          bVar24 = -3.4797623 <= in_stack_0000004c;
          fVar28 = 0.08717949;
          fVar29 = _FUN_0c40e31c;
        }
        else {
          bVar26 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar24 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar28 = 1.0;
          fVar29 = 0.099299066;
        }
      }
      else {
        if (_FUN_0c40e2f0 < in_stack_0000004c) {
          bVar26 = in_stack_0000006c == 5.0390964;
          bVar24 = 5.0390964 <= in_stack_0000006c;
          fVar28 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar26 = in_stack_00000054 == -10.927336;
        bVar24 = -10.927336 <= in_stack_00000054;
        fVar28 = 1.0;
        fVar29 = 0.475;
      }
      if (bVar24 && !bVar26) {
        fVar28 = fVar29;
      }
    }
    fVar28 = (fVar28 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) {
      fVar28 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar28;
    if (fVar28 < 1.5 == NAN(fVar28)) {
      FUN_0c486a24();
      FUN_0c486028(fVar28);
      uStack00000000 = 0x2c75e582;
      city_list_create(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28();
      uStack00000000 = 9;
      FUN_0c445360();
    }
  }
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar6 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar12 = iVar6 % 600 & 0xffff;
  if (uVar12 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar6 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar25 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar25 != '\0') {
      iVar6 = app_watchface_mass_data_handle(cVar25);
      unaff_r4[0xc0] = iVar6;
      if (iVar6 != 0) {
        func_0x0c4349c0(iVar6,0,cVar25);
        for (uVar12 = 0; uVar4 = uVar12 & 0xff, uVar4 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar12 = uVar12 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar4) = *(undefined1 *)((int)unaff_r4 + uVar4 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar25 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar25 != '\0') {
      iVar6 = app_watchface_mass_data_handle(cVar25);
      unaff_r4[0xe3] = iVar6;
      if (iVar6 != 0) {
        func_0x0c4349c0(iVar6,0,cVar25);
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
    uVar4 = uVar12 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar4 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar12 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar4 + 0x25a);
  }
  uVar32 = FUN_0c486a24();
  uVar12 = (uint)((ulonglong)uVar32 >> 0x20);
  uVar4 = (uint)uVar32;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar33 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar33 = (lVar33 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar12 = (uint)((ulonglong)lVar33 >> 0x20), uVar12 == 0 && (0x31 < (uint)lVar33) <= uVar12)
         ) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        if (unaff_r4[8] != 0) {
          uStack00000000 = 0x2c75e582;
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
           (uVar12 = uVar12 - unaff_r4[0x25f],
           uVar12 == uVar4 < uVar8 && (uint)(0x6f < uVar4 - uVar8) <= uVar12 - (uVar4 < uVar8))) {
          uStack00000000 = 0x2c75e582;
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar26 = false;
    piVar17 = unaff_r4 + 0xc2;
    puVar15 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar15 + 2;
      if ((uint)unaff_r4[0x11] <= puVar15[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar15[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar26) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar15[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar15[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar15[3]);
        }
        if ((char)*piVar17 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar15[3]);
        }
        if ((char)piVar17[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar15[3]);
        }
        uVar12 = *puVar1;
        uVar4 = puVar15[3];
        unaff_r4[0x10] = uVar12;
        unaff_r4[0x11] = uVar4;
        FUN_0c461c20(unaff_r4[3],9,uVar12,uVar4);
        bVar26 = true;
      }
      piVar17 = (int *)((int)piVar17 + 1);
      puVar15 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar8 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar27 = SBORROW4(uVar8,2);
  cVar25 = (int)(uVar8 - 2) < 0;
  bVar26 = uVar8 == 2;
  if (bVar26) {
    uVar32 = FUN_0c486a24();
    uVar8 = (uint)((ulonglong)uVar32 >> 0x20);
    iVar6 = unaff_r4[0x382];
    uVar14 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar25 = iVar6 < 0;
    bVar26 = iVar6 == 0;
    cVar27 = '\0';
    if (!bVar26) {
      uVar20 = *(uint *)(iVar6 + 0xd10);
      uVar19 = *(uint *)(iVar6 + 0xd14);
      uVar5 = *(uint *)(iVar6 + 0xd08);
      uVar10 = *(uint *)(iVar6 + 0xd0c);
      if ((uVar5 != 0 || uVar20 != 0) || (uVar10 != 0 || uVar19 != 0)) {
        uVar22 = uVar10;
        uVar3 = uVar5;
        if (uVar10 <= uVar19 && (uint)(uVar20 <= uVar5) <= uVar10 - uVar19) {
          uVar22 = uVar19;
          uVar3 = uVar20;
        }
        uVar22 = uVar22 + (0xffb6c1ff < uVar3);
        if (uVar22 < uVar8 || uVar8 - uVar22 < (uint)(uVar3 + 4800000 <= (uint)uVar32)) {
          FUN_0c486a24(uVar5,uVar10,1000,0);
          FUN_0c486a24(uVar20,uVar19,1000,0);
          FUN_0c486a24();
          uStack00000000 = 0x2c75e665;
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar6);
        }
      }
      if (*(int *)(iVar6 + 0x30) == 0 && *(int *)(iVar6 + 0x34) == 0) {
        FUN_0c486a24();
        uStack00000000 = 0x2c75e665;
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar6 + 0x30) = uVar32;
      }
      *(undefined1 *)(iVar6 + 0x18) = 2;
      bVar11 = *(byte *)(iVar6 + 0x1596);
      uVar8 = bVar11 + 1;
      uVar5 = uVar8 & 0xff;
      cVar27 = SBORROW4(uVar5,0x1e);
      cVar25 = (int)(uVar5 - 0x1e) < 0;
      bVar26 = uVar5 == 0x1e;
      *(char *)(iVar6 + 0x1596) = (char)uVar8;
      *(undefined1 *)((uint)bVar11 + iVar6 + 0x1578) = uVar14;
      if (bVar26) {
        *(undefined8 *)(iVar6 + 0xd10) = uVar32;
        bVar11 = 0;
        pcVar13 = (char *)(iVar6 + 0x1577);
        do {
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\x02') {
            bVar11 = bVar11 + 1;
          }
        } while ((char *)(iVar6 + 0x1595) != pcVar13);
        uVar14 = 2;
        if (bVar11 < 0x1e) {
          uVar14 = 1;
        }
        if (0x707 < *(ushort *)(iVar6 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar6 + 0x30),*(undefined4 *)(iVar6 + 0x34),1000,0);
          uStack00000000 = 0x2c75e665;
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar8 = *(uint *)(iVar6 + 0x30);
          *(uint *)(iVar6 + 0x30) = uVar8 + 1800000;
          *(uint *)(iVar6 + 0x34) = *(int *)(iVar6 + 0x34) + (uint)(0xffe488bf < uVar8);
          *(short *)(iVar6 + 0x740) = *(short *)(iVar6 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar6 + 0x38,iVar6 + 0x74);
        }
        uVar2 = *(ushort *)(iVar6 + 0x740);
        uVar8 = uVar2 + 1;
        *(short *)(iVar6 + 0x740) = (short)uVar8;
        *(undefined1 *)((uint)uVar2 + iVar6 + 0x38) = uVar14;
        cVar27 = SCARRY4((uint)*(ushort *)(iVar6 + 0x156c),1);
        *(ushort *)(iVar6 + 0x156c) = *(ushort *)(iVar6 + 0x156c) + 1;
        if ((uVar8 & 0xffff) % 0x78 == 0) {
          uStack00000000 = 0x2c75e665;
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar26 = true;
        cVar25 = false;
        *(undefined1 *)(iVar6 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar6 = FUN_0c403e18();
    uVar8 = unaff_r4[0x25e];
    iVar7 = unaff_r4[0x25f];
    if (bVar26) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined4 *)(iVar6 - (iVar7 >> 2)) = in_pc;
    }
    uVar32 = func_0x0e1dfda0();
    uVar10 = (uint)((ulonglong)uVar32 >> 0x20);
    uVar5 = (uint)uVar32;
    if (bVar26 || cVar25 != cVar27) {
      uVar5 = 0x6709;
    }
    uVar19 = iVar7 + (uint)(0xffffffc3 < uVar8);
    if (uVar19 <= uVar10 && (uint)(uVar5 <= uVar8 + 0x3c) <= uVar19 - uVar10) {
      *(undefined1 *)(unaff_r4 + 2) = 1;
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
      *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
      if (unaff_r4[8] != 0) {
        uStack00000000 = 0x2c75e582;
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
      uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar8) + 0x22e;
      bVar26 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar8 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8);
      bVar26 = uVar5 < uVar12 || uVar12 - uVar5 < (uint)(uVar8 + 0x28 <= uVar4);
    }
    if (bVar26) {
      if (*(char *)((int)unaff_r4 + 7) == '\0') {
        uStack00000000 = (uint)*(byte *)(unaff_r4 + 1);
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
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8),
       uVar12 <= uVar5 && (uint)(uVar8 + 0x28 <= uVar4) <= uVar12 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      uStack00000000 = 0x2c75e582;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


