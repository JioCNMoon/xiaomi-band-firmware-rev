// FUN_0c28c93c @ 0xc28c93c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28c93c(int param_1,uint param_2,int param_3)

{
  longlong lVar1;
  code cVar2;
  code *pcVar3;
  uint *puVar4;
  code *pcVar5;
  uint *puVar6;
  uint extraout_r1;
  undefined1 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  code *pcVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  code *pcVar19;
  code *pcVar20;
  short sVar21;
  short sVar22;
  uint unaff_r4;
  undefined4 uVar23;
  int unaff_r5;
  code *pcVar24;
  code *pcVar25;
  char cVar26;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  code *pcVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  uint unaff_r9;
  undefined4 *unaff_r10;
  byte bVar31;
  uint uVar32;
  code *in_r12;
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
  uint uStack_10;
  int *piStack_c;
  
  do {
    param_3 = param_3 + 0x2000 + (param_3 >> 0x1f) >> 0xe;
LAB_0c28c4fa:
    unaff_r5 = unaff_r5 + param_3;
    uVar9 = unaff_r4 + 1;
    unaff_r7[0xfb5] = unaff_r5;
    if (uVar9 < param_2) {
      iVar18 = *(int *)(param_1 + uVar9 * 8);
      cVar26 = *(char *)(param_1 + uVar9 * 8 + 4);
      if (cVar26 == '\x01') {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar18 = iVar18 << 0x10;
      }
    }
    else {
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
        *piVar10 = (int)unaff_r6;
      }
      iVar18 = 0;
    }
    unaff_r8 = unaff_r8 + iVar18;
    unaff_r7[0xfb6] = (int)unaff_r8;
    iVar18 = 0xc28c4c5;
    FUN_0c289c1c(unaff_r7 + 0x428,unaff_r5,unaff_r8);
    uVar9 = unaff_r4 + 8;
    unaff_r4 = unaff_r4 + 2;
    if (unaff_r9 <= uVar9) {
      param_1 = unaff_r10[2];
      uVar23 = extraout_s14_14;
      uVar34 = extraout_s15_14;
LAB_0c28cb72:
      if (unaff_r4 < unaff_r9) {
        unaff_r6 = (code *)unaff_r7[0xfb5];
        uVar9 = unaff_r4 + 5;
        unaff_r7[0xf] = unaff_r9;
        pcVar24 = (code *)unaff_r7[0xfb6];
        do {
          uVar12 = unaff_r10[3] - param_1 >> 3;
          if (uVar12 <= uVar9 - 5) {
            piVar10 = (int *)unaff_r10[1];
            if (piVar10 == (int *)0x0) {
              iVar18 = 0;
              goto LAB_0c28cbae;
            }
            if (*piVar10 == 0) {
              *piVar10 = 0x82;
              param_1 = unaff_r10[2];
              uVar12 = unaff_r10[3] - param_1 >> 3;
              if (uVar9 - 4 < uVar12) goto LAB_0c28cbba;
              goto LAB_0c28ccde;
            }
            if (uVar9 - 4 < uVar12) goto LAB_0c28cbba;
LAB_0c28ce1a:
            pcVar19 = unaff_r6;
            if (uVar9 - 3 < uVar12) goto LAB_0c28cbe0;
LAB_0c28ce24:
            pcVar19 = unaff_r6;
            if (uVar12 <= uVar9 - 2) goto LAB_0c28ce2e;
LAB_0c28cc02:
            iVar18 = uVar9 * 8 + -0x10;
            cVar26 = *(char *)(param_1 + iVar18 + 4);
            iVar18 = *(int *)(param_1 + iVar18);
            if (cVar26 == '\x01') {
              pcVar27 = pcVar24 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              pcVar27 = pcVar24 + iVar18 * 0x10000;
            }
            else {
              pcVar27 = pcVar24 + iVar18;
            }
            if (uVar12 <= uVar9 - 1) goto LAB_0c28cd56;
            goto LAB_0c28cc26;
          }
          iVar18 = uVar9 * 8 + -0x28;
          cVar26 = *(char *)(param_1 + iVar18 + 4);
          iVar18 = *(int *)(param_1 + iVar18);
          if (cVar26 == '\x01') {
            iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar18 = iVar18 << 0x10;
          }
LAB_0c28cbae:
          unaff_r6 = unaff_r6 + iVar18;
          if (uVar9 - 4 < uVar12) {
LAB_0c28cbba:
            iVar18 = uVar9 * 8 + -0x20;
            cVar26 = *(char *)(param_1 + iVar18 + 4);
            iVar18 = *(int *)(param_1 + iVar18);
            if (cVar26 == '\x01') {
              iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar18 = iVar18 << 0x10;
            }
            pcVar24 = pcVar24 + iVar18;
            pcVar19 = unaff_r6;
            if (uVar9 - 3 < uVar12) goto LAB_0c28cbe0;
LAB_0c28cd0a:
            piVar10 = (int *)unaff_r10[1];
            pcVar19 = unaff_r6;
            if (piVar10 == (int *)0x0) goto LAB_0c28cbfa;
            if (*piVar10 != 0) goto LAB_0c28ce24;
            *piVar10 = 0x82;
            param_1 = unaff_r10[2];
            uVar12 = unaff_r10[3] - param_1 >> 3;
            if (uVar9 - 2 < uVar12) goto LAB_0c28cc02;
          }
          else {
LAB_0c28ccde:
            piVar10 = (int *)unaff_r10[1];
            pcVar19 = unaff_r6;
            if (piVar10 == (int *)0x0) {
              if (uVar12 <= uVar9 - 3) goto LAB_0c28cbfa;
            }
            else {
              if (*piVar10 != 0) goto LAB_0c28ce1a;
              *piVar10 = 0x82;
              param_1 = unaff_r10[2];
              uVar12 = unaff_r10[3] - param_1 >> 3;
              if (uVar12 <= uVar9 - 3) goto LAB_0c28cd0a;
            }
LAB_0c28cbe0:
            iVar18 = uVar9 * 8 + -0x18;
            cVar26 = *(char *)(param_1 + iVar18 + 4);
            iVar18 = *(int *)(param_1 + iVar18);
            if (cVar26 == '\x01') {
              unaff_r6 = pcVar19 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              unaff_r6 = pcVar19 + iVar18 * 0x10000;
            }
            else {
              unaff_r6 = pcVar19 + iVar18;
            }
LAB_0c28cbfa:
            if (uVar9 - 2 < uVar12) goto LAB_0c28cc02;
          }
          piVar10 = (int *)unaff_r10[1];
          pcVar27 = pcVar24;
          if (piVar10 == (int *)0x0) {
            unaff_r8 = pcVar24;
            if (uVar9 - 1 < uVar12) goto LAB_0c28cc26;
joined_r0x0c28d07e:
            pcVar24 = pcVar27;
            in_r12 = pcVar24;
            if (uVar9 < uVar12) goto LAB_0c28cc46;
          }
          else {
            if (*piVar10 == 0) {
              *piVar10 = 0x82;
              param_1 = unaff_r10[2];
              uVar12 = unaff_r10[3] - param_1 >> 3;
              if (uVar9 - 1 < uVar12) goto LAB_0c28cc26;
LAB_0c28cd56:
              piVar10 = (int *)unaff_r10[1];
              unaff_r8 = pcVar24;
              if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) goto joined_r0x0c28d07e;
              *piVar10 = 0x82;
              param_1 = unaff_r10[2];
              uVar12 = unaff_r10[3] - param_1 >> 3;
              pcVar24 = pcVar27;
            }
            else {
LAB_0c28ce2e:
              pcVar27 = pcVar24;
              unaff_r8 = pcVar24;
              if (uVar12 <= uVar9 - 1) goto joined_r0x0c28d07e;
LAB_0c28cc26:
              iVar18 = uVar9 * 8 + -8;
              cVar26 = *(char *)(param_1 + iVar18 + 4);
              iVar18 = *(int *)(param_1 + iVar18);
              unaff_r8 = pcVar24;
              pcVar24 = pcVar27;
              if (cVar26 == '\x01') {
                unaff_r6 = unaff_r6 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                unaff_r6 = unaff_r6 + iVar18 * 0x10000;
              }
              else {
                unaff_r6 = unaff_r6 + iVar18;
              }
            }
            in_r12 = pcVar24;
            if (uVar9 < uVar12) {
LAB_0c28cc46:
              cVar26 = *(char *)(param_1 + uVar9 * 8 + 4);
              iVar18 = *(int *)(param_1 + uVar9 * 8);
              if (cVar26 == '\x01') {
                pcVar24 = in_r12 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                pcVar24 = in_r12 + iVar18 * 0x10000;
              }
              else {
                pcVar24 = in_r12 + iVar18;
              }
            }
            else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              piVar10 = (int *)unaff_r10[1];
              if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                *piVar10 = 0x82;
              }
            }
          }
          iVar18 = 0xc28cc75;
          FUN_0c28a040(unaff_r7 + 0x428,pcVar19,unaff_r8);
          unaff_r7[0xfb5] = (int)unaff_r6;
          unaff_r7[0xfb6] = (int)pcVar24;
          uVar12 = uVar9 + 1;
          param_1 = unaff_r10[2];
          uVar9 = uVar9 + 6;
          uVar23 = extraout_s14_17;
          uVar34 = extraout_s15_17;
        } while (uVar12 < (uint)unaff_r7[0xf]);
      }
LAB_0c28c788:
      iVar11 = unaff_r7[0x16];
      unaff_r10[3] = param_1;
      pcVar24 = *(code **)(iVar11 + 8);
      pcVar19 = *(code **)(iVar11 + 0xc);
LAB_0c28b258:
      if (pcVar19 < pcVar24) goto LAB_0c28b3ca;
LAB_0c28b25e:
      cVar26 = *(char *)(unaff_r7[0x17] + 8);
      if (unaff_r7[0xe] == 0) {
        if (cVar26 != '\0') {
          if (unaff_r7[0x11] == 0) goto LAB_0c28b444;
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
      }
      else {
        if (cVar26 != '\0') {
          if (unaff_r7[0x11] == 0) goto LAB_0c28b278;
          if (0 < unaff_r7[0x12]) goto LAB_0c28bcec;
          if (unaff_r7[0xd] != 0) {
            unaff_r7[0xd] = 0;
          }
        }
        pcVar27 = (code *)0xb;
      }
LAB_0c28b294:
      piVar10 = *(int **)(unaff_r7[0x17] + 4);
      if (piVar10 != (int *)0x0) goto LAB_0c28b300;
      iVar11 = unaff_r7[0x15];
      unaff_r7[0x15] = iVar11 + -1;
      if (iVar11 + -1 == 0) goto LAB_0c28ce62;
      pcVar25 = (code *)0x0;
      switch(pcVar27) {
      case (code *)0x0:
      case (code *)0x2:
      case (code *)0x11:
        goto LAB_0c28b3b6;
      case (code *)0x1:
      case (code *)0x12:
        if (cVar26 == '\0') {
          cVar26 = (char)unaff_r7[0x24];
joined_r0x0c28d134:
          if (cVar26 != '\0') goto LAB_0c28b3b6;
        }
        goto LAB_0c28b3a2;
      case (code *)0x3:
      case (code *)0x17:
        if (cVar26 == '\0') {
          cVar26 = (char)unaff_r7[0x24];
          goto joined_r0x0c28d134;
        }
LAB_0c28b3a2:
        iVar18 = 0xc28b3ab;
        FUN_0c28a44c(unaff_r7[0x17]);
        uVar23 = extraout_s14;
        uVar34 = extraout_s15;
        if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
          iVar18 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
          if (iVar18 == 0) {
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
          pcVar24 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
          if (unaff_r10 != (undefined4 *)0x0) {
            uVar23 = *unaff_r10;
            FUN_0c2812cc(uVar23,unaff_r10[2]);
            unaff_r10[2] = 0;
            pcVar24 = (code *)FUN_0c2812cc(uVar23);
          }
          return pcVar24;
        }
LAB_0c28b3b6:
        iVar11 = unaff_r10[2];
        break;
      case (code *)0x4:
        piVar10 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar10)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if (piVar10 == (int *)unaff_r10[3]) {
            piVar10 = (int *)unaff_r10[1];
            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
              *piVar10 = 0x82;
            }
            iVar11 = 0;
          }
          else {
            iVar11 = *piVar10;
            if ((char)piVar10[1] == '\x01') {
              iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar10[1] == '\x02') {
              iVar11 = iVar11 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar11 + unaff_r7[2];
        }
        cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar26 != '\0') goto LAB_0c28c77c;
        iVar11 = unaff_r10[3];
        if (iVar11 == unaff_r10[2]) {
          piVar10 = (int *)unaff_r10[1];
          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
            *piVar10 = 0xa1;
          }
          iVar28 = 0;
        }
        else {
          unaff_r10[3] = iVar11 + -8;
          if (*(char *)(iVar11 + -4) == '\x01') {
            iVar28 = *(int *)(iVar11 + -8) + 0x2000 + (*(int *)(iVar11 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar28 = *(int *)(iVar11 + -8);
            if (*(char *)(iVar11 + -4) == '\x02') {
              iVar28 = iVar28 << 0x10;
            }
          }
        }
        iVar11 = unaff_r7[0xfb6];
        unaff_r7[0xfb6] = iVar28 + iVar11;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar18 = 0xc28bef1;
        FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar28 + iVar11,unaff_r7 + 0xfb5);
        iVar11 = unaff_r10[2];
        uVar23 = extraout_s14_09;
        uVar34 = extraout_s15_09;
        break;
      case (code *)0x5:
        iVar11 = unaff_r10[2];
        iVar28 = unaff_r10[3] - iVar11;
        uVar9 = iVar28 >> 3;
        if (unaff_r10[3] != iVar11) {
          iVar30 = unaff_r7[0xfb5];
          unaff_r8 = (code *)unaff_r7[0xfb6];
          uVar12 = 0;
          unaff_r6 = (code *)0x82;
          while( true ) {
            uVar14 = iVar28 >> 3;
            if (uVar12 < uVar14) {
              cVar26 = *(char *)(iVar11 + uVar12 * 8 + 4);
              iVar18 = *(int *)(iVar11 + uVar12 * 8);
              if (cVar26 == '\x01') {
                iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
              }
              else if (cVar26 == '\x02') {
                iVar18 = iVar18 << 0x10;
              }
            }
            else {
              piVar10 = (int *)unaff_r10[1];
              if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                iVar18 = 0;
              }
              else {
                *piVar10 = 0x82;
                iVar11 = unaff_r10[2];
                uVar14 = unaff_r10[3] - iVar11 >> 3;
                iVar18 = 0;
              }
            }
            iVar30 = iVar30 + iVar18;
            uVar32 = uVar12 + 1;
            unaff_r7[0xfb5] = iVar30;
            if (uVar32 < uVar14) {
              iVar18 = *(int *)(iVar11 + uVar32 * 8);
              cVar26 = *(char *)(iVar11 + uVar32 * 8 + 4);
              if (cVar26 == '\x01') {
                iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
              }
              else if (cVar26 == '\x02') {
                iVar18 = iVar18 << 0x10;
              }
            }
            else {
              piVar10 = (int *)unaff_r10[1];
              if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                *piVar10 = 0x82;
              }
              iVar18 = 0;
            }
            unaff_r8 = unaff_r8 + iVar18;
            uVar12 = uVar12 + 2;
            unaff_r7[0xfb6] = (int)unaff_r8;
            iVar18 = 0xc28be23;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar30,unaff_r8);
            uVar23 = extraout_s14_08;
            uVar34 = extraout_s15_08;
            if (uVar9 <= uVar12) break;
            iVar11 = unaff_r10[2];
            iVar28 = unaff_r10[3] - iVar11;
          }
          goto LAB_0c28b3b6;
        }
        break;
      case (code *)0x6:
      case (code *)0x7:
        goto code_r0x0c28bc2e;
      case (code *)0x8:
      case (code *)0x18:
        param_1 = unaff_r10[2];
        uVar12 = unaff_r10[3] - param_1;
        uVar9 = (int)uVar12 >> 3;
        if (0x28 < uVar12) {
          unaff_r6 = (code *)unaff_r7[0xfb5];
          pcVar24 = (code *)unaff_r7[0xfb6];
          uVar14 = 5;
          unaff_r8 = unaff_r6;
          goto LAB_0c28bb2e;
        }
        uVar14 = 0;
        goto LAB_0c28ceec;
      case (code *)0x9:
        if (cVar26 == '\0') goto LAB_0c28b3b6;
        if ((char)unaff_r7[0xf8c] != '\0') {
          *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
          iVar18 = 0xc28d811;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
          uVar23 = extraout_s14_21;
          uVar34 = extraout_s15_21;
          if ((char)unaff_r7[4000] != '\0') {
            iVar18 = 0xc28da1f;
            FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
            uVar23 = extraout_s14_22;
            uVar34 = extraout_s15_22;
          }
          *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
          *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
          *(undefined1 *)(unaff_r7 + 4000) = 0;
        }
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        iVar11 = unaff_r10[2];
        break;
      case (code *)0xa:
      case (code *)0x1d:
        if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
        uVar9 = unaff_r7[0xe] + 1;
        if (uVar9 < 0x11) {
          unaff_r7[0x16] = unaff_r7[9] + uVar9 * 0x10;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          unaff_r7[0x16] = unaff_r7[9];
        }
        iVar11 = unaff_r10[3];
        if (iVar11 == unaff_r10[2]) {
          piVar10 = (int *)unaff_r10[1];
          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
            *piVar10 = 0xa1;
            cVar26 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        else if (*(char *)(iVar11 + -4) == '\x02') {
          unaff_r10[3] = iVar11 + -8;
          pcVar25 = *(code **)(iVar11 + -8);
          cVar26 = *(char *)(unaff_r7[0x17] + 8);
        }
        else {
          piVar10 = (int *)unaff_r10[1];
          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
            *piVar10 = 0xa0;
            cVar26 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        if ((cVar26 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
          iVar18 = 0xc28b96f;
          puVar13 = (undefined4 *)FUN_0c27e0e8(pcVar25);
          uVar23 = extraout_s14_03;
          uVar34 = extraout_s15_03;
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
        iVar11 = unaff_r7[0x13];
        if (pcVar27 == (code *)0x1d) {
          pcVar25 = pcVar25 + *(int *)(iVar11 + 0x238);
          if (*(code **)(iVar11 + 0x230) <= pcVar25) goto LAB_0c28c77a;
          iVar28 = unaff_r7[0x13];
          iVar11 = unaff_r7[0x16];
          pcVar19 = *(code **)(*(int *)(iVar28 + 0x240) + (int)pcVar25 * 4);
          *(code **)(iVar11 + 0xc) = pcVar19;
          *(code **)(iVar11 + 4) = pcVar19;
          pcVar24 = *(code **)(*(int *)(iVar28 + 0x240) + (int)pcVar25 * 4 + 4);
          *(code **)(iVar11 + 8) = pcVar24;
        }
        else {
          pcVar25 = pcVar25 + *(int *)(iVar11 + 0x234);
          if (*(code **)(iVar11 + 0x22c) <= pcVar25) {
LAB_0c28c77a:
            pcVar25 = (code *)0x12;
            goto LAB_0c28c77c;
          }
          iVar11 = unaff_r7[0x13];
          pcVar19 = *(code **)(*(int *)(iVar11 + 0x23c) + (int)pcVar25 * 4);
          *(code **)(unaff_r7[0x16] + 4) = pcVar19;
          if (*(char *)(iVar11 + 0x30) == '\0') {
            pcVar24 = *(code **)(*(int *)(iVar11 + 0x23c) + (int)pcVar25 * 4 + 4);
          }
          else if (*(int *)(iVar11 + 0x260) == 0) {
            if (-1 < *(int *)(iVar11 + 0x25c)) {
              pcVar19 = pcVar19 + *(int *)(iVar11 + 0x25c);
            }
            *(code **)(unaff_r7[0x16] + 4) = pcVar19;
            pcVar24 = *(code **)(*(int *)(iVar11 + 0x23c) + (int)pcVar25 * 4 + 4);
          }
          else if (pcVar19 == (code *)0x0) {
            pcVar24 = (code *)0x0;
          }
          else {
            pcVar24 = pcVar19 + *(int *)(*(int *)(iVar11 + 0x260) + (int)pcVar25 * 4);
          }
          iVar11 = unaff_r7[0x16];
          *(code **)(iVar11 + 8) = pcVar24;
          *(code **)(iVar11 + 0xc) = pcVar19;
        }
        unaff_r7[0xe] = uVar9;
        goto LAB_0c28b258;
      case (code *)0xb:
        if (unaff_r7[0xe] < 1) {
LAB_0c28ce62:
          pcVar25 = (code *)0x12;
          goto LAB_0c28b4b2;
        }
        iVar11 = unaff_r7[0xe] + -1;
        unaff_r7[0xe] = iVar11;
        if (iVar11 < 0x11) {
          iVar11 = unaff_r7[9] + iVar11 * 0x10;
          unaff_r7[0x16] = iVar11;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          iVar11 = unaff_r7[9];
          unaff_r7[0x16] = iVar11;
        }
        pcVar24 = *(code **)(iVar11 + 8);
        pcVar19 = *(code **)(iVar11 + 0xc);
        goto LAB_0c28b258;
      case (code *)0xc:
        pcVar3 = (code *)unaff_r7[0x16];
        pcVar5 = *(code **)(pcVar3 + 0xc);
        if (pcVar24 <= pcVar5) {
          piVar10 = *(int **)pcVar3;
          if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28d0d6;
          }
          else {
            *piVar10 = 0x55;
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
              cVar26 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28d0d6:
              if ((cVar26 != '\0') && (0 < unaff_r7[0x12])) {
LAB_0c28d0e4:
                iVar11 = unaff_r10[2];
                unaff_r7[0x12] = 0;
                break;
              }
            }
          }
          goto LAB_0c28b3b6;
        }
        pcVar19 = pcVar5 + 1;
        *(code **)(pcVar3 + 0xc) = pcVar19;
        pcVar24 = (code *)(uint)(byte)*pcVar5;
        if (pcVar24 == (code *)0x23) {
          iVar18 = 0xc28d7eb;
          FUN_0c28a20c();
          iVar11 = unaff_r10[2];
          uVar23 = extraout_s14_20;
          uVar34 = extraout_s15_20;
          break;
        }
        if ((code *)0x23 < pcVar24) {
          if ((pcVar24 != (code *)0x24) && (pcVar24 != (code *)0x25)) goto LAB_0c28b3b6;
LAB_0c28d29e:
          iVar18 = 0xc28d2b7;
          FUN_0c28a20c();
          pcVar24 = *(code **)(unaff_r7[0x16] + 8);
          pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
          uVar23 = extraout_s14_19;
          uVar34 = extraout_s15_19;
          goto LAB_0c28b258;
        }
        pcVar5 = (code *)((uint)(pcVar24 + -8) & 0xff);
        if (pcVar5 < (code *)0x1b) {
          pcVar3 = (code *)0x1820821;
          if ((1 << (int)pcVar5 & 0x1820821U) != 0) goto LAB_0c28b3b6;
          if (pcVar5 == (code *)0x1a) goto LAB_0c28d29e;
        }
        if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
        pcVar20 = pcVar19;
        if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
          if (unaff_r7[0x12] < 1) {
            pcVar15 = pcVar24 + -1;
            pcVar5 = (code *)&UNK_0c28de98;
            switch(pcVar15) {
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
              if (pcVar3 == pcVar19) {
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
              (*pcVar19)();
              pcVar24 = (code *)(*pcRam00000000)(1);
              if (pcRam20107120 != (code *)0x0) {
                pcVar24 = (code *)(*pcRam20107120)(3);
                return pcVar24;
              }
              sVar21 = 3;
              do {
                *(undefined1 *)((int)unaff_r7 + 7) = 0;
                bVar31 = *(byte *)((int)unaff_r7 + 7);
                while (bVar31 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                  bVar31 = *(byte *)((int)unaff_r7 + 7);
                }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                sVar21 = sVar21 + -1;
              } while (sVar21 != 0);
              return pcVar24;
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
              if (pcVar19 != (code *)0x0) {
                FUN_0c34dae0(pcVar24,&UNK_0c28de98,pcVar24 + -0x61);
              }
              pcVar24 = (code *)FUN_0c34d4c8(pcVar24);
              return pcVar24;
            default:
              goto LAB_0c28b3b6;
            }
          }
          if (pcVar24 != (code *)0x11) goto LAB_0c28d0e4;
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            iVar18 = 0xc28de71;
            FUN_0c286e5c();
            pcVar24 = *(code **)(unaff_r7[0x16] + 8);
            pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar23 = extraout_s14_23;
            uVar34 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar24 = *(code **)(unaff_r7[0x16] + 8);
          }
          goto LAB_0c28b258;
        }
        pcVar24 = pcVar24 + -1;
        pcVar15 = (code *)&UNK_0c28df2c;
        switch(pcVar24) {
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
            iVar18 = 5;
          }
          else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
            unaff_s16 = 800.0;
            iVar18 = 6;
          }
          else {
            if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
              bVar31 = 5;
              goto code_r0x0c34b2da;
            }
            unaff_s16 = 1600.0;
            iVar18 = 7;
          }
          bVar31 = *(byte *)(iVar18 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
          iVar18 = (int)unaff_r7 + 7;
          bRam000001e4 = bVar31 | bRam000001e4 & 0xf0;
          *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
          FUN_0c349adc(0,0x21,iVar18,1);
          iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
          *(int *)pcVar24 = iRam00000050;
          *(undefined1 *)((int)unaff_r7 + 7) = 4;
          FUN_0c349adc(0,2,iVar18,1);
          FUN_0c135d0c(10);
          cVar26 = -1;
          do {
            if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
              return (code *)0x0;
            }
            FUN_0c349b78(0,2,iVar18,1);
            cVar26 = cVar26 + -1;
          } while (cVar26 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          return (code *)0x0;
        case (code *)0x2:
          goto FUN_0c34e11a;
        case (code *)0x3:
FUN_0c34e380:
          pcVar24 = (code *)FUN_0c350400(0x201070f8,0);
          return pcVar24;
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
          if (*(code **)pcVar19 != (code *)0x0) {
            (**(code **)pcVar19)();
          }
          uRam20107162 = 0;
          *unaff_r6 = (code)0x1;
          uRam20107161 = 0;
          uRam20107160 = 0;
          pcVar24 = (code *)FUN_0c35047c();
          *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
          return pcVar24;
        case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          UNK_0c28df38 = SUB41(pcVar3,0);
FUN_0c34e08e:
          *(ulonglong *)(pcVar24 + 0x28) = CONCAT44(uVar34,uVar23);
          *(ulonglong *)(pcVar24 + 0x60) = CONCAT44(uVar34,uVar23);
          *(ulonglong *)(pcVar24 + 0x98) = CONCAT44(uVar34,uVar23);
          *(ulonglong *)(pcVar24 + 0xd0) = CONCAT44(uVar34,uVar23);
          *(int *)(pcVar24 + 0x140) = 0;
          *(int *)(pcVar24 + 0xc) = 0x2cd0b258;
          *(int *)(pcVar24 + 0x44) = 0x2cd0b258;
          *(int *)(pcVar24 + 0x7c) = 0x2cd0b258;
          *(int *)(pcVar24 + 0xb4) = 0x2cd0b258;
          pcVar24[0x34] = (code)0x0;
          pcVar24[0x6c] = SUB41(pcVar3,0);
          *(int *)(pcVar24 + 0x30) = 10000;
          *(int *)(pcVar24 + 0x68) = 10000;
          *(int *)(pcVar24 + 0xa0) = 10000;
          *(int *)(pcVar24 + 0xd8) = 10000;
          break;
        case (code *)0xd:
FUN_0c34e6ac:
          pcVar3 = pcVar5;
FUN_0c34e696:
          *(char *)(unaff_r7 + 2) = (char)pcVar3;
          pcVar19 = *(code **)pcVar19;
          *(char *)((int)unaff_r7 + 9) = (char)iVar18;
          *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
          *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
          *(char *)((int)unaff_r7 + 0xd) = (char)pcVar15;
          (*pcVar19)(unaff_r7 + 2,7);
          if (pcRam20107120 == (code *)0x0) {
            sVar21 = 4;
            do {
              *(undefined1 *)((int)unaff_r7 + 6) = 0;
              bVar31 = *(byte *)((int)unaff_r7 + 6);
              while (bVar31 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
                bVar31 = *(byte *)((int)unaff_r7 + 6);
              }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              sVar21 = sVar21 + -1;
            } while (sVar21 != 0);
          }
          else {
            (*pcRam20107120)(4);
          }
          pcVar24 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 != (code *)0x0) {
            pcVar24 = (code *)(*pcRam20107120)(3);
            return pcVar24;
          }
          sVar21 = 3;
          do {
            *(undefined1 *)((int)unaff_r7 + 7) = 0;
            bVar31 = *(byte *)((int)unaff_r7 + 7);
            while (bVar31 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
              bVar31 = *(byte *)((int)unaff_r7 + 7);
            }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
          return pcVar24;
        case (code *)0xe:
          goto FUN_0c34e696;
        case (code *)0xf:
        case (code *)0x10:
          pcVar27 = (code *)LZCOUNT(unaff_r7);
          pcVar19 = (code *)0x0;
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
            pcVar3 = (code *)(*pcRam2010710c)(pcVar3,pcVar5);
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
          cVar2 = SUB41(pcVar15,0);
          uVar35 = FUN_0c83f708();
          pcVar5 = (code *)((ulonglong)uVar35 >> 0x20);
          *(short *)((int)uVar35 + 0x3c) = (short)unaff_r7;
          unaff_r7 = (int *)((int)uVar35 * 0x40000000);
          *(char *)(unaff_r7 + 1) = (char)pcVar24;
          uRam00000015 = 0x10;
          pcVar24[5] = cVar2;
          pcVar24[5] = SUB81((ulonglong)uVar35 >> 0x20,0);
          pcVar24[5] = (code)0x10;
          pcVar3 = (code *)0x10;
FUN_0c34e540:
          pcVar15 = (code *)&stack0x000002a8;
          pcVar3[5] = SUB41(pcVar24,0);
          pcVar3 = (code *)0x10;
          piStack_c = unaff_r7;
FUN_0c34e54e:
          if (pcVar3 == (code *)0x0) {
            unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
          }
          else {
            if (pcVar5 != (code *)0x0) {
              if (pcVar15 != (code *)0x0) {
                unaff_r6 = (code *)0x0;
                unaff_r8 = pcVar3 + 2;
                pcVar25 = pcVar3 + (int)pcVar5 * 4;
                pcVar24 = pcVar3;
                goto code_r0x0c34e56c;
              }
              pcVar27 = pcVar3 + 2;
              pcVar19 = pcVar3 + (int)pcVar5 * 4;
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
          piStack_c = piVar10;
          if (pcVar3 != (code *)0x0) {
            piVar10 = *(int **)(*(int *)(pcVar3 + 0x140) + 0x18);
            (**(code **)(*piVar10 + 4))(piVar10,*(undefined1 *)(*(int *)(pcVar3 + 0x140) + 4),2,6);
            *(undefined4 *)(pcVar3 + 0x1a5a) = 0;
            shuffle_ball();
            FUN_0c3513f4();
            pcVar24 = (code *)FUN_0c34d4c8(pcVar3);
            if ((pcVar3[0x1a60] != (code)0x0) &&
               (pcVar24 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar3[0x1a60] != (code)0x0)) {
              pcVar24 = (code *)FUN_0c34dae0(pcVar3);
              return pcVar24;
            }
            return pcVar24;
          }
          FUN_0c124180(0x2cb6dfdc,0x6c5);
          uVar9 = extraout_r1;
          do {
            bVar31 = (byte)pcVar3;
            uStack_10 = (uint)pcVar3 & 0xff;
            while (bVar31 < 9) {
              bVar31 = (char)uStack_10 + 1;
              uStack_10 = (uint)bVar31;
            }
            uVar9 = uVar9 - 1 & 0xffff;
          } while (uVar9 != 0);
          (*pcRam00000000)(1);
          if (pcRam00000000 == (code *)0x0) {
            sVar21 = 3;
            do {
              bVar31 = 0;
              do {
                bVar31 = bVar31 + 1;
              } while (bVar31 < 9);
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
              bVar31 = 0;
              do {
                bVar31 = bVar31 + 1;
              } while (bVar31 < 9);
              sVar21 = sVar21 + -1;
            } while (sVar21 != 0);
          }
          else {
            (*pcRam00000000)(4);
          }
          pcVar24 = (code *)(*pcRam00000000)(1);
          if (pcRam00000000 != (code *)0x0) {
            pcVar24 = (code *)(*pcRam00000000)(3);
            return pcVar24;
          }
          sVar21 = 3;
          do {
            bVar31 = 0;
            do {
              bVar31 = bVar31 + 1;
            } while (bVar31 < 9);
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
          return pcVar24;
        default:
          goto LAB_0c28b3b6;
        }
FUN_0c34e0ca:
        *(code **)(pcVar24 + 0x24) = pcVar24;
        *(code **)(pcVar24 + 0x5c) = pcVar24;
        *(code **)(pcVar24 + 0x94) = pcVar24;
        *(code **)(pcVar24 + 0xcc) = pcVar24;
        pcVar24[0xdc] = SUB41(pcVar27,0);
        pcVar24[0xa4] = SUB41(unaff_r10,0);
        indoor_skating(pcVar3);
        iVar18 = FUN_0c351d24();
        if (iVar18 == 0) {
          pcVar20 = *(code **)(pcVar24 + 0x140);
          pcVar3 = *(code **)(pcVar20 + 0x18);
          pcVar15 = (code *)0x0;
FUN_0c34e0f4:
          pcVar19 = pcVar24;
          (**(code **)(*(int *)pcVar3 + 8))(pcVar3,pcVar20[8],pcVar15);
          puVar13 = *(undefined4 **)(*(int *)(pcVar19 + 0x140) + 0x18);
          pcVar3 = (code *)(**(code **)*puVar13)
                                     (puVar13,*(undefined1 *)(*(int *)(pcVar19 + 0x140) + 4));
          pcVar24 = pcVar19;
          if ((int)pcVar3 < 0) {
            FUN_0c130d20(pcVar27,0x2cb6e43c,0x2cd0b248,pcVar3);
          }
          else {
            pcVar3 = *(code **)(*(int *)(pcVar19 + 0x140) + 0x18);
            pcVar5 = (code *)(uint)*(byte *)(*(int *)(pcVar19 + 0x140) + 4);
FUN_0c34e11a:
            pcVar25 = (code *)0x0;
            iVar18 = (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3,pcVar5,&UNK_0c40d9b9,pcVar19);
            if (iVar18 == 0) {
              FUN_0c130d20(pcVar27,0x2cb6e460,0x2cd0b248,0xfffffffb);
              pcVar3 = (code *)0xfffffffb;
            }
            else {
              piVar10 = *(int **)(*(int *)(pcVar24 + 0x140) + 0x18);
              pcVar3 = (code *)(**(code **)(*piVar10 + 4))
                                         (piVar10,*(undefined1 *)(*(int *)(pcVar24 + 0x140) + 4));
              if ((int)pcVar3 < 0) {
                FUN_0c130d20(pcVar27,0x2cb6e47c,0x2cd0b248,pcVar3);
              }
              else {
                unaff_r8 = (code *)((int)unaff_r8 << 2);
                pcVar27 = pcVar24;
FUN_0c34e142:
                while( true ) {
                  pcVar3 = (code *)FUN_0c0e9c78(pcVar27,unaff_r8 + (int)pcVar25);
                  if ((int)pcVar3 < 0) break;
                  pcVar25 = pcVar25 + 1;
                  pcVar27 = pcVar27 + 0x38;
                  if (pcVar25 == (code *)0x4) {
                    FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                    return pcVar3;
                  }
                }
                FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)pcVar25);
                if (((uint)pcVar25 & 0xff) != 0) {
                  uVar9 = ((uint)pcVar25 & 0xff) - 1;
                  pcVar27 = pcVar24 + (uVar9 & 0xff) * 0x38;
                  pcVar19 = unaff_r8 + (uVar9 & 0xff);
                  do {
                    FUN_0c0e9cfc(pcVar27,pcVar19);
                    bVar33 = pcVar19 != unaff_r8;
                    pcVar27 = pcVar27 + -0x38;
                    pcVar19 = pcVar19 + -1;
                  } while (bVar33);
                }
              }
              (**(code **)(**(int **)(*(int *)(pcVar24 + 0x140) + 0x18) + 0x18))
                        (*(int **)(*(int *)(pcVar24 + 0x140) + 0x18),&UNK_0c40d9b9);
            }
          }
        }
        else {
          pcVar3 = (code *)-iVar18;
          FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar3);
        }
        aod_alarm_cb(pcVar24);
        return pcVar3;
      case (code *)0xd:
        iVar11 = unaff_r10[2];
        if (cVar26 != '\0') {
          iVar28 = unaff_r10[3];
          piVar10 = *(int **)(unaff_r7[0x13] + 0x24);
          if (iVar28 == iVar11) {
            piVar29 = (int *)unaff_r10[1];
            if ((piVar29 != (int *)0x0) && (*piVar29 == 0)) {
              *piVar29 = 0xa1;
            }
            iVar11 = 0;
          }
          else {
            unaff_r10[3] = iVar28 + -8;
            if (*(char *)(iVar28 + -4) == '\x01') {
              iVar11 = *(int *)(iVar28 + -8) + 0x2000 + (*(int *)(iVar28 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar11 = *(int *)(iVar28 + -8);
              if (*(char *)(iVar28 + -4) == '\x02') {
                iVar11 = iVar11 << 0x10;
              }
            }
          }
          *piVar10 = iVar11;
          *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
          iVar11 = unaff_r10[3];
          if (iVar11 == unaff_r10[2]) {
            piVar10 = (int *)unaff_r10[1];
            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
              *piVar10 = 0xa1;
            }
            iVar28 = 0;
          }
          else {
            unaff_r10[3] = iVar11 + -8;
            if (*(char *)(iVar11 + -4) == '\x01') {
              iVar28 = *(int *)(iVar11 + -8) + 0x2000 + (*(int *)(iVar11 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar28 = *(int *)(iVar11 + -8);
              if (*(char *)(iVar11 + -4) == '\x02') {
                iVar28 = iVar28 << 0x10;
              }
            }
          }
          iVar11 = unaff_r7[0x13];
          piVar10 = *(int **)(iVar11 + 0x20);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          *piVar10 = *piVar10 + iVar28;
          if (*(char *)(iVar11 + 0x2f) != '\0') goto LAB_0c28c77c;
          if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
          unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar28;
          iVar11 = unaff_r10[2];
        }
        break;
      case (code *)0xe:
        if ((cVar26 != '\0') && (unaff_r7[0x11] == 0)) {
          iVar18 = 0xc28c0e5;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
          unaff_r7[0x24] = 0;
          unaff_r7[0x25] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
          unaff_r7[0x26] = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x23] = unaff_r7[10];
          unaff_r7[0x3e] = 0;
          unaff_r7[0x36] = 0;
          iVar11 = unaff_r7[0xe];
          unaff_r7[0x28] = 0;
          unaff_r7[0x29] = 0;
          if (0 < iVar11) {
            iVar30 = unaff_r7[9] + (iVar11 + -1) * 0x10;
            iVar16 = unaff_r7[0x17];
            iVar28 = iVar11 + -1;
            iVar11 = iVar11 + -2;
            do {
              if (iVar28 < 0x11) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (iVar28 == 0) goto code_r0x0c28c14c;
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (*(int *)(iVar16 + 4) == 0) {
                  *(undefined4 *)(iVar16 + 4) = 0x82;
                }
              }
              iVar30 = iVar30 + -0x10;
              iVar28 = iVar11;
              iVar11 = iVar11 + -1;
            } while( true );
          }
          goto LAB_0c28c150;
        }
        piVar10 = (int *)unaff_r10[2];
        if ((((int)unaff_r10[3] - (int)piVar10 & 0xffffffdfU) == 8) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar10) {
            piVar10 = (int *)unaff_r10[1];
            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
              *piVar10 = 0x82;
            }
            iVar18 = 0;
          }
          else {
            iVar18 = *piVar10;
            if ((char)piVar10[1] == '\x01') {
              iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar10[1] == '\x02') {
              iVar18 = iVar18 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar18 + unaff_r7[2];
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
            iVar11 = unaff_r10[2];
            iVar18 = unaff_r10[3];
            if (8 < (uint)(iVar18 - iVar11)) {
              if (unaff_r7[5] != 0) goto LAB_0c28c77a;
              if (iVar18 == iVar11) {
                piVar10 = (int *)unaff_r10[1];
                if (piVar10 == (int *)0x0) {
                  iVar28 = unaff_r7[5];
LAB_0c28e1dc:
                  iVar30 = iVar18;
                  if (piVar10 != (int *)0x0) goto LAB_0c28e1de;
                }
                else {
                  if (*piVar10 == 0) {
                    *piVar10 = 0xa1;
LAB_0c28db4c:
                    iVar28 = 0;
                    iVar11 = unaff_r10[2];
                    goto LAB_0c28db52;
                  }
                  iVar28 = unaff_r7[5];
LAB_0c28e1de:
                  iVar30 = iVar18;
                  if (*piVar10 == 0) {
                    *piVar10 = 0xa1;
                    iVar11 = unaff_r10[2];
                    uVar23 = 0;
                    goto LAB_0c28db78;
                  }
                }
                uVar23 = 0;
LAB_0c28e1e4:
                piVar10 = (int *)unaff_r10[1];
                if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                  *piVar10 = 0xa1;
                  iVar11 = unaff_r10[2];
                  iVar30 = unaff_r10[3];
                }
                iVar18 = 0;
              }
              else {
                if (*(char *)(iVar18 + -4) == '\x02') {
                  unaff_r10[3] = iVar18 + -8;
                  iVar28 = *(int *)(iVar18 + -8);
LAB_0c28db52:
                  iVar18 = unaff_r10[3];
                  if (iVar18 == iVar11) {
                    piVar10 = (int *)unaff_r10[1];
                    goto LAB_0c28e1dc;
                  }
                  if (*(char *)(iVar18 + -4) != '\x02') {
                    piVar10 = (int *)unaff_r10[1];
                    goto LAB_0c28ddb8;
                  }
                  unaff_r10[3] = iVar18 + -8;
                  uVar23 = *(undefined4 *)(iVar18 + -8);
LAB_0c28db78:
                  iVar30 = unaff_r10[3];
                  iVar18 = iVar30;
                  if (iVar30 == iVar11) goto LAB_0c28e1e4;
                }
                else {
                  piVar10 = (int *)unaff_r10[1];
                  if (piVar10 == (int *)0x0) {
                    iVar28 = unaff_r7[5];
                  }
                  else {
                    if (*piVar10 == 0) {
                      *piVar10 = 0xa0;
                      goto LAB_0c28db4c;
                    }
                    iVar28 = unaff_r7[5];
LAB_0c28ddb8:
                    if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                      *piVar10 = 0xa0;
                      iVar11 = unaff_r10[2];
                      uVar23 = 0;
                      goto LAB_0c28db78;
                    }
                  }
                  uVar23 = 0;
                }
                iVar30 = iVar18 + -8;
                unaff_r10[3] = iVar30;
                if (*(char *)(iVar18 + -4) == '\x01') {
                  iVar18 = *(int *)(iVar18 + -8) + 0x2000 + (*(int *)(iVar18 + -8) >> 0x1f) >> 0xe;
                }
                else if (*(char *)(iVar18 + -4) == '\x02') {
                  iVar18 = *(int *)(iVar18 + -8) << 0x10;
                }
                else {
                  iVar18 = *(int *)(iVar18 + -8);
                }
              }
              unaff_r7[0xfb6] = iVar18;
              if (iVar30 == iVar11) {
                piVar10 = (int *)unaff_r10[1];
                if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                  *piVar10 = 0xa1;
                }
                iVar18 = 0;
              }
              else {
                unaff_r10[3] = iVar30 + -8;
                if (*(char *)(iVar30 + -4) == '\x01') {
                  iVar18 = *(int *)(iVar30 + -8) + 0x2000 + (*(int *)(iVar30 + -8) >> 0x1f) >> 0xe;
                }
                else {
                  iVar18 = *(int *)(iVar30 + -8);
                  if (*(char *)(iVar30 + -4) == '\x02') {
                    iVar18 = iVar18 << 0x10;
                  }
                }
              }
              iVar11 = unaff_r7[0x13];
              unaff_r7[0xfb5] = iVar18;
              pcVar25 = (code *)FUN_0c285adc(iVar11,iVar28,unaff_r7 + 0x61);
              if (pcVar25 == (code *)0x0) {
                FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                (**(code **)(iVar11 + 0x254))
                          (*(undefined4 *)(iVar11 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]
                          );
                pcVar25 = (code *)FUN_0c285adc(iVar11,uVar23,unaff_r7 + 0x61);
                if (pcVar25 == (code *)0x0) {
                  iVar18 = unaff_r7[0x17];
                  FUN_0c28af84(iVar18,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                  (**(code **)(unaff_r7[0x13] + 0x254))
                            (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                             unaff_r7[99] - unaff_r7[0x62]);
                  iVar18 = *(int *)(iVar18 + 4);
                  goto LAB_0c28b4ac;
                }
              }
            }
          }
        }
        goto LAB_0c28c77c;
      case (code *)0xf:
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
        if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c28ce62;
        iVar11 = unaff_r10[2];
        iVar28 = unaff_r10[3];
        if (iVar28 == iVar11) {
          piVar10 = (int *)unaff_r10[1];
          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
            *piVar10 = 0xa1;
          }
LAB_0c28c08c:
          iVar28 = 0;
        }
        else {
          if (*(char *)(iVar28 + -4) != '\x02') {
            piVar10 = (int *)unaff_r10[1];
            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
              *piVar10 = 0xa0;
            }
            goto LAB_0c28c08c;
          }
          unaff_r10[3] = iVar28 + -8;
          iVar28 = *(int *)(iVar28 + -8);
          if (iVar28 < 0) break;
        }
        *(int *)(unaff_r7[0x17] + 0x78) = iVar28;
        iVar11 = unaff_r10[2];
        break;
      case (code *)0x10:
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
        iVar11 = unaff_r7[0x17];
        if (*(int *)(iVar11 + 0x60) == 0) goto LAB_0c28ce62;
        iVar18 = 0xc28bf21;
        iVar28 = (**(code **)(*(int *)(iVar11 + 0x224) + 0xc))
                           (iVar11 + 0x5c,*(undefined4 *)(iVar11 + 0x78),
                            *(undefined4 *)(iVar11 + 0x7c),*(undefined4 *)(iVar11 + 0x80));
        uVar23 = extraout_s14_10;
        uVar34 = extraout_s15_10;
        if (iVar28 != 0) {
          iVar18 = 0xc28bf33;
          pcVar25 = (code *)(**(code **)(*(int *)(iVar11 + 0x224) + 0x10))
                                      (iVar11 + 0x5c,*(undefined4 *)(iVar11 + 0x78),
                                       *(undefined4 *)(iVar11 + 0x7c),*(undefined4 *)(iVar11 + 0x80)
                                      );
          uVar23 = extraout_s14_11;
          uVar34 = extraout_s15_11;
          if (pcVar25 == (code *)0x0) goto LAB_0c28bf38;
          iVar18 = *(int *)(unaff_r7[0x17] + 4);
          goto LAB_0c28b4ac;
        }
LAB_0c28bf38:
        unaff_r6 = (code *)unaff_r10[2];
        pcVar24 = (code *)unaff_r10[3];
        if (pcVar24 == unaff_r6) {
          piVar10 = (int *)unaff_r10[1];
          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
            *piVar10 = 0xa1;
            pcVar24 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        if (pcVar24[-4] != (code)0x2) {
          piVar10 = (int *)unaff_r10[1];
          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
            *piVar10 = 0xa0;
            pcVar24 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        unaff_r10[3] = pcVar24 + -8;
        uVar9 = *(uint *)(pcVar24 + -8);
        unaff_r7[0xf] = (int)(pcVar24 + -8);
        if ((uint)unaff_r7[8] < uVar9) goto LAB_0c28c77a;
        iVar18 = *(int *)(unaff_r7[0x17] + 0x70) * uVar9;
        iVar11 = unaff_r7[0xf] - (int)unaff_r6;
        pcVar19 = (code *)((iVar11 >> 3) - iVar18);
        pcVar24 = pcVar19 + uVar9;
        if (uVar9 != 0) {
          *unaff_r7 = iVar18;
          unaff_r7[1] = uVar9;
          unaff_r7[0xb] = (int)pcVar24;
          goto LAB_0c28bf86;
        }
        pcVar24 = (code *)unaff_r7[0xf];
        goto LAB_0c28d2f0;
      case (code *)0x13:
      case (code *)0x14:
        iVar11 = unaff_r10[2];
        if (((uint)(unaff_r10[3] - iVar11) < 9) || ((char)unaff_r7[0x24] == '\0')) {
          iVar18 = 0xc28b6dd;
          FUN_0c28a44c(unaff_r7[0x17]);
          if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
          uVar9 = unaff_r7[0x3e] + unaff_r7[0x36];
          unaff_r6 = (code *)0x0;
          if (pcVar27 == (code *)0x13) {
            uVar23 = extraout_s14_01;
            uVar34 = extraout_s15_01;
            if (uVar9 < 0x61) {
              uVar12 = uVar9 + 7 >> 3;
              unaff_r7[0x25] = uVar9;
              unaff_r7[0x26] = uVar12;
              *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
              if (uVar9 != 0) {
                puVar13 = (undefined4 *)unaff_r7[0x16];
                puVar8 = (undefined1 *)puVar13[3];
                if (puVar8 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar8 + 1;
                  uVar7 = *puVar8;
                  uVar12 = unaff_r7[0x26];
                }
                else {
                  piVar10 = (int *)*puVar13;
                  uVar7 = 0;
                  if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                    *piVar10 = 0x55;
                    uVar12 = unaff_r7[0x26];
                  }
                }
                *(undefined1 *)(unaff_r7 + 0x27) = uVar7;
                if (1 < uVar12) {
                  puVar13 = (undefined4 *)unaff_r7[0x16];
                  puVar8 = (undefined1 *)puVar13[3];
                  if (puVar8 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar8 + 1;
                    uVar7 = *puVar8;
                    uVar12 = unaff_r7[0x26];
                  }
                  else {
                    piVar10 = (int *)*puVar13;
                    if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                      uVar7 = 0;
                    }
                    else {
                      *piVar10 = 0x55;
                      uVar12 = unaff_r7[0x26];
                      uVar7 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar7;
                  if (2 < uVar12) {
                    puVar13 = (undefined4 *)unaff_r7[0x16];
                    puVar8 = (undefined1 *)puVar13[3];
                    if (puVar8 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar8 + 1;
                      uVar7 = *puVar8;
                      uVar12 = unaff_r7[0x26];
                    }
                    else {
                      piVar10 = (int *)*puVar13;
                      if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                        uVar7 = 0;
                      }
                      else {
                        *piVar10 = 0x55;
                        uVar12 = unaff_r7[0x26];
                        uVar7 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar7;
                    if (3 < uVar12) {
                      puVar13 = (undefined4 *)unaff_r7[0x16];
                      puVar8 = (undefined1 *)puVar13[3];
                      if (puVar8 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar8 + 1;
                        uVar7 = *puVar8;
                        uVar12 = unaff_r7[0x26];
                      }
                      else {
                        piVar10 = (int *)*puVar13;
                        if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                          uVar7 = 0;
                        }
                        else {
                          *piVar10 = 0x55;
                          uVar12 = unaff_r7[0x26];
                          uVar7 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar7;
                      if (4 < uVar12) {
                        puVar13 = (undefined4 *)unaff_r7[0x16];
                        puVar8 = (undefined1 *)puVar13[3];
                        if (puVar8 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar8 + 1;
                          uVar7 = *puVar8;
                          uVar12 = unaff_r7[0x26];
                        }
                        else {
                          piVar10 = (int *)*puVar13;
                          if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                            uVar7 = 0;
                          }
                          else {
                            *piVar10 = 0x55;
                            uVar12 = unaff_r7[0x26];
                            uVar7 = 0;
                          }
                        }
                        *(undefined1 *)(unaff_r7 + 0x28) = uVar7;
                        if (5 < uVar12) {
                          puVar13 = (undefined4 *)unaff_r7[0x16];
                          puVar8 = (undefined1 *)puVar13[3];
                          if (puVar8 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar8 + 1;
                            uVar7 = *puVar8;
                            uVar12 = unaff_r7[0x26];
                          }
                          else {
                            piVar10 = (int *)*puVar13;
                            if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                              uVar7 = 0;
                            }
                            else {
                              *piVar10 = 0x55;
                              uVar12 = unaff_r7[0x26];
                              uVar7 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar7;
                          if (6 < uVar12) {
                            puVar13 = (undefined4 *)unaff_r7[0x16];
                            puVar8 = (undefined1 *)puVar13[3];
                            if (puVar8 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar8 + 1;
                              uVar7 = *puVar8;
                              uVar12 = unaff_r7[0x26];
                            }
                            else {
                              piVar10 = (int *)*puVar13;
                              if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                                uVar7 = 0;
                              }
                              else {
                                *piVar10 = 0x55;
                                uVar12 = unaff_r7[0x26];
                                uVar7 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar7;
                            if (7 < uVar12) {
                              puVar13 = (undefined4 *)unaff_r7[0x16];
                              puVar8 = (undefined1 *)puVar13[3];
                              if (puVar8 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar8 + 1;
                                uVar7 = *puVar8;
                                uVar12 = unaff_r7[0x26];
                              }
                              else {
                                piVar10 = (int *)*puVar13;
                                if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                                  uVar7 = 0;
                                }
                                else {
                                  *piVar10 = 0x55;
                                  uVar12 = unaff_r7[0x26];
                                  uVar7 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar7;
                              if (8 < uVar12) {
                                puVar13 = (undefined4 *)unaff_r7[0x16];
                                puVar8 = (undefined1 *)puVar13[3];
                                if (puVar8 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar8 + 1;
                                  uVar7 = *puVar8;
                                  uVar12 = unaff_r7[0x26];
                                }
                                else {
                                  piVar10 = (int *)*puVar13;
                                  if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                                    uVar7 = 0;
                                  }
                                  else {
                                    *piVar10 = 0x55;
                                    uVar12 = unaff_r7[0x26];
                                    uVar7 = 0;
                                  }
                                }
                                *(undefined1 *)(unaff_r7 + 0x29) = uVar7;
                                if (9 < uVar12) {
                                  puVar13 = (undefined4 *)unaff_r7[0x16];
                                  puVar8 = (undefined1 *)puVar13[3];
                                  if (puVar8 < (undefined1 *)puVar13[2]) {
                                    puVar13[3] = puVar8 + 1;
                                    uVar7 = *puVar8;
                                    uVar12 = unaff_r7[0x26];
                                  }
                                  else {
                                    piVar10 = (int *)*puVar13;
                                    if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                                      uVar7 = 0;
                                    }
                                    else {
                                      *piVar10 = 0x55;
                                      uVar12 = unaff_r7[0x26];
                                      uVar7 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar7;
                                  if (10 < uVar12) {
                                    puVar13 = (undefined4 *)unaff_r7[0x16];
                                    puVar8 = (undefined1 *)puVar13[3];
                                    if (puVar8 < (undefined1 *)puVar13[2]) {
                                      puVar13[3] = puVar8 + 1;
                                      uVar7 = *puVar8;
                                      uVar12 = unaff_r7[0x26];
                                    }
                                    else {
                                      piVar10 = (int *)*puVar13;
                                      if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
                                        uVar7 = 0;
                                      }
                                      else {
                                        *piVar10 = 0x55;
                                        uVar12 = unaff_r7[0x26];
                                        uVar7 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar7;
                                    if (0xb < uVar12) {
                                      puVar13 = (undefined4 *)unaff_r7[0x16];
                                      pbVar17 = (byte *)puVar13[3];
                                      if (pbVar17 < (byte *)puVar13[2]) {
                                        puVar13[3] = pbVar17 + 1;
                                        unaff_r6 = (code *)(uint)*pbVar17;
                                      }
                                      else {
                                        piVar10 = (int *)*puVar13;
                                        if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                                          *piVar10 = 0x55;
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
            }
            else {
              piVar10 = (int *)unaff_r7[0x23];
              if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                *piVar10 = 0x12;
                iVar11 = unaff_r10[2];
                break;
              }
            }
            goto LAB_0c28b3b6;
          }
          func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
          iVar18 = unaff_r7[0x17];
          unaff_r7[0x2a] = unaff_r7[10];
          unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
          uVar7 = *(undefined1 *)(iVar18 + 0xb8);
          unaff_r7[0x65] = unaff_r7[0x10];
          unaff_r7[0x2c] = 0;
          unaff_r7[0x2d] = 0;
          unaff_r7[0x2e] = 0;
          unaff_r7[0x2f] = 0;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x30] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x191) = uVar7;
          unaff_r7[0x61] = iVar18;
          unaff_r7[0x62] = (int)(unaff_r7 + 3000);
          if (uVar9 < 0x61) {
            *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
            uVar12 = uVar9 + 7 >> 3;
            unaff_r7[0x2c] = uVar9;
            unaff_r7[0x2d] = uVar12;
            if (uVar9 != 0) {
              puVar13 = (undefined4 *)unaff_r7[0x16];
              puVar8 = (undefined1 *)puVar13[3];
              if (puVar8 < (undefined1 *)puVar13[2]) {
                puVar13[3] = puVar8 + 1;
                uVar7 = *puVar8;
              }
              else {
                piVar10 = (int *)*puVar13;
                if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                  *piVar10 = 0x55;
                }
                uVar7 = 0;
              }
              *(undefined1 *)(unaff_r7 + 0x2e) = uVar7;
              if (uVar12 != 1) {
                puVar13 = (undefined4 *)unaff_r7[0x16];
                puVar8 = (undefined1 *)puVar13[3];
                if (puVar8 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar8 + 1;
                  uVar7 = *puVar8;
                }
                else {
                  piVar10 = (int *)*puVar13;
                  if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                    *piVar10 = 0x55;
                  }
                  uVar7 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar7;
                if (uVar12 != 2) {
                  puVar13 = (undefined4 *)unaff_r7[0x16];
                  puVar8 = (undefined1 *)puVar13[3];
                  if (puVar8 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar8 + 1;
                    uVar7 = *puVar8;
                  }
                  else {
                    piVar10 = (int *)*puVar13;
                    if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                      *piVar10 = 0x55;
                    }
                    uVar7 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xba) = uVar7;
                  if (uVar12 != 3) {
                    puVar13 = (undefined4 *)unaff_r7[0x16];
                    puVar8 = (undefined1 *)puVar13[3];
                    if (puVar8 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar8 + 1;
                      uVar7 = *puVar8;
                    }
                    else {
                      piVar10 = (int *)*puVar13;
                      if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                        *piVar10 = 0x55;
                      }
                      uVar7 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar7;
                    if (uVar12 != 4) {
                      puVar13 = (undefined4 *)unaff_r7[0x16];
                      puVar8 = (undefined1 *)puVar13[3];
                      if (puVar8 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar8 + 1;
                        uVar7 = *puVar8;
                      }
                      else {
                        piVar10 = (int *)*puVar13;
                        if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                          *piVar10 = 0x55;
                        }
                        uVar7 = 0;
                      }
                      *(undefined1 *)(unaff_r7 + 0x2f) = uVar7;
                      if (uVar12 != 5) {
                        puVar13 = (undefined4 *)unaff_r7[0x16];
                        puVar8 = (undefined1 *)puVar13[3];
                        if (puVar8 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar8 + 1;
                          uVar7 = *puVar8;
                        }
                        else {
                          piVar10 = (int *)*puVar13;
                          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                            *piVar10 = 0x55;
                          }
                          uVar7 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar7;
                        if (uVar12 != 6) {
                          puVar13 = (undefined4 *)unaff_r7[0x16];
                          puVar8 = (undefined1 *)puVar13[3];
                          if (puVar8 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar8 + 1;
                            uVar7 = *puVar8;
                          }
                          else {
                            piVar10 = (int *)*puVar13;
                            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                              *piVar10 = 0x55;
                            }
                            uVar7 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar7;
                          if (uVar12 != 7) {
                            puVar13 = (undefined4 *)unaff_r7[0x16];
                            puVar8 = (undefined1 *)puVar13[3];
                            if (puVar8 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar8 + 1;
                              uVar7 = *puVar8;
                            }
                            else {
                              piVar10 = (int *)*puVar13;
                              if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                                *piVar10 = 0x55;
                              }
                              uVar7 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar7;
                            if (uVar12 != 8) {
                              puVar13 = (undefined4 *)unaff_r7[0x16];
                              puVar8 = (undefined1 *)puVar13[3];
                              if (puVar8 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar8 + 1;
                                uVar7 = *puVar8;
                              }
                              else {
                                piVar10 = (int *)*puVar13;
                                if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                                  *piVar10 = 0x55;
                                }
                                uVar7 = 0;
                              }
                              *(undefined1 *)(unaff_r7 + 0x30) = uVar7;
                              if (uVar12 != 9) {
                                puVar13 = (undefined4 *)unaff_r7[0x16];
                                puVar8 = (undefined1 *)puVar13[3];
                                if (puVar8 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar8 + 1;
                                  uVar7 = *puVar8;
                                }
                                else {
                                  piVar10 = (int *)*puVar13;
                                  if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                                    *piVar10 = 0x55;
                                  }
                                  uVar7 = 0;
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar7;
                                if (uVar12 != 10) {
                                  puVar13 = (undefined4 *)unaff_r7[0x16];
                                  puVar8 = (undefined1 *)puVar13[3];
                                  if (puVar8 < (undefined1 *)puVar13[2]) {
                                    puVar13[3] = puVar8 + 1;
                                    uVar7 = *puVar8;
                                  }
                                  else {
                                    piVar10 = (int *)*puVar13;
                                    if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                                      *piVar10 = 0x55;
                                    }
                                    uVar7 = 0;
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar7;
                                  if (uVar12 == 0xc) {
                                    puVar13 = (undefined4 *)unaff_r7[0x16];
                                    pbVar17 = (byte *)puVar13[3];
                                    if (pbVar17 < (byte *)puVar13[2]) {
                                      puVar13[3] = pbVar17 + 1;
                                      unaff_r6 = (code *)(uint)*pbVar17;
                                    }
                                    else {
                                      piVar10 = (int *)*puVar13;
                                      if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                                        *piVar10 = 0x55;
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
          else if (*(int *)(iVar18 + 4) == 0) {
            *(undefined4 *)(iVar18 + 4) = 0x12;
          }
          iVar18 = 0xc28b91b;
          FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
          iVar11 = unaff_r10[2];
          uVar23 = extraout_s14_02;
          uVar34 = extraout_s15_02;
        }
        break;
      case (code *)0x15:
        piVar10 = (int *)unaff_r10[2];
        if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar10)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar10) {
            piVar10 = (int *)unaff_r10[1];
            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
              *piVar10 = 0x82;
            }
            iVar11 = 0;
          }
          else {
            iVar11 = *piVar10;
            if ((char)piVar10[1] == '\x01') {
              iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar10[1] == '\x02') {
              iVar11 = iVar11 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar11 + unaff_r7[2];
        }
        cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar26 != '\0') goto LAB_0c28c77c;
        iVar11 = unaff_r10[2];
        iVar28 = unaff_r10[3];
        if (iVar28 == iVar11) {
          piVar10 = (int *)unaff_r10[1];
          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
            *piVar10 = 0xa1;
            iVar11 = unaff_r10[2];
            iVar16 = unaff_r10[3];
            iVar30 = 0;
            goto LAB_0c28bd5e;
          }
          iVar30 = unaff_r7[0xfb6];
LAB_0c28d87c:
          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
            *piVar10 = 0xa1;
          }
          iVar11 = 0;
        }
        else {
          iVar16 = iVar28 + -8;
          unaff_r10[3] = iVar16;
          if (*(char *)(iVar28 + -4) == '\x01') {
            iVar30 = *(int *)(iVar28 + -8) + 0x2000 + (*(int *)(iVar28 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar30 = *(int *)(iVar28 + -8);
            if (*(char *)(iVar28 + -4) == '\x02') {
              iVar30 = iVar30 << 0x10;
            }
          }
LAB_0c28bd5e:
          iVar30 = iVar30 + unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar30;
          if (iVar16 == iVar11) {
            piVar10 = (int *)unaff_r10[1];
            goto LAB_0c28d87c;
          }
          unaff_r10[3] = iVar16 + -8;
          if (*(char *)(iVar16 + -4) == '\x01') {
            iVar11 = *(int *)(iVar16 + -8) + 0x2000 + (*(int *)(iVar16 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar11 = *(int *)(iVar16 + -8);
            if (*(char *)(iVar16 + -4) == '\x02') {
              iVar11 = iVar11 << 0x10;
            }
          }
        }
        iVar28 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar11 + iVar28;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar18 = 0xc28bdbb;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar11 + iVar28,iVar30);
        iVar11 = unaff_r10[2];
        uVar23 = extraout_s14_07;
        uVar34 = extraout_s15_07;
        break;
      case (code *)0x16:
        piVar10 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar10)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar10) {
            piVar10 = (int *)unaff_r10[1];
            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
              *piVar10 = 0x82;
            }
            iVar11 = 0;
          }
          else {
            iVar11 = *piVar10;
            if ((char)piVar10[1] == '\x01') {
              iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar10[1] == '\x02') {
              iVar11 = iVar11 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar11 + unaff_r7[2];
        }
        cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar26 != '\0') goto LAB_0c28c77c;
        iVar11 = unaff_r10[3];
        if (iVar11 == unaff_r10[2]) {
          piVar10 = (int *)unaff_r10[1];
          if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
            *piVar10 = 0xa1;
          }
          iVar28 = 0;
        }
        else {
          unaff_r10[3] = iVar11 + -8;
          if (*(char *)(iVar11 + -4) == '\x01') {
            iVar28 = *(int *)(iVar11 + -8) + 0x2000 + (*(int *)(iVar11 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar28 = *(int *)(iVar11 + -8);
            if (*(char *)(iVar11 + -4) == '\x02') {
              iVar28 = iVar28 << 0x10;
            }
          }
        }
        iVar11 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar28 + iVar11;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar18 = 0xc28c5a3;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar28 + iVar11,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
        iVar11 = unaff_r10[2];
        uVar23 = extraout_s14_15;
        uVar34 = extraout_s15_15;
        break;
      case (code *)0x19:
        param_1 = unaff_r10[2];
        param_2 = unaff_r10[3] - param_1;
        unaff_r4 = 0;
        unaff_r9 = (int)param_2 >> 3;
        if (param_2 < 0x31) goto LAB_0c28cb72;
        unaff_r5 = unaff_r7[0xfb5];
        unaff_r8 = (code *)unaff_r7[0xfb6];
        unaff_r6 = (code *)0x82;
        goto LAB_0c28c4d8;
      case (code *)0x1a:
        in_r12 = (code *)unaff_r10[2];
        iVar11 = unaff_r10[3] - (int)in_r12;
        unaff_r8 = (code *)(iVar11 >> 3 & 0xfffffffd);
        pcVar24 = (code *)(iVar11 >> 3 & 2);
        if (unaff_r8 <= pcVar24) goto LAB_0c28cb60;
        iVar28 = unaff_r7[0xfb5];
        unaff_r6 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28c696;
      case (code *)0x1b:
        unaff_r6 = (code *)unaff_r10[2];
        iVar11 = unaff_r10[3] - (int)unaff_r6;
        unaff_r8 = (code *)(iVar11 >> 3 & 0xfffffffd);
        pcVar24 = (code *)(iVar11 >> 3 & 2);
        if (unaff_r8 <= pcVar24) goto LAB_0c28ce02;
        iVar28 = unaff_r7[0xfb6];
        iVar30 = unaff_r7[0xfb5];
        goto LAB_0c28c3b4;
      case (code *)0x1c:
        puVar13 = (undefined4 *)unaff_r7[0x16];
        pcVar19 = (code *)puVar13[3];
        if (pcVar19 < pcVar24) {
          puVar13[3] = pcVar19 + 1;
          pcVar25 = (code *)((int)(char)*pcVar19 << 8);
          pcVar19 = pcVar19 + 1;
LAB_0c28c27e:
          if (pcVar19 < (code *)puVar13[2]) {
LAB_0c28d11e:
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
            pcVar25 = (code *)((uint)(byte)*pcVar19 | (uint)pcVar25);
          }
          else {
            piVar10 = *(int **)unaff_r7[0x16];
            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
              *piVar10 = 0x55;
            }
          }
        }
        else {
          piVar10 = (int *)*puVar13;
          if (piVar10 == (int *)0x0) {
            if (pcVar19 < (code *)puVar13[2]) {
              pcVar25 = (code *)0x0;
              goto LAB_0c28d11e;
            }
          }
          else {
            if (*piVar10 == 0) {
              *piVar10 = 0x55;
              pcVar19 = (code *)puVar13[3];
              pcVar25 = (code *)0x0;
              goto LAB_0c28c27e;
            }
            if (pcVar19 < (code *)puVar13[2]) {
              pcVar25 = (code *)0x0;
              goto LAB_0c28d11e;
            }
          }
        }
        if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
          *(undefined4 *)unaff_r10[3] = pcVar25;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c28c2b6;
        }
LAB_0c28d6e6:
        piVar10 = (int *)unaff_r10[1];
        if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) goto LAB_0c28c2c0;
        *piVar10 = 0x82;
        pcVar24 = *(code **)(unaff_r7[0x16] + 8);
        pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c28b258;
      case (code *)0x1e:
      case (code *)0x1f:
        param_1 = unaff_r10[2];
        iVar11 = unaff_r10[3] - param_1;
        uVar12 = iVar11 >> 3 & 0xfffffffd;
        uVar9 = iVar11 >> 3 & 2;
        unaff_r8 = (code *)(uint)(pcVar27 == (code *)0x1f);
        if (uVar12 <= uVar9) goto LAB_0c28c788;
        iVar28 = unaff_r7[0xfb5];
        unaff_r7[0xb] = uVar12;
        unaff_r7[0xc] = (int)unaff_r8;
        pcVar24 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28b5f6;
      default:
        if (pcVar27 < (code *)0xf7) {
          if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
          goto LAB_0c28d6e6;
          *(undefined4 *)unaff_r10[3] = pcVar27 + -0x8b;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c28c2b6;
        }
        pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
        if (pcVar27 < (code *)0xfb) {
          iVar11 = (int)(pcVar27 + -0xf7) * 0x100;
          if (pcVar19 < pcVar24) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
            iVar11 = iVar11 + (uint)(byte)*pcVar19;
          }
          else {
            piVar10 = *(int **)unaff_r7[0x16];
            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
              *piVar10 = 0x55;
            }
          }
          iVar11 = iVar11 + 0x6c;
        }
        else {
          if (pcVar27 == (code *)0xff) {
            if (pcVar19 < pcVar24) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
              uVar9 = (uint)(byte)*pcVar19 << 0x18;
              pcVar19 = pcVar19 + 1;
LAB_0c28d68a:
              pcVar24 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar19 < pcVar24) {
LAB_0c28ec42:
                pcVar27 = pcVar19 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar27;
                uVar12 = (uint)(byte)*pcVar19 << 0x10;
LAB_0c28d6b0:
                if (pcVar24 <= pcVar27) {
                  piVar10 = *(int **)unaff_r7[0x16];
                  if (piVar10 == (int *)0x0) {
                    cVar26 = *(char *)(unaff_r7[0x17] + 8);
                    goto LAB_0c28d6c4;
                  }
                  goto LAB_0c28ec5c;
                }
                pcVar19 = pcVar27 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar19;
                uVar14 = (uint)(byte)*pcVar27 << 8;
                goto LAB_0c28ec6c;
              }
              piVar10 = *(int **)unaff_r7[0x16];
              if (piVar10 != (int *)0x0) {
                if (*piVar10 == 0) {
                  *piVar10 = 0x55;
                  pcVar24 = *(code **)(unaff_r7[0x16] + 8);
                  pcVar27 = *(code **)(unaff_r7[0x16] + 0xc);
                  uVar12 = 0;
                  goto LAB_0c28d6b0;
                }
                uVar12 = 0;
                goto LAB_0c28eccc;
              }
              cVar26 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
              uVar12 = 0;
LAB_0c28d6c4:
              uVar14 = 0;
            }
            else {
              puVar13 = (undefined4 *)unaff_r7[0x16];
              piVar10 = (int *)*puVar13;
              if (piVar10 == (int *)0x0) {
                pcVar24 = *(code **)(unaff_r7[0x16] + 8);
                if (pcVar24 <= pcVar19) {
                  uVar9 = 0;
                  goto LAB_0c28ec9e;
                }
                uVar9 = 0;
                goto LAB_0c28ec42;
              }
              if (*piVar10 == 0) {
                *piVar10 = 0x55;
                uVar9 = 0;
                pcVar19 = (code *)puVar13[3];
                goto LAB_0c28d68a;
              }
              pcVar24 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar19 < pcVar24) {
                uVar9 = 0;
                goto LAB_0c28ec42;
              }
              uVar12 = 0;
              uVar9 = 0;
LAB_0c28ec5c:
              if (*piVar10 == 0) {
                *piVar10 = 0x55;
                pcVar24 = *(code **)(unaff_r7[0x16] + 8);
                pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
                uVar14 = 0;
LAB_0c28ec6c:
                if (pcVar19 < pcVar24) {
                  *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
                  uVar9 = uVar9 | (byte)*pcVar19;
                  cVar26 = *(char *)(unaff_r7[0x17] + 8);
                }
                else {
                  piVar10 = *(int **)unaff_r7[0x16];
                  if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
                    *piVar10 = 0x55;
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
            uVar9 = uVar14 | uVar12 | uVar9;
            puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
            puVar6 = (uint *)unaff_r10[3];
            if (cVar26 == '\0') {
              if (puVar6 == puVar4) goto LAB_0c28d6e6;
              *puVar6 = uVar9;
              *(undefined1 *)(unaff_r10[3] + 4) = 0;
            }
            else {
              iVar11 = unaff_r7[0xd];
              if (64000 < uVar9 + 32000) {
                iVar11 = 1;
              }
              unaff_r7[0xd] = iVar11;
              if (puVar6 == puVar4) goto LAB_0c28d6e6;
              *puVar6 = uVar9;
              *(undefined1 *)(unaff_r10[3] + 4) = 2;
            }
            goto LAB_0c28c2b6;
          }
          iVar11 = (int)(pcVar27 + -0xfb) * 0x100;
          if (pcVar19 < pcVar24) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
            iVar11 = iVar11 + (uint)(byte)*pcVar19;
          }
          else {
            piVar10 = *(int **)unaff_r7[0x16];
            if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
              *piVar10 = 0x55;
            }
          }
          iVar11 = -0x6c - iVar11;
        }
        if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c28d6e6;
        *(int *)unaff_r10[3] = iVar11;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
        unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c28c2c0:
        pcVar24 = *(code **)(unaff_r7[0x16] + 8);
        pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c28b258;
      }
      goto LAB_0c28b3ba;
    }
    param_1 = unaff_r10[2];
    param_2 = unaff_r10[3] - param_1;
LAB_0c28c4d8:
    param_2 = (int)param_2 >> 3;
    if (param_2 <= unaff_r4) {
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
        param_3 = 0;
      }
      else {
        *piVar10 = (int)unaff_r6;
        param_1 = unaff_r10[2];
        param_2 = unaff_r10[3] - param_1 >> 3;
        param_3 = 0;
      }
      goto LAB_0c28c4fa;
    }
    cVar26 = *(char *)(param_1 + unaff_r4 * 8 + 4);
    param_3 = *(int *)(param_1 + unaff_r4 * 8);
    if (cVar26 != '\x01') {
      if (cVar26 == '\x02') {
        param_3 = param_3 << 0x10;
      }
      goto LAB_0c28c4fa;
    }
  } while( true );
LAB_0c28b5f6:
  uVar14 = iVar11 >> 3;
  unaff_r7[0xf] = iVar28;
  uVar12 = uVar9 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar9 < uVar14) {
      cVar26 = *(char *)(param_1 + uVar9 * 8 + 4);
      iVar18 = *(int *)(param_1 + uVar9 * 8);
      if (cVar26 == '\x01') {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar18 = iVar18 << 0x10;
      }
LAB_0c28b628:
      pcVar24 = pcVar24 + iVar18;
      if (uVar12 < uVar14) {
        cVar26 = *(char *)(param_1 + uVar12 * 8 + 4);
        iVar11 = *(int *)(param_1 + uVar12 * 8);
        if (cVar26 == '\x01') {
          iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
        }
        else if (cVar26 == '\x02') {
          iVar11 = iVar11 << 0x10;
        }
      }
      else {
        piVar10 = (int *)unaff_r10[1];
        if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) goto LAB_0c28cea8;
        *piVar10 = 0x82;
        param_1 = unaff_r10[2];
        uVar14 = unaff_r10[3] - param_1 >> 3;
        iVar11 = 0;
      }
      uVar32 = uVar9 + 2;
      iVar11 = iVar28 + iVar11;
      unaff_r7[0xf] = iVar11;
      if (uVar32 < uVar14) {
        cVar26 = *(char *)(param_1 + uVar32 * 8 + 4);
        iVar18 = *(int *)(param_1 + uVar32 * 8);
        if (cVar26 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
        in_r12 = pcVar24 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
      }
      else {
        piVar10 = (int *)unaff_r10[1];
        iVar18 = iVar11;
        if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) goto LAB_0c28ced8;
        *piVar10 = 0x82;
        param_1 = unaff_r10[2];
        uVar14 = unaff_r10[3] - param_1 >> 3;
        in_r12 = pcVar24;
      }
LAB_0c28b674:
      if (uVar14 <= uVar9 + 3) {
        piVar10 = (int *)unaff_r10[1];
        iVar18 = unaff_r7[0xf];
        if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
          *piVar10 = 0x82;
        }
        goto LAB_0c28b698;
      }
LAB_0c28b67c:
      cVar26 = *(char *)(param_1 + (uVar9 + 3) * 8 + 4);
      iVar18 = *(int *)(param_1 + (uVar9 + 3) * 8);
      if (cVar26 == '\x01') {
        iVar18 = unaff_r7[0xf] + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
        goto LAB_0c28b698;
      }
      if (cVar26 == '\x02') {
        iVar18 = unaff_r7[0xf] + iVar18 * 0x10000;
        goto LAB_0c28b698;
      }
      iVar16 = unaff_r7[0xb] - uVar9;
      iVar18 = unaff_r7[0xf] + iVar18;
    }
    else {
      piVar10 = (int *)unaff_r10[1];
      iVar18 = 0;
      if (piVar10 == (int *)0x0) goto LAB_0c28b628;
      if (*piVar10 == 0) {
        *piVar10 = 0x82;
        param_1 = unaff_r10[2];
        uVar14 = unaff_r10[3] - param_1 >> 3;
        goto LAB_0c28b628;
      }
LAB_0c28cea8:
      uVar32 = uVar9 + 2;
      iVar18 = iVar28;
      if (uVar32 < uVar14) {
        cVar26 = *(char *)(param_1 + uVar32 * 8 + 4);
        iVar18 = *(int *)(param_1 + uVar32 * 8);
        iVar11 = iVar28;
        if (cVar26 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
        if (cVar26 == '\x02') {
          in_r12 = pcVar24 + iVar18 * 0x10000;
        }
        else {
          in_r12 = pcVar24 + iVar18;
        }
        goto LAB_0c28b674;
      }
LAB_0c28ced8:
      iVar11 = iVar18;
      in_r12 = pcVar24;
      if (uVar9 + 3 < uVar14) goto LAB_0c28b67c;
LAB_0c28b698:
      iVar16 = unaff_r7[0xb] - uVar9;
    }
    iVar30 = iVar28;
    iVar28 = iVar18;
    unaff_r8 = in_r12;
    if (iVar16 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      iVar18 = unaff_r10[2];
      uVar14 = uVar9 + 4;
      if (uVar14 < (uint)(unaff_r10[3] - iVar18 >> 3)) {
        cVar26 = *(char *)(iVar18 + uVar14 * 8 + 4);
        iVar18 = *(int *)(iVar18 + uVar14 * 8);
        if (cVar26 == '\x01') {
          unaff_r8 = in_r12 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
        }
        else if (cVar26 == '\x02') {
          unaff_r8 = in_r12 + iVar18 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar18;
        }
      }
      else {
        piVar10 = (int *)unaff_r10[1];
        if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
          *piVar10 = 0x82;
        }
      }
      unaff_r7[0xc] = 1;
    }
    else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      unaff_r7[0xc] = 1;
      uVar12 = uVar9;
    }
  }
  else {
    unaff_r8 = pcVar24;
    in_r12 = pcVar24;
    if (uVar9 < uVar14) {
      cVar26 = *(char *)(param_1 + uVar9 * 8 + 4);
      iVar18 = *(int *)(param_1 + uVar9 * 8);
      if (cVar26 == '\x01') {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar18 = iVar18 << 0x10;
      }
LAB_0c28b53e:
      iVar28 = iVar28 + iVar18;
      unaff_r7[0xf] = iVar28;
      if (uVar12 < uVar14) {
        cVar26 = *(char *)(param_1 + uVar12 * 8 + 4);
        iVar18 = *(int *)(param_1 + uVar12 * 8);
        if (cVar26 == '\x01') {
          iVar11 = iVar28 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
          unaff_r7[0xf] = iVar11;
        }
        else if (cVar26 == '\x02') {
          iVar11 = iVar28 + iVar18 * 0x10000;
          unaff_r7[0xf] = iVar11;
        }
        else {
          unaff_r7[0xf] = iVar18 + iVar28;
          iVar11 = iVar18 + iVar28;
        }
LAB_0c28b566:
        if (uVar9 + 2 < uVar14) goto LAB_0c28b570;
        piVar10 = (int *)unaff_r10[1];
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != 0) goto LAB_0c28d158;
          *piVar10 = 0x82;
          param_1 = unaff_r10[2];
          uVar14 = unaff_r10[3] - param_1 >> 3;
          iVar18 = 0;
          goto LAB_0c28b588;
        }
      }
      else {
        piVar10 = (int *)unaff_r10[1];
        iVar11 = iVar28;
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != 0) goto LAB_0c28d148;
          *piVar10 = 0x82;
          param_1 = unaff_r10[2];
          uVar14 = unaff_r10[3] - param_1 >> 3;
          goto LAB_0c28b566;
        }
        if (uVar9 + 2 < uVar14) goto LAB_0c28b570;
      }
      if (uVar9 + 3 < uVar14) goto LAB_0c28b594;
LAB_0c28b5ae:
      if (unaff_r7[0xb] - uVar9 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
      iVar18 = unaff_r10[2];
      uVar14 = uVar9 + 4;
      if (uVar14 < (uint)(unaff_r10[3] - iVar18 >> 3)) {
        cVar26 = *(char *)(iVar18 + uVar14 * 8 + 4);
        iVar18 = *(int *)(iVar18 + uVar14 * 8);
        if (cVar26 == '\x01') {
          iVar18 = unaff_r7[0xf] + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
        }
        else if (cVar26 == '\x02') {
          iVar18 = unaff_r7[0xf] + iVar18 * 0x10000;
        }
        else {
          iVar18 = unaff_r7[0xf] + iVar18;
        }
      }
      else {
        piVar10 = (int *)unaff_r10[1];
        iVar18 = iVar11;
        if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
          *piVar10 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      iVar30 = iVar28;
      iVar28 = iVar18;
    }
    else {
      piVar10 = (int *)unaff_r10[1];
      if (piVar10 == (int *)0x0) {
        iVar18 = 0;
        goto LAB_0c28b53e;
      }
      if (*piVar10 == 0) {
        *piVar10 = 0x82;
        param_1 = unaff_r10[2];
        uVar14 = unaff_r10[3] - param_1 >> 3;
        iVar18 = 0;
        goto LAB_0c28b53e;
      }
LAB_0c28d148:
      iVar11 = iVar28;
      if (uVar14 <= uVar9 + 2) {
LAB_0c28d158:
        if (uVar14 <= uVar9 + 3) goto LAB_0c28caca;
LAB_0c28b594:
        cVar26 = *(char *)(param_1 + (uVar9 + 3) * 8 + 4);
        iVar18 = *(int *)(param_1 + (uVar9 + 3) * 8);
        if (cVar26 == '\x01') {
          unaff_r8 = in_r12 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
        }
        else if (cVar26 == '\x02') {
          unaff_r8 = in_r12 + iVar18 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar18;
        }
        goto LAB_0c28b5ae;
      }
LAB_0c28b570:
      cVar26 = *(char *)(param_1 + (uVar9 + 2) * 8 + 4);
      iVar18 = *(int *)(param_1 + (uVar9 + 2) * 8);
      if (cVar26 == '\x01') {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar18 = iVar18 << 0x10;
      }
LAB_0c28b588:
      unaff_r8 = pcVar24 + iVar18;
      in_r12 = unaff_r8;
      if (uVar9 + 3 < uVar14) goto LAB_0c28b594;
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
        *piVar10 = 0x82;
      }
LAB_0c28caca:
      in_r12 = unaff_r8;
      if (unaff_r7[0xb] - uVar9 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
      unaff_r7[0xc] = 0;
      iVar30 = iVar28;
      uVar12 = uVar9;
      iVar28 = iVar11;
    }
  }
  unaff_r6 = (code *)(uVar9 + 3);
  iVar18 = 0xc28b5d1;
  FUN_0c28a040(unaff_r7 + 0x428,iVar30,pcVar24,iVar11);
  unaff_r7[0xfb5] = iVar28;
  unaff_r7[0xfb6] = (int)unaff_r8;
  uVar9 = uVar12 + 4;
  if ((uint)unaff_r7[0xb] <= uVar9) goto LAB_0c28c784;
  param_1 = unaff_r10[2];
  iVar11 = unaff_r10[3] - param_1;
  pcVar24 = unaff_r8;
  goto LAB_0c28b5f6;
LAB_0c28c784:
  param_1 = unaff_r10[2];
  uVar23 = extraout_s14_00;
  uVar34 = extraout_s15_00;
  goto LAB_0c28c788;
LAB_0c28c3b4:
  pcVar19 = (code *)(iVar11 >> 3);
  if (((int)unaff_r8 - (int)pcVar24) * -0x80000000 < 0) {
    if (pcVar24 < pcVar19) {
      iVar18 = *(int *)(unaff_r6 + (int)pcVar24 * 8);
      if (unaff_r6[(int)pcVar24 * 8 + 4] == (code)0x1) {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar24 * 8 + 4] == (code)0x2) {
        iVar18 = iVar18 << 0x10;
      }
    }
    else {
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
        iVar18 = 0;
      }
      else {
        *piVar10 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar19 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        iVar18 = 0;
      }
    }
    iVar28 = iVar28 + iVar18;
    pcVar24 = pcVar24 + 1;
  }
  pcVar27 = pcVar24 + 1;
  if (pcVar24 < pcVar19) {
    iVar18 = *(int *)(unaff_r6 + (int)pcVar24 * 8);
    if (unaff_r6[(int)pcVar24 * 8 + 4] == (code)0x1) {
      iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
    }
    else if (unaff_r6[(int)pcVar24 * 8 + 4] == (code)0x2) {
      iVar18 = iVar18 << 0x10;
    }
LAB_0c28c30e:
    iVar30 = iVar18 + iVar30;
    unaff_r7[0xf] = iVar30;
    if (pcVar27 < pcVar19) {
LAB_0c28c316:
      iVar18 = *(int *)(unaff_r6 + (int)pcVar27 * 8);
      if (unaff_r6[(int)pcVar27 * 8 + 4] == (code)0x1) {
        iVar30 = iVar30 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)pcVar27 * 8 + 4] == (code)0x2) {
        iVar30 = iVar30 + iVar18 * 0x10000;
      }
      else {
        iVar30 = iVar30 + iVar18;
      }
      if (pcVar24 + 2 < pcVar19) goto LAB_0c28c33e;
LAB_0c28c424:
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) goto LAB_0c28c830;
      *piVar10 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      if (pcVar24 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto LAB_0c28c366;
    }
    else {
LAB_0c28c3fa:
      piVar10 = (int *)unaff_r10[1];
      if (piVar10 == (int *)0x0) {
        if (pcVar19 <= pcVar24 + 2) goto LAB_0c28c830;
      }
      else {
        if (*piVar10 != 0) goto LAB_0c28c826;
        *piVar10 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar19 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        if (pcVar19 <= pcVar24 + 2) goto LAB_0c28c424;
      }
LAB_0c28c33e:
      iVar18 = *(int *)(unaff_r6 + (int)(pcVar24 + 2) * 8);
      if (unaff_r6[(int)(pcVar24 + 2) * 8 + 4] == (code)0x1) {
        iVar28 = iVar28 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)(pcVar24 + 2) * 8 + 4] == (code)0x2) {
        iVar28 = iVar28 + iVar18 * 0x10000;
      }
      else {
        iVar28 = iVar18 + iVar28;
      }
      if (pcVar24 + 3 < pcVar19) {
LAB_0c28c366:
        cVar2 = unaff_r6[(int)(pcVar24 + 3) * 8 + 4];
        iVar18 = *(int *)(unaff_r6 + (int)(pcVar24 + 3) * 8);
        if (cVar2 != (code)0x1) goto LAB_0c28c376;
LAB_0c28c84c:
        iVar30 = iVar30 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
        goto LAB_0c28c380;
      }
    }
    piVar10 = (int *)unaff_r10[1];
    if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
      *piVar10 = 0x82;
    }
  }
  else {
    piVar10 = (int *)unaff_r10[1];
    if (piVar10 == (int *)0x0) {
      iVar18 = 0;
      goto LAB_0c28c30e;
    }
    if (*piVar10 == 0) {
      *piVar10 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      pcVar19 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
      unaff_r7[0xf] = iVar30;
      if (pcVar27 < pcVar19) goto LAB_0c28c316;
      goto LAB_0c28c3fa;
    }
    unaff_r7[0xf] = iVar30;
    if (pcVar27 < pcVar19) goto LAB_0c28c316;
LAB_0c28c826:
    if (pcVar24 + 2 < pcVar19) goto LAB_0c28c33e;
LAB_0c28c830:
    pcVar27 = pcVar24 + 3;
    if (pcVar27 < pcVar19) {
      cVar2 = unaff_r6[(int)pcVar27 * 8 + 4];
      iVar18 = *(int *)(unaff_r6 + (int)pcVar27 * 8);
      if (cVar2 == (code)0x1) goto LAB_0c28c84c;
LAB_0c28c376:
      if (cVar2 == (code)0x2) {
        iVar30 = iVar30 + iVar18 * 0x10000;
      }
      else {
        iVar30 = iVar18 + iVar30;
      }
    }
  }
LAB_0c28c380:
  in_r12 = pcVar24 + 3;
  iVar18 = 0xc28c391;
  FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar30;
  pcVar24 = pcVar24 + 4;
  unaff_r7[0xfb6] = iVar28;
  if (unaff_r8 <= pcVar24) goto LAB_0c28cdfe;
  unaff_r6 = (code *)unaff_r10[2];
  iVar11 = unaff_r10[3] - (int)unaff_r6;
  goto LAB_0c28c3b4;
LAB_0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  uVar23 = extraout_s14_13;
  uVar34 = extraout_s15_13;
LAB_0c28ce02:
  iVar11 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar24 = *(code **)(iVar11 + 8);
  pcVar19 = *(code **)(iVar11 + 0xc);
  goto LAB_0c28b258;
LAB_0c28c696:
  pcVar19 = (code *)(iVar11 >> 3);
  iVar11 = iVar28;
  if (((int)unaff_r8 - (int)pcVar24) * -0x80000000 < 0) {
    if (pcVar24 < pcVar19) {
      iVar11 = *(int *)(in_r12 + (int)pcVar24 * 8);
      if (in_r12[(int)pcVar24 * 8 + 4] == (code)0x1) {
        iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
      }
      else if (in_r12[(int)pcVar24 * 8 + 4] == (code)0x2) {
        iVar11 = iVar11 << 0x10;
      }
    }
    else {
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
        iVar11 = 0;
      }
      else {
        *piVar10 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar19 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        iVar11 = 0;
      }
    }
    iVar11 = iVar28 + iVar11;
    pcVar24 = pcVar24 + 1;
  }
  pcVar27 = pcVar24 + 1;
  iVar28 = iVar11;
  if (pcVar24 < pcVar19) {
    iVar18 = *(int *)(in_r12 + (int)pcVar24 * 8);
    if (in_r12[(int)pcVar24 * 8 + 4] == (code)0x1) {
      iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
    }
    else if (in_r12[(int)pcVar24 * 8 + 4] == (code)0x2) {
      iVar18 = iVar18 << 0x10;
    }
LAB_0c28c5f6:
    unaff_r6 = unaff_r6 + iVar18;
    if (pcVar27 < pcVar19) {
LAB_0c28c600:
      iVar28 = *(int *)(in_r12 + (int)pcVar27 * 8);
      if (in_r12[(int)pcVar27 * 8 + 4] == (code)0x1) {
        iVar28 = iVar11 + (iVar28 + 0x2000 + (iVar28 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)pcVar27 * 8 + 4] == (code)0x2) {
        iVar28 = iVar11 + iVar28 * 0x10000;
      }
      else {
        iVar28 = iVar28 + iVar11;
      }
      pcVar27 = unaff_r6;
      if (pcVar24 + 2 < pcVar19) goto LAB_0c28c620;
LAB_0c28c700:
      piVar10 = (int *)unaff_r10[1];
      unaff_r6 = pcVar27;
      if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) goto LAB_0c28c86c;
      *piVar10 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      if (pcVar24 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto LAB_0c28c646;
    }
    else {
LAB_0c28c6dc:
      piVar10 = (int *)unaff_r10[1];
      pcVar27 = unaff_r6;
      if (piVar10 == (int *)0x0) {
        if (pcVar19 <= pcVar24 + 2) goto LAB_0c28c86c;
      }
      else {
        if (*piVar10 != 0) goto LAB_0c28c862;
        *piVar10 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar19 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        if (pcVar19 <= pcVar24 + 2) goto LAB_0c28c700;
      }
LAB_0c28c620:
      iVar18 = *(int *)(in_r12 + (int)(pcVar24 + 2) * 8);
      if (in_r12[(int)(pcVar24 + 2) * 8 + 4] == (code)0x1) {
        unaff_r6 = pcVar27 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)(pcVar24 + 2) * 8 + 4] == (code)0x2) {
        unaff_r6 = pcVar27 + iVar18 * 0x10000;
      }
      else {
        unaff_r6 = pcVar27 + iVar18;
      }
      if (pcVar24 + 3 < pcVar19) {
LAB_0c28c646:
        iVar18 = *(int *)(in_r12 + (int)(pcVar24 + 3) * 8);
        cVar2 = in_r12[(int)(pcVar24 + 3) * 8 + 4];
        if (cVar2 != (code)0x1) goto LAB_0c28c656;
LAB_0c28c884:
        unaff_r6 = unaff_r6 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
        goto LAB_0c28c660;
      }
    }
    piVar10 = (int *)unaff_r10[1];
    if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
      *piVar10 = 0x82;
    }
  }
  else {
    piVar10 = (int *)unaff_r10[1];
    if (piVar10 == (int *)0x0) {
      iVar18 = 0;
      goto LAB_0c28c5f6;
    }
    if (*piVar10 == 0) {
      *piVar10 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      pcVar19 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
      if (pcVar27 < pcVar19) goto LAB_0c28c600;
      goto LAB_0c28c6dc;
    }
    if (pcVar27 < pcVar19) goto LAB_0c28c600;
LAB_0c28c862:
    pcVar27 = unaff_r6;
    if (pcVar24 + 2 < pcVar19) goto LAB_0c28c620;
LAB_0c28c86c:
    pcVar25 = pcVar24 + 3;
    pcVar27 = unaff_r6;
    if (pcVar25 < pcVar19) {
      iVar18 = *(int *)(in_r12 + (int)pcVar25 * 8);
      cVar2 = in_r12[(int)pcVar25 * 8 + 4];
      if (cVar2 == (code)0x1) goto LAB_0c28c884;
LAB_0c28c656:
      if (cVar2 == (code)0x2) {
        unaff_r6 = unaff_r6 + iVar18 * 0x10000;
      }
      else {
        unaff_r6 = unaff_r6 + iVar18;
      }
    }
  }
LAB_0c28c660:
  iVar18 = 0xc28c675;
  FUN_0c28a040(unaff_r7 + 0x428,iVar11,pcVar27,iVar28);
  unaff_r7[0xfb5] = iVar28;
  pcVar24 = pcVar24 + 4;
  unaff_r7[0xfb6] = (int)unaff_r6;
  if (unaff_r8 <= pcVar24) goto LAB_0c28cb5c;
  in_r12 = (code *)unaff_r10[2];
  iVar11 = unaff_r10[3] - (int)in_r12;
  goto LAB_0c28c696;
LAB_0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  uVar23 = extraout_s14_16;
  uVar34 = extraout_s15_16;
LAB_0c28cb60:
  iVar11 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar24 = *(code **)(iVar11 + 8);
  pcVar19 = *(code **)(iVar11 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bf86:
  do {
    in_r12 = (code *)(iVar11 >> 3);
    piVar10 = *(int **)(unaff_r7[0x17] + 0x74);
    if (pcVar19 < in_r12) {
      iVar18 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
      if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x1) {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x2) {
        iVar18 = iVar18 << 0x10;
      }
    }
    else {
      piVar29 = (int *)unaff_r10[1];
      if ((piVar29 == (int *)0x0) || (*piVar29 != 0)) {
        iVar18 = 0;
      }
      else {
        *piVar29 = 0x82;
        iVar11 = unaff_r10[3];
        unaff_r6 = (code *)unaff_r10[2];
        unaff_r7[0xf] = iVar11;
        iVar11 = iVar11 - (int)unaff_r6;
        in_r12 = (code *)(iVar11 >> 3);
        iVar18 = 0;
      }
    }
    pcVar27 = *(code **)(unaff_r7[0x17] + 0x70);
    if ((code *)0x1 < pcVar27) {
      unaff_r8 = (code *)(1 - (int)pcVar24);
      unaff_r7[0xc] = (int)pcVar19;
      pcVar19 = pcVar24;
      do {
        piVar10 = piVar10 + 1;
        in_r12 = (code *)(iVar11 >> 3);
        iVar28 = *piVar10;
        pcVar24 = pcVar19 + 1;
        if (pcVar19 < in_r12) {
          iVar30 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
          if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x1) {
            iVar30 = iVar30 + 0x2000 + (iVar30 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x2) {
            iVar30 = iVar30 << 0x10;
          }
        }
        else {
          piVar29 = (int *)unaff_r10[1];
          if ((piVar29 == (int *)0x0) || (*piVar29 != 0)) {
            iVar30 = 0;
          }
          else {
            *piVar29 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            pcVar27 = *(code **)(unaff_r7[0x17] + 0x70);
            iVar11 = unaff_r7[0xf] - (int)unaff_r6;
            in_r12 = (code *)(iVar11 >> 3);
            iVar30 = 0;
          }
        }
        lVar1 = (longlong)iVar30 * (longlong)iVar28 +
                (ulonglong)((int)((longlong)iVar30 * (longlong)iVar28 >> 0x3f) + 0x8000);
        iVar18 = iVar18 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        pcVar19 = pcVar24;
      } while (unaff_r8 + (int)pcVar24 < pcVar27);
      pcVar19 = (code *)unaff_r7[0xc];
    }
    if (in_r12 < pcVar19) {
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
        *piVar10 = 0x82;
        goto LAB_0c28d38e;
      }
    }
    else {
      *(int *)(unaff_r6 + (int)pcVar19 * 8) = iVar18;
      *(undefined1 *)(unaff_r10[2] + (int)pcVar19 * 8 + 4) = 0;
LAB_0c28d38e:
      iVar11 = unaff_r10[3];
      unaff_r6 = (code *)unaff_r10[2];
      unaff_r7[0xf] = iVar11;
      iVar11 = iVar11 - (int)unaff_r6;
      in_r12 = (code *)(iVar11 >> 3);
    }
    pcVar19 = pcVar19 + 1;
  } while ((code *)unaff_r7[0xb] != pcVar19);
  iVar18 = *unaff_r7;
  if (in_r12 < (code *)(iVar18 - unaff_r7[1])) {
    piVar10 = (int *)unaff_r10[1];
    if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
      *piVar10 = 0xa1;
    }
  }
  else {
    pcVar24 = (code *)(unaff_r7[0xf] + (iVar18 - unaff_r7[1]) * -8);
LAB_0c28d2f0:
    unaff_r10[3] = pcVar24;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pcVar24 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c14c:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar30;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar11 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar23 = extraout_s14_12;
  uVar34 = extraout_s15_12;
LAB_0c28b3ba:
  unaff_r10[3] = iVar11;
  pcVar24 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar24 <= pcVar19) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
  pcVar27 = (code *)(uint)(byte)*pcVar19;
  iVar11 = unaff_r7[0x17];
  if ((pcVar27 == (code *)0xb) || (pcVar27 == (code *)0xe)) {
    cVar26 = *(char *)(iVar11 + 8);
    if (*(char *)(iVar11 + 9) != '\0') {
      if (cVar26 == '\0') {
        pcVar27 = (code *)0x0;
        goto LAB_0c28b294;
      }
      if (unaff_r7[0x11] != 0) {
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
        goto LAB_0c28b294;
      }
LAB_0c28d244:
      iVar11 = unaff_r7[0x16];
      unaff_r10[3] = unaff_r10[2];
      unaff_r7[0x11] = 0;
      pcVar24 = *(code **)(iVar11 + 8);
      pcVar19 = *(code **)(iVar11 + 0xc);
      goto LAB_0c28b258;
    }
    if (cVar26 == '\0') goto LAB_0c28b294;
    if (unaff_r7[0x11] == 0) {
      if (pcVar27 != (code *)0xb) {
LAB_0c28b444:
        pcVar27 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
LAB_0c28b278:
      iVar11 = unaff_r7[0x12];
      pcVar27 = (code *)0xb;
      goto joined_r0x0c28b280;
    }
    if (0 < unaff_r7[0x12]) {
      if ((code *)0x2 < pcVar27 + -10) {
        pcVar27 = (code *)0xe;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
LAB_0c28bcec:
      pcVar27 = (code *)0xb;
    }
  }
  else {
    cVar26 = *(char *)(iVar11 + 8);
    if (cVar26 == '\0') goto LAB_0c28b294;
    if (unaff_r7[0x11] == 0) {
      if (((pcVar27 == (code *)0x1) || (pcVar27 == (code *)0x3)) || (pcVar27 == (code *)0xd)) {
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = unaff_r7[0x11];
        goto LAB_0c28b294;
      }
      if (pcVar27 == (code *)0xa) {
        iVar11 = unaff_r7[0x12];
joined_r0x0c28b280:
        if (iVar11 < 1) {
          unaff_r7[0xd] = 0;
          goto LAB_0c28b294;
        }
      }
      else {
        if (pcVar27 != (code *)0xc) {
          if ((code *)0x1f < pcVar27) goto LAB_0c28b294;
          goto LAB_0c28d244;
        }
        if (unaff_r7[0x12] < 1) goto LAB_0c28b294;
      }
    }
    else {
      if (unaff_r7[0x12] < 1) {
        if ((unaff_r7[0xd] == 0) || ((code *)0x1f < pcVar27)) goto LAB_0c28b294;
        goto LAB_0c28b288;
      }
      if ((code *)0x2 < pcVar27 + -10) {
        iVar11 = unaff_r7[0x12];
        if (pcVar27 < (code *)0x20) {
          iVar11 = 0;
        }
        unaff_r7[0x12] = iVar11;
        iVar11 = unaff_r7[0xd];
        if (pcVar27 < (code *)0x20) {
          iVar11 = 0;
        }
        unaff_r7[0xd] = iVar11;
        goto LAB_0c28b294;
      }
    }
  }
  if (unaff_r7[0xd] == 0) goto LAB_0c28b294;
LAB_0c28b288:
  unaff_r7[0xd] = (uint)(pcVar27 == (code *)0xc);
  goto LAB_0c28b294;
FUN_0c34e578:
  FUN_0c34eb64(pcVar3,pcVar5);
  uVar9 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar24 + 2) != uVar9) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar24 = pcVar24 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar24 == pcVar25) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar3 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar3);
  pcVar5 = (code *)(uint)*(ushort *)(pcVar24 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar9 = basketball(*(undefined2 *)(pcVar27 + -2));
  if (*(ushort *)(pcVar24 + 2) != uVar9) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar3 = pcVar24 + 4;
    pcVar27 = pcVar27 + 4;
    if (pcVar3 == pcVar19) {
code_r0x0c34e592:
      uVar9 = basketball(0x724);
      if ((uVar9 & 0xe0) != 0x20) {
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
    pcVar24 = pcVar3;
    if (*(ushort *)(pcVar27 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar27 + -2),*(undefined2 *)(pcVar3 + 2));
  } while( true );
LAB_0c28bb2e:
  uVar12 = (int)uVar12 >> 3;
  if (uVar14 - 5 < uVar12) {
    iVar18 = uVar14 * 8 + -0x28;
    cVar26 = *(char *)(param_1 + iVar18 + 4);
    iVar18 = *(int *)(param_1 + iVar18);
    if (cVar26 == '\x01') {
      iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
    }
    else if (cVar26 == '\x02') {
      iVar18 = iVar18 << 0x10;
    }
    unaff_r6 = unaff_r6 + iVar18;
    if (uVar14 - 4 < uVar12) goto LAB_0c28ba3c;
LAB_0c28bb72:
    piVar10 = (int *)unaff_r10[1];
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) goto LAB_0c28ce4e;
      *piVar10 = 0x82;
      param_1 = unaff_r10[2];
      uVar12 = unaff_r10[3] - param_1 >> 3;
      unaff_r7[0xf] = (int)pcVar24;
      pcVar19 = unaff_r6;
      if (uVar14 - 3 < uVar12) goto LAB_0c28ba5e;
      goto LAB_0c28bb9c;
    }
LAB_0c28c89c:
    if (uVar14 - 3 < uVar12) goto LAB_0c28ce56;
LAB_0c28c8a4:
    unaff_r7[0xf] = (int)pcVar24;
LAB_0c28c8a6:
    pcVar19 = unaff_r6;
    if (uVar12 <= uVar14 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
    iVar18 = uVar14 * 8 + -0x10;
    cVar26 = *(char *)(param_1 + iVar18 + 4);
    iVar18 = *(int *)(param_1 + iVar18);
    if (cVar26 == '\x01') {
      pcVar24 = pcVar24 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
    }
    else if (cVar26 == '\x02') {
      pcVar24 = pcVar24 + iVar18 * 0x10000;
    }
    else {
      pcVar24 = pcVar24 + iVar18;
    }
    if (uVar12 <= uVar14 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
    iVar18 = uVar14 * 8 + -8;
    unaff_r8 = (code *)(uint)*(byte *)(param_1 + iVar18 + 4);
    iVar18 = *(int *)(param_1 + iVar18);
    if (unaff_r8 == (code *)0x1) {
      unaff_r8 = (code *)(iVar18 + 0x2000);
      unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar18 >> 0x1f)) >> 0xe);
    }
    else if (unaff_r8 == (code *)0x2) {
      unaff_r6 = unaff_r6 + iVar18 * 0x10000;
    }
    else {
      unaff_r6 = unaff_r6 + iVar18;
    }
    in_r12 = pcVar24;
    if (uVar14 < uVar12) {
LAB_0c28badc:
      cVar26 = *(char *)(param_1 + uVar14 * 8 + 4);
      iVar18 = *(int *)(param_1 + uVar14 * 8);
      if (cVar26 == '\x01') {
        pcVar24 = in_r12 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
      }
      else if (cVar26 == '\x02') {
        pcVar24 = in_r12 + iVar18 * 0x10000;
      }
      else {
        pcVar24 = in_r12 + iVar18;
      }
    }
    else {
LAB_0c28bc16:
      piVar10 = (int *)unaff_r10[1];
      in_r12 = pcVar24;
      if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
        *piVar10 = 0x82;
      }
    }
  }
  else {
    piVar10 = (int *)unaff_r10[1];
    if (piVar10 == (int *)0x0) {
      if (uVar12 <= uVar14 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
      iVar18 = uVar14 * 8 + -0x20;
      cVar26 = *(char *)(param_1 + iVar18 + 4);
      iVar18 = *(int *)(param_1 + iVar18);
      if (cVar26 == '\x01') {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar18 = iVar18 << 0x10;
      }
      pcVar24 = pcVar24 + iVar18;
      unaff_r7[0xf] = (int)pcVar24;
      pcVar19 = unaff_r6;
      if (uVar14 - 3 < uVar12) goto LAB_0c28ba5e;
LAB_0c28bb9c:
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) goto LAB_0c28c8a6;
      *piVar10 = 0x82;
      param_1 = unaff_r10[2];
      uVar12 = unaff_r10[3] - param_1 >> 3;
      pcVar19 = unaff_r6;
      if (uVar14 - 2 < uVar12) goto LAB_0c28ba88;
    }
    else {
      if (*piVar10 == 0) {
        *piVar10 = 0x82;
        param_1 = unaff_r10[2];
        uVar12 = unaff_r10[3] - param_1 >> 3;
        if (uVar12 <= uVar14 - 4) goto LAB_0c28bb72;
        goto LAB_0c28ba3c;
      }
      if (uVar14 - 4 < uVar12) goto LAB_0c28ba3c;
LAB_0c28ce4e:
      if (uVar12 <= uVar14 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
      unaff_r7[0xf] = (int)pcVar24;
      pcVar19 = unaff_r6;
LAB_0c28ba5e:
      iVar18 = uVar14 * 8 + -0x18;
      cVar26 = *(char *)(param_1 + iVar18 + 4);
      iVar18 = *(int *)(param_1 + iVar18);
      if (cVar26 == '\x01') {
        unaff_r6 = pcVar19 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
      }
      else if (cVar26 == '\x02') {
        unaff_r6 = pcVar19 + iVar18 * 0x10000;
      }
      else {
        unaff_r6 = pcVar19 + iVar18;
      }
      if (uVar14 - 2 < uVar12) goto LAB_0c28ba88;
    }
    piVar10 = (int *)unaff_r10[1];
    if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
      *piVar10 = 0x82;
      param_1 = unaff_r10[2];
      uVar12 = unaff_r10[3] - param_1 >> 3;
      if (uVar14 - 1 < uVar12) goto LAB_0c28bab4;
LAB_0c28bbea:
      unaff_r8 = (code *)unaff_r10[1];
      if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto LAB_0c28c8ba;
      *(int *)unaff_r8 = 0x82;
      param_1 = unaff_r10[2];
      in_r12 = pcVar24;
      if (uVar14 < (uint)(unaff_r10[3] - param_1 >> 3)) goto LAB_0c28badc;
      goto LAB_0c28bc16;
    }
LAB_0c28c8b0:
    if (uVar14 - 1 < uVar12) goto LAB_0c28bab4;
LAB_0c28c8ba:
    in_r12 = pcVar24;
    if (uVar14 < uVar12) goto LAB_0c28badc;
  }
  iVar18 = 0xc28bb0b;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar19,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)unaff_r6;
  unaff_r7[0xfb6] = (int)pcVar24;
  if (uVar9 < uVar14 + 7) goto LAB_0c28cee6;
  param_1 = unaff_r10[2];
  uVar12 = unaff_r10[3] - param_1;
  uVar14 = uVar14 + 6;
  goto LAB_0c28bb2e;
LAB_0c28cee6:
  param_1 = unaff_r10[2];
  uVar14 = uVar14 + 1;
  uVar23 = extraout_s14_04;
  uVar34 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar27 == (code *)0x18) {
    uVar9 = unaff_r10[3] - param_1 >> 3;
    if (uVar14 < uVar9) {
      cVar26 = *(char *)(param_1 + uVar14 * 8 + 4);
      iVar18 = *(int *)(param_1 + uVar14 * 8);
      if (cVar26 == '\x01') {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar18 = iVar18 << 0x10;
      }
    }
    else {
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
        iVar18 = 0;
      }
      else {
        *piVar10 = 0x82;
        param_1 = unaff_r10[2];
        uVar9 = unaff_r10[3] - param_1 >> 3;
        iVar18 = 0;
      }
    }
    uVar14 = uVar14 + 1;
    unaff_r7[0xfb5] = iVar18 + unaff_r7[0xfb5];
    if (uVar14 < uVar9) {
      iVar18 = *(int *)(param_1 + uVar14 * 8);
      cVar26 = *(char *)(param_1 + uVar14 * 8 + 4);
      if (cVar26 == '\x01') {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar18 = iVar18 << 0x10;
      }
    }
    else {
      piVar10 = (int *)unaff_r10[1];
      if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
        *piVar10 = 0x82;
      }
      iVar18 = 0;
    }
    unaff_r7[0xfb6] = iVar18 + unaff_r7[0xfb6];
    iVar18 = 0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    param_1 = unaff_r10[2];
    uVar23 = extraout_s14_18;
    uVar34 = extraout_s15_18;
  }
  goto LAB_0c28c788;
code_r0x0c28bc2e:
  iVar11 = unaff_r10[2];
  bVar33 = pcVar27 == (code *)0x6;
  uVar9 = unaff_r10[3] - iVar11 >> 3;
  if (unaff_r10[3] != iVar11) {
    uVar12 = 0;
    unaff_r8 = (code *)unaff_r7[0xfb5];
    unaff_r6 = (code *)unaff_r7[0xfb6];
    if (uVar9 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
    cVar26 = *(char *)(iVar11 + uVar12 * 8 + 4);
    iVar18 = *(int *)(iVar11 + uVar12 * 8);
    if (cVar26 == '\x01') {
      iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
    }
    else if (cVar26 == '\x02') {
      iVar18 = iVar18 << 0x10;
    }
    if (!bVar33) goto LAB_0c28bcc2;
    while( true ) {
      unaff_r8 = unaff_r8 + iVar18;
      uVar12 = uVar12 + 1;
      unaff_r7[0xfb5] = (int)unaff_r8;
      iVar18 = 0xc28bc9d;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
      uVar23 = extraout_s14_05;
      uVar34 = extraout_s15_05;
      if (uVar9 <= uVar12) break;
      bVar33 = false;
      while( true ) {
        iVar11 = unaff_r10[2];
        if (uVar12 < (uint)(unaff_r10[3] - iVar11 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
        piVar10 = (int *)unaff_r10[1];
        if ((piVar10 != (int *)0x0) && (*piVar10 == 0)) {
          *piVar10 = 0x82;
        }
        iVar18 = 0;
        if (bVar33) break;
LAB_0c28bcc2:
        unaff_r6 = unaff_r6 + iVar18;
        uVar12 = uVar12 + 1;
        unaff_r7[0xfb6] = (int)unaff_r6;
        iVar18 = 0xc28bcdb;
        FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
        uVar23 = extraout_s14_06;
        uVar34 = extraout_s15_06;
        if (uVar9 <= uVar12) goto LAB_0c28cb4a;
        bVar33 = true;
      }
    }
LAB_0c28cb4a:
    iVar11 = unaff_r10[2];
  }
  iVar28 = unaff_r7[0x16];
  unaff_r10[3] = iVar11;
  pcVar24 = *(code **)(iVar28 + 8);
  pcVar19 = *(code **)(iVar28 + 0xc);
  goto LAB_0c28b258;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar5;
    bVar31 = *(byte *)((int)unaff_r7 + 2);
    while (bVar31 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar31 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar15 = (code *)((uint)(pcVar15 + -1) & 0xffff);
  } while (pcVar15 != (code *)0x0);
  pcVar3 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar24 != (code *)0x0) {
    pcVar24 = (code *)(**(code **)pcVar24)(3);
    return pcVar24;
  }
  pcVar15 = (code *)0x3;
  pcVar5 = (code *)0x0;
  do {
    *(char *)((int)unaff_r7 + 3) = (char)pcVar5;
FUN_0c34ea4a:
    bVar31 = *(byte *)((int)unaff_r7 + 3);
    while (bVar31 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
      bVar31 = *(byte *)((int)unaff_r7 + 3);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar15 = (code *)((uint)(pcVar15 + -1) & 0xffff);
  } while (pcVar15 != (code *)0x0);
  return pcVar3;
}


