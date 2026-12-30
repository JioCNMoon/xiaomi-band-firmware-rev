// FUN_0c28e1c8 @ 0xc28e1c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28e1c8(void)

{
  longlong lVar1;
  code cVar2;
  code *pcVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint extraout_r1;
  undefined1 uVar9;
  int iVar10;
  code *pcVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  code *pcVar17;
  code *pcVar18;
  byte *pbVar19;
  code *in_r3;
  short sVar20;
  short sVar21;
  int *piVar22;
  undefined4 uVar23;
  code *pcVar24;
  int iVar25;
  code *unaff_r5;
  char cVar26;
  code *pcVar27;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  code *pcVar28;
  int *piVar29;
  undefined4 *unaff_r10;
  byte bVar30;
  uint uVar31;
  code *in_r12;
  int iVar32;
  bool bVar33;
  int in_fpscr;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 extraout_s14_02;
  undefined4 extraout_s14_03;
  undefined4 extraout_s14_04;
  undefined4 extraout_s14_05;
  undefined4 extraout_s14_06;
  undefined4 extraout_s14_07;
  undefined4 extraout_s14_08;
  undefined4 extraout_s14_09;
  undefined4 extraout_s14_10;
  undefined4 extraout_s14_11;
  undefined4 extraout_s14_12;
  undefined4 extraout_s14_13;
  undefined4 extraout_s14_14;
  undefined4 extraout_s14_15;
  undefined4 extraout_s14_16;
  undefined4 extraout_s14_17;
  undefined4 extraout_s14_18;
  undefined4 extraout_s14_19;
  undefined4 extraout_s14_20;
  undefined4 extraout_s14_21;
  undefined4 extraout_s14_22;
  undefined4 extraout_s14_23;
  undefined4 uVar34;
  undefined4 extraout_s15;
  undefined4 extraout_s15_00;
  undefined4 extraout_s15_01;
  undefined4 extraout_s15_02;
  undefined4 extraout_s15_03;
  undefined4 extraout_s15_04;
  undefined4 extraout_s15_05;
  undefined4 extraout_s15_06;
  undefined4 extraout_s15_07;
  undefined4 extraout_s15_08;
  undefined4 extraout_s15_09;
  undefined4 extraout_s15_10;
  undefined4 extraout_s15_11;
  undefined4 extraout_s15_12;
  undefined4 extraout_s15_13;
  undefined4 extraout_s15_14;
  undefined4 extraout_s15_15;
  undefined4 extraout_s15_16;
  undefined4 extraout_s15_17;
  undefined4 extraout_s15_18;
  undefined4 extraout_s15_19;
  undefined4 extraout_s15_20;
  undefined4 extraout_s15_21;
  undefined4 extraout_s15_22;
  undefined4 extraout_s15_23;
  float unaff_s16;
  undefined8 uVar35;
  code *pcStack00000000;
  code *pcStack00000004;
  uint uStack_10;
  int *piStack_c;
  
  pcVar18 = in_r3;
LAB_0c28b3a2:
  pcStack00000004 = pcVar18;
  pcStack00000000 = (code *)((int)unaff_r7 + 99);
  iVar32 = 0xc28b3ab;
  FUN_0c28a44c(unaff_r7[0x17]);
  uVar23 = extraout_s14;
  uVar34 = extraout_s15;
  if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
    iVar32 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
    if (iVar32 == 0) {
LAB_0c28b4b2:
      *(code **)(unaff_r7[0x17] + 4) = unaff_r5;
    }
LAB_0c28b300:
    unaff_r7[0xf82] = 0;
    unaff_r7[0xf84] = 0;
    unaff_r7[0xf85] = 0;
    FUN_0c2812cc(unaff_r7[0xf7f],unaff_r7[0xf86]);
    unaff_r7[0xf86] = 0;
    unaff_r7[0x3e] = 0;
    unaff_r7[0x3f] = 0;
    unaff_r7[0x3c] = 0;
    FUN_0c2812cc(unaff_r7[0x39],unaff_r7[0x40]);
    unaff_r7[0x36] = 0;
    unaff_r7[0x37] = 0;
    unaff_r7[0x40] = 0;
    unaff_r7[0x34] = 0;
    FUN_0c2812cc(unaff_r7[0x31],unaff_r7[0x38]);
    unaff_r7[0x38] = 0;
    pcVar18 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
    if (unaff_r10 != (undefined4 *)0x0) {
      uVar23 = *unaff_r10;
      FUN_0c2812cc(uVar23,unaff_r10[2]);
      unaff_r10[2] = 0;
      pcVar18 = (code *)FUN_0c2812cc(uVar23);
    }
    return pcVar18;
  }
LAB_0c28b3b6:
  iVar10 = unaff_r10[2];
LAB_0c28b3ba:
  unaff_r10[3] = iVar10;
  pcVar11 = *(code **)(unaff_r7[0x16] + 8);
  pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar11 <= pcVar18) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar18 + 1;
  pcVar28 = (code *)(uint)(byte)*pcVar18;
  iVar10 = unaff_r7[0x17];
  if ((pcVar28 == (code *)0xb) || (pcVar28 == (code *)0xe)) {
    pcVar18 = (code *)(uint)*(byte *)(iVar10 + 8);
    if (*(char *)(iVar10 + 9) == '\0') {
      if (pcVar18 != (code *)0x0) {
        if (unaff_r7[0x11] == 0) {
          if (pcVar28 != (code *)0xb) goto LAB_0c28b444;
          goto LAB_0c28b278;
        }
        if (unaff_r7[0x12] < 1) goto LAB_0c28b284;
        if (pcVar28 + -10 < (code *)0x3) goto LAB_0c28bcec;
        pcVar28 = (code *)0xe;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
    }
    else if (pcVar18 == (code *)0x0) {
      pcVar28 = (code *)0x0;
    }
    else {
      if (unaff_r7[0x11] == 0) {
LAB_0c28d244:
        iVar10 = unaff_r7[0x16];
        unaff_r10[3] = unaff_r10[2];
        unaff_r7[0x11] = 0;
        pcVar11 = *(code **)(iVar10 + 8);
        pcVar18 = *(code **)(iVar10 + 0xc);
        goto LAB_0c28b258;
      }
      if (unaff_r7[0x12] < 1) {
        pcVar28 = (code *)unaff_r7[0xd];
        if (pcVar28 != (code *)0x0) {
          pcVar28 = (code *)0x0;
          unaff_r7[0xd] = 0;
        }
      }
      else {
        pcVar28 = (code *)0x0;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
    }
  }
  else {
    pcVar18 = (code *)(uint)*(byte *)(iVar10 + 8);
    if (pcVar18 != (code *)0x0) {
      if (unaff_r7[0x11] == 0) {
        if (((pcVar28 == (code *)0x1) || (pcVar28 == (code *)0x3)) || (pcVar28 == (code *)0xd)) {
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = unaff_r7[0x11];
        }
        else {
          if (pcVar28 == (code *)0xa) {
            if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
            goto LAB_0c28c762;
          }
          if (pcVar28 == (code *)0xc) {
            if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
          }
          else if (pcVar28 < (code *)0x20) goto LAB_0c28d244;
        }
      }
      else if (unaff_r7[0x12] < 1) {
        if ((unaff_r7[0xd] != 0) && (pcVar28 < (code *)0x20)) goto LAB_0c28b288;
      }
      else {
        if (pcVar28 + -10 < (code *)0x3) goto LAB_0c28b284;
        iVar10 = unaff_r7[0x12];
        if (pcVar28 < (code *)0x20) {
          iVar10 = 0;
        }
        unaff_r7[0x12] = iVar10;
        iVar10 = unaff_r7[0xd];
        if (pcVar28 < (code *)0x20) {
          iVar10 = 0;
        }
        unaff_r7[0xd] = iVar10;
      }
    }
  }
LAB_0c28b294:
  piVar22 = *(int **)(unaff_r7[0x17] + 4);
  if (piVar22 != (int *)0x0) goto LAB_0c28b300;
  iVar10 = unaff_r7[0x15];
  unaff_r7[0x15] = iVar10 + -1;
  if (iVar10 + -1 == 0) {
LAB_0c28ce62:
    unaff_r5 = (code *)0x12;
    goto LAB_0c28b4b2;
  }
  unaff_r5 = (code *)0x0;
  switch(pcVar28) {
  case (code *)0x0:
  case (code *)0x2:
  case (code *)0x11:
    goto LAB_0c28b3b6;
  case (code *)0x1:
  case (code *)0x12:
    if (pcVar18 == (code *)0x0) {
      cVar26 = (char)unaff_r7[0x24];
      goto joined_r0x0c28d134;
    }
    pcVar18 = *(code **)(*(int *)(unaff_r7[0x13] + 0x20) + 4);
    goto LAB_0c28b3a2;
  case (code *)0x3:
  case (code *)0x17:
    if (pcVar18 != (code *)0x0) {
      pcVar18 = (code *)**(undefined4 **)(unaff_r7[0x13] + 0x20);
      goto LAB_0c28b3a2;
    }
    cVar26 = (char)unaff_r7[0x24];
joined_r0x0c28d134:
    if (cVar26 == '\0') goto LAB_0c28b3a2;
    goto LAB_0c28b3b6;
  case (code *)0x4:
    goto code_r0x0c28be72;
  case (code *)0x5:
    goto code_r0x0c28bdc2;
  case (code *)0x6:
  case (code *)0x7:
    iVar10 = unaff_r10[2];
    bVar33 = pcVar28 == (code *)0x6;
    uVar16 = unaff_r10[3] - iVar10 >> 3;
    if (unaff_r10[3] != iVar10) {
      uVar5 = 0;
      unaff_r8 = (code *)unaff_r7[0xfb5];
      unaff_r6 = (code *)unaff_r7[0xfb6];
      if (uVar16 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
      cVar26 = *(char *)(iVar10 + uVar5 * 8 + 4);
      iVar32 = *(int *)(iVar10 + uVar5 * 8);
      if (cVar26 == '\x01') {
        iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar32 = iVar32 << 0x10;
      }
      if (!bVar33) goto LAB_0c28bcc2;
      while( true ) {
        unaff_r8 = unaff_r8 + iVar32;
        uVar5 = uVar5 + 1;
        unaff_r7[0xfb5] = (int)unaff_r8;
        iVar32 = 0xc28bc9d;
        FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
        uVar23 = extraout_s14_05;
        uVar34 = extraout_s15_05;
        if (uVar16 <= uVar5) break;
        bVar33 = false;
        while( true ) {
          iVar10 = unaff_r10[2];
          if (uVar5 < (uint)(unaff_r10[3] - iVar10 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0x82;
          }
          iVar32 = 0;
          if (bVar33) break;
LAB_0c28bcc2:
          unaff_r6 = unaff_r6 + iVar32;
          uVar5 = uVar5 + 1;
          unaff_r7[0xfb6] = (int)unaff_r6;
          iVar32 = 0xc28bcdb;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
          uVar23 = extraout_s14_06;
          uVar34 = extraout_s15_06;
          if (uVar16 <= uVar5) goto LAB_0c28cb4a;
          bVar33 = true;
        }
      }
LAB_0c28cb4a:
      iVar10 = unaff_r10[2];
    }
    iVar6 = unaff_r7[0x16];
    unaff_r10[3] = iVar10;
    pcVar11 = *(code **)(iVar6 + 8);
    pcVar18 = *(code **)(iVar6 + 0xc);
    break;
  case (code *)0x8:
  case (code *)0x18:
    iVar10 = unaff_r10[2];
    uVar5 = unaff_r10[3] - iVar10;
    uVar16 = (int)uVar5 >> 3;
    if (0x28 < uVar5) {
      unaff_r6 = (code *)unaff_r7[0xfb5];
      pcVar18 = (code *)unaff_r7[0xfb6];
      uVar15 = 5;
      unaff_r8 = unaff_r6;
      do {
        uVar5 = (int)uVar5 >> 3;
        if (uVar15 - 5 < uVar5) {
          iVar32 = uVar15 * 8 + -0x28;
          cVar26 = *(char *)(iVar10 + iVar32 + 4);
          iVar32 = *(int *)(iVar10 + iVar32);
          if (cVar26 == '\x01') {
            iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar32 = iVar32 << 0x10;
          }
          unaff_r6 = unaff_r6 + iVar32;
          if (uVar15 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28bb72:
          piVar22 = (int *)unaff_r10[1];
          if (piVar22 != (int *)0x0) {
            if (*piVar22 != 0) goto LAB_0c28ce4e;
            *piVar22 = 0x82;
            iVar10 = unaff_r10[2];
            uVar5 = unaff_r10[3] - iVar10 >> 3;
            unaff_r7[0xf] = (int)pcVar18;
            pcVar11 = unaff_r6;
            if (uVar15 - 3 < uVar5) goto LAB_0c28ba5e;
            goto LAB_0c28bb9c;
          }
LAB_0c28c89c:
          if (uVar15 - 3 < uVar5) goto LAB_0c28ce56;
LAB_0c28c8a4:
          unaff_r7[0xf] = (int)pcVar18;
LAB_0c28c8a6:
          pcVar11 = unaff_r6;
          if (uVar5 <= uVar15 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
          iVar32 = uVar15 * 8 + -0x10;
          cVar26 = *(char *)(iVar10 + iVar32 + 4);
          iVar32 = *(int *)(iVar10 + iVar32);
          if (cVar26 == '\x01') {
            pcVar18 = pcVar18 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
          }
          else if (cVar26 == '\x02') {
            pcVar18 = pcVar18 + iVar32 * 0x10000;
          }
          else {
            pcVar18 = pcVar18 + iVar32;
          }
          if (uVar5 <= uVar15 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
          iVar32 = uVar15 * 8 + -8;
          unaff_r8 = (code *)(uint)*(byte *)(iVar10 + iVar32 + 4);
          iVar32 = *(int *)(iVar10 + iVar32);
          if (unaff_r8 == (code *)0x1) {
            unaff_r8 = (code *)(iVar32 + 0x2000);
            unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar32 >> 0x1f)) >> 0xe);
          }
          else if (unaff_r8 == (code *)0x2) {
            unaff_r6 = unaff_r6 + iVar32 * 0x10000;
          }
          else {
            unaff_r6 = unaff_r6 + iVar32;
          }
          in_r12 = pcVar18;
          if (uVar15 < uVar5) {
LAB_0c28badc:
            cVar26 = *(char *)(iVar10 + uVar15 * 8 + 4);
            iVar32 = *(int *)(iVar10 + uVar15 * 8);
            if (cVar26 == '\x01') {
              pcVar18 = in_r12 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              pcVar18 = in_r12 + iVar32 * 0x10000;
            }
            else {
              pcVar18 = in_r12 + iVar32;
            }
          }
          else {
LAB_0c28bc16:
            piVar22 = (int *)unaff_r10[1];
            in_r12 = pcVar18;
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x82;
            }
          }
        }
        else {
          piVar22 = (int *)unaff_r10[1];
          if (piVar22 == (int *)0x0) {
            if (uVar5 <= uVar15 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
            iVar32 = uVar15 * 8 + -0x20;
            cVar26 = *(char *)(iVar10 + iVar32 + 4);
            iVar32 = *(int *)(iVar10 + iVar32);
            if (cVar26 == '\x01') {
              iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar32 = iVar32 << 0x10;
            }
            pcVar18 = pcVar18 + iVar32;
            unaff_r7[0xf] = (int)pcVar18;
            pcVar11 = unaff_r6;
            if (uVar15 - 3 < uVar5) goto LAB_0c28ba5e;
LAB_0c28bb9c:
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto LAB_0c28c8a6;
            *piVar22 = 0x82;
            iVar10 = unaff_r10[2];
            uVar5 = unaff_r10[3] - iVar10 >> 3;
            pcVar11 = unaff_r6;
            if (uVar15 - 2 < uVar5) goto LAB_0c28ba88;
          }
          else {
            if (*piVar22 == 0) {
              *piVar22 = 0x82;
              iVar10 = unaff_r10[2];
              uVar5 = unaff_r10[3] - iVar10 >> 3;
              if (uVar5 <= uVar15 - 4) goto LAB_0c28bb72;
              goto LAB_0c28ba3c;
            }
            if (uVar15 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28ce4e:
            if (uVar5 <= uVar15 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
            unaff_r7[0xf] = (int)pcVar18;
            pcVar11 = unaff_r6;
LAB_0c28ba5e:
            iVar32 = uVar15 * 8 + -0x18;
            cVar26 = *(char *)(iVar10 + iVar32 + 4);
            iVar32 = *(int *)(iVar10 + iVar32);
            if (cVar26 == '\x01') {
              unaff_r6 = pcVar11 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              unaff_r6 = pcVar11 + iVar32 * 0x10000;
            }
            else {
              unaff_r6 = pcVar11 + iVar32;
            }
            if (uVar15 - 2 < uVar5) goto LAB_0c28ba88;
          }
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0x82;
            iVar10 = unaff_r10[2];
            uVar5 = unaff_r10[3] - iVar10 >> 3;
            if (uVar15 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28bbea:
            unaff_r8 = (code *)unaff_r10[1];
            if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto LAB_0c28c8ba;
            *(int *)unaff_r8 = 0x82;
            iVar10 = unaff_r10[2];
            in_r12 = pcVar18;
            if (uVar15 < (uint)(unaff_r10[3] - iVar10 >> 3)) goto LAB_0c28badc;
            goto LAB_0c28bc16;
          }
LAB_0c28c8b0:
          if (uVar15 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28c8ba:
          in_r12 = pcVar18;
          if (uVar15 < uVar5) goto LAB_0c28badc;
        }
        iVar32 = 0xc28bb0b;
        pcStack00000000 = in_r12;
        pcStack00000004 = unaff_r6;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar11,unaff_r7[0xf]);
        unaff_r7[0xfb5] = (int)unaff_r6;
        unaff_r7[0xfb6] = (int)pcVar18;
        if (uVar16 < uVar15 + 7) goto LAB_0c28cee6;
        iVar10 = unaff_r10[2];
        uVar5 = unaff_r10[3] - iVar10;
        uVar15 = uVar15 + 6;
      } while( true );
    }
    uVar15 = 0;
    goto LAB_0c28ceec;
  case (code *)0x9:
    if (pcVar18 == (code *)0x0) goto LAB_0c28b3b6;
    if ((char)unaff_r7[0xf8c] != '\0') {
      *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
      iVar32 = 0xc28d811;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
      uVar23 = extraout_s14_21;
      uVar34 = extraout_s15_21;
      if ((char)unaff_r7[4000] != '\0') {
        pcStack00000004 = (code *)0x1;
        pcStack00000000 = (code *)unaff_r7[0xf99];
        iVar32 = 0xc28da1f;
        FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
        uVar23 = extraout_s14_22;
        uVar34 = extraout_s15_22;
      }
      *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
      *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
      *(undefined1 *)(unaff_r7 + 4000) = 0;
    }
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    iVar10 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0xa:
  case (code *)0x1d:
    if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
    uVar16 = unaff_r7[0xe] + 1;
    if (uVar16 < 0x11) {
      unaff_r7[0x16] = unaff_r7[9] + uVar16 * 0x10;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      unaff_r7[0x16] = unaff_r7[9];
    }
    iVar10 = unaff_r10[3];
    if (iVar10 == unaff_r10[2]) {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
        pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
      }
    }
    else if (*(char *)(iVar10 + -4) == '\x02') {
      unaff_r10[3] = iVar10 + -8;
      unaff_r5 = *(code **)(iVar10 + -8);
      pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa0;
        pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
      }
    }
    if ((pcVar18 != (code *)0x0) && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
      iVar32 = 0xc28b96f;
      puVar14 = (undefined4 *)FUN_0c27e0e8(unaff_r5);
      uVar23 = extraout_s14_03;
      uVar34 = extraout_s15_03;
      if (puVar14 == (undefined4 *)0x0) {
        unaff_r5 = (code *)0xffffffff;
      }
      else {
        unaff_r5 = (code *)*puVar14;
      }
    }
    puVar14 = (undefined4 *)unaff_r7[0x16];
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    puVar14[3] = 0;
    iVar10 = unaff_r7[0x13];
    if (pcVar28 == (code *)0x1d) {
      pcVar11 = unaff_r5 + *(int *)(iVar10 + 0x238);
      if (*(code **)(iVar10 + 0x230) <= pcVar11) goto LAB_0c28c77a;
      iVar6 = unaff_r7[0x13];
      iVar10 = unaff_r7[0x16];
      pcVar18 = *(code **)(*(int *)(iVar6 + 0x240) + (int)pcVar11 * 4);
      *(code **)(iVar10 + 0xc) = pcVar18;
      *(code **)(iVar10 + 4) = pcVar18;
      pcVar11 = *(code **)(*(int *)(iVar6 + 0x240) + (int)pcVar11 * 4 + 4);
      *(code **)(iVar10 + 8) = pcVar11;
    }
    else {
      pcVar11 = unaff_r5 + *(int *)(iVar10 + 0x234);
      if (*(code **)(iVar10 + 0x22c) <= pcVar11) {
LAB_0c28c77a:
        unaff_r5 = (code *)0x12;
        goto LAB_0c28c77c;
      }
      iVar10 = unaff_r7[0x13];
      pcVar18 = *(code **)(*(int *)(iVar10 + 0x23c) + (int)pcVar11 * 4);
      *(code **)(unaff_r7[0x16] + 4) = pcVar18;
      if (*(char *)(iVar10 + 0x30) == '\0') {
        pcVar11 = *(code **)(*(int *)(iVar10 + 0x23c) + (int)pcVar11 * 4 + 4);
      }
      else if (*(int *)(iVar10 + 0x260) == 0) {
        if (-1 < *(int *)(iVar10 + 0x25c)) {
          pcVar18 = pcVar18 + *(int *)(iVar10 + 0x25c);
        }
        *(code **)(unaff_r7[0x16] + 4) = pcVar18;
        pcVar11 = *(code **)(*(int *)(iVar10 + 0x23c) + (int)pcVar11 * 4 + 4);
      }
      else if (pcVar18 == (code *)0x0) {
        pcVar11 = (code *)0x0;
      }
      else {
        pcVar11 = pcVar18 + *(int *)(*(int *)(iVar10 + 0x260) + (int)pcVar11 * 4);
      }
      iVar10 = unaff_r7[0x16];
      *(code **)(iVar10 + 8) = pcVar11;
      *(code **)(iVar10 + 0xc) = pcVar18;
    }
    unaff_r7[0xe] = uVar16;
    break;
  case (code *)0xb:
    if (unaff_r7[0xe] < 1) goto LAB_0c28ce62;
    iVar10 = unaff_r7[0xe] + -1;
    unaff_r7[0xe] = iVar10;
    if (iVar10 < 0x11) {
      iVar10 = unaff_r7[9] + iVar10 * 0x10;
      unaff_r7[0x16] = iVar10;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      iVar10 = unaff_r7[9];
      unaff_r7[0x16] = iVar10;
    }
    pcVar11 = *(code **)(iVar10 + 8);
    pcVar18 = *(code **)(iVar10 + 0xc);
    break;
  case (code *)0xc:
    pcVar3 = (code *)unaff_r7[0x16];
    pcVar24 = *(code **)(pcVar3 + 0xc);
    if (pcVar24 < pcVar11) {
      pcVar18 = pcVar24 + 1;
      *(code **)(pcVar3 + 0xc) = pcVar18;
      pcVar11 = (code *)(uint)(byte)*pcVar24;
      if (pcVar11 == (code *)0x23) {
        pcStack00000004 = (code *)0x0;
        pcStack00000000 = (code *)0x2ccf9ba0;
        iVar32 = 0xc28d7eb;
        FUN_0c28a20c();
        iVar10 = unaff_r10[2];
        uVar23 = extraout_s14_20;
        uVar34 = extraout_s15_20;
        goto LAB_0c28b3ba;
      }
      if ((code *)0x23 < pcVar11) {
        if (pcVar11 == (code *)0x24) {
          pcStack00000004 = (code *)0x0;
          pcStack00000000 = (code *)0x2ccf9b94;
        }
        else {
          if (pcVar11 != (code *)0x25) goto LAB_0c28b3b6;
          pcStack00000004 = (code *)0x1;
          pcStack00000000 = (code *)0x2ccf9b88;
        }
LAB_0c28d29e:
        iVar32 = 0xc28d2b7;
        FUN_0c28a20c();
        pcVar11 = *(code **)(unaff_r7[0x16] + 8);
        pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
        uVar23 = extraout_s14_19;
        uVar34 = extraout_s15_19;
        break;
      }
      pcVar24 = (code *)((uint)(pcVar11 + -8) & 0xff);
      if (pcVar24 < (code *)0x1b) {
        pcVar3 = (code *)0x1820821;
        if ((1 << (int)pcVar24 & 0x1820821U) != 0) goto LAB_0c28b3b6;
        if (pcVar24 == (code *)0x1a) {
          pcStack00000000 = (code *)0x2ccf9bac;
          pcStack00000004 = (code *)0x0;
          goto LAB_0c28d29e;
        }
      }
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
      pcVar27 = pcVar18;
      if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
        if (0 < unaff_r7[0x12]) {
          if (pcVar11 != (code *)0x11) goto LAB_0c28d0e4;
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            iVar32 = 0xc28de71;
            FUN_0c286e5c();
            pcVar11 = *(code **)(unaff_r7[0x16] + 8);
            pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar23 = extraout_s14_23;
            uVar34 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar11 = *(code **)(unaff_r7[0x16] + 8);
          }
          break;
        }
        pcVar17 = pcVar11 + -1;
        pcVar24 = (code *)0xc28de98;
        switch(pcVar17) {
        case (code *)0x0:
        case (code *)0x1:
          goto FUN_0c34e142;
        case (code *)0x2:
          goto FUN_0c34e11a;
        case (code *)0x3:
          goto FUN_0c34e380;
        case (code *)0x4:
          goto FUN_0c34e364;
        case (code *)0x5:
          if (pcVar3 == pcVar18) {
            uRam20107174 = 0x98;
          }
          return pcVar3;
        case (code *)0x6:
          FUN_0c130d20(3,0x2cb6e3f4,0x2cd0b248);
          return (code *)0xfffffff4;
        case (code *)0x7:
        case (code *)0xc:
        case (code *)0x12:
        case (code *)0x18:
        case (code *)0x1e:
        case (code *)0x1f:
          goto FUN_0c34b3b6;
        case (code *)0x8:
          goto FUN_0c34e0dc;
        case (code *)0x9:
          goto FUN_0c34e0ca;
        case (code *)0xa:
          goto FUN_0c34e4c8;
        case (code *)0xb:
          goto FUN_0c34e08e;
        case (code *)0xd:
          goto FUN_0c34e6ac;
        case (code *)0xe:
          goto FUN_0c34e696;
        case (code *)0xf:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          return pcVar3;
        case (code *)0x10:
          (*pcVar18)();
          pcVar18 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 != (code *)0x0) {
            pcVar18 = (code *)(*pcRam20107120)(3);
            return pcVar18;
          }
          sVar20 = 3;
          do {
            *(undefined1 *)((int)unaff_r7 + 7) = 0;
            bVar30 = *(byte *)((int)unaff_r7 + 7);
            while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
              bVar30 = *(byte *)((int)unaff_r7 + 7);
            }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            sVar20 = sVar20 + -1;
          } while (sVar20 != 0);
          return pcVar18;
        case (code *)0x11:
          goto FUN_0c34ea70;
        case (code *)0x13:
          goto FUN_0c34ea4a;
        case (code *)0x14:
          goto FUN_0c34eb68;
        case (code *)0x15:
          goto FUN_0c34e0f4;
        case (code *)0x16:
          goto FUN_0c34e578;
        case (code *)0x17:
          goto FUN_0c34e54e;
        case (code *)0x19:
          goto FUN_0c34e540;
        case (code *)0x1a:
          goto FUN_0c34e524;
        case (code *)0x1b:
          goto FUN_0c34e5fc;
        case (code *)0x1c:
          goto FUN_0c34e5ca;
        case (code *)0x1d:
          goto breakdancing;
        case (code *)0x20:
          coprocessor_movefromRt(8,5,4,in_cr13,in_cr5);
          if (pcVar18 != (code *)0x0) {
            FUN_0c34dae0(pcVar11,0xc28de98,pcVar11 + -0x61);
          }
          pcVar18 = (code *)FUN_0c34d4c8(pcVar11);
          return pcVar18;
        }
        goto LAB_0c28b3b6;
      }
      pcVar11 = pcVar11 + -1;
      pcVar17 = (code *)0xc28df2c;
      switch(pcVar11) {
      case (code *)0x0:
      case (code *)0x1:
      case (code *)0x5:
      case (code *)0x6:
      case (code *)0x7:
      case (code *)0xc:
      case (code *)0x12:
      case (code *)0x18:
FUN_0c34b3b6:
        if (in_fpscr < 0) {
          unaff_s16 = 400.0;
          iVar32 = 5;
        }
        else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
          unaff_s16 = 800.0;
          iVar32 = 6;
        }
        else {
          if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
            bVar30 = 5;
            goto code_r0x0c34b2da;
          }
          unaff_s16 = 1600.0;
          iVar32 = 7;
        }
        bVar30 = *(byte *)(iVar32 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
        iVar32 = (int)unaff_r7 + 7;
        bRam000001e4 = bVar30 | bRam000001e4 & 0xf0;
        *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
        FUN_0c349adc(0,0x21,iVar32,1);
        iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
        *(int *)pcVar11 = iRam00000050;
        *(undefined1 *)((int)unaff_r7 + 7) = 4;
        FUN_0c349adc(0,2,iVar32,1);
        FUN_0c135d0c(10);
        cVar26 = -1;
        do {
          if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
            return (code *)0x0;
          }
          FUN_0c349b78(0,2,iVar32,1);
          cVar26 = cVar26 + -1;
        } while (cVar26 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        return (code *)0x0;
      case (code *)0x2:
        goto FUN_0c34e11a;
      case (code *)0x3:
FUN_0c34e380:
        pcVar18 = (code *)FUN_0c350400(0x201070f8,0);
        return pcVar18;
      case (code *)0x4:
FUN_0c34e364:
        return pcVar3;
      case (code *)0x8:
FUN_0c34e0dc:
        pcVar3 = (code *)&UNK_0c34e370;
        break;
      case (code *)0x9:
        break;
      case (code *)0xa:
FUN_0c34e4c8:
        if (*(code **)pcVar18 != (code *)0x0) {
          (**(code **)pcVar18)();
        }
        uRam20107162 = 0;
        *unaff_r6 = (code)0x1;
        uRam20107161 = 0;
        uRam20107160 = 0;
        pcVar18 = (code *)FUN_0c35047c();
        *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
        return pcVar18;
      case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        LAB_0c28df38 = SUB41(pcVar3,0);
FUN_0c34e08e:
        *(ulonglong *)(pcVar11 + 0x28) = CONCAT44(uVar34,uVar23);
        *(ulonglong *)(pcVar11 + 0x60) = CONCAT44(uVar34,uVar23);
        *(ulonglong *)(pcVar11 + 0x98) = CONCAT44(uVar34,uVar23);
        *(ulonglong *)(pcVar11 + 0xd0) = CONCAT44(uVar34,uVar23);
        *(int *)(pcVar11 + 0x140) = 0;
        *(int *)(pcVar11 + 0xc) = 0x2cd0b258;
        *(int *)(pcVar11 + 0x44) = 0x2cd0b258;
        *(int *)(pcVar11 + 0x7c) = 0x2cd0b258;
        *(int *)(pcVar11 + 0xb4) = 0x2cd0b258;
        pcVar11[0x34] = (code)0x0;
        pcVar11[0x6c] = SUB41(pcVar3,0);
        *(int *)(pcVar11 + 0x30) = 10000;
        *(int *)(pcVar11 + 0x68) = 10000;
        *(int *)(pcVar11 + 0xa0) = 10000;
        *(int *)(pcVar11 + 0xd8) = 10000;
        break;
      case (code *)0xd:
FUN_0c34e6ac:
        pcVar3 = pcVar24;
FUN_0c34e696:
        *(char *)(unaff_r7 + 2) = (char)pcVar3;
        pcVar18 = *(code **)pcVar18;
        *(char *)((int)unaff_r7 + 9) = (char)iVar32;
        *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
        *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
        *(char *)((int)unaff_r7 + 0xd) = (char)pcVar17;
        (*pcVar18)(unaff_r7 + 2,7);
        if (pcRam20107120 == (code *)0x0) {
          sVar20 = 4;
          do {
            *(undefined1 *)((int)unaff_r7 + 6) = 0;
            bVar30 = *(byte *)((int)unaff_r7 + 6);
            while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
              bVar30 = *(byte *)((int)unaff_r7 + 6);
            }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            sVar20 = sVar20 + -1;
          } while (sVar20 != 0);
        }
        else {
          (*pcRam20107120)(4);
        }
        pcVar18 = (code *)(*pcRam00000000)(1);
        if (pcRam20107120 == (code *)0x0) {
          sVar20 = 3;
          do {
            *(undefined1 *)((int)unaff_r7 + 7) = 0;
            bVar30 = *(byte *)((int)unaff_r7 + 7);
            while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
              bVar30 = *(byte *)((int)unaff_r7 + 7);
            }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            sVar20 = sVar20 + -1;
          } while (sVar20 != 0);
          return pcVar18;
        }
        pcVar18 = (code *)(*pcRam20107120)(3);
        return pcVar18;
      case (code *)0xe:
        goto FUN_0c34e696;
      case (code *)0xf:
      case (code *)0x10:
        pcVar28 = (code *)LZCOUNT(unaff_r7);
        pcVar18 = (code *)0x0;
        goto code_r0x0c34e5f2;
      case (code *)0x11:
        goto FUN_0c34ea70;
      case (code *)0x13:
        goto FUN_0c34ea4a;
      case (code *)0x14:
FUN_0c34eb68:
        if (pcRam2010710c != (code *)0x0) {
          if (((uint)bRam200cc44c & 1 << sRam20107125) != 0) {
            bRam200cc44c = bRam200cc44c & ~(byte)(1 << sRam20107125);
            pcStack00000004 = pcVar24;
            baseball();
            pcVar24 = pcStack00000004;
          }
          pcVar3 = (code *)(*pcRam2010710c)(pcVar3,pcVar24);
        }
        return pcVar3;
      case (code *)0x15:
        goto FUN_0c34e0f4;
      case (code *)0x16:
        goto FUN_0c34e578;
      case (code *)0x17:
        goto FUN_0c34e54e;
      case (code *)0x19:
        goto FUN_0c34e540;
      case (code *)0x1a:
FUN_0c34e524:
        cVar2 = SUB41(pcVar17,0);
        uVar35 = FUN_0c83f708();
        pcVar24 = (code *)((ulonglong)uVar35 >> 0x20);
        *(short *)((int)uVar35 + 0x3c) = (short)unaff_r7;
        unaff_r7 = (int *)((int)uVar35 * 0x40000000);
        *(char *)(unaff_r7 + 1) = (char)pcVar11;
        uRam00000015 = 0x10;
        pcVar11[5] = cVar2;
        pcVar11[5] = SUB81((ulonglong)uVar35 >> 0x20,0);
        pcVar11[5] = (code)0x10;
        pcVar3 = (code *)0x10;
FUN_0c34e540:
        pcVar17 = (code *)&stack0x000002a8;
        pcVar3[5] = SUB41(pcVar11,0);
        pcVar3 = (code *)0x10;
        piStack_c = unaff_r7;
FUN_0c34e54e:
        if (pcVar3 == (code *)0x0) {
          unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
        }
        else {
          if (pcVar24 != (code *)0x0) {
            if (pcVar17 == (code *)0x0) {
              pcVar28 = pcVar3 + 2;
              pcVar18 = pcVar3 + (int)pcVar24 * 4;
              unaff_r6 = (code *)0x0;
              goto code_r0x0c34e5e6;
            }
            unaff_r6 = (code *)0x0;
            unaff_r8 = pcVar3 + 2;
            unaff_r5 = pcVar3 + (int)pcVar24 * 4;
            pcVar11 = pcVar3;
            goto code_r0x0c34e56c;
          }
          unaff_r6 = (code *)0x0;
        }
        goto code_r0x0c34e592;
      case (code *)0x1b:
FUN_0c34e5fc:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (code *)0x1c:
        goto FUN_0c34e5ca;
      case (code *)0x1d:
breakdancing:
        piStack_c = piVar22;
        if (pcVar3 != (code *)0x0) {
          piVar22 = *(int **)(*(int *)(pcVar3 + 0x140) + 0x18);
          (**(code **)(*piVar22 + 4))(piVar22,*(undefined1 *)(*(int *)(pcVar3 + 0x140) + 4),2,6);
          *(undefined4 *)(pcVar3 + 0x1a5a) = 0;
          shuffle_ball();
          FUN_0c3513f4();
          pcVar18 = (code *)FUN_0c34d4c8(pcVar3);
          if ((pcVar3[0x1a60] != (code)0x0) &&
             (pcVar18 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar3[0x1a60] != (code)0x0)) {
            pcVar18 = (code *)FUN_0c34dae0(pcVar3);
            return pcVar18;
          }
          return pcVar18;
        }
        FUN_0c124180(0x2cb6dfdc,0x6c5);
        uVar16 = extraout_r1;
        do {
          bVar30 = (byte)pcVar3;
          uStack_10 = (uint)pcVar3 & 0xff;
          while (bVar30 < 9) {
            bVar30 = (char)uStack_10 + 1;
            uStack_10 = (uint)bVar30;
          }
          uVar16 = uVar16 - 1 & 0xffff;
        } while (uVar16 != 0);
        (*pcRam00000000)(1);
        if (pcRam00000000 == (code *)0x0) {
          sVar20 = 3;
          do {
            bVar30 = 0;
            do {
              bVar30 = bVar30 + 1;
            } while (bVar30 < 9);
            sVar20 = sVar20 + -1;
          } while (sVar20 != 0);
        }
        else {
          (*pcRam00000000)(3);
        }
        (*pcRam00000000)(0);
        piStack_c = (int *)CONCAT31(piStack_c._1_3_,0xf1);
        (**(code **)pcVar28)(&piStack_c,1);
        (*pcRam20107118)(unaff_r6,unaff_r8);
        if (pcRam00000000 == (code *)0x0) {
          sVar20 = 4;
          do {
            bVar30 = 0;
            do {
              bVar30 = bVar30 + 1;
            } while (bVar30 < 9);
            sVar20 = sVar20 + -1;
          } while (sVar20 != 0);
        }
        else {
          (*pcRam00000000)(4);
        }
        pcVar18 = (code *)(*pcRam00000000)(1);
        if (pcRam00000000 == (code *)0x0) {
          sVar20 = 3;
          do {
            bVar30 = 0;
            do {
              bVar30 = bVar30 + 1;
            } while (bVar30 < 9);
            sVar20 = sVar20 + -1;
          } while (sVar20 != 0);
          return pcVar18;
        }
        pcVar18 = (code *)(*pcRam00000000)(3);
        return pcVar18;
      default:
        goto LAB_0c28b3b6;
      }
FUN_0c34e0ca:
      *(code **)(pcVar11 + 0x24) = pcVar11;
      *(code **)(pcVar11 + 0x5c) = pcVar11;
      *(code **)(pcVar11 + 0x94) = pcVar11;
      *(code **)(pcVar11 + 0xcc) = pcVar11;
      pcVar11[0xdc] = SUB41(pcVar28,0);
      pcVar11[0xa4] = SUB41(unaff_r10,0);
      indoor_skating(pcVar3);
      iVar32 = FUN_0c351d24();
      if (iVar32 == 0) {
        pcVar27 = *(code **)(pcVar11 + 0x140);
        pcVar3 = *(code **)(pcVar27 + 0x18);
        pcVar17 = (code *)0x0;
FUN_0c34e0f4:
        pcVar18 = pcVar11;
        (**(code **)(*(int *)pcVar3 + 8))(pcVar3,pcVar27[8],pcVar17);
        puVar14 = *(undefined4 **)(*(int *)(pcVar18 + 0x140) + 0x18);
        pcVar3 = (code *)(**(code **)*puVar14)
                                   (puVar14,*(undefined1 *)(*(int *)(pcVar18 + 0x140) + 4));
        pcVar11 = pcVar18;
        if ((int)pcVar3 < 0) {
          FUN_0c130d20(pcVar28,0x2cb6e43c,0x2cd0b248,pcVar3);
        }
        else {
          pcVar3 = *(code **)(*(int *)(pcVar18 + 0x140) + 0x18);
          pcVar24 = (code *)(uint)*(byte *)(*(int *)(pcVar18 + 0x140) + 4);
FUN_0c34e11a:
          unaff_r5 = (code *)0x0;
          iVar32 = (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3,pcVar24,&UNK_0c40d9b9,pcVar18);
          if (iVar32 == 0) {
            FUN_0c130d20(pcVar28,0x2cb6e460,0x2cd0b248,0xfffffffb);
            pcVar3 = (code *)0xfffffffb;
          }
          else {
            piVar22 = *(int **)(*(int *)(pcVar11 + 0x140) + 0x18);
            pcVar3 = (code *)(**(code **)(*piVar22 + 4))
                                       (piVar22,*(undefined1 *)(*(int *)(pcVar11 + 0x140) + 4));
            if ((int)pcVar3 < 0) {
              FUN_0c130d20(pcVar28,0x2cb6e47c,0x2cd0b248,pcVar3);
            }
            else {
              unaff_r8 = (code *)((int)unaff_r8 << 2);
              pcVar28 = pcVar11;
FUN_0c34e142:
              while( true ) {
                pcVar3 = (code *)FUN_0c0e9c78(pcVar28,unaff_r8 + (int)unaff_r5);
                if ((int)pcVar3 < 0) break;
                unaff_r5 = unaff_r5 + 1;
                pcVar28 = pcVar28 + 0x38;
                if (unaff_r5 == (code *)0x4) {
                  FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  return pcVar3;
                }
              }
              pcStack00000000 = pcVar3;
              FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)unaff_r5);
              if (((uint)unaff_r5 & 0xff) != 0) {
                uVar16 = ((uint)unaff_r5 & 0xff) - 1;
                pcVar28 = pcVar11 + (uVar16 & 0xff) * 0x38;
                pcVar18 = unaff_r8 + (uVar16 & 0xff);
                do {
                  FUN_0c0e9cfc(pcVar28,pcVar18);
                  bVar33 = pcVar18 != unaff_r8;
                  pcVar28 = pcVar28 + -0x38;
                  pcVar18 = pcVar18 + -1;
                } while (bVar33);
              }
            }
            (**(code **)(**(int **)(*(int *)(pcVar11 + 0x140) + 0x18) + 0x18))
                      (*(int **)(*(int *)(pcVar11 + 0x140) + 0x18),&UNK_0c40d9b9);
          }
        }
      }
      else {
        pcVar3 = (code *)-iVar32;
        FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar3);
      }
      aod_alarm_cb(pcVar11);
      return pcVar3;
    }
    piVar22 = *(int **)pcVar3;
    if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
    }
    else {
      *piVar22 = 0x55;
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
      pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
    }
    if ((pcVar18 == (code *)0x0) || (unaff_r7[0x12] < 1)) goto LAB_0c28b3b6;
LAB_0c28d0e4:
    iVar10 = unaff_r10[2];
    unaff_r7[0x12] = 0;
    goto LAB_0c28b3ba;
  case (code *)0xd:
    iVar10 = unaff_r10[2];
    if (pcVar18 == (code *)0x0) goto LAB_0c28b3ba;
    iVar6 = unaff_r10[3];
    piVar22 = *(int **)(unaff_r7[0x13] + 0x24);
    if (iVar6 == iVar10) {
      piVar29 = (int *)unaff_r10[1];
      if ((piVar29 != (int *)0x0) && (*piVar29 == 0)) {
        *piVar29 = 0xa1;
      }
      iVar10 = 0;
    }
    else {
      unaff_r10[3] = iVar6 + -8;
      if (*(char *)(iVar6 + -4) == '\x01') {
        iVar10 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar10 = *(int *)(iVar6 + -8);
        if (*(char *)(iVar6 + -4) == '\x02') {
          iVar10 = iVar10 << 0x10;
        }
      }
    }
    *piVar22 = iVar10;
    *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
    iVar10 = unaff_r10[3];
    if (iVar10 == unaff_r10[2]) {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
      }
      iVar6 = 0;
    }
    else {
      unaff_r10[3] = iVar10 + -8;
      if (*(char *)(iVar10 + -4) == '\x01') {
        iVar6 = *(int *)(iVar10 + -8) + 0x2000 + (*(int *)(iVar10 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar6 = *(int *)(iVar10 + -8);
        if (*(char *)(iVar10 + -4) == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
    }
    iVar10 = unaff_r7[0x13];
    piVar22 = *(int **)(iVar10 + 0x20);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    *piVar22 = *piVar22 + iVar6;
    if (*(char *)(iVar10 + 0x2f) != '\0') goto LAB_0c28c77c;
    if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
    unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar6;
    iVar10 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0xe:
    if ((pcVar18 != (code *)0x0) && (unaff_r7[0x11] == 0)) {
      iVar32 = 0xc28c0e5;
      FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
      unaff_r7[0x24] = 0;
      unaff_r7[0x25] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
      unaff_r7[0x26] = 0;
      unaff_r7[0x27] = 0;
      unaff_r7[0x23] = unaff_r7[10];
      unaff_r7[0x3e] = 0;
      unaff_r7[0x36] = 0;
      iVar10 = unaff_r7[0xe];
      unaff_r7[0x28] = 0;
      unaff_r7[0x29] = 0;
      if (iVar10 < 1) goto LAB_0c28c150;
      iVar13 = iVar10 + -1;
      iVar7 = unaff_r7[9] + iVar13 * 0x10;
      iVar25 = unaff_r7[0x17];
      iVar10 = iVar10 + -2;
      iVar6 = iVar7;
      if (iVar13 < 0x11) goto LAB_0c28c148;
      goto LAB_0c28c12e;
    }
    piVar22 = (int *)unaff_r10[2];
    if ((((int)unaff_r10[3] - (int)piVar22 & 0xffffffdfU) == 8) &&
       (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar22) {
        piVar22 = (int *)unaff_r10[1];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x82;
        }
        iVar32 = 0;
      }
      else {
        iVar32 = *piVar22;
        if ((char)piVar22[1] == '\x01') {
          iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar22[1] == '\x02') {
          iVar32 = iVar32 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar32 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 != '\0') goto LAB_0c28c77c;
    if ((char)unaff_r7[0xf8c] != '\0') {
      *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
      if ((char)unaff_r7[4000] != '\0') {
        pcStack00000004 = (code *)0x1;
        pcStack00000000 = (code *)unaff_r7[0xf99];
        FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
      }
      *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
      *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
      *(undefined1 *)(unaff_r7 + 4000) = 0;
    }
    if (*(short *)(unaff_r7[0x17] + 8) != 0) goto LAB_0c28c77c;
    iVar10 = unaff_r10[2];
    iVar32 = unaff_r10[3];
    if ((uint)(iVar32 - iVar10) < 9) goto LAB_0c28c77c;
    if (unaff_r7[5] != 0) goto LAB_0c28c77a;
    if (iVar32 == iVar10) {
      piVar22 = (int *)unaff_r10[1];
      if (piVar22 == (int *)0x0) {
        iVar6 = unaff_r7[5];
LAB_0c28e1dc:
        iVar13 = iVar32;
        if (piVar22 != (int *)0x0) goto LAB_0c28e1de;
      }
      else {
        if (*piVar22 == 0) {
          *piVar22 = 0xa1;
LAB_0c28db4c:
          iVar6 = 0;
          iVar10 = unaff_r10[2];
          goto LAB_0c28db52;
        }
        iVar6 = unaff_r7[5];
LAB_0c28e1de:
        iVar13 = iVar32;
        if (*piVar22 == 0) {
          *piVar22 = 0xa1;
          iVar10 = unaff_r10[2];
          uVar23 = 0;
          goto LAB_0c28db78;
        }
      }
      uVar23 = 0;
LAB_0c28e1e4:
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
        iVar10 = unaff_r10[2];
        iVar13 = unaff_r10[3];
      }
      iVar32 = 0;
    }
    else {
      if (*(char *)(iVar32 + -4) == '\x02') {
        unaff_r10[3] = iVar32 + -8;
        iVar6 = *(int *)(iVar32 + -8);
LAB_0c28db52:
        iVar32 = unaff_r10[3];
        if (iVar32 == iVar10) {
          piVar22 = (int *)unaff_r10[1];
          goto LAB_0c28e1dc;
        }
        if (*(char *)(iVar32 + -4) != '\x02') {
          piVar22 = (int *)unaff_r10[1];
          goto LAB_0c28ddb8;
        }
        unaff_r10[3] = iVar32 + -8;
        uVar23 = *(undefined4 *)(iVar32 + -8);
LAB_0c28db78:
        iVar13 = unaff_r10[3];
        iVar32 = iVar13;
        if (iVar13 == iVar10) goto LAB_0c28e1e4;
      }
      else {
        piVar22 = (int *)unaff_r10[1];
        if (piVar22 == (int *)0x0) {
          iVar6 = unaff_r7[5];
        }
        else {
          if (*piVar22 == 0) {
            *piVar22 = 0xa0;
            goto LAB_0c28db4c;
          }
          iVar6 = unaff_r7[5];
LAB_0c28ddb8:
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0xa0;
            iVar10 = unaff_r10[2];
            uVar23 = 0;
            goto LAB_0c28db78;
          }
        }
        uVar23 = 0;
      }
      iVar13 = iVar32 + -8;
      unaff_r10[3] = iVar13;
      if (*(char *)(iVar32 + -4) == '\x01') {
        iVar32 = *(int *)(iVar32 + -8) + 0x2000 + (*(int *)(iVar32 + -8) >> 0x1f) >> 0xe;
      }
      else if (*(char *)(iVar32 + -4) == '\x02') {
        iVar32 = *(int *)(iVar32 + -8) << 0x10;
      }
      else {
        iVar32 = *(int *)(iVar32 + -8);
      }
    }
    unaff_r7[0xfb6] = iVar32;
    if (iVar13 == iVar10) {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
      }
      pcVar18 = (code *)0x0;
    }
    else {
      unaff_r10[3] = iVar13 + -8;
      if (*(char *)(iVar13 + -4) == '\x01') {
        pcVar18 = (code *)(*(int *)(iVar13 + -8) + 0x2000 + (*(int *)(iVar13 + -8) >> 0x1f) >> 0xe);
      }
      else {
        pcVar18 = *(code **)(iVar13 + -8);
        if (*(char *)(iVar13 + -4) == '\x02') {
          pcVar18 = (code *)((int)pcVar18 << 0x10);
        }
      }
    }
    iVar32 = unaff_r7[0x13];
    unaff_r7[0xfb5] = (int)pcVar18;
    unaff_r5 = (code *)FUN_0c285adc(iVar32,iVar6,unaff_r7 + 0x61);
    if (unaff_r5 != (code *)0x0) goto LAB_0c28c77c;
    pcStack00000000 = (code *)0x1;
    pcStack00000004 = pcVar18;
    FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
    (**(code **)(iVar32 + 0x254))
              (*(undefined4 *)(iVar32 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
    unaff_r5 = (code *)FUN_0c285adc(iVar32,uVar23,unaff_r7 + 0x61);
    if (unaff_r5 != (code *)0x0) goto LAB_0c28c77c;
    pcStack00000000 = (code *)0x1;
    iVar32 = unaff_r7[0x17];
    pcStack00000004 = unaff_r5;
    FUN_0c28af84(iVar32,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
    (**(code **)(unaff_r7[0x13] + 0x254))
              (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
    iVar32 = *(int *)(iVar32 + 4);
    goto LAB_0c28b4ac;
  case (code *)0xf:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
    if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c28ce62;
    iVar10 = unaff_r10[2];
    iVar6 = unaff_r10[3];
    if (iVar6 == iVar10) {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
      }
LAB_0c28c08c:
      iVar6 = 0;
    }
    else {
      if (*(char *)(iVar6 + -4) != '\x02') {
        piVar22 = (int *)unaff_r10[1];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0xa0;
        }
        goto LAB_0c28c08c;
      }
      unaff_r10[3] = iVar6 + -8;
      iVar6 = *(int *)(iVar6 + -8);
      if (iVar6 < 0) goto LAB_0c28b3ba;
    }
    *(int *)(unaff_r7[0x17] + 0x78) = iVar6;
    iVar10 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0x10:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
    iVar10 = unaff_r7[0x17];
    if (*(int *)(iVar10 + 0x60) == 0) goto LAB_0c28ce62;
    iVar32 = 0xc28bf21;
    iVar6 = (**(code **)(*(int *)(iVar10 + 0x224) + 0xc))
                      (iVar10 + 0x5c,*(undefined4 *)(iVar10 + 0x78),*(undefined4 *)(iVar10 + 0x7c),
                       *(undefined4 *)(iVar10 + 0x80));
    uVar23 = extraout_s14_10;
    uVar34 = extraout_s15_10;
    if (iVar6 != 0) {
      iVar32 = 0xc28bf33;
      unaff_r5 = (code *)(**(code **)(*(int *)(iVar10 + 0x224) + 0x10))
                                   (iVar10 + 0x5c,*(undefined4 *)(iVar10 + 0x78),
                                    *(undefined4 *)(iVar10 + 0x7c),*(undefined4 *)(iVar10 + 0x80));
      uVar23 = extraout_s14_11;
      uVar34 = extraout_s15_11;
      if (unaff_r5 != (code *)0x0) {
        iVar32 = *(int *)(unaff_r7[0x17] + 4);
        goto LAB_0c28b4ac;
      }
    }
    unaff_r6 = (code *)unaff_r10[2];
    pcVar18 = (code *)unaff_r10[3];
    if (pcVar18 == unaff_r6) {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
        pcVar18 = (code *)unaff_r10[3];
      }
LAB_0c28d2f0:
      unaff_r10[3] = pcVar18;
    }
    else {
      if (pcVar18[-4] != (code)0x2) {
        piVar22 = (int *)unaff_r10[1];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0xa0;
          pcVar18 = (code *)unaff_r10[3];
        }
        goto LAB_0c28d2f0;
      }
      unaff_r10[3] = pcVar18 + -8;
      uVar16 = *(uint *)(pcVar18 + -8);
      unaff_r7[0xf] = (int)(pcVar18 + -8);
      if ((uint)unaff_r7[8] < uVar16) goto LAB_0c28c77a;
      iVar32 = *(int *)(unaff_r7[0x17] + 0x70) * uVar16;
      iVar10 = unaff_r7[0xf] - (int)unaff_r6;
      pcVar11 = (code *)((iVar10 >> 3) - iVar32);
      pcVar18 = pcVar11 + uVar16;
      if (uVar16 == 0) {
        pcVar18 = (code *)unaff_r7[0xf];
        goto LAB_0c28d2f0;
      }
      *unaff_r7 = iVar32;
      unaff_r7[1] = uVar16;
      unaff_r7[0xb] = (int)pcVar18;
      do {
        in_r12 = (code *)(iVar10 >> 3);
        piVar22 = *(int **)(unaff_r7[0x17] + 0x74);
        if (pcVar11 < in_r12) {
          iVar32 = *(int *)(unaff_r6 + (int)pcVar11 * 8);
          if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x1) {
            iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x2) {
            iVar32 = iVar32 << 0x10;
          }
        }
        else {
          piVar29 = (int *)unaff_r10[1];
          if ((piVar29 == (int *)0x0) || (*piVar29 != 0)) {
            iVar32 = 0;
          }
          else {
            *piVar29 = 0x82;
            iVar10 = unaff_r10[3];
            unaff_r6 = (code *)unaff_r10[2];
            unaff_r7[0xf] = iVar10;
            iVar10 = iVar10 - (int)unaff_r6;
            in_r12 = (code *)(iVar10 >> 3);
            iVar32 = 0;
          }
        }
        pcVar28 = *(code **)(unaff_r7[0x17] + 0x70);
        if ((code *)0x1 < pcVar28) {
          unaff_r8 = (code *)(1 - (int)pcVar18);
          unaff_r7[0xc] = (int)pcVar11;
          pcVar11 = pcVar18;
          do {
            piVar22 = piVar22 + 1;
            in_r12 = (code *)(iVar10 >> 3);
            iVar6 = *piVar22;
            pcVar18 = pcVar11 + 1;
            if (pcVar11 < in_r12) {
              iVar13 = *(int *)(unaff_r6 + (int)pcVar11 * 8);
              if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x1) {
                iVar13 = iVar13 + 0x2000 + (iVar13 >> 0x1f) >> 0xe;
              }
              else if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x2) {
                iVar13 = iVar13 << 0x10;
              }
            }
            else {
              piVar29 = (int *)unaff_r10[1];
              if ((piVar29 == (int *)0x0) || (*piVar29 != 0)) {
                iVar13 = 0;
              }
              else {
                *piVar29 = 0x82;
                unaff_r6 = (code *)unaff_r10[2];
                unaff_r7[0xf] = unaff_r10[3];
                pcVar28 = *(code **)(unaff_r7[0x17] + 0x70);
                iVar10 = unaff_r7[0xf] - (int)unaff_r6;
                in_r12 = (code *)(iVar10 >> 3);
                iVar13 = 0;
              }
            }
            lVar1 = (longlong)iVar13 * (longlong)iVar6 +
                    (ulonglong)((int)((longlong)iVar13 * (longlong)iVar6 >> 0x3f) + 0x8000);
            iVar32 = iVar32 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
            pcVar11 = pcVar18;
          } while (unaff_r8 + (int)pcVar18 < pcVar28);
          pcVar11 = (code *)unaff_r7[0xc];
        }
        if (in_r12 < pcVar11) {
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0x82;
            goto LAB_0c28d38e;
          }
        }
        else {
          *(int *)(unaff_r6 + (int)pcVar11 * 8) = iVar32;
          *(undefined1 *)(unaff_r10[2] + (int)pcVar11 * 8 + 4) = 0;
LAB_0c28d38e:
          iVar10 = unaff_r10[3];
          unaff_r6 = (code *)unaff_r10[2];
          unaff_r7[0xf] = iVar10;
          iVar10 = iVar10 - (int)unaff_r6;
          in_r12 = (code *)(iVar10 >> 3);
        }
        pcVar11 = pcVar11 + 1;
      } while ((code *)unaff_r7[0xb] != pcVar11);
      iVar32 = *unaff_r7;
      if ((code *)(iVar32 - unaff_r7[1]) <= in_r12) {
        pcVar18 = (code *)(unaff_r7[0xf] + (iVar32 - unaff_r7[1]) * -8);
        goto LAB_0c28d2f0;
      }
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
      }
    }
    *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
    pcVar11 = *(code **)(unaff_r7[0x16] + 8);
    pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
    break;
  case (code *)0x13:
  case (code *)0x14:
    iVar10 = unaff_r10[2];
    if ((8 < (uint)(unaff_r10[3] - iVar10)) && ((char)unaff_r7[0x24] != '\0')) goto LAB_0c28b3ba;
    pcStack00000004 = (code *)0x0;
    pcStack00000000 = (code *)((int)unaff_r7 + 99);
    iVar32 = 0xc28b6dd;
    FUN_0c28a44c(unaff_r7[0x17]);
    if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
    uVar16 = unaff_r7[0x3e] + unaff_r7[0x36];
    unaff_r6 = (code *)0x0;
    if (pcVar28 == (code *)0x13) {
      uVar23 = extraout_s14_01;
      uVar34 = extraout_s15_01;
      if (uVar16 < 0x61) {
        uVar5 = uVar16 + 7 >> 3;
        unaff_r7[0x25] = uVar16;
        unaff_r7[0x26] = uVar5;
        *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
        if (uVar16 != 0) {
          puVar14 = (undefined4 *)unaff_r7[0x16];
          puVar12 = (undefined1 *)puVar14[3];
          if (puVar12 < (undefined1 *)puVar14[2]) {
            puVar14[3] = puVar12 + 1;
            uVar9 = *puVar12;
            uVar5 = unaff_r7[0x26];
          }
          else {
            piVar22 = (int *)*puVar14;
            uVar9 = 0;
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x55;
              uVar5 = unaff_r7[0x26];
            }
          }
          *(undefined1 *)(unaff_r7 + 0x27) = uVar9;
          if (1 < uVar5) {
            puVar14 = (undefined4 *)unaff_r7[0x16];
            puVar12 = (undefined1 *)puVar14[3];
            if (puVar12 < (undefined1 *)puVar14[2]) {
              puVar14[3] = puVar12 + 1;
              uVar9 = *puVar12;
              uVar5 = unaff_r7[0x26];
            }
            else {
              piVar22 = (int *)*puVar14;
              if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                uVar9 = 0;
              }
              else {
                *piVar22 = 0x55;
                uVar5 = unaff_r7[0x26];
                uVar9 = 0;
              }
            }
            *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar9;
            if (2 < uVar5) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar12 = (undefined1 *)puVar14[3];
              if (puVar12 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar12 + 1;
                uVar9 = *puVar12;
                uVar5 = unaff_r7[0x26];
              }
              else {
                piVar22 = (int *)*puVar14;
                if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                  uVar9 = 0;
                }
                else {
                  *piVar22 = 0x55;
                  uVar5 = unaff_r7[0x26];
                  uVar9 = 0;
                }
              }
              *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar9;
              if (3 < uVar5) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar14[3];
                if (puVar12 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar12 + 1;
                  uVar9 = *puVar12;
                  uVar5 = unaff_r7[0x26];
                }
                else {
                  piVar22 = (int *)*puVar14;
                  if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                    uVar9 = 0;
                  }
                  else {
                    *piVar22 = 0x55;
                    uVar5 = unaff_r7[0x26];
                    uVar9 = 0;
                  }
                }
                *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar9;
                if (4 < uVar5) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar14[3];
                  if (puVar12 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar12 + 1;
                    uVar9 = *puVar12;
                    uVar5 = unaff_r7[0x26];
                  }
                  else {
                    piVar22 = (int *)*puVar14;
                    if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                      uVar9 = 0;
                    }
                    else {
                      *piVar22 = 0x55;
                      uVar5 = unaff_r7[0x26];
                      uVar9 = 0;
                    }
                  }
                  *(undefined1 *)(unaff_r7 + 0x28) = uVar9;
                  if (5 < uVar5) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar14[3];
                    if (puVar12 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar12 + 1;
                      uVar9 = *puVar12;
                      uVar5 = unaff_r7[0x26];
                    }
                    else {
                      piVar22 = (int *)*puVar14;
                      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                        uVar9 = 0;
                      }
                      else {
                        *piVar22 = 0x55;
                        uVar5 = unaff_r7[0x26];
                        uVar9 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar9;
                    if (6 < uVar5) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar14[3];
                      if (puVar12 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar12 + 1;
                        uVar9 = *puVar12;
                        uVar5 = unaff_r7[0x26];
                      }
                      else {
                        piVar22 = (int *)*puVar14;
                        if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                          uVar9 = 0;
                        }
                        else {
                          *piVar22 = 0x55;
                          uVar5 = unaff_r7[0x26];
                          uVar9 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar9;
                      if (7 < uVar5) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar14[3];
                        if (puVar12 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar12 + 1;
                          uVar9 = *puVar12;
                          uVar5 = unaff_r7[0x26];
                        }
                        else {
                          piVar22 = (int *)*puVar14;
                          if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                            uVar9 = 0;
                          }
                          else {
                            *piVar22 = 0x55;
                            uVar5 = unaff_r7[0x26];
                            uVar9 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar9;
                        if (8 < uVar5) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar14[3];
                          if (puVar12 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar12 + 1;
                            uVar9 = *puVar12;
                            uVar5 = unaff_r7[0x26];
                          }
                          else {
                            piVar22 = (int *)*puVar14;
                            if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                              uVar9 = 0;
                            }
                            else {
                              *piVar22 = 0x55;
                              uVar5 = unaff_r7[0x26];
                              uVar9 = 0;
                            }
                          }
                          *(undefined1 *)(unaff_r7 + 0x29) = uVar9;
                          if (9 < uVar5) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar14[3];
                            if (puVar12 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar12 + 1;
                              uVar9 = *puVar12;
                              uVar5 = unaff_r7[0x26];
                            }
                            else {
                              piVar22 = (int *)*puVar14;
                              if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                                uVar9 = 0;
                              }
                              else {
                                *piVar22 = 0x55;
                                uVar5 = unaff_r7[0x26];
                                uVar9 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar9;
                            if (10 < uVar5) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar14[3];
                              if (puVar12 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar12 + 1;
                                uVar9 = *puVar12;
                                uVar5 = unaff_r7[0x26];
                              }
                              else {
                                piVar22 = (int *)*puVar14;
                                if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                                  uVar9 = 0;
                                }
                                else {
                                  *piVar22 = 0x55;
                                  uVar5 = unaff_r7[0x26];
                                  uVar9 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar9;
                              if (0xb < uVar5) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                pbVar19 = (byte *)puVar14[3];
                                if (pbVar19 < (byte *)puVar14[2]) {
                                  puVar14[3] = pbVar19 + 1;
                                  unaff_r6 = (code *)(uint)*pbVar19;
                                }
                                else {
                                  piVar22 = (int *)*puVar14;
                                  if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                    *piVar22 = 0x55;
                                  }
                                }
                                *(char *)((int)unaff_r7 + 0xa7) = (char)unaff_r6;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0c28b3b6;
      }
      piVar22 = (int *)unaff_r7[0x23];
      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto LAB_0c28b3b6;
      *piVar22 = 0x12;
      iVar10 = unaff_r10[2];
    }
    else {
      func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
      iVar32 = unaff_r7[0x17];
      unaff_r7[0x2a] = unaff_r7[10];
      unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
      uVar9 = *(undefined1 *)(iVar32 + 0xb8);
      unaff_r7[0x65] = unaff_r7[0x10];
      unaff_r7[0x2c] = 0;
      unaff_r7[0x2d] = 0;
      unaff_r7[0x2e] = 0;
      unaff_r7[0x2f] = 0;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x30] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x191) = uVar9;
      unaff_r7[0x61] = iVar32;
      unaff_r7[0x62] = (int)(unaff_r7 + 3000);
      if (uVar16 < 0x61) {
        *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
        uVar5 = uVar16 + 7 >> 3;
        unaff_r7[0x2c] = uVar16;
        unaff_r7[0x2d] = uVar5;
        if (uVar16 != 0) {
          puVar14 = (undefined4 *)unaff_r7[0x16];
          puVar12 = (undefined1 *)puVar14[3];
          if (puVar12 < (undefined1 *)puVar14[2]) {
            puVar14[3] = puVar12 + 1;
            uVar9 = *puVar12;
          }
          else {
            piVar22 = (int *)*puVar14;
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x55;
            }
            uVar9 = 0;
          }
          *(undefined1 *)(unaff_r7 + 0x2e) = uVar9;
          if (uVar5 != 1) {
            puVar14 = (undefined4 *)unaff_r7[0x16];
            puVar12 = (undefined1 *)puVar14[3];
            if (puVar12 < (undefined1 *)puVar14[2]) {
              puVar14[3] = puVar12 + 1;
              uVar9 = *puVar12;
            }
            else {
              piVar22 = (int *)*puVar14;
              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                *piVar22 = 0x55;
              }
              uVar9 = 0;
            }
            *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar9;
            if (uVar5 != 2) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar12 = (undefined1 *)puVar14[3];
              if (puVar12 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar12 + 1;
                uVar9 = *puVar12;
              }
              else {
                piVar22 = (int *)*puVar14;
                if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                  *piVar22 = 0x55;
                }
                uVar9 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xba) = uVar9;
              if (uVar5 != 3) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar14[3];
                if (puVar12 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar12 + 1;
                  uVar9 = *puVar12;
                }
                else {
                  piVar22 = (int *)*puVar14;
                  if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                    *piVar22 = 0x55;
                  }
                  uVar9 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar9;
                if (uVar5 != 4) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar14[3];
                  if (puVar12 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar12 + 1;
                    uVar9 = *puVar12;
                  }
                  else {
                    piVar22 = (int *)*puVar14;
                    if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                      *piVar22 = 0x55;
                    }
                    uVar9 = 0;
                  }
                  *(undefined1 *)(unaff_r7 + 0x2f) = uVar9;
                  if (uVar5 != 5) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar14[3];
                    if (puVar12 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar12 + 1;
                      uVar9 = *puVar12;
                    }
                    else {
                      piVar22 = (int *)*puVar14;
                      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                        *piVar22 = 0x55;
                      }
                      uVar9 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar9;
                    if (uVar5 != 6) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar14[3];
                      if (puVar12 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar12 + 1;
                        uVar9 = *puVar12;
                      }
                      else {
                        piVar22 = (int *)*puVar14;
                        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                          *piVar22 = 0x55;
                        }
                        uVar9 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar9;
                      if (uVar5 != 7) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar14[3];
                        if (puVar12 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar12 + 1;
                          uVar9 = *puVar12;
                        }
                        else {
                          piVar22 = (int *)*puVar14;
                          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                            *piVar22 = 0x55;
                          }
                          uVar9 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar9;
                        if (uVar5 != 8) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar14[3];
                          if (puVar12 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar12 + 1;
                            uVar9 = *puVar12;
                          }
                          else {
                            piVar22 = (int *)*puVar14;
                            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                              *piVar22 = 0x55;
                            }
                            uVar9 = 0;
                          }
                          *(undefined1 *)(unaff_r7 + 0x30) = uVar9;
                          if (uVar5 != 9) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar14[3];
                            if (puVar12 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar12 + 1;
                              uVar9 = *puVar12;
                            }
                            else {
                              piVar22 = (int *)*puVar14;
                              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                *piVar22 = 0x55;
                              }
                              uVar9 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar9;
                            if (uVar5 != 10) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar14[3];
                              if (puVar12 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar12 + 1;
                                uVar9 = *puVar12;
                              }
                              else {
                                piVar22 = (int *)*puVar14;
                                if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                  *piVar22 = 0x55;
                                }
                                uVar9 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar9;
                              if (uVar5 == 0xc) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                pbVar19 = (byte *)puVar14[3];
                                if (pbVar19 < (byte *)puVar14[2]) {
                                  puVar14[3] = pbVar19 + 1;
                                  unaff_r6 = (code *)(uint)*pbVar19;
                                }
                                else {
                                  piVar22 = (int *)*puVar14;
                                  if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                    *piVar22 = 0x55;
                                  }
                                }
                                *(char *)((int)unaff_r7 + 0xc3) = (char)unaff_r6;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (*(int *)(iVar32 + 4) == 0) {
        *(undefined4 *)(iVar32 + 4) = 0x12;
      }
      pcStack00000000 = (code *)0x0;
      pcStack00000004 = (code *)0x0;
      iVar32 = 0xc28b91b;
      FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
      iVar10 = unaff_r10[2];
      uVar23 = extraout_s14_02;
      uVar34 = extraout_s15_02;
    }
    goto LAB_0c28b3ba;
  case (code *)0x15:
    piVar22 = (int *)unaff_r10[2];
    if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar22)) && (*(char *)((int)unaff_r7 + 99) == '\0')
       ) {
      if ((int *)unaff_r10[3] == piVar22) {
        piVar22 = (int *)unaff_r10[1];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x82;
        }
        iVar10 = 0;
      }
      else {
        iVar10 = *piVar22;
        if ((char)piVar22[1] == '\x01') {
          iVar10 = iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar22[1] == '\x02') {
          iVar10 = iVar10 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar10 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 != '\0') goto LAB_0c28c77c;
    iVar10 = unaff_r10[2];
    iVar6 = unaff_r10[3];
    if (iVar6 == iVar10) {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
        iVar10 = unaff_r10[2];
        iVar7 = unaff_r10[3];
        iVar13 = 0;
        goto LAB_0c28bd5e;
      }
      iVar13 = unaff_r7[0xfb6];
LAB_0c28d87c:
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
      }
      iVar10 = 0;
    }
    else {
      iVar7 = iVar6 + -8;
      unaff_r10[3] = iVar7;
      if (*(char *)(iVar6 + -4) == '\x01') {
        iVar13 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar13 = *(int *)(iVar6 + -8);
        if (*(char *)(iVar6 + -4) == '\x02') {
          iVar13 = iVar13 << 0x10;
        }
      }
LAB_0c28bd5e:
      iVar13 = iVar13 + unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar13;
      if (iVar7 == iVar10) {
        piVar22 = (int *)unaff_r10[1];
        goto LAB_0c28d87c;
      }
      unaff_r10[3] = iVar7 + -8;
      if (*(char *)(iVar7 + -4) == '\x01') {
        iVar10 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar10 = *(int *)(iVar7 + -8);
        if (*(char *)(iVar7 + -4) == '\x02') {
          iVar10 = iVar10 << 0x10;
        }
      }
    }
    iVar6 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar10 + iVar6;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
    iVar32 = 0xc28bdbb;
    FUN_0c289f8c(unaff_r7 + 0x428,iVar10 + iVar6,iVar13);
    iVar10 = unaff_r10[2];
    uVar23 = extraout_s14_07;
    uVar34 = extraout_s15_07;
    goto LAB_0c28b3ba;
  case (code *)0x16:
    piVar22 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar22)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar22) {
        piVar22 = (int *)unaff_r10[1];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x82;
        }
        iVar10 = 0;
      }
      else {
        iVar10 = *piVar22;
        if ((char)piVar22[1] == '\x01') {
          iVar10 = iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar22[1] == '\x02') {
          iVar10 = iVar10 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar10 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 != '\0') goto LAB_0c28c77c;
    iVar10 = unaff_r10[3];
    if (iVar10 == unaff_r10[2]) {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0xa1;
      }
      iVar6 = 0;
    }
    else {
      unaff_r10[3] = iVar10 + -8;
      if (*(char *)(iVar10 + -4) == '\x01') {
        iVar6 = *(int *)(iVar10 + -8) + 0x2000 + (*(int *)(iVar10 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar6 = *(int *)(iVar10 + -8);
        if (*(char *)(iVar10 + -4) == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
    }
    iVar10 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar6 + iVar10;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
    iVar32 = 0xc28c5a3;
    FUN_0c289f8c(unaff_r7 + 0x428,iVar6 + iVar10,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
    iVar10 = unaff_r10[2];
    uVar23 = extraout_s14_15;
    uVar34 = extraout_s15_15;
    goto LAB_0c28b3ba;
  case (code *)0x19:
    iVar10 = unaff_r10[2];
    uVar5 = unaff_r10[3] - iVar10;
    uVar15 = 0;
    uVar16 = (int)uVar5 >> 3;
    if (0x30 < uVar5) {
      iVar6 = unaff_r7[0xfb5];
      unaff_r8 = (code *)unaff_r7[0xfb6];
      unaff_r6 = (code *)0x82;
      while( true ) {
        uVar5 = (int)uVar5 >> 3;
        if (uVar15 < uVar5) {
          cVar26 = *(char *)(iVar10 + uVar15 * 8 + 4);
          iVar32 = *(int *)(iVar10 + uVar15 * 8);
          if (cVar26 == '\x01') {
            iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar32 = iVar32 << 0x10;
          }
        }
        else {
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
            iVar32 = 0;
          }
          else {
            *piVar22 = 0x82;
            iVar10 = unaff_r10[2];
            uVar5 = unaff_r10[3] - iVar10 >> 3;
            iVar32 = 0;
          }
        }
        iVar6 = iVar6 + iVar32;
        uVar31 = uVar15 + 1;
        unaff_r7[0xfb5] = iVar6;
        if (uVar31 < uVar5) {
          iVar32 = *(int *)(iVar10 + uVar31 * 8);
          cVar26 = *(char *)(iVar10 + uVar31 * 8 + 4);
          if (cVar26 == '\x01') {
            iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar32 = iVar32 << 0x10;
          }
        }
        else {
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0x82;
          }
          iVar32 = 0;
        }
        unaff_r8 = unaff_r8 + iVar32;
        unaff_r7[0xfb6] = (int)unaff_r8;
        iVar32 = 0xc28c4c5;
        FUN_0c289c1c(unaff_r7 + 0x428,iVar6,unaff_r8);
        uVar5 = uVar15 + 8;
        uVar15 = uVar15 + 2;
        if (uVar16 <= uVar5) break;
        iVar10 = unaff_r10[2];
        uVar5 = unaff_r10[3] - iVar10;
      }
      iVar10 = unaff_r10[2];
      uVar23 = extraout_s14_14;
      uVar34 = extraout_s15_14;
    }
    if (uVar15 < uVar16) {
      unaff_r6 = (code *)unaff_r7[0xfb5];
      uVar15 = uVar15 + 5;
      unaff_r7[0xf] = uVar16;
      pcVar18 = (code *)unaff_r7[0xfb6];
      do {
        uVar16 = unaff_r10[3] - iVar10 >> 3;
        if (uVar16 <= uVar15 - 5) {
          piVar22 = (int *)unaff_r10[1];
          if (piVar22 == (int *)0x0) {
            iVar32 = 0;
            goto LAB_0c28cbae;
          }
          if (*piVar22 == 0) {
            *piVar22 = 0x82;
            iVar10 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar10 >> 3;
            if (uVar15 - 4 < uVar16) goto LAB_0c28cbba;
            goto LAB_0c28ccde;
          }
          if (uVar15 - 4 < uVar16) goto LAB_0c28cbba;
LAB_0c28ce1a:
          pcVar11 = unaff_r6;
          if (uVar15 - 3 < uVar16) goto LAB_0c28cbe0;
LAB_0c28ce24:
          pcVar11 = unaff_r6;
          if (uVar16 <= uVar15 - 2) goto LAB_0c28ce2e;
LAB_0c28cc02:
          iVar32 = uVar15 * 8 + -0x10;
          cVar26 = *(char *)(iVar10 + iVar32 + 4);
          iVar32 = *(int *)(iVar10 + iVar32);
          if (cVar26 == '\x01') {
            pcVar28 = pcVar18 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
          }
          else if (cVar26 == '\x02') {
            pcVar28 = pcVar18 + iVar32 * 0x10000;
          }
          else {
            pcVar28 = pcVar18 + iVar32;
          }
          if (uVar16 <= uVar15 - 1) goto LAB_0c28cd56;
          goto LAB_0c28cc26;
        }
        iVar32 = uVar15 * 8 + -0x28;
        cVar26 = *(char *)(iVar10 + iVar32 + 4);
        iVar32 = *(int *)(iVar10 + iVar32);
        if (cVar26 == '\x01') {
          iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
        }
        else if (cVar26 == '\x02') {
          iVar32 = iVar32 << 0x10;
        }
LAB_0c28cbae:
        unaff_r6 = unaff_r6 + iVar32;
        if (uVar15 - 4 < uVar16) {
LAB_0c28cbba:
          iVar32 = uVar15 * 8 + -0x20;
          cVar26 = *(char *)(iVar10 + iVar32 + 4);
          iVar32 = *(int *)(iVar10 + iVar32);
          if (cVar26 == '\x01') {
            iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar32 = iVar32 << 0x10;
          }
          pcVar18 = pcVar18 + iVar32;
          pcVar11 = unaff_r6;
          if (uVar15 - 3 < uVar16) goto LAB_0c28cbe0;
LAB_0c28cd0a:
          piVar22 = (int *)unaff_r10[1];
          pcVar11 = unaff_r6;
          if (piVar22 == (int *)0x0) goto LAB_0c28cbfa;
          if (*piVar22 != 0) goto LAB_0c28ce24;
          *piVar22 = 0x82;
          iVar10 = unaff_r10[2];
          uVar16 = unaff_r10[3] - iVar10 >> 3;
          if (uVar15 - 2 < uVar16) goto LAB_0c28cc02;
        }
        else {
LAB_0c28ccde:
          piVar22 = (int *)unaff_r10[1];
          pcVar11 = unaff_r6;
          if (piVar22 == (int *)0x0) {
            if (uVar16 <= uVar15 - 3) goto LAB_0c28cbfa;
          }
          else {
            if (*piVar22 != 0) goto LAB_0c28ce1a;
            *piVar22 = 0x82;
            iVar10 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar10 >> 3;
            if (uVar16 <= uVar15 - 3) goto LAB_0c28cd0a;
          }
LAB_0c28cbe0:
          iVar32 = uVar15 * 8 + -0x18;
          cVar26 = *(char *)(iVar10 + iVar32 + 4);
          iVar32 = *(int *)(iVar10 + iVar32);
          if (cVar26 == '\x01') {
            unaff_r6 = pcVar11 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
          }
          else if (cVar26 == '\x02') {
            unaff_r6 = pcVar11 + iVar32 * 0x10000;
          }
          else {
            unaff_r6 = pcVar11 + iVar32;
          }
LAB_0c28cbfa:
          if (uVar15 - 2 < uVar16) goto LAB_0c28cc02;
        }
        piVar22 = (int *)unaff_r10[1];
        pcVar28 = pcVar18;
        if (piVar22 == (int *)0x0) {
          unaff_r8 = pcVar18;
          if (uVar15 - 1 < uVar16) goto LAB_0c28cc26;
joined_r0x0c28d07e:
          pcVar18 = pcVar28;
          in_r12 = pcVar18;
          if (uVar15 < uVar16) goto LAB_0c28cc46;
        }
        else {
          if (*piVar22 == 0) {
            *piVar22 = 0x82;
            iVar10 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar10 >> 3;
            if (uVar15 - 1 < uVar16) goto LAB_0c28cc26;
LAB_0c28cd56:
            piVar22 = (int *)unaff_r10[1];
            unaff_r8 = pcVar18;
            if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto joined_r0x0c28d07e;
            *piVar22 = 0x82;
            iVar10 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar10 >> 3;
            pcVar18 = pcVar28;
          }
          else {
LAB_0c28ce2e:
            pcVar28 = pcVar18;
            unaff_r8 = pcVar18;
            if (uVar16 <= uVar15 - 1) goto joined_r0x0c28d07e;
LAB_0c28cc26:
            iVar32 = uVar15 * 8 + -8;
            cVar26 = *(char *)(iVar10 + iVar32 + 4);
            iVar32 = *(int *)(iVar10 + iVar32);
            unaff_r8 = pcVar18;
            pcVar18 = pcVar28;
            if (cVar26 == '\x01') {
              unaff_r6 = unaff_r6 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              unaff_r6 = unaff_r6 + iVar32 * 0x10000;
            }
            else {
              unaff_r6 = unaff_r6 + iVar32;
            }
          }
          in_r12 = pcVar18;
          if (uVar15 < uVar16) {
LAB_0c28cc46:
            cVar26 = *(char *)(iVar10 + uVar15 * 8 + 4);
            iVar32 = *(int *)(iVar10 + uVar15 * 8);
            if (cVar26 == '\x01') {
              pcVar18 = in_r12 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              pcVar18 = in_r12 + iVar32 * 0x10000;
            }
            else {
              pcVar18 = in_r12 + iVar32;
            }
          }
          else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x82;
            }
          }
        }
        iVar32 = 0xc28cc75;
        pcStack00000000 = in_r12;
        pcStack00000004 = unaff_r6;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar11,unaff_r8);
        unaff_r7[0xfb5] = (int)unaff_r6;
        unaff_r7[0xfb6] = (int)pcVar18;
        uVar16 = uVar15 + 1;
        iVar10 = unaff_r10[2];
        uVar15 = uVar15 + 6;
        uVar23 = extraout_s14_17;
        uVar34 = extraout_s15_17;
      } while (uVar16 < (uint)unaff_r7[0xf]);
    }
    goto LAB_0c28c788;
  case (code *)0x1a:
    in_r12 = (code *)unaff_r10[2];
    iVar10 = unaff_r10[3] - (int)in_r12;
    unaff_r8 = (code *)(iVar10 >> 3 & 0xfffffffd);
    pcVar18 = (code *)(iVar10 >> 3 & 2);
    if (pcVar18 < unaff_r8) {
      pcVar11 = (code *)unaff_r7[0xfb5];
      unaff_r6 = (code *)unaff_r7[0xfb6];
      do {
        pcVar28 = (code *)(iVar10 >> 3);
        pcVar3 = pcVar11;
        if (((int)unaff_r8 - (int)pcVar18) * -0x80000000 < 0) {
          if (pcVar18 < pcVar28) {
            iVar32 = *(int *)(in_r12 + (int)pcVar18 * 8);
            if (in_r12[(int)pcVar18 * 8 + 4] == (code)0x1) {
              iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
            }
            else if (in_r12[(int)pcVar18 * 8 + 4] == (code)0x2) {
              iVar32 = iVar32 << 0x10;
            }
          }
          else {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
              iVar32 = 0;
            }
            else {
              *piVar22 = 0x82;
              in_r12 = (code *)unaff_r10[2];
              pcVar28 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
              iVar32 = 0;
            }
          }
          pcVar3 = pcVar11 + iVar32;
          pcVar18 = pcVar18 + 1;
        }
        pcVar24 = pcVar18 + 1;
        pcVar11 = pcVar3;
        if (pcVar18 < pcVar28) {
          iVar32 = *(int *)(in_r12 + (int)pcVar18 * 8);
          if (in_r12[(int)pcVar18 * 8 + 4] == (code)0x1) {
            iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
          }
          else if (in_r12[(int)pcVar18 * 8 + 4] == (code)0x2) {
            iVar32 = iVar32 << 0x10;
          }
LAB_0c28c5f6:
          unaff_r6 = unaff_r6 + iVar32;
          if (pcVar24 < pcVar28) {
LAB_0c28c600:
            iVar32 = *(int *)(in_r12 + (int)pcVar24 * 8);
            if (in_r12[(int)pcVar24 * 8 + 4] == (code)0x1) {
              pcVar11 = pcVar3 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
            }
            else if (in_r12[(int)pcVar24 * 8 + 4] == (code)0x2) {
              pcVar11 = pcVar3 + iVar32 * 0x10000;
            }
            else {
              pcVar11 = pcVar3 + iVar32;
            }
            pcVar24 = unaff_r6;
            if (pcVar18 + 2 < pcVar28) goto LAB_0c28c620;
LAB_0c28c700:
            piVar22 = (int *)unaff_r10[1];
            unaff_r6 = pcVar24;
            if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto LAB_0c28c86c;
            *piVar22 = 0x82;
            in_r12 = (code *)unaff_r10[2];
            if (pcVar18 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto LAB_0c28c646;
          }
          else {
LAB_0c28c6dc:
            piVar22 = (int *)unaff_r10[1];
            pcVar24 = unaff_r6;
            if (piVar22 == (int *)0x0) {
              if (pcVar28 <= pcVar18 + 2) goto LAB_0c28c86c;
            }
            else {
              if (*piVar22 != 0) goto LAB_0c28c862;
              *piVar22 = 0x82;
              in_r12 = (code *)unaff_r10[2];
              pcVar28 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
              if (pcVar28 <= pcVar18 + 2) goto LAB_0c28c700;
            }
LAB_0c28c620:
            iVar32 = *(int *)(in_r12 + (int)(pcVar18 + 2) * 8);
            if (in_r12[(int)(pcVar18 + 2) * 8 + 4] == (code)0x1) {
              unaff_r6 = pcVar24 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
            }
            else if (in_r12[(int)(pcVar18 + 2) * 8 + 4] == (code)0x2) {
              unaff_r6 = pcVar24 + iVar32 * 0x10000;
            }
            else {
              unaff_r6 = pcVar24 + iVar32;
            }
            if (pcVar18 + 3 < pcVar28) {
LAB_0c28c646:
              iVar32 = *(int *)(in_r12 + (int)(pcVar18 + 3) * 8);
              cVar2 = in_r12[(int)(pcVar18 + 3) * 8 + 4];
              pcStack00000000 = unaff_r6;
              if (cVar2 == (code)0x1) goto LAB_0c28c884;
LAB_0c28c656:
              if (cVar2 == (code)0x2) {
                unaff_r6 = pcStack00000000 + iVar32 * 0x10000;
              }
              else {
                unaff_r6 = pcStack00000000 + iVar32;
              }
              goto LAB_0c28c660;
            }
          }
          piVar22 = (int *)unaff_r10[1];
          pcStack00000000 = unaff_r6;
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0x82;
          }
        }
        else {
          piVar22 = (int *)unaff_r10[1];
          if (piVar22 == (int *)0x0) {
            iVar32 = 0;
            goto LAB_0c28c5f6;
          }
          if (*piVar22 == 0) {
            *piVar22 = 0x82;
            in_r12 = (code *)unaff_r10[2];
            pcVar28 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
            if (pcVar24 < pcVar28) goto LAB_0c28c600;
            goto LAB_0c28c6dc;
          }
          if (pcVar24 < pcVar28) goto LAB_0c28c600;
LAB_0c28c862:
          pcVar24 = unaff_r6;
          if (pcVar18 + 2 < pcVar28) goto LAB_0c28c620;
LAB_0c28c86c:
          pcVar27 = pcVar18 + 3;
          pcVar24 = unaff_r6;
          pcStack00000000 = unaff_r6;
          if (pcVar27 < pcVar28) {
            iVar32 = *(int *)(in_r12 + (int)pcVar27 * 8);
            cVar2 = in_r12[(int)pcVar27 * 8 + 4];
            if (cVar2 != (code)0x1) goto LAB_0c28c656;
LAB_0c28c884:
            unaff_r6 = pcStack00000000 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
          }
        }
LAB_0c28c660:
        iVar32 = 0xc28c675;
        pcStack00000004 = pcVar11;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar3,pcVar24,pcVar11);
        unaff_r7[0xfb5] = (int)pcVar11;
        pcVar18 = pcVar18 + 4;
        unaff_r7[0xfb6] = (int)unaff_r6;
        if (unaff_r8 <= pcVar18) goto LAB_0c28cb5c;
        in_r12 = (code *)unaff_r10[2];
        iVar10 = unaff_r10[3] - (int)in_r12;
      } while( true );
    }
    goto LAB_0c28cb60;
  case (code *)0x1b:
    unaff_r6 = (code *)unaff_r10[2];
    iVar10 = unaff_r10[3] - (int)unaff_r6;
    unaff_r8 = (code *)(iVar10 >> 3 & 0xfffffffd);
    pcVar18 = (code *)(iVar10 >> 3 & 2);
    if (pcVar18 < unaff_r8) {
      pcVar11 = (code *)unaff_r7[0xfb6];
      pcVar28 = (code *)unaff_r7[0xfb5];
      do {
        pcVar3 = (code *)(iVar10 >> 3);
        if (((int)unaff_r8 - (int)pcVar18) * -0x80000000 < 0) {
          if (pcVar18 < pcVar3) {
            iVar32 = *(int *)(unaff_r6 + (int)pcVar18 * 8);
            if (unaff_r6[(int)pcVar18 * 8 + 4] == (code)0x1) {
              iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
            }
            else if (unaff_r6[(int)pcVar18 * 8 + 4] == (code)0x2) {
              iVar32 = iVar32 << 0x10;
            }
          }
          else {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
              iVar32 = 0;
            }
            else {
              *piVar22 = 0x82;
              unaff_r6 = (code *)unaff_r10[2];
              pcVar3 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
              iVar32 = 0;
            }
          }
          pcVar11 = pcVar11 + iVar32;
          pcVar18 = pcVar18 + 1;
        }
        pcVar24 = pcVar18 + 1;
        if (pcVar18 < pcVar3) {
          iVar32 = *(int *)(unaff_r6 + (int)pcVar18 * 8);
          if (unaff_r6[(int)pcVar18 * 8 + 4] == (code)0x1) {
            iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar18 * 8 + 4] == (code)0x2) {
            iVar32 = iVar32 << 0x10;
          }
LAB_0c28c30e:
          pcVar28 = pcVar28 + iVar32;
          unaff_r7[0xf] = (int)pcVar28;
          if (pcVar24 < pcVar3) {
LAB_0c28c316:
            iVar32 = *(int *)(unaff_r6 + (int)pcVar24 * 8);
            if (unaff_r6[(int)pcVar24 * 8 + 4] == (code)0x1) {
              pcVar28 = pcVar28 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
            }
            else if (unaff_r6[(int)pcVar24 * 8 + 4] == (code)0x2) {
              pcVar28 = pcVar28 + iVar32 * 0x10000;
            }
            else {
              pcVar28 = pcVar28 + iVar32;
            }
            if (pcVar18 + 2 < pcVar3) goto LAB_0c28c33e;
LAB_0c28c424:
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto LAB_0c28c830;
            *piVar22 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            if (pcVar18 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto LAB_0c28c366;
          }
          else {
LAB_0c28c3fa:
            piVar22 = (int *)unaff_r10[1];
            if (piVar22 == (int *)0x0) {
              if (pcVar3 <= pcVar18 + 2) goto LAB_0c28c830;
            }
            else {
              if (*piVar22 != 0) goto LAB_0c28c826;
              *piVar22 = 0x82;
              unaff_r6 = (code *)unaff_r10[2];
              pcVar3 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
              if (pcVar3 <= pcVar18 + 2) goto LAB_0c28c424;
            }
LAB_0c28c33e:
            iVar32 = *(int *)(unaff_r6 + (int)(pcVar18 + 2) * 8);
            if (unaff_r6[(int)(pcVar18 + 2) * 8 + 4] == (code)0x1) {
              pcVar11 = pcVar11 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
            }
            else if (unaff_r6[(int)(pcVar18 + 2) * 8 + 4] == (code)0x2) {
              pcVar11 = pcVar11 + iVar32 * 0x10000;
            }
            else {
              pcVar11 = pcVar11 + iVar32;
            }
            if (pcVar18 + 3 < pcVar3) {
LAB_0c28c366:
              cVar2 = unaff_r6[(int)(pcVar18 + 3) * 8 + 4];
              iVar32 = *(int *)(unaff_r6 + (int)(pcVar18 + 3) * 8);
              if (cVar2 == (code)0x1) goto LAB_0c28c84c;
LAB_0c28c376:
              if (cVar2 == (code)0x2) {
                pcVar28 = pcVar28 + iVar32 * 0x10000;
              }
              else {
                pcVar28 = pcVar28 + iVar32;
              }
              goto LAB_0c28c380;
            }
          }
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0x82;
          }
        }
        else {
          piVar22 = (int *)unaff_r10[1];
          if (piVar22 == (int *)0x0) {
            iVar32 = 0;
            goto LAB_0c28c30e;
          }
          if (*piVar22 == 0) {
            *piVar22 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            pcVar3 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
            unaff_r7[0xf] = (int)pcVar28;
            if (pcVar24 < pcVar3) goto LAB_0c28c316;
            goto LAB_0c28c3fa;
          }
          unaff_r7[0xf] = (int)pcVar28;
          if (pcVar24 < pcVar3) goto LAB_0c28c316;
LAB_0c28c826:
          if (pcVar18 + 2 < pcVar3) goto LAB_0c28c33e;
LAB_0c28c830:
          pcVar24 = pcVar18 + 3;
          if (pcVar24 < pcVar3) {
            cVar2 = unaff_r6[(int)pcVar24 * 8 + 4];
            iVar32 = *(int *)(unaff_r6 + (int)pcVar24 * 8);
            if (cVar2 != (code)0x1) goto LAB_0c28c376;
LAB_0c28c84c:
            pcVar28 = pcVar28 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
          }
        }
LAB_0c28c380:
        in_r12 = pcVar18 + 3;
        iVar32 = 0xc28c391;
        pcStack00000000 = pcVar11;
        pcStack00000004 = pcVar28;
        FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
        unaff_r7[0xfb5] = (int)pcVar28;
        pcVar18 = pcVar18 + 4;
        unaff_r7[0xfb6] = (int)pcVar11;
        if (unaff_r8 <= pcVar18) goto LAB_0c28cdfe;
        unaff_r6 = (code *)unaff_r10[2];
        iVar10 = unaff_r10[3] - (int)unaff_r6;
      } while( true );
    }
    goto LAB_0c28ce02;
  case (code *)0x1c:
    puVar14 = (undefined4 *)unaff_r7[0x16];
    pcVar18 = (code *)puVar14[3];
    if (pcVar18 < pcVar11) {
      puVar14[3] = pcVar18 + 1;
      unaff_r5 = (code *)((int)(char)*pcVar18 << 8);
      pcVar18 = pcVar18 + 1;
LAB_0c28c27e:
      if (pcVar18 < (code *)puVar14[2]) {
LAB_0c28d11e:
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar18 + 1;
        unaff_r5 = (code *)((uint)(byte)*pcVar18 | (uint)unaff_r5);
      }
      else {
        piVar22 = *(int **)unaff_r7[0x16];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x55;
        }
      }
    }
    else {
      piVar22 = (int *)*puVar14;
      if (piVar22 == (int *)0x0) {
        if (pcVar18 < (code *)puVar14[2]) {
          unaff_r5 = (code *)0x0;
          goto LAB_0c28d11e;
        }
      }
      else {
        if (*piVar22 == 0) {
          *piVar22 = 0x55;
          pcVar18 = (code *)puVar14[3];
          unaff_r5 = (code *)0x0;
          goto LAB_0c28c27e;
        }
        if (pcVar18 < (code *)puVar14[2]) {
          unaff_r5 = (code *)0x0;
          goto LAB_0c28d11e;
        }
      }
    }
    if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
      *(undefined4 *)unaff_r10[3] = unaff_r5;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c28c2b6;
    }
LAB_0c28d6e6:
    piVar22 = (int *)unaff_r10[1];
    if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
      *piVar22 = 0x82;
      pcVar11 = *(code **)(unaff_r7[0x16] + 8);
      pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
      break;
    }
    goto LAB_0c28c2c0;
  case (code *)0x1e:
  case (code *)0x1f:
    iVar10 = unaff_r10[2];
    iVar6 = unaff_r10[3] - iVar10;
    uVar5 = iVar6 >> 3 & 0xfffffffd;
    uVar16 = iVar6 >> 3 & 2;
    unaff_r8 = (code *)(uint)(pcVar28 == (code *)0x1f);
    if (uVar16 < uVar5) {
      pcVar11 = (code *)unaff_r7[0xfb5];
      unaff_r7[0xb] = uVar5;
      unaff_r7[0xc] = (int)unaff_r8;
      pcVar18 = (code *)unaff_r7[0xfb6];
      do {
        uVar15 = iVar6 >> 3;
        unaff_r7[0xf] = (int)pcVar11;
        uVar5 = uVar16 + 1;
        if (unaff_r7[0xc] == 0) {
          if (uVar16 < uVar15) {
            cVar26 = *(char *)(iVar10 + uVar16 * 8 + 4);
            iVar32 = *(int *)(iVar10 + uVar16 * 8);
            if (cVar26 == '\x01') {
              iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar32 = iVar32 << 0x10;
            }
LAB_0c28b628:
            pcVar18 = pcVar18 + iVar32;
            if (uVar5 < uVar15) {
              cVar26 = *(char *)(iVar10 + uVar5 * 8 + 4);
              iVar32 = *(int *)(iVar10 + uVar5 * 8);
              if (cVar26 == '\x01') {
                iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
              }
              else if (cVar26 == '\x02') {
                iVar32 = iVar32 << 0x10;
              }
            }
            else {
              piVar22 = (int *)unaff_r10[1];
              if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto LAB_0c28cea8;
              *piVar22 = 0x82;
              iVar10 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar10 >> 3;
              iVar32 = 0;
            }
            uVar31 = uVar16 + 2;
            pcVar28 = pcVar11 + iVar32;
            unaff_r7[0xf] = (int)pcVar28;
            if (uVar31 < uVar15) {
              cVar26 = *(char *)(iVar10 + uVar31 * 8 + 4);
              iVar32 = *(int *)(iVar10 + uVar31 * 8);
              if (cVar26 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
              if (cVar26 == '\x02') {
                in_r12 = pcVar18 + iVar32 * 0x10000;
              }
              else {
                in_r12 = pcVar18 + iVar32;
              }
            }
            else {
              piVar22 = (int *)unaff_r10[1];
              pcVar24 = pcVar28;
              if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto LAB_0c28ced8;
              *piVar22 = 0x82;
              iVar10 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar10 >> 3;
              in_r12 = pcVar18;
            }
LAB_0c28b674:
            if (uVar15 <= uVar16 + 3) {
              piVar22 = (int *)unaff_r10[1];
              pcVar24 = (code *)unaff_r7[0xf];
              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                *piVar22 = 0x82;
              }
              goto LAB_0c28b698;
            }
LAB_0c28b67c:
            cVar26 = *(char *)(iVar10 + (uVar16 + 3) * 8 + 4);
            iVar32 = *(int *)(iVar10 + (uVar16 + 3) * 8);
            if (cVar26 == '\x01') {
              pcVar24 = (code *)(unaff_r7[0xf] + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe));
              goto LAB_0c28b698;
            }
            if (cVar26 == '\x02') {
              pcVar24 = (code *)(unaff_r7[0xf] + iVar32 * 0x10000);
              goto LAB_0c28b698;
            }
            iVar10 = unaff_r7[0xb] - uVar16;
            pcVar24 = (code *)(unaff_r7[0xf] + iVar32);
          }
          else {
            piVar22 = (int *)unaff_r10[1];
            iVar32 = 0;
            if (piVar22 == (int *)0x0) goto LAB_0c28b628;
            if (*piVar22 == 0) {
              *piVar22 = 0x82;
              iVar10 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar10 >> 3;
              goto LAB_0c28b628;
            }
LAB_0c28cea8:
            uVar31 = uVar16 + 2;
            pcVar24 = pcVar11;
            if (uVar31 < uVar15) {
              cVar26 = *(char *)(iVar10 + uVar31 * 8 + 4);
              iVar32 = *(int *)(iVar10 + uVar31 * 8);
              pcVar28 = pcVar11;
              if (cVar26 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
              in_r12 = pcVar18 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
              goto LAB_0c28b674;
            }
LAB_0c28ced8:
            pcVar28 = pcVar24;
            in_r12 = pcVar18;
            if (uVar16 + 3 < uVar15) goto LAB_0c28b67c;
LAB_0c28b698:
            iVar10 = unaff_r7[0xb] - uVar16;
          }
          pcVar3 = pcVar11;
          pcVar11 = pcVar24;
          unaff_r8 = in_r12;
          if (iVar10 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            iVar32 = unaff_r10[2];
            uVar15 = uVar16 + 4;
            if (uVar15 < (uint)(unaff_r10[3] - iVar32 >> 3)) {
              cVar26 = *(char *)(iVar32 + uVar15 * 8 + 4);
              iVar32 = *(int *)(iVar32 + uVar15 * 8);
              if (cVar26 == '\x01') {
                unaff_r8 = in_r12 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                unaff_r8 = in_r12 + iVar32 * 0x10000;
              }
              else {
                unaff_r8 = in_r12 + iVar32;
              }
            }
            else {
              piVar22 = (int *)unaff_r10[1];
              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                *piVar22 = 0x82;
              }
            }
            unaff_r7[0xc] = 1;
          }
          else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            unaff_r7[0xc] = 1;
            uVar5 = uVar16;
          }
        }
        else {
          unaff_r8 = pcVar18;
          in_r12 = pcVar18;
          if (uVar16 < uVar15) {
            cVar26 = *(char *)(iVar10 + uVar16 * 8 + 4);
            iVar32 = *(int *)(iVar10 + uVar16 * 8);
            if (cVar26 == '\x01') {
              iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar32 = iVar32 << 0x10;
            }
LAB_0c28b53e:
            pcVar11 = pcVar11 + iVar32;
            unaff_r7[0xf] = (int)pcVar11;
            if (uVar5 < uVar15) {
              cVar26 = *(char *)(iVar10 + uVar5 * 8 + 4);
              iVar32 = *(int *)(iVar10 + uVar5 * 8);
              if (cVar26 == '\x01') {
                unaff_r7[0xf] = (int)(pcVar11 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe));
                pcVar28 = pcVar11 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                unaff_r7[0xf] = (int)(pcVar11 + iVar32 * 0x10000);
                pcVar28 = pcVar11 + iVar32 * 0x10000;
              }
              else {
                unaff_r7[0xf] = (int)(pcVar11 + iVar32);
                pcVar28 = pcVar11 + iVar32;
              }
LAB_0c28b566:
              if (uVar16 + 2 < uVar15) goto LAB_0c28b570;
              piVar22 = (int *)unaff_r10[1];
              if (piVar22 != (int *)0x0) {
                if (*piVar22 != 0) goto LAB_0c28d158;
                *piVar22 = 0x82;
                iVar10 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar10 >> 3;
                iVar32 = 0;
                goto LAB_0c28b588;
              }
            }
            else {
              piVar22 = (int *)unaff_r10[1];
              pcVar28 = pcVar11;
              if (piVar22 != (int *)0x0) {
                if (*piVar22 != 0) goto LAB_0c28d148;
                *piVar22 = 0x82;
                iVar10 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar10 >> 3;
                goto LAB_0c28b566;
              }
              if (uVar16 + 2 < uVar15) goto LAB_0c28b570;
            }
            if (uVar16 + 3 < uVar15) goto LAB_0c28b594;
LAB_0c28b5ae:
            if (unaff_r7[0xb] - uVar16 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
            unaff_r7[0xc] = 0;
            pcVar3 = pcVar11;
            uVar5 = uVar16;
            pcVar11 = pcVar28;
          }
          else {
            piVar22 = (int *)unaff_r10[1];
            if (piVar22 == (int *)0x0) {
              iVar32 = 0;
              goto LAB_0c28b53e;
            }
            if (*piVar22 == 0) {
              *piVar22 = 0x82;
              iVar10 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar10 >> 3;
              iVar32 = 0;
              goto LAB_0c28b53e;
            }
LAB_0c28d148:
            pcVar28 = pcVar11;
            if (uVar15 <= uVar16 + 2) {
LAB_0c28d158:
              if (uVar15 <= uVar16 + 3) goto LAB_0c28caca;
LAB_0c28b594:
              cVar26 = *(char *)(iVar10 + (uVar16 + 3) * 8 + 4);
              iVar32 = *(int *)(iVar10 + (uVar16 + 3) * 8);
              if (cVar26 == '\x01') {
                unaff_r8 = in_r12 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                unaff_r8 = in_r12 + iVar32 * 0x10000;
              }
              else {
                unaff_r8 = in_r12 + iVar32;
              }
              goto LAB_0c28b5ae;
            }
LAB_0c28b570:
            cVar26 = *(char *)(iVar10 + (uVar16 + 2) * 8 + 4);
            iVar32 = *(int *)(iVar10 + (uVar16 + 2) * 8);
            if (cVar26 == '\x01') {
              iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar32 = iVar32 << 0x10;
            }
LAB_0c28b588:
            unaff_r8 = pcVar18 + iVar32;
            in_r12 = unaff_r8;
            if (uVar16 + 3 < uVar15) goto LAB_0c28b594;
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x82;
            }
LAB_0c28caca:
            in_r12 = unaff_r8;
            if (unaff_r7[0xb] - uVar16 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
            iVar32 = unaff_r10[2];
            uVar15 = uVar16 + 4;
            if (uVar15 < (uint)(unaff_r10[3] - iVar32 >> 3)) {
              cVar26 = *(char *)(iVar32 + uVar15 * 8 + 4);
              iVar32 = *(int *)(iVar32 + uVar15 * 8);
              if (cVar26 == '\x01') {
                pcVar24 = (code *)(unaff_r7[0xf] + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe));
              }
              else if (cVar26 == '\x02') {
                pcVar24 = (code *)(unaff_r7[0xf] + iVar32 * 0x10000);
              }
              else {
                pcVar24 = (code *)(unaff_r7[0xf] + iVar32);
              }
            }
            else {
              piVar22 = (int *)unaff_r10[1];
              pcVar24 = pcVar28;
              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                *piVar22 = 0x82;
              }
            }
            unaff_r7[0xc] = 0;
            pcVar3 = pcVar11;
            pcVar11 = pcVar24;
          }
        }
        unaff_r6 = (code *)(uVar16 + 3);
        iVar32 = 0xc28b5d1;
        pcStack00000000 = in_r12;
        pcStack00000004 = pcVar11;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar3,pcVar18,pcVar28);
        unaff_r7[0xfb5] = (int)pcVar11;
        unaff_r7[0xfb6] = (int)unaff_r8;
        uVar16 = uVar5 + 4;
        if ((uint)unaff_r7[0xb] <= uVar16) goto LAB_0c28c784;
        iVar10 = unaff_r10[2];
        iVar6 = unaff_r10[3] - iVar10;
        pcVar18 = unaff_r8;
      } while( true );
    }
    goto LAB_0c28c788;
  default:
    if (pcVar28 < (code *)0xf7) {
      if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
      goto LAB_0c28d6e6;
      *(undefined4 *)unaff_r10[3] = pcVar28 + -0x8b;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c28c2b6;
    }
    pcVar3 = *(code **)(unaff_r7[0x16] + 0xc);
    if (pcVar28 < (code *)0xfb) {
      iVar10 = (int)(pcVar28 + -0xf7) * 0x100;
      if (pcVar3 < pcVar11) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar3 + 1;
        iVar10 = iVar10 + (uint)(byte)*pcVar3;
      }
      else {
        piVar22 = *(int **)unaff_r7[0x16];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x55;
        }
      }
      iVar10 = iVar10 + 0x6c;
    }
    else {
      if (pcVar28 == (code *)0xff) {
        if (pcVar3 < pcVar11) {
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar3 + 1;
          uVar16 = (uint)(byte)*pcVar3 << 0x18;
          pcVar3 = pcVar3 + 1;
LAB_0c28d68a:
          pcVar11 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar3 < pcVar11) {
LAB_0c28ec42:
            pcVar18 = pcVar3 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar18;
            uVar5 = (uint)(byte)*pcVar3 << 0x10;
LAB_0c28d6b0:
            if (pcVar11 <= pcVar18) {
              piVar22 = *(int **)unaff_r7[0x16];
              if (piVar22 == (int *)0x0) {
                pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
                goto LAB_0c28d6c4;
              }
              goto LAB_0c28ec5c;
            }
            pcVar28 = pcVar18 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar28;
            uVar15 = (uint)(byte)*pcVar18 << 8;
            goto LAB_0c28ec6c;
          }
          piVar22 = *(int **)unaff_r7[0x16];
          if (piVar22 != (int *)0x0) {
            if (*piVar22 == 0) {
              *piVar22 = 0x55;
              pcVar11 = *(code **)(unaff_r7[0x16] + 8);
              pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
              uVar5 = 0;
              goto LAB_0c28d6b0;
            }
            uVar5 = 0;
            goto LAB_0c28eccc;
          }
          pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
          uVar5 = 0;
LAB_0c28d6c4:
          uVar15 = 0;
        }
        else {
          puVar14 = (undefined4 *)unaff_r7[0x16];
          piVar22 = (int *)*puVar14;
          if (piVar22 == (int *)0x0) {
            pcVar11 = *(code **)(unaff_r7[0x16] + 8);
            if (pcVar11 <= pcVar3) {
              uVar16 = 0;
              goto LAB_0c28ec9e;
            }
            uVar16 = 0;
            goto LAB_0c28ec42;
          }
          if (*piVar22 == 0) {
            *piVar22 = 0x55;
            uVar16 = 0;
            pcVar3 = (code *)puVar14[3];
            goto LAB_0c28d68a;
          }
          pcVar11 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar3 < pcVar11) {
            uVar16 = 0;
            goto LAB_0c28ec42;
          }
          uVar5 = 0;
          uVar16 = 0;
LAB_0c28ec5c:
          if (*piVar22 == 0) {
            *piVar22 = 0x55;
            pcVar11 = *(code **)(unaff_r7[0x16] + 8);
            pcVar28 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar15 = 0;
LAB_0c28ec6c:
            if (pcVar28 < pcVar11) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar28 + 1;
              uVar16 = uVar16 | (byte)*pcVar28;
              pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
            }
            else {
              piVar22 = *(int **)unaff_r7[0x16];
              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                *piVar22 = 0x55;
              }
              pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
            }
          }
          else {
LAB_0c28eccc:
            uVar15 = 0;
            pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        uVar16 = uVar15 | uVar5 | uVar16;
        puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
        puVar8 = (uint *)unaff_r10[3];
        if (pcVar18 == (code *)0x0) {
          if (puVar8 == puVar4) goto LAB_0c28d6e6;
          *puVar8 = uVar16;
          *(undefined1 *)(unaff_r10[3] + 4) = 0;
        }
        else {
          iVar10 = unaff_r7[0xd];
          if (64000 < uVar16 + 32000) {
            iVar10 = 1;
          }
          unaff_r7[0xd] = iVar10;
          if (puVar8 == puVar4) goto LAB_0c28d6e6;
          *puVar8 = uVar16;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
        }
        goto LAB_0c28c2b6;
      }
      iVar10 = (int)(pcVar28 + -0xfb) * 0x100;
      if (pcVar3 < pcVar11) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar3 + 1;
        iVar10 = iVar10 + (uint)(byte)*pcVar3;
      }
      else {
        piVar22 = *(int **)unaff_r7[0x16];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x55;
        }
      }
      iVar10 = -0x6c - iVar10;
    }
    if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c28d6e6;
    *(int *)unaff_r10[3] = iVar10;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
    unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c28c2c0:
    pcVar11 = *(code **)(unaff_r7[0x16] + 8);
    pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
  }
  goto LAB_0c28b258;
LAB_0c28c784:
  iVar10 = unaff_r10[2];
  uVar23 = extraout_s14_00;
  uVar34 = extraout_s15_00;
  goto LAB_0c28c788;
LAB_0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  uVar23 = extraout_s14_13;
  uVar34 = extraout_s15_13;
LAB_0c28ce02:
  iVar10 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar11 = *(code **)(iVar10 + 8);
  pcVar18 = *(code **)(iVar10 + 0xc);
  goto LAB_0c28b258;
LAB_0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  uVar23 = extraout_s14_16;
  uVar34 = extraout_s15_16;
LAB_0c28cb60:
  iVar10 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar11 = *(code **)(iVar10 + 8);
  pcVar18 = *(code **)(iVar10 + 0xc);
  goto LAB_0c28b258;
  do {
    while (iVar10 = iVar13 + -1, iVar6 = iVar7, 0x10 < iVar13) {
LAB_0c28c12e:
      iVar7 = iVar7 + -0x10;
      iVar13 = iVar10;
      if (*(int *)(iVar25 + 4) == 0) {
        *(undefined4 *)(iVar25 + 4) = 0x82;
      }
    }
LAB_0c28c148:
    iVar7 = iVar6 + -0x10;
    bVar33 = iVar13 != 0;
    iVar13 = iVar10;
  } while (bVar33);
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar6;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar10 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar23 = extraout_s14_12;
  uVar34 = extraout_s15_12;
  goto LAB_0c28b3ba;
FUN_0c34e578:
  FUN_0c34eb64(pcVar3,pcVar24);
  uVar16 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar11 + 2) != uVar16) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar11 = pcVar11 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar11 == unaff_r5) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar3 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar3);
  pcVar24 = (code *)(uint)*(ushort *)(pcVar11 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar16 = basketball(*(undefined2 *)(pcVar28 + -2));
  if (*(ushort *)(pcVar11 + 2) != uVar16) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar3 = pcVar11 + 4;
    pcVar28 = pcVar28 + 4;
    if (pcVar3 == pcVar18) {
code_r0x0c34e592:
      uVar16 = basketball(0x724);
      if ((uVar16 & 0xe0) == 0x20) {
        sVar20 = 0x10a;
        do {
          sVar21 = sVar20 + 0x1c;
          FUN_0c34ec44(sVar20,4,5,0);
          sVar20 = sVar21;
        } while (sVar21 != 0x1ea);
        return unaff_r6;
      }
      return unaff_r6;
    }
code_r0x0c34e5e6:
    pcVar11 = pcVar3;
    if (*(ushort *)(pcVar28 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar28 + -2),*(undefined2 *)(pcVar3 + 2));
  } while( true );
LAB_0c28cee6:
  iVar10 = unaff_r10[2];
  uVar15 = uVar15 + 1;
  uVar23 = extraout_s14_04;
  uVar34 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar28 == (code *)0x18) {
    uVar16 = unaff_r10[3] - iVar10 >> 3;
    if (uVar15 < uVar16) {
      cVar26 = *(char *)(iVar10 + uVar15 * 8 + 4);
      iVar32 = *(int *)(iVar10 + uVar15 * 8);
      if (cVar26 == '\x01') {
        iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar32 = iVar32 << 0x10;
      }
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
        iVar32 = 0;
      }
      else {
        *piVar22 = 0x82;
        iVar10 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar10 >> 3;
        iVar32 = 0;
      }
    }
    uVar15 = uVar15 + 1;
    unaff_r7[0xfb5] = iVar32 + unaff_r7[0xfb5];
    if (uVar15 < uVar16) {
      iVar32 = *(int *)(iVar10 + uVar15 * 8);
      cVar26 = *(char *)(iVar10 + uVar15 * 8 + 4);
      if (cVar26 == '\x01') {
        iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar32 = iVar32 << 0x10;
      }
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0x82;
      }
      iVar32 = 0;
    }
    unaff_r7[0xfb6] = iVar32 + unaff_r7[0xfb6];
    iVar32 = 0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar10 = unaff_r10[2];
    uVar23 = extraout_s14_18;
    uVar34 = extraout_s15_18;
  }
LAB_0c28c788:
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = iVar10;
  pcVar11 = *(code **)(iVar6 + 8);
  pcVar18 = *(code **)(iVar6 + 0xc);
LAB_0c28b258:
  if (pcVar18 < pcVar11) goto LAB_0c28b3ca;
LAB_0c28b25e:
  pcVar18 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (pcVar18 != (code *)0x0) {
      if (unaff_r7[0x11] == 0) {
LAB_0c28b444:
        pcVar28 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
      if (0 < unaff_r7[0x12]) {
        pcVar28 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0xe];
        unaff_r7[0xd] = unaff_r7[0xe];
        goto LAB_0c28b294;
      }
      if (unaff_r7[0xd] != 0) {
        unaff_r7[0xd] = unaff_r7[0xe];
      }
    }
    pcVar28 = (code *)0xe;
    goto LAB_0c28b294;
  }
  if (pcVar18 == (code *)0x0) {
LAB_0c28b466:
    pcVar28 = (code *)0xb;
    goto LAB_0c28b294;
  }
  if (unaff_r7[0x11] == 0) {
LAB_0c28b278:
    pcVar28 = (code *)0xb;
    if (unaff_r7[0x12] < 1) {
LAB_0c28c762:
      unaff_r7[0xd] = 0;
      goto LAB_0c28b294;
    }
  }
  else {
    if (unaff_r7[0x12] < 1) {
      if (unaff_r7[0xd] != 0) {
        unaff_r7[0xd] = 0;
      }
      goto LAB_0c28b466;
    }
LAB_0c28bcec:
    pcVar28 = (code *)0xb;
  }
LAB_0c28b284:
  if (unaff_r7[0xd] != 0) {
LAB_0c28b288:
    unaff_r7[0xd] = (uint)(pcVar28 == (code *)0xc);
  }
  goto LAB_0c28b294;
code_r0x0c28bdc2:
  iVar10 = unaff_r10[2];
  iVar6 = unaff_r10[3] - iVar10;
  uVar16 = iVar6 >> 3;
  if (unaff_r10[3] == iVar10) goto LAB_0c28b3ba;
  iVar13 = unaff_r7[0xfb5];
  unaff_r8 = (code *)unaff_r7[0xfb6];
  uVar5 = 0;
  unaff_r6 = (code *)0x82;
  while( true ) {
    uVar15 = iVar6 >> 3;
    if (uVar5 < uVar15) {
      cVar26 = *(char *)(iVar10 + uVar5 * 8 + 4);
      iVar32 = *(int *)(iVar10 + uVar5 * 8);
      if (cVar26 == '\x01') {
        iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar32 = iVar32 << 0x10;
      }
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
        iVar32 = 0;
      }
      else {
        *piVar22 = 0x82;
        iVar10 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar10 >> 3;
        iVar32 = 0;
      }
    }
    iVar13 = iVar13 + iVar32;
    uVar31 = uVar5 + 1;
    unaff_r7[0xfb5] = iVar13;
    if (uVar31 < uVar15) {
      iVar32 = *(int *)(iVar10 + uVar31 * 8);
      cVar26 = *(char *)(iVar10 + uVar31 * 8 + 4);
      if (cVar26 == '\x01') {
        iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar32 = iVar32 << 0x10;
      }
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0x82;
      }
      iVar32 = 0;
    }
    unaff_r8 = unaff_r8 + iVar32;
    uVar5 = uVar5 + 2;
    unaff_r7[0xfb6] = (int)unaff_r8;
    iVar32 = 0xc28be23;
    FUN_0c289c1c(unaff_r7 + 0x428,iVar13,unaff_r8);
    uVar23 = extraout_s14_08;
    uVar34 = extraout_s15_08;
    if (uVar16 <= uVar5) break;
    iVar10 = unaff_r10[2];
    iVar6 = unaff_r10[3] - iVar10;
  }
  goto LAB_0c28b3b6;
code_r0x0c28be72:
  piVar22 = (int *)unaff_r10[2];
  if ((8 < (uint)((int)unaff_r10[3] - (int)piVar22)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
    if (piVar22 == (int *)unaff_r10[3]) {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0x82;
      }
      iVar10 = 0;
    }
    else {
      iVar10 = *piVar22;
      if ((char)piVar22[1] == '\x01') {
        iVar10 = iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe;
      }
      else if ((char)piVar22[1] == '\x02') {
        iVar10 = iVar10 << 0x10;
      }
    }
    *(int *)unaff_r7[0xfb7] = iVar10 + unaff_r7[2];
  }
  cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
  *(undefined1 *)((int)unaff_r7 + 99) = 1;
  if (cVar26 != '\0') goto LAB_0c28c77c;
  iVar10 = unaff_r10[3];
  if (iVar10 == unaff_r10[2]) {
    piVar22 = (int *)unaff_r10[1];
    if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
      *piVar22 = 0xa1;
    }
    iVar6 = 0;
  }
  else {
    unaff_r10[3] = iVar10 + -8;
    if (*(char *)(iVar10 + -4) == '\x01') {
      iVar6 = *(int *)(iVar10 + -8) + 0x2000 + (*(int *)(iVar10 + -8) >> 0x1f) >> 0xe;
    }
    else {
      iVar6 = *(int *)(iVar10 + -8);
      if (*(char *)(iVar10 + -4) == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
  }
  iVar10 = unaff_r7[0xfb6];
  unaff_r7[0xfb6] = iVar6 + iVar10;
  if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
  iVar32 = 0xc28bef1;
  FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar6 + iVar10,unaff_r7 + 0xfb5);
  iVar10 = unaff_r10[2];
  uVar23 = extraout_s14_09;
  uVar34 = extraout_s15_09;
  goto LAB_0c28b3ba;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar24;
    bVar30 = *(byte *)((int)unaff_r7 + 2);
    while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar30 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar17 = (code *)((uint)(pcVar17 + -1) & 0xffff);
  } while (pcVar17 != (code *)0x0);
  pcVar3 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar11 == (code *)0x0) {
    pcVar17 = (code *)0x3;
    pcVar24 = (code *)0x0;
    do {
      *(char *)((int)unaff_r7 + 3) = (char)pcVar24;
FUN_0c34ea4a:
      bVar30 = *(byte *)((int)unaff_r7 + 3);
      while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
        bVar30 = *(byte *)((int)unaff_r7 + 3);
      }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      pcVar17 = (code *)((uint)(pcVar17 + -1) & 0xffff);
    } while (pcVar17 != (code *)0x0);
    return pcVar3;
  }
  pcVar18 = (code *)(**(code **)pcVar11)(3);
  return pcVar18;
}


