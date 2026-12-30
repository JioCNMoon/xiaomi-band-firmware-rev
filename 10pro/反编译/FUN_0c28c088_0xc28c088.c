// FUN_0c28c088 @ 0xc28c088  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28c088(void)

{
  longlong lVar1;
  code cVar2;
  int iVar3;
  code *pcVar4;
  uint *puVar5;
  uint uVar6;
  code *pcVar7;
  uint *puVar8;
  uint extraout_r1;
  undefined1 uVar9;
  code *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  code *pcVar16;
  code *pcVar17;
  byte *pbVar18;
  int *in_r3;
  int iVar19;
  code *pcVar20;
  short sVar21;
  short sVar22;
  int *piVar23;
  undefined4 uVar24;
  code *pcVar25;
  char cVar26;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  code *pcVar27;
  int iVar28;
  int *piVar29;
  undefined4 *unaff_r10;
  byte bVar30;
  uint uVar31;
  code *in_r12;
  int iVar32;
  undefined *in_lr;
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
  undefined4 in_s14;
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
  undefined4 in_s15;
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
  undefined8 uVar34;
  uint uStack_10;
  int *piStack_c;
  
code_r0x0c28c088:
  *in_r3 = 0xa0;
LAB_0c28c08c:
  iVar19 = 0;
LAB_0c28d2d2:
  *(int *)(unaff_r7[0x17] + 0x78) = iVar19;
  iVar12 = unaff_r10[2];
LAB_0c28b3ba:
  unaff_r10[3] = iVar12;
  pcVar10 = *(code **)(unaff_r7[0x16] + 8);
  pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar10 <= pcVar17) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
  pcVar27 = (code *)(uint)(byte)*pcVar17;
  iVar19 = unaff_r7[0x17];
  if ((pcVar27 == (code *)0xb) || (pcVar27 == (code *)0xe)) {
    cVar26 = *(char *)(iVar19 + 8);
    if (*(char *)(iVar19 + 9) == '\0') {
      if (cVar26 != '\0') {
        if (unaff_r7[0x11] == 0) {
          if (pcVar27 != (code *)0xb) goto LAB_0c28b444;
          goto LAB_0c28b278;
        }
        if (unaff_r7[0x12] < 1) goto LAB_0c28b284;
        if (pcVar27 + -10 < (code *)0x3) goto LAB_0c28bcec;
        pcVar27 = (code *)0xe;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
    }
    else if (cVar26 == '\0') {
      pcVar27 = (code *)0x0;
    }
    else {
      if (unaff_r7[0x11] == 0) {
LAB_0c28d244:
        iVar19 = unaff_r7[0x16];
        unaff_r10[3] = unaff_r10[2];
        unaff_r7[0x11] = 0;
        pcVar10 = *(code **)(iVar19 + 8);
        pcVar17 = *(code **)(iVar19 + 0xc);
        goto LAB_0c28b258;
      }
      if (unaff_r7[0x12] < 1) {
        pcVar27 = (code *)unaff_r7[0xd];
        if (pcVar27 != (code *)0x0) {
          pcVar27 = (code *)0x0;
          unaff_r7[0xd] = 0;
        }
      }
      else {
        pcVar27 = (code *)0x0;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
    }
  }
  else {
    cVar26 = *(char *)(iVar19 + 8);
    if (cVar26 != '\0') {
      if (unaff_r7[0x11] == 0) {
        if (((pcVar27 == (code *)0x1) || (pcVar27 == (code *)0x3)) || (pcVar27 == (code *)0xd)) {
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = unaff_r7[0x11];
        }
        else {
          if (pcVar27 == (code *)0xa) {
            if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
            goto LAB_0c28c762;
          }
          if (pcVar27 == (code *)0xc) {
            if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
          }
          else if (pcVar27 < (code *)0x20) goto LAB_0c28d244;
        }
      }
      else if (unaff_r7[0x12] < 1) {
        if ((unaff_r7[0xd] != 0) && (pcVar27 < (code *)0x20)) goto LAB_0c28b288;
      }
      else {
        if (pcVar27 + -10 < (code *)0x3) goto LAB_0c28b284;
        iVar19 = unaff_r7[0x12];
        if (pcVar27 < (code *)0x20) {
          iVar19 = 0;
        }
        unaff_r7[0x12] = iVar19;
        iVar19 = unaff_r7[0xd];
        if (pcVar27 < (code *)0x20) {
          iVar19 = 0;
        }
        unaff_r7[0xd] = iVar19;
      }
    }
  }
LAB_0c28b294:
  piVar23 = *(int **)(unaff_r7[0x17] + 4);
  if (piVar23 != (int *)0x0) goto LAB_0c28b300;
  iVar19 = unaff_r7[0x15];
  unaff_r7[0x15] = iVar19 + -1;
  if (iVar19 + -1 == 0) {
LAB_0c28ce62:
    pcVar25 = (code *)0x12;
    goto LAB_0c28b4b2;
  }
  pcVar25 = (code *)0x0;
  switch(pcVar27) {
  case (code *)0x0:
  case (code *)0x2:
  case (code *)0x11:
    goto LAB_0c28b3b6;
  case (code *)0x1:
  case (code *)0x12:
    if ((cVar26 != '\0') || ((char)unaff_r7[0x24] == '\0')) goto LAB_0c28b3a2;
    goto LAB_0c28b3b6;
  case (code *)0x3:
  case (code *)0x17:
    if ((cVar26 == '\0') && ((char)unaff_r7[0x24] != '\0')) goto LAB_0c28b3b6;
LAB_0c28b3a2:
    in_lr = (undefined *)0xc28b3ab;
    FUN_0c28a44c(unaff_r7[0x17]);
    in_s14 = extraout_s14;
    in_s15 = extraout_s15;
    if (*(char *)(unaff_r7[0x13] + 0x224) == '\0') goto LAB_0c28b3b6;
    break;
  case (code *)0x4:
    piVar23 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar23)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if (piVar23 == (int *)unaff_r10[3]) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        iVar19 = 0;
      }
      else {
        iVar19 = *piVar23;
        if ((char)piVar23[1] == '\x01') {
          iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar23[1] == '\x02') {
          iVar19 = iVar19 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar19 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 == '\0') {
      iVar19 = unaff_r10[3];
      if (iVar19 == unaff_r10[2]) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0xa1;
        }
        iVar12 = 0;
      }
      else {
        unaff_r10[3] = iVar19 + -8;
        if (*(char *)(iVar19 + -4) == '\x01') {
          iVar12 = *(int *)(iVar19 + -8) + 0x2000 + (*(int *)(iVar19 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar12 = *(int *)(iVar19 + -8);
          if (*(char *)(iVar19 + -4) == '\x02') {
            iVar12 = iVar12 << 0x10;
          }
        }
      }
      iVar19 = unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar12 + iVar19;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
      in_lr = (undefined *)0xc28bef1;
      FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar12 + iVar19,unaff_r7 + 0xfb5);
      iVar12 = unaff_r10[2];
      in_s14 = extraout_s14_09;
      in_s15 = extraout_s15_09;
      goto LAB_0c28b3ba;
    }
    break;
  case (code *)0x5:
    iVar12 = unaff_r10[2];
    iVar19 = unaff_r10[3] - iVar12;
    uVar15 = iVar19 >> 3;
    if (unaff_r10[3] == iVar12) goto LAB_0c28b3ba;
    iVar28 = unaff_r7[0xfb5];
    unaff_r8 = (code *)unaff_r7[0xfb6];
    uVar6 = 0;
    unaff_r6 = (code *)0x82;
    while( true ) {
      uVar14 = iVar19 >> 3;
      if (uVar6 < uVar14) {
        cVar26 = *(char *)(iVar12 + uVar6 * 8 + 4);
        iVar19 = *(int *)(iVar12 + uVar6 * 8);
        if (cVar26 == '\x01') {
          iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
        }
        else if (cVar26 == '\x02') {
          iVar19 = iVar19 << 0x10;
        }
      }
      else {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
          iVar19 = 0;
        }
        else {
          *piVar23 = 0x82;
          iVar12 = unaff_r10[2];
          uVar14 = unaff_r10[3] - iVar12 >> 3;
          iVar19 = 0;
        }
      }
      iVar28 = iVar28 + iVar19;
      uVar31 = uVar6 + 1;
      unaff_r7[0xfb5] = iVar28;
      if (uVar31 < uVar14) {
        iVar19 = *(int *)(iVar12 + uVar31 * 8);
        cVar26 = *(char *)(iVar12 + uVar31 * 8 + 4);
        if (cVar26 == '\x01') {
          iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
        }
        else if (cVar26 == '\x02') {
          iVar19 = iVar19 << 0x10;
        }
      }
      else {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        iVar19 = 0;
      }
      unaff_r8 = unaff_r8 + iVar19;
      uVar6 = uVar6 + 2;
      unaff_r7[0xfb6] = (int)unaff_r8;
      in_lr = (undefined *)0xc28be23;
      FUN_0c289c1c(unaff_r7 + 0x428,iVar28,unaff_r8);
      in_s14 = extraout_s14_08;
      in_s15 = extraout_s15_08;
      if (uVar15 <= uVar6) break;
      iVar12 = unaff_r10[2];
      iVar19 = unaff_r10[3] - iVar12;
    }
LAB_0c28b3b6:
    iVar12 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0x6:
  case (code *)0x7:
    iVar19 = unaff_r10[2];
    bVar33 = pcVar27 == (code *)0x6;
    uVar15 = unaff_r10[3] - iVar19 >> 3;
    if (unaff_r10[3] != iVar19) {
      uVar6 = 0;
      unaff_r8 = (code *)unaff_r7[0xfb5];
      unaff_r6 = (code *)unaff_r7[0xfb6];
      if (uVar15 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
      cVar26 = *(char *)(iVar19 + uVar6 * 8 + 4);
      iVar19 = *(int *)(iVar19 + uVar6 * 8);
      if (cVar26 == '\x01') {
        iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar19 = iVar19 << 0x10;
      }
      if (!bVar33) goto LAB_0c28bcc2;
      while( true ) {
        unaff_r8 = unaff_r8 + iVar19;
        uVar6 = uVar6 + 1;
        unaff_r7[0xfb5] = (int)unaff_r8;
        in_lr = (undefined *)0xc28bc9d;
        FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
        in_s14 = extraout_s14_05;
        in_s15 = extraout_s15_05;
        if (uVar15 <= uVar6) break;
        bVar33 = false;
        while( true ) {
          iVar19 = unaff_r10[2];
          if (uVar6 < (uint)(unaff_r10[3] - iVar19 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0x82;
          }
          iVar19 = 0;
          if (bVar33) break;
LAB_0c28bcc2:
          unaff_r6 = unaff_r6 + iVar19;
          uVar6 = uVar6 + 1;
          unaff_r7[0xfb6] = (int)unaff_r6;
          in_lr = (undefined *)0xc28bcdb;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
          in_s14 = extraout_s14_06;
          in_s15 = extraout_s15_06;
          if (uVar15 <= uVar6) goto LAB_0c28cb4a;
          bVar33 = true;
        }
      }
LAB_0c28cb4a:
      iVar19 = unaff_r10[2];
    }
    iVar12 = unaff_r7[0x16];
    unaff_r10[3] = iVar19;
    pcVar10 = *(code **)(iVar12 + 8);
    pcVar17 = *(code **)(iVar12 + 0xc);
    goto LAB_0c28b258;
  case (code *)0x8:
  case (code *)0x18:
    iVar19 = unaff_r10[2];
    uVar6 = unaff_r10[3] - iVar19;
    uVar15 = (int)uVar6 >> 3;
    if (0x28 < uVar6) {
      unaff_r6 = (code *)unaff_r7[0xfb5];
      pcVar10 = (code *)unaff_r7[0xfb6];
      uVar14 = 5;
      unaff_r8 = unaff_r6;
      do {
        uVar6 = (int)uVar6 >> 3;
        if (uVar14 - 5 < uVar6) {
          iVar12 = uVar14 * 8 + -0x28;
          cVar26 = *(char *)(iVar19 + iVar12 + 4);
          iVar12 = *(int *)(iVar19 + iVar12);
          if (cVar26 == '\x01') {
            iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar12 = iVar12 << 0x10;
          }
          unaff_r6 = unaff_r6 + iVar12;
          if (uVar14 - 4 < uVar6) goto LAB_0c28ba3c;
LAB_0c28bb72:
          piVar23 = (int *)unaff_r10[1];
          if (piVar23 != (int *)0x0) {
            if (*piVar23 != 0) goto LAB_0c28ce4e;
            *piVar23 = 0x82;
            iVar19 = unaff_r10[2];
            uVar6 = unaff_r10[3] - iVar19 >> 3;
            unaff_r7[0xf] = (int)pcVar10;
            pcVar17 = unaff_r6;
            if (uVar14 - 3 < uVar6) goto LAB_0c28ba5e;
            goto LAB_0c28bb9c;
          }
LAB_0c28c89c:
          if (uVar14 - 3 < uVar6) goto LAB_0c28ce56;
LAB_0c28c8a4:
          unaff_r7[0xf] = (int)pcVar10;
LAB_0c28c8a6:
          pcVar17 = unaff_r6;
          if (uVar6 <= uVar14 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
          iVar12 = uVar14 * 8 + -0x10;
          cVar26 = *(char *)(iVar19 + iVar12 + 4);
          iVar12 = *(int *)(iVar19 + iVar12);
          if (cVar26 == '\x01') {
            pcVar10 = pcVar10 + (iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe);
          }
          else if (cVar26 == '\x02') {
            pcVar10 = pcVar10 + iVar12 * 0x10000;
          }
          else {
            pcVar10 = pcVar10 + iVar12;
          }
          if (uVar6 <= uVar14 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
          iVar12 = uVar14 * 8 + -8;
          unaff_r8 = (code *)(uint)*(byte *)(iVar19 + iVar12 + 4);
          iVar12 = *(int *)(iVar19 + iVar12);
          if (unaff_r8 == (code *)0x1) {
            unaff_r8 = (code *)(iVar12 + 0x2000);
            unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar12 >> 0x1f)) >> 0xe);
          }
          else if (unaff_r8 == (code *)0x2) {
            unaff_r6 = unaff_r6 + iVar12 * 0x10000;
          }
          else {
            unaff_r6 = unaff_r6 + iVar12;
          }
          in_r12 = pcVar10;
          if (uVar14 < uVar6) {
LAB_0c28badc:
            cVar26 = *(char *)(iVar19 + uVar14 * 8 + 4);
            iVar19 = *(int *)(iVar19 + uVar14 * 8);
            if (cVar26 == '\x01') {
              pcVar10 = in_r12 + (iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              pcVar10 = in_r12 + iVar19 * 0x10000;
            }
            else {
              pcVar10 = in_r12 + iVar19;
            }
          }
          else {
LAB_0c28bc16:
            piVar23 = (int *)unaff_r10[1];
            in_r12 = pcVar10;
            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
              *piVar23 = 0x82;
            }
          }
        }
        else {
          piVar23 = (int *)unaff_r10[1];
          if (piVar23 == (int *)0x0) {
            if (uVar6 <= uVar14 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
            iVar12 = uVar14 * 8 + -0x20;
            cVar26 = *(char *)(iVar19 + iVar12 + 4);
            iVar12 = *(int *)(iVar19 + iVar12);
            if (cVar26 == '\x01') {
              iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar12 = iVar12 << 0x10;
            }
            pcVar10 = pcVar10 + iVar12;
            unaff_r7[0xf] = (int)pcVar10;
            pcVar17 = unaff_r6;
            if (uVar14 - 3 < uVar6) goto LAB_0c28ba5e;
LAB_0c28bb9c:
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28c8a6;
            *piVar23 = 0x82;
            iVar19 = unaff_r10[2];
            uVar6 = unaff_r10[3] - iVar19 >> 3;
            pcVar17 = unaff_r6;
            if (uVar14 - 2 < uVar6) goto LAB_0c28ba88;
          }
          else {
            if (*piVar23 == 0) {
              *piVar23 = 0x82;
              iVar19 = unaff_r10[2];
              uVar6 = unaff_r10[3] - iVar19 >> 3;
              if (uVar6 <= uVar14 - 4) goto LAB_0c28bb72;
              goto LAB_0c28ba3c;
            }
            if (uVar14 - 4 < uVar6) goto LAB_0c28ba3c;
LAB_0c28ce4e:
            if (uVar6 <= uVar14 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
            unaff_r7[0xf] = (int)pcVar10;
            pcVar17 = unaff_r6;
LAB_0c28ba5e:
            iVar12 = uVar14 * 8 + -0x18;
            cVar26 = *(char *)(iVar19 + iVar12 + 4);
            iVar12 = *(int *)(iVar19 + iVar12);
            if (cVar26 == '\x01') {
              unaff_r6 = pcVar17 + (iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              unaff_r6 = pcVar17 + iVar12 * 0x10000;
            }
            else {
              unaff_r6 = pcVar17 + iVar12;
            }
            if (uVar14 - 2 < uVar6) goto LAB_0c28ba88;
          }
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0x82;
            iVar19 = unaff_r10[2];
            uVar6 = unaff_r10[3] - iVar19 >> 3;
            if (uVar14 - 1 < uVar6) goto LAB_0c28bab4;
LAB_0c28bbea:
            unaff_r8 = (code *)unaff_r10[1];
            if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto LAB_0c28c8ba;
            *(int *)unaff_r8 = 0x82;
            iVar19 = unaff_r10[2];
            in_r12 = pcVar10;
            if (uVar14 < (uint)(unaff_r10[3] - iVar19 >> 3)) goto LAB_0c28badc;
            goto LAB_0c28bc16;
          }
LAB_0c28c8b0:
          if (uVar14 - 1 < uVar6) goto LAB_0c28bab4;
LAB_0c28c8ba:
          in_r12 = pcVar10;
          if (uVar14 < uVar6) goto LAB_0c28badc;
        }
        in_lr = (undefined *)0xc28bb0b;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar17,unaff_r7[0xf]);
        unaff_r7[0xfb5] = (int)unaff_r6;
        unaff_r7[0xfb6] = (int)pcVar10;
        if (uVar15 < uVar14 + 7) goto LAB_0c28cee6;
        iVar19 = unaff_r10[2];
        uVar6 = unaff_r10[3] - iVar19;
        uVar14 = uVar14 + 6;
      } while( true );
    }
    uVar14 = 0;
    goto LAB_0c28ceec;
  case (code *)0x9:
    if (cVar26 == '\0') goto LAB_0c28b3b6;
    if ((char)unaff_r7[0xf8c] != '\0') {
      *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
      in_lr = (undefined *)0xc28d811;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
      in_s14 = extraout_s14_21;
      in_s15 = extraout_s15_21;
      if ((char)unaff_r7[4000] != '\0') {
        in_lr = (undefined *)0xc28da1f;
        FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
        in_s14 = extraout_s14_22;
        in_s15 = extraout_s15_22;
      }
      *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
      *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
      *(undefined1 *)(unaff_r7 + 4000) = 0;
    }
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    iVar12 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0xa:
  case (code *)0x1d:
    if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
    uVar15 = unaff_r7[0xe] + 1;
    if (uVar15 < 0x11) {
      unaff_r7[0x16] = unaff_r7[9] + uVar15 * 0x10;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      unaff_r7[0x16] = unaff_r7[9];
    }
    iVar19 = unaff_r10[3];
    if (iVar19 == unaff_r10[2]) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
        cVar26 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    else if (*(char *)(iVar19 + -4) == '\x02') {
      unaff_r10[3] = iVar19 + -8;
      pcVar25 = *(code **)(iVar19 + -8);
      cVar26 = *(char *)(unaff_r7[0x17] + 8);
    }
    else {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa0;
        cVar26 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    if ((cVar26 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
      in_lr = (undefined *)0xc28b96f;
      puVar13 = (undefined4 *)FUN_0c27e0e8(pcVar25);
      in_s14 = extraout_s14_03;
      in_s15 = extraout_s15_03;
      if (puVar13 == (undefined4 *)0x0) {
        pcVar25 = (code *)0xffffffff;
      }
      else {
        pcVar25 = (code *)*puVar13;
      }
    }
    puVar13 = (undefined4 *)unaff_r7[0x16];
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar13[2] = 0;
    puVar13[3] = 0;
    iVar19 = unaff_r7[0x13];
    if (pcVar27 == (code *)0x1d) {
      pcVar25 = pcVar25 + *(int *)(iVar19 + 0x238);
      if (*(code **)(iVar19 + 0x230) <= pcVar25) goto LAB_0c28c77a;
      iVar12 = unaff_r7[0x13];
      iVar19 = unaff_r7[0x16];
      pcVar17 = *(code **)(*(int *)(iVar12 + 0x240) + (int)pcVar25 * 4);
      *(code **)(iVar19 + 0xc) = pcVar17;
      *(code **)(iVar19 + 4) = pcVar17;
      pcVar10 = *(code **)(*(int *)(iVar12 + 0x240) + (int)pcVar25 * 4 + 4);
      *(code **)(iVar19 + 8) = pcVar10;
    }
    else {
      pcVar25 = pcVar25 + *(int *)(iVar19 + 0x234);
      if (*(code **)(iVar19 + 0x22c) <= pcVar25) {
LAB_0c28c77a:
        pcVar25 = (code *)0x12;
        break;
      }
      iVar19 = unaff_r7[0x13];
      pcVar17 = *(code **)(*(int *)(iVar19 + 0x23c) + (int)pcVar25 * 4);
      *(code **)(unaff_r7[0x16] + 4) = pcVar17;
      if (*(char *)(iVar19 + 0x30) == '\0') {
        pcVar10 = *(code **)(*(int *)(iVar19 + 0x23c) + (int)pcVar25 * 4 + 4);
      }
      else if (*(int *)(iVar19 + 0x260) == 0) {
        if (-1 < *(int *)(iVar19 + 0x25c)) {
          pcVar17 = pcVar17 + *(int *)(iVar19 + 0x25c);
        }
        *(code **)(unaff_r7[0x16] + 4) = pcVar17;
        pcVar10 = *(code **)(*(int *)(iVar19 + 0x23c) + (int)pcVar25 * 4 + 4);
      }
      else if (pcVar17 == (code *)0x0) {
        pcVar10 = (code *)0x0;
      }
      else {
        pcVar10 = pcVar17 + *(int *)(*(int *)(iVar19 + 0x260) + (int)pcVar25 * 4);
      }
      iVar19 = unaff_r7[0x16];
      *(code **)(iVar19 + 8) = pcVar10;
      *(code **)(iVar19 + 0xc) = pcVar17;
    }
    unaff_r7[0xe] = uVar15;
    goto LAB_0c28b258;
  case (code *)0xb:
    if (unaff_r7[0xe] < 1) goto LAB_0c28ce62;
    iVar19 = unaff_r7[0xe] + -1;
    unaff_r7[0xe] = iVar19;
    if (iVar19 < 0x11) {
      iVar19 = unaff_r7[9] + iVar19 * 0x10;
      unaff_r7[0x16] = iVar19;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      iVar19 = unaff_r7[9];
      unaff_r7[0x16] = iVar19;
    }
    pcVar10 = *(code **)(iVar19 + 8);
    pcVar17 = *(code **)(iVar19 + 0xc);
    goto LAB_0c28b258;
  case (code *)0xc:
    pcVar4 = (code *)unaff_r7[0x16];
    pcVar7 = *(code **)(pcVar4 + 0xc);
    if (pcVar7 < pcVar10) {
      pcVar17 = pcVar7 + 1;
      *(code **)(pcVar4 + 0xc) = pcVar17;
      pcVar10 = (code *)(uint)(byte)*pcVar7;
      if (pcVar10 == (code *)0x23) {
        in_lr = &UNK_0c28d7eb;
        FUN_0c28a20c();
        iVar12 = unaff_r10[2];
        in_s14 = extraout_s14_20;
        in_s15 = extraout_s15_20;
        goto LAB_0c28b3ba;
      }
      if ((code *)0x23 < pcVar10) {
        if ((pcVar10 == (code *)0x24) || (pcVar10 == (code *)0x25)) {
code_r0x0c28d29e:
          in_lr = &UNK_0c28d2b7;
          FUN_0c28a20c();
          pcVar10 = *(code **)(unaff_r7[0x16] + 8);
          pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
          in_s14 = extraout_s14_19;
          in_s15 = extraout_s15_19;
          goto LAB_0c28b258;
        }
        goto LAB_0c28b3b6;
      }
      pcVar7 = (code *)((uint)(pcVar10 + -8) & 0xff);
      if (pcVar7 < (code *)0x1b) {
        pcVar4 = (code *)0x1820821;
        if ((1 << (int)pcVar7 & 0x1820821U) != 0) goto LAB_0c28b3b6;
        if (pcVar7 == (code *)0x1a) goto code_r0x0c28d29e;
      }
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
      pcVar20 = pcVar17;
      if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
        if (0 < unaff_r7[0x12]) {
          if (pcVar10 != (code *)0x11) goto code_r0x0c28d0e4;
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            in_lr = &UNK_0c28de71;
            FUN_0c286e5c();
            pcVar10 = *(code **)(unaff_r7[0x16] + 8);
            pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
            in_s14 = extraout_s14_23;
            in_s15 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar10 = *(code **)(unaff_r7[0x16] + 8);
          }
          goto LAB_0c28b258;
        }
        pcVar16 = pcVar10 + -1;
        pcVar7 = (code *)&UNK_0c28de98;
        switch(pcVar16) {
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
          if (pcVar4 == pcVar17) {
            uRam20107174 = 0x98;
          }
          return pcVar4;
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
          return pcVar4;
        case (code *)0x10:
          (*pcVar17)();
          pcVar10 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 != (code *)0x0) {
            pcVar10 = (code *)(*pcRam20107120)(3);
            return pcVar10;
          }
          sVar21 = 3;
          do {
            *(undefined1 *)((int)unaff_r7 + 7) = 0;
            bVar30 = *(byte *)((int)unaff_r7 + 7);
            while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
              bVar30 = *(byte *)((int)unaff_r7 + 7);
            }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
          return pcVar10;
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
          if (pcVar17 != (code *)0x0) {
            FUN_0c34dae0(pcVar10,&UNK_0c28de98,pcVar10 + -0x61);
          }
          pcVar10 = (code *)FUN_0c34d4c8(pcVar10);
          return pcVar10;
        }
        goto LAB_0c28b3b6;
      }
      pcVar10 = pcVar10 + -1;
      pcVar16 = (code *)&UNK_0c28df2c;
      switch(pcVar10) {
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
          iVar19 = 5;
        }
        else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
          unaff_s16 = 800.0;
          iVar19 = 6;
        }
        else {
          if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
            bVar30 = 5;
            goto code_r0x0c34b2da;
          }
          unaff_s16 = 1600.0;
          iVar19 = 7;
        }
        bVar30 = *(byte *)(iVar19 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
        iVar19 = (int)unaff_r7 + 7;
        bRam000001e4 = bVar30 | bRam000001e4 & 0xf0;
        *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
        FUN_0c349adc(0,0x21,iVar19,1);
        iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
        *(int *)pcVar10 = iRam00000050;
        *(undefined1 *)((int)unaff_r7 + 7) = 4;
        FUN_0c349adc(0,2,iVar19,1);
        FUN_0c135d0c(10);
        cVar26 = -1;
        do {
          if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
            return (code *)0x0;
          }
          FUN_0c349b78(0,2,iVar19,1);
          cVar26 = cVar26 + -1;
        } while (cVar26 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        return (code *)0x0;
      case (code *)0x2:
        goto FUN_0c34e11a;
      case (code *)0x3:
FUN_0c34e380:
        pcVar10 = (code *)FUN_0c350400(0x201070f8,0);
        return pcVar10;
      case (code *)0x4:
FUN_0c34e364:
        return pcVar4;
      case (code *)0x8:
FUN_0c34e0dc:
        pcVar4 = (code *)&UNK_0c34e370;
        break;
      case (code *)0x9:
        break;
      case (code *)0xa:
FUN_0c34e4c8:
        if (*(code **)pcVar17 != (code *)0x0) {
          (**(code **)pcVar17)();
        }
        uRam20107162 = 0;
        *unaff_r6 = (code)0x1;
        uRam20107161 = 0;
        uRam20107160 = 0;
        pcVar10 = (code *)FUN_0c35047c();
        *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
        return pcVar10;
      case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        UNK_0c28df38 = SUB41(pcVar4,0);
FUN_0c34e08e:
        *(ulonglong *)(pcVar10 + 0x28) = CONCAT44(in_s15,in_s14);
        *(ulonglong *)(pcVar10 + 0x60) = CONCAT44(in_s15,in_s14);
        *(ulonglong *)(pcVar10 + 0x98) = CONCAT44(in_s15,in_s14);
        *(ulonglong *)(pcVar10 + 0xd0) = CONCAT44(in_s15,in_s14);
        *(int *)(pcVar10 + 0x140) = 0;
        *(int *)(pcVar10 + 0xc) = 0x2cd0b258;
        *(int *)(pcVar10 + 0x44) = 0x2cd0b258;
        *(int *)(pcVar10 + 0x7c) = 0x2cd0b258;
        *(int *)(pcVar10 + 0xb4) = 0x2cd0b258;
        pcVar10[0x34] = (code)0x0;
        pcVar10[0x6c] = SUB41(pcVar4,0);
        *(int *)(pcVar10 + 0x30) = 10000;
        *(int *)(pcVar10 + 0x68) = 10000;
        *(int *)(pcVar10 + 0xa0) = 10000;
        *(int *)(pcVar10 + 0xd8) = 10000;
        break;
      case (code *)0xd:
FUN_0c34e6ac:
        pcVar4 = pcVar7;
FUN_0c34e696:
        *(char *)(unaff_r7 + 2) = (char)pcVar4;
        pcVar17 = *(code **)pcVar17;
        *(char *)((int)unaff_r7 + 9) = (char)in_lr;
        *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
        *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
        *(char *)((int)unaff_r7 + 0xd) = (char)pcVar16;
        (*pcVar17)(unaff_r7 + 2,7);
        if (pcRam20107120 == (code *)0x0) {
          sVar21 = 4;
          do {
            *(undefined1 *)((int)unaff_r7 + 6) = 0;
            bVar30 = *(byte *)((int)unaff_r7 + 6);
            while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
              bVar30 = *(byte *)((int)unaff_r7 + 6);
            }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
        }
        else {
          (*pcRam20107120)(4);
        }
        pcVar10 = (code *)(*pcRam00000000)(1);
        if (pcRam20107120 != (code *)0x0) {
          pcVar10 = (code *)(*pcRam20107120)(3);
          return pcVar10;
        }
        sVar21 = 3;
        do {
          *(undefined1 *)((int)unaff_r7 + 7) = 0;
          bVar30 = *(byte *)((int)unaff_r7 + 7);
          while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
            bVar30 = *(byte *)((int)unaff_r7 + 7);
          }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          sVar21 = sVar21 + -1;
        } while (sVar21 != 0);
        return pcVar10;
      case (code *)0xe:
        goto FUN_0c34e696;
      case (code *)0xf:
      case (code *)0x10:
        pcVar27 = (code *)LZCOUNT(unaff_r7);
        pcVar17 = (code *)0x0;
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
            baseball();
          }
          pcVar4 = (code *)(*pcRam2010710c)(pcVar4,pcVar7);
        }
        return pcVar4;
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
        cVar2 = SUB41(pcVar16,0);
        uVar34 = FUN_0c83f708();
        pcVar7 = (code *)((ulonglong)uVar34 >> 0x20);
        *(short *)((int)uVar34 + 0x3c) = (short)unaff_r7;
        unaff_r7 = (int *)((int)uVar34 * 0x40000000);
        *(char *)(unaff_r7 + 1) = (char)pcVar10;
        uRam00000015 = 0x10;
        pcVar10[5] = cVar2;
        pcVar10[5] = SUB81((ulonglong)uVar34 >> 0x20,0);
        pcVar10[5] = (code)0x10;
        pcVar4 = (code *)0x10;
FUN_0c34e540:
        pcVar16 = (code *)&stack0x000002a8;
        pcVar4[5] = SUB41(pcVar10,0);
        pcVar4 = (code *)0x10;
        piStack_c = unaff_r7;
FUN_0c34e54e:
        if (pcVar4 == (code *)0x0) {
          unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
        }
        else {
          if (pcVar7 != (code *)0x0) {
            if (pcVar16 != (code *)0x0) {
              unaff_r6 = (code *)0x0;
              unaff_r8 = pcVar4 + 2;
              pcVar25 = pcVar4 + (int)pcVar7 * 4;
              pcVar10 = pcVar4;
              goto code_r0x0c34e56c;
            }
            pcVar27 = pcVar4 + 2;
            pcVar17 = pcVar4 + (int)pcVar7 * 4;
            unaff_r6 = (code *)0x0;
            goto code_r0x0c34e5e6;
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
        piStack_c = piVar23;
        if (pcVar4 != (code *)0x0) {
          piVar23 = *(int **)(*(int *)(pcVar4 + 0x140) + 0x18);
          (**(code **)(*piVar23 + 4))(piVar23,*(undefined1 *)(*(int *)(pcVar4 + 0x140) + 4),2,6);
          *(undefined4 *)(pcVar4 + 0x1a5a) = 0;
          shuffle_ball();
          FUN_0c3513f4();
          pcVar10 = (code *)FUN_0c34d4c8(pcVar4);
          if ((pcVar4[0x1a60] != (code)0x0) &&
             (pcVar10 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar4[0x1a60] != (code)0x0)) {
            pcVar10 = (code *)FUN_0c34dae0(pcVar4);
            return pcVar10;
          }
          return pcVar10;
        }
        FUN_0c124180(0x2cb6dfdc,0x6c5);
        uVar15 = extraout_r1;
        do {
          bVar30 = (byte)pcVar4;
          uStack_10 = (uint)pcVar4 & 0xff;
          while (bVar30 < 9) {
            bVar30 = (char)uStack_10 + 1;
            uStack_10 = (uint)bVar30;
          }
          uVar15 = uVar15 - 1 & 0xffff;
        } while (uVar15 != 0);
        (*pcRam00000000)(1);
        if (pcRam00000000 == (code *)0x0) {
          sVar21 = 3;
          do {
            bVar30 = 0;
            do {
              bVar30 = bVar30 + 1;
            } while (bVar30 < 9);
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
        }
        else {
          (*pcRam00000000)(3);
        }
        (*pcRam00000000)(0);
        piStack_c = (int *)CONCAT31(piStack_c._1_3_,0xf1);
        (**(code **)pcVar27)(&piStack_c,1);
        (*pcRam20107118)(unaff_r6,unaff_r8);
        if (pcRam00000000 == (code *)0x0) {
          sVar21 = 4;
          do {
            bVar30 = 0;
            do {
              bVar30 = bVar30 + 1;
            } while (bVar30 < 9);
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
        }
        else {
          (*pcRam00000000)(4);
        }
        pcVar10 = (code *)(*pcRam00000000)(1);
        if (pcRam00000000 != (code *)0x0) {
          pcVar10 = (code *)(*pcRam00000000)(3);
          return pcVar10;
        }
        sVar21 = 3;
        do {
          bVar30 = 0;
          do {
            bVar30 = bVar30 + 1;
          } while (bVar30 < 9);
          sVar21 = sVar21 + -1;
        } while (sVar21 != 0);
        return pcVar10;
      default:
        goto LAB_0c28b3b6;
      }
FUN_0c34e0ca:
      *(code **)(pcVar10 + 0x24) = pcVar10;
      *(code **)(pcVar10 + 0x5c) = pcVar10;
      *(code **)(pcVar10 + 0x94) = pcVar10;
      *(code **)(pcVar10 + 0xcc) = pcVar10;
      pcVar10[0xdc] = SUB41(pcVar27,0);
      pcVar10[0xa4] = SUB41(unaff_r10,0);
      indoor_skating(pcVar4);
      iVar19 = FUN_0c351d24();
      if (iVar19 == 0) {
        pcVar20 = *(code **)(pcVar10 + 0x140);
        pcVar4 = *(code **)(pcVar20 + 0x18);
        pcVar16 = (code *)0x0;
FUN_0c34e0f4:
        pcVar17 = pcVar10;
        (**(code **)(*(int *)pcVar4 + 8))(pcVar4,pcVar20[8],pcVar16);
        puVar13 = *(undefined4 **)(*(int *)(pcVar17 + 0x140) + 0x18);
        pcVar4 = (code *)(**(code **)*puVar13)
                                   (puVar13,*(undefined1 *)(*(int *)(pcVar17 + 0x140) + 4));
        pcVar10 = pcVar17;
        if ((int)pcVar4 < 0) {
          FUN_0c130d20(pcVar27,0x2cb6e43c,0x2cd0b248,pcVar4);
        }
        else {
          pcVar4 = *(code **)(*(int *)(pcVar17 + 0x140) + 0x18);
          pcVar7 = (code *)(uint)*(byte *)(*(int *)(pcVar17 + 0x140) + 4);
FUN_0c34e11a:
          pcVar25 = (code *)0x0;
          iVar19 = (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4,pcVar7,&UNK_0c40d9b9,pcVar17);
          if (iVar19 == 0) {
            FUN_0c130d20(pcVar27,0x2cb6e460,0x2cd0b248,0xfffffffb);
            pcVar4 = (code *)0xfffffffb;
          }
          else {
            piVar23 = *(int **)(*(int *)(pcVar10 + 0x140) + 0x18);
            pcVar4 = (code *)(**(code **)(*piVar23 + 4))
                                       (piVar23,*(undefined1 *)(*(int *)(pcVar10 + 0x140) + 4));
            if ((int)pcVar4 < 0) {
              FUN_0c130d20(pcVar27,0x2cb6e47c,0x2cd0b248,pcVar4);
            }
            else {
              unaff_r8 = (code *)((int)unaff_r8 << 2);
              pcVar27 = pcVar10;
FUN_0c34e142:
              while( true ) {
                pcVar4 = (code *)FUN_0c0e9c78(pcVar27,unaff_r8 + (int)pcVar25);
                if ((int)pcVar4 < 0) break;
                pcVar25 = pcVar25 + 1;
                pcVar27 = pcVar27 + 0x38;
                if (pcVar25 == (code *)0x4) {
                  FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  return pcVar4;
                }
              }
              FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)pcVar25);
              if (((uint)pcVar25 & 0xff) != 0) {
                uVar15 = ((uint)pcVar25 & 0xff) - 1;
                pcVar27 = pcVar10 + (uVar15 & 0xff) * 0x38;
                pcVar17 = unaff_r8 + (uVar15 & 0xff);
                do {
                  FUN_0c0e9cfc(pcVar27,pcVar17);
                  bVar33 = pcVar17 != unaff_r8;
                  pcVar27 = pcVar27 + -0x38;
                  pcVar17 = pcVar17 + -1;
                } while (bVar33);
              }
            }
            (**(code **)(**(int **)(*(int *)(pcVar10 + 0x140) + 0x18) + 0x18))
                      (*(int **)(*(int *)(pcVar10 + 0x140) + 0x18),&UNK_0c40d9b9);
          }
        }
      }
      else {
        pcVar4 = (code *)-iVar19;
        FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar4);
      }
      aod_alarm_cb(pcVar10);
      return pcVar4;
    }
    piVar23 = *(int **)pcVar4;
    if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
    }
    else {
      *piVar23 = 0x55;
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
      cVar26 = *(char *)(unaff_r7[0x17] + 8);
    }
    if ((cVar26 == '\0') || (unaff_r7[0x12] < 1)) goto LAB_0c28b3b6;
code_r0x0c28d0e4:
    iVar12 = unaff_r10[2];
    unaff_r7[0x12] = 0;
    goto LAB_0c28b3ba;
  case (code *)0xd:
    iVar12 = unaff_r10[2];
    if (cVar26 == '\0') goto LAB_0c28b3ba;
    iVar19 = unaff_r10[3];
    piVar23 = *(int **)(unaff_r7[0x13] + 0x24);
    if (iVar19 == iVar12) {
      piVar29 = (int *)unaff_r10[1];
      if ((piVar29 != (int *)0x0) && (*piVar29 == 0)) {
        *piVar29 = 0xa1;
      }
      iVar12 = 0;
    }
    else {
      unaff_r10[3] = iVar19 + -8;
      if (*(char *)(iVar19 + -4) == '\x01') {
        iVar12 = *(int *)(iVar19 + -8) + 0x2000 + (*(int *)(iVar19 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar12 = *(int *)(iVar19 + -8);
        if (*(char *)(iVar19 + -4) == '\x02') {
          iVar12 = iVar12 << 0x10;
        }
      }
    }
    *piVar23 = iVar12;
    *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
    iVar19 = unaff_r10[3];
    if (iVar19 == unaff_r10[2]) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
      }
      iVar12 = 0;
    }
    else {
      unaff_r10[3] = iVar19 + -8;
      if (*(char *)(iVar19 + -4) == '\x01') {
        iVar12 = *(int *)(iVar19 + -8) + 0x2000 + (*(int *)(iVar19 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar12 = *(int *)(iVar19 + -8);
        if (*(char *)(iVar19 + -4) == '\x02') {
          iVar12 = iVar12 << 0x10;
        }
      }
    }
    iVar19 = unaff_r7[0x13];
    piVar23 = *(int **)(iVar19 + 0x20);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    *piVar23 = *piVar23 + iVar12;
    if (*(char *)(iVar19 + 0x2f) == '\0') {
      if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
      unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar12;
      iVar12 = unaff_r10[2];
      goto LAB_0c28b3ba;
    }
    break;
  case (code *)0xe:
    if ((cVar26 != '\0') && (unaff_r7[0x11] == 0)) {
      in_lr = (undefined *)0xc28c0e5;
      FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
      unaff_r7[0x24] = 0;
      unaff_r7[0x25] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
      unaff_r7[0x26] = 0;
      unaff_r7[0x27] = 0;
      unaff_r7[0x23] = unaff_r7[10];
      unaff_r7[0x3e] = 0;
      unaff_r7[0x36] = 0;
      iVar19 = unaff_r7[0xe];
      unaff_r7[0x28] = 0;
      unaff_r7[0x29] = 0;
      if (iVar19 < 1) goto LAB_0c28c150;
      iVar28 = iVar19 + -1;
      iVar32 = unaff_r7[9] + iVar28 * 0x10;
      iVar3 = unaff_r7[0x17];
      iVar19 = iVar19 + -2;
      iVar12 = iVar32;
      if (iVar28 < 0x11) goto LAB_0c28c148;
      goto LAB_0c28c12e;
    }
    piVar23 = (int *)unaff_r10[2];
    if ((((int)unaff_r10[3] - (int)piVar23 & 0xffffffdfU) == 8) &&
       (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar23) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        iVar19 = 0;
      }
      else {
        iVar19 = *piVar23;
        if ((char)piVar23[1] == '\x01') {
          iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar23[1] == '\x02') {
          iVar19 = iVar19 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar19 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 == '\0') {
      if ((char)unaff_r7[0xf8c] != '\0') {
        *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
        FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
        if ((char)unaff_r7[4000] != '\0') {
          FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
        }
        *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
        *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
        *(undefined1 *)(unaff_r7 + 4000) = 0;
      }
      if (*(short *)(unaff_r7[0x17] + 8) == 0) {
        iVar12 = unaff_r10[2];
        iVar19 = unaff_r10[3];
        if (8 < (uint)(iVar19 - iVar12)) {
          if (unaff_r7[5] != 0) goto LAB_0c28c77a;
          if (iVar19 == iVar12) {
            piVar23 = (int *)unaff_r10[1];
            if (piVar23 == (int *)0x0) {
              iVar28 = unaff_r7[5];
LAB_0c28e1dc:
              iVar32 = iVar19;
              if (piVar23 != (int *)0x0) goto LAB_0c28e1de;
            }
            else {
              if (*piVar23 == 0) {
                *piVar23 = 0xa1;
LAB_0c28db4c:
                iVar28 = 0;
                iVar12 = unaff_r10[2];
                goto LAB_0c28db52;
              }
              iVar28 = unaff_r7[5];
LAB_0c28e1de:
              iVar32 = iVar19;
              if (*piVar23 == 0) {
                *piVar23 = 0xa1;
                iVar12 = unaff_r10[2];
                uVar24 = 0;
                goto LAB_0c28db78;
              }
            }
            uVar24 = 0;
LAB_0c28e1e4:
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
              *piVar23 = 0xa1;
              iVar12 = unaff_r10[2];
              iVar32 = unaff_r10[3];
            }
            iVar19 = 0;
          }
          else {
            if (*(char *)(iVar19 + -4) == '\x02') {
              unaff_r10[3] = iVar19 + -8;
              iVar28 = *(int *)(iVar19 + -8);
LAB_0c28db52:
              iVar19 = unaff_r10[3];
              if (iVar19 == iVar12) {
                piVar23 = (int *)unaff_r10[1];
                goto LAB_0c28e1dc;
              }
              if (*(char *)(iVar19 + -4) != '\x02') {
                piVar23 = (int *)unaff_r10[1];
                goto LAB_0c28ddb8;
              }
              unaff_r10[3] = iVar19 + -8;
              uVar24 = *(undefined4 *)(iVar19 + -8);
LAB_0c28db78:
              iVar32 = unaff_r10[3];
              iVar19 = iVar32;
              if (iVar32 == iVar12) goto LAB_0c28e1e4;
            }
            else {
              piVar23 = (int *)unaff_r10[1];
              if (piVar23 == (int *)0x0) {
                iVar28 = unaff_r7[5];
              }
              else {
                if (*piVar23 == 0) {
                  *piVar23 = 0xa0;
                  goto LAB_0c28db4c;
                }
                iVar28 = unaff_r7[5];
LAB_0c28ddb8:
                if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                  *piVar23 = 0xa0;
                  iVar12 = unaff_r10[2];
                  uVar24 = 0;
                  goto LAB_0c28db78;
                }
              }
              uVar24 = 0;
            }
            iVar32 = iVar19 + -8;
            unaff_r10[3] = iVar32;
            if (*(char *)(iVar19 + -4) == '\x01') {
              iVar19 = *(int *)(iVar19 + -8) + 0x2000 + (*(int *)(iVar19 + -8) >> 0x1f) >> 0xe;
            }
            else if (*(char *)(iVar19 + -4) == '\x02') {
              iVar19 = *(int *)(iVar19 + -8) << 0x10;
            }
            else {
              iVar19 = *(int *)(iVar19 + -8);
            }
          }
          unaff_r7[0xfb6] = iVar19;
          if (iVar32 == iVar12) {
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
              *piVar23 = 0xa1;
            }
            iVar19 = 0;
          }
          else {
            unaff_r10[3] = iVar32 + -8;
            if (*(char *)(iVar32 + -4) == '\x01') {
              iVar19 = *(int *)(iVar32 + -8) + 0x2000 + (*(int *)(iVar32 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar19 = *(int *)(iVar32 + -8);
              if (*(char *)(iVar32 + -4) == '\x02') {
                iVar19 = iVar19 << 0x10;
              }
            }
          }
          iVar12 = unaff_r7[0x13];
          unaff_r7[0xfb5] = iVar19;
          pcVar25 = (code *)FUN_0c285adc(iVar12,iVar28,unaff_r7 + 0x61);
          if (pcVar25 == (code *)0x0) {
            FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
            (**(code **)(iVar12 + 0x254))
                      (*(undefined4 *)(iVar12 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
            pcVar25 = (code *)FUN_0c285adc(iVar12,uVar24,unaff_r7 + 0x61);
            if (pcVar25 == (code *)0x0) {
              iVar19 = unaff_r7[0x17];
              FUN_0c28af84(iVar19,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
              (**(code **)(unaff_r7[0x13] + 0x254))
                        (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                         unaff_r7[99] - unaff_r7[0x62]);
              iVar19 = *(int *)(iVar19 + 4);
              goto LAB_0c28b4ac;
            }
          }
        }
      }
    }
    break;
  case (code *)0xf:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
    if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c28ce62;
    iVar12 = unaff_r10[2];
    iVar19 = unaff_r10[3];
    if (iVar19 == iVar12) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
      }
      goto LAB_0c28c08c;
    }
    if (*(char *)(iVar19 + -4) == '\x02') {
      unaff_r10[3] = iVar19 + -8;
      iVar19 = *(int *)(iVar19 + -8);
      if (-1 < iVar19) goto LAB_0c28d2d2;
      goto LAB_0c28b3ba;
    }
    in_r3 = (int *)unaff_r10[1];
    if ((in_r3 == (int *)0x0) || (*in_r3 != 0)) goto LAB_0c28c08c;
    goto code_r0x0c28c088;
  case (code *)0x10:
    if (*(char *)(unaff_r7[0x17] + 9) != '\0') {
      iVar19 = unaff_r7[0x17];
      if (*(int *)(iVar19 + 0x60) == 0) goto LAB_0c28ce62;
      in_lr = (undefined *)0xc28bf21;
      iVar12 = (**(code **)(*(int *)(iVar19 + 0x224) + 0xc))
                         (iVar19 + 0x5c,*(undefined4 *)(iVar19 + 0x78),
                          *(undefined4 *)(iVar19 + 0x7c),*(undefined4 *)(iVar19 + 0x80));
      in_s14 = extraout_s14_10;
      in_s15 = extraout_s15_10;
      if (iVar12 == 0) {
LAB_0c28bf38:
        unaff_r6 = (code *)unaff_r10[2];
        pcVar10 = (code *)unaff_r10[3];
        if (pcVar10 == unaff_r6) {
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0xa1;
            pcVar10 = (code *)unaff_r10[3];
          }
LAB_0c28d2f0:
          unaff_r10[3] = pcVar10;
        }
        else {
          if (pcVar10[-4] != (code)0x2) {
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
              *piVar23 = 0xa0;
              pcVar10 = (code *)unaff_r10[3];
            }
            goto LAB_0c28d2f0;
          }
          unaff_r10[3] = pcVar10 + -8;
          uVar15 = *(uint *)(pcVar10 + -8);
          unaff_r7[0xf] = (int)(pcVar10 + -8);
          if ((uint)unaff_r7[8] < uVar15) goto LAB_0c28c77a;
          in_lr = (undefined *)(*(int *)(unaff_r7[0x17] + 0x70) * uVar15);
          iVar19 = unaff_r7[0xf] - (int)unaff_r6;
          pcVar17 = (code *)((iVar19 >> 3) - (int)in_lr);
          pcVar10 = pcVar17 + uVar15;
          if (uVar15 == 0) {
            pcVar10 = (code *)unaff_r7[0xf];
            goto LAB_0c28d2f0;
          }
          *unaff_r7 = (int)in_lr;
          unaff_r7[1] = uVar15;
          unaff_r7[0xb] = (int)pcVar10;
          do {
            in_r12 = (code *)(iVar19 >> 3);
            piVar23 = *(int **)(unaff_r7[0x17] + 0x74);
            if (pcVar17 < in_r12) {
              iVar12 = *(int *)(unaff_r6 + (int)pcVar17 * 8);
              if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x1) {
                iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
              }
              else if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x2) {
                iVar12 = iVar12 << 0x10;
              }
            }
            else {
              piVar29 = (int *)unaff_r10[1];
              if ((piVar29 == (int *)0x0) || (*piVar29 != 0)) {
                iVar12 = 0;
              }
              else {
                *piVar29 = 0x82;
                iVar19 = unaff_r10[3];
                unaff_r6 = (code *)unaff_r10[2];
                unaff_r7[0xf] = iVar19;
                iVar19 = iVar19 - (int)unaff_r6;
                in_r12 = (code *)(iVar19 >> 3);
                iVar12 = 0;
              }
            }
            pcVar27 = *(code **)(unaff_r7[0x17] + 0x70);
            if ((code *)0x1 < pcVar27) {
              unaff_r8 = (code *)(1 - (int)pcVar10);
              unaff_r7[0xc] = (int)pcVar17;
              pcVar17 = pcVar10;
              do {
                piVar23 = piVar23 + 1;
                in_r12 = (code *)(iVar19 >> 3);
                iVar28 = *piVar23;
                pcVar10 = pcVar17 + 1;
                if (pcVar17 < in_r12) {
                  iVar32 = *(int *)(unaff_r6 + (int)pcVar17 * 8);
                  if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x1) {
                    iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
                  }
                  else if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x2) {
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
                    unaff_r6 = (code *)unaff_r10[2];
                    unaff_r7[0xf] = unaff_r10[3];
                    pcVar27 = *(code **)(unaff_r7[0x17] + 0x70);
                    iVar19 = unaff_r7[0xf] - (int)unaff_r6;
                    in_r12 = (code *)(iVar19 >> 3);
                    iVar32 = 0;
                  }
                }
                lVar1 = (longlong)iVar32 * (longlong)iVar28 +
                        (ulonglong)((int)((longlong)iVar32 * (longlong)iVar28 >> 0x3f) + 0x8000);
                iVar12 = iVar12 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                pcVar17 = pcVar10;
              } while (unaff_r8 + (int)pcVar10 < pcVar27);
              pcVar17 = (code *)unaff_r7[0xc];
            }
            if (in_r12 < pcVar17) {
              piVar23 = (int *)unaff_r10[1];
              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                *piVar23 = 0x82;
                goto LAB_0c28d38e;
              }
            }
            else {
              *(int *)(unaff_r6 + (int)pcVar17 * 8) = iVar12;
              *(undefined1 *)(unaff_r10[2] + (int)pcVar17 * 8 + 4) = 0;
LAB_0c28d38e:
              iVar19 = unaff_r10[3];
              unaff_r6 = (code *)unaff_r10[2];
              unaff_r7[0xf] = iVar19;
              iVar19 = iVar19 - (int)unaff_r6;
              in_r12 = (code *)(iVar19 >> 3);
            }
            pcVar17 = pcVar17 + 1;
          } while ((code *)unaff_r7[0xb] != pcVar17);
          in_lr = (undefined *)*unaff_r7;
          if (in_lr + -unaff_r7[1] <= in_r12) {
            pcVar10 = (code *)(unaff_r7[0xf] + (int)(in_lr + -unaff_r7[1]) * -8);
            goto LAB_0c28d2f0;
          }
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0xa1;
          }
        }
        *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
        pcVar10 = *(code **)(unaff_r7[0x16] + 8);
        pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c28b258;
      }
      in_lr = (undefined *)0xc28bf33;
      pcVar25 = (code *)(**(code **)(*(int *)(iVar19 + 0x224) + 0x10))
                                  (iVar19 + 0x5c,*(undefined4 *)(iVar19 + 0x78),
                                   *(undefined4 *)(iVar19 + 0x7c),*(undefined4 *)(iVar19 + 0x80));
      in_s14 = extraout_s14_11;
      in_s15 = extraout_s15_11;
      if (pcVar25 == (code *)0x0) goto LAB_0c28bf38;
      iVar19 = *(int *)(unaff_r7[0x17] + 4);
      goto LAB_0c28b4ac;
    }
    goto LAB_0c28b3b6;
  case (code *)0x13:
  case (code *)0x14:
    iVar12 = unaff_r10[2];
    if ((8 < (uint)(unaff_r10[3] - iVar12)) && ((char)unaff_r7[0x24] != '\0')) goto LAB_0c28b3ba;
    in_lr = (undefined *)0xc28b6dd;
    FUN_0c28a44c(unaff_r7[0x17]);
    if (*(char *)(unaff_r7[0x13] + 0x224) == '\0') {
      uVar15 = unaff_r7[0x3e] + unaff_r7[0x36];
      unaff_r6 = (code *)0x0;
      if (pcVar27 == (code *)0x13) {
        in_s14 = extraout_s14_01;
        in_s15 = extraout_s15_01;
        if (uVar15 < 0x61) {
          uVar6 = uVar15 + 7 >> 3;
          unaff_r7[0x25] = uVar15;
          unaff_r7[0x26] = uVar6;
          *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
          if (uVar15 != 0) {
            puVar13 = (undefined4 *)unaff_r7[0x16];
            puVar11 = (undefined1 *)puVar13[3];
            if (puVar11 < (undefined1 *)puVar13[2]) {
              puVar13[3] = puVar11 + 1;
              uVar9 = *puVar11;
              uVar6 = unaff_r7[0x26];
            }
            else {
              piVar23 = (int *)*puVar13;
              uVar9 = 0;
              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                *piVar23 = 0x55;
                uVar6 = unaff_r7[0x26];
              }
            }
            *(undefined1 *)(unaff_r7 + 0x27) = uVar9;
            if (1 < uVar6) {
              puVar13 = (undefined4 *)unaff_r7[0x16];
              puVar11 = (undefined1 *)puVar13[3];
              if (puVar11 < (undefined1 *)puVar13[2]) {
                puVar13[3] = puVar11 + 1;
                uVar9 = *puVar11;
                uVar6 = unaff_r7[0x26];
              }
              else {
                piVar23 = (int *)*puVar13;
                if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                  uVar9 = 0;
                }
                else {
                  *piVar23 = 0x55;
                  uVar6 = unaff_r7[0x26];
                  uVar9 = 0;
                }
              }
              *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar9;
              if (2 < uVar6) {
                puVar13 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar13[3];
                if (puVar11 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar11 + 1;
                  uVar9 = *puVar11;
                  uVar6 = unaff_r7[0x26];
                }
                else {
                  piVar23 = (int *)*puVar13;
                  if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                    uVar9 = 0;
                  }
                  else {
                    *piVar23 = 0x55;
                    uVar6 = unaff_r7[0x26];
                    uVar9 = 0;
                  }
                }
                *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar9;
                if (3 < uVar6) {
                  puVar13 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar13[3];
                  if (puVar11 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar11 + 1;
                    uVar9 = *puVar11;
                    uVar6 = unaff_r7[0x26];
                  }
                  else {
                    piVar23 = (int *)*puVar13;
                    if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                      uVar9 = 0;
                    }
                    else {
                      *piVar23 = 0x55;
                      uVar6 = unaff_r7[0x26];
                      uVar9 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar9;
                  if (4 < uVar6) {
                    puVar13 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar13[3];
                    if (puVar11 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar11 + 1;
                      uVar9 = *puVar11;
                      uVar6 = unaff_r7[0x26];
                    }
                    else {
                      piVar23 = (int *)*puVar13;
                      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                        uVar9 = 0;
                      }
                      else {
                        *piVar23 = 0x55;
                        uVar6 = unaff_r7[0x26];
                        uVar9 = 0;
                      }
                    }
                    *(undefined1 *)(unaff_r7 + 0x28) = uVar9;
                    if (5 < uVar6) {
                      puVar13 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar13[3];
                      if (puVar11 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar11 + 1;
                        uVar9 = *puVar11;
                        uVar6 = unaff_r7[0x26];
                      }
                      else {
                        piVar23 = (int *)*puVar13;
                        if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                          uVar9 = 0;
                        }
                        else {
                          *piVar23 = 0x55;
                          uVar6 = unaff_r7[0x26];
                          uVar9 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar9;
                      if (6 < uVar6) {
                        puVar13 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar13[3];
                        if (puVar11 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar11 + 1;
                          uVar9 = *puVar11;
                          uVar6 = unaff_r7[0x26];
                        }
                        else {
                          piVar23 = (int *)*puVar13;
                          if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                            uVar9 = 0;
                          }
                          else {
                            *piVar23 = 0x55;
                            uVar6 = unaff_r7[0x26];
                            uVar9 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar9;
                        if (7 < uVar6) {
                          puVar13 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar13[3];
                          if (puVar11 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar11 + 1;
                            uVar9 = *puVar11;
                            uVar6 = unaff_r7[0x26];
                          }
                          else {
                            piVar23 = (int *)*puVar13;
                            if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                              uVar9 = 0;
                            }
                            else {
                              *piVar23 = 0x55;
                              uVar6 = unaff_r7[0x26];
                              uVar9 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar9;
                          if (8 < uVar6) {
                            puVar13 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar13[3];
                            if (puVar11 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar11 + 1;
                              uVar9 = *puVar11;
                              uVar6 = unaff_r7[0x26];
                            }
                            else {
                              piVar23 = (int *)*puVar13;
                              if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                                uVar9 = 0;
                              }
                              else {
                                *piVar23 = 0x55;
                                uVar6 = unaff_r7[0x26];
                                uVar9 = 0;
                              }
                            }
                            *(undefined1 *)(unaff_r7 + 0x29) = uVar9;
                            if (9 < uVar6) {
                              puVar13 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar13[3];
                              if (puVar11 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar11 + 1;
                                uVar9 = *puVar11;
                                uVar6 = unaff_r7[0x26];
                              }
                              else {
                                piVar23 = (int *)*puVar13;
                                if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                                  uVar9 = 0;
                                }
                                else {
                                  *piVar23 = 0x55;
                                  uVar6 = unaff_r7[0x26];
                                  uVar9 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar9;
                              if (10 < uVar6) {
                                puVar13 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar13[3];
                                if (puVar11 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar11 + 1;
                                  uVar9 = *puVar11;
                                  uVar6 = unaff_r7[0x26];
                                }
                                else {
                                  piVar23 = (int *)*puVar13;
                                  if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                                    uVar9 = 0;
                                  }
                                  else {
                                    *piVar23 = 0x55;
                                    uVar6 = unaff_r7[0x26];
                                    uVar9 = 0;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar9;
                                if (0xb < uVar6) {
                                  puVar13 = (undefined4 *)unaff_r7[0x16];
                                  pbVar18 = (byte *)puVar13[3];
                                  if (pbVar18 < (byte *)puVar13[2]) {
                                    puVar13[3] = pbVar18 + 1;
                                    unaff_r6 = (code *)(uint)*pbVar18;
                                  }
                                  else {
                                    piVar23 = (int *)*puVar13;
                                    if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                                      *piVar23 = 0x55;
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
        piVar23 = (int *)unaff_r7[0x23];
        if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28b3b6;
        *piVar23 = 0x12;
        iVar12 = unaff_r10[2];
      }
      else {
        func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
        iVar19 = unaff_r7[0x17];
        unaff_r7[0x2a] = unaff_r7[10];
        unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
        uVar9 = *(undefined1 *)(iVar19 + 0xb8);
        unaff_r7[0x65] = unaff_r7[0x10];
        unaff_r7[0x2c] = 0;
        unaff_r7[0x2d] = 0;
        unaff_r7[0x2e] = 0;
        unaff_r7[0x2f] = 0;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x30] = 0;
        *(undefined1 *)((int)unaff_r7 + 0x191) = uVar9;
        unaff_r7[0x61] = iVar19;
        unaff_r7[0x62] = (int)(unaff_r7 + 3000);
        if (uVar15 < 0x61) {
          *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
          uVar6 = uVar15 + 7 >> 3;
          unaff_r7[0x2c] = uVar15;
          unaff_r7[0x2d] = uVar6;
          if (uVar15 != 0) {
            puVar13 = (undefined4 *)unaff_r7[0x16];
            puVar11 = (undefined1 *)puVar13[3];
            if (puVar11 < (undefined1 *)puVar13[2]) {
              puVar13[3] = puVar11 + 1;
              uVar9 = *puVar11;
            }
            else {
              piVar23 = (int *)*puVar13;
              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                *piVar23 = 0x55;
              }
              uVar9 = 0;
            }
            *(undefined1 *)(unaff_r7 + 0x2e) = uVar9;
            if (uVar6 != 1) {
              puVar13 = (undefined4 *)unaff_r7[0x16];
              puVar11 = (undefined1 *)puVar13[3];
              if (puVar11 < (undefined1 *)puVar13[2]) {
                puVar13[3] = puVar11 + 1;
                uVar9 = *puVar11;
              }
              else {
                piVar23 = (int *)*puVar13;
                if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                  *piVar23 = 0x55;
                }
                uVar9 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar9;
              if (uVar6 != 2) {
                puVar13 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar13[3];
                if (puVar11 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar11 + 1;
                  uVar9 = *puVar11;
                }
                else {
                  piVar23 = (int *)*puVar13;
                  if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                    *piVar23 = 0x55;
                  }
                  uVar9 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xba) = uVar9;
                if (uVar6 != 3) {
                  puVar13 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar13[3];
                  if (puVar11 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar11 + 1;
                    uVar9 = *puVar11;
                  }
                  else {
                    piVar23 = (int *)*puVar13;
                    if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                      *piVar23 = 0x55;
                    }
                    uVar9 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar9;
                  if (uVar6 != 4) {
                    puVar13 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar13[3];
                    if (puVar11 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar11 + 1;
                      uVar9 = *puVar11;
                    }
                    else {
                      piVar23 = (int *)*puVar13;
                      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                        *piVar23 = 0x55;
                      }
                      uVar9 = 0;
                    }
                    *(undefined1 *)(unaff_r7 + 0x2f) = uVar9;
                    if (uVar6 != 5) {
                      puVar13 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar13[3];
                      if (puVar11 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar11 + 1;
                        uVar9 = *puVar11;
                      }
                      else {
                        piVar23 = (int *)*puVar13;
                        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                          *piVar23 = 0x55;
                        }
                        uVar9 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar9;
                      if (uVar6 != 6) {
                        puVar13 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar13[3];
                        if (puVar11 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar11 + 1;
                          uVar9 = *puVar11;
                        }
                        else {
                          piVar23 = (int *)*puVar13;
                          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                            *piVar23 = 0x55;
                          }
                          uVar9 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar9;
                        if (uVar6 != 7) {
                          puVar13 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar13[3];
                          if (puVar11 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar11 + 1;
                            uVar9 = *puVar11;
                          }
                          else {
                            piVar23 = (int *)*puVar13;
                            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                              *piVar23 = 0x55;
                            }
                            uVar9 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar9;
                          if (uVar6 != 8) {
                            puVar13 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar13[3];
                            if (puVar11 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar11 + 1;
                              uVar9 = *puVar11;
                            }
                            else {
                              piVar23 = (int *)*puVar13;
                              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                                *piVar23 = 0x55;
                              }
                              uVar9 = 0;
                            }
                            *(undefined1 *)(unaff_r7 + 0x30) = uVar9;
                            if (uVar6 != 9) {
                              puVar13 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar13[3];
                              if (puVar11 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar11 + 1;
                                uVar9 = *puVar11;
                              }
                              else {
                                piVar23 = (int *)*puVar13;
                                if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                                  *piVar23 = 0x55;
                                }
                                uVar9 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar9;
                              if (uVar6 != 10) {
                                puVar13 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar13[3];
                                if (puVar11 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar11 + 1;
                                  uVar9 = *puVar11;
                                }
                                else {
                                  piVar23 = (int *)*puVar13;
                                  if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                                    *piVar23 = 0x55;
                                  }
                                  uVar9 = 0;
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar9;
                                if (uVar6 == 0xc) {
                                  puVar13 = (undefined4 *)unaff_r7[0x16];
                                  pbVar18 = (byte *)puVar13[3];
                                  if (pbVar18 < (byte *)puVar13[2]) {
                                    puVar13[3] = pbVar18 + 1;
                                    unaff_r6 = (code *)(uint)*pbVar18;
                                  }
                                  else {
                                    piVar23 = (int *)*puVar13;
                                    if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                                      *piVar23 = 0x55;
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
        else if (*(int *)(iVar19 + 4) == 0) {
          *(undefined4 *)(iVar19 + 4) = 0x12;
        }
        in_lr = (undefined *)0xc28b91b;
        FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
        iVar12 = unaff_r10[2];
        in_s14 = extraout_s14_02;
        in_s15 = extraout_s15_02;
      }
      goto LAB_0c28b3ba;
    }
    break;
  case (code *)0x15:
    piVar23 = (int *)unaff_r10[2];
    if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar23)) && (*(char *)((int)unaff_r7 + 99) == '\0')
       ) {
      if ((int *)unaff_r10[3] == piVar23) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        iVar19 = 0;
      }
      else {
        iVar19 = *piVar23;
        if ((char)piVar23[1] == '\x01') {
          iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar23[1] == '\x02') {
          iVar19 = iVar19 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar19 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 == '\0') {
      iVar19 = unaff_r10[2];
      iVar12 = unaff_r10[3];
      if (iVar12 == iVar19) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0xa1;
          iVar19 = unaff_r10[2];
          iVar32 = unaff_r10[3];
          iVar28 = 0;
          goto LAB_0c28bd5e;
        }
        iVar28 = unaff_r7[0xfb6];
LAB_0c28d87c:
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0xa1;
        }
        iVar19 = 0;
      }
      else {
        iVar32 = iVar12 + -8;
        unaff_r10[3] = iVar32;
        if (*(char *)(iVar12 + -4) == '\x01') {
          iVar28 = *(int *)(iVar12 + -8) + 0x2000 + (*(int *)(iVar12 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar28 = *(int *)(iVar12 + -8);
          if (*(char *)(iVar12 + -4) == '\x02') {
            iVar28 = iVar28 << 0x10;
          }
        }
LAB_0c28bd5e:
        iVar28 = iVar28 + unaff_r7[0xfb6];
        unaff_r7[0xfb6] = iVar28;
        if (iVar32 == iVar19) {
          piVar23 = (int *)unaff_r10[1];
          goto LAB_0c28d87c;
        }
        unaff_r10[3] = iVar32 + -8;
        if (*(char *)(iVar32 + -4) == '\x01') {
          iVar19 = *(int *)(iVar32 + -8) + 0x2000 + (*(int *)(iVar32 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar19 = *(int *)(iVar32 + -8);
          if (*(char *)(iVar32 + -4) == '\x02') {
            iVar19 = iVar19 << 0x10;
          }
        }
      }
      iVar12 = unaff_r7[0xfb5];
      unaff_r7[0xfb5] = iVar19 + iVar12;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
      in_lr = (undefined *)0xc28bdbb;
      FUN_0c289f8c(unaff_r7 + 0x428,iVar19 + iVar12,iVar28);
      iVar12 = unaff_r10[2];
      in_s14 = extraout_s14_07;
      in_s15 = extraout_s15_07;
      goto LAB_0c28b3ba;
    }
    break;
  case (code *)0x16:
    piVar23 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar23)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar23) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        iVar19 = 0;
      }
      else {
        iVar19 = *piVar23;
        if ((char)piVar23[1] == '\x01') {
          iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar23[1] == '\x02') {
          iVar19 = iVar19 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar19 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 == '\0') {
      iVar19 = unaff_r10[3];
      if (iVar19 == unaff_r10[2]) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0xa1;
        }
        iVar12 = 0;
      }
      else {
        unaff_r10[3] = iVar19 + -8;
        if (*(char *)(iVar19 + -4) == '\x01') {
          iVar12 = *(int *)(iVar19 + -8) + 0x2000 + (*(int *)(iVar19 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar12 = *(int *)(iVar19 + -8);
          if (*(char *)(iVar19 + -4) == '\x02') {
            iVar12 = iVar12 << 0x10;
          }
        }
      }
      iVar19 = unaff_r7[0xfb5];
      unaff_r7[0xfb5] = iVar12 + iVar19;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
      in_lr = &UNK_0c28c5a3;
      FUN_0c289f8c(unaff_r7 + 0x428,iVar12 + iVar19,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
      iVar12 = unaff_r10[2];
      in_s14 = extraout_s14_15;
      in_s15 = extraout_s15_15;
      goto LAB_0c28b3ba;
    }
    break;
  case (code *)0x19:
    iVar19 = unaff_r10[2];
    uVar6 = unaff_r10[3] - iVar19;
    uVar14 = 0;
    uVar15 = (int)uVar6 >> 3;
    if (0x30 < uVar6) {
      iVar12 = unaff_r7[0xfb5];
      unaff_r8 = (code *)unaff_r7[0xfb6];
      unaff_r6 = (code *)0x82;
      while( true ) {
        uVar6 = (int)uVar6 >> 3;
        if (uVar14 < uVar6) {
          cVar26 = *(char *)(iVar19 + uVar14 * 8 + 4);
          iVar28 = *(int *)(iVar19 + uVar14 * 8);
          if (cVar26 == '\x01') {
            iVar28 = iVar28 + 0x2000 + (iVar28 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar28 = iVar28 << 0x10;
          }
        }
        else {
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
            iVar28 = 0;
          }
          else {
            *piVar23 = 0x82;
            iVar19 = unaff_r10[2];
            uVar6 = unaff_r10[3] - iVar19 >> 3;
            iVar28 = 0;
          }
        }
        iVar12 = iVar12 + iVar28;
        uVar31 = uVar14 + 1;
        unaff_r7[0xfb5] = iVar12;
        if (uVar31 < uVar6) {
          iVar28 = *(int *)(iVar19 + uVar31 * 8);
          cVar26 = *(char *)(iVar19 + uVar31 * 8 + 4);
          if (cVar26 == '\x01') {
            iVar28 = iVar28 + 0x2000 + (iVar28 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar28 = iVar28 << 0x10;
          }
        }
        else {
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0x82;
          }
          iVar28 = 0;
        }
        unaff_r8 = unaff_r8 + iVar28;
        unaff_r7[0xfb6] = (int)unaff_r8;
        in_lr = &UNK_0c28c4c5;
        FUN_0c289c1c(unaff_r7 + 0x428,iVar12,unaff_r8);
        uVar6 = uVar14 + 8;
        uVar14 = uVar14 + 2;
        if (uVar15 <= uVar6) break;
        iVar19 = unaff_r10[2];
        uVar6 = unaff_r10[3] - iVar19;
      }
      iVar19 = unaff_r10[2];
      in_s14 = extraout_s14_14;
      in_s15 = extraout_s15_14;
    }
    if (uVar14 < uVar15) {
      unaff_r6 = (code *)unaff_r7[0xfb5];
      uVar14 = uVar14 + 5;
      unaff_r7[0xf] = uVar15;
      pcVar10 = (code *)unaff_r7[0xfb6];
      do {
        uVar15 = unaff_r10[3] - iVar19 >> 3;
        if (uVar15 <= uVar14 - 5) {
          piVar23 = (int *)unaff_r10[1];
          if (piVar23 == (int *)0x0) {
            iVar12 = 0;
            goto code_r0x0c28cbae;
          }
          if (*piVar23 == 0) {
            *piVar23 = 0x82;
            iVar19 = unaff_r10[2];
            uVar15 = unaff_r10[3] - iVar19 >> 3;
            if (uVar14 - 4 < uVar15) goto code_r0x0c28cbba;
            goto code_r0x0c28ccde;
          }
          if (uVar14 - 4 < uVar15) goto code_r0x0c28cbba;
code_r0x0c28ce1a:
          pcVar17 = unaff_r6;
          if (uVar14 - 3 < uVar15) goto code_r0x0c28cbe0;
code_r0x0c28ce24:
          pcVar17 = unaff_r6;
          if (uVar15 <= uVar14 - 2) goto code_r0x0c28ce2e;
code_r0x0c28cc02:
          iVar12 = uVar14 * 8 + -0x10;
          cVar26 = *(char *)(iVar19 + iVar12 + 4);
          iVar12 = *(int *)(iVar19 + iVar12);
          if (cVar26 == '\x01') {
            pcVar27 = pcVar10 + (iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe);
          }
          else if (cVar26 == '\x02') {
            pcVar27 = pcVar10 + iVar12 * 0x10000;
          }
          else {
            pcVar27 = pcVar10 + iVar12;
          }
          if (uVar15 <= uVar14 - 1) goto code_r0x0c28cd56;
          goto code_r0x0c28cc26;
        }
        iVar12 = uVar14 * 8 + -0x28;
        cVar26 = *(char *)(iVar19 + iVar12 + 4);
        iVar12 = *(int *)(iVar19 + iVar12);
        if (cVar26 == '\x01') {
          iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
        }
        else if (cVar26 == '\x02') {
          iVar12 = iVar12 << 0x10;
        }
code_r0x0c28cbae:
        unaff_r6 = unaff_r6 + iVar12;
        if (uVar14 - 4 < uVar15) {
code_r0x0c28cbba:
          iVar12 = uVar14 * 8 + -0x20;
          cVar26 = *(char *)(iVar19 + iVar12 + 4);
          iVar12 = *(int *)(iVar19 + iVar12);
          if (cVar26 == '\x01') {
            iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar12 = iVar12 << 0x10;
          }
          pcVar10 = pcVar10 + iVar12;
          pcVar17 = unaff_r6;
          if (uVar14 - 3 < uVar15) goto code_r0x0c28cbe0;
code_r0x0c28cd0a:
          piVar23 = (int *)unaff_r10[1];
          pcVar17 = unaff_r6;
          if (piVar23 == (int *)0x0) goto code_r0x0c28cbfa;
          if (*piVar23 != 0) goto code_r0x0c28ce24;
          *piVar23 = 0x82;
          iVar19 = unaff_r10[2];
          uVar15 = unaff_r10[3] - iVar19 >> 3;
          if (uVar14 - 2 < uVar15) goto code_r0x0c28cc02;
        }
        else {
code_r0x0c28ccde:
          piVar23 = (int *)unaff_r10[1];
          pcVar17 = unaff_r6;
          if (piVar23 == (int *)0x0) {
            if (uVar15 <= uVar14 - 3) goto code_r0x0c28cbfa;
          }
          else {
            if (*piVar23 != 0) goto code_r0x0c28ce1a;
            *piVar23 = 0x82;
            iVar19 = unaff_r10[2];
            uVar15 = unaff_r10[3] - iVar19 >> 3;
            if (uVar15 <= uVar14 - 3) goto code_r0x0c28cd0a;
          }
code_r0x0c28cbe0:
          iVar12 = uVar14 * 8 + -0x18;
          cVar26 = *(char *)(iVar19 + iVar12 + 4);
          iVar12 = *(int *)(iVar19 + iVar12);
          if (cVar26 == '\x01') {
            unaff_r6 = pcVar17 + (iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe);
          }
          else if (cVar26 == '\x02') {
            unaff_r6 = pcVar17 + iVar12 * 0x10000;
          }
          else {
            unaff_r6 = pcVar17 + iVar12;
          }
code_r0x0c28cbfa:
          if (uVar14 - 2 < uVar15) goto code_r0x0c28cc02;
        }
        piVar23 = (int *)unaff_r10[1];
        pcVar27 = pcVar10;
        if (piVar23 == (int *)0x0) {
          unaff_r8 = pcVar10;
          if (uVar14 - 1 < uVar15) goto code_r0x0c28cc26;
joined_r0x0c28d07e:
          pcVar10 = pcVar27;
          in_r12 = pcVar10;
          if (uVar14 < uVar15) goto code_r0x0c28cc46;
        }
        else {
          if (*piVar23 == 0) {
            *piVar23 = 0x82;
            iVar19 = unaff_r10[2];
            uVar15 = unaff_r10[3] - iVar19 >> 3;
            if (uVar14 - 1 < uVar15) goto code_r0x0c28cc26;
code_r0x0c28cd56:
            piVar23 = (int *)unaff_r10[1];
            unaff_r8 = pcVar10;
            if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto joined_r0x0c28d07e;
            *piVar23 = 0x82;
            iVar19 = unaff_r10[2];
            uVar15 = unaff_r10[3] - iVar19 >> 3;
            pcVar10 = pcVar27;
          }
          else {
code_r0x0c28ce2e:
            pcVar27 = pcVar10;
            unaff_r8 = pcVar10;
            if (uVar15 <= uVar14 - 1) goto joined_r0x0c28d07e;
code_r0x0c28cc26:
            iVar12 = uVar14 * 8 + -8;
            cVar26 = *(char *)(iVar19 + iVar12 + 4);
            iVar12 = *(int *)(iVar19 + iVar12);
            unaff_r8 = pcVar10;
            pcVar10 = pcVar27;
            if (cVar26 == '\x01') {
              unaff_r6 = unaff_r6 + (iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              unaff_r6 = unaff_r6 + iVar12 * 0x10000;
            }
            else {
              unaff_r6 = unaff_r6 + iVar12;
            }
          }
          in_r12 = pcVar10;
          if (uVar14 < uVar15) {
code_r0x0c28cc46:
            cVar26 = *(char *)(iVar19 + uVar14 * 8 + 4);
            iVar19 = *(int *)(iVar19 + uVar14 * 8);
            if (cVar26 == '\x01') {
              pcVar10 = in_r12 + (iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              pcVar10 = in_r12 + iVar19 * 0x10000;
            }
            else {
              pcVar10 = in_r12 + iVar19;
            }
          }
          else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
              *piVar23 = 0x82;
            }
          }
        }
        in_lr = &UNK_0c28cc75;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar17,unaff_r8);
        unaff_r7[0xfb5] = (int)unaff_r6;
        unaff_r7[0xfb6] = (int)pcVar10;
        uVar15 = uVar14 + 1;
        iVar19 = unaff_r10[2];
        uVar14 = uVar14 + 6;
        in_s14 = extraout_s14_17;
        in_s15 = extraout_s15_17;
      } while (uVar15 < (uint)unaff_r7[0xf]);
    }
    goto LAB_0c28c788;
  case (code *)0x1a:
    in_r12 = (code *)unaff_r10[2];
    iVar19 = unaff_r10[3] - (int)in_r12;
    unaff_r8 = (code *)(iVar19 >> 3 & 0xfffffffd);
    pcVar10 = (code *)(iVar19 >> 3 & 2);
    if (pcVar10 < unaff_r8) {
      iVar12 = unaff_r7[0xfb5];
      unaff_r6 = (code *)unaff_r7[0xfb6];
      do {
        pcVar17 = (code *)(iVar19 >> 3);
        iVar19 = iVar12;
        if (((int)unaff_r8 - (int)pcVar10) * -0x80000000 < 0) {
          if (pcVar10 < pcVar17) {
            iVar19 = *(int *)(in_r12 + (int)pcVar10 * 8);
            if (in_r12[(int)pcVar10 * 8 + 4] == (code)0x1) {
              iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
            }
            else if (in_r12[(int)pcVar10 * 8 + 4] == (code)0x2) {
              iVar19 = iVar19 << 0x10;
            }
          }
          else {
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
              iVar19 = 0;
            }
            else {
              *piVar23 = 0x82;
              in_r12 = (code *)unaff_r10[2];
              pcVar17 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
              iVar19 = 0;
            }
          }
          iVar19 = iVar12 + iVar19;
          pcVar10 = pcVar10 + 1;
        }
        pcVar27 = pcVar10 + 1;
        iVar12 = iVar19;
        if (pcVar10 < pcVar17) {
          iVar28 = *(int *)(in_r12 + (int)pcVar10 * 8);
          if (in_r12[(int)pcVar10 * 8 + 4] == (code)0x1) {
            iVar28 = iVar28 + 0x2000 + (iVar28 >> 0x1f) >> 0xe;
          }
          else if (in_r12[(int)pcVar10 * 8 + 4] == (code)0x2) {
            iVar28 = iVar28 << 0x10;
          }
code_r0x0c28c5f6:
          unaff_r6 = unaff_r6 + iVar28;
          if (pcVar27 < pcVar17) {
code_r0x0c28c600:
            iVar12 = *(int *)(in_r12 + (int)pcVar27 * 8);
            if (in_r12[(int)pcVar27 * 8 + 4] == (code)0x1) {
              iVar12 = iVar19 + (iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe);
            }
            else if (in_r12[(int)pcVar27 * 8 + 4] == (code)0x2) {
              iVar12 = iVar19 + iVar12 * 0x10000;
            }
            else {
              iVar12 = iVar12 + iVar19;
            }
            pcVar27 = unaff_r6;
            if (pcVar10 + 2 < pcVar17) goto code_r0x0c28c620;
code_r0x0c28c700:
            piVar23 = (int *)unaff_r10[1];
            unaff_r6 = pcVar27;
            if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto code_r0x0c28c86c;
            *piVar23 = 0x82;
            in_r12 = (code *)unaff_r10[2];
            if (pcVar10 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto code_r0x0c28c646;
          }
          else {
code_r0x0c28c6dc:
            piVar23 = (int *)unaff_r10[1];
            pcVar27 = unaff_r6;
            if (piVar23 == (int *)0x0) {
              if (pcVar17 <= pcVar10 + 2) goto code_r0x0c28c86c;
            }
            else {
              if (*piVar23 != 0) goto code_r0x0c28c862;
              *piVar23 = 0x82;
              in_r12 = (code *)unaff_r10[2];
              pcVar17 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
              if (pcVar17 <= pcVar10 + 2) goto code_r0x0c28c700;
            }
code_r0x0c28c620:
            iVar28 = *(int *)(in_r12 + (int)(pcVar10 + 2) * 8);
            if (in_r12[(int)(pcVar10 + 2) * 8 + 4] == (code)0x1) {
              unaff_r6 = pcVar27 + (iVar28 + 0x2000 + (iVar28 >> 0x1f) >> 0xe);
            }
            else if (in_r12[(int)(pcVar10 + 2) * 8 + 4] == (code)0x2) {
              unaff_r6 = pcVar27 + iVar28 * 0x10000;
            }
            else {
              unaff_r6 = pcVar27 + iVar28;
            }
            if (pcVar10 + 3 < pcVar17) {
code_r0x0c28c646:
              iVar28 = *(int *)(in_r12 + (int)(pcVar10 + 3) * 8);
              cVar2 = in_r12[(int)(pcVar10 + 3) * 8 + 4];
              if (cVar2 != (code)0x1) goto code_r0x0c28c656;
code_r0x0c28c884:
              unaff_r6 = unaff_r6 + (iVar28 + 0x2000 + (iVar28 >> 0x1f) >> 0xe);
              goto code_r0x0c28c660;
            }
          }
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0x82;
          }
        }
        else {
          piVar23 = (int *)unaff_r10[1];
          if (piVar23 == (int *)0x0) {
            iVar28 = 0;
            goto code_r0x0c28c5f6;
          }
          if (*piVar23 == 0) {
            *piVar23 = 0x82;
            in_r12 = (code *)unaff_r10[2];
            pcVar17 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
            if (pcVar27 < pcVar17) goto code_r0x0c28c600;
            goto code_r0x0c28c6dc;
          }
          if (pcVar27 < pcVar17) goto code_r0x0c28c600;
code_r0x0c28c862:
          pcVar27 = unaff_r6;
          if (pcVar10 + 2 < pcVar17) goto code_r0x0c28c620;
code_r0x0c28c86c:
          pcVar25 = pcVar10 + 3;
          pcVar27 = unaff_r6;
          if (pcVar25 < pcVar17) {
            iVar28 = *(int *)(in_r12 + (int)pcVar25 * 8);
            cVar2 = in_r12[(int)pcVar25 * 8 + 4];
            if (cVar2 == (code)0x1) goto code_r0x0c28c884;
code_r0x0c28c656:
            if (cVar2 == (code)0x2) {
              unaff_r6 = unaff_r6 + iVar28 * 0x10000;
            }
            else {
              unaff_r6 = unaff_r6 + iVar28;
            }
          }
        }
code_r0x0c28c660:
        in_lr = &UNK_0c28c675;
        FUN_0c28a040(unaff_r7 + 0x428,iVar19,pcVar27,iVar12);
        unaff_r7[0xfb5] = iVar12;
        pcVar10 = pcVar10 + 4;
        unaff_r7[0xfb6] = (int)unaff_r6;
        if (unaff_r8 <= pcVar10) goto code_r0x0c28cb5c;
        in_r12 = (code *)unaff_r10[2];
        iVar19 = unaff_r10[3] - (int)in_r12;
      } while( true );
    }
    goto code_r0x0c28cb60;
  case (code *)0x1b:
    unaff_r6 = (code *)unaff_r10[2];
    iVar19 = unaff_r10[3] - (int)unaff_r6;
    unaff_r8 = (code *)(iVar19 >> 3 & 0xfffffffd);
    pcVar10 = (code *)(iVar19 >> 3 & 2);
    if (pcVar10 < unaff_r8) {
      iVar12 = unaff_r7[0xfb6];
      iVar28 = unaff_r7[0xfb5];
      do {
        pcVar17 = (code *)(iVar19 >> 3);
        if (((int)unaff_r8 - (int)pcVar10) * -0x80000000 < 0) {
          if (pcVar10 < pcVar17) {
            iVar19 = *(int *)(unaff_r6 + (int)pcVar10 * 8);
            if (unaff_r6[(int)pcVar10 * 8 + 4] == (code)0x1) {
              iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
            }
            else if (unaff_r6[(int)pcVar10 * 8 + 4] == (code)0x2) {
              iVar19 = iVar19 << 0x10;
            }
          }
          else {
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
              iVar19 = 0;
            }
            else {
              *piVar23 = 0x82;
              unaff_r6 = (code *)unaff_r10[2];
              pcVar17 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
              iVar19 = 0;
            }
          }
          iVar12 = iVar12 + iVar19;
          pcVar10 = pcVar10 + 1;
        }
        pcVar27 = pcVar10 + 1;
        if (pcVar10 < pcVar17) {
          iVar19 = *(int *)(unaff_r6 + (int)pcVar10 * 8);
          if (unaff_r6[(int)pcVar10 * 8 + 4] == (code)0x1) {
            iVar19 = iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar10 * 8 + 4] == (code)0x2) {
            iVar19 = iVar19 << 0x10;
          }
code_r0x0c28c30e:
          iVar28 = iVar19 + iVar28;
          unaff_r7[0xf] = iVar28;
          if (pcVar27 < pcVar17) {
code_r0x0c28c316:
            iVar19 = *(int *)(unaff_r6 + (int)pcVar27 * 8);
            if (unaff_r6[(int)pcVar27 * 8 + 4] == (code)0x1) {
              iVar28 = iVar28 + (iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe);
            }
            else if (unaff_r6[(int)pcVar27 * 8 + 4] == (code)0x2) {
              iVar28 = iVar28 + iVar19 * 0x10000;
            }
            else {
              iVar28 = iVar28 + iVar19;
            }
            if (pcVar10 + 2 < pcVar17) goto code_r0x0c28c33e;
code_r0x0c28c424:
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto code_r0x0c28c830;
            *piVar23 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            if (pcVar10 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto code_r0x0c28c366;
          }
          else {
code_r0x0c28c3fa:
            piVar23 = (int *)unaff_r10[1];
            if (piVar23 == (int *)0x0) {
              if (pcVar17 <= pcVar10 + 2) goto code_r0x0c28c830;
            }
            else {
              if (*piVar23 != 0) goto code_r0x0c28c826;
              *piVar23 = 0x82;
              unaff_r6 = (code *)unaff_r10[2];
              pcVar17 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
              if (pcVar17 <= pcVar10 + 2) goto code_r0x0c28c424;
            }
code_r0x0c28c33e:
            iVar19 = *(int *)(unaff_r6 + (int)(pcVar10 + 2) * 8);
            if (unaff_r6[(int)(pcVar10 + 2) * 8 + 4] == (code)0x1) {
              iVar12 = iVar12 + (iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe);
            }
            else if (unaff_r6[(int)(pcVar10 + 2) * 8 + 4] == (code)0x2) {
              iVar12 = iVar12 + iVar19 * 0x10000;
            }
            else {
              iVar12 = iVar19 + iVar12;
            }
            if (pcVar10 + 3 < pcVar17) {
code_r0x0c28c366:
              cVar2 = unaff_r6[(int)(pcVar10 + 3) * 8 + 4];
              iVar19 = *(int *)(unaff_r6 + (int)(pcVar10 + 3) * 8);
              if (cVar2 != (code)0x1) goto code_r0x0c28c376;
code_r0x0c28c84c:
              iVar28 = iVar28 + (iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe);
              goto code_r0x0c28c380;
            }
          }
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0x82;
          }
        }
        else {
          piVar23 = (int *)unaff_r10[1];
          if (piVar23 == (int *)0x0) {
            iVar19 = 0;
            goto code_r0x0c28c30e;
          }
          if (*piVar23 == 0) {
            *piVar23 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            pcVar17 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
            unaff_r7[0xf] = iVar28;
            if (pcVar27 < pcVar17) goto code_r0x0c28c316;
            goto code_r0x0c28c3fa;
          }
          unaff_r7[0xf] = iVar28;
          if (pcVar27 < pcVar17) goto code_r0x0c28c316;
code_r0x0c28c826:
          if (pcVar10 + 2 < pcVar17) goto code_r0x0c28c33e;
code_r0x0c28c830:
          pcVar27 = pcVar10 + 3;
          if (pcVar27 < pcVar17) {
            cVar2 = unaff_r6[(int)pcVar27 * 8 + 4];
            iVar19 = *(int *)(unaff_r6 + (int)pcVar27 * 8);
            if (cVar2 == (code)0x1) goto code_r0x0c28c84c;
code_r0x0c28c376:
            if (cVar2 == (code)0x2) {
              iVar28 = iVar28 + iVar19 * 0x10000;
            }
            else {
              iVar28 = iVar19 + iVar28;
            }
          }
        }
code_r0x0c28c380:
        in_r12 = pcVar10 + 3;
        in_lr = &UNK_0c28c391;
        FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
        unaff_r7[0xfb5] = iVar28;
        pcVar10 = pcVar10 + 4;
        unaff_r7[0xfb6] = iVar12;
        if (unaff_r8 <= pcVar10) goto code_r0x0c28cdfe;
        unaff_r6 = (code *)unaff_r10[2];
        iVar19 = unaff_r10[3] - (int)unaff_r6;
      } while( true );
    }
    goto code_r0x0c28ce02;
  case (code *)0x1c:
    puVar13 = (undefined4 *)unaff_r7[0x16];
    pcVar17 = (code *)puVar13[3];
    if (pcVar17 < pcVar10) {
      puVar13[3] = pcVar17 + 1;
      pcVar25 = (code *)((int)(char)*pcVar17 << 8);
      pcVar17 = pcVar17 + 1;
code_r0x0c28c27e:
      if (pcVar17 < (code *)puVar13[2]) {
code_r0x0c28d11e:
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
        pcVar25 = (code *)((uint)(byte)*pcVar17 | (uint)pcVar25);
      }
      else {
        piVar23 = *(int **)unaff_r7[0x16];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x55;
        }
      }
    }
    else {
      piVar23 = (int *)*puVar13;
      if (piVar23 == (int *)0x0) {
        if (pcVar17 < (code *)puVar13[2]) {
          pcVar25 = (code *)0x0;
          goto code_r0x0c28d11e;
        }
      }
      else {
        if (*piVar23 == 0) {
          *piVar23 = 0x55;
          pcVar17 = (code *)puVar13[3];
          pcVar25 = (code *)0x0;
          goto code_r0x0c28c27e;
        }
        if (pcVar17 < (code *)puVar13[2]) {
          pcVar25 = (code *)0x0;
          goto code_r0x0c28d11e;
        }
      }
    }
    if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
    goto LAB_0c28d6e6;
    *(undefined4 *)unaff_r10[3] = pcVar25;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
    unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c28c2c0:
    pcVar10 = *(code **)(unaff_r7[0x16] + 8);
    pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c28b258;
  case (code *)0x1e:
  case (code *)0x1f:
    iVar19 = unaff_r10[2];
    iVar12 = unaff_r10[3] - iVar19;
    uVar6 = iVar12 >> 3 & 0xfffffffd;
    uVar15 = iVar12 >> 3 & 2;
    unaff_r8 = (code *)(uint)(pcVar27 == (code *)0x1f);
    if (uVar15 < uVar6) {
      iVar28 = unaff_r7[0xfb5];
      unaff_r7[0xb] = uVar6;
      unaff_r7[0xc] = (int)unaff_r8;
      pcVar10 = (code *)unaff_r7[0xfb6];
      do {
        uVar14 = iVar12 >> 3;
        unaff_r7[0xf] = iVar28;
        uVar6 = uVar15 + 1;
        if (unaff_r7[0xc] == 0) {
          if (uVar15 < uVar14) {
            cVar26 = *(char *)(iVar19 + uVar15 * 8 + 4);
            iVar12 = *(int *)(iVar19 + uVar15 * 8);
            if (cVar26 == '\x01') {
              iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar12 = iVar12 << 0x10;
            }
LAB_0c28b628:
            pcVar10 = pcVar10 + iVar12;
            if (uVar6 < uVar14) {
              cVar26 = *(char *)(iVar19 + uVar6 * 8 + 4);
              iVar12 = *(int *)(iVar19 + uVar6 * 8);
              if (cVar26 == '\x01') {
                iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
              }
              else if (cVar26 == '\x02') {
                iVar12 = iVar12 << 0x10;
              }
            }
            else {
              piVar23 = (int *)unaff_r10[1];
              if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28cea8;
              *piVar23 = 0x82;
              iVar19 = unaff_r10[2];
              uVar14 = unaff_r10[3] - iVar19 >> 3;
              iVar12 = 0;
            }
            uVar31 = uVar15 + 2;
            iVar12 = iVar28 + iVar12;
            unaff_r7[0xf] = iVar12;
            if (uVar31 < uVar14) {
              cVar26 = *(char *)(iVar19 + uVar31 * 8 + 4);
              iVar32 = *(int *)(iVar19 + uVar31 * 8);
              if (cVar26 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
              in_r12 = pcVar10 + (iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe);
            }
            else {
              piVar23 = (int *)unaff_r10[1];
              iVar3 = iVar12;
              if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28ced8;
              *piVar23 = 0x82;
              iVar19 = unaff_r10[2];
              uVar14 = unaff_r10[3] - iVar19 >> 3;
              in_r12 = pcVar10;
            }
LAB_0c28b674:
            if (uVar14 <= uVar15 + 3) {
              piVar23 = (int *)unaff_r10[1];
              iVar3 = unaff_r7[0xf];
              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                *piVar23 = 0x82;
              }
              goto LAB_0c28b698;
            }
LAB_0c28b67c:
            cVar26 = *(char *)(iVar19 + (uVar15 + 3) * 8 + 4);
            iVar3 = *(int *)(iVar19 + (uVar15 + 3) * 8);
            if (cVar26 == '\x01') {
              iVar3 = unaff_r7[0xf] + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
              goto LAB_0c28b698;
            }
            if (cVar26 == '\x02') {
              iVar3 = unaff_r7[0xf] + iVar3 * 0x10000;
              goto LAB_0c28b698;
            }
            iVar19 = unaff_r7[0xb] - uVar15;
            iVar3 = unaff_r7[0xf] + iVar3;
          }
          else {
            piVar23 = (int *)unaff_r10[1];
            iVar12 = 0;
            if (piVar23 == (int *)0x0) goto LAB_0c28b628;
            if (*piVar23 == 0) {
              *piVar23 = 0x82;
              iVar19 = unaff_r10[2];
              uVar14 = unaff_r10[3] - iVar19 >> 3;
              goto LAB_0c28b628;
            }
LAB_0c28cea8:
            uVar31 = uVar15 + 2;
            iVar3 = iVar28;
            if (uVar31 < uVar14) {
              cVar26 = *(char *)(iVar19 + uVar31 * 8 + 4);
              iVar32 = *(int *)(iVar19 + uVar31 * 8);
              iVar12 = iVar28;
              if (cVar26 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
              if (cVar26 == '\x02') {
                in_r12 = pcVar10 + iVar32 * 0x10000;
              }
              else {
                in_r12 = pcVar10 + iVar32;
              }
              goto LAB_0c28b674;
            }
LAB_0c28ced8:
            iVar12 = iVar3;
            in_r12 = pcVar10;
            if (uVar15 + 3 < uVar14) goto LAB_0c28b67c;
LAB_0c28b698:
            iVar19 = unaff_r7[0xb] - uVar15;
          }
          iVar32 = iVar28;
          iVar28 = iVar3;
          unaff_r8 = in_r12;
          if (iVar19 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            iVar19 = unaff_r10[2];
            uVar14 = uVar15 + 4;
            if (uVar14 < (uint)(unaff_r10[3] - iVar19 >> 3)) {
              cVar26 = *(char *)(iVar19 + uVar14 * 8 + 4);
              iVar19 = *(int *)(iVar19 + uVar14 * 8);
              if (cVar26 == '\x01') {
                unaff_r8 = in_r12 + (iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                unaff_r8 = in_r12 + iVar19 * 0x10000;
              }
              else {
                unaff_r8 = in_r12 + iVar19;
              }
            }
            else {
              piVar23 = (int *)unaff_r10[1];
              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                *piVar23 = 0x82;
              }
            }
            unaff_r7[0xc] = 1;
          }
          else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            unaff_r7[0xc] = 1;
            uVar6 = uVar15;
          }
        }
        else {
          unaff_r8 = pcVar10;
          in_r12 = pcVar10;
          if (uVar15 < uVar14) {
            cVar26 = *(char *)(iVar19 + uVar15 * 8 + 4);
            iVar12 = *(int *)(iVar19 + uVar15 * 8);
            if (cVar26 == '\x01') {
              iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar12 = iVar12 << 0x10;
            }
LAB_0c28b53e:
            iVar28 = iVar28 + iVar12;
            unaff_r7[0xf] = iVar28;
            if (uVar6 < uVar14) {
              cVar26 = *(char *)(iVar19 + uVar6 * 8 + 4);
              iVar12 = *(int *)(iVar19 + uVar6 * 8);
              if (cVar26 == '\x01') {
                iVar12 = iVar28 + (iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe);
                unaff_r7[0xf] = iVar12;
              }
              else if (cVar26 == '\x02') {
                iVar12 = iVar28 + iVar12 * 0x10000;
                unaff_r7[0xf] = iVar12;
              }
              else {
                unaff_r7[0xf] = iVar12 + iVar28;
                iVar12 = iVar12 + iVar28;
              }
LAB_0c28b566:
              if (uVar15 + 2 < uVar14) goto LAB_0c28b570;
              piVar23 = (int *)unaff_r10[1];
              if (piVar23 != (int *)0x0) {
                if (*piVar23 != 0) goto LAB_0c28d158;
                *piVar23 = 0x82;
                iVar19 = unaff_r10[2];
                uVar14 = unaff_r10[3] - iVar19 >> 3;
                iVar32 = 0;
                goto LAB_0c28b588;
              }
            }
            else {
              piVar23 = (int *)unaff_r10[1];
              iVar12 = iVar28;
              if (piVar23 != (int *)0x0) {
                if (*piVar23 != 0) goto LAB_0c28d148;
                *piVar23 = 0x82;
                iVar19 = unaff_r10[2];
                uVar14 = unaff_r10[3] - iVar19 >> 3;
                goto LAB_0c28b566;
              }
              if (uVar15 + 2 < uVar14) goto LAB_0c28b570;
            }
            if (uVar15 + 3 < uVar14) goto LAB_0c28b594;
LAB_0c28b5ae:
            if (unaff_r7[0xb] - uVar15 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
            iVar19 = unaff_r10[2];
            uVar14 = uVar15 + 4;
            if (uVar14 < (uint)(unaff_r10[3] - iVar19 >> 3)) {
              cVar26 = *(char *)(iVar19 + uVar14 * 8 + 4);
              iVar19 = *(int *)(iVar19 + uVar14 * 8);
              if (cVar26 == '\x01') {
                iVar19 = unaff_r7[0xf] + (iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                iVar19 = unaff_r7[0xf] + iVar19 * 0x10000;
              }
              else {
                iVar19 = unaff_r7[0xf] + iVar19;
              }
            }
            else {
              piVar23 = (int *)unaff_r10[1];
              iVar19 = iVar12;
              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                *piVar23 = 0x82;
              }
            }
            unaff_r7[0xc] = 0;
            iVar32 = iVar28;
            iVar28 = iVar19;
          }
          else {
            piVar23 = (int *)unaff_r10[1];
            if (piVar23 == (int *)0x0) {
              iVar12 = 0;
              goto LAB_0c28b53e;
            }
            if (*piVar23 == 0) {
              *piVar23 = 0x82;
              iVar19 = unaff_r10[2];
              uVar14 = unaff_r10[3] - iVar19 >> 3;
              iVar12 = 0;
              goto LAB_0c28b53e;
            }
LAB_0c28d148:
            iVar12 = iVar28;
            if (uVar14 <= uVar15 + 2) {
LAB_0c28d158:
              if (uVar14 <= uVar15 + 3) goto LAB_0c28caca;
LAB_0c28b594:
              cVar26 = *(char *)(iVar19 + (uVar15 + 3) * 8 + 4);
              iVar19 = *(int *)(iVar19 + (uVar15 + 3) * 8);
              if (cVar26 == '\x01') {
                unaff_r8 = in_r12 + (iVar19 + 0x2000 + (iVar19 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                unaff_r8 = in_r12 + iVar19 * 0x10000;
              }
              else {
                unaff_r8 = in_r12 + iVar19;
              }
              goto LAB_0c28b5ae;
            }
LAB_0c28b570:
            cVar26 = *(char *)(iVar19 + (uVar15 + 2) * 8 + 4);
            iVar32 = *(int *)(iVar19 + (uVar15 + 2) * 8);
            if (cVar26 == '\x01') {
              iVar32 = iVar32 + 0x2000 + (iVar32 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar32 = iVar32 << 0x10;
            }
LAB_0c28b588:
            unaff_r8 = pcVar10 + iVar32;
            in_r12 = unaff_r8;
            if (uVar15 + 3 < uVar14) goto LAB_0c28b594;
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
              *piVar23 = 0x82;
            }
LAB_0c28caca:
            in_r12 = unaff_r8;
            if (unaff_r7[0xb] - uVar15 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
            unaff_r7[0xc] = 0;
            iVar32 = iVar28;
            uVar6 = uVar15;
            iVar28 = iVar12;
          }
        }
        unaff_r6 = (code *)(uVar15 + 3);
        in_lr = (undefined *)0xc28b5d1;
        FUN_0c28a040(unaff_r7 + 0x428,iVar32,pcVar10,iVar12);
        unaff_r7[0xfb5] = iVar28;
        unaff_r7[0xfb6] = (int)unaff_r8;
        uVar15 = uVar6 + 4;
        if ((uint)unaff_r7[0xb] <= uVar15) goto LAB_0c28c784;
        iVar19 = unaff_r10[2];
        iVar12 = unaff_r10[3] - iVar19;
        pcVar10 = unaff_r8;
      } while( true );
    }
    goto LAB_0c28c788;
  default:
    if (pcVar27 < (code *)0xf7) {
      if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
        *(undefined4 *)unaff_r10[3] = pcVar27 + -0x8b;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
        goto LAB_0c28c2b6;
      }
      goto LAB_0c28d6e6;
    }
    pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
    if (pcVar27 < (code *)0xfb) {
      iVar19 = (int)(pcVar27 + -0xf7) * 0x100;
      if (pcVar17 < pcVar10) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
        iVar19 = iVar19 + (uint)(byte)*pcVar17;
      }
      else {
        piVar23 = *(int **)unaff_r7[0x16];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x55;
        }
      }
      iVar19 = iVar19 + 0x6c;
    }
    else {
      if (pcVar27 == (code *)0xff) {
        if (pcVar17 < pcVar10) {
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
          uVar15 = (uint)(byte)*pcVar17 << 0x18;
          pcVar17 = pcVar17 + 1;
LAB_0c28d68a:
          pcVar10 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar17 < pcVar10) {
LAB_0c28ec42:
            pcVar27 = pcVar17 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar27;
            uVar6 = (uint)(byte)*pcVar17 << 0x10;
LAB_0c28d6b0:
            if (pcVar10 <= pcVar27) {
              piVar23 = *(int **)unaff_r7[0x16];
              if (piVar23 == (int *)0x0) {
                cVar26 = *(char *)(unaff_r7[0x17] + 8);
                goto LAB_0c28d6c4;
              }
              goto LAB_0c28ec5c;
            }
            pcVar17 = pcVar27 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar17;
            uVar14 = (uint)(byte)*pcVar27 << 8;
            goto LAB_0c28ec6c;
          }
          piVar23 = *(int **)unaff_r7[0x16];
          if (piVar23 != (int *)0x0) {
            if (*piVar23 == 0) {
              *piVar23 = 0x55;
              pcVar10 = *(code **)(unaff_r7[0x16] + 8);
              pcVar27 = *(code **)(unaff_r7[0x16] + 0xc);
              uVar6 = 0;
              goto LAB_0c28d6b0;
            }
            uVar6 = 0;
            goto LAB_0c28eccc;
          }
          cVar26 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
          uVar6 = 0;
LAB_0c28d6c4:
          uVar14 = 0;
        }
        else {
          puVar13 = (undefined4 *)unaff_r7[0x16];
          piVar23 = (int *)*puVar13;
          if (piVar23 == (int *)0x0) {
            pcVar10 = *(code **)(unaff_r7[0x16] + 8);
            if (pcVar10 <= pcVar17) {
              uVar15 = 0;
              goto LAB_0c28ec9e;
            }
            uVar15 = 0;
            goto LAB_0c28ec42;
          }
          if (*piVar23 == 0) {
            *piVar23 = 0x55;
            uVar15 = 0;
            pcVar17 = (code *)puVar13[3];
            goto LAB_0c28d68a;
          }
          pcVar10 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar17 < pcVar10) {
            uVar15 = 0;
            goto LAB_0c28ec42;
          }
          uVar6 = 0;
          uVar15 = 0;
LAB_0c28ec5c:
          if (*piVar23 == 0) {
            *piVar23 = 0x55;
            pcVar10 = *(code **)(unaff_r7[0x16] + 8);
            pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar14 = 0;
LAB_0c28ec6c:
            if (pcVar17 < pcVar10) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
              uVar15 = uVar15 | (byte)*pcVar17;
              cVar26 = *(char *)(unaff_r7[0x17] + 8);
            }
            else {
              piVar23 = *(int **)unaff_r7[0x16];
              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                *piVar23 = 0x55;
              }
              cVar26 = *(char *)(unaff_r7[0x17] + 8);
            }
          }
          else {
LAB_0c28eccc:
            uVar14 = 0;
            cVar26 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        uVar15 = uVar14 | uVar6 | uVar15;
        puVar5 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
        puVar8 = (uint *)unaff_r10[3];
        if (cVar26 == '\0') {
          if (puVar8 != puVar5) {
            *puVar8 = uVar15;
            *(undefined1 *)(unaff_r10[3] + 4) = 0;
            goto LAB_0c28c2b6;
          }
        }
        else {
          iVar19 = unaff_r7[0xd];
          if (64000 < uVar15 + 32000) {
            iVar19 = 1;
          }
          unaff_r7[0xd] = iVar19;
          if (puVar8 != puVar5) {
            *puVar8 = uVar15;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c28c2b6;
          }
        }
        goto LAB_0c28d6e6;
      }
      iVar19 = (int)(pcVar27 + -0xfb) * 0x100;
      if (pcVar17 < pcVar10) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
        iVar19 = iVar19 + (uint)(byte)*pcVar17;
      }
      else {
        piVar23 = *(int **)unaff_r7[0x16];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x55;
        }
      }
      iVar19 = -0x6c - iVar19;
    }
    if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
      *(int *)unaff_r10[3] = iVar19;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c28c2b6;
    }
LAB_0c28d6e6:
    piVar23 = (int *)unaff_r10[1];
    if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28c2c0;
    *piVar23 = 0x82;
    pcVar10 = *(code **)(unaff_r7[0x16] + 8);
    pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c28b258;
  }
  iVar19 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
  if (iVar19 == 0) {
LAB_0c28b4b2:
    *(code **)(unaff_r7[0x17] + 4) = pcVar25;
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
  pcVar10 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
  if (unaff_r10 != (undefined4 *)0x0) {
    uVar24 = *unaff_r10;
    FUN_0c2812cc(uVar24,unaff_r10[2]);
    unaff_r10[2] = 0;
    pcVar10 = (code *)FUN_0c2812cc(uVar24);
  }
  return pcVar10;
LAB_0c28c784:
  iVar19 = unaff_r10[2];
  in_s14 = extraout_s14_00;
  in_s15 = extraout_s15_00;
  goto LAB_0c28c788;
code_r0x0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  in_s14 = extraout_s14_13;
  in_s15 = extraout_s15_13;
code_r0x0c28ce02:
  iVar19 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar10 = *(code **)(iVar19 + 8);
  pcVar17 = *(code **)(iVar19 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  in_s14 = extraout_s14_16;
  in_s15 = extraout_s15_16;
code_r0x0c28cb60:
  iVar19 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar10 = *(code **)(iVar19 + 8);
  pcVar17 = *(code **)(iVar19 + 0xc);
  goto LAB_0c28b258;
  do {
    while (iVar19 = iVar28 + -1, iVar12 = iVar32, 0x10 < iVar28) {
LAB_0c28c12e:
      iVar32 = iVar32 + -0x10;
      iVar28 = iVar19;
      if (*(int *)(iVar3 + 4) == 0) {
        *(undefined4 *)(iVar3 + 4) = 0x82;
      }
    }
LAB_0c28c148:
    iVar32 = iVar12 + -0x10;
    bVar33 = iVar28 != 0;
    iVar28 = iVar19;
  } while (bVar33);
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar12;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar12 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  in_s14 = extraout_s14_12;
  in_s15 = extraout_s15_12;
  goto LAB_0c28b3ba;
FUN_0c34e578:
  FUN_0c34eb64(pcVar4,pcVar7);
  uVar15 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar10 + 2) != uVar15) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar10 = pcVar10 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar10 == pcVar25) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar4 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar4);
  pcVar7 = (code *)(uint)*(ushort *)(pcVar10 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar15 = basketball(*(undefined2 *)(pcVar27 + -2));
  if (*(ushort *)(pcVar10 + 2) != uVar15) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar4 = pcVar10 + 4;
    pcVar27 = pcVar27 + 4;
    if (pcVar4 == pcVar17) {
code_r0x0c34e592:
      uVar15 = basketball(0x724);
      if ((uVar15 & 0xe0) != 0x20) {
        return unaff_r6;
      }
      sVar21 = 0x10a;
      do {
        sVar22 = sVar21 + 0x1c;
        FUN_0c34ec44(sVar21,4,5,0);
        sVar21 = sVar22;
      } while (sVar22 != 0x1ea);
      return unaff_r6;
    }
code_r0x0c34e5e6:
    pcVar10 = pcVar4;
    if (*(ushort *)(pcVar27 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar27 + -2),*(undefined2 *)(pcVar4 + 2));
  } while( true );
LAB_0c28cee6:
  iVar19 = unaff_r10[2];
  uVar14 = uVar14 + 1;
  in_s14 = extraout_s14_04;
  in_s15 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar27 == (code *)0x18) {
    uVar15 = unaff_r10[3] - iVar19 >> 3;
    if (uVar14 < uVar15) {
      cVar26 = *(char *)(iVar19 + uVar14 * 8 + 4);
      iVar12 = *(int *)(iVar19 + uVar14 * 8);
      if (cVar26 == '\x01') {
        iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar12 = iVar12 << 0x10;
      }
    }
    else {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
        iVar12 = 0;
      }
      else {
        *piVar23 = 0x82;
        iVar19 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar19 >> 3;
        iVar12 = 0;
      }
    }
    uVar14 = uVar14 + 1;
    unaff_r7[0xfb5] = iVar12 + unaff_r7[0xfb5];
    if (uVar14 < uVar15) {
      iVar12 = *(int *)(iVar19 + uVar14 * 8);
      cVar26 = *(char *)(iVar19 + uVar14 * 8 + 4);
      if (cVar26 == '\x01') {
        iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar12 = iVar12 << 0x10;
      }
    }
    else {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0x82;
      }
      iVar12 = 0;
    }
    unaff_r7[0xfb6] = iVar12 + unaff_r7[0xfb6];
    in_lr = (undefined *)0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar19 = unaff_r10[2];
    in_s14 = extraout_s14_18;
    in_s15 = extraout_s15_18;
  }
LAB_0c28c788:
  iVar12 = unaff_r7[0x16];
  unaff_r10[3] = iVar19;
  pcVar10 = *(code **)(iVar12 + 8);
  pcVar17 = *(code **)(iVar12 + 0xc);
LAB_0c28b258:
  if (pcVar17 < pcVar10) goto LAB_0c28b3ca;
LAB_0c28b25e:
  cVar26 = *(char *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (cVar26 != '\0') {
      if (unaff_r7[0x11] == 0) {
LAB_0c28b444:
        pcVar27 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
      if (0 < unaff_r7[0x12]) {
        pcVar27 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0xe];
        unaff_r7[0xd] = unaff_r7[0xe];
        goto LAB_0c28b294;
      }
      if (unaff_r7[0xd] != 0) {
        unaff_r7[0xd] = unaff_r7[0xe];
      }
    }
    pcVar27 = (code *)0xe;
    goto LAB_0c28b294;
  }
  if (cVar26 != '\0') {
    if (unaff_r7[0x11] == 0) {
LAB_0c28b278:
      pcVar27 = (code *)0xb;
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
      pcVar27 = (code *)0xb;
    }
LAB_0c28b284:
    if (unaff_r7[0xd] != 0) {
LAB_0c28b288:
      unaff_r7[0xd] = (uint)(pcVar27 == (code *)0xc);
    }
    goto LAB_0c28b294;
  }
LAB_0c28b466:
  pcVar27 = (code *)0xb;
  goto LAB_0c28b294;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar7;
    bVar30 = *(byte *)((int)unaff_r7 + 2);
    while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar30 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar16 = (code *)((uint)(pcVar16 + -1) & 0xffff);
  } while (pcVar16 != (code *)0x0);
  pcVar4 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar10 != (code *)0x0) {
    pcVar10 = (code *)(**(code **)pcVar10)(3);
    return pcVar10;
  }
  pcVar16 = (code *)0x3;
  pcVar7 = (code *)0x0;
  do {
    *(char *)((int)unaff_r7 + 3) = (char)pcVar7;
FUN_0c34ea4a:
    bVar30 = *(byte *)((int)unaff_r7 + 3);
    while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
      bVar30 = *(byte *)((int)unaff_r7 + 3);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar16 = (code *)((uint)(pcVar16 + -1) & 0xffff);
  } while (pcVar16 != (code *)0x0);
  return pcVar4;
}


