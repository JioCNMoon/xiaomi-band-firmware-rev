// FUN_0c200e34 @ 0xc200e34  (thumb)

/* WARNING: Instruction at (ram,0x0c2c1586) overlaps instruction at (ram,0x0c2c1584)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c200e34(void)

{
  undefined1 *puVar1;
  ulonglong *puVar2;
  undefined1 uVar3;
  char cVar4;
  ushort uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r1;
  int iVar11;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int *piVar12;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  int *extraout_r1_14;
  int *extraout_r1_15;
  int *extraout_r1_16;
  int *extraout_r1_17;
  int *extraout_r1_18;
  int *extraout_r1_19;
  int *extraout_r1_20;
  int *extraout_r1_21;
  int *extraout_r1_22;
  int *extraout_r1_23;
  int *extraout_r1_24;
  int *extraout_r1_25;
  int *extraout_r1_26;
  int *extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  int *extraout_r1_32;
  int *extraout_r1_33;
  int *piVar13;
  byte bVar14;
  uint uVar15;
  int *unaff_r4;
  int iVar16;
  undefined4 unaff_r5;
  int *piVar17;
  ushort *puVar18;
  ushort *puVar19;
  undefined4 unaff_r6;
  int iVar20;
  int *unaff_r7;
  uint uVar21;
  undefined1 *puVar22;
  char *pcVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  undefined4 uVar27;
  uint uVar28;
  bool bVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  
  uVar31 = CONCAT44(unaff_r6,unaff_r5);
  while( true ) {
    FUN_0c1c8f68();
    if (unaff_r7[0x36] == 2) {
      iVar11 = FUN_0c1c9408();
      piVar24 = (int *)unaff_r7[0x1e];
      uVar21 = unaff_r7[0x1f];
      uVar6 = *(ulonglong *)(unaff_r7 + 0x1e);
      if (iVar11 < 0) goto LAB_0c200f7c;
      if (0xfffffff4 < uVar21) {
        *piVar24 = *piVar24 + 1;
      }
      unaff_r7[5] = uVar21;
    }
    else {
      puVar2 = (ulonglong *)(unaff_r7 + 0x20);
      uVar32 = *puVar2;
      uVar6 = uVar31;
      uVar31 = *puVar2;
      if (0xfffffff4 < (uint)unaff_r7[0x21]) {
        **(int **)puVar2 = **(int **)puVar2 + 1;
        uVar31 = uVar32;
      }
    }
    piVar26 = (int *)(uVar31 >> 0x20);
    piVar24 = (int *)uVar31;
    iVar11 = (int)(uVar6 >> 0x20);
    piVar17 = (int *)uVar6;
    FUN_0c1c7bf8();
    if (((extraout_r1_00 == 6) || (iVar9 = FUN_0c1c5414(), iVar9 != 0)) ||
       (iVar9 = FUN_0c1df9b0(), iVar9 < 0)) {
      *(ulonglong *)(unaff_r7 + 7) = uVar31;
      FUN_0c1b8294();
      FUN_0c1b8294();
      FUN_0c1b8294();
      goto LAB_0c200f7c;
    }
    *(ulonglong *)(unaff_r7 + 0x22) = uVar6;
    *(ulonglong *)(unaff_r7 + 0x24) = uVar31;
    uVar32 = FUN_0c1ffe60();
    uVar21 = (uint)(uVar32 >> 0x20);
    piVar12 = (int *)uVar32;
    if (0xfffffff4 < (uint)unaff_r7[0xd]) {
      piVar13 = (int *)unaff_r7[9];
      iVar9 = *piVar13;
      *piVar13 = iVar9 + -1;
      if (iVar9 + -1 < 1) {
        *unaff_r7 = (int)piVar12;
        FUN_0c1b81e0(unaff_r4[4],piVar12,piVar13,unaff_r7[0xd]);
        piVar12 = (int *)*unaff_r7;
      }
    }
    if ((0xfffffff4 < (uint)unaff_r7[5]) &&
       (iVar9 = *piVar17, *piVar17 = iVar9 + -1, iVar9 + -1 < 1)) {
      iVar9 = unaff_r4[4];
      unaff_r7[0xd] = (int)piVar12;
      FUN_0c1b81e0(iVar9,piVar12,piVar17,iVar11);
      piVar12 = (int *)unaff_r7[0xd];
    }
    if ((0xfffffff4ffffffff < uVar31) && (iVar9 = *piVar24, *piVar24 = iVar9 + -1, iVar9 + -1 < 1))
    {
      iVar9 = unaff_r4[4];
      unaff_r7[0xd] = (int)piVar12;
      FUN_0c1b81e0(iVar9,piVar12,piVar24,piVar26);
      piVar12 = (int *)unaff_r7[0xd];
    }
    if (uVar32 < 0xfffffff500000000) {
      if (uVar21 == 6) goto LAB_0c200f7c;
    }
    else {
      iVar9 = *piVar12;
      *piVar12 = iVar9 + -1;
      if (iVar9 + -1 < 1) {
        FUN_0c1b81e0(unaff_r4[4],piVar12,piVar12,uVar21);
      }
    }
    uVar15 = unaff_r7[7];
    unaff_r7[7] = uVar15 + 1;
    unaff_r7[8] = unaff_r7[8] + (uint)(0xfffffffe < uVar15);
    uVar30 = FUN_0c1ccf80();
    piVar12 = (int *)((ulonglong)uVar30 >> 0x20);
    iVar9 = (int)uVar30;
    *(undefined8 *)(unaff_r7 + 0x18) = uVar30;
    if (piVar12 == (int *)0x6) goto LAB_0c20101e;
    if (unaff_r7[0x17] != 0) break;
    uVar30 = FUN_0c1bf0a8();
    unaff_r7[9] = (int)uVar30;
    unaff_r7[0xd] = (int)((ulonglong)uVar30 >> 0x20);
    if ((0xfffffff4 < (uint)unaff_r7[0x19]) &&
       (iVar11 = *(int *)unaff_r7[0x18] + -1, *(int *)unaff_r7[0x18] = iVar11, iVar11 < 1)) {
      FUN_0c1b81e0(unaff_r4[4]);
    }
    if (unaff_r7[0xd] == 6) goto LAB_0c200f7c;
    piVar24 = *(int **)(unaff_r7[2] + -0x20);
    uVar21 = *(uint *)(unaff_r7[2] + -0x1c);
    piVar26 = (int *)unaff_r7[0x1a];
    uVar15 = unaff_r7[0x1b];
    uVar31 = FUN_0c1e167c();
    iVar11 = (int)(uVar31 >> 0x20);
    unaff_r7[5] = iVar11;
    if (iVar11 == 6) goto LAB_0c201096;
    puVar8 = (undefined4 *)FUN_0c1d3ac4();
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c20108c;
    *(short *)((int)puVar8 + 6) = (short)unaff_r7[0x36];
    puVar8[4] = unaff_r7[7];
    puVar8[5] = unaff_r7[8];
    *(undefined2 *)(puVar8 + 1) = 0x501;
    *puVar8 = &UNK_0c2aa341;
    puVar8[2] = 0;
    puVar8[3] = 1;
    if (0xfffffff4 < uVar15) {
      *piVar26 = *piVar26 + 1;
    }
    puVar8[6] = piVar26;
    puVar8[7] = uVar15;
    if (0xfffffff4 < uVar21) {
      *piVar24 = *piVar24 + 1;
    }
    uVar15 = unaff_r7[0x11];
    puVar8[8] = piVar24;
    puVar8[9] = uVar21;
    if (0xfffffff4 < uVar15) {
      *(int *)unaff_r7[0x13] = *(int *)unaff_r7[0x13] + 1;
    }
    puVar8[10] = unaff_r7[0x13];
    puVar8[0xb] = unaff_r7[0x11];
    if (iVar11 == -1) {
      *(undefined4 **)((int)uVar31 + 0x20) = puVar8;
    }
    FUN_0c1c86a8();
    FUN_0c1d4e28();
  }
  if ((unaff_r7[0x11] != -1) || (*(int *)(unaff_r7[0x13] + 0x28) == 0)) {
LAB_0c200fda:
    uVar31 = FUN_0c1c7794();
    iVar11 = (int)(uVar31 >> 0x20);
    goto joined_r0x0c200ffa;
  }
  piVar13 = (int *)(*(ushort *)(unaff_r7[0x13] + 6) - 2);
  bVar29 = piVar13 == (int *)0x1b;
  switch(piVar13) {
  case (int *)0x0:
  case (int *)0x6:
    goto FUN_0c2c154e;
  case (int *)0x1:
  case (int *)0x2:
  case (int *)0x3:
  case (int *)0x4:
  case (int *)0x5:
  case (int *)0x7:
  case (int *)0x8:
  case (int *)0x9:
  case (int *)0xa:
  case (int *)0xb:
  case (int *)0xc:
  case (int *)0xd:
  case (int *)0xe:
  case (int *)0xf:
  case (int *)0x10:
  case (int *)0x11:
  case (int *)0x12:
    goto FUN_0c2c0fda;
  case (int *)0x13:
  case (int *)0x15:
    goto FUN_0c2c1544;
  case (int *)0x16:
    iVar9 = 0xb18f;
    bVar29 = (*(uint *)(unaff_r7[8] + 0x14) & 4) == 0;
  case (int *)0x14:
    iVar7 = 100000;
    if (!bVar29) {
      iVar7 = iVar9;
    }
    break;
  case (int *)0x17:
                    /* WARNING (jumptable): Read-only address (ram,0x0c2014f0) is written */
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
    uRam0c2014f0 = (undefined2)(uVar6 >> 0x20);
    goto code_r0x0c2c15ce;
  case (int *)0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (int *)0x19:
    goto FUN_0c2c15d6;
  case (int *)0x1a:
    goto code_r0x0c2c1572;
  case (int *)0x1b:
    goto FUN_0c2c1566;
  default:
    goto LAB_0c200fda;
  }
  *(int *)(iVar11 + 0x2f4) = iVar7;
  *(undefined2 *)(iVar11 + 0x33e) = 0x14d5;
  switch(piVar13) {
  case (int *)0x0:
    if (*(byte *)(iVar11 + 0x17c) < 9) {
      unaff_r4 = (int *)(1 << (uint)*(byte *)(iVar11 + 0x17c));
      if (*(int **)(unaff_r7[8] + 0x18) < unaff_r4) goto code_r0x0c2c1cea;
      uVar21 = 0xff / ((int)unaff_r4 - 1U);
      if (*(short *)(iVar11 + 0x174) == 0) {
        uVar31 = CONCAT44(uVar21,0x100);
        unaff_r7[4] = 0;
      }
      else {
        uVar31 = CONCAT44(uVar21,(uint)*(ushort *)(iVar11 + 0x1e8));
        if ((uVar32 & 0x100000000) != 0) goto code_r0x0c2c1a5e;
        iVar9 = 0xffff;
        if (unaff_r7[5] != 2) {
          iVar9 = 0xff;
        }
        unaff_r7[4] = iVar9;
      }
      goto code_r0x0c2c183e;
    }
    if (*(int **)(unaff_r7[8] + 0x18) < (int *)0x100) goto code_r0x0c2c1cf2;
    iVar9 = 0;
    do {
      iVar7 = iVar9 + 1;
      FUN_0c2c0ad8(piVar17,iVar9,iVar9,iVar9);
      iVar9 = iVar7;
    } while (iVar7 != 0x100);
    if (*(short *)(iVar11 + 0x174) == 0) goto code_r0x0c2c1508;
    if ((((uVar32 & 0x100000000) == 0) && (unaff_r7[7] == unaff_r7[9])) &&
       (unaff_r7[9] == unaff_r7[6])) {
      iVar9 = unaff_r7[5];
      goto joined_r0x0c2c180a;
    }
    FUN_0c2bfe30(piVar17,0xfe,unaff_r7[7],unaff_r7[9]);
    piVar26 = (int *)0xfe;
    piVar24 = (int *)0x2;
    uVar30 = CONCAT44(extraout_r1_28,0x100);
    goto code_r0x0c2c18ca;
  default:
    FUN_0c2be4d4(iVar11,0x2cb4f6e8);
code_r0x0c2c1a5e:
    unaff_r7[4] = 0;
code_r0x0c2c183e:
    piVar26 = (int *)uVar31;
    iVar9 = 0;
    piVar24 = (int *)0x0;
    do {
      if (piVar26 == piVar24) {
        FUN_0c2bfe30(piVar17,piVar26,unaff_r7[7],unaff_r7[9]);
        piVar13 = extraout_r1_27;
        piVar24 = piVar26;
      }
      else {
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
        FUN_0c2c0ad8(piVar17,piVar24,iVar9,iVar9);
        piVar13 = extraout_r1_26;
      }
      piVar24 = (int *)((int)piVar24 + 1);
      iVar9 = iVar9 + (int)(uVar31 >> 0x20);
    } while (unaff_r4 != piVar24);
    break;
  case (int *)0x2:
  case (int *)0x6:
    piVar24 = (int *)(uVar21 & 2);
    if ((uVar32 & 0x200000000) == 0) {
      FUN_0c2c2da0(iVar11,1,0xffffffff);
      piVar12 = extraout_r1_17;
      if (*(char *)(iVar11 + 0x17b) == '\x06') goto code_r0x0c2c154a;
      piVar13 = *(int **)(unaff_r7[8] + 0x18);
      if (*(short *)(iVar11 + 0x174) != 0) goto FUN_0c2c154e;
      iVar9 = iVar11;
      if (piVar13 < (int *)0x100) goto FUN_0c2c1544;
      goto code_r0x0c2c156c;
    }
    uVar15 = *(uint *)(unaff_r7[8] + 0x18);
    if ((piVar13 != (int *)0x6) && (*(short *)(iVar11 + 0x174) == 0)) {
      if (0xd7 < uVar15) {
        unaff_r7[7] = iVar11;
        iVar11 = 0;
        iVar9 = 0;
        do {
          iVar7 = 0;
          unaff_r7[9] = iVar11;
          do {
            iVar16 = 0;
            iVar20 = iVar11;
            do {
              iVar16 = iVar16 + 0x33;
              FUN_0c2c0ad8(piVar17,iVar20,iVar9,iVar7);
              iVar20 = iVar20 + 1;
            } while (iVar16 != 0x132);
            iVar7 = iVar7 + 0x33;
            iVar11 = iVar11 + 6;
          } while (iVar7 != 0x132);
          iVar9 = iVar9 + 0x33;
          iVar11 = unaff_r7[9] + 0x24;
        } while (iVar11 != 0xd8);
        iVar9 = unaff_r7[7];
code_r0x0c2c1114:
        uVar6 = CONCAT44(iVar9,piVar17);
        piVar26 = (int *)0x100;
        piVar24 = (int *)0x3;
        uVar27 = 0xd8;
        goto code_r0x0c2c1186;
      }
      goto code_r0x0c2c1d22;
    }
    if ((uVar32 & 0x100000000) == 0) {
      iVar9 = (uVar21 & 3) + 1;
      if (0xf3 < uVar15) {
        unaff_r7[2] = -((int)(uVar21 << 0x1d) >> 0x1f) * iVar9 + iVar9;
        unaff_r7[3] = iVar11;
        iVar11 = 0;
        iVar9 = 0;
        do {
          iVar7 = 0;
          unaff_r7[4] = iVar11;
          do {
            iVar16 = 0;
            iVar20 = iVar11;
            do {
              iVar16 = iVar16 + 0x33;
              FUN_0c2c0ad8(piVar17,iVar20,iVar9,iVar7);
              iVar20 = iVar20 + 1;
            } while (iVar16 != 0x132);
            iVar7 = iVar7 + 0x33;
            iVar11 = iVar11 + 6;
          } while (iVar7 != 0x132);
          iVar9 = iVar9 + 0x33;
          iVar11 = unaff_r7[4] + 0x24;
        } while (iVar11 != 0xd8);
        iVar7 = unaff_r7[2];
        iVar9 = unaff_r7[3];
        iVar11 = unaff_r7[5];
        FUN_0c2bfe30(piVar17,0xd8,unaff_r7[7],unaff_r7[9]);
        if (iVar11 == 2) {
          uVar25 = (uint)(unaff_r7[7] * 0xff) >> 0xf;
          uVar21 = (uint)(unaff_r7[9] * 0xff) >> 0xf;
          uVar15 = (uint)(unaff_r7[6] * 0xff) >> 0xf;
          uVar25 = ((uint)*(ushort *)(uVar25 * 2 + 0x2ccfd534) +
                   (((uint)(unaff_r7[7] * 0x1fe0000) >> 0x11) * (uint)*(byte *)(uVar25 + 0x2ccfd334)
                   >> 0xc)) * 0x10000 >> 0x18;
          uVar21 = ((uint)*(ushort *)(uVar21 * 2 + 0x2ccfd534) +
                   ((uint)*(byte *)(uVar21 + 0x2ccfd334) * ((uint)(unaff_r7[9] * 0x1fe0000) >> 0x11)
                   >> 0xc)) * 0x10000 >> 0x18;
          uVar15 = ((uint)*(ushort *)(uVar15 * 2 + 0x2ccfd534) +
                   ((uint)*(byte *)(uVar15 + 0x2ccfd334) * ((uint)(unaff_r7[6] * 0x1fe0000) >> 0x11)
                   >> 0xc)) * 0x10000 >> 0x18;
        }
        else {
          uVar15 = unaff_r7[9];
          uVar25 = unaff_r7[7];
          uVar21 = uVar15;
        }
        iVar11 = FUN_0c130b48(iVar7 * 0xd8 + piVar17[3],
                              iVar7 * ((uVar15 * 5 + 0x82 >> 8) +
                                       ((uVar21 * 5 + 0x82 >> 8) + (uVar25 * 5 + 0x82 >> 8) * 6) * 6
                                      & 0xff) + piVar17[3],iVar7);
        if (iVar11 != 0) {
          uVar21 = 0;
          iVar11 = 0xe5;
          unaff_r7[1] = iVar9;
          do {
            uVar15 = 0;
            unaff_r7[2] = iVar11;
            unaff_r7[3] = uVar21;
            iVar11 = iVar11 + -9;
            do {
              uVar21 = 0;
              unaff_r7[4] = uVar15;
              unaff_r7[5] = iVar11;
              iVar11 = iVar11 + -3;
              do {
                iVar7 = iVar11 + 1;
                uVar27 = FUN_0c2c09b4(piVar17,unaff_r7[3],1,0x80);
                uVar10 = FUN_0c2c09b4(piVar17,unaff_r7[4],1,0x80);
                FUN_0c2c09b4(piVar17,uVar21,1,0x80);
                FUN_0c2bfe30(piVar17,iVar11,uVar27,uVar10);
                iVar9 = unaff_r7[5];
                uVar21 = uVar21 << 1 | 0x7f;
                iVar11 = iVar7;
              } while (iVar7 != iVar9);
              iVar11 = iVar9 + 3;
              uVar15 = unaff_r7[4] << 1 | 0x7f;
            } while (unaff_r7[2] != iVar11);
            uVar21 = unaff_r7[3] << 1 | 0x7f;
            iVar11 = iVar9 + 0xc;
          } while (iVar9 != 0xf4);
          iVar11 = unaff_r7[1];
          goto code_r0x0c2c1ab0;
        }
        *(short *)((int)unaff_r7 + 0x2e) = (short)unaff_r7[7];
        *(undefined1 *)(unaff_r7 + 0xb) = 0;
        *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[9];
        *(short *)(unaff_r7 + 0xd) = (short)unaff_r7[9];
        *(short *)((int)unaff_r7 + 0x32) = (short)unaff_r7[6];
        FUN_0c2c2a64(iVar9,unaff_r7 + 0xb,1,0);
        goto code_r0x0c2c1114;
      }
    }
    else {
      if (0xf3 < uVar15) {
        iVar9 = 0;
        iVar7 = 0;
        unaff_r7[7] = iVar11;
        do {
          iVar11 = 0;
          unaff_r7[9] = iVar7;
          do {
            iVar16 = 0;
            iVar20 = iVar7;
            do {
              iVar16 = iVar16 + 0x33;
              FUN_0c2c0ad8(piVar17,iVar20,iVar9,iVar11);
              iVar20 = iVar20 + 1;
            } while (iVar16 != 0x132);
            iVar11 = iVar11 + 0x33;
            iVar7 = iVar7 + 6;
          } while (iVar11 != 0x132);
          iVar9 = iVar9 + 0x33;
          iVar7 = unaff_r7[9] + 0x24;
        } while (iVar7 != 0xd8);
        iVar11 = unaff_r7[7];
        FUN_0c2bfe30(piVar17,0xd8,0xff);
        unaff_r7[7] = iVar11;
        uVar21 = 0xe5;
        uVar15 = 0;
        do {
          uVar25 = 0;
          unaff_r7[9] = uVar21;
          iVar11 = uVar21 - 9;
          do {
            iVar9 = iVar11;
            iVar11 = iVar9 + -3;
            do {
              iVar7 = iVar11 + 1;
              FUN_0c2bfe30(piVar17,iVar11,uVar15,uVar25);
              iVar11 = iVar7;
            } while (iVar7 != iVar9);
            uVar25 = uVar25 << 1 | 0x7f;
            iVar11 = iVar9 + 3;
          } while (iVar9 + 3 != unaff_r7[9]);
          uVar15 = uVar15 << 1 | 0x7f;
          uVar21 = iVar9 + 0xc;
        } while (iVar9 != 0xf4);
        iVar11 = unaff_r7[7];
code_r0x0c2c1ab0:
        uVar30 = CONCAT44(uVar21,0xf4);
        piVar26 = (int *)0xd8;
        piVar24 = (int *)0x4;
        goto code_r0x0c2c18ca;
      }
      FUN_0c2be4d4(iVar11,0x2cb4f654);
    }
    FUN_0c2be4d4(iVar11,0x2cb4f67c);
code_r0x0c2c1cea:
    FUN_0c2be4d4(iVar11,0x2cb4f54c);
code_r0x0c2c1cf2:
    FUN_0c2be4d4(iVar11,0x2cb4f570);
    piVar13 = extraout_r1_32;
    goto code_r0x0c2c1cfa;
  case (int *)0x3:
    piVar12 = (int *)(uint)*(ushort *)(iVar11 + 0x174);
    unaff_r7[4] = *(int *)(iVar11 + 0x168);
    if (piVar12 == (int *)0x0) {
      iVar9 = 0;
      uVar21 = 0;
    }
    else {
      iVar9 = *(int *)(iVar11 + 0x1dc);
      if (iVar9 == 0) {
        uVar21 = 0;
        piVar12 = (int *)0x0;
      }
      else {
        uVar21 = ~uVar21 & 1;
      }
    }
    piVar13 = (int *)(uint)*(ushort *)(iVar11 + 0x16c);
    unaff_r4 = piVar13;
    if ((int *)0xff < piVar13) {
      unaff_r4 = (int *)0x100;
    }
    if (*(int **)(unaff_r7[8] + 0x18) < unaff_r4) goto code_r0x0c2c1d2a;
    if (piVar13 == (int *)0x0) break;
    if (uVar21 == 0) {
      if (piVar12 != (int *)0x0) {
        piVar24 = piVar12;
        if (unaff_r4 <= piVar12) {
          piVar24 = unaff_r4;
        }
        puVar22 = (undefined1 *)unaff_r7[4];
        piVar26 = (int *)0x0;
        do {
          puVar1 = puVar22 + 1;
          uVar3 = *puVar22;
          puVar22 = puVar22 + 3;
          piVar12 = (int *)((int)piVar26 + 1);
          FUN_0c2bfe30(piVar17,piVar26,uVar3,*puVar1);
          piVar26 = piVar12;
        } while (piVar12 < piVar24);
        piVar13 = extraout_r1_14;
        if (unaff_r4 <= piVar12) break;
      }
      puVar22 = (undefined1 *)(unaff_r7[4] + (int)piVar12 * 3);
      do {
        piVar24 = (int *)((int)piVar12 + 1);
        FUN_0c2bfe30(piVar17,piVar12,*puVar22,puVar22[1]);
        puVar22 = puVar22 + 3;
        piVar13 = extraout_r1_15;
        piVar12 = piVar24;
      } while (piVar24 < unaff_r4);
    }
    else {
      piVar24 = piVar12;
      if (piVar12 == (int *)0x0) goto code_r0x0c2c1706;
      piVar24 = (int *)0x0;
      if (unaff_r4 <= piVar12) {
        piVar12 = unaff_r4;
      }
      unaff_r7[2] = (int)unaff_r4;
      puVar22 = (undefined1 *)unaff_r7[4];
      pcVar23 = (char *)(iVar9 + -1);
      do {
        pcVar23 = pcVar23 + 1;
        cVar4 = *pcVar23;
        if (cVar4 == -1) {
          FUN_0c2bfe30(piVar17,piVar24,*puVar22,puVar22[1]);
          piVar13 = extraout_r1_24;
        }
        else if (cVar4 == '\0') {
          FUN_0c2bfe30(piVar17,piVar24,unaff_r7[7],unaff_r7[9]);
          piVar13 = extraout_r1_22;
        }
        else {
          iVar9 = FUN_0c2c09b4(piVar17,*puVar22,3,cVar4);
          cVar4 = *pcVar23;
          uVar3 = puVar22[1];
          unaff_r7[5] = iVar9;
          iVar9 = FUN_0c2c09b4(piVar17,uVar3,3,cVar4);
          cVar4 = *pcVar23;
          uVar3 = puVar22[2];
          unaff_r7[3] = iVar9;
          FUN_0c2c09b4(piVar17,uVar3,3,cVar4);
          FUN_0c2bfe30(piVar17,piVar24,unaff_r7[5],unaff_r7[3]);
          piVar13 = extraout_r1_25;
        }
        piVar24 = (int *)((int)piVar24 + 1);
        puVar22 = puVar22 + 3;
      } while (piVar24 < piVar12);
      unaff_r4 = (int *)unaff_r7[2];
      if (piVar24 < unaff_r4) {
code_r0x0c2c1706:
        puVar22 = (undefined1 *)(unaff_r7[4] + (int)piVar24 * 3);
        do {
          piVar26 = (int *)((int)piVar24 + 1);
          FUN_0c2bfe30(piVar17,piVar24,*puVar22,puVar22[1]);
          puVar22 = puVar22 + 3;
          piVar13 = extraout_r1_23;
          piVar24 = piVar26;
        } while (piVar26 < unaff_r4);
      }
    }
    break;
  case (int *)0x4:
    piVar24 = (int *)(uVar21 & 1);
    uVar21 = *(uint *)(unaff_r7[8] + 0x18);
    if ((uVar32 & 0x100000000) != 0) {
      if (uVar21 < 0x100) goto code_r0x0c2c1d1a;
      uVar27 = FUN_0c2c0f74(piVar17);
      piVar26 = (int *)0xe7;
      goto code_r0x0c2c1186;
    }
    if (((uVar32 & 0x200000000) == 0) ||
       ((unaff_r7[7] == unaff_r7[9] && (unaff_r7[7] == unaff_r7[6])))) {
      if (uVar21 < 0x100) goto code_r0x0c2c1d12;
      iVar9 = 0;
      do {
        iVar7 = iVar9 + 1;
        FUN_0c2c0ad8(piVar17,iVar9,iVar9,iVar9);
        iVar9 = iVar7;
      } while (iVar7 != 0x100);
      iVar9 = unaff_r7[5];
joined_r0x0c2c180a:
      if (iVar9 == 2) {
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
        iVar9 = unaff_r7[9];
        uVar21 = (uint)(iVar9 * 0xff) >> 0xf;
        uVar21 = ((uint)*(ushort *)(uVar21 * 2 + 0x2ccfd534) +
                 ((uint)*(byte *)(uVar21 + 0x2ccfd334) * ((uint)(iVar9 * 0x1fe0000) >> 0x11) >> 0xc)
                 ) * 0x10000 >> 0x18;
        FUN_0c2bfe30(piVar17,uVar21,iVar9);
        unaff_r7[9] = uVar21;
      }
      uVar27 = CONCAT22((short)unaff_r7[9],(short)unaff_r7[9]);
      *(undefined1 *)(unaff_r7 + 0xb) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x2e) = uVar27;
      *(undefined4 *)((int)unaff_r7 + 0x32) = uVar27;
      FUN_0c2c2a64(iVar11,unaff_r7 + 0xb,1);
code_r0x0c2c1508:
      piVar26 = (int *)0x100;
      piVar24 = (int *)0x0;
      uVar27 = 0x100;
    }
    else {
      if (uVar21 < 0x100) goto code_r0x0c2c1d0a;
      uVar21 = 0x73;
      iVar9 = 0;
      do {
        iVar7 = iVar9 + 1;
        FUN_0c2c0ad8(piVar17,iVar9,uVar21 / 0xe7);
        uVar21 = uVar21 + 0x100;
        iVar9 = iVar7;
      } while (iVar7 != 0xe7);
      if (unaff_r7[5] == 2) {
        FUN_0c2bfe30(piVar17,0xe7,unaff_r7[7],unaff_r7[9]);
      }
      else {
        iVar9 = unaff_r7[6];
        iVar7 = unaff_r7[7];
        iVar20 = unaff_r7[9];
        FUN_0c2bfe30(piVar17,0xe7,iVar7,iVar20);
        unaff_r7[7] = (uint)*(ushort *)(iVar7 * 2 + 0x2ccfd934);
        uVar5 = *(ushort *)(iVar9 * 2 + 0x2ccfd934);
        unaff_r7[9] = (uint)*(ushort *)(iVar20 * 2 + 0x2ccfd934);
        unaff_r7[6] = (uint)uVar5;
      }
      *unaff_r7 = iVar11;
      iVar9 = 1;
      iVar11 = unaff_r7[7];
      unaff_r7[5] = iVar11 * 0xcc;
      unaff_r7[7] = unaff_r7[9] * 0xcc;
      unaff_r7[1] = iVar11 * -0x33;
      unaff_r7[2] = unaff_r7[9] * -0x33;
      unaff_r7[3] = unaff_r7[6] * -0x33;
      unaff_r7[9] = unaff_r7[6] * 0xcc;
      unaff_r7[4] = (int)piVar17;
      do {
        iVar11 = iVar9 * 6 + 0xe2;
        unaff_r7[6] = iVar9;
        puVar18 = (ushort *)0x2ccfd934;
        do {
          puVar19 = puVar18 + 0x33;
          iVar9 = unaff_r7[6] * (uint)*puVar18 * 0x33;
          uVar21 = iVar9 + unaff_r7[5];
          uVar15 = iVar9 + unaff_r7[7];
          uVar25 = uVar15 >> 0xf;
          uVar28 = uVar21 >> 0xf;
          FUN_0c2c0ad8(unaff_r7[4],iVar11,
                       ((uint)*(ushort *)(uVar28 * 2 + 0x2ccfd534) +
                       ((uVar21 & 0x7fff) * (uint)*(byte *)(uVar28 + 0x2ccfd334) >> 0xc)) * 0x10000
                       >> 0x18,((uint)*(ushort *)(uVar25 * 2 + 0x2ccfd534) +
                               ((uVar15 & 0x7fff) * (uint)*(byte *)(uVar25 + 0x2ccfd334) >> 0xc)) *
                               0x10000 >> 0x18);
          iVar11 = iVar11 + 1;
          puVar18 = puVar19;
        } while (puVar19 != (ushort *)0x2ccfdb98);
        unaff_r7[5] = unaff_r7[5] + unaff_r7[1];
        iVar9 = unaff_r7[6] + 1;
        unaff_r7[7] = unaff_r7[7] + unaff_r7[2];
        unaff_r7[9] = unaff_r7[9] + unaff_r7[3];
      } while (iVar9 != 5);
      piVar26 = (int *)0xe7;
      piVar24 = (int *)0x1;
      uVar27 = 0x100;
      uVar6 = CONCAT44(*unaff_r7,unaff_r7[4]);
    }
code_r0x0c2c1186:
    FUN_0c2c2b50((int)(uVar6 >> 0x20),0,220000);
    uVar30 = CONCAT44(extraout_r1_13,uVar27);
    uVar31 = uVar6;
    goto code_r0x0c2c1190;
  }
  bVar14 = *(byte *)(iVar11 + 0x17c);
  if (bVar14 < 8) goto FUN_0c2c15d6;
  goto code_r0x0c2c1288;
joined_r0x0c200ffa:
  if (iVar11 == 6) goto LAB_0c20101e;
  iVar11 = (int)(uVar31 >> 0x20);
  uVar25 = (uint)uVar31;
  if (0x11 < iVar11 + 0xbU) {
    uVar15 = iVar11 + 0x7ff8000c;
    uVar21 = uVar15 * 2 >> 0x15;
    if (uVar21 < 0x41e) {
      uVar25 = FUN_0c67e40c(uVar25,uVar15);
LAB_0c201664:
      uVar30 = FUN_0c1df9b0();
      iVar11 = (int)((ulonglong)uVar30 >> 0x20);
      uVar21 = unaff_r7[0xb];
      uVar15 = unaff_r7[0x10];
      if ((int)uVar30 < 0) goto LAB_0c200ad0;
      if (uVar25 == 1) {
        if (unaff_r7[0x36] == 2) {
          piVar24 = (int *)unaff_r7[0x1a];
          uVar25 = unaff_r7[0x1b];
          uVar30 = FUN_0c1e167c();
          iVar11 = (int)((ulonglong)uVar30 >> 0x20);
          unaff_r7[0xd] = iVar11;
          if (iVar11 == 6) goto LAB_0c200ad0;
          if (uVar25 < 0xfffffff5) {
            FUN_0c1c86a8();
          }
          else {
            *piVar24 = *piVar24 + 1;
            FUN_0c1c86a8();
            iVar11 = *piVar24;
            *piVar24 = iVar11 + -1;
            if (iVar11 + -1 < 1) {
              FUN_0c1b81e0(unaff_r4[4],extraout_r1_11,piVar24,uVar25);
            }
          }
          FUN_0c1b8294();
          unaff_r7[0x1a] = (int)uVar30;
          unaff_r7[0x1b] = unaff_r7[0xd];
        }
        FUN_0c1bf0a8();
        FUN_0c1b8294();
        iVar11 = extraout_r1_10;
        if (extraout_r1_09 == 6) goto LAB_0c200ad0;
      }
    }
    else {
      if (uVar21 < 0x453) {
        uVar25 = (uVar15 & 0xfffff | 0x100000) << (uVar21 - 0x413 & 0xff) |
                 uVar25 << (uVar21 - 0x433 & 0xff) | uVar25 >> (0x20 - (uVar21 - 0x413) & 0xff);
        if ((int)uVar15 < 0) {
          uVar25 = -uVar25;
        }
        goto LAB_0c201664;
      }
      uVar30 = FUN_0c1df9b0();
      iVar11 = (int)((ulonglong)uVar30 >> 0x20);
      uVar21 = unaff_r7[0xb];
      uVar15 = unaff_r7[0x10];
      if ((int)uVar30 < 0) goto LAB_0c200ad0;
    }
    piVar24 = (int *)unaff_r7[0x20];
    uVar25 = unaff_r7[0x21];
    goto LAB_0c200b50;
  }
  if (uVar31 < 0x400000000) goto LAB_0c201664;
  uVar31 = FUN_0c1c4fdc();
  iVar11 = (int)(uVar31 >> 0x20);
  goto joined_r0x0c200ffa;
LAB_0c20101e:
  uVar21 = unaff_r7[0xb];
  uVar15 = unaff_r7[0x10];
  goto LAB_0c200ad0;
code_r0x0c2c1a64:
  if ((int *)0xff < piVar13) {
    uVar30 = FUN_0c2c0f74(piVar17);
    piVar26 = (int *)0xe7;
    piVar24 = (int *)0x1;
code_r0x0c2c18ca:
    uVar6 = CONCAT44(iVar11,piVar17);
    uVar27 = (undefined4)uVar30;
    if (*(short *)(iVar11 + 0x174) == 0) goto code_r0x0c2c1186;
    iVar9 = 1;
code_r0x0c2c18d8:
    if (-1 < (int)((uint)*(byte *)(iVar11 + 0x17b) << 0x1d)) {
      FUN_0c2c2d08(iVar11);
      uVar30 = CONCAT44(extraout_r1_29,(int)uVar30);
    }
code_r0x0c2c18e2:
    uVar6 = CONCAT44(iVar11,piVar17);
    uVar27 = (undefined4)uVar30;
    uVar31 = CONCAT44(iVar11,piVar17);
    if (iVar9 == 1) goto code_r0x0c2c1186;
    goto code_r0x0c2c1190;
  }
  FUN_0c2be4d4(iVar11,0x2cb4f608);
code_r0x0c2c1d0a:
  FUN_0c2be4d4(iVar11,0x2cb4f5e4);
code_r0x0c2c1d12:
  FUN_0c2be4d4(iVar11,0x2cb4f5bc);
code_r0x0c2c1d1a:
  FUN_0c2be4d4(iVar11,0x2cb4f594);
code_r0x0c2c1d22:
  FUN_0c2be4d4(iVar11,0x2cb4f6a4);
code_r0x0c2c1d2a:
  FUN_0c2be4d4(iVar11,0x2cb4f6c4);
  FUN_0c2be4d4(iVar11,0x2cb4f50c);
  piVar13 = extraout_r1_33;
code_r0x0c2c1d3a:
  piVar17 = (int *)uVar6;
  if (piVar26 != (int *)0x100) {
code_r0x0c2c14be:
    do {
      FUN_0c2be4d4((int)(uVar6 >> 0x20),0x2cb4f728);
      piVar13 = extraout_r1_16;
code_r0x0c2c14c6:
      piVar17 = (int *)uVar6;
    } while ((unaff_r4 <= piVar26) || (piVar26 != (int *)0xfe));
    goto code_r0x0c2c14aa;
  }
  goto code_r0x0c2c129a;
code_r0x0c2c1cfa:
  *(int **)(unaff_r7[8] + 0x18) = unaff_r4;
  goto code_r0x0c2c129a;
FUN_0c2c0fda:
  while( true ) {
    do {
      piVar24 = (int *)((int)unaff_r4 + 0x33);
      FUN_0c2bfe30(iVar11,piVar12,unaff_r4,piVar13);
      piVar12 = (int *)((int)piVar17 + 1);
      piVar13 = piVar24;
      unaff_r4 = piVar24;
      piVar17 = piVar12;
    } while (piVar24 != (int *)0x132);
    piVar12 = (int *)((int)piVar26 + 6);
    if (piVar12 == (int *)0x100) break;
    piVar13 = (int *)0x0;
    unaff_r4 = piVar13;
    piVar17 = piVar12;
    piVar26 = piVar12;
  }
  return CONCAT44(extraout_r1_12,0x100);
LAB_0c20108c:
  FUN_0c1b8294();
LAB_0c201096:
  FUN_0c1b8294();
LAB_0c200f7c:
  uVar15 = unaff_r7[0x10];
  FUN_0c1ca420();
  uVar21 = unaff_r7[0xb];
LAB_0c200ad0:
  piVar24 = (int *)unaff_r7[0x20];
  uVar25 = unaff_r7[0x21];
  uVar30 = *(undefined8 *)(unaff_r4[4] + 0x80);
  *(undefined8 *)(unaff_r4[4] + 0x80) = 0x200000000;
  *(undefined8 *)(unaff_r7 + 0x1c) = uVar30;
  uVar31 = FUN_0c1bf0a8();
  iVar9 = (int)(uVar31 >> 0x20);
  piVar26 = (int *)uVar31;
  iVar11 = iVar9;
  if ((0xfffffff4 < (uint)unaff_r7[0x1d]) &&
     (iVar7 = *(int *)unaff_r7[0x1c] + -1, *(int *)unaff_r7[0x1c] = iVar7, iVar7 < 1)) {
    FUN_0c1b81e0(unaff_r4[4]);
    iVar11 = extraout_r1_07;
  }
  if (iVar9 == 6) {
    FUN_0c1b8294();
    unaff_r7[0x14] = 6;
    unaff_r7[0x15] = 0;
    iVar11 = extraout_r1_08;
  }
  else if ((0xfffffff4ffffffff < uVar31) &&
          (iVar7 = *piVar26, *piVar26 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(unaff_r4[4],iVar11,piVar26,iVar9);
    iVar11 = extraout_r1;
  }
  if (0xfffffff4 < (uint)unaff_r7[0xf]) {
LAB_0c200b50:
    piVar26 = (int *)unaff_r7[0xe];
    iVar9 = *piVar26;
    *piVar26 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c1b81e0(unaff_r4[4],iVar11,piVar26,unaff_r7[0xf]);
      iVar11 = extraout_r1_06;
    }
  }
  if (0xfffffff4 < (uint)unaff_r7[10]) {
    piVar26 = (int *)unaff_r7[0x13];
    iVar9 = *piVar26;
    *piVar26 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c1b81e0(unaff_r4[4],iVar11,piVar26,unaff_r7[0x11]);
      iVar11 = extraout_r1_05;
    }
  }
  if (0xfffffff4 < (uint)unaff_r7[0x1b]) {
    iVar11 = *(int *)unaff_r7[0x1a] + -1;
    *(int *)unaff_r7[0x1a] = iVar11;
    if (iVar11 < 1) {
      FUN_0c1b81e0(unaff_r4[4]);
      iVar11 = extraout_r1_04;
    }
  }
  if (0xfffffff4 < uVar21) {
    piVar26 = (int *)unaff_r7[0xc];
    iVar9 = *piVar26;
    *piVar26 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c1b81e0(unaff_r4[4],iVar11,piVar26,unaff_r7[0xb]);
      iVar11 = extraout_r1_03;
    }
  }
  if (0xfffffff4 < uVar15) {
    piVar26 = (int *)unaff_r7[0x12];
    iVar9 = *piVar26;
    *piVar26 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c1b81e0(unaff_r4[4],iVar11,piVar26,unaff_r7[0x10]);
      iVar11 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < (uint)unaff_r7[0x1f]) {
    iVar11 = *(int *)unaff_r7[0x1e] + -1;
    *(int *)unaff_r7[0x1e] = iVar11;
    if (iVar11 < 1) {
      FUN_0c1b81e0(unaff_r4[4]);
      iVar11 = extraout_r1_01;
    }
  }
  if ((0xfffffff4 < uVar25) && (iVar9 = *piVar24, *piVar24 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(unaff_r4[4],iVar11,piVar24,uVar25);
  }
  return CONCAT44(unaff_r7[0x14],unaff_r7[0x15]);
FUN_0c2c154e:
  if ((uVar32 & 0x100000000) != 0) goto code_r0x0c2c1a64;
  iVar9 = iVar11;
  if (piVar13 < (int *)0x100) {
FUN_0c2c1544:
    FUN_0c2be4d4(iVar9,0x2cb4f62c);
    piVar12 = extraout_r1_18;
code_r0x0c2c154a:
    piVar13 = *(int **)(unaff_r7[8] + 0x18);
    goto FUN_0c2c154e;
  }
  piVar13 = *(int **)(iVar11 + 0x2f4);
  if (99999 < (int)piVar13) goto code_r0x0c2c1b48;
FUN_0c2c1566:
  if ((piVar13 == (int *)0x0) ||
     (iVar9 = (int)piVar13 * 0xb + 2, iVar9 = FUN_0c2bd3e8(iVar9 / 5,piVar12,iVar9 * 0x66666667),
     iVar9 == 0)) {
code_r0x0c2c156c:
    unaff_r4 = (int *)0x0;
code_r0x0c2c1572:
    do {
      piVar26 = (int *)((int)unaff_r4 + 1);
      FUN_0c2c0ad8(piVar17,unaff_r4,unaff_r4,unaff_r4);
      unaff_r4 = piVar26;
    } while (piVar26 != (int *)0x100);
    if ((*(char *)(iVar11 + 0x17b) != '\x06') && (*(short *)(iVar11 + 0x174) == 0)) {
      uVar27 = 0x100;
      piVar26 = (int *)0x100;
      goto code_r0x0c2c1186;
    }
    if (unaff_r7[5] == 2) {
      iVar9 = unaff_r7[9];
      uVar21 = (uint)(iVar9 * 0xff) >> 0xf;
      uVar21 = ((uint)*(ushort *)(uVar21 * 2 + 0x2ccfd534) +
               ((uint)*(byte *)(uVar21 + 0x2ccfd334) * ((uint)(iVar9 * 0x1fe0000) >> 0x11) >> 0xc))
               * 0x10000 >> 0x18;
      FUN_0c2bfe30(piVar17,uVar21,iVar9,iVar9);
      iVar9 = 1;
      unaff_r7[9] = uVar21;
    }
    else {
      iVar9 = 1;
    }
code_r0x0c2c1aee:
    piVar26 = (int *)0x100;
    uVar27 = CONCAT22((short)unaff_r7[9],(short)unaff_r7[9]);
    *(undefined1 *)(unaff_r7 + 0xb) = 0;
    *(undefined4 *)((int)unaff_r7 + 0x2e) = uVar27;
    *(undefined4 *)((int)unaff_r7 + 0x32) = uVar27;
    FUN_0c2c2a64(iVar11,unaff_r7 + 0xb,1);
    uVar30 = CONCAT44(extraout_r1_30,0x100);
    if (*(short *)(iVar11 + 0x174) != 0) goto code_r0x0c2c18d8;
    goto code_r0x0c2c18e2;
  }
code_r0x0c2c1b48:
  iVar9 = 0;
  do {
    iVar7 = iVar9 + 1;
    FUN_0c2c0ad8(piVar17,iVar9,iVar9,iVar9);
    iVar9 = iVar7;
  } while (iVar7 != 0x100);
  if ((*(char *)(iVar11 + 0x17b) == '\x06') || (*(short *)(iVar11 + 0x174) != 0)) {
    if (unaff_r7[5] == 1) {
      uVar21 = (uint)*(ushort *)(unaff_r7[9] * 2 + 0x2ccfd934);
    }
    else {
      uVar21 = unaff_r7[9];
    }
    iVar9 = FUN_0c2bd540(uVar21,*(undefined4 *)(iVar11 + 0x2f4));
    uVar21 = iVar9 * 0xff + 0x807fU >> 0x10;
    FUN_0c2bfe30(piVar17,uVar21,unaff_r7[9],unaff_r7[9]);
    iVar9 = 3;
    unaff_r7[9] = uVar21;
    goto code_r0x0c2c1aee;
  }
  uVar30 = CONCAT44(extraout_r1_31,0x100);
  piVar26 = (int *)0x100;
  uVar31 = uVar6;
code_r0x0c2c1190:
  uVar6 = uVar31;
  iVar11 = (int)(uVar6 >> 0x20);
  piVar17 = (int *)uVar6;
  piVar13 = (int *)((ulonglong)uVar30 >> 0x20);
  unaff_r4 = (int *)uVar30;
  if (8 < *(byte *)(iVar11 + 0x17c)) {
    FUN_0c2c2af0(iVar11);
    piVar13 = extraout_r1_19;
  }
  if ((unaff_r4 < (int *)0x101) && (unaff_r4 <= *(int **)(unaff_r7[8] + 0x18))) {
    *(int **)(unaff_r7[8] + 0x18) = unaff_r4;
    switch(piVar24) {
    case (int *)0x1:
      if (piVar26 == (int *)0xe7) goto code_r0x0c2c14aa;
      break;
    case (int *)0x2:
      goto code_r0x0c2c14c6;
    case (int *)0x3:
      if (piVar26 == (int *)0x100) goto code_r0x0c2c14aa;
      break;
    case (int *)0x4:
      if (piVar26 == (int *)0xd8) goto code_r0x0c2c14aa;
      break;
    default:
      goto code_r0x0c2c1d3a;
    }
    goto code_r0x0c2c14be;
  }
code_r0x0c2c15ce:
  do {
    FUN_0c2be4d4((int)(uVar6 >> 0x20),0x2cb4f700);
FUN_0c2c15d6:
    iVar11 = (int)(uVar6 >> 0x20);
    FUN_0c2cae10(iVar11);
    bVar14 = *(byte *)(iVar11 + 0x17c);
    piVar13 = extraout_r1_21;
code_r0x0c2c1288:
    piVar17 = (int *)uVar6;
    if (8 < bVar14) {
      FUN_0c2c2af0((int)(uVar6 >> 0x20));
      piVar13 = extraout_r1_20;
      if (unaff_r4 <= *(int **)(unaff_r7[8] + 0x18)) goto code_r0x0c2c1cfa;
      goto code_r0x0c2c15ce;
    }
  } while (*(int **)(unaff_r7[8] + 0x18) < unaff_r4);
  *(int **)(unaff_r7[8] + 0x18) = unaff_r4;
code_r0x0c2c129a:
  piVar24 = (int *)0x0;
code_r0x0c2c14aa:
  piVar17[10] = (int)piVar24;
  return CONCAT44(piVar13,1);
}


