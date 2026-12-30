// FUN_0c40d712 @ 0xc40d712  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40d712(void)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 uVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  int *unaff_r4;
  uint *puVar16;
  uint unaff_r5;
  float *pfVar17;
  int *piVar18;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar22;
  uint uVar23;
  float *pfVar24;
  code *in_pc;
  bool bVar25;
  char cVar26;
  bool bVar27;
  char cVar28;
  undefined4 in_cr15;
  float fVar29;
  float fVar30;
  float in_s13;
  float fVar31;
  int in_s15;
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
  
  if (((((uint)(0.0 < (float)(longlong)in_s15 / in_s13) * (int)((float)(longlong)in_s15 / in_s13) &
        0xffff) < 0x370) && (unaff_r5 < 0x370)) &&
     (lVar34 = (ulonglong)*(uint *)(in_stack_00000030 + -8) * 0xf8475800, uVar10 = (uint)lVar34,
     uVar13 = (unaff_r10 -
              (*(int *)(in_stack_00000030 + -4) * -0x7b8a800 +
               *(uint *)(in_stack_00000030 + -8) * 0xd + (int)((ulonglong)lVar34 >> 0x20))) -
              (uint)(unaff_r11 < uVar10),
     0x116 < uVar13 && (uint)(unaff_r11 - uVar10 < 0x6592e001) <= 0x117 - uVar13)) {
    unaff_r4[0x262] = -0xf715000;
    unaff_r4[0x263] = 0x1b;
LAB_0c40d598:
    FUN_0c4089b8();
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
      iVar15 = 0;
      pfVar19 = &stack0x00000078;
      pfVar24 = &stack0x0000006c;
      pfVar22 = &stack0x00000060;
      pfVar17 = &stack0x00000048;
      pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
      do {
        uVar10 = (uint)pbStack0000003c[1];
        if (1 < uVar10) {
          uVar13 = (uint)pbStack0000003c[4];
          if (1 < uVar13) {
            iVar5 = uVar10 - 1;
            bVar9 = 0;
            while( true ) {
              uVar6 = (uint)bVar9;
              fVar29 = *pfVar17;
              bVar9 = bVar9 + 1;
              if (iVar5 <= (int)uVar6) break;
              *pfVar17 = (float)unaff_r4[uVar6 + iVar15 * 0xf + 0x2c2] + fVar29;
            }
            bVar9 = 0;
            iVar7 = uVar13 - 1;
            while( true ) {
              uVar6 = (uint)bVar9;
              bVar9 = bVar9 + 1;
              if (iVar7 <= (int)uVar6) break;
              *pfStack0000002c = (float)unaff_r4[uVar6 + iVar15 * 0xf + 0x2ef] + *pfStack0000002c;
            }
            fVar29 = fVar29 / (float)(longlong)iVar5;
            fVar30 = *pfStack0000002c / (float)(longlong)iVar7;
            *pfVar17 = fVar29;
            *pfStack0000002c = fVar30;
            bVar9 = 0;
            while( true ) {
              fVar32 = *pfVar22;
              if (iVar5 <= (int)(uint)bVar9) break;
              fVar31 = fVar29 - (float)unaff_r4[(uint)bVar9 + iVar15 * 0xf + 0x2c2];
              if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
                fVar31 = -fVar31;
              }
              bVar9 = bVar9 + 1;
              *pfVar22 = fVar32 + fVar31;
            }
            bVar9 = 0;
            while( true ) {
              if (iVar7 <= (int)(uint)bVar9) break;
              fVar29 = fVar30 - (float)unaff_r4[(uint)bVar9 + iVar15 * 0xf + 0x2ef];
              if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
                fVar29 = -fVar29;
              }
              bVar9 = bVar9 + 1;
              *pfVar24 = *pfVar24 + fVar29;
            }
            *pfStack00000038 = (fVar32 + *pfVar24) / (float)(longlong)(int)(uVar10 + uVar13);
          }
          if ((uVar10 != 2) && (2 < uVar13)) {
            bVar9 = 0;
            while( true ) {
              uVar6 = (uint)bVar9;
              bVar9 = bVar9 + 1;
              if ((int)(uVar10 - 2) <= (int)uVar6) break;
              iVar5 = uVar6 + iVar15 * 0xf;
              *pfVar19 = (float)(longlong)
                                (int)((uint)*(byte *)((int)unaff_r4 + iVar5 + 0xc71) -
                                     (uint)*(byte *)((int)unaff_r4 + iVar5 + 0xc70)) + *pfVar19;
            }
            uVar6 = 0;
            do {
              uVar6 = uVar6 + 1 & 0xff;
            } while ((int)uVar6 < (int)(uVar13 - 2));
            *pfVar19 = *pfVar19 / (float)(longlong)(int)(uVar10 - 2);
          }
        }
        iVar15 = iVar15 + 1;
        pfStack00000038 = pfStack00000038 + 1;
        pfStack0000002c = pfStack0000002c + 1;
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
        FUN_0c486028(fVar29);
        city_list_create(4,0x2c75e582,0x2c76417a,0x45);
        FUN_0c402f28();
        FUN_0c445360();
      }
    }
  }
  else {
    iVar15 = FUN_0c403a64();
    if (iVar15 == 0) {
      if ((char)unaff_r4[0x373] != '\0') {
        city_list_create(2,0x2c75e582,0x2c764088,0x49);
        goto LAB_0c40d598;
      }
      goto LAB_0c40da56;
    }
    city_list_create(4,0x2c75e582,0x2c764064,0x45);
    FUN_0c46b3a0(*(undefined1 *)((int)unaff_r4 + 0x95e));
    FUN_0c406bdc();
    if (*(char *)((int)unaff_r4 + 0x95e) == '\x03') {
      *(undefined1 *)(unaff_r4 + 0x360) = 1;
LAB_0c40d7fc:
      cyfVV();
    }
    else {
      if (*(char *)((int)unaff_r4 + 0x95e) == '\x04') {
        *(undefined1 *)(unaff_r4 + 0x360) = 1;
        goto LAB_0c40d7fc;
      }
      unaff_r4[0x265] = 0;
      unaff_r4[0x267] = 0;
      pcVar14 = (code *)unaff_r4[9];
      if (pcVar14 != (code *)0x0) {
        (*pcVar14)(3);
        city_list_create(2,0x2c75e582,0x2c75eaff,0x49);
        in_pc = pcVar14;
      }
      FUN_0c40bd00();
    }
    *(undefined1 *)((int)unaff_r4 + 0x95e) = 1;
  }
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar15 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar10 = iVar15 % 600 & 0xffff;
  if (uVar10 == 0) {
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
        for (uVar10 = 0; uVar13 = uVar10 & 0xff, uVar13 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar10 = uVar10 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar13) = *(undefined1 *)((int)unaff_r4 + uVar13 + 0x30c)
          ;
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
        for (bVar9 = 0; uVar10 = (uint)bVar9, uVar10 < *(byte *)((int)unaff_r4 + 0x397);
            bVar9 = bVar9 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar10) = *(undefined1 *)((int)unaff_r4 + uVar10 + 0x398)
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
    uVar10 = uVar10 - 1;
    uVar13 = uVar10 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar13 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar10 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar13 + 0x25a);
  }
  uVar33 = FUN_0c486a24();
  uVar10 = (uint)((ulonglong)uVar33 >> 0x20);
  uVar13 = (uint)uVar33;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar34 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar34 = (lVar34 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar10 = (uint)((ulonglong)lVar34 >> 0x20), uVar10 == 0 && (0x31 < (uint)lVar34) <= uVar10)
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
        uVar6 = unaff_r4[0x25e];
        if ((uVar6 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar10 = uVar10 - unaff_r4[0x25f],
           uVar10 == uVar13 < uVar6 && (uint)(0x6f < uVar13 - uVar6) <= uVar10 - (uVar13 < uVar6)))
        {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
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
        uVar10 = *puVar1;
        uVar13 = puVar16[3];
        unaff_r4[0x10] = uVar10;
        unaff_r4[0x11] = uVar13;
        FUN_0c461c20(unaff_r4[3],9,uVar10,uVar13);
        bVar27 = true;
      }
      piVar18 = (int *)((int)piVar18 + 1);
      puVar16 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar6 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar28 = SBORROW4(uVar6,2);
  cVar26 = (int)(uVar6 - 2) < 0;
  bVar27 = uVar6 == 2;
  if (bVar27) {
    uVar33 = FUN_0c486a24();
    uVar6 = (uint)((ulonglong)uVar33 >> 0x20);
    iVar15 = unaff_r4[0x382];
    uVar12 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar26 = iVar15 < 0;
    bVar27 = iVar15 == 0;
    cVar28 = '\0';
    if (!bVar27) {
      uVar21 = *(uint *)(iVar15 + 0xd10);
      uVar20 = *(uint *)(iVar15 + 0xd14);
      uVar4 = *(uint *)(iVar15 + 0xd08);
      uVar8 = *(uint *)(iVar15 + 0xd0c);
      if ((uVar4 != 0 || uVar21 != 0) || (uVar8 != 0 || uVar20 != 0)) {
        uVar23 = uVar8;
        uVar3 = uVar4;
        if (uVar8 <= uVar20 && (uint)(uVar21 <= uVar4) <= uVar8 - uVar20) {
          uVar23 = uVar20;
          uVar3 = uVar21;
        }
        uVar23 = uVar23 + (0xffb6c1ff < uVar3);
        if (uVar23 < uVar6 || uVar6 - uVar23 < (uint)(uVar3 + 4800000 <= (uint)uVar33)) {
          FUN_0c486a24(uVar4,uVar8,1000,0);
          FUN_0c486a24(uVar21,uVar20,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar15);
        }
      }
      if (*(int *)(iVar15 + 0x30) == 0 && *(int *)(iVar15 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar15 + 0x30) = uVar33;
      }
      *(undefined1 *)(iVar15 + 0x18) = 2;
      bVar9 = *(byte *)(iVar15 + 0x1596);
      uVar6 = bVar9 + 1;
      uVar4 = uVar6 & 0xff;
      cVar28 = SBORROW4(uVar4,0x1e);
      cVar26 = (int)(uVar4 - 0x1e) < 0;
      bVar27 = uVar4 == 0x1e;
      *(char *)(iVar15 + 0x1596) = (char)uVar6;
      *(undefined1 *)((uint)bVar9 + iVar15 + 0x1578) = uVar12;
      if (bVar27) {
        *(undefined8 *)(iVar15 + 0xd10) = uVar33;
        bVar9 = 0;
        pcVar11 = (char *)(iVar15 + 0x1577);
        do {
          pcVar11 = pcVar11 + 1;
          if (*pcVar11 == '\x02') {
            bVar9 = bVar9 + 1;
          }
        } while ((char *)(iVar15 + 0x1595) != pcVar11);
        uVar12 = 2;
        if (bVar9 < 0x1e) {
          uVar12 = 1;
        }
        if (0x707 < *(ushort *)(iVar15 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar15 + 0x30),*(undefined4 *)(iVar15 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar6 = *(uint *)(iVar15 + 0x30);
          *(uint *)(iVar15 + 0x30) = uVar6 + 1800000;
          *(uint *)(iVar15 + 0x34) = *(int *)(iVar15 + 0x34) + (uint)(0xffe488bf < uVar6);
          *(short *)(iVar15 + 0x740) = *(short *)(iVar15 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar15 + 0x38,iVar15 + 0x74);
        }
        uVar2 = *(ushort *)(iVar15 + 0x740);
        uVar6 = uVar2 + 1;
        *(short *)(iVar15 + 0x740) = (short)uVar6;
        *(undefined1 *)((uint)uVar2 + iVar15 + 0x38) = uVar12;
        cVar28 = SCARRY4((uint)*(ushort *)(iVar15 + 0x156c),1);
        *(ushort *)(iVar15 + 0x156c) = *(ushort *)(iVar15 + 0x156c) + 1;
        if ((uVar6 & 0xffff) % 0x78 == 0) {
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
    uVar6 = unaff_r4[0x25e];
    iVar5 = unaff_r4[0x25f];
    if (bVar27) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(code **)(iVar15 - (iVar5 >> 2)) = in_pc;
    }
    uVar33 = func_0x0e1dfda0();
    uVar8 = (uint)((ulonglong)uVar33 >> 0x20);
    uVar4 = (uint)uVar33;
    if (bVar27 || cVar26 != cVar28) {
      uVar4 = 0x6709;
    }
    uVar20 = iVar5 + (uint)(0xffffffc3 < uVar6);
    if (uVar20 <= uVar8 && (uint)(uVar4 <= uVar6 + 0x3c) <= uVar20 - uVar8) {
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
    uVar6 = unaff_r4[0x25e];
    if (uVar6 == 0 && unaff_r4[0x25f] == 0) {
      uVar6 = unaff_r4[600];
      if (uVar6 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar4 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar6) + 0x22e;
      bVar27 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar6 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar6);
      bVar27 = uVar4 < uVar10 || uVar10 - uVar4 < (uint)(uVar6 + 0x28 <= uVar13);
    }
    if (bVar27) {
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
    uVar6 = unaff_r4[0x25e];
    if ((uVar6 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar6),
       uVar10 <= uVar4 && (uint)(uVar6 + 0x28 <= uVar13) <= uVar10 - uVar4)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


