// FUN_0c40d4cc @ 0xc40d4cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40d4cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 uVar13;
  int iVar14;
  int *unaff_r4;
  uint *puVar15;
  uint unaff_r5;
  float *pfVar16;
  int *piVar17;
  float *pfVar18;
  uint uVar19;
  uint unaff_r8;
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
  
  if ((char)unaff_r4[0x373] == '\0') {
    if (((uint)(param_3 * 0x1000) < 0x3c1) &&
       (((uint)(param_3 * 0x1000) < 0x3b7 ||
        (((unaff_r5 < 0x3c1 && (unaff_r8 < 0x3d5)) || (iVar14 = FUN_0c406c10(), iVar14 == 0)))))) {
      if (((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < unaff_r5)) &&
         ((iVar14 = FUN_0c4036d0(), iVar14 != 0 && (iVar14 = FUN_0c406c10(), iVar14 != 0)))) {
LAB_0c40d600:
        FUN_0c4089b8();
      }
    }
    else {
      iVar14 = FUN_0c4036d0();
      if (iVar14 != 0) goto LAB_0c40d600;
      iVar14 = FUN_0c4036d0();
      if ((iVar14 != 0) && (iVar14 = FUN_0c406c10(), iVar14 != 0)) {
        FUN_0c4089b8();
        *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
      }
    }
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
      iVar14 = 0;
      pfVar18 = &stack0x00000078;
      pfVar23 = &stack0x0000006c;
      pfVar21 = &stack0x00000060;
      pfVar16 = &stack0x00000048;
      pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
      do {
        uVar11 = (uint)pbStack0000003c[1];
        if (1 < uVar11) {
          uVar4 = (uint)pbStack0000003c[4];
          if (1 < uVar4) {
            iVar6 = uVar11 - 1;
            bVar10 = 0;
            while( true ) {
              uVar7 = (uint)bVar10;
              fVar28 = *pfVar16;
              bVar10 = bVar10 + 1;
              if (iVar6 <= (int)uVar7) break;
              *pfVar16 = (float)unaff_r4[uVar7 + iVar14 * 0xf + 0x2c2] + fVar28;
            }
            bVar10 = 0;
            iVar8 = uVar4 - 1;
            while( true ) {
              uVar7 = (uint)bVar10;
              bVar10 = bVar10 + 1;
              if (iVar8 <= (int)uVar7) break;
              *pfStack0000002c = (float)unaff_r4[uVar7 + iVar14 * 0xf + 0x2ef] + *pfStack0000002c;
            }
            fVar28 = fVar28 / (float)(longlong)iVar6;
            fVar29 = *pfStack0000002c / (float)(longlong)iVar8;
            *pfVar16 = fVar28;
            *pfStack0000002c = fVar29;
            bVar10 = 0;
            while( true ) {
              fVar31 = *pfVar21;
              if (iVar6 <= (int)(uint)bVar10) break;
              fVar30 = fVar28 - (float)unaff_r4[(uint)bVar10 + iVar14 * 0xf + 0x2c2];
              if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
                fVar30 = -fVar30;
              }
              bVar10 = bVar10 + 1;
              *pfVar21 = fVar31 + fVar30;
            }
            bVar10 = 0;
            while( true ) {
              if (iVar8 <= (int)(uint)bVar10) break;
              fVar28 = fVar29 - (float)unaff_r4[(uint)bVar10 + iVar14 * 0xf + 0x2ef];
              if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
                fVar28 = -fVar28;
              }
              bVar10 = bVar10 + 1;
              *pfVar23 = *pfVar23 + fVar28;
            }
            *pfStack00000038 = (fVar31 + *pfVar23) / (float)(longlong)(int)(uVar11 + uVar4);
          }
          if ((uVar11 != 2) && (2 < uVar4)) {
            bVar10 = 0;
            while( true ) {
              uVar7 = (uint)bVar10;
              bVar10 = bVar10 + 1;
              if ((int)(uVar11 - 2) <= (int)uVar7) break;
              iVar6 = uVar7 + iVar14 * 0xf;
              *pfVar18 = (float)(longlong)
                                (int)((uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc71) -
                                     (uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc70)) + *pfVar18;
            }
            uVar7 = 0;
            do {
              uVar7 = uVar7 + 1 & 0xff;
            } while ((int)uVar7 < (int)(uVar4 - 2));
            *pfVar18 = *pfVar18 / (float)(longlong)(int)(uVar11 - 2);
          }
        }
        iVar14 = iVar14 + 1;
        pfStack00000038 = pfStack00000038 + 1;
        pfStack0000002c = pfStack0000002c + 1;
        pfVar18 = pfVar18 + 1;
        pfVar23 = pfVar23 + 1;
        pfVar21 = pfVar21 + 1;
        pfVar16 = pfVar16 + 1;
        pbStack0000003c = pbStack0000003c + 1;
      } while (iVar14 != 3);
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
        city_list_create(4,0x2c75e582,0x2c76417a,0x45);
        FUN_0c402f28();
        FUN_0c445360();
      }
    }
  }
  else if (*unaff_r4 % 300 == 0) {
    city_list_create(2,0x2c75e582,0x2c763ffb,0x49);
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
  uVar11 = iVar14 % 600 & 0xffff;
  if (uVar11 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar14 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar25 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar25 != '\0') {
      iVar14 = app_watchface_mass_data_handle(cVar25);
      unaff_r4[0xc0] = iVar14;
      if (iVar14 != 0) {
        func_0x0c4349c0(iVar14,0,cVar25);
        for (uVar11 = 0; uVar4 = uVar11 & 0xff, uVar4 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar11 = uVar11 + 1) {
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
      iVar14 = app_watchface_mass_data_handle(cVar25);
      unaff_r4[0xe3] = iVar14;
      if (iVar14 != 0) {
        func_0x0c4349c0(iVar14,0,cVar25);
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
    uVar4 = uVar11 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar4 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar11 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar4 + 0x25a);
  }
  uVar32 = FUN_0c486a24();
  uVar11 = (uint)((ulonglong)uVar32 >> 0x20);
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
         uVar11 = (uint)((ulonglong)lVar33 >> 0x20), uVar11 == 0 && (0x31 < (uint)lVar33) <= uVar11)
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
           uVar11 == uVar4 < uVar7 && (uint)(0x6f < uVar4 - uVar7) <= uVar11 - (uVar4 < uVar7))) {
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
        uVar11 = *puVar1;
        uVar4 = puVar15[3];
        unaff_r4[0x10] = uVar11;
        unaff_r4[0x11] = uVar4;
        FUN_0c461c20(unaff_r4[3],9,uVar11,uVar4);
        bVar26 = true;
      }
      piVar17 = (int *)((int)piVar17 + 1);
      puVar15 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar7 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar27 = SBORROW4(uVar7,2);
  cVar25 = (int)(uVar7 - 2) < 0;
  bVar26 = uVar7 == 2;
  if (bVar26) {
    uVar32 = FUN_0c486a24();
    uVar7 = (uint)((ulonglong)uVar32 >> 0x20);
    iVar14 = unaff_r4[0x382];
    uVar13 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar25 = iVar14 < 0;
    bVar26 = iVar14 == 0;
    cVar27 = '\0';
    if (!bVar26) {
      uVar20 = *(uint *)(iVar14 + 0xd10);
      uVar19 = *(uint *)(iVar14 + 0xd14);
      uVar5 = *(uint *)(iVar14 + 0xd08);
      uVar9 = *(uint *)(iVar14 + 0xd0c);
      if ((uVar5 != 0 || uVar20 != 0) || (uVar9 != 0 || uVar19 != 0)) {
        uVar22 = uVar9;
        uVar3 = uVar5;
        if (uVar9 <= uVar19 && (uint)(uVar20 <= uVar5) <= uVar9 - uVar19) {
          uVar22 = uVar19;
          uVar3 = uVar20;
        }
        uVar22 = uVar22 + (0xffb6c1ff < uVar3);
        if (uVar22 < uVar7 || uVar7 - uVar22 < (uint)(uVar3 + 4800000 <= (uint)uVar32)) {
          FUN_0c486a24(uVar5,uVar9,1000,0);
          FUN_0c486a24(uVar20,uVar19,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar14);
        }
      }
      if (*(int *)(iVar14 + 0x30) == 0 && *(int *)(iVar14 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar14 + 0x30) = uVar32;
      }
      *(undefined1 *)(iVar14 + 0x18) = 2;
      bVar10 = *(byte *)(iVar14 + 0x1596);
      uVar7 = bVar10 + 1;
      uVar5 = uVar7 & 0xff;
      cVar27 = SBORROW4(uVar5,0x1e);
      cVar25 = (int)(uVar5 - 0x1e) < 0;
      bVar26 = uVar5 == 0x1e;
      *(char *)(iVar14 + 0x1596) = (char)uVar7;
      *(undefined1 *)((uint)bVar10 + iVar14 + 0x1578) = uVar13;
      if (bVar26) {
        *(undefined8 *)(iVar14 + 0xd10) = uVar32;
        bVar10 = 0;
        pcVar12 = (char *)(iVar14 + 0x1577);
        do {
          pcVar12 = pcVar12 + 1;
          if (*pcVar12 == '\x02') {
            bVar10 = bVar10 + 1;
          }
        } while ((char *)(iVar14 + 0x1595) != pcVar12);
        uVar13 = 2;
        if (bVar10 < 0x1e) {
          uVar13 = 1;
        }
        if (0x707 < *(ushort *)(iVar14 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar14 + 0x30),*(undefined4 *)(iVar14 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar7 = *(uint *)(iVar14 + 0x30);
          *(uint *)(iVar14 + 0x30) = uVar7 + 1800000;
          *(uint *)(iVar14 + 0x34) = *(int *)(iVar14 + 0x34) + (uint)(0xffe488bf < uVar7);
          *(short *)(iVar14 + 0x740) = *(short *)(iVar14 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar14 + 0x38,iVar14 + 0x74);
        }
        uVar2 = *(ushort *)(iVar14 + 0x740);
        uVar7 = uVar2 + 1;
        *(short *)(iVar14 + 0x740) = (short)uVar7;
        *(undefined1 *)((uint)uVar2 + iVar14 + 0x38) = uVar13;
        cVar27 = SCARRY4((uint)*(ushort *)(iVar14 + 0x156c),1);
        *(ushort *)(iVar14 + 0x156c) = *(ushort *)(iVar14 + 0x156c) + 1;
        if ((uVar7 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar26 = true;
        cVar25 = false;
        *(undefined1 *)(iVar14 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar14 = FUN_0c403e18();
    uVar7 = unaff_r4[0x25e];
    iVar6 = unaff_r4[0x25f];
    if (bVar26) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined4 *)(iVar14 - (iVar6 >> 2)) = in_pc;
    }
    uVar32 = func_0x0e1dfda0();
    uVar9 = (uint)((ulonglong)uVar32 >> 0x20);
    uVar5 = (uint)uVar32;
    if (bVar26 || cVar25 != cVar27) {
      uVar5 = 0x6709;
    }
    uVar19 = iVar6 + (uint)(0xffffffc3 < uVar7);
    if (uVar19 <= uVar9 && (uint)(uVar5 <= uVar7 + 0x3c) <= uVar19 - uVar9) {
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
      bVar26 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar7 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar7);
      bVar26 = uVar5 < uVar11 || uVar11 - uVar5 < (uint)(uVar7 + 0x28 <= uVar4);
    }
    if (bVar26) {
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
       uVar11 <= uVar5 && (uint)(uVar7 + 0x28 <= uVar4) <= uVar11 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


