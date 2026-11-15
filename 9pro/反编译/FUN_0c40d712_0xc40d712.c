//  @ 0xc40d712  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d712(void)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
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
  uint uVar14;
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
  bool bVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float in_s13;
  float fVar29;
  int in_s15;
  float fVar30;
  undefined8 uVar31;
  longlong lVar32;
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
     (lVar32 = (ulonglong)*(uint *)(in_stack_00000030 + -8) * 0xf8475800, uVar11 = (uint)lVar32,
     uVar14 = (unaff_r10 -
              (*(int *)(in_stack_00000030 + -4) * -0x7b8a800 +
               *(uint *)(in_stack_00000030 + -8) * 0xd + (int)((ulonglong)lVar32 >> 0x20))) -
              (uint)(unaff_r11 < uVar11),
     0x116 < uVar14 && (uint)(unaff_r11 - uVar11 < 0x6592e001) <= 0x117 - uVar14)) {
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
        uVar11 = (uint)pbStack0000003c[1];
        if (1 < uVar11) {
          uVar14 = (uint)pbStack0000003c[4];
          if (1 < uVar14) {
            iVar6 = uVar11 - 1;
            bVar10 = 0;
            while( true ) {
              uVar7 = (uint)bVar10;
              fVar27 = *pfVar17;
              bVar10 = bVar10 + 1;
              if (iVar6 <= (int)uVar7) break;
              *pfVar17 = (float)unaff_r4[uVar7 + iVar15 * 0xf + 0x2c2] + fVar27;
            }
            bVar10 = 0;
            iVar8 = uVar14 - 1;
            while( true ) {
              uVar7 = (uint)bVar10;
              bVar10 = bVar10 + 1;
              if (iVar8 <= (int)uVar7) break;
              *pfStack0000002c = (float)unaff_r4[uVar7 + iVar15 * 0xf + 0x2ef] + *pfStack0000002c;
            }
            fVar27 = fVar27 / (float)(longlong)iVar6;
            fVar28 = *pfStack0000002c / (float)(longlong)iVar8;
            *pfVar17 = fVar27;
            *pfStack0000002c = fVar28;
            bVar10 = 0;
            while( true ) {
              fVar30 = *pfVar22;
              if (iVar6 <= (int)(uint)bVar10) break;
              fVar29 = fVar27 - (float)unaff_r4[(uint)bVar10 + iVar15 * 0xf + 0x2c2];
              if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
                fVar29 = -fVar29;
              }
              bVar10 = bVar10 + 1;
              *pfVar22 = fVar30 + fVar29;
            }
            bVar10 = 0;
            while( true ) {
              if (iVar8 <= (int)(uint)bVar10) break;
              fVar27 = fVar28 - (float)unaff_r4[(uint)bVar10 + iVar15 * 0xf + 0x2ef];
              if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
                fVar27 = -fVar27;
              }
              bVar10 = bVar10 + 1;
              *pfVar24 = *pfVar24 + fVar27;
            }
            *pfStack00000038 = (fVar30 + *pfVar24) / (float)(longlong)(int)(uVar11 + uVar14);
          }
          if ((uVar11 != 2) && (2 < uVar14)) {
            bVar10 = 0;
            while( true ) {
              uVar7 = (uint)bVar10;
              bVar10 = bVar10 + 1;
              if ((int)(uVar11 - 2) <= (int)uVar7) break;
              iVar6 = uVar7 + iVar15 * 0xf;
              *pfVar19 = (float)(longlong)
                                (int)((uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc71) -
                                     (uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc70)) + *pfVar19;
            }
            uVar7 = 0;
            do {
              uVar7 = uVar7 + 1 & 0xff;
            } while ((int)uVar7 < (int)(uVar14 - 2));
            *pfVar19 = *pfVar19 / (float)(longlong)(int)(uVar11 - 2);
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
        fVar27 = 0.0;
      }
      else {
        if (11.844288 < in_stack_00000048) {
          if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
            if (in_stack_00000060 <= 0.7348055) {
              bVar26 = in_stack_0000007c == 90.75;
              bVar25 = 90.75 <= in_stack_0000007c;
              fVar27 = 0.06818182;
              goto LAB_0c40e276;
            }
            bVar26 = in_stack_0000008c == 0.877767;
            bVar25 = 0.877767 <= in_stack_0000008c;
            fVar27 = 0.76;
            fVar28 = 0.21167883;
          }
          else if (3.1636386 < in_stack_00000054) {
            bVar26 = in_stack_00000058 == 3.0849047;
            bVar25 = 3.0849047 <= in_stack_00000058;
            fVar27 = 0.99120235;
            fVar28 = 0.64705884;
          }
          else {
            bVar26 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
            bVar25 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
            fVar27 = 0.035714287;
LAB_0c40e276:
            fVar28 = 1.0;
          }
        }
        else if (-7.435193 < in_stack_00000048) {
          if (-10.614244 < in_stack_00000054) {
            bVar26 = in_stack_0000004c == -3.4797623;
            bVar25 = -3.4797623 <= in_stack_0000004c;
            fVar27 = 0.08717949;
            fVar28 = 0.019111034;
          }
          else {
            bVar26 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
            bVar25 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
            fVar27 = 1.0;
            fVar28 = 0.099299066;
          }
        }
        else {
          if (0.9034515 < in_stack_0000004c) {
            bVar26 = in_stack_0000006c == 5.0390964;
            bVar25 = 5.0390964 <= in_stack_0000006c;
            fVar27 = 0.0390625;
            goto LAB_0c40e276;
          }
          bVar26 = in_stack_00000054 == -10.927336;
          bVar25 = -10.927336 <= in_stack_00000054;
          fVar27 = 1.0;
          fVar28 = 0.475;
        }
        if (bVar25 && !bVar26) {
          fVar27 = fVar28;
        }
      }
      fVar27 = (fVar27 + (float)unaff_r4[0x335]) - 0.2;
      if ((int)((uint)(fVar27 < 0.0) << 0x1f) < 0) {
        fVar27 = 0.0;
      }
      unaff_r4[0x335] = (int)fVar27;
      if (fVar27 < 1.5 == NAN(fVar27)) {
        func_0x0c486a24();
        func_0x0c486028(fVar27);
        func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45);
        FUN_0c402f28();
        func_0x0c445360();
      }
    }
  }
  else {
    iVar15 = FUN_0c403a64();
    if (iVar15 == 0) {
      if ((char)unaff_r4[0x373] != '\0') {
        func_0x0c18b3e0(2,0x2c75e582,0x2c764088,0x49);
        goto LAB_0c40d598;
      }
      goto LAB_0c40da56;
    }
    func_0x0c18b3e0(4,0x2c75e582,0x2c764064,0x45);
    func_0x0c46b3a0(*(undefined1 *)((int)unaff_r4 + 0x95e));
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
      if ((code *)unaff_r4[9] != (code *)0x0) {
        (*(code *)unaff_r4[9])(3);
        func_0x0c18b3e0(2,0x2c75e582,0x2c75eaff,0x49);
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
  uVar11 = iVar15 % 600 & 0xffff;
  if (uVar11 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar15 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar2 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar2 != '\0') {
      iVar15 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xc0] = iVar15;
      if (iVar15 != 0) {
        func_0x0c4349c0(iVar15,0,cVar2);
        for (uVar11 = 0; uVar14 = uVar11 & 0xff, uVar14 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar11 = uVar11 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar14) = *(undefined1 *)((int)unaff_r4 + uVar14 + 0x30c)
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
      iVar15 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xe3] = iVar15;
      if (iVar15 != 0) {
        func_0x0c4349c0(iVar15,0,cVar2);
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
    func_0x0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    func_0x0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    func_0x0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar11 = uVar11 - 1;
    uVar14 = uVar11 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar14 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar11 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar14 + 0x25a);
  }
  uVar31 = func_0x0c486a24();
  uVar11 = (uint)((ulonglong)uVar31 >> 0x20);
  uVar14 = (uint)uVar31;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar32 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar32 = (lVar32 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar11 = (uint)((ulonglong)lVar32 >> 0x20), uVar11 == 0 && (0x31 < (uint)lVar32) <= uVar11)
         ) {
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
        uVar7 = unaff_r4[0x25e];
        if ((uVar7 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar11 = uVar11 - unaff_r4[0x25f],
           uVar11 == uVar14 < uVar7 && (uint)(0x6f < uVar14 - uVar7) <= uVar11 - (uVar14 < uVar7)))
        {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar26 = false;
    piVar18 = unaff_r4 + 0xc2;
    puVar16 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar16 + 2;
      if ((uint)unaff_r4[0x11] <= puVar16[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar16[3]) {
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar26) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar16[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar16[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar16[3]);
        }
        if ((char)*piVar18 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar16[3]);
        }
        if ((char)piVar18[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar16[3]);
        }
        uVar11 = *puVar1;
        uVar14 = puVar16[3];
        unaff_r4[0x10] = uVar11;
        unaff_r4[0x11] = uVar14;
        func_0x0c461c20(unaff_r4[3],9,uVar11,uVar14);
        bVar26 = true;
      }
      piVar18 = (int *)((int)piVar18 + 1);
      puVar16 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar31 = func_0x0c486a24();
    uVar7 = (uint)((ulonglong)uVar31 >> 0x20);
    iVar15 = unaff_r4[0x382];
    uVar13 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar15 != 0) {
      uVar21 = *(uint *)(iVar15 + 0xd10);
      uVar20 = *(uint *)(iVar15 + 0xd14);
      uVar5 = *(uint *)(iVar15 + 0xd08);
      uVar9 = *(uint *)(iVar15 + 0xd0c);
      if ((uVar5 != 0 || uVar21 != 0) || (uVar9 != 0 || uVar20 != 0)) {
        uVar23 = uVar9;
        uVar4 = uVar5;
        if (uVar9 <= uVar20 && (uint)(uVar21 <= uVar5) <= uVar9 - uVar20) {
          uVar23 = uVar20;
          uVar4 = uVar21;
        }
        uVar23 = uVar23 + (0xffb6c1ff < uVar4);
        if (uVar23 < uVar7 || uVar7 - uVar23 < (uint)(uVar4 + 4800000 <= (uint)uVar31)) {
          func_0x0c486a24(uVar5,uVar9,1000,0);
          func_0x0c486a24(uVar21,uVar20,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar15);
        }
      }
      if (*(int *)(iVar15 + 0x30) == 0 && *(int *)(iVar15 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar15 + 0x30) = uVar31;
      }
      *(undefined1 *)(iVar15 + 0x18) = 2;
      bVar10 = *(byte *)(iVar15 + 0x1596);
      uVar7 = bVar10 + 1;
      *(char *)(iVar15 + 0x1596) = (char)uVar7;
      *(undefined1 *)((uint)bVar10 + iVar15 + 0x1578) = uVar13;
      if ((uVar7 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar15 + 0xd10) = uVar31;
        bVar10 = 0;
        pcVar12 = (char *)(iVar15 + 0x1577);
        do {
          pcVar12 = pcVar12 + 1;
          if (*pcVar12 == '\x02') {
            bVar10 = bVar10 + 1;
          }
        } while ((char *)(iVar15 + 0x1595) != pcVar12);
        uVar13 = 2;
        if (bVar10 < 0x1e) {
          uVar13 = 1;
        }
        if (0x707 < *(ushort *)(iVar15 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar15 + 0x30),*(undefined4 *)(iVar15 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar7 = *(uint *)(iVar15 + 0x30);
          *(uint *)(iVar15 + 0x30) = uVar7 + 1800000;
          *(uint *)(iVar15 + 0x34) = *(int *)(iVar15 + 0x34) + (uint)(0xffe488bf < uVar7);
          *(short *)(iVar15 + 0x740) = *(short *)(iVar15 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar15 + 0x38,iVar15 + 0x74);
        }
        uVar3 = *(ushort *)(iVar15 + 0x740);
        uVar7 = uVar3 + 1;
        *(short *)(iVar15 + 0x740) = (short)uVar7;
        *(undefined1 *)((uint)uVar3 + iVar15 + 0x38) = uVar13;
        *(short *)(iVar15 + 0x156c) = *(short *)(iVar15 + 0x156c) + 1;
        if ((uVar7 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar15 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar31 = FUN_0c403e18();
    uVar7 = (uint)((ulonglong)uVar31 >> 0x20);
    uVar5 = unaff_r4[0x25e];
    uVar9 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar5);
    if ((uVar9 <= uVar11 && (uint)(uVar14 <= uVar5 + 0x6f) <= uVar9 - uVar11) ||
       (uVar9 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar5),
       uVar9 <= uVar7 && (uint)((uint)uVar31 <= uVar5 + 0x3c) <= uVar9 - uVar7)) {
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
    uVar7 = unaff_r4[0x25e];
    if (uVar7 == 0 && unaff_r4[0x25f] == 0) {
      uVar7 = unaff_r4[600];
      if (uVar7 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar7) + 0x22e;
      bVar26 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar7 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar7);
      bVar26 = uVar5 < uVar11 || uVar11 - uVar5 < (uint)(uVar7 + 0x28 <= uVar14);
    }
    if (bVar26) {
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
    uVar7 = unaff_r4[0x25e];
    if ((uVar7 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar7),
       uVar11 <= uVar5 && (uint)(uVar7 + 0x28 <= uVar14) <= uVar11 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


