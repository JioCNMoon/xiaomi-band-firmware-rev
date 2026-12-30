// FUN_0c28c7b8 @ 0xc28c7b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28c7b8(uint param_1,undefined4 param_2,int param_3,int *param_4)

{
  longlong lVar1;
  code cVar2;
  code *pcVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  uint *puVar9;
  uint extraout_r1;
  undefined1 uVar10;
  code *pcVar11;
  undefined1 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  code *pcVar16;
  code *pcVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  code *pcVar22;
  short sVar23;
  short sVar24;
  uint unaff_r4;
  undefined4 uVar25;
  int iVar26;
  int unaff_r5;
  code *pcVar27;
  char cVar28;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  code *pcVar29;
  int iVar30;
  int *piVar31;
  uint unaff_r9;
  undefined4 *unaff_r10;
  byte bVar32;
  uint uVar33;
  code *in_r12;
  bool bVar34;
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
  undefined4 uVar35;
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
  undefined8 uVar36;
  uint uStack_10;
  int *piStack_c;
  
  do {
    if ((param_4 == (int *)0x0) || (*param_4 != 0)) {
      iVar21 = 0;
    }
    else {
      *param_4 = (int)unaff_r6;
      param_3 = unaff_r10[2];
      param_1 = unaff_r10[3] - param_3 >> 3;
      iVar21 = 0;
    }
LAB_0c28be50:
    unaff_r5 = unaff_r5 + iVar21;
    uVar7 = unaff_r4 + 1;
    unaff_r7[0xfb5] = unaff_r5;
    if (uVar7 < param_1) {
      iVar21 = *(int *)(param_3 + uVar7 * 8);
      cVar28 = *(char *)(param_3 + uVar7 * 8 + 4);
      if (cVar28 == '\x01') {
        iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
      }
      else if (cVar28 == '\x02') {
        iVar21 = iVar21 << 0x10;
      }
    }
    else {
      piVar13 = (int *)unaff_r10[1];
      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
        *piVar13 = (int)unaff_r6;
      }
      iVar21 = 0;
    }
    unaff_r8 = unaff_r8 + iVar21;
    unaff_r4 = unaff_r4 + 2;
    unaff_r7[0xfb6] = (int)unaff_r8;
    iVar21 = 0xc28be23;
    FUN_0c289c1c(unaff_r7 + 0x428,unaff_r5,unaff_r8);
    uVar25 = extraout_s14_08;
    uVar35 = extraout_s15_08;
    if (unaff_r9 <= unaff_r4) {
LAB_0c28b3b6:
      param_3 = unaff_r10[2];
LAB_0c28b3ba:
      unaff_r10[3] = param_3;
      pcVar11 = *(code **)(unaff_r7[0x16] + 8);
      pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
      if (pcVar11 <= pcVar17) goto LAB_0c28b25e;
LAB_0c28b3ca:
      *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
      pcVar29 = (code *)(uint)(byte)*pcVar17;
      iVar20 = unaff_r7[0x17];
      if ((pcVar29 == (code *)0xb) || (pcVar29 == (code *)0xe)) {
        cVar28 = *(char *)(iVar20 + 8);
        if (*(char *)(iVar20 + 9) == '\0') {
          if (cVar28 != '\0') {
            if (unaff_r7[0x11] == 0) {
              if (pcVar29 != (code *)0xb) goto LAB_0c28b444;
              goto LAB_0c28b278;
            }
            if (unaff_r7[0x12] < 1) goto LAB_0c28b284;
            if (pcVar29 + -10 < (code *)0x3) goto LAB_0c28bcec;
            pcVar29 = (code *)0xe;
            unaff_r7[0x12] = 0;
            unaff_r7[0xd] = 0;
          }
        }
        else if (cVar28 == '\0') {
          pcVar29 = (code *)0x0;
        }
        else {
          if (unaff_r7[0x11] == 0) {
LAB_0c28d244:
            iVar20 = unaff_r7[0x16];
            unaff_r10[3] = unaff_r10[2];
            unaff_r7[0x11] = 0;
            pcVar11 = *(code **)(iVar20 + 8);
            pcVar17 = *(code **)(iVar20 + 0xc);
            goto LAB_0c28b258;
          }
          if (unaff_r7[0x12] < 1) {
            pcVar29 = (code *)unaff_r7[0xd];
            if (pcVar29 != (code *)0x0) {
              pcVar29 = (code *)0x0;
              unaff_r7[0xd] = 0;
            }
          }
          else {
            pcVar29 = (code *)0x0;
            unaff_r7[0x12] = 0;
            unaff_r7[0xd] = 0;
          }
        }
      }
      else {
        cVar28 = *(char *)(iVar20 + 8);
        if (cVar28 != '\0') {
          if (unaff_r7[0x11] == 0) {
            if (((pcVar29 == (code *)0x1) || (pcVar29 == (code *)0x3)) || (pcVar29 == (code *)0xd))
            {
              unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
              unaff_r7[0xd] = unaff_r7[0x11];
            }
            else {
              if (pcVar29 == (code *)0xa) {
                if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
                goto LAB_0c28c762;
              }
              if (pcVar29 == (code *)0xc) {
                if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
              }
              else if (pcVar29 < (code *)0x20) goto LAB_0c28d244;
            }
          }
          else if (unaff_r7[0x12] < 1) {
            if ((unaff_r7[0xd] != 0) && (pcVar29 < (code *)0x20)) goto LAB_0c28b288;
          }
          else {
            if (pcVar29 + -10 < (code *)0x3) goto LAB_0c28b284;
            iVar20 = unaff_r7[0x12];
            if (pcVar29 < (code *)0x20) {
              iVar20 = 0;
            }
            unaff_r7[0x12] = iVar20;
            iVar20 = unaff_r7[0xd];
            if (pcVar29 < (code *)0x20) {
              iVar20 = 0;
            }
            unaff_r7[0xd] = iVar20;
          }
        }
      }
LAB_0c28b294:
      piVar13 = *(int **)(unaff_r7[0x17] + 4);
      if (piVar13 != (int *)0x0) goto LAB_0c28b300;
      iVar20 = unaff_r7[0x15];
      unaff_r7[0x15] = iVar20 + -1;
      if (iVar20 + -1 == 0) {
LAB_0c28ce62:
        pcVar27 = (code *)0x12;
        goto LAB_0c28b4b2;
      }
      pcVar27 = (code *)0x0;
      switch(pcVar29) {
      case (code *)0x0:
      case (code *)0x2:
      case (code *)0x11:
        goto LAB_0c28b3b6;
      case (code *)0x1:
      case (code *)0x12:
        if ((cVar28 != '\0') || ((char)unaff_r7[0x24] == '\0')) goto LAB_0c28b3a2;
        goto LAB_0c28b3b6;
      case (code *)0x3:
      case (code *)0x17:
        if ((cVar28 == '\0') && ((char)unaff_r7[0x24] != '\0')) goto LAB_0c28b3b6;
LAB_0c28b3a2:
        iVar21 = 0xc28b3ab;
        FUN_0c28a44c(unaff_r7[0x17]);
        uVar25 = extraout_s14;
        uVar35 = extraout_s15;
        if (*(char *)(unaff_r7[0x13] + 0x224) == '\0') goto LAB_0c28b3b6;
        break;
      case (code *)0x4:
        piVar13 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar13)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if (piVar13 == (int *)unaff_r10[3]) {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x82;
            }
            iVar20 = 0;
          }
          else {
            iVar20 = *piVar13;
            if ((char)piVar13[1] == '\x01') {
              iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar13[1] == '\x02') {
              iVar20 = iVar20 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar20 + unaff_r7[2];
        }
        cVar28 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar28 == '\0') {
          iVar20 = unaff_r10[3];
          if (iVar20 == unaff_r10[2]) {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0xa1;
            }
            iVar6 = 0;
          }
          else {
            unaff_r10[3] = iVar20 + -8;
            if (*(char *)(iVar20 + -4) == '\x01') {
              iVar6 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar6 = *(int *)(iVar20 + -8);
              if (*(char *)(iVar20 + -4) == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
          }
          iVar20 = unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar6 + iVar20;
          if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
          iVar21 = 0xc28bef1;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar6 + iVar20,unaff_r7 + 0xfb5);
          param_3 = unaff_r10[2];
          uVar25 = extraout_s14_09;
          uVar35 = extraout_s15_09;
          goto LAB_0c28b3ba;
        }
        break;
      case (code *)0x5:
        param_3 = unaff_r10[2];
        iVar20 = unaff_r10[3] - param_3;
        unaff_r9 = iVar20 >> 3;
        if (unaff_r10[3] == param_3) goto LAB_0c28b3ba;
        unaff_r5 = unaff_r7[0xfb5];
        unaff_r8 = (code *)unaff_r7[0xfb6];
        unaff_r4 = 0;
        unaff_r6 = (code *)0x82;
        goto LAB_0c28be2e;
      case (code *)0x6:
      case (code *)0x7:
        iVar20 = unaff_r10[2];
        bVar34 = pcVar29 == (code *)0x6;
        uVar7 = unaff_r10[3] - iVar20 >> 3;
        if (unaff_r10[3] != iVar20) {
          uVar5 = 0;
          unaff_r8 = (code *)unaff_r7[0xfb5];
          unaff_r6 = (code *)unaff_r7[0xfb6];
          if (uVar7 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
          cVar28 = *(char *)(iVar20 + uVar5 * 8 + 4);
          iVar21 = *(int *)(iVar20 + uVar5 * 8);
          if (cVar28 == '\x01') {
            iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
          }
          else if (cVar28 == '\x02') {
            iVar21 = iVar21 << 0x10;
          }
          if (!bVar34) goto LAB_0c28bcc2;
          while( true ) {
            unaff_r8 = unaff_r8 + iVar21;
            uVar5 = uVar5 + 1;
            unaff_r7[0xfb5] = (int)unaff_r8;
            iVar21 = 0xc28bc9d;
            FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
            uVar25 = extraout_s14_05;
            uVar35 = extraout_s15_05;
            if (uVar7 <= uVar5) break;
            bVar34 = false;
            while( true ) {
              iVar20 = unaff_r10[2];
              if (uVar5 < (uint)(unaff_r10[3] - iVar20 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x82;
              }
              iVar21 = 0;
              if (bVar34) break;
LAB_0c28bcc2:
              unaff_r6 = unaff_r6 + iVar21;
              uVar5 = uVar5 + 1;
              unaff_r7[0xfb6] = (int)unaff_r6;
              iVar21 = 0xc28bcdb;
              FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
              uVar25 = extraout_s14_06;
              uVar35 = extraout_s15_06;
              if (uVar7 <= uVar5) goto LAB_0c28cb4a;
              bVar34 = true;
            }
          }
LAB_0c28cb4a:
          iVar20 = unaff_r10[2];
        }
        iVar6 = unaff_r7[0x16];
        unaff_r10[3] = iVar20;
        pcVar11 = *(code **)(iVar6 + 8);
        pcVar17 = *(code **)(iVar6 + 0xc);
        goto LAB_0c28b258;
      case (code *)0x8:
      case (code *)0x18:
        iVar20 = unaff_r10[2];
        uVar5 = unaff_r10[3] - iVar20;
        uVar7 = (int)uVar5 >> 3;
        if (0x28 < uVar5) {
          unaff_r6 = (code *)unaff_r7[0xfb5];
          pcVar11 = (code *)unaff_r7[0xfb6];
          uVar15 = 5;
          unaff_r8 = unaff_r6;
          do {
            uVar5 = (int)uVar5 >> 3;
            if (uVar15 - 5 < uVar5) {
              iVar21 = uVar15 * 8 + -0x28;
              cVar28 = *(char *)(iVar20 + iVar21 + 4);
              iVar21 = *(int *)(iVar20 + iVar21);
              if (cVar28 == '\x01') {
                iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
              }
              else if (cVar28 == '\x02') {
                iVar21 = iVar21 << 0x10;
              }
              unaff_r6 = unaff_r6 + iVar21;
              if (uVar15 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28bb72:
              piVar13 = (int *)unaff_r10[1];
              if (piVar13 != (int *)0x0) {
                if (*piVar13 != 0) goto LAB_0c28ce4e;
                *piVar13 = 0x82;
                iVar20 = unaff_r10[2];
                uVar5 = unaff_r10[3] - iVar20 >> 3;
                unaff_r7[0xf] = (int)pcVar11;
                pcVar17 = unaff_r6;
                if (uVar15 - 3 < uVar5) goto LAB_0c28ba5e;
                goto LAB_0c28bb9c;
              }
LAB_0c28c89c:
              if (uVar15 - 3 < uVar5) goto LAB_0c28ce56;
LAB_0c28c8a4:
              unaff_r7[0xf] = (int)pcVar11;
LAB_0c28c8a6:
              pcVar17 = unaff_r6;
              if (uVar5 <= uVar15 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
              iVar21 = uVar15 * 8 + -0x10;
              cVar28 = *(char *)(iVar20 + iVar21 + 4);
              iVar21 = *(int *)(iVar20 + iVar21);
              if (cVar28 == '\x01') {
                pcVar11 = pcVar11 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
              }
              else if (cVar28 == '\x02') {
                pcVar11 = pcVar11 + iVar21 * 0x10000;
              }
              else {
                pcVar11 = pcVar11 + iVar21;
              }
              if (uVar5 <= uVar15 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
              iVar21 = uVar15 * 8 + -8;
              unaff_r8 = (code *)(uint)*(byte *)(iVar20 + iVar21 + 4);
              iVar21 = *(int *)(iVar20 + iVar21);
              if (unaff_r8 == (code *)0x1) {
                unaff_r8 = (code *)(iVar21 + 0x2000);
                unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar21 >> 0x1f)) >> 0xe);
              }
              else if (unaff_r8 == (code *)0x2) {
                unaff_r6 = unaff_r6 + iVar21 * 0x10000;
              }
              else {
                unaff_r6 = unaff_r6 + iVar21;
              }
              in_r12 = pcVar11;
              if (uVar15 < uVar5) {
LAB_0c28badc:
                cVar28 = *(char *)(iVar20 + uVar15 * 8 + 4);
                iVar21 = *(int *)(iVar20 + uVar15 * 8);
                if (cVar28 == '\x01') {
                  pcVar11 = in_r12 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                }
                else if (cVar28 == '\x02') {
                  pcVar11 = in_r12 + iVar21 * 0x10000;
                }
                else {
                  pcVar11 = in_r12 + iVar21;
                }
              }
              else {
LAB_0c28bc16:
                piVar13 = (int *)unaff_r10[1];
                in_r12 = pcVar11;
                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                  *piVar13 = 0x82;
                }
              }
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              if (piVar13 == (int *)0x0) {
                if (uVar5 <= uVar15 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
                iVar21 = uVar15 * 8 + -0x20;
                cVar28 = *(char *)(iVar20 + iVar21 + 4);
                iVar21 = *(int *)(iVar20 + iVar21);
                if (cVar28 == '\x01') {
                  iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                }
                else if (cVar28 == '\x02') {
                  iVar21 = iVar21 << 0x10;
                }
                pcVar11 = pcVar11 + iVar21;
                unaff_r7[0xf] = (int)pcVar11;
                pcVar17 = unaff_r6;
                if (uVar15 - 3 < uVar5) goto LAB_0c28ba5e;
LAB_0c28bb9c:
                piVar13 = (int *)unaff_r10[1];
                if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto LAB_0c28c8a6;
                *piVar13 = 0x82;
                iVar20 = unaff_r10[2];
                uVar5 = unaff_r10[3] - iVar20 >> 3;
                pcVar17 = unaff_r6;
                if (uVar15 - 2 < uVar5) goto LAB_0c28ba88;
              }
              else {
                if (*piVar13 == 0) {
                  *piVar13 = 0x82;
                  iVar20 = unaff_r10[2];
                  uVar5 = unaff_r10[3] - iVar20 >> 3;
                  if (uVar5 <= uVar15 - 4) goto LAB_0c28bb72;
                  goto LAB_0c28ba3c;
                }
                if (uVar15 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28ce4e:
                if (uVar5 <= uVar15 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
                unaff_r7[0xf] = (int)pcVar11;
                pcVar17 = unaff_r6;
LAB_0c28ba5e:
                iVar21 = uVar15 * 8 + -0x18;
                cVar28 = *(char *)(iVar20 + iVar21 + 4);
                iVar21 = *(int *)(iVar20 + iVar21);
                if (cVar28 == '\x01') {
                  unaff_r6 = pcVar17 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                }
                else if (cVar28 == '\x02') {
                  unaff_r6 = pcVar17 + iVar21 * 0x10000;
                }
                else {
                  unaff_r6 = pcVar17 + iVar21;
                }
                if (uVar15 - 2 < uVar5) goto LAB_0c28ba88;
              }
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x82;
                iVar20 = unaff_r10[2];
                uVar5 = unaff_r10[3] - iVar20 >> 3;
                if (uVar15 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28bbea:
                unaff_r8 = (code *)unaff_r10[1];
                if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto LAB_0c28c8ba;
                *(int *)unaff_r8 = 0x82;
                iVar20 = unaff_r10[2];
                in_r12 = pcVar11;
                if (uVar15 < (uint)(unaff_r10[3] - iVar20 >> 3)) goto LAB_0c28badc;
                goto LAB_0c28bc16;
              }
LAB_0c28c8b0:
              if (uVar15 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28c8ba:
              in_r12 = pcVar11;
              if (uVar15 < uVar5) goto LAB_0c28badc;
            }
            iVar21 = 0xc28bb0b;
            FUN_0c28a040(unaff_r7 + 0x428,pcVar17,unaff_r7[0xf]);
            unaff_r7[0xfb5] = (int)unaff_r6;
            unaff_r7[0xfb6] = (int)pcVar11;
            if (uVar7 < uVar15 + 7) goto LAB_0c28cee6;
            iVar20 = unaff_r10[2];
            uVar5 = unaff_r10[3] - iVar20;
            uVar15 = uVar15 + 6;
          } while( true );
        }
        uVar15 = 0;
        goto LAB_0c28ceec;
      case (code *)0x9:
        if (cVar28 == '\0') goto LAB_0c28b3b6;
        if ((char)unaff_r7[0xf8c] != '\0') {
          *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
          iVar21 = 0xc28d811;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
          uVar25 = extraout_s14_21;
          uVar35 = extraout_s15_21;
          if ((char)unaff_r7[4000] != '\0') {
            iVar21 = 0xc28da1f;
            FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
            uVar25 = extraout_s14_22;
            uVar35 = extraout_s15_22;
          }
          *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
          *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
          *(undefined1 *)(unaff_r7 + 4000) = 0;
        }
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        param_3 = unaff_r10[2];
        goto LAB_0c28b3ba;
      case (code *)0xa:
      case (code *)0x1d:
        if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
        uVar7 = unaff_r7[0xe] + 1;
        if (uVar7 < 0x11) {
          unaff_r7[0x16] = unaff_r7[9] + uVar7 * 0x10;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          unaff_r7[0x16] = unaff_r7[9];
        }
        iVar20 = unaff_r10[3];
        if (iVar20 == unaff_r10[2]) {
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0xa1;
            cVar28 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        else if (*(char *)(iVar20 + -4) == '\x02') {
          unaff_r10[3] = iVar20 + -8;
          pcVar27 = *(code **)(iVar20 + -8);
          cVar28 = *(char *)(unaff_r7[0x17] + 8);
        }
        else {
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0xa0;
            cVar28 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        if ((cVar28 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
          iVar21 = 0xc28b96f;
          puVar14 = (undefined4 *)FUN_0c27e0e8(pcVar27);
          uVar25 = extraout_s14_03;
          uVar35 = extraout_s15_03;
          if (puVar14 == (undefined4 *)0x0) {
            pcVar27 = (code *)0xffffffff;
          }
          else {
            pcVar27 = (code *)*puVar14;
          }
        }
        puVar14 = (undefined4 *)unaff_r7[0x16];
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        iVar20 = unaff_r7[0x13];
        if (pcVar29 == (code *)0x1d) {
          pcVar27 = pcVar27 + *(int *)(iVar20 + 0x238);
          if (*(code **)(iVar20 + 0x230) <= pcVar27) goto LAB_0c28c77a;
          iVar6 = unaff_r7[0x13];
          iVar20 = unaff_r7[0x16];
          pcVar17 = *(code **)(*(int *)(iVar6 + 0x240) + (int)pcVar27 * 4);
          *(code **)(iVar20 + 0xc) = pcVar17;
          *(code **)(iVar20 + 4) = pcVar17;
          pcVar11 = *(code **)(*(int *)(iVar6 + 0x240) + (int)pcVar27 * 4 + 4);
          *(code **)(iVar20 + 8) = pcVar11;
        }
        else {
          pcVar27 = pcVar27 + *(int *)(iVar20 + 0x234);
          if (*(code **)(iVar20 + 0x22c) <= pcVar27) {
LAB_0c28c77a:
            pcVar27 = (code *)0x12;
            break;
          }
          iVar20 = unaff_r7[0x13];
          pcVar17 = *(code **)(*(int *)(iVar20 + 0x23c) + (int)pcVar27 * 4);
          *(code **)(unaff_r7[0x16] + 4) = pcVar17;
          if (*(char *)(iVar20 + 0x30) == '\0') {
            pcVar11 = *(code **)(*(int *)(iVar20 + 0x23c) + (int)pcVar27 * 4 + 4);
          }
          else if (*(int *)(iVar20 + 0x260) == 0) {
            if (-1 < *(int *)(iVar20 + 0x25c)) {
              pcVar17 = pcVar17 + *(int *)(iVar20 + 0x25c);
            }
            *(code **)(unaff_r7[0x16] + 4) = pcVar17;
            pcVar11 = *(code **)(*(int *)(iVar20 + 0x23c) + (int)pcVar27 * 4 + 4);
          }
          else if (pcVar17 == (code *)0x0) {
            pcVar11 = (code *)0x0;
          }
          else {
            pcVar11 = pcVar17 + *(int *)(*(int *)(iVar20 + 0x260) + (int)pcVar27 * 4);
          }
          iVar20 = unaff_r7[0x16];
          *(code **)(iVar20 + 8) = pcVar11;
          *(code **)(iVar20 + 0xc) = pcVar17;
        }
        unaff_r7[0xe] = uVar7;
        goto LAB_0c28b258;
      case (code *)0xb:
        if (unaff_r7[0xe] < 1) goto LAB_0c28ce62;
        iVar20 = unaff_r7[0xe] + -1;
        unaff_r7[0xe] = iVar20;
        if (iVar20 < 0x11) {
          iVar20 = unaff_r7[9] + iVar20 * 0x10;
          unaff_r7[0x16] = iVar20;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          iVar20 = unaff_r7[9];
          unaff_r7[0x16] = iVar20;
        }
        pcVar11 = *(code **)(iVar20 + 8);
        pcVar17 = *(code **)(iVar20 + 0xc);
        goto LAB_0c28b258;
      case (code *)0xc:
        pcVar3 = (code *)unaff_r7[0x16];
        pcVar8 = *(code **)(pcVar3 + 0xc);
        if (pcVar8 < pcVar11) {
          pcVar17 = pcVar8 + 1;
          *(code **)(pcVar3 + 0xc) = pcVar17;
          pcVar11 = (code *)(uint)(byte)*pcVar8;
          if (pcVar11 == (code *)0x23) {
            iVar21 = 0xc28d7eb;
            FUN_0c28a20c();
            param_3 = unaff_r10[2];
            uVar25 = extraout_s14_20;
            uVar35 = extraout_s15_20;
            goto LAB_0c28b3ba;
          }
          if ((code *)0x23 < pcVar11) {
            if ((pcVar11 == (code *)0x24) || (pcVar11 == (code *)0x25)) {
LAB_0c28d29e:
              iVar21 = 0xc28d2b7;
              FUN_0c28a20c();
              pcVar11 = *(code **)(unaff_r7[0x16] + 8);
              pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
              uVar25 = extraout_s14_19;
              uVar35 = extraout_s15_19;
              goto LAB_0c28b258;
            }
            goto LAB_0c28b3b6;
          }
          pcVar8 = (code *)((uint)(pcVar11 + -8) & 0xff);
          if (pcVar8 < (code *)0x1b) {
            pcVar3 = (code *)0x1820821;
            if ((1 << (int)pcVar8 & 0x1820821U) != 0) goto LAB_0c28b3b6;
            if (pcVar8 == (code *)0x1a) goto LAB_0c28d29e;
          }
          if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
          pcVar22 = pcVar17;
          if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
            if (0 < unaff_r7[0x12]) {
              if (pcVar11 != (code *)0x11) goto LAB_0c28d0e4;
              if (unaff_r7[3] < 1) {
                unaff_r7[0x12] = unaff_r7[0x12] + -1;
                iVar21 = 0xc28de71;
                FUN_0c286e5c();
                pcVar11 = *(code **)(unaff_r7[0x16] + 8);
                pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
                uVar25 = extraout_s14_23;
                uVar35 = extraout_s15_23;
              }
              else {
                unaff_r7[3] = unaff_r7[3] + -1;
                pcVar11 = *(code **)(unaff_r7[0x16] + 8);
              }
              goto LAB_0c28b258;
            }
            pcVar16 = pcVar11 + -1;
            pcVar8 = (code *)&UNK_0c28de98;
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
              if (pcVar3 == pcVar17) {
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
              (*pcVar17)();
              pcVar11 = (code *)(*pcRam00000000)(1);
              if (pcRam20107120 != (code *)0x0) {
                pcVar11 = (code *)(*pcRam20107120)(3);
                return pcVar11;
              }
              sVar23 = 3;
              do {
                *(undefined1 *)((int)unaff_r7 + 7) = 0;
                bVar32 = *(byte *)((int)unaff_r7 + 7);
                while (bVar32 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                  bVar32 = *(byte *)((int)unaff_r7 + 7);
                }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                sVar23 = sVar23 + -1;
              } while (sVar23 != 0);
              return pcVar11;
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
                FUN_0c34dae0(pcVar11,&UNK_0c28de98,pcVar11 + -0x61);
              }
              pcVar11 = (code *)FUN_0c34d4c8(pcVar11);
              return pcVar11;
            }
            goto LAB_0c28b3b6;
          }
          pcVar11 = pcVar11 + -1;
          pcVar16 = (code *)&UNK_0c28df2c;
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
              iVar21 = 5;
            }
            else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
              unaff_s16 = 800.0;
              iVar21 = 6;
            }
            else {
              if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
                bVar32 = 5;
                goto code_r0x0c34b2da;
              }
              unaff_s16 = 1600.0;
              iVar21 = 7;
            }
            bVar32 = *(byte *)(iVar21 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
            iVar21 = (int)unaff_r7 + 7;
            bRam000001e4 = bVar32 | bRam000001e4 & 0xf0;
            *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
            FUN_0c349adc(0,0x21,iVar21,1);
            iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
            *(int *)pcVar11 = iRam00000050;
            *(undefined1 *)((int)unaff_r7 + 7) = 4;
            FUN_0c349adc(0,2,iVar21,1);
            FUN_0c135d0c(10);
            cVar28 = -1;
            do {
              if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
                return (code *)0x0;
              }
              FUN_0c349b78(0,2,iVar21,1);
              cVar28 = cVar28 + -1;
            } while (cVar28 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            return (code *)0x0;
          case (code *)0x2:
            goto FUN_0c34e11a;
          case (code *)0x3:
FUN_0c34e380:
            pcVar11 = (code *)FUN_0c350400(0x201070f8,0);
            return pcVar11;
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
            if (*(code **)pcVar17 != (code *)0x0) {
              (**(code **)pcVar17)();
            }
            uRam20107162 = 0;
            *unaff_r6 = (code)0x1;
            uRam20107161 = 0;
            uRam20107160 = 0;
            pcVar11 = (code *)FUN_0c35047c();
            *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
            return pcVar11;
          case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            UNK_0c28df38 = SUB41(pcVar3,0);
FUN_0c34e08e:
            *(ulonglong *)(pcVar11 + 0x28) = CONCAT44(uVar35,uVar25);
            *(ulonglong *)(pcVar11 + 0x60) = CONCAT44(uVar35,uVar25);
            *(ulonglong *)(pcVar11 + 0x98) = CONCAT44(uVar35,uVar25);
            *(ulonglong *)(pcVar11 + 0xd0) = CONCAT44(uVar35,uVar25);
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
            pcVar3 = pcVar8;
FUN_0c34e696:
            *(char *)(unaff_r7 + 2) = (char)pcVar3;
            pcVar17 = *(code **)pcVar17;
            *(char *)((int)unaff_r7 + 9) = (char)iVar21;
            *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
            *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
            *(char *)((int)unaff_r7 + 0xd) = (char)pcVar16;
            (*pcVar17)(unaff_r7 + 2,7);
            if (pcRam20107120 == (code *)0x0) {
              sVar23 = 4;
              do {
                *(undefined1 *)((int)unaff_r7 + 6) = 0;
                bVar32 = *(byte *)((int)unaff_r7 + 6);
                while (bVar32 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
                  bVar32 = *(byte *)((int)unaff_r7 + 6);
                }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                sVar23 = sVar23 + -1;
              } while (sVar23 != 0);
            }
            else {
              (*pcRam20107120)(4);
            }
            pcVar11 = (code *)(*pcRam00000000)(1);
            if (pcRam20107120 != (code *)0x0) {
              pcVar11 = (code *)(*pcRam20107120)(3);
              return pcVar11;
            }
            sVar23 = 3;
            do {
              *(undefined1 *)((int)unaff_r7 + 7) = 0;
              bVar32 = *(byte *)((int)unaff_r7 + 7);
              while (bVar32 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                bVar32 = *(byte *)((int)unaff_r7 + 7);
              }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              sVar23 = sVar23 + -1;
            } while (sVar23 != 0);
            return pcVar11;
          case (code *)0xe:
            goto FUN_0c34e696;
          case (code *)0xf:
          case (code *)0x10:
            pcVar29 = (code *)LZCOUNT(unaff_r7);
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
              pcVar3 = (code *)(*pcRam2010710c)(pcVar3,pcVar8);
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
            cVar2 = SUB41(pcVar16,0);
            uVar36 = FUN_0c83f708();
            pcVar8 = (code *)((ulonglong)uVar36 >> 0x20);
            *(short *)((int)uVar36 + 0x3c) = (short)unaff_r7;
            unaff_r7 = (int *)((int)uVar36 * 0x40000000);
            *(char *)(unaff_r7 + 1) = (char)pcVar11;
            uRam00000015 = 0x10;
            pcVar11[5] = cVar2;
            pcVar11[5] = SUB81((ulonglong)uVar36 >> 0x20,0);
            pcVar11[5] = (code)0x10;
            pcVar3 = (code *)0x10;
FUN_0c34e540:
            pcVar16 = (code *)&stack0x000002a8;
            pcVar3[5] = SUB41(pcVar11,0);
            pcVar3 = (code *)0x10;
            piStack_c = unaff_r7;
FUN_0c34e54e:
            if (pcVar3 == (code *)0x0) {
              unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
            }
            else {
              if (pcVar8 != (code *)0x0) {
                if (pcVar16 != (code *)0x0) {
                  unaff_r6 = (code *)0x0;
                  unaff_r8 = pcVar3 + 2;
                  pcVar27 = pcVar3 + (int)pcVar8 * 4;
                  pcVar11 = pcVar3;
                  goto code_r0x0c34e56c;
                }
                pcVar29 = pcVar3 + 2;
                pcVar17 = pcVar3 + (int)pcVar8 * 4;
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
            piStack_c = piVar13;
            if (pcVar3 != (code *)0x0) {
              piVar13 = *(int **)(*(int *)(pcVar3 + 0x140) + 0x18);
              (**(code **)(*piVar13 + 4))(piVar13,*(undefined1 *)(*(int *)(pcVar3 + 0x140) + 4),2,6)
              ;
              *(undefined4 *)(pcVar3 + 0x1a5a) = 0;
              shuffle_ball();
              FUN_0c3513f4();
              pcVar11 = (code *)FUN_0c34d4c8(pcVar3);
              if ((pcVar3[0x1a60] != (code)0x0) &&
                 (pcVar11 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar3[0x1a60] != (code)0x0)) {
                pcVar11 = (code *)FUN_0c34dae0(pcVar3);
                return pcVar11;
              }
              return pcVar11;
            }
            FUN_0c124180(0x2cb6dfdc,0x6c5);
            uVar7 = extraout_r1;
            do {
              bVar32 = (byte)pcVar3;
              uStack_10 = (uint)pcVar3 & 0xff;
              while (bVar32 < 9) {
                bVar32 = (char)uStack_10 + 1;
                uStack_10 = (uint)bVar32;
              }
              uVar7 = uVar7 - 1 & 0xffff;
            } while (uVar7 != 0);
            (*pcRam00000000)(1);
            if (pcRam00000000 == (code *)0x0) {
              sVar23 = 3;
              do {
                bVar32 = 0;
                do {
                  bVar32 = bVar32 + 1;
                } while (bVar32 < 9);
                sVar23 = sVar23 + -1;
              } while (sVar23 != 0);
            }
            else {
              (*pcRam00000000)(3);
            }
            (*pcRam00000000)(0);
            piStack_c = (int *)CONCAT31(piStack_c._1_3_,0xf1);
            (**(code **)pcVar29)(&piStack_c,1);
            (*pcRam20107118)(unaff_r6,unaff_r8);
            if (pcRam00000000 == (code *)0x0) {
              sVar23 = 4;
              do {
                bVar32 = 0;
                do {
                  bVar32 = bVar32 + 1;
                } while (bVar32 < 9);
                sVar23 = sVar23 + -1;
              } while (sVar23 != 0);
            }
            else {
              (*pcRam00000000)(4);
            }
            pcVar11 = (code *)(*pcRam00000000)(1);
            if (pcRam00000000 != (code *)0x0) {
              pcVar11 = (code *)(*pcRam00000000)(3);
              return pcVar11;
            }
            sVar23 = 3;
            do {
              bVar32 = 0;
              do {
                bVar32 = bVar32 + 1;
              } while (bVar32 < 9);
              sVar23 = sVar23 + -1;
            } while (sVar23 != 0);
            return pcVar11;
          default:
            goto LAB_0c28b3b6;
          }
FUN_0c34e0ca:
          *(code **)(pcVar11 + 0x24) = pcVar11;
          *(code **)(pcVar11 + 0x5c) = pcVar11;
          *(code **)(pcVar11 + 0x94) = pcVar11;
          *(code **)(pcVar11 + 0xcc) = pcVar11;
          pcVar11[0xdc] = SUB41(pcVar29,0);
          pcVar11[0xa4] = SUB41(unaff_r10,0);
          indoor_skating(pcVar3);
          iVar21 = FUN_0c351d24();
          if (iVar21 == 0) {
            pcVar22 = *(code **)(pcVar11 + 0x140);
            pcVar3 = *(code **)(pcVar22 + 0x18);
            pcVar16 = (code *)0x0;
FUN_0c34e0f4:
            pcVar17 = pcVar11;
            (**(code **)(*(int *)pcVar3 + 8))(pcVar3,pcVar22[8],pcVar16);
            puVar14 = *(undefined4 **)(*(int *)(pcVar17 + 0x140) + 0x18);
            pcVar3 = (code *)(**(code **)*puVar14)
                                       (puVar14,*(undefined1 *)(*(int *)(pcVar17 + 0x140) + 4));
            pcVar11 = pcVar17;
            if ((int)pcVar3 < 0) {
              FUN_0c130d20(pcVar29,0x2cb6e43c,0x2cd0b248,pcVar3);
            }
            else {
              pcVar3 = *(code **)(*(int *)(pcVar17 + 0x140) + 0x18);
              pcVar8 = (code *)(uint)*(byte *)(*(int *)(pcVar17 + 0x140) + 4);
FUN_0c34e11a:
              pcVar27 = (code *)0x0;
              iVar21 = (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3,pcVar8,&UNK_0c40d9b9,pcVar17);
              if (iVar21 == 0) {
                FUN_0c130d20(pcVar29,0x2cb6e460,0x2cd0b248,0xfffffffb);
                pcVar3 = (code *)0xfffffffb;
              }
              else {
                piVar13 = *(int **)(*(int *)(pcVar11 + 0x140) + 0x18);
                pcVar3 = (code *)(**(code **)(*piVar13 + 4))
                                           (piVar13,*(undefined1 *)(*(int *)(pcVar11 + 0x140) + 4));
                if ((int)pcVar3 < 0) {
                  FUN_0c130d20(pcVar29,0x2cb6e47c,0x2cd0b248,pcVar3);
                }
                else {
                  unaff_r8 = (code *)((int)unaff_r8 << 2);
                  pcVar29 = pcVar11;
FUN_0c34e142:
                  while( true ) {
                    pcVar3 = (code *)FUN_0c0e9c78(pcVar29,unaff_r8 + (int)pcVar27);
                    if ((int)pcVar3 < 0) break;
                    pcVar27 = pcVar27 + 1;
                    pcVar29 = pcVar29 + 0x38;
                    if (pcVar27 == (code *)0x4) {
                      FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                      return pcVar3;
                    }
                  }
                  FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)pcVar27);
                  if (((uint)pcVar27 & 0xff) != 0) {
                    uVar7 = ((uint)pcVar27 & 0xff) - 1;
                    pcVar29 = pcVar11 + (uVar7 & 0xff) * 0x38;
                    pcVar17 = unaff_r8 + (uVar7 & 0xff);
                    do {
                      FUN_0c0e9cfc(pcVar29,pcVar17);
                      bVar34 = pcVar17 != unaff_r8;
                      pcVar29 = pcVar29 + -0x38;
                      pcVar17 = pcVar17 + -1;
                    } while (bVar34);
                  }
                }
                (**(code **)(**(int **)(*(int *)(pcVar11 + 0x140) + 0x18) + 0x18))
                          (*(int **)(*(int *)(pcVar11 + 0x140) + 0x18),&UNK_0c40d9b9);
              }
            }
          }
          else {
            pcVar3 = (code *)-iVar21;
            FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar3);
          }
          aod_alarm_cb(pcVar11);
          return pcVar3;
        }
        piVar13 = *(int **)pcVar3;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
        }
        else {
          *piVar13 = 0x55;
          if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
          cVar28 = *(char *)(unaff_r7[0x17] + 8);
        }
        if ((cVar28 == '\0') || (unaff_r7[0x12] < 1)) goto LAB_0c28b3b6;
LAB_0c28d0e4:
        param_3 = unaff_r10[2];
        unaff_r7[0x12] = 0;
        goto LAB_0c28b3ba;
      case (code *)0xd:
        param_3 = unaff_r10[2];
        if (cVar28 == '\0') goto LAB_0c28b3ba;
        iVar20 = unaff_r10[3];
        piVar13 = *(int **)(unaff_r7[0x13] + 0x24);
        if (iVar20 == param_3) {
          piVar31 = (int *)unaff_r10[1];
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa1;
          }
          iVar6 = 0;
        }
        else {
          unaff_r10[3] = iVar20 + -8;
          if (*(char *)(iVar20 + -4) == '\x01') {
            iVar6 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar6 = *(int *)(iVar20 + -8);
            if (*(char *)(iVar20 + -4) == '\x02') {
              iVar6 = iVar6 << 0x10;
            }
          }
        }
        *piVar13 = iVar6;
        *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
        iVar20 = unaff_r10[3];
        if (iVar20 == unaff_r10[2]) {
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0xa1;
          }
          iVar6 = 0;
        }
        else {
          unaff_r10[3] = iVar20 + -8;
          if (*(char *)(iVar20 + -4) == '\x01') {
            iVar6 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar6 = *(int *)(iVar20 + -8);
            if (*(char *)(iVar20 + -4) == '\x02') {
              iVar6 = iVar6 << 0x10;
            }
          }
        }
        iVar20 = unaff_r7[0x13];
        piVar13 = *(int **)(iVar20 + 0x20);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        *piVar13 = *piVar13 + iVar6;
        if (*(char *)(iVar20 + 0x2f) == '\0') {
          if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
          unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar6;
          param_3 = unaff_r10[2];
          goto LAB_0c28b3ba;
        }
        break;
      case (code *)0xe:
        if ((cVar28 != '\0') && (unaff_r7[0x11] == 0)) {
          iVar21 = 0xc28c0e5;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
          unaff_r7[0x24] = 0;
          unaff_r7[0x25] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
          unaff_r7[0x26] = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x23] = unaff_r7[10];
          unaff_r7[0x3e] = 0;
          unaff_r7[0x36] = 0;
          iVar20 = unaff_r7[0xe];
          unaff_r7[0x28] = 0;
          unaff_r7[0x29] = 0;
          if (iVar20 < 1) goto LAB_0c28c150;
          iVar30 = iVar20 + -1;
          iVar18 = unaff_r7[9] + iVar30 * 0x10;
          iVar26 = unaff_r7[0x17];
          iVar20 = iVar20 + -2;
          iVar6 = iVar18;
          if (iVar30 < 0x11) goto LAB_0c28c148;
          goto LAB_0c28c12e;
        }
        piVar13 = (int *)unaff_r10[2];
        if ((((int)unaff_r10[3] - (int)piVar13 & 0xffffffdfU) == 8) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar13) {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x82;
            }
            iVar21 = 0;
          }
          else {
            iVar21 = *piVar13;
            if ((char)piVar13[1] == '\x01') {
              iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar13[1] == '\x02') {
              iVar21 = iVar21 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar21 + unaff_r7[2];
        }
        cVar28 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar28 == '\0') {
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
            iVar20 = unaff_r10[2];
            iVar21 = unaff_r10[3];
            if (8 < (uint)(iVar21 - iVar20)) {
              if (unaff_r7[5] != 0) goto LAB_0c28c77a;
              if (iVar21 == iVar20) {
                piVar13 = (int *)unaff_r10[1];
                if (piVar13 == (int *)0x0) {
                  iVar6 = unaff_r7[5];
LAB_0c28e1dc:
                  iVar30 = iVar21;
                  if (piVar13 != (int *)0x0) goto LAB_0c28e1de;
                }
                else {
                  if (*piVar13 == 0) {
                    *piVar13 = 0xa1;
LAB_0c28db4c:
                    iVar6 = 0;
                    iVar20 = unaff_r10[2];
                    goto LAB_0c28db52;
                  }
                  iVar6 = unaff_r7[5];
LAB_0c28e1de:
                  iVar30 = iVar21;
                  if (*piVar13 == 0) {
                    *piVar13 = 0xa1;
                    iVar20 = unaff_r10[2];
                    uVar25 = 0;
                    goto LAB_0c28db78;
                  }
                }
                uVar25 = 0;
LAB_0c28e1e4:
                piVar13 = (int *)unaff_r10[1];
                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                  *piVar13 = 0xa1;
                  iVar20 = unaff_r10[2];
                  iVar30 = unaff_r10[3];
                }
                iVar21 = 0;
              }
              else {
                if (*(char *)(iVar21 + -4) == '\x02') {
                  unaff_r10[3] = iVar21 + -8;
                  iVar6 = *(int *)(iVar21 + -8);
LAB_0c28db52:
                  iVar21 = unaff_r10[3];
                  if (iVar21 == iVar20) {
                    piVar13 = (int *)unaff_r10[1];
                    goto LAB_0c28e1dc;
                  }
                  if (*(char *)(iVar21 + -4) != '\x02') {
                    piVar13 = (int *)unaff_r10[1];
                    goto LAB_0c28ddb8;
                  }
                  unaff_r10[3] = iVar21 + -8;
                  uVar25 = *(undefined4 *)(iVar21 + -8);
LAB_0c28db78:
                  iVar30 = unaff_r10[3];
                  iVar21 = iVar30;
                  if (iVar30 == iVar20) goto LAB_0c28e1e4;
                }
                else {
                  piVar13 = (int *)unaff_r10[1];
                  if (piVar13 == (int *)0x0) {
                    iVar6 = unaff_r7[5];
                  }
                  else {
                    if (*piVar13 == 0) {
                      *piVar13 = 0xa0;
                      goto LAB_0c28db4c;
                    }
                    iVar6 = unaff_r7[5];
LAB_0c28ddb8:
                    if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                      *piVar13 = 0xa0;
                      iVar20 = unaff_r10[2];
                      uVar25 = 0;
                      goto LAB_0c28db78;
                    }
                  }
                  uVar25 = 0;
                }
                iVar30 = iVar21 + -8;
                unaff_r10[3] = iVar30;
                if (*(char *)(iVar21 + -4) == '\x01') {
                  iVar21 = *(int *)(iVar21 + -8) + 0x2000 + (*(int *)(iVar21 + -8) >> 0x1f) >> 0xe;
                }
                else if (*(char *)(iVar21 + -4) == '\x02') {
                  iVar21 = *(int *)(iVar21 + -8) << 0x10;
                }
                else {
                  iVar21 = *(int *)(iVar21 + -8);
                }
              }
              unaff_r7[0xfb6] = iVar21;
              if (iVar30 == iVar20) {
                piVar13 = (int *)unaff_r10[1];
                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                  *piVar13 = 0xa1;
                }
                iVar21 = 0;
              }
              else {
                unaff_r10[3] = iVar30 + -8;
                if (*(char *)(iVar30 + -4) == '\x01') {
                  iVar21 = *(int *)(iVar30 + -8) + 0x2000 + (*(int *)(iVar30 + -8) >> 0x1f) >> 0xe;
                }
                else {
                  iVar21 = *(int *)(iVar30 + -8);
                  if (*(char *)(iVar30 + -4) == '\x02') {
                    iVar21 = iVar21 << 0x10;
                  }
                }
              }
              iVar20 = unaff_r7[0x13];
              unaff_r7[0xfb5] = iVar21;
              pcVar27 = (code *)FUN_0c285adc(iVar20,iVar6,unaff_r7 + 0x61);
              if (pcVar27 == (code *)0x0) {
                FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                (**(code **)(iVar20 + 0x254))
                          (*(undefined4 *)(iVar20 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]
                          );
                pcVar27 = (code *)FUN_0c285adc(iVar20,uVar25,unaff_r7 + 0x61);
                if (pcVar27 == (code *)0x0) {
                  iVar21 = unaff_r7[0x17];
                  FUN_0c28af84(iVar21,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                  (**(code **)(unaff_r7[0x13] + 0x254))
                            (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                             unaff_r7[99] - unaff_r7[0x62]);
                  iVar21 = *(int *)(iVar21 + 4);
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
        param_3 = unaff_r10[2];
        iVar20 = unaff_r10[3];
        if (iVar20 == param_3) {
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0xa1;
          }
LAB_0c28c08c:
          iVar20 = 0;
        }
        else {
          if (*(char *)(iVar20 + -4) != '\x02') {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0xa0;
            }
            goto LAB_0c28c08c;
          }
          unaff_r10[3] = iVar20 + -8;
          iVar20 = *(int *)(iVar20 + -8);
          if (iVar20 < 0) goto LAB_0c28b3ba;
        }
        *(int *)(unaff_r7[0x17] + 0x78) = iVar20;
        param_3 = unaff_r10[2];
        goto LAB_0c28b3ba;
      case (code *)0x10:
        if (*(char *)(unaff_r7[0x17] + 9) != '\0') {
          iVar20 = unaff_r7[0x17];
          if (*(int *)(iVar20 + 0x60) == 0) goto LAB_0c28ce62;
          iVar21 = 0xc28bf21;
          iVar6 = (**(code **)(*(int *)(iVar20 + 0x224) + 0xc))
                            (iVar20 + 0x5c,*(undefined4 *)(iVar20 + 0x78),
                             *(undefined4 *)(iVar20 + 0x7c),*(undefined4 *)(iVar20 + 0x80));
          uVar25 = extraout_s14_10;
          uVar35 = extraout_s15_10;
          if (iVar6 == 0) {
LAB_0c28bf38:
            unaff_r6 = (code *)unaff_r10[2];
            pcVar11 = (code *)unaff_r10[3];
            if (pcVar11 == unaff_r6) {
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0xa1;
                pcVar11 = (code *)unaff_r10[3];
              }
LAB_0c28d2f0:
              unaff_r10[3] = pcVar11;
            }
            else {
              if (pcVar11[-4] != (code)0x2) {
                piVar13 = (int *)unaff_r10[1];
                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                  *piVar13 = 0xa0;
                  pcVar11 = (code *)unaff_r10[3];
                }
                goto LAB_0c28d2f0;
              }
              unaff_r10[3] = pcVar11 + -8;
              uVar7 = *(uint *)(pcVar11 + -8);
              unaff_r7[0xf] = (int)(pcVar11 + -8);
              if ((uint)unaff_r7[8] < uVar7) goto LAB_0c28c77a;
              iVar21 = *(int *)(unaff_r7[0x17] + 0x70) * uVar7;
              iVar20 = unaff_r7[0xf] - (int)unaff_r6;
              pcVar17 = (code *)((iVar20 >> 3) - iVar21);
              pcVar11 = pcVar17 + uVar7;
              if (uVar7 == 0) {
                pcVar11 = (code *)unaff_r7[0xf];
                goto LAB_0c28d2f0;
              }
              *unaff_r7 = iVar21;
              unaff_r7[1] = uVar7;
              unaff_r7[0xb] = (int)pcVar11;
              do {
                in_r12 = (code *)(iVar20 >> 3);
                piVar13 = *(int **)(unaff_r7[0x17] + 0x74);
                if (pcVar17 < in_r12) {
                  iVar21 = *(int *)(unaff_r6 + (int)pcVar17 * 8);
                  if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x1) {
                    iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                  }
                  else if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x2) {
                    iVar21 = iVar21 << 0x10;
                  }
                }
                else {
                  piVar31 = (int *)unaff_r10[1];
                  if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                    iVar21 = 0;
                  }
                  else {
                    *piVar31 = 0x82;
                    iVar20 = unaff_r10[3];
                    unaff_r6 = (code *)unaff_r10[2];
                    unaff_r7[0xf] = iVar20;
                    iVar20 = iVar20 - (int)unaff_r6;
                    in_r12 = (code *)(iVar20 >> 3);
                    iVar21 = 0;
                  }
                }
                pcVar29 = *(code **)(unaff_r7[0x17] + 0x70);
                if ((code *)0x1 < pcVar29) {
                  unaff_r8 = (code *)(1 - (int)pcVar11);
                  unaff_r7[0xc] = (int)pcVar17;
                  pcVar17 = pcVar11;
                  do {
                    piVar13 = piVar13 + 1;
                    in_r12 = (code *)(iVar20 >> 3);
                    iVar6 = *piVar13;
                    pcVar11 = pcVar17 + 1;
                    if (pcVar17 < in_r12) {
                      iVar30 = *(int *)(unaff_r6 + (int)pcVar17 * 8);
                      if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x1) {
                        iVar30 = iVar30 + 0x2000 + (iVar30 >> 0x1f) >> 0xe;
                      }
                      else if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x2) {
                        iVar30 = iVar30 << 0x10;
                      }
                    }
                    else {
                      piVar31 = (int *)unaff_r10[1];
                      if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                        iVar30 = 0;
                      }
                      else {
                        *piVar31 = 0x82;
                        unaff_r6 = (code *)unaff_r10[2];
                        unaff_r7[0xf] = unaff_r10[3];
                        pcVar29 = *(code **)(unaff_r7[0x17] + 0x70);
                        iVar20 = unaff_r7[0xf] - (int)unaff_r6;
                        in_r12 = (code *)(iVar20 >> 3);
                        iVar30 = 0;
                      }
                    }
                    lVar1 = (longlong)iVar30 * (longlong)iVar6 +
                            (ulonglong)((int)((longlong)iVar30 * (longlong)iVar6 >> 0x3f) + 0x8000);
                    iVar21 = iVar21 + ((uint)lVar1 >> 0x10 |
                                      (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                    pcVar17 = pcVar11;
                  } while (unaff_r8 + (int)pcVar11 < pcVar29);
                  pcVar17 = (code *)unaff_r7[0xc];
                }
                if (in_r12 < pcVar17) {
                  piVar13 = (int *)unaff_r10[1];
                  if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                    *piVar13 = 0x82;
                    goto LAB_0c28d38e;
                  }
                }
                else {
                  *(int *)(unaff_r6 + (int)pcVar17 * 8) = iVar21;
                  *(undefined1 *)(unaff_r10[2] + (int)pcVar17 * 8 + 4) = 0;
LAB_0c28d38e:
                  iVar20 = unaff_r10[3];
                  unaff_r6 = (code *)unaff_r10[2];
                  unaff_r7[0xf] = iVar20;
                  iVar20 = iVar20 - (int)unaff_r6;
                  in_r12 = (code *)(iVar20 >> 3);
                }
                pcVar17 = pcVar17 + 1;
              } while ((code *)unaff_r7[0xb] != pcVar17);
              iVar21 = *unaff_r7;
              if ((code *)(iVar21 - unaff_r7[1]) <= in_r12) {
                pcVar11 = (code *)(unaff_r7[0xf] + (iVar21 - unaff_r7[1]) * -8);
                goto LAB_0c28d2f0;
              }
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0xa1;
              }
            }
            *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
            pcVar11 = *(code **)(unaff_r7[0x16] + 8);
            pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
            goto LAB_0c28b258;
          }
          iVar21 = 0xc28bf33;
          pcVar27 = (code *)(**(code **)(*(int *)(iVar20 + 0x224) + 0x10))
                                      (iVar20 + 0x5c,*(undefined4 *)(iVar20 + 0x78),
                                       *(undefined4 *)(iVar20 + 0x7c),*(undefined4 *)(iVar20 + 0x80)
                                      );
          uVar25 = extraout_s14_11;
          uVar35 = extraout_s15_11;
          if (pcVar27 == (code *)0x0) goto LAB_0c28bf38;
          iVar21 = *(int *)(unaff_r7[0x17] + 4);
          goto LAB_0c28b4ac;
        }
        goto LAB_0c28b3b6;
      case (code *)0x13:
      case (code *)0x14:
        param_3 = unaff_r10[2];
        if ((8 < (uint)(unaff_r10[3] - param_3)) && ((char)unaff_r7[0x24] != '\0'))
        goto LAB_0c28b3ba;
        iVar21 = 0xc28b6dd;
        FUN_0c28a44c(unaff_r7[0x17]);
        if (*(char *)(unaff_r7[0x13] + 0x224) == '\0') {
          uVar7 = unaff_r7[0x3e] + unaff_r7[0x36];
          unaff_r6 = (code *)0x0;
          if (pcVar29 == (code *)0x13) {
            uVar25 = extraout_s14_01;
            uVar35 = extraout_s15_01;
            if (uVar7 < 0x61) {
              uVar5 = uVar7 + 7 >> 3;
              unaff_r7[0x25] = uVar7;
              unaff_r7[0x26] = uVar5;
              *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
              if (uVar7 != 0) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar14[3];
                if (puVar12 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar12 + 1;
                  uVar10 = *puVar12;
                  uVar5 = unaff_r7[0x26];
                }
                else {
                  piVar13 = (int *)*puVar14;
                  uVar10 = 0;
                  if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                    *piVar13 = 0x55;
                    uVar5 = unaff_r7[0x26];
                  }
                }
                *(undefined1 *)(unaff_r7 + 0x27) = uVar10;
                if (1 < uVar5) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar14[3];
                  if (puVar12 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar12 + 1;
                    uVar10 = *puVar12;
                    uVar5 = unaff_r7[0x26];
                  }
                  else {
                    piVar13 = (int *)*puVar14;
                    if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                      uVar10 = 0;
                    }
                    else {
                      *piVar13 = 0x55;
                      uVar5 = unaff_r7[0x26];
                      uVar10 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar10;
                  if (2 < uVar5) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar14[3];
                    if (puVar12 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar12 + 1;
                      uVar10 = *puVar12;
                      uVar5 = unaff_r7[0x26];
                    }
                    else {
                      piVar13 = (int *)*puVar14;
                      if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                        uVar10 = 0;
                      }
                      else {
                        *piVar13 = 0x55;
                        uVar5 = unaff_r7[0x26];
                        uVar10 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar10;
                    if (3 < uVar5) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar14[3];
                      if (puVar12 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar12 + 1;
                        uVar10 = *puVar12;
                        uVar5 = unaff_r7[0x26];
                      }
                      else {
                        piVar13 = (int *)*puVar14;
                        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                          uVar10 = 0;
                        }
                        else {
                          *piVar13 = 0x55;
                          uVar5 = unaff_r7[0x26];
                          uVar10 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar10;
                      if (4 < uVar5) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar14[3];
                        if (puVar12 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar12 + 1;
                          uVar10 = *puVar12;
                          uVar5 = unaff_r7[0x26];
                        }
                        else {
                          piVar13 = (int *)*puVar14;
                          if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                            uVar10 = 0;
                          }
                          else {
                            *piVar13 = 0x55;
                            uVar5 = unaff_r7[0x26];
                            uVar10 = 0;
                          }
                        }
                        *(undefined1 *)(unaff_r7 + 0x28) = uVar10;
                        if (5 < uVar5) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar14[3];
                          if (puVar12 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar12 + 1;
                            uVar10 = *puVar12;
                            uVar5 = unaff_r7[0x26];
                          }
                          else {
                            piVar13 = (int *)*puVar14;
                            if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                              uVar10 = 0;
                            }
                            else {
                              *piVar13 = 0x55;
                              uVar5 = unaff_r7[0x26];
                              uVar10 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar10;
                          if (6 < uVar5) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar14[3];
                            if (puVar12 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar12 + 1;
                              uVar10 = *puVar12;
                              uVar5 = unaff_r7[0x26];
                            }
                            else {
                              piVar13 = (int *)*puVar14;
                              if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                                uVar10 = 0;
                              }
                              else {
                                *piVar13 = 0x55;
                                uVar5 = unaff_r7[0x26];
                                uVar10 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar10;
                            if (7 < uVar5) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar14[3];
                              if (puVar12 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar12 + 1;
                                uVar10 = *puVar12;
                                uVar5 = unaff_r7[0x26];
                              }
                              else {
                                piVar13 = (int *)*puVar14;
                                if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                                  uVar10 = 0;
                                }
                                else {
                                  *piVar13 = 0x55;
                                  uVar5 = unaff_r7[0x26];
                                  uVar10 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar10;
                              if (8 < uVar5) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar12 = (undefined1 *)puVar14[3];
                                if (puVar12 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar12 + 1;
                                  uVar10 = *puVar12;
                                  uVar5 = unaff_r7[0x26];
                                }
                                else {
                                  piVar13 = (int *)*puVar14;
                                  if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                                    uVar10 = 0;
                                  }
                                  else {
                                    *piVar13 = 0x55;
                                    uVar5 = unaff_r7[0x26];
                                    uVar10 = 0;
                                  }
                                }
                                *(undefined1 *)(unaff_r7 + 0x29) = uVar10;
                                if (9 < uVar5) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar12 = (undefined1 *)puVar14[3];
                                  if (puVar12 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar12 + 1;
                                    uVar10 = *puVar12;
                                    uVar5 = unaff_r7[0x26];
                                  }
                                  else {
                                    piVar13 = (int *)*puVar14;
                                    if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                                      uVar10 = 0;
                                    }
                                    else {
                                      *piVar13 = 0x55;
                                      uVar5 = unaff_r7[0x26];
                                      uVar10 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar10;
                                  if (10 < uVar5) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    puVar12 = (undefined1 *)puVar14[3];
                                    if (puVar12 < (undefined1 *)puVar14[2]) {
                                      puVar14[3] = puVar12 + 1;
                                      uVar10 = *puVar12;
                                      uVar5 = unaff_r7[0x26];
                                    }
                                    else {
                                      piVar13 = (int *)*puVar14;
                                      if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                                        uVar10 = 0;
                                      }
                                      else {
                                        *piVar13 = 0x55;
                                        uVar5 = unaff_r7[0x26];
                                        uVar10 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar10;
                                    if (0xb < uVar5) {
                                      puVar14 = (undefined4 *)unaff_r7[0x16];
                                      pbVar19 = (byte *)puVar14[3];
                                      if (pbVar19 < (byte *)puVar14[2]) {
                                        puVar14[3] = pbVar19 + 1;
                                        unaff_r6 = (code *)(uint)*pbVar19;
                                      }
                                      else {
                                        piVar13 = (int *)*puVar14;
                                        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                                          *piVar13 = 0x55;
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
            piVar13 = (int *)unaff_r7[0x23];
            if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto LAB_0c28b3b6;
            *piVar13 = 0x12;
            param_3 = unaff_r10[2];
          }
          else {
            func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
            iVar21 = unaff_r7[0x17];
            unaff_r7[0x2a] = unaff_r7[10];
            unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
            uVar10 = *(undefined1 *)(iVar21 + 0xb8);
            unaff_r7[0x65] = unaff_r7[0x10];
            unaff_r7[0x2c] = 0;
            unaff_r7[0x2d] = 0;
            unaff_r7[0x2e] = 0;
            unaff_r7[0x2f] = 0;
            unaff_r7[0x2b] = 0;
            unaff_r7[0x30] = 0;
            *(undefined1 *)((int)unaff_r7 + 0x191) = uVar10;
            unaff_r7[0x61] = iVar21;
            unaff_r7[0x62] = (int)(unaff_r7 + 3000);
            if (uVar7 < 0x61) {
              *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
              uVar5 = uVar7 + 7 >> 3;
              unaff_r7[0x2c] = uVar7;
              unaff_r7[0x2d] = uVar5;
              if (uVar7 != 0) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar14[3];
                if (puVar12 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar12 + 1;
                  uVar10 = *puVar12;
                }
                else {
                  piVar13 = (int *)*puVar14;
                  if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                    *piVar13 = 0x55;
                  }
                  uVar10 = 0;
                }
                *(undefined1 *)(unaff_r7 + 0x2e) = uVar10;
                if (uVar5 != 1) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar14[3];
                  if (puVar12 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar12 + 1;
                    uVar10 = *puVar12;
                  }
                  else {
                    piVar13 = (int *)*puVar14;
                    if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                      *piVar13 = 0x55;
                    }
                    uVar10 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar10;
                  if (uVar5 != 2) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar14[3];
                    if (puVar12 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar12 + 1;
                      uVar10 = *puVar12;
                    }
                    else {
                      piVar13 = (int *)*puVar14;
                      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                        *piVar13 = 0x55;
                      }
                      uVar10 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xba) = uVar10;
                    if (uVar5 != 3) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar14[3];
                      if (puVar12 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar12 + 1;
                        uVar10 = *puVar12;
                      }
                      else {
                        piVar13 = (int *)*puVar14;
                        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                          *piVar13 = 0x55;
                        }
                        uVar10 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar10;
                      if (uVar5 != 4) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar14[3];
                        if (puVar12 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar12 + 1;
                          uVar10 = *puVar12;
                        }
                        else {
                          piVar13 = (int *)*puVar14;
                          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                            *piVar13 = 0x55;
                          }
                          uVar10 = 0;
                        }
                        *(undefined1 *)(unaff_r7 + 0x2f) = uVar10;
                        if (uVar5 != 5) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar14[3];
                          if (puVar12 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar12 + 1;
                            uVar10 = *puVar12;
                          }
                          else {
                            piVar13 = (int *)*puVar14;
                            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                              *piVar13 = 0x55;
                            }
                            uVar10 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar10;
                          if (uVar5 != 6) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar14[3];
                            if (puVar12 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar12 + 1;
                              uVar10 = *puVar12;
                            }
                            else {
                              piVar13 = (int *)*puVar14;
                              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                                *piVar13 = 0x55;
                              }
                              uVar10 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar10;
                            if (uVar5 != 7) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar14[3];
                              if (puVar12 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar12 + 1;
                                uVar10 = *puVar12;
                              }
                              else {
                                piVar13 = (int *)*puVar14;
                                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                                  *piVar13 = 0x55;
                                }
                                uVar10 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar10;
                              if (uVar5 != 8) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar12 = (undefined1 *)puVar14[3];
                                if (puVar12 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar12 + 1;
                                  uVar10 = *puVar12;
                                }
                                else {
                                  piVar13 = (int *)*puVar14;
                                  if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                                    *piVar13 = 0x55;
                                  }
                                  uVar10 = 0;
                                }
                                *(undefined1 *)(unaff_r7 + 0x30) = uVar10;
                                if (uVar5 != 9) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar12 = (undefined1 *)puVar14[3];
                                  if (puVar12 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar12 + 1;
                                    uVar10 = *puVar12;
                                  }
                                  else {
                                    piVar13 = (int *)*puVar14;
                                    if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                                      *piVar13 = 0x55;
                                    }
                                    uVar10 = 0;
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar10;
                                  if (uVar5 != 10) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    puVar12 = (undefined1 *)puVar14[3];
                                    if (puVar12 < (undefined1 *)puVar14[2]) {
                                      puVar14[3] = puVar12 + 1;
                                      uVar10 = *puVar12;
                                    }
                                    else {
                                      piVar13 = (int *)*puVar14;
                                      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                                        *piVar13 = 0x55;
                                      }
                                      uVar10 = 0;
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar10;
                                    if (uVar5 == 0xc) {
                                      puVar14 = (undefined4 *)unaff_r7[0x16];
                                      pbVar19 = (byte *)puVar14[3];
                                      if (pbVar19 < (byte *)puVar14[2]) {
                                        puVar14[3] = pbVar19 + 1;
                                        unaff_r6 = (code *)(uint)*pbVar19;
                                      }
                                      else {
                                        piVar13 = (int *)*puVar14;
                                        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                                          *piVar13 = 0x55;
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
            else if (*(int *)(iVar21 + 4) == 0) {
              *(undefined4 *)(iVar21 + 4) = 0x12;
            }
            iVar21 = 0xc28b91b;
            FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
            param_3 = unaff_r10[2];
            uVar25 = extraout_s14_02;
            uVar35 = extraout_s15_02;
          }
          goto LAB_0c28b3ba;
        }
        break;
      case (code *)0x15:
        piVar13 = (int *)unaff_r10[2];
        if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar13)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar13) {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x82;
            }
            iVar20 = 0;
          }
          else {
            iVar20 = *piVar13;
            if ((char)piVar13[1] == '\x01') {
              iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar13[1] == '\x02') {
              iVar20 = iVar20 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar20 + unaff_r7[2];
        }
        cVar28 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar28 == '\0') {
          iVar20 = unaff_r10[2];
          iVar6 = unaff_r10[3];
          if (iVar6 == iVar20) {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0xa1;
              iVar20 = unaff_r10[2];
              iVar18 = unaff_r10[3];
              iVar30 = 0;
              goto LAB_0c28bd5e;
            }
            iVar30 = unaff_r7[0xfb6];
LAB_0c28d87c:
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0xa1;
            }
            iVar20 = 0;
          }
          else {
            iVar18 = iVar6 + -8;
            unaff_r10[3] = iVar18;
            if (*(char *)(iVar6 + -4) == '\x01') {
              iVar30 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar30 = *(int *)(iVar6 + -8);
              if (*(char *)(iVar6 + -4) == '\x02') {
                iVar30 = iVar30 << 0x10;
              }
            }
LAB_0c28bd5e:
            iVar30 = iVar30 + unaff_r7[0xfb6];
            unaff_r7[0xfb6] = iVar30;
            if (iVar18 == iVar20) {
              piVar13 = (int *)unaff_r10[1];
              goto LAB_0c28d87c;
            }
            unaff_r10[3] = iVar18 + -8;
            if (*(char *)(iVar18 + -4) == '\x01') {
              iVar20 = *(int *)(iVar18 + -8) + 0x2000 + (*(int *)(iVar18 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar20 = *(int *)(iVar18 + -8);
              if (*(char *)(iVar18 + -4) == '\x02') {
                iVar20 = iVar20 << 0x10;
              }
            }
          }
          iVar6 = unaff_r7[0xfb5];
          unaff_r7[0xfb5] = iVar20 + iVar6;
          if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
          iVar21 = 0xc28bdbb;
          FUN_0c289f8c(unaff_r7 + 0x428,iVar20 + iVar6,iVar30);
          param_3 = unaff_r10[2];
          uVar25 = extraout_s14_07;
          uVar35 = extraout_s15_07;
          goto LAB_0c28b3ba;
        }
        break;
      case (code *)0x16:
        piVar13 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar13)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar13) {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x82;
            }
            iVar20 = 0;
          }
          else {
            iVar20 = *piVar13;
            if ((char)piVar13[1] == '\x01') {
              iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar13[1] == '\x02') {
              iVar20 = iVar20 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar20 + unaff_r7[2];
        }
        cVar28 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar28 == '\0') {
          iVar20 = unaff_r10[3];
          if (iVar20 == unaff_r10[2]) {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0xa1;
            }
            iVar6 = 0;
          }
          else {
            unaff_r10[3] = iVar20 + -8;
            if (*(char *)(iVar20 + -4) == '\x01') {
              iVar6 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar6 = *(int *)(iVar20 + -8);
              if (*(char *)(iVar20 + -4) == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
          }
          iVar20 = unaff_r7[0xfb5];
          unaff_r7[0xfb5] = iVar6 + iVar20;
          if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
          iVar21 = 0xc28c5a3;
          FUN_0c289f8c(unaff_r7 + 0x428,iVar6 + iVar20,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
          param_3 = unaff_r10[2];
          uVar25 = extraout_s14_15;
          uVar35 = extraout_s15_15;
          goto LAB_0c28b3ba;
        }
        break;
      case (code *)0x19:
        iVar20 = unaff_r10[2];
        uVar5 = unaff_r10[3] - iVar20;
        uVar15 = 0;
        uVar7 = (int)uVar5 >> 3;
        if (0x30 < uVar5) {
          iVar6 = unaff_r7[0xfb5];
          unaff_r8 = (code *)unaff_r7[0xfb6];
          unaff_r6 = (code *)0x82;
          while( true ) {
            uVar5 = (int)uVar5 >> 3;
            if (uVar15 < uVar5) {
              cVar28 = *(char *)(iVar20 + uVar15 * 8 + 4);
              iVar21 = *(int *)(iVar20 + uVar15 * 8);
              if (cVar28 == '\x01') {
                iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
              }
              else if (cVar28 == '\x02') {
                iVar21 = iVar21 << 0x10;
              }
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                iVar21 = 0;
              }
              else {
                *piVar13 = 0x82;
                iVar20 = unaff_r10[2];
                uVar5 = unaff_r10[3] - iVar20 >> 3;
                iVar21 = 0;
              }
            }
            iVar6 = iVar6 + iVar21;
            uVar33 = uVar15 + 1;
            unaff_r7[0xfb5] = iVar6;
            if (uVar33 < uVar5) {
              iVar21 = *(int *)(iVar20 + uVar33 * 8);
              cVar28 = *(char *)(iVar20 + uVar33 * 8 + 4);
              if (cVar28 == '\x01') {
                iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
              }
              else if (cVar28 == '\x02') {
                iVar21 = iVar21 << 0x10;
              }
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x82;
              }
              iVar21 = 0;
            }
            unaff_r8 = unaff_r8 + iVar21;
            unaff_r7[0xfb6] = (int)unaff_r8;
            iVar21 = 0xc28c4c5;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar6,unaff_r8);
            uVar5 = uVar15 + 8;
            uVar15 = uVar15 + 2;
            if (uVar7 <= uVar5) break;
            iVar20 = unaff_r10[2];
            uVar5 = unaff_r10[3] - iVar20;
          }
          iVar20 = unaff_r10[2];
          uVar25 = extraout_s14_14;
          uVar35 = extraout_s15_14;
        }
        if (uVar15 < uVar7) {
          unaff_r6 = (code *)unaff_r7[0xfb5];
          uVar15 = uVar15 + 5;
          unaff_r7[0xf] = uVar7;
          pcVar11 = (code *)unaff_r7[0xfb6];
          do {
            uVar7 = unaff_r10[3] - iVar20 >> 3;
            if (uVar7 <= uVar15 - 5) {
              piVar13 = (int *)unaff_r10[1];
              if (piVar13 == (int *)0x0) {
                iVar21 = 0;
                goto LAB_0c28cbae;
              }
              if (*piVar13 == 0) {
                *piVar13 = 0x82;
                iVar20 = unaff_r10[2];
                uVar7 = unaff_r10[3] - iVar20 >> 3;
                if (uVar15 - 4 < uVar7) goto LAB_0c28cbba;
                goto LAB_0c28ccde;
              }
              if (uVar15 - 4 < uVar7) goto LAB_0c28cbba;
LAB_0c28ce1a:
              pcVar17 = unaff_r6;
              if (uVar15 - 3 < uVar7) goto LAB_0c28cbe0;
LAB_0c28ce24:
              pcVar17 = unaff_r6;
              if (uVar7 <= uVar15 - 2) goto LAB_0c28ce2e;
LAB_0c28cc02:
              iVar21 = uVar15 * 8 + -0x10;
              cVar28 = *(char *)(iVar20 + iVar21 + 4);
              iVar21 = *(int *)(iVar20 + iVar21);
              if (cVar28 == '\x01') {
                pcVar29 = pcVar11 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
              }
              else if (cVar28 == '\x02') {
                pcVar29 = pcVar11 + iVar21 * 0x10000;
              }
              else {
                pcVar29 = pcVar11 + iVar21;
              }
              if (uVar7 <= uVar15 - 1) goto LAB_0c28cd56;
              goto LAB_0c28cc26;
            }
            iVar21 = uVar15 * 8 + -0x28;
            cVar28 = *(char *)(iVar20 + iVar21 + 4);
            iVar21 = *(int *)(iVar20 + iVar21);
            if (cVar28 == '\x01') {
              iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
            }
            else if (cVar28 == '\x02') {
              iVar21 = iVar21 << 0x10;
            }
LAB_0c28cbae:
            unaff_r6 = unaff_r6 + iVar21;
            if (uVar15 - 4 < uVar7) {
LAB_0c28cbba:
              iVar21 = uVar15 * 8 + -0x20;
              cVar28 = *(char *)(iVar20 + iVar21 + 4);
              iVar21 = *(int *)(iVar20 + iVar21);
              if (cVar28 == '\x01') {
                iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
              }
              else if (cVar28 == '\x02') {
                iVar21 = iVar21 << 0x10;
              }
              pcVar11 = pcVar11 + iVar21;
              pcVar17 = unaff_r6;
              if (uVar15 - 3 < uVar7) goto LAB_0c28cbe0;
LAB_0c28cd0a:
              piVar13 = (int *)unaff_r10[1];
              pcVar17 = unaff_r6;
              if (piVar13 == (int *)0x0) goto LAB_0c28cbfa;
              if (*piVar13 != 0) goto LAB_0c28ce24;
              *piVar13 = 0x82;
              iVar20 = unaff_r10[2];
              uVar7 = unaff_r10[3] - iVar20 >> 3;
              if (uVar15 - 2 < uVar7) goto LAB_0c28cc02;
            }
            else {
LAB_0c28ccde:
              piVar13 = (int *)unaff_r10[1];
              pcVar17 = unaff_r6;
              if (piVar13 == (int *)0x0) {
                if (uVar7 <= uVar15 - 3) goto LAB_0c28cbfa;
              }
              else {
                if (*piVar13 != 0) goto LAB_0c28ce1a;
                *piVar13 = 0x82;
                iVar20 = unaff_r10[2];
                uVar7 = unaff_r10[3] - iVar20 >> 3;
                if (uVar7 <= uVar15 - 3) goto LAB_0c28cd0a;
              }
LAB_0c28cbe0:
              iVar21 = uVar15 * 8 + -0x18;
              cVar28 = *(char *)(iVar20 + iVar21 + 4);
              iVar21 = *(int *)(iVar20 + iVar21);
              if (cVar28 == '\x01') {
                unaff_r6 = pcVar17 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
              }
              else if (cVar28 == '\x02') {
                unaff_r6 = pcVar17 + iVar21 * 0x10000;
              }
              else {
                unaff_r6 = pcVar17 + iVar21;
              }
LAB_0c28cbfa:
              if (uVar15 - 2 < uVar7) goto LAB_0c28cc02;
            }
            piVar13 = (int *)unaff_r10[1];
            pcVar29 = pcVar11;
            if (piVar13 == (int *)0x0) {
              unaff_r8 = pcVar11;
              if (uVar15 - 1 < uVar7) goto LAB_0c28cc26;
joined_r0x0c28d07e:
              pcVar11 = pcVar29;
              in_r12 = pcVar11;
              if (uVar15 < uVar7) goto LAB_0c28cc46;
            }
            else {
              if (*piVar13 == 0) {
                *piVar13 = 0x82;
                iVar20 = unaff_r10[2];
                uVar7 = unaff_r10[3] - iVar20 >> 3;
                if (uVar15 - 1 < uVar7) goto LAB_0c28cc26;
LAB_0c28cd56:
                piVar13 = (int *)unaff_r10[1];
                unaff_r8 = pcVar11;
                if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto joined_r0x0c28d07e;
                *piVar13 = 0x82;
                iVar20 = unaff_r10[2];
                uVar7 = unaff_r10[3] - iVar20 >> 3;
                pcVar11 = pcVar29;
              }
              else {
LAB_0c28ce2e:
                pcVar29 = pcVar11;
                unaff_r8 = pcVar11;
                if (uVar7 <= uVar15 - 1) goto joined_r0x0c28d07e;
LAB_0c28cc26:
                iVar21 = uVar15 * 8 + -8;
                cVar28 = *(char *)(iVar20 + iVar21 + 4);
                iVar21 = *(int *)(iVar20 + iVar21);
                unaff_r8 = pcVar11;
                pcVar11 = pcVar29;
                if (cVar28 == '\x01') {
                  unaff_r6 = unaff_r6 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                }
                else if (cVar28 == '\x02') {
                  unaff_r6 = unaff_r6 + iVar21 * 0x10000;
                }
                else {
                  unaff_r6 = unaff_r6 + iVar21;
                }
              }
              in_r12 = pcVar11;
              if (uVar15 < uVar7) {
LAB_0c28cc46:
                cVar28 = *(char *)(iVar20 + uVar15 * 8 + 4);
                iVar21 = *(int *)(iVar20 + uVar15 * 8);
                if (cVar28 == '\x01') {
                  pcVar11 = in_r12 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                }
                else if (cVar28 == '\x02') {
                  pcVar11 = in_r12 + iVar21 * 0x10000;
                }
                else {
                  pcVar11 = in_r12 + iVar21;
                }
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                piVar13 = (int *)unaff_r10[1];
                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                  *piVar13 = 0x82;
                }
              }
            }
            iVar21 = 0xc28cc75;
            FUN_0c28a040(unaff_r7 + 0x428,pcVar17,unaff_r8);
            unaff_r7[0xfb5] = (int)unaff_r6;
            unaff_r7[0xfb6] = (int)pcVar11;
            uVar7 = uVar15 + 1;
            iVar20 = unaff_r10[2];
            uVar15 = uVar15 + 6;
            uVar25 = extraout_s14_17;
            uVar35 = extraout_s15_17;
          } while (uVar7 < (uint)unaff_r7[0xf]);
        }
        goto LAB_0c28c788;
      case (code *)0x1a:
        in_r12 = (code *)unaff_r10[2];
        iVar20 = unaff_r10[3] - (int)in_r12;
        unaff_r8 = (code *)(iVar20 >> 3 & 0xfffffffd);
        pcVar11 = (code *)(iVar20 >> 3 & 2);
        if (pcVar11 < unaff_r8) {
          iVar6 = unaff_r7[0xfb5];
          unaff_r6 = (code *)unaff_r7[0xfb6];
          do {
            pcVar17 = (code *)(iVar20 >> 3);
            iVar20 = iVar6;
            if (((int)unaff_r8 - (int)pcVar11) * -0x80000000 < 0) {
              if (pcVar11 < pcVar17) {
                iVar20 = *(int *)(in_r12 + (int)pcVar11 * 8);
                if (in_r12[(int)pcVar11 * 8 + 4] == (code)0x1) {
                  iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
                }
                else if (in_r12[(int)pcVar11 * 8 + 4] == (code)0x2) {
                  iVar20 = iVar20 << 0x10;
                }
              }
              else {
                piVar13 = (int *)unaff_r10[1];
                if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                  iVar20 = 0;
                }
                else {
                  *piVar13 = 0x82;
                  in_r12 = (code *)unaff_r10[2];
                  pcVar17 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
                  iVar20 = 0;
                }
              }
              iVar20 = iVar6 + iVar20;
              pcVar11 = pcVar11 + 1;
            }
            pcVar29 = pcVar11 + 1;
            iVar6 = iVar20;
            if (pcVar11 < pcVar17) {
              iVar21 = *(int *)(in_r12 + (int)pcVar11 * 8);
              if (in_r12[(int)pcVar11 * 8 + 4] == (code)0x1) {
                iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
              }
              else if (in_r12[(int)pcVar11 * 8 + 4] == (code)0x2) {
                iVar21 = iVar21 << 0x10;
              }
LAB_0c28c5f6:
              unaff_r6 = unaff_r6 + iVar21;
              if (pcVar29 < pcVar17) {
LAB_0c28c600:
                iVar6 = *(int *)(in_r12 + (int)pcVar29 * 8);
                if (in_r12[(int)pcVar29 * 8 + 4] == (code)0x1) {
                  iVar6 = iVar20 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
                }
                else if (in_r12[(int)pcVar29 * 8 + 4] == (code)0x2) {
                  iVar6 = iVar20 + iVar6 * 0x10000;
                }
                else {
                  iVar6 = iVar6 + iVar20;
                }
                pcVar29 = unaff_r6;
                if (pcVar11 + 2 < pcVar17) goto LAB_0c28c620;
LAB_0c28c700:
                piVar13 = (int *)unaff_r10[1];
                unaff_r6 = pcVar29;
                if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto LAB_0c28c86c;
                *piVar13 = 0x82;
                in_r12 = (code *)unaff_r10[2];
                if (pcVar11 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto LAB_0c28c646;
              }
              else {
LAB_0c28c6dc:
                piVar13 = (int *)unaff_r10[1];
                pcVar29 = unaff_r6;
                if (piVar13 == (int *)0x0) {
                  if (pcVar17 <= pcVar11 + 2) goto LAB_0c28c86c;
                }
                else {
                  if (*piVar13 != 0) goto LAB_0c28c862;
                  *piVar13 = 0x82;
                  in_r12 = (code *)unaff_r10[2];
                  pcVar17 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
                  if (pcVar17 <= pcVar11 + 2) goto LAB_0c28c700;
                }
LAB_0c28c620:
                iVar21 = *(int *)(in_r12 + (int)(pcVar11 + 2) * 8);
                if (in_r12[(int)(pcVar11 + 2) * 8 + 4] == (code)0x1) {
                  unaff_r6 = pcVar29 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                }
                else if (in_r12[(int)(pcVar11 + 2) * 8 + 4] == (code)0x2) {
                  unaff_r6 = pcVar29 + iVar21 * 0x10000;
                }
                else {
                  unaff_r6 = pcVar29 + iVar21;
                }
                if (pcVar11 + 3 < pcVar17) {
LAB_0c28c646:
                  iVar21 = *(int *)(in_r12 + (int)(pcVar11 + 3) * 8);
                  cVar2 = in_r12[(int)(pcVar11 + 3) * 8 + 4];
                  if (cVar2 != (code)0x1) goto LAB_0c28c656;
LAB_0c28c884:
                  unaff_r6 = unaff_r6 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                  goto LAB_0c28c660;
                }
              }
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x82;
              }
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              if (piVar13 == (int *)0x0) {
                iVar21 = 0;
                goto LAB_0c28c5f6;
              }
              if (*piVar13 == 0) {
                *piVar13 = 0x82;
                in_r12 = (code *)unaff_r10[2];
                pcVar17 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
                if (pcVar29 < pcVar17) goto LAB_0c28c600;
                goto LAB_0c28c6dc;
              }
              if (pcVar29 < pcVar17) goto LAB_0c28c600;
LAB_0c28c862:
              pcVar29 = unaff_r6;
              if (pcVar11 + 2 < pcVar17) goto LAB_0c28c620;
LAB_0c28c86c:
              pcVar27 = pcVar11 + 3;
              pcVar29 = unaff_r6;
              if (pcVar27 < pcVar17) {
                iVar21 = *(int *)(in_r12 + (int)pcVar27 * 8);
                cVar2 = in_r12[(int)pcVar27 * 8 + 4];
                if (cVar2 == (code)0x1) goto LAB_0c28c884;
LAB_0c28c656:
                if (cVar2 == (code)0x2) {
                  unaff_r6 = unaff_r6 + iVar21 * 0x10000;
                }
                else {
                  unaff_r6 = unaff_r6 + iVar21;
                }
              }
            }
LAB_0c28c660:
            iVar21 = 0xc28c675;
            FUN_0c28a040(unaff_r7 + 0x428,iVar20,pcVar29,iVar6);
            unaff_r7[0xfb5] = iVar6;
            pcVar11 = pcVar11 + 4;
            unaff_r7[0xfb6] = (int)unaff_r6;
            if (unaff_r8 <= pcVar11) goto LAB_0c28cb5c;
            in_r12 = (code *)unaff_r10[2];
            iVar20 = unaff_r10[3] - (int)in_r12;
          } while( true );
        }
        goto LAB_0c28cb60;
      case (code *)0x1b:
        unaff_r6 = (code *)unaff_r10[2];
        iVar20 = unaff_r10[3] - (int)unaff_r6;
        unaff_r8 = (code *)(iVar20 >> 3 & 0xfffffffd);
        pcVar11 = (code *)(iVar20 >> 3 & 2);
        if (pcVar11 < unaff_r8) {
          iVar6 = unaff_r7[0xfb6];
          iVar30 = unaff_r7[0xfb5];
          do {
            pcVar17 = (code *)(iVar20 >> 3);
            if (((int)unaff_r8 - (int)pcVar11) * -0x80000000 < 0) {
              if (pcVar11 < pcVar17) {
                iVar21 = *(int *)(unaff_r6 + (int)pcVar11 * 8);
                if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x1) {
                  iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                }
                else if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x2) {
                  iVar21 = iVar21 << 0x10;
                }
              }
              else {
                piVar13 = (int *)unaff_r10[1];
                if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
                  iVar21 = 0;
                }
                else {
                  *piVar13 = 0x82;
                  unaff_r6 = (code *)unaff_r10[2];
                  pcVar17 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
                  iVar21 = 0;
                }
              }
              iVar6 = iVar6 + iVar21;
              pcVar11 = pcVar11 + 1;
            }
            pcVar29 = pcVar11 + 1;
            if (pcVar11 < pcVar17) {
              iVar21 = *(int *)(unaff_r6 + (int)pcVar11 * 8);
              if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x1) {
                iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
              }
              else if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x2) {
                iVar21 = iVar21 << 0x10;
              }
LAB_0c28c30e:
              iVar30 = iVar21 + iVar30;
              unaff_r7[0xf] = iVar30;
              if (pcVar29 < pcVar17) {
LAB_0c28c316:
                iVar21 = *(int *)(unaff_r6 + (int)pcVar29 * 8);
                if (unaff_r6[(int)pcVar29 * 8 + 4] == (code)0x1) {
                  iVar30 = iVar30 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                }
                else if (unaff_r6[(int)pcVar29 * 8 + 4] == (code)0x2) {
                  iVar30 = iVar30 + iVar21 * 0x10000;
                }
                else {
                  iVar30 = iVar30 + iVar21;
                }
                if (pcVar11 + 2 < pcVar17) goto LAB_0c28c33e;
LAB_0c28c424:
                piVar13 = (int *)unaff_r10[1];
                if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto LAB_0c28c830;
                *piVar13 = 0x82;
                unaff_r6 = (code *)unaff_r10[2];
                if (pcVar11 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto LAB_0c28c366;
              }
              else {
LAB_0c28c3fa:
                piVar13 = (int *)unaff_r10[1];
                if (piVar13 == (int *)0x0) {
                  if (pcVar17 <= pcVar11 + 2) goto LAB_0c28c830;
                }
                else {
                  if (*piVar13 != 0) goto LAB_0c28c826;
                  *piVar13 = 0x82;
                  unaff_r6 = (code *)unaff_r10[2];
                  pcVar17 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
                  if (pcVar17 <= pcVar11 + 2) goto LAB_0c28c424;
                }
LAB_0c28c33e:
                iVar21 = *(int *)(unaff_r6 + (int)(pcVar11 + 2) * 8);
                if (unaff_r6[(int)(pcVar11 + 2) * 8 + 4] == (code)0x1) {
                  iVar6 = iVar6 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                }
                else if (unaff_r6[(int)(pcVar11 + 2) * 8 + 4] == (code)0x2) {
                  iVar6 = iVar6 + iVar21 * 0x10000;
                }
                else {
                  iVar6 = iVar21 + iVar6;
                }
                if (pcVar11 + 3 < pcVar17) {
LAB_0c28c366:
                  cVar2 = unaff_r6[(int)(pcVar11 + 3) * 8 + 4];
                  iVar21 = *(int *)(unaff_r6 + (int)(pcVar11 + 3) * 8);
                  if (cVar2 != (code)0x1) goto LAB_0c28c376;
LAB_0c28c84c:
                  iVar30 = iVar30 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                  goto LAB_0c28c380;
                }
              }
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x82;
              }
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              if (piVar13 == (int *)0x0) {
                iVar21 = 0;
                goto LAB_0c28c30e;
              }
              if (*piVar13 == 0) {
                *piVar13 = 0x82;
                unaff_r6 = (code *)unaff_r10[2];
                pcVar17 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
                unaff_r7[0xf] = iVar30;
                if (pcVar29 < pcVar17) goto LAB_0c28c316;
                goto LAB_0c28c3fa;
              }
              unaff_r7[0xf] = iVar30;
              if (pcVar29 < pcVar17) goto LAB_0c28c316;
LAB_0c28c826:
              if (pcVar11 + 2 < pcVar17) goto LAB_0c28c33e;
LAB_0c28c830:
              pcVar29 = pcVar11 + 3;
              if (pcVar29 < pcVar17) {
                cVar2 = unaff_r6[(int)pcVar29 * 8 + 4];
                iVar21 = *(int *)(unaff_r6 + (int)pcVar29 * 8);
                if (cVar2 == (code)0x1) goto LAB_0c28c84c;
LAB_0c28c376:
                if (cVar2 == (code)0x2) {
                  iVar30 = iVar30 + iVar21 * 0x10000;
                }
                else {
                  iVar30 = iVar21 + iVar30;
                }
              }
            }
LAB_0c28c380:
            in_r12 = pcVar11 + 3;
            iVar21 = 0xc28c391;
            FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
            unaff_r7[0xfb5] = iVar30;
            pcVar11 = pcVar11 + 4;
            unaff_r7[0xfb6] = iVar6;
            if (unaff_r8 <= pcVar11) goto LAB_0c28cdfe;
            unaff_r6 = (code *)unaff_r10[2];
            iVar20 = unaff_r10[3] - (int)unaff_r6;
          } while( true );
        }
        goto LAB_0c28ce02;
      case (code *)0x1c:
        puVar14 = (undefined4 *)unaff_r7[0x16];
        pcVar17 = (code *)puVar14[3];
        if (pcVar17 < pcVar11) {
          puVar14[3] = pcVar17 + 1;
          pcVar27 = (code *)((int)(char)*pcVar17 << 8);
          pcVar17 = pcVar17 + 1;
LAB_0c28c27e:
          if (pcVar17 < (code *)puVar14[2]) {
LAB_0c28d11e:
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
            pcVar27 = (code *)((uint)(byte)*pcVar17 | (uint)pcVar27);
          }
          else {
            piVar13 = *(int **)unaff_r7[0x16];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x55;
            }
          }
        }
        else {
          piVar13 = (int *)*puVar14;
          if (piVar13 == (int *)0x0) {
            if (pcVar17 < (code *)puVar14[2]) {
              pcVar27 = (code *)0x0;
              goto LAB_0c28d11e;
            }
          }
          else {
            if (*piVar13 == 0) {
              *piVar13 = 0x55;
              pcVar17 = (code *)puVar14[3];
              pcVar27 = (code *)0x0;
              goto LAB_0c28c27e;
            }
            if (pcVar17 < (code *)puVar14[2]) {
              pcVar27 = (code *)0x0;
              goto LAB_0c28d11e;
            }
          }
        }
        if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
        goto LAB_0c28d6e6;
        *(undefined4 *)unaff_r10[3] = pcVar27;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
        unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c28c2c0:
        pcVar11 = *(code **)(unaff_r7[0x16] + 8);
        pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c28b258;
      case (code *)0x1e:
      case (code *)0x1f:
        iVar20 = unaff_r10[2];
        iVar6 = unaff_r10[3] - iVar20;
        uVar5 = iVar6 >> 3 & 0xfffffffd;
        uVar7 = iVar6 >> 3 & 2;
        unaff_r8 = (code *)(uint)(pcVar29 == (code *)0x1f);
        if (uVar7 < uVar5) {
          iVar30 = unaff_r7[0xfb5];
          unaff_r7[0xb] = uVar5;
          unaff_r7[0xc] = (int)unaff_r8;
          pcVar11 = (code *)unaff_r7[0xfb6];
          do {
            uVar15 = iVar6 >> 3;
            unaff_r7[0xf] = iVar30;
            uVar5 = uVar7 + 1;
            if (unaff_r7[0xc] == 0) {
              if (uVar7 < uVar15) {
                cVar28 = *(char *)(iVar20 + uVar7 * 8 + 4);
                iVar21 = *(int *)(iVar20 + uVar7 * 8);
                if (cVar28 == '\x01') {
                  iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                }
                else if (cVar28 == '\x02') {
                  iVar21 = iVar21 << 0x10;
                }
LAB_0c28b628:
                pcVar11 = pcVar11 + iVar21;
                if (uVar5 < uVar15) {
                  cVar28 = *(char *)(iVar20 + uVar5 * 8 + 4);
                  iVar6 = *(int *)(iVar20 + uVar5 * 8);
                  if (cVar28 == '\x01') {
                    iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
                  }
                  else if (cVar28 == '\x02') {
                    iVar6 = iVar6 << 0x10;
                  }
                }
                else {
                  piVar13 = (int *)unaff_r10[1];
                  if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto LAB_0c28cea8;
                  *piVar13 = 0x82;
                  iVar20 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar20 >> 3;
                  iVar6 = 0;
                }
                uVar33 = uVar7 + 2;
                iVar6 = iVar30 + iVar6;
                unaff_r7[0xf] = iVar6;
                if (uVar33 < uVar15) {
                  cVar28 = *(char *)(iVar20 + uVar33 * 8 + 4);
                  iVar21 = *(int *)(iVar20 + uVar33 * 8);
                  if (cVar28 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
                  in_r12 = pcVar11 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                }
                else {
                  piVar13 = (int *)unaff_r10[1];
                  iVar21 = iVar6;
                  if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto LAB_0c28ced8;
                  *piVar13 = 0x82;
                  iVar20 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar20 >> 3;
                  in_r12 = pcVar11;
                }
LAB_0c28b674:
                if (uVar15 <= uVar7 + 3) {
                  piVar13 = (int *)unaff_r10[1];
                  iVar21 = unaff_r7[0xf];
                  if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                    *piVar13 = 0x82;
                  }
                  goto LAB_0c28b698;
                }
LAB_0c28b67c:
                cVar28 = *(char *)(iVar20 + (uVar7 + 3) * 8 + 4);
                iVar21 = *(int *)(iVar20 + (uVar7 + 3) * 8);
                if (cVar28 == '\x01') {
                  iVar21 = unaff_r7[0xf] + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                  goto LAB_0c28b698;
                }
                if (cVar28 == '\x02') {
                  iVar21 = unaff_r7[0xf] + iVar21 * 0x10000;
                  goto LAB_0c28b698;
                }
                iVar18 = unaff_r7[0xb] - uVar7;
                iVar21 = unaff_r7[0xf] + iVar21;
              }
              else {
                piVar13 = (int *)unaff_r10[1];
                iVar21 = 0;
                if (piVar13 == (int *)0x0) goto LAB_0c28b628;
                if (*piVar13 == 0) {
                  *piVar13 = 0x82;
                  iVar20 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar20 >> 3;
                  goto LAB_0c28b628;
                }
LAB_0c28cea8:
                uVar33 = uVar7 + 2;
                iVar21 = iVar30;
                if (uVar33 < uVar15) {
                  cVar28 = *(char *)(iVar20 + uVar33 * 8 + 4);
                  iVar21 = *(int *)(iVar20 + uVar33 * 8);
                  iVar6 = iVar30;
                  if (cVar28 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
                  if (cVar28 == '\x02') {
                    in_r12 = pcVar11 + iVar21 * 0x10000;
                  }
                  else {
                    in_r12 = pcVar11 + iVar21;
                  }
                  goto LAB_0c28b674;
                }
LAB_0c28ced8:
                iVar6 = iVar21;
                in_r12 = pcVar11;
                if (uVar7 + 3 < uVar15) goto LAB_0c28b67c;
LAB_0c28b698:
                iVar18 = unaff_r7[0xb] - uVar7;
              }
              iVar20 = iVar30;
              iVar30 = iVar21;
              unaff_r8 = in_r12;
              if (iVar18 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                iVar21 = unaff_r10[2];
                uVar15 = uVar7 + 4;
                if (uVar15 < (uint)(unaff_r10[3] - iVar21 >> 3)) {
                  cVar28 = *(char *)(iVar21 + uVar15 * 8 + 4);
                  iVar21 = *(int *)(iVar21 + uVar15 * 8);
                  if (cVar28 == '\x01') {
                    unaff_r8 = in_r12 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                  }
                  else if (cVar28 == '\x02') {
                    unaff_r8 = in_r12 + iVar21 * 0x10000;
                  }
                  else {
                    unaff_r8 = in_r12 + iVar21;
                  }
                }
                else {
                  piVar13 = (int *)unaff_r10[1];
                  if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                    *piVar13 = 0x82;
                  }
                }
                unaff_r7[0xc] = 1;
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                unaff_r7[0xc] = 1;
                uVar5 = uVar7;
              }
            }
            else {
              unaff_r8 = pcVar11;
              in_r12 = pcVar11;
              if (uVar7 < uVar15) {
                cVar28 = *(char *)(iVar20 + uVar7 * 8 + 4);
                iVar21 = *(int *)(iVar20 + uVar7 * 8);
                if (cVar28 == '\x01') {
                  iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                }
                else if (cVar28 == '\x02') {
                  iVar21 = iVar21 << 0x10;
                }
LAB_0c28b53e:
                iVar30 = iVar30 + iVar21;
                unaff_r7[0xf] = iVar30;
                if (uVar5 < uVar15) {
                  cVar28 = *(char *)(iVar20 + uVar5 * 8 + 4);
                  iVar21 = *(int *)(iVar20 + uVar5 * 8);
                  if (cVar28 == '\x01') {
                    iVar6 = iVar30 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                    unaff_r7[0xf] = iVar6;
                  }
                  else if (cVar28 == '\x02') {
                    iVar6 = iVar30 + iVar21 * 0x10000;
                    unaff_r7[0xf] = iVar6;
                  }
                  else {
                    unaff_r7[0xf] = iVar21 + iVar30;
                    iVar6 = iVar21 + iVar30;
                  }
LAB_0c28b566:
                  if (uVar7 + 2 < uVar15) goto LAB_0c28b570;
                  piVar13 = (int *)unaff_r10[1];
                  if (piVar13 != (int *)0x0) {
                    if (*piVar13 != 0) goto LAB_0c28d158;
                    *piVar13 = 0x82;
                    iVar20 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar20 >> 3;
                    iVar21 = 0;
                    goto LAB_0c28b588;
                  }
                }
                else {
                  piVar13 = (int *)unaff_r10[1];
                  iVar6 = iVar30;
                  if (piVar13 != (int *)0x0) {
                    if (*piVar13 != 0) goto LAB_0c28d148;
                    *piVar13 = 0x82;
                    iVar20 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar20 >> 3;
                    goto LAB_0c28b566;
                  }
                  if (uVar7 + 2 < uVar15) goto LAB_0c28b570;
                }
                if (uVar7 + 3 < uVar15) goto LAB_0c28b594;
LAB_0c28b5ae:
                if (unaff_r7[0xb] - uVar7 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
                iVar21 = unaff_r10[2];
                uVar15 = uVar7 + 4;
                if (uVar15 < (uint)(unaff_r10[3] - iVar21 >> 3)) {
                  cVar28 = *(char *)(iVar21 + uVar15 * 8 + 4);
                  iVar21 = *(int *)(iVar21 + uVar15 * 8);
                  if (cVar28 == '\x01') {
                    iVar21 = unaff_r7[0xf] + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                  }
                  else if (cVar28 == '\x02') {
                    iVar21 = unaff_r7[0xf] + iVar21 * 0x10000;
                  }
                  else {
                    iVar21 = unaff_r7[0xf] + iVar21;
                  }
                }
                else {
                  piVar13 = (int *)unaff_r10[1];
                  iVar21 = iVar6;
                  if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                    *piVar13 = 0x82;
                  }
                }
                unaff_r7[0xc] = 0;
                iVar20 = iVar30;
                iVar30 = iVar21;
              }
              else {
                piVar13 = (int *)unaff_r10[1];
                if (piVar13 == (int *)0x0) {
                  iVar21 = 0;
                  goto LAB_0c28b53e;
                }
                if (*piVar13 == 0) {
                  *piVar13 = 0x82;
                  iVar20 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar20 >> 3;
                  iVar21 = 0;
                  goto LAB_0c28b53e;
                }
LAB_0c28d148:
                iVar6 = iVar30;
                if (uVar15 <= uVar7 + 2) {
LAB_0c28d158:
                  if (uVar15 <= uVar7 + 3) goto LAB_0c28caca;
LAB_0c28b594:
                  cVar28 = *(char *)(iVar20 + (uVar7 + 3) * 8 + 4);
                  iVar21 = *(int *)(iVar20 + (uVar7 + 3) * 8);
                  if (cVar28 == '\x01') {
                    unaff_r8 = in_r12 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                  }
                  else if (cVar28 == '\x02') {
                    unaff_r8 = in_r12 + iVar21 * 0x10000;
                  }
                  else {
                    unaff_r8 = in_r12 + iVar21;
                  }
                  goto LAB_0c28b5ae;
                }
LAB_0c28b570:
                cVar28 = *(char *)(iVar20 + (uVar7 + 2) * 8 + 4);
                iVar21 = *(int *)(iVar20 + (uVar7 + 2) * 8);
                if (cVar28 == '\x01') {
                  iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                }
                else if (cVar28 == '\x02') {
                  iVar21 = iVar21 << 0x10;
                }
LAB_0c28b588:
                unaff_r8 = pcVar11 + iVar21;
                in_r12 = unaff_r8;
                if (uVar7 + 3 < uVar15) goto LAB_0c28b594;
                piVar13 = (int *)unaff_r10[1];
                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                  *piVar13 = 0x82;
                }
LAB_0c28caca:
                in_r12 = unaff_r8;
                if (unaff_r7[0xb] - uVar7 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
                unaff_r7[0xc] = 0;
                iVar20 = iVar30;
                uVar5 = uVar7;
                iVar30 = iVar6;
              }
            }
            unaff_r6 = (code *)(uVar7 + 3);
            iVar21 = 0xc28b5d1;
            FUN_0c28a040(unaff_r7 + 0x428,iVar20,pcVar11,iVar6);
            unaff_r7[0xfb5] = iVar30;
            unaff_r7[0xfb6] = (int)unaff_r8;
            uVar7 = uVar5 + 4;
            if ((uint)unaff_r7[0xb] <= uVar7) goto LAB_0c28c784;
            iVar20 = unaff_r10[2];
            iVar6 = unaff_r10[3] - iVar20;
            pcVar11 = unaff_r8;
          } while( true );
        }
        goto LAB_0c28c788;
      default:
        if (pcVar29 < (code *)0xf7) {
          if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
            *(undefined4 *)unaff_r10[3] = pcVar29 + -0x8b;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c28c2b6;
          }
          goto LAB_0c28d6e6;
        }
        pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
        if (pcVar29 < (code *)0xfb) {
          iVar20 = (int)(pcVar29 + -0xf7) * 0x100;
          if (pcVar17 < pcVar11) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
            iVar20 = iVar20 + (uint)(byte)*pcVar17;
          }
          else {
            piVar13 = *(int **)unaff_r7[0x16];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x55;
            }
          }
          iVar20 = iVar20 + 0x6c;
        }
        else {
          if (pcVar29 == (code *)0xff) {
            if (pcVar17 < pcVar11) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
              uVar7 = (uint)(byte)*pcVar17 << 0x18;
              pcVar17 = pcVar17 + 1;
LAB_0c28d68a:
              pcVar11 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar17 < pcVar11) {
LAB_0c28ec42:
                pcVar29 = pcVar17 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar29;
                uVar5 = (uint)(byte)*pcVar17 << 0x10;
LAB_0c28d6b0:
                if (pcVar11 <= pcVar29) {
                  piVar13 = *(int **)unaff_r7[0x16];
                  if (piVar13 == (int *)0x0) {
                    cVar28 = *(char *)(unaff_r7[0x17] + 8);
                    goto LAB_0c28d6c4;
                  }
                  goto LAB_0c28ec5c;
                }
                pcVar17 = pcVar29 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar17;
                uVar15 = (uint)(byte)*pcVar29 << 8;
                goto LAB_0c28ec6c;
              }
              piVar13 = *(int **)unaff_r7[0x16];
              if (piVar13 != (int *)0x0) {
                if (*piVar13 == 0) {
                  *piVar13 = 0x55;
                  pcVar11 = *(code **)(unaff_r7[0x16] + 8);
                  pcVar29 = *(code **)(unaff_r7[0x16] + 0xc);
                  uVar5 = 0;
                  goto LAB_0c28d6b0;
                }
                uVar5 = 0;
                goto LAB_0c28eccc;
              }
              cVar28 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
              uVar5 = 0;
LAB_0c28d6c4:
              uVar15 = 0;
            }
            else {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              piVar13 = (int *)*puVar14;
              if (piVar13 == (int *)0x0) {
                pcVar11 = *(code **)(unaff_r7[0x16] + 8);
                if (pcVar11 <= pcVar17) {
                  uVar7 = 0;
                  goto LAB_0c28ec9e;
                }
                uVar7 = 0;
                goto LAB_0c28ec42;
              }
              if (*piVar13 == 0) {
                *piVar13 = 0x55;
                uVar7 = 0;
                pcVar17 = (code *)puVar14[3];
                goto LAB_0c28d68a;
              }
              pcVar11 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar17 < pcVar11) {
                uVar7 = 0;
                goto LAB_0c28ec42;
              }
              uVar5 = 0;
              uVar7 = 0;
LAB_0c28ec5c:
              if (*piVar13 == 0) {
                *piVar13 = 0x55;
                pcVar11 = *(code **)(unaff_r7[0x16] + 8);
                pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
                uVar15 = 0;
LAB_0c28ec6c:
                if (pcVar17 < pcVar11) {
                  *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
                  uVar7 = uVar7 | (byte)*pcVar17;
                  cVar28 = *(char *)(unaff_r7[0x17] + 8);
                }
                else {
                  piVar13 = *(int **)unaff_r7[0x16];
                  if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                    *piVar13 = 0x55;
                  }
                  cVar28 = *(char *)(unaff_r7[0x17] + 8);
                }
              }
              else {
LAB_0c28eccc:
                uVar15 = 0;
                cVar28 = *(char *)(unaff_r7[0x17] + 8);
              }
            }
            uVar7 = uVar15 | uVar5 | uVar7;
            puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
            puVar9 = (uint *)unaff_r10[3];
            if (cVar28 == '\0') {
              if (puVar9 != puVar4) {
                *puVar9 = uVar7;
                *(undefined1 *)(unaff_r10[3] + 4) = 0;
                goto LAB_0c28c2b6;
              }
            }
            else {
              iVar20 = unaff_r7[0xd];
              if (64000 < uVar7 + 32000) {
                iVar20 = 1;
              }
              unaff_r7[0xd] = iVar20;
              if (puVar9 != puVar4) {
                *puVar9 = uVar7;
                *(undefined1 *)(unaff_r10[3] + 4) = 2;
                goto LAB_0c28c2b6;
              }
            }
            goto LAB_0c28d6e6;
          }
          iVar20 = (int)(pcVar29 + -0xfb) * 0x100;
          if (pcVar17 < pcVar11) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
            iVar20 = iVar20 + (uint)(byte)*pcVar17;
          }
          else {
            piVar13 = *(int **)unaff_r7[0x16];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x55;
            }
          }
          iVar20 = -0x6c - iVar20;
        }
        if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
          *(int *)unaff_r10[3] = iVar20;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c28c2b6;
        }
LAB_0c28d6e6:
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto LAB_0c28c2c0;
        *piVar13 = 0x82;
        pcVar11 = *(code **)(unaff_r7[0x16] + 8);
        pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c28b258;
      }
      iVar21 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
      if (iVar21 == 0) {
LAB_0c28b4b2:
        *(code **)(unaff_r7[0x17] + 4) = pcVar27;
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
      pcVar11 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
      if (unaff_r10 != (undefined4 *)0x0) {
        uVar25 = *unaff_r10;
        FUN_0c2812cc(uVar25,unaff_r10[2]);
        unaff_r10[2] = 0;
        pcVar11 = (code *)FUN_0c2812cc(uVar25);
      }
      return pcVar11;
    }
    param_3 = unaff_r10[2];
    iVar20 = unaff_r10[3] - param_3;
LAB_0c28be2e:
    param_1 = iVar20 >> 3;
    if (unaff_r4 < param_1) {
      cVar28 = *(char *)(param_3 + unaff_r4 * 8 + 4);
      iVar21 = *(int *)(param_3 + unaff_r4 * 8);
      if (cVar28 == '\x01') {
        iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
      }
      else if (cVar28 == '\x02') {
        iVar21 = iVar21 << 0x10;
      }
      goto LAB_0c28be50;
    }
    param_4 = (int *)unaff_r10[1];
  } while( true );
LAB_0c28c784:
  iVar20 = unaff_r10[2];
  uVar25 = extraout_s14_00;
  uVar35 = extraout_s15_00;
  goto LAB_0c28c788;
LAB_0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  uVar25 = extraout_s14_13;
  uVar35 = extraout_s15_13;
LAB_0c28ce02:
  iVar20 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar11 = *(code **)(iVar20 + 8);
  pcVar17 = *(code **)(iVar20 + 0xc);
  goto LAB_0c28b258;
LAB_0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  uVar25 = extraout_s14_16;
  uVar35 = extraout_s15_16;
LAB_0c28cb60:
  iVar20 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar11 = *(code **)(iVar20 + 8);
  pcVar17 = *(code **)(iVar20 + 0xc);
  goto LAB_0c28b258;
  do {
    while (iVar20 = iVar30 + -1, iVar6 = iVar18, 0x10 < iVar30) {
LAB_0c28c12e:
      iVar18 = iVar18 + -0x10;
      iVar30 = iVar20;
      if (*(int *)(iVar26 + 4) == 0) {
        *(undefined4 *)(iVar26 + 4) = 0x82;
      }
    }
LAB_0c28c148:
    iVar18 = iVar6 + -0x10;
    bVar34 = iVar30 != 0;
    iVar30 = iVar20;
  } while (bVar34);
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar6;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  param_3 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar25 = extraout_s14_12;
  uVar35 = extraout_s15_12;
  goto LAB_0c28b3ba;
FUN_0c34e578:
  FUN_0c34eb64(pcVar3,pcVar8);
  uVar7 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar11 + 2) != uVar7) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar11 = pcVar11 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar11 == pcVar27) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar3 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar3);
  pcVar8 = (code *)(uint)*(ushort *)(pcVar11 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar7 = basketball(*(undefined2 *)(pcVar29 + -2));
  if (*(ushort *)(pcVar11 + 2) != uVar7) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar3 = pcVar11 + 4;
    pcVar29 = pcVar29 + 4;
    if (pcVar3 == pcVar17) {
code_r0x0c34e592:
      uVar7 = basketball(0x724);
      if ((uVar7 & 0xe0) != 0x20) {
        return unaff_r6;
      }
      sVar23 = 0x10a;
      do {
        sVar24 = sVar23 + 0x1c;
        FUN_0c34ec44(sVar23,4,5,0);
        sVar23 = sVar24;
      } while (sVar24 != 0x1ea);
      return unaff_r6;
    }
code_r0x0c34e5e6:
    pcVar11 = pcVar3;
    if (*(ushort *)(pcVar29 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar29 + -2),*(undefined2 *)(pcVar3 + 2));
  } while( true );
LAB_0c28cee6:
  iVar20 = unaff_r10[2];
  uVar15 = uVar15 + 1;
  uVar25 = extraout_s14_04;
  uVar35 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar29 == (code *)0x18) {
    uVar7 = unaff_r10[3] - iVar20 >> 3;
    if (uVar15 < uVar7) {
      cVar28 = *(char *)(iVar20 + uVar15 * 8 + 4);
      iVar21 = *(int *)(iVar20 + uVar15 * 8);
      if (cVar28 == '\x01') {
        iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
      }
      else if (cVar28 == '\x02') {
        iVar21 = iVar21 << 0x10;
      }
    }
    else {
      piVar13 = (int *)unaff_r10[1];
      if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
        iVar21 = 0;
      }
      else {
        *piVar13 = 0x82;
        iVar20 = unaff_r10[2];
        uVar7 = unaff_r10[3] - iVar20 >> 3;
        iVar21 = 0;
      }
    }
    uVar15 = uVar15 + 1;
    unaff_r7[0xfb5] = iVar21 + unaff_r7[0xfb5];
    if (uVar15 < uVar7) {
      iVar21 = *(int *)(iVar20 + uVar15 * 8);
      cVar28 = *(char *)(iVar20 + uVar15 * 8 + 4);
      if (cVar28 == '\x01') {
        iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
      }
      else if (cVar28 == '\x02') {
        iVar21 = iVar21 << 0x10;
      }
    }
    else {
      piVar13 = (int *)unaff_r10[1];
      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
        *piVar13 = 0x82;
      }
      iVar21 = 0;
    }
    unaff_r7[0xfb6] = iVar21 + unaff_r7[0xfb6];
    iVar21 = 0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar20 = unaff_r10[2];
    uVar25 = extraout_s14_18;
    uVar35 = extraout_s15_18;
  }
LAB_0c28c788:
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = iVar20;
  pcVar11 = *(code **)(iVar6 + 8);
  pcVar17 = *(code **)(iVar6 + 0xc);
LAB_0c28b258:
  if (pcVar17 < pcVar11) goto LAB_0c28b3ca;
LAB_0c28b25e:
  cVar28 = *(char *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (cVar28 != '\0') {
      if (unaff_r7[0x11] == 0) {
LAB_0c28b444:
        pcVar29 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
      if (0 < unaff_r7[0x12]) {
        pcVar29 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0xe];
        unaff_r7[0xd] = unaff_r7[0xe];
        goto LAB_0c28b294;
      }
      if (unaff_r7[0xd] != 0) {
        unaff_r7[0xd] = unaff_r7[0xe];
      }
    }
    pcVar29 = (code *)0xe;
    goto LAB_0c28b294;
  }
  if (cVar28 != '\0') {
    if (unaff_r7[0x11] == 0) {
LAB_0c28b278:
      pcVar29 = (code *)0xb;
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
      pcVar29 = (code *)0xb;
    }
LAB_0c28b284:
    if (unaff_r7[0xd] != 0) {
LAB_0c28b288:
      unaff_r7[0xd] = (uint)(pcVar29 == (code *)0xc);
    }
    goto LAB_0c28b294;
  }
LAB_0c28b466:
  pcVar29 = (code *)0xb;
  goto LAB_0c28b294;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar8;
    bVar32 = *(byte *)((int)unaff_r7 + 2);
    while (bVar32 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar32 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar16 = (code *)((uint)(pcVar16 + -1) & 0xffff);
  } while (pcVar16 != (code *)0x0);
  pcVar3 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar11 != (code *)0x0) {
    pcVar11 = (code *)(**(code **)pcVar11)(3);
    return pcVar11;
  }
  pcVar16 = (code *)0x3;
  pcVar8 = (code *)0x0;
  do {
    *(char *)((int)unaff_r7 + 3) = (char)pcVar8;
FUN_0c34ea4a:
    bVar32 = *(byte *)((int)unaff_r7 + 3);
    while (bVar32 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
      bVar32 = *(byte *)((int)unaff_r7 + 3);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar16 = (code *)((uint)(pcVar16 + -1) & 0xffff);
  } while (pcVar16 != (code *)0x0);
  return pcVar3;
}


