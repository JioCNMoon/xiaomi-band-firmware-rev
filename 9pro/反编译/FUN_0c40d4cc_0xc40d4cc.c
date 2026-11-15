//  @ 0xc40d4cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d4cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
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
  float *pfVar17;
  int *piVar18;
  float *pfVar19;
  uint uVar20;
  uint unaff_r8;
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
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  longlong lVar32;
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
        (((unaff_r5 < 0x3c1 && (unaff_r8 < 0x3d5)) || (iVar15 = FUN_0c406c10(), iVar15 == 0)))))) {
      if (((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < unaff_r5)) &&
         ((iVar15 = FUN_0c4036d0(), iVar15 != 0 && (iVar15 = FUN_0c406c10(), iVar15 != 0)))) {
LAB_0c40d600:
        FUN_0c4089b8();
      }
    }
    else {
      iVar15 = FUN_0c4036d0();
      if (iVar15 != 0) goto LAB_0c40d600;
      iVar15 = FUN_0c4036d0();
      if ((iVar15 != 0) && (iVar15 = FUN_0c406c10(), iVar15 != 0)) {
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
              fVar27 = *pfVar17;
              bVar11 = bVar11 + 1;
              if (iVar7 <= (int)uVar8) break;
              *pfVar17 = (float)unaff_r4[uVar8 + iVar15 * 0xf + 0x2c2] + fVar27;
            }
            bVar11 = 0;
            iVar9 = uVar5 - 1;
            while( true ) {
              uVar8 = (uint)bVar11;
              bVar11 = bVar11 + 1;
              if (iVar9 <= (int)uVar8) break;
              *pfStack0000002c = (float)unaff_r4[uVar8 + iVar15 * 0xf + 0x2ef] + *pfStack0000002c;
            }
            fVar27 = fVar27 / (float)(longlong)iVar7;
            fVar28 = *pfStack0000002c / (float)(longlong)iVar9;
            *pfVar17 = fVar27;
            *pfStack0000002c = fVar28;
            bVar11 = 0;
            while( true ) {
              fVar30 = *pfVar22;
              if (iVar7 <= (int)(uint)bVar11) break;
              fVar29 = fVar27 - (float)unaff_r4[(uint)bVar11 + iVar15 * 0xf + 0x2c2];
              if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
                fVar29 = -fVar29;
              }
              bVar11 = bVar11 + 1;
              *pfVar22 = fVar30 + fVar29;
            }
            bVar11 = 0;
            while( true ) {
              if (iVar9 <= (int)(uint)bVar11) break;
              fVar27 = fVar28 - (float)unaff_r4[(uint)bVar11 + iVar15 * 0xf + 0x2ef];
              if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
                fVar27 = -fVar27;
              }
              bVar11 = bVar11 + 1;
              *pfVar24 = *pfVar24 + fVar27;
            }
            *pfStack00000038 = (fVar30 + *pfVar24) / (float)(longlong)(int)(uVar12 + uVar5);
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
  else if (*unaff_r4 % 300 == 0) {
    func_0x0c18b3e0(2,0x2c75e582,0x2c763ffb,0x49);
    goto LAB_0c40d598;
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
        for (uVar12 = 0; uVar5 = uVar12 & 0xff, uVar5 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar12 = uVar12 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar5) = *(undefined1 *)((int)unaff_r4 + uVar5 + 0x30c);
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
    func_0x0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    func_0x0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    func_0x0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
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
  uVar31 = func_0x0c486a24();
  uVar12 = (uint)((ulonglong)uVar31 >> 0x20);
  uVar5 = (uint)uVar31;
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
         uVar12 = (uint)((ulonglong)lVar32 >> 0x20), uVar12 == 0 && (0x31 < (uint)lVar32) <= uVar12)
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
        uVar8 = unaff_r4[0x25e];
        if ((uVar8 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar12 = uVar12 - unaff_r4[0x25f],
           uVar12 == uVar5 < uVar8 && (uint)(0x6f < uVar5 - uVar8) <= uVar12 - (uVar5 < uVar8))) {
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
        uVar12 = *puVar1;
        uVar5 = puVar16[3];
        unaff_r4[0x10] = uVar12;
        unaff_r4[0x11] = uVar5;
        func_0x0c461c20(unaff_r4[3],9,uVar12,uVar5);
        bVar26 = true;
      }
      piVar18 = (int *)((int)piVar18 + 1);
      puVar16 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar31 = func_0x0c486a24();
    uVar8 = (uint)((ulonglong)uVar31 >> 0x20);
    iVar15 = unaff_r4[0x382];
    uVar14 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar15 != 0) {
      uVar21 = *(uint *)(iVar15 + 0xd10);
      uVar20 = *(uint *)(iVar15 + 0xd14);
      uVar6 = *(uint *)(iVar15 + 0xd08);
      uVar10 = *(uint *)(iVar15 + 0xd0c);
      if ((uVar6 != 0 || uVar21 != 0) || (uVar10 != 0 || uVar20 != 0)) {
        uVar23 = uVar10;
        uVar4 = uVar6;
        if (uVar10 <= uVar20 && (uint)(uVar21 <= uVar6) <= uVar10 - uVar20) {
          uVar23 = uVar20;
          uVar4 = uVar21;
        }
        uVar23 = uVar23 + (0xffb6c1ff < uVar4);
        if (uVar23 < uVar8 || uVar8 - uVar23 < (uint)(uVar4 + 4800000 <= (uint)uVar31)) {
          func_0x0c486a24(uVar6,uVar10,1000,0);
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
      bVar11 = *(byte *)(iVar15 + 0x1596);
      uVar8 = bVar11 + 1;
      *(char *)(iVar15 + 0x1596) = (char)uVar8;
      *(undefined1 *)((uint)bVar11 + iVar15 + 0x1578) = uVar14;
      if ((uVar8 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar15 + 0xd10) = uVar31;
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
          func_0x0c486a24(*(undefined4 *)(iVar15 + 0x30),*(undefined4 *)(iVar15 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar8 = *(uint *)(iVar15 + 0x30);
          *(uint *)(iVar15 + 0x30) = uVar8 + 1800000;
          *(uint *)(iVar15 + 0x34) = *(int *)(iVar15 + 0x34) + (uint)(0xffe488bf < uVar8);
          *(short *)(iVar15 + 0x740) = *(short *)(iVar15 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar15 + 0x38,iVar15 + 0x74);
        }
        uVar3 = *(ushort *)(iVar15 + 0x740);
        uVar8 = uVar3 + 1;
        *(short *)(iVar15 + 0x740) = (short)uVar8;
        *(undefined1 *)((uint)uVar3 + iVar15 + 0x38) = uVar14;
        *(short *)(iVar15 + 0x156c) = *(short *)(iVar15 + 0x156c) + 1;
        if ((uVar8 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar15 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar31 = FUN_0c403e18();
    uVar8 = (uint)((ulonglong)uVar31 >> 0x20);
    uVar6 = unaff_r4[0x25e];
    uVar10 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar6);
    if ((uVar10 <= uVar12 && (uint)(uVar5 <= uVar6 + 0x6f) <= uVar10 - uVar12) ||
       (uVar10 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar6),
       uVar10 <= uVar8 && (uint)((uint)uVar31 <= uVar6 + 0x3c) <= uVar10 - uVar8)) {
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
    uVar8 = unaff_r4[0x25e];
    if (uVar8 == 0 && unaff_r4[0x25f] == 0) {
      uVar8 = unaff_r4[600];
      if (uVar8 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar6 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar8) + 0x22e;
      bVar26 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar8 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8);
      bVar26 = uVar6 < uVar12 || uVar12 - uVar6 < (uint)(uVar8 + 0x28 <= uVar5);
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
    uVar8 = unaff_r4[0x25e];
    if ((uVar8 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8),
       uVar12 <= uVar6 && (uint)(uVar8 + 0x28 <= uVar5) <= uVar12 - uVar6)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


