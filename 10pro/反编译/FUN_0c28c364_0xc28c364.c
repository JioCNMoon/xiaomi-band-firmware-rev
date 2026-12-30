// FUN_0c28c364 @ 0xc28c364  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28c364(void)

{
  longlong lVar1;
  code *pcVar2;
  code *pcVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint extraout_r1;
  undefined1 uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  code cVar16;
  byte *pbVar17;
  code *in_r3;
  code *pcVar18;
  short sVar19;
  short sVar20;
  code *unaff_r4;
  undefined4 uVar21;
  code *pcVar22;
  code *unaff_r5;
  char cVar23;
  code *unaff_r6;
  int iVar24;
  code *pcVar25;
  int *unaff_r7;
  code *unaff_r8;
  code *pcVar26;
  int *piVar27;
  undefined4 *unaff_r10;
  int unaff_r11;
  byte bVar28;
  uint uVar29;
  code *in_r12;
  code *pcVar30;
  undefined *puVar31;
  int *piVar32;
  char in_CY;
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
  code *pcStack00000008;
  uint uStack_10;
  int *piStack_c;
  
code_r0x0c28c364:
  if (in_CY != '\0') goto LAB_0c28c44e;
LAB_0c28c366:
  cVar16 = unaff_r6[(int)in_r12 * 8 + 4];
  iVar24 = *(int *)(unaff_r6 + (int)in_r12 * 8);
  do {
    if (cVar16 == (code)0x1) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      in_r3 = in_r3 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
    }
    else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      if (cVar16 == (code)0x2) {
        in_r3 = in_r3 + iVar24 * 0x10000;
      }
      else {
        in_r3 = in_r3 + iVar24;
      }
    }
LAB_0c28c380:
    do {
      puVar31 = (undefined *)0xc28c391;
      pcStack00000000 = unaff_r5;
      pcStack00000004 = in_r3;
      pcStack00000008 = unaff_r5;
      FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
      unaff_r7[0xfb5] = (int)in_r3;
      unaff_r4 = unaff_r4 + 4;
      unaff_r7[0xfb6] = (int)unaff_r5;
      if (unaff_r8 <= unaff_r4) {
        unaff_r6 = (code *)unaff_r10[2];
        uVar21 = extraout_s14_13;
        uVar34 = extraout_s15_13;
code_r0x0c28ce02:
        iVar24 = unaff_r7[0x16];
        unaff_r10[3] = unaff_r6;
        pcVar2 = *(code **)(iVar24 + 8);
        pcVar30 = *(code **)(iVar24 + 0xc);
LAB_0c28b258:
        if (pcVar30 < pcVar2) goto LAB_0c28b3ca;
LAB_0c28b25e:
        pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
        if (unaff_r7[0xe] == 0) {
          if (pcVar30 != (code *)0x0) {
            if (unaff_r7[0x11] == 0) goto LAB_0c28b444;
            if (0 < unaff_r7[0x12]) {
              pcVar26 = (code *)0xe;
              unaff_r7[0x12] = unaff_r7[0xe];
              unaff_r7[0xd] = unaff_r7[0xe];
              goto LAB_0c28b294;
            }
            if (unaff_r7[0xd] != 0) {
              unaff_r7[0xd] = unaff_r7[0xe];
            }
          }
          pcVar26 = (code *)0xe;
        }
        else {
          if (pcVar30 != (code *)0x0) {
            if (unaff_r7[0x11] == 0) goto LAB_0c28b278;
            if (0 < unaff_r7[0x12]) goto LAB_0c28bcec;
            if (unaff_r7[0xd] != 0) {
              unaff_r7[0xd] = 0;
            }
          }
          pcVar26 = (code *)0xb;
        }
LAB_0c28b294:
        piVar32 = *(int **)(unaff_r7[0x17] + 4);
        if (piVar32 != (int *)0x0) goto LAB_0c28b300;
        iVar24 = unaff_r7[0x15];
        unaff_r7[0x15] = iVar24 + -1;
        if (iVar24 + -1 == 0) goto LAB_0c28ce62;
        pcVar3 = (code *)0x0;
        switch(pcVar26) {
        case (code *)0x0:
        case (code *)0x2:
        case (code *)0x11:
          goto LAB_0c28b3b6;
        case (code *)0x1:
        case (code *)0x12:
          if (pcVar30 == (code *)0x0) {
            cVar23 = (char)unaff_r7[0x24];
joined_r0x0c28d134:
            if (cVar23 != '\0') goto LAB_0c28b3b6;
          }
          else {
            pcVar30 = *(code **)(*(int *)(unaff_r7[0x13] + 0x20) + 4);
          }
          goto LAB_0c28b3a2;
        case (code *)0x3:
        case (code *)0x17:
          if (pcVar30 == (code *)0x0) {
            cVar23 = (char)unaff_r7[0x24];
            goto joined_r0x0c28d134;
          }
          pcVar30 = (code *)**(undefined4 **)(unaff_r7[0x13] + 0x20);
LAB_0c28b3a2:
          pcStack00000004 = pcVar30;
          pcStack00000000 = (code *)((int)unaff_r7 + 99);
          puVar31 = (undefined *)0xc28b3ab;
          FUN_0c28a44c(unaff_r7[0x17]);
          uVar21 = extraout_s14;
          uVar34 = extraout_s15;
          if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
            iVar24 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
            if (iVar24 == 0) {
LAB_0c28b4b2:
              *(code **)(unaff_r7[0x17] + 4) = pcVar3;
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
            pcVar2 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
            if (unaff_r10 != (undefined4 *)0x0) {
              uVar21 = *unaff_r10;
              FUN_0c2812cc(uVar21,unaff_r10[2]);
              unaff_r10[2] = 0;
              pcVar2 = (code *)FUN_0c2812cc(uVar21);
            }
            return pcVar2;
          }
LAB_0c28b3b6:
          iVar24 = unaff_r10[2];
          break;
        case (code *)0x4:
          piVar32 = (int *)unaff_r10[2];
          if ((8 < (uint)((int)unaff_r10[3] - (int)piVar32)) &&
             (*(char *)((int)unaff_r7 + 99) == '\0')) {
            if (piVar32 == (int *)unaff_r10[3]) {
              piVar32 = (int *)unaff_r10[1];
              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                *piVar32 = 0x82;
              }
              iVar24 = 0;
            }
            else {
              iVar24 = *piVar32;
              if ((char)piVar32[1] == '\x01') {
                iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar32[1] == '\x02') {
                iVar24 = iVar24 << 0x10;
              }
            }
            *(int *)unaff_r7[0xfb7] = iVar24 + unaff_r7[2];
          }
          cVar23 = *(char *)(unaff_r7[0x13] + 0x224);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          if (cVar23 != '\0') goto LAB_0c28c77c;
          iVar24 = unaff_r10[3];
          if (iVar24 == unaff_r10[2]) {
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa1;
            }
            iVar6 = 0;
          }
          else {
            unaff_r10[3] = iVar24 + -8;
            if (*(char *)(iVar24 + -4) == '\x01') {
              iVar6 = *(int *)(iVar24 + -8) + 0x2000 + (*(int *)(iVar24 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar6 = *(int *)(iVar24 + -8);
              if (*(char *)(iVar24 + -4) == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
          }
          iVar24 = unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar6 + iVar24;
          if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
          puVar31 = (undefined *)0xc28bef1;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar6 + iVar24,unaff_r7 + 0xfb5);
          iVar24 = unaff_r10[2];
          uVar21 = extraout_s14_09;
          uVar34 = extraout_s15_09;
          break;
        case (code *)0x5:
          iVar24 = unaff_r10[2];
          iVar6 = unaff_r10[3] - iVar24;
          uVar14 = iVar6 >> 3;
          if (unaff_r10[3] != iVar24) {
            iVar11 = unaff_r7[0xfb5];
            unaff_r8 = (code *)unaff_r7[0xfb6];
            uVar5 = 0;
            unaff_r6 = (code *)0x82;
            while( true ) {
              uVar13 = iVar6 >> 3;
              if (uVar5 < uVar13) {
                cVar23 = *(char *)(iVar24 + uVar5 * 8 + 4);
                iVar6 = *(int *)(iVar24 + uVar5 * 8);
                if (cVar23 == '\x01') {
                  iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
                }
                else if (cVar23 == '\x02') {
                  iVar6 = iVar6 << 0x10;
                }
              }
              else {
                piVar32 = (int *)unaff_r10[1];
                if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                  iVar6 = 0;
                }
                else {
                  *piVar32 = 0x82;
                  iVar24 = unaff_r10[2];
                  uVar13 = unaff_r10[3] - iVar24 >> 3;
                  iVar6 = 0;
                }
              }
              iVar11 = iVar11 + iVar6;
              uVar29 = uVar5 + 1;
              unaff_r7[0xfb5] = iVar11;
              if (uVar29 < uVar13) {
                iVar6 = *(int *)(iVar24 + uVar29 * 8);
                cVar23 = *(char *)(iVar24 + uVar29 * 8 + 4);
                if (cVar23 == '\x01') {
                  iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
                }
                else if (cVar23 == '\x02') {
                  iVar6 = iVar6 << 0x10;
                }
              }
              else {
                piVar32 = (int *)unaff_r10[1];
                if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                  *piVar32 = 0x82;
                }
                iVar6 = 0;
              }
              unaff_r8 = unaff_r8 + iVar6;
              uVar5 = uVar5 + 2;
              unaff_r7[0xfb6] = (int)unaff_r8;
              puVar31 = (undefined *)0xc28be23;
              FUN_0c289c1c(unaff_r7 + 0x428,iVar11,unaff_r8);
              uVar21 = extraout_s14_08;
              uVar34 = extraout_s15_08;
              if (uVar14 <= uVar5) break;
              iVar24 = unaff_r10[2];
              iVar6 = unaff_r10[3] - iVar24;
            }
            goto LAB_0c28b3b6;
          }
          break;
        case (code *)0x6:
        case (code *)0x7:
          goto code_r0x0c28bc2e;
        case (code *)0x8:
        case (code *)0x18:
          iVar24 = unaff_r10[2];
          uVar5 = unaff_r10[3] - iVar24;
          uVar14 = (int)uVar5 >> 3;
          if (uVar5 < 0x29) {
            uVar13 = 0;
            goto LAB_0c28ceec;
          }
          unaff_r6 = (code *)unaff_r7[0xfb5];
          pcVar2 = (code *)unaff_r7[0xfb6];
          uVar13 = 5;
          unaff_r8 = unaff_r6;
          goto LAB_0c28bb2e;
        case (code *)0x9:
          if (pcVar30 == (code *)0x0) goto LAB_0c28b3b6;
          if ((char)unaff_r7[0xf8c] != '\0') {
            *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
            puVar31 = (undefined *)0xc28d811;
            FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
            uVar21 = extraout_s14_21;
            uVar34 = extraout_s15_21;
            if ((char)unaff_r7[4000] != '\0') {
              pcStack00000004 = (code *)0x1;
              pcStack00000000 = (code *)unaff_r7[0xf99];
              puVar31 = (undefined *)0xc28da1f;
              FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
              uVar21 = extraout_s14_22;
              uVar34 = extraout_s15_22;
            }
            *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
            *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
            *(undefined1 *)(unaff_r7 + 4000) = 0;
          }
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          iVar24 = unaff_r10[2];
          break;
        case (code *)0xa:
        case (code *)0x1d:
          if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
          uVar14 = unaff_r7[0xe] + 1;
          if (uVar14 < 0x11) {
            unaff_r7[0x16] = unaff_r7[9] + uVar14 * 0x10;
          }
          else {
            *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
            unaff_r7[0x16] = unaff_r7[9];
          }
          iVar24 = unaff_r10[3];
          if (iVar24 == unaff_r10[2]) {
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa1;
              pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
            }
          }
          else if (*(char *)(iVar24 + -4) == '\x02') {
            unaff_r10[3] = iVar24 + -8;
            pcVar3 = *(code **)(iVar24 + -8);
            pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
          else {
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa0;
              pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
            }
          }
          if ((pcVar30 != (code *)0x0) && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
            puVar31 = (undefined *)0xc28b96f;
            puVar12 = (undefined4 *)FUN_0c27e0e8(pcVar3);
            uVar21 = extraout_s14_03;
            uVar34 = extraout_s15_03;
            if (puVar12 == (undefined4 *)0x0) {
              pcVar3 = (code *)0xffffffff;
            }
            else {
              pcVar3 = (code *)*puVar12;
            }
          }
          puVar12 = (undefined4 *)unaff_r7[0x16];
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = 0;
          puVar12[3] = 0;
          iVar24 = unaff_r7[0x13];
          if (pcVar26 == (code *)0x1d) {
            pcVar3 = pcVar3 + *(int *)(iVar24 + 0x238);
            if (*(code **)(iVar24 + 0x230) <= pcVar3) goto LAB_0c28c77a;
            iVar6 = unaff_r7[0x13];
            iVar24 = unaff_r7[0x16];
            pcVar30 = *(code **)(*(int *)(iVar6 + 0x240) + (int)pcVar3 * 4);
            *(code **)(iVar24 + 0xc) = pcVar30;
            *(code **)(iVar24 + 4) = pcVar30;
            pcVar2 = *(code **)(*(int *)(iVar6 + 0x240) + (int)pcVar3 * 4 + 4);
            *(code **)(iVar24 + 8) = pcVar2;
          }
          else {
            pcVar3 = pcVar3 + *(int *)(iVar24 + 0x234);
            if (*(code **)(iVar24 + 0x22c) <= pcVar3) {
LAB_0c28c77a:
              pcVar3 = (code *)0x12;
              goto LAB_0c28c77c;
            }
            iVar24 = unaff_r7[0x13];
            pcVar30 = *(code **)(*(int *)(iVar24 + 0x23c) + (int)pcVar3 * 4);
            *(code **)(unaff_r7[0x16] + 4) = pcVar30;
            if (*(char *)(iVar24 + 0x30) == '\0') {
              pcVar2 = *(code **)(*(int *)(iVar24 + 0x23c) + (int)pcVar3 * 4 + 4);
            }
            else if (*(int *)(iVar24 + 0x260) == 0) {
              if (-1 < *(int *)(iVar24 + 0x25c)) {
                pcVar30 = pcVar30 + *(int *)(iVar24 + 0x25c);
              }
              *(code **)(unaff_r7[0x16] + 4) = pcVar30;
              pcVar2 = *(code **)(*(int *)(iVar24 + 0x23c) + (int)pcVar3 * 4 + 4);
            }
            else if (pcVar30 == (code *)0x0) {
              pcVar2 = (code *)0x0;
            }
            else {
              pcVar2 = pcVar30 + *(int *)(*(int *)(iVar24 + 0x260) + (int)pcVar3 * 4);
            }
            iVar24 = unaff_r7[0x16];
            *(code **)(iVar24 + 8) = pcVar2;
            *(code **)(iVar24 + 0xc) = pcVar30;
          }
          unaff_r7[0xe] = uVar14;
          goto LAB_0c28b258;
        case (code *)0xb:
          if (unaff_r7[0xe] < 1) {
LAB_0c28ce62:
            pcVar3 = (code *)0x12;
            goto LAB_0c28b4b2;
          }
          iVar24 = unaff_r7[0xe] + -1;
          unaff_r7[0xe] = iVar24;
          if (iVar24 < 0x11) {
            iVar24 = unaff_r7[9] + iVar24 * 0x10;
            unaff_r7[0x16] = iVar24;
          }
          else {
            *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
            iVar24 = unaff_r7[9];
            unaff_r7[0x16] = iVar24;
          }
          pcVar2 = *(code **)(iVar24 + 8);
          pcVar30 = *(code **)(iVar24 + 0xc);
          goto LAB_0c28b258;
        case (code *)0xc:
          pcVar22 = (code *)unaff_r7[0x16];
          pcVar25 = *(code **)(pcVar22 + 0xc);
          if (pcVar2 <= pcVar25) {
            piVar32 = *(int **)pcVar22;
            if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
              if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto code_r0x0c28d0d6;
            }
            else {
              *piVar32 = 0x55;
              if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
                pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
code_r0x0c28d0d6:
                if ((pcVar30 != (code *)0x0) && (0 < unaff_r7[0x12])) goto code_r0x0c28d0e4;
              }
            }
            goto LAB_0c28b3b6;
          }
          pcVar30 = pcVar25 + 1;
          *(code **)(pcVar22 + 0xc) = pcVar30;
          pcVar2 = (code *)(uint)(byte)*pcVar25;
          if (pcVar2 == (code *)0x23) {
            pcStack00000004 = (code *)0x0;
            pcStack00000000 = (code *)0x2ccf9ba0;
            puVar31 = &UNK_0c28d7eb;
            FUN_0c28a20c();
            iVar24 = unaff_r10[2];
            uVar21 = extraout_s14_20;
            uVar34 = extraout_s15_20;
            break;
          }
          if ((code *)0x23 < pcVar2) {
            if (pcVar2 == (code *)0x24) {
              pcStack00000004 = (code *)0x0;
              pcStack00000000 = (code *)0x2ccf9b94;
            }
            else {
              if (pcVar2 != (code *)0x25) goto LAB_0c28b3b6;
              pcStack00000004 = (code *)0x1;
              pcStack00000000 = (code *)0x2ccf9b88;
            }
code_r0x0c28d29e:
            puVar31 = &UNK_0c28d2b7;
            FUN_0c28a20c();
            pcVar2 = *(code **)(unaff_r7[0x16] + 8);
            pcVar30 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar21 = extraout_s14_19;
            uVar34 = extraout_s15_19;
            goto LAB_0c28b258;
          }
          pcVar25 = (code *)((uint)(pcVar2 + -8) & 0xff);
          if (pcVar25 < (code *)0x1b) {
            pcVar22 = (code *)0x1820821;
            if ((1 << (int)pcVar25 & 0x1820821U) != 0) goto LAB_0c28b3b6;
            if (pcVar25 == (code *)0x1a) {
              pcStack00000000 = (code *)0x2ccf9bac;
              pcStack00000004 = (code *)0x0;
              goto code_r0x0c28d29e;
            }
          }
          if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
          pcVar18 = pcVar30;
          if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
            if (unaff_r7[0x12] < 1) {
              pcVar15 = pcVar2 + -1;
              pcVar25 = (code *)&UNK_0c28de98;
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
                if (pcVar22 == pcVar30) {
                  uRam20107174 = 0x98;
                }
                return pcVar22;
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
                return pcVar22;
              case (code *)0x10:
                (*pcVar30)();
                pcVar2 = (code *)(*pcRam00000000)(1);
                if (pcRam20107120 != (code *)0x0) {
                  pcVar2 = (code *)(*pcRam20107120)(3);
                  return pcVar2;
                }
                sVar19 = 3;
                do {
                  *(undefined1 *)((int)unaff_r7 + 7) = 0;
                  bVar28 = *(byte *)((int)unaff_r7 + 7);
                  while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                    *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                    bVar28 = *(byte *)((int)unaff_r7 + 7);
                  }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  sVar19 = sVar19 + -1;
                } while (sVar19 != 0);
                return pcVar2;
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
                if (pcVar30 != (code *)0x0) {
                  FUN_0c34dae0(pcVar2,&UNK_0c28de98,pcVar2 + -0x61);
                }
                pcVar2 = (code *)FUN_0c34d4c8(pcVar2);
                return pcVar2;
              default:
                goto LAB_0c28b3b6;
              }
            }
            if (pcVar2 != (code *)0x11) {
code_r0x0c28d0e4:
              iVar24 = unaff_r10[2];
              unaff_r7[0x12] = 0;
              break;
            }
            if (unaff_r7[3] < 1) {
              unaff_r7[0x12] = unaff_r7[0x12] + -1;
              puVar31 = &UNK_0c28de71;
              FUN_0c286e5c();
              pcVar2 = *(code **)(unaff_r7[0x16] + 8);
              pcVar30 = *(code **)(unaff_r7[0x16] + 0xc);
              uVar21 = extraout_s14_23;
              uVar34 = extraout_s15_23;
            }
            else {
              unaff_r7[3] = unaff_r7[3] + -1;
              pcVar2 = *(code **)(unaff_r7[0x16] + 8);
            }
            goto LAB_0c28b258;
          }
          pcVar2 = pcVar2 + -1;
          pcVar15 = (code *)&UNK_0c28df2c;
          switch(pcVar2) {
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
              iVar24 = 5;
            }
            else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
              unaff_s16 = 800.0;
              iVar24 = 6;
            }
            else {
              if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
                bVar28 = 5;
                goto code_r0x0c34b2da;
              }
              unaff_s16 = 1600.0;
              iVar24 = 7;
            }
            bVar28 = *(byte *)(iVar24 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
            iVar24 = (int)unaff_r7 + 7;
            bRam000001e4 = bVar28 | bRam000001e4 & 0xf0;
            *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
            FUN_0c349adc(0,0x21,iVar24,1);
            iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
            *(int *)pcVar2 = iRam00000050;
            *(undefined1 *)((int)unaff_r7 + 7) = 4;
            FUN_0c349adc(0,2,iVar24,1);
            FUN_0c135d0c(10);
            cVar23 = -1;
            do {
              if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
                return (code *)0x0;
              }
              FUN_0c349b78(0,2,iVar24,1);
              cVar23 = cVar23 + -1;
            } while (cVar23 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            return (code *)0x0;
          case (code *)0x2:
            goto FUN_0c34e11a;
          case (code *)0x3:
FUN_0c34e380:
            pcVar2 = (code *)FUN_0c350400(0x201070f8,0);
            return pcVar2;
          case (code *)0x4:
FUN_0c34e364:
            return pcVar22;
          case (code *)0x8:
FUN_0c34e0dc:
            pcVar22 = (code *)&UNK_0c34e370;
            break;
          case (code *)0x9:
            break;
          case (code *)0xa:
FUN_0c34e4c8:
            if (*(code **)pcVar30 != (code *)0x0) {
              (**(code **)pcVar30)();
            }
            uRam20107162 = 0;
            *unaff_r6 = (code)0x1;
            uRam20107161 = 0;
            uRam20107160 = 0;
            pcVar2 = (code *)FUN_0c35047c();
            *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
            return pcVar2;
          case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            UNK_0c28df38 = SUB41(pcVar22,0);
FUN_0c34e08e:
            *(ulonglong *)(pcVar2 + 0x28) = CONCAT44(uVar34,uVar21);
            *(ulonglong *)(pcVar2 + 0x60) = CONCAT44(uVar34,uVar21);
            *(ulonglong *)(pcVar2 + 0x98) = CONCAT44(uVar34,uVar21);
            *(ulonglong *)(pcVar2 + 0xd0) = CONCAT44(uVar34,uVar21);
            *(int *)(pcVar2 + 0x140) = 0;
            *(int *)(pcVar2 + 0xc) = 0x2cd0b258;
            *(int *)(pcVar2 + 0x44) = 0x2cd0b258;
            *(int *)(pcVar2 + 0x7c) = 0x2cd0b258;
            *(int *)(pcVar2 + 0xb4) = 0x2cd0b258;
            pcVar2[0x34] = (code)0x0;
            pcVar2[0x6c] = SUB41(pcVar22,0);
            *(int *)(pcVar2 + 0x30) = 10000;
            *(int *)(pcVar2 + 0x68) = 10000;
            *(int *)(pcVar2 + 0xa0) = 10000;
            *(int *)(pcVar2 + 0xd8) = 10000;
            break;
          case (code *)0xd:
FUN_0c34e6ac:
            pcVar22 = pcVar25;
FUN_0c34e696:
            *(char *)(unaff_r7 + 2) = (char)pcVar22;
            pcVar30 = *(code **)pcVar30;
            *(char *)((int)unaff_r7 + 9) = (char)puVar31;
            *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
            *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
            *(char *)((int)unaff_r7 + 0xd) = (char)pcVar15;
            (*pcVar30)(unaff_r7 + 2,7);
            if (pcRam20107120 == (code *)0x0) {
              sVar19 = 4;
              do {
                *(undefined1 *)((int)unaff_r7 + 6) = 0;
                bVar28 = *(byte *)((int)unaff_r7 + 6);
                while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
                  bVar28 = *(byte *)((int)unaff_r7 + 6);
                }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                sVar19 = sVar19 + -1;
              } while (sVar19 != 0);
            }
            else {
              (*pcRam20107120)(4);
            }
            pcVar2 = (code *)(*pcRam00000000)(1);
            if (pcRam20107120 == (code *)0x0) {
              sVar19 = 3;
              do {
                *(undefined1 *)((int)unaff_r7 + 7) = 0;
                bVar28 = *(byte *)((int)unaff_r7 + 7);
                while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                  bVar28 = *(byte *)((int)unaff_r7 + 7);
                }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                sVar19 = sVar19 + -1;
              } while (sVar19 != 0);
              return pcVar2;
            }
            pcVar2 = (code *)(*pcRam20107120)(3);
            return pcVar2;
          case (code *)0xe:
            goto FUN_0c34e696;
          case (code *)0xf:
          case (code *)0x10:
            pcVar26 = (code *)LZCOUNT(unaff_r7);
            pcVar30 = (code *)0x0;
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
                pcStack00000004 = pcVar25;
                baseball();
                pcVar25 = pcStack00000004;
              }
              pcVar22 = (code *)(*pcRam2010710c)(pcVar22,pcVar25);
            }
            return pcVar22;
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
            cVar16 = SUB41(pcVar15,0);
            uVar35 = FUN_0c83f708();
            pcVar25 = (code *)((ulonglong)uVar35 >> 0x20);
            *(short *)((int)uVar35 + 0x3c) = (short)unaff_r7;
            unaff_r7 = (int *)((int)uVar35 * 0x40000000);
            *(char *)(unaff_r7 + 1) = (char)pcVar2;
            uRam00000015 = 0x10;
            pcVar2[5] = cVar16;
            pcVar2[5] = SUB81((ulonglong)uVar35 >> 0x20,0);
            pcVar2[5] = (code)0x10;
            pcVar22 = (code *)0x10;
FUN_0c34e540:
            pcVar15 = (code *)&stack0x000002a8;
            pcVar22[5] = SUB41(pcVar2,0);
            pcVar22 = (code *)0x10;
            piStack_c = unaff_r7;
FUN_0c34e54e:
            if (pcVar22 == (code *)0x0) {
              unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
            }
            else {
              if (pcVar25 != (code *)0x0) {
                if (pcVar15 == (code *)0x0) {
                  pcVar26 = pcVar22 + 2;
                  pcVar30 = pcVar22 + (int)pcVar25 * 4;
                  unaff_r6 = (code *)0x0;
                  goto code_r0x0c34e5e6;
                }
                unaff_r6 = (code *)0x0;
                unaff_r8 = pcVar22 + 2;
                pcVar3 = pcVar22 + (int)pcVar25 * 4;
                pcVar2 = pcVar22;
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
            piStack_c = piVar32;
            if (pcVar22 != (code *)0x0) {
              piVar32 = *(int **)(*(int *)(pcVar22 + 0x140) + 0x18);
              (**(code **)(*piVar32 + 4))
                        (piVar32,*(undefined1 *)(*(int *)(pcVar22 + 0x140) + 4),2,6);
              *(undefined4 *)(pcVar22 + 0x1a5a) = 0;
              shuffle_ball();
              FUN_0c3513f4();
              pcVar2 = (code *)FUN_0c34d4c8(pcVar22);
              if ((pcVar22[0x1a60] != (code)0x0) &&
                 (pcVar2 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar22[0x1a60] != (code)0x0)) {
                pcVar2 = (code *)FUN_0c34dae0(pcVar22);
                return pcVar2;
              }
              return pcVar2;
            }
            FUN_0c124180(0x2cb6dfdc,0x6c5);
            uVar14 = extraout_r1;
            do {
              bVar28 = (byte)pcVar22;
              uStack_10 = (uint)pcVar22 & 0xff;
              while (bVar28 < 9) {
                bVar28 = (char)uStack_10 + 1;
                uStack_10 = (uint)bVar28;
              }
              uVar14 = uVar14 - 1 & 0xffff;
            } while (uVar14 != 0);
            (*pcRam00000000)(1);
            if (pcRam00000000 == (code *)0x0) {
              sVar19 = 3;
              do {
                bVar28 = 0;
                do {
                  bVar28 = bVar28 + 1;
                } while (bVar28 < 9);
                sVar19 = sVar19 + -1;
              } while (sVar19 != 0);
            }
            else {
              (*pcRam00000000)(3);
            }
            (*pcRam00000000)(0);
            piStack_c = (int *)CONCAT31(piStack_c._1_3_,0xf1);
            (**(code **)pcVar26)(&piStack_c,1);
            (*pcRam20107118)(unaff_r6,unaff_r8);
            if (pcRam00000000 == (code *)0x0) {
              sVar19 = 4;
              do {
                bVar28 = 0;
                do {
                  bVar28 = bVar28 + 1;
                } while (bVar28 < 9);
                sVar19 = sVar19 + -1;
              } while (sVar19 != 0);
            }
            else {
              (*pcRam00000000)(4);
            }
            pcVar2 = (code *)(*pcRam00000000)(1);
            if (pcRam00000000 == (code *)0x0) {
              sVar19 = 3;
              do {
                bVar28 = 0;
                do {
                  bVar28 = bVar28 + 1;
                } while (bVar28 < 9);
                sVar19 = sVar19 + -1;
              } while (sVar19 != 0);
              return pcVar2;
            }
            pcVar2 = (code *)(*pcRam00000000)(3);
            return pcVar2;
          default:
            goto LAB_0c28b3b6;
          }
FUN_0c34e0ca:
          *(code **)(pcVar2 + 0x24) = pcVar2;
          *(code **)(pcVar2 + 0x5c) = pcVar2;
          *(code **)(pcVar2 + 0x94) = pcVar2;
          *(code **)(pcVar2 + 0xcc) = pcVar2;
          pcVar2[0xdc] = SUB41(pcVar26,0);
          pcVar2[0xa4] = SUB41(unaff_r10,0);
          indoor_skating(pcVar22);
          iVar24 = FUN_0c351d24();
          if (iVar24 == 0) {
            pcVar18 = *(code **)(pcVar2 + 0x140);
            pcVar22 = *(code **)(pcVar18 + 0x18);
            pcVar15 = (code *)0x0;
FUN_0c34e0f4:
            pcVar30 = pcVar2;
            (**(code **)(*(int *)pcVar22 + 8))(pcVar22,pcVar18[8],pcVar15);
            puVar12 = *(undefined4 **)(*(int *)(pcVar30 + 0x140) + 0x18);
            pcVar22 = (code *)(**(code **)*puVar12)
                                        (puVar12,*(undefined1 *)(*(int *)(pcVar30 + 0x140) + 4));
            pcVar2 = pcVar30;
            if ((int)pcVar22 < 0) {
              FUN_0c130d20(pcVar26,0x2cb6e43c,0x2cd0b248,pcVar22);
            }
            else {
              pcVar22 = *(code **)(*(int *)(pcVar30 + 0x140) + 0x18);
              pcVar25 = (code *)(uint)*(byte *)(*(int *)(pcVar30 + 0x140) + 4);
FUN_0c34e11a:
              pcVar3 = (code *)0x0;
              iVar24 = (**(code **)(*(int *)pcVar22 + 0x14))(pcVar22,pcVar25,&UNK_0c40d9b9,pcVar30);
              if (iVar24 == 0) {
                FUN_0c130d20(pcVar26,0x2cb6e460,0x2cd0b248,0xfffffffb);
                pcVar22 = (code *)0xfffffffb;
              }
              else {
                piVar32 = *(int **)(*(int *)(pcVar2 + 0x140) + 0x18);
                pcVar22 = (code *)(**(code **)(*piVar32 + 4))
                                            (piVar32,*(undefined1 *)(*(int *)(pcVar2 + 0x140) + 4));
                if ((int)pcVar22 < 0) {
                  FUN_0c130d20(pcVar26,0x2cb6e47c,0x2cd0b248,pcVar22);
                }
                else {
                  unaff_r8 = (code *)((int)unaff_r8 << 2);
                  pcVar26 = pcVar2;
FUN_0c34e142:
                  while( true ) {
                    pcVar22 = (code *)FUN_0c0e9c78(pcVar26,unaff_r8 + (int)pcVar3);
                    if ((int)pcVar22 < 0) break;
                    pcVar3 = pcVar3 + 1;
                    pcVar26 = pcVar26 + 0x38;
                    if (pcVar3 == (code *)0x4) {
                      FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                      return pcVar22;
                    }
                  }
                  pcStack00000000 = pcVar22;
                  FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)pcVar3);
                  if (((uint)pcVar3 & 0xff) != 0) {
                    uVar14 = ((uint)pcVar3 & 0xff) - 1;
                    pcVar26 = pcVar2 + (uVar14 & 0xff) * 0x38;
                    pcVar30 = unaff_r8 + (uVar14 & 0xff);
                    do {
                      FUN_0c0e9cfc(pcVar26,pcVar30);
                      bVar33 = pcVar30 != unaff_r8;
                      pcVar26 = pcVar26 + -0x38;
                      pcVar30 = pcVar30 + -1;
                    } while (bVar33);
                  }
                }
                (**(code **)(**(int **)(*(int *)(pcVar2 + 0x140) + 0x18) + 0x18))
                          (*(int **)(*(int *)(pcVar2 + 0x140) + 0x18),&UNK_0c40d9b9);
              }
            }
          }
          else {
            pcVar22 = (code *)-iVar24;
            FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar22);
          }
          aod_alarm_cb(pcVar2);
          return pcVar22;
        case (code *)0xd:
          iVar24 = unaff_r10[2];
          if (pcVar30 != (code *)0x0) {
            iVar6 = unaff_r10[3];
            piVar32 = *(int **)(unaff_r7[0x13] + 0x24);
            if (iVar6 == iVar24) {
              piVar27 = (int *)unaff_r10[1];
              if ((piVar27 != (int *)0x0) && (*piVar27 == 0)) {
                *piVar27 = 0xa1;
              }
              iVar24 = 0;
            }
            else {
              unaff_r10[3] = iVar6 + -8;
              if (*(char *)(iVar6 + -4) == '\x01') {
                iVar24 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
              }
              else {
                iVar24 = *(int *)(iVar6 + -8);
                if (*(char *)(iVar6 + -4) == '\x02') {
                  iVar24 = iVar24 << 0x10;
                }
              }
            }
            *piVar32 = iVar24;
            *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
            iVar24 = unaff_r10[3];
            if (iVar24 == unaff_r10[2]) {
              piVar32 = (int *)unaff_r10[1];
              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                *piVar32 = 0xa1;
              }
              iVar6 = 0;
            }
            else {
              unaff_r10[3] = iVar24 + -8;
              if (*(char *)(iVar24 + -4) == '\x01') {
                iVar6 = *(int *)(iVar24 + -8) + 0x2000 + (*(int *)(iVar24 + -8) >> 0x1f) >> 0xe;
              }
              else {
                iVar6 = *(int *)(iVar24 + -8);
                if (*(char *)(iVar24 + -4) == '\x02') {
                  iVar6 = iVar6 << 0x10;
                }
              }
            }
            iVar24 = unaff_r7[0x13];
            piVar32 = *(int **)(iVar24 + 0x20);
            *(undefined1 *)((int)unaff_r7 + 99) = 1;
            *piVar32 = *piVar32 + iVar6;
            if (*(char *)(iVar24 + 0x2f) != '\0') goto LAB_0c28c77c;
            if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
            unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar6;
            iVar24 = unaff_r10[2];
          }
          break;
        case (code *)0xe:
          if ((pcVar30 != (code *)0x0) && (unaff_r7[0x11] == 0)) {
            puVar31 = (undefined *)0xc28c0e5;
            FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
            unaff_r7[0x24] = 0;
            unaff_r7[0x25] = 0;
            *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
            unaff_r7[0x26] = 0;
            unaff_r7[0x27] = 0;
            unaff_r7[0x23] = unaff_r7[10];
            unaff_r7[0x3e] = 0;
            unaff_r7[0x36] = 0;
            iVar24 = unaff_r7[0xe];
            unaff_r7[0x28] = 0;
            unaff_r7[0x29] = 0;
            if (0 < iVar24) {
              iVar11 = unaff_r7[9] + (iVar24 + -1) * 0x10;
              iVar7 = unaff_r7[0x17];
              iVar6 = iVar24 + -1;
              iVar24 = iVar24 + -2;
              do {
                if (iVar6 < 0x11) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  if (iVar6 == 0) goto code_r0x0c28c14c;
                }
                else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  if (*(int *)(iVar7 + 4) == 0) {
                    *(undefined4 *)(iVar7 + 4) = 0x82;
                  }
                }
                iVar11 = iVar11 + -0x10;
                iVar6 = iVar24;
                iVar24 = iVar24 + -1;
              } while( true );
            }
            goto LAB_0c28c150;
          }
          piVar32 = (int *)unaff_r10[2];
          if ((((int)unaff_r10[3] - (int)piVar32 & 0xffffffdfU) == 8) &&
             (*(char *)((int)unaff_r7 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar32) {
              piVar32 = (int *)unaff_r10[1];
              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                *piVar32 = 0x82;
              }
              iVar24 = 0;
            }
            else {
              iVar24 = *piVar32;
              if ((char)piVar32[1] == '\x01') {
                iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar32[1] == '\x02') {
                iVar24 = iVar24 << 0x10;
              }
            }
            *(int *)unaff_r7[0xfb7] = iVar24 + unaff_r7[2];
          }
          cVar23 = *(char *)(unaff_r7[0x13] + 0x224);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          if (cVar23 == '\0') {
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
            if (*(short *)(unaff_r7[0x17] + 8) == 0) {
              iVar6 = unaff_r10[2];
              iVar24 = unaff_r10[3];
              if (8 < (uint)(iVar24 - iVar6)) {
                if (unaff_r7[5] != 0) goto LAB_0c28c77a;
                if (iVar24 == iVar6) {
                  piVar32 = (int *)unaff_r10[1];
                  if (piVar32 == (int *)0x0) {
                    iVar11 = unaff_r7[5];
LAB_0c28e1dc:
                    iVar7 = iVar24;
                    if (piVar32 != (int *)0x0) goto LAB_0c28e1de;
                  }
                  else {
                    if (*piVar32 == 0) {
                      *piVar32 = 0xa1;
LAB_0c28db4c:
                      iVar11 = 0;
                      iVar6 = unaff_r10[2];
                      goto LAB_0c28db52;
                    }
                    iVar11 = unaff_r7[5];
LAB_0c28e1de:
                    iVar7 = iVar24;
                    if (*piVar32 == 0) {
                      *piVar32 = 0xa1;
                      iVar6 = unaff_r10[2];
                      uVar21 = 0;
                      goto LAB_0c28db78;
                    }
                  }
                  uVar21 = 0;
LAB_0c28e1e4:
                  piVar32 = (int *)unaff_r10[1];
                  if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                    *piVar32 = 0xa1;
                    iVar6 = unaff_r10[2];
                    iVar7 = unaff_r10[3];
                  }
                  pcVar2 = (code *)0x0;
                }
                else {
                  if (*(char *)(iVar24 + -4) == '\x02') {
                    unaff_r10[3] = iVar24 + -8;
                    iVar11 = *(int *)(iVar24 + -8);
LAB_0c28db52:
                    iVar24 = unaff_r10[3];
                    if (iVar24 == iVar6) {
                      piVar32 = (int *)unaff_r10[1];
                      goto LAB_0c28e1dc;
                    }
                    if (*(char *)(iVar24 + -4) != '\x02') {
                      piVar32 = (int *)unaff_r10[1];
                      goto LAB_0c28ddb8;
                    }
                    unaff_r10[3] = iVar24 + -8;
                    uVar21 = *(undefined4 *)(iVar24 + -8);
LAB_0c28db78:
                    iVar7 = unaff_r10[3];
                    iVar24 = iVar7;
                    if (iVar7 == iVar6) goto LAB_0c28e1e4;
                  }
                  else {
                    piVar32 = (int *)unaff_r10[1];
                    if (piVar32 == (int *)0x0) {
                      iVar11 = unaff_r7[5];
                    }
                    else {
                      if (*piVar32 == 0) {
                        *piVar32 = 0xa0;
                        goto LAB_0c28db4c;
                      }
                      iVar11 = unaff_r7[5];
LAB_0c28ddb8:
                      if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                        *piVar32 = 0xa0;
                        iVar6 = unaff_r10[2];
                        uVar21 = 0;
                        goto LAB_0c28db78;
                      }
                    }
                    uVar21 = 0;
                  }
                  iVar7 = iVar24 + -8;
                  unaff_r10[3] = iVar7;
                  if (*(char *)(iVar24 + -4) == '\x01') {
                    pcVar2 = (code *)(*(int *)(iVar24 + -8) + 0x2000 +
                                      (*(int *)(iVar24 + -8) >> 0x1f) >> 0xe);
                  }
                  else if (*(char *)(iVar24 + -4) == '\x02') {
                    pcVar2 = (code *)(*(int *)(iVar24 + -8) << 0x10);
                  }
                  else {
                    pcVar2 = *(code **)(iVar24 + -8);
                  }
                }
                unaff_r7[0xfb6] = (int)pcVar2;
                if (iVar7 == iVar6) {
                  piVar32 = (int *)unaff_r10[1];
                  if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                    *piVar32 = 0xa1;
                  }
                  pcVar30 = (code *)0x0;
                }
                else {
                  unaff_r10[3] = iVar7 + -8;
                  if (*(char *)(iVar7 + -4) == '\x01') {
                    pcVar30 = (code *)(*(int *)(iVar7 + -8) + 0x2000 +
                                       (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe);
                  }
                  else {
                    pcVar30 = *(code **)(iVar7 + -8);
                    if (*(char *)(iVar7 + -4) == '\x02') {
                      pcVar30 = (code *)((int)pcVar30 << 0x10);
                    }
                  }
                }
                iVar24 = unaff_r7[0x13];
                unaff_r7[0xfb5] = (int)pcVar30;
                pcVar3 = (code *)FUN_0c285adc(iVar24,iVar11,unaff_r7 + 0x61);
                if (pcVar3 == (code *)0x0) {
                  pcStack00000000 = (code *)0x1;
                  pcStack00000004 = pcVar30;
                  pcStack00000008 = pcVar2;
                  FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                  (**(code **)(iVar24 + 0x254))
                            (*(undefined4 *)(iVar24 + 4),unaff_r7 + 0x62,
                             unaff_r7[99] - unaff_r7[0x62]);
                  pcVar3 = (code *)FUN_0c285adc(iVar24,uVar21,unaff_r7 + 0x61);
                  if (pcVar3 == (code *)0x0) {
                    pcStack00000000 = (code *)0x1;
                    iVar24 = unaff_r7[0x17];
                    pcStack00000004 = pcVar3;
                    pcStack00000008 = pcVar3;
                    FUN_0c28af84(iVar24,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                    (**(code **)(unaff_r7[0x13] + 0x254))
                              (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                               unaff_r7[99] - unaff_r7[0x62]);
                    iVar24 = *(int *)(iVar24 + 4);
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
          iVar24 = unaff_r10[2];
          iVar6 = unaff_r10[3];
          if (iVar6 == iVar24) {
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa1;
            }
LAB_0c28c08c:
            iVar6 = 0;
          }
          else {
            if (*(char *)(iVar6 + -4) != '\x02') {
              piVar32 = (int *)unaff_r10[1];
              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                *piVar32 = 0xa0;
              }
              goto LAB_0c28c08c;
            }
            unaff_r10[3] = iVar6 + -8;
            iVar6 = *(int *)(iVar6 + -8);
            if (iVar6 < 0) break;
          }
          *(int *)(unaff_r7[0x17] + 0x78) = iVar6;
          iVar24 = unaff_r10[2];
          break;
        case (code *)0x10:
          if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
          iVar24 = unaff_r7[0x17];
          if (*(int *)(iVar24 + 0x60) == 0) goto LAB_0c28ce62;
          puVar31 = (undefined *)0xc28bf21;
          iVar6 = (**(code **)(*(int *)(iVar24 + 0x224) + 0xc))
                            (iVar24 + 0x5c,*(undefined4 *)(iVar24 + 0x78),
                             *(undefined4 *)(iVar24 + 0x7c),*(undefined4 *)(iVar24 + 0x80));
          uVar21 = extraout_s14_10;
          uVar34 = extraout_s15_10;
          if (iVar6 != 0) {
            puVar31 = (undefined *)0xc28bf33;
            pcVar3 = (code *)(**(code **)(*(int *)(iVar24 + 0x224) + 0x10))
                                       (iVar24 + 0x5c,*(undefined4 *)(iVar24 + 0x78),
                                        *(undefined4 *)(iVar24 + 0x7c),
                                        *(undefined4 *)(iVar24 + 0x80));
            uVar21 = extraout_s14_11;
            uVar34 = extraout_s15_11;
            if (pcVar3 == (code *)0x0) goto LAB_0c28bf38;
            iVar24 = *(int *)(unaff_r7[0x17] + 4);
            goto LAB_0c28b4ac;
          }
LAB_0c28bf38:
          unaff_r6 = (code *)unaff_r10[2];
          pcVar2 = (code *)unaff_r10[3];
          if (pcVar2 == unaff_r6) {
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa1;
              pcVar2 = (code *)unaff_r10[3];
            }
            goto LAB_0c28d2f0;
          }
          if (pcVar2[-4] != (code)0x2) {
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa0;
              pcVar2 = (code *)unaff_r10[3];
            }
            goto LAB_0c28d2f0;
          }
          unaff_r10[3] = pcVar2 + -8;
          uVar14 = *(uint *)(pcVar2 + -8);
          unaff_r7[0xf] = (int)(pcVar2 + -8);
          if ((uint)unaff_r7[8] < uVar14) goto LAB_0c28c77a;
          puVar31 = (undefined *)(*(int *)(unaff_r7[0x17] + 0x70) * uVar14);
          iVar24 = unaff_r7[0xf] - (int)unaff_r6;
          pcVar30 = (code *)((iVar24 >> 3) - (int)puVar31);
          pcVar2 = pcVar30 + uVar14;
          if (uVar14 == 0) {
            pcVar2 = (code *)unaff_r7[0xf];
            goto LAB_0c28d2f0;
          }
          *unaff_r7 = (int)puVar31;
          unaff_r7[1] = uVar14;
          unaff_r7[0xb] = (int)pcVar2;
          goto LAB_0c28bf86;
        case (code *)0x13:
        case (code *)0x14:
          iVar24 = unaff_r10[2];
          if (((uint)(unaff_r10[3] - iVar24) < 9) || ((char)unaff_r7[0x24] == '\0')) {
            pcStack00000004 = (code *)0x0;
            pcStack00000000 = (code *)((int)unaff_r7 + 99);
            puVar31 = (undefined *)0xc28b6dd;
            FUN_0c28a44c(unaff_r7[0x17]);
            if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
            uVar14 = unaff_r7[0x3e] + unaff_r7[0x36];
            unaff_r6 = (code *)0x0;
            if (pcVar26 == (code *)0x13) {
              uVar21 = extraout_s14_01;
              uVar34 = extraout_s15_01;
              if (uVar14 < 0x61) {
                uVar5 = uVar14 + 7 >> 3;
                unaff_r7[0x25] = uVar14;
                unaff_r7[0x26] = uVar5;
                *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
                if (uVar14 != 0) {
                  puVar12 = (undefined4 *)unaff_r7[0x16];
                  puVar10 = (undefined1 *)puVar12[3];
                  if (puVar10 < (undefined1 *)puVar12[2]) {
                    puVar12[3] = puVar10 + 1;
                    uVar9 = *puVar10;
                    uVar5 = unaff_r7[0x26];
                  }
                  else {
                    piVar32 = (int *)*puVar12;
                    uVar9 = 0;
                    if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                      *piVar32 = 0x55;
                      uVar5 = unaff_r7[0x26];
                    }
                  }
                  *(undefined1 *)(unaff_r7 + 0x27) = uVar9;
                  if (1 < uVar5) {
                    puVar12 = (undefined4 *)unaff_r7[0x16];
                    puVar10 = (undefined1 *)puVar12[3];
                    if (puVar10 < (undefined1 *)puVar12[2]) {
                      puVar12[3] = puVar10 + 1;
                      uVar9 = *puVar10;
                      uVar5 = unaff_r7[0x26];
                    }
                    else {
                      piVar32 = (int *)*puVar12;
                      if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                        uVar9 = 0;
                      }
                      else {
                        *piVar32 = 0x55;
                        uVar5 = unaff_r7[0x26];
                        uVar9 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar9;
                    if (2 < uVar5) {
                      puVar12 = (undefined4 *)unaff_r7[0x16];
                      puVar10 = (undefined1 *)puVar12[3];
                      if (puVar10 < (undefined1 *)puVar12[2]) {
                        puVar12[3] = puVar10 + 1;
                        uVar9 = *puVar10;
                        uVar5 = unaff_r7[0x26];
                      }
                      else {
                        piVar32 = (int *)*puVar12;
                        if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                          uVar9 = 0;
                        }
                        else {
                          *piVar32 = 0x55;
                          uVar5 = unaff_r7[0x26];
                          uVar9 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar9;
                      if (3 < uVar5) {
                        puVar12 = (undefined4 *)unaff_r7[0x16];
                        puVar10 = (undefined1 *)puVar12[3];
                        if (puVar10 < (undefined1 *)puVar12[2]) {
                          puVar12[3] = puVar10 + 1;
                          uVar9 = *puVar10;
                          uVar5 = unaff_r7[0x26];
                        }
                        else {
                          piVar32 = (int *)*puVar12;
                          if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                            uVar9 = 0;
                          }
                          else {
                            *piVar32 = 0x55;
                            uVar5 = unaff_r7[0x26];
                            uVar9 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar9;
                        if (4 < uVar5) {
                          puVar12 = (undefined4 *)unaff_r7[0x16];
                          puVar10 = (undefined1 *)puVar12[3];
                          if (puVar10 < (undefined1 *)puVar12[2]) {
                            puVar12[3] = puVar10 + 1;
                            uVar9 = *puVar10;
                            uVar5 = unaff_r7[0x26];
                          }
                          else {
                            piVar32 = (int *)*puVar12;
                            if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                              uVar9 = 0;
                            }
                            else {
                              *piVar32 = 0x55;
                              uVar5 = unaff_r7[0x26];
                              uVar9 = 0;
                            }
                          }
                          *(undefined1 *)(unaff_r7 + 0x28) = uVar9;
                          if (5 < uVar5) {
                            puVar12 = (undefined4 *)unaff_r7[0x16];
                            puVar10 = (undefined1 *)puVar12[3];
                            if (puVar10 < (undefined1 *)puVar12[2]) {
                              puVar12[3] = puVar10 + 1;
                              uVar9 = *puVar10;
                              uVar5 = unaff_r7[0x26];
                            }
                            else {
                              piVar32 = (int *)*puVar12;
                              if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                                uVar9 = 0;
                              }
                              else {
                                *piVar32 = 0x55;
                                uVar5 = unaff_r7[0x26];
                                uVar9 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar9;
                            if (6 < uVar5) {
                              puVar12 = (undefined4 *)unaff_r7[0x16];
                              puVar10 = (undefined1 *)puVar12[3];
                              if (puVar10 < (undefined1 *)puVar12[2]) {
                                puVar12[3] = puVar10 + 1;
                                uVar9 = *puVar10;
                                uVar5 = unaff_r7[0x26];
                              }
                              else {
                                piVar32 = (int *)*puVar12;
                                if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                                  uVar9 = 0;
                                }
                                else {
                                  *piVar32 = 0x55;
                                  uVar5 = unaff_r7[0x26];
                                  uVar9 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar9;
                              if (7 < uVar5) {
                                puVar12 = (undefined4 *)unaff_r7[0x16];
                                puVar10 = (undefined1 *)puVar12[3];
                                if (puVar10 < (undefined1 *)puVar12[2]) {
                                  puVar12[3] = puVar10 + 1;
                                  uVar9 = *puVar10;
                                  uVar5 = unaff_r7[0x26];
                                }
                                else {
                                  piVar32 = (int *)*puVar12;
                                  if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                                    uVar9 = 0;
                                  }
                                  else {
                                    *piVar32 = 0x55;
                                    uVar5 = unaff_r7[0x26];
                                    uVar9 = 0;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar9;
                                if (8 < uVar5) {
                                  puVar12 = (undefined4 *)unaff_r7[0x16];
                                  puVar10 = (undefined1 *)puVar12[3];
                                  if (puVar10 < (undefined1 *)puVar12[2]) {
                                    puVar12[3] = puVar10 + 1;
                                    uVar9 = *puVar10;
                                    uVar5 = unaff_r7[0x26];
                                  }
                                  else {
                                    piVar32 = (int *)*puVar12;
                                    if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                                      uVar9 = 0;
                                    }
                                    else {
                                      *piVar32 = 0x55;
                                      uVar5 = unaff_r7[0x26];
                                      uVar9 = 0;
                                    }
                                  }
                                  *(undefined1 *)(unaff_r7 + 0x29) = uVar9;
                                  if (9 < uVar5) {
                                    puVar12 = (undefined4 *)unaff_r7[0x16];
                                    puVar10 = (undefined1 *)puVar12[3];
                                    if (puVar10 < (undefined1 *)puVar12[2]) {
                                      puVar12[3] = puVar10 + 1;
                                      uVar9 = *puVar10;
                                      uVar5 = unaff_r7[0x26];
                                    }
                                    else {
                                      piVar32 = (int *)*puVar12;
                                      if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                                        uVar9 = 0;
                                      }
                                      else {
                                        *piVar32 = 0x55;
                                        uVar5 = unaff_r7[0x26];
                                        uVar9 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar9;
                                    if (10 < uVar5) {
                                      puVar12 = (undefined4 *)unaff_r7[0x16];
                                      puVar10 = (undefined1 *)puVar12[3];
                                      if (puVar10 < (undefined1 *)puVar12[2]) {
                                        puVar12[3] = puVar10 + 1;
                                        uVar9 = *puVar10;
                                        uVar5 = unaff_r7[0x26];
                                      }
                                      else {
                                        piVar32 = (int *)*puVar12;
                                        if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                                          uVar9 = 0;
                                        }
                                        else {
                                          *piVar32 = 0x55;
                                          uVar5 = unaff_r7[0x26];
                                          uVar9 = 0;
                                        }
                                      }
                                      *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar9;
                                      if (0xb < uVar5) {
                                        puVar12 = (undefined4 *)unaff_r7[0x16];
                                        pbVar17 = (byte *)puVar12[3];
                                        if (pbVar17 < (byte *)puVar12[2]) {
                                          puVar12[3] = pbVar17 + 1;
                                          unaff_r6 = (code *)(uint)*pbVar17;
                                        }
                                        else {
                                          piVar32 = (int *)*puVar12;
                                          if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                                            *piVar32 = 0x55;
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
                piVar32 = (int *)unaff_r7[0x23];
                if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                  *piVar32 = 0x12;
                  iVar24 = unaff_r10[2];
                  break;
                }
              }
              goto LAB_0c28b3b6;
            }
            func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
            iVar24 = unaff_r7[0x17];
            unaff_r7[0x2a] = unaff_r7[10];
            unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
            uVar9 = *(undefined1 *)(iVar24 + 0xb8);
            unaff_r7[0x65] = unaff_r7[0x10];
            unaff_r7[0x2c] = 0;
            unaff_r7[0x2d] = 0;
            unaff_r7[0x2e] = 0;
            unaff_r7[0x2f] = 0;
            unaff_r7[0x2b] = 0;
            unaff_r7[0x30] = 0;
            *(undefined1 *)((int)unaff_r7 + 0x191) = uVar9;
            unaff_r7[0x61] = iVar24;
            unaff_r7[0x62] = (int)(unaff_r7 + 3000);
            if (uVar14 < 0x61) {
              *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
              uVar5 = uVar14 + 7 >> 3;
              unaff_r7[0x2c] = uVar14;
              unaff_r7[0x2d] = uVar5;
              if (uVar14 != 0) {
                puVar12 = (undefined4 *)unaff_r7[0x16];
                puVar10 = (undefined1 *)puVar12[3];
                if (puVar10 < (undefined1 *)puVar12[2]) {
                  puVar12[3] = puVar10 + 1;
                  uVar9 = *puVar10;
                }
                else {
                  piVar32 = (int *)*puVar12;
                  if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                    *piVar32 = 0x55;
                  }
                  uVar9 = 0;
                }
                *(undefined1 *)(unaff_r7 + 0x2e) = uVar9;
                if (uVar5 != 1) {
                  puVar12 = (undefined4 *)unaff_r7[0x16];
                  puVar10 = (undefined1 *)puVar12[3];
                  if (puVar10 < (undefined1 *)puVar12[2]) {
                    puVar12[3] = puVar10 + 1;
                    uVar9 = *puVar10;
                  }
                  else {
                    piVar32 = (int *)*puVar12;
                    if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                      *piVar32 = 0x55;
                    }
                    uVar9 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar9;
                  if (uVar5 != 2) {
                    puVar12 = (undefined4 *)unaff_r7[0x16];
                    puVar10 = (undefined1 *)puVar12[3];
                    if (puVar10 < (undefined1 *)puVar12[2]) {
                      puVar12[3] = puVar10 + 1;
                      uVar9 = *puVar10;
                    }
                    else {
                      piVar32 = (int *)*puVar12;
                      if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                        *piVar32 = 0x55;
                      }
                      uVar9 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xba) = uVar9;
                    if (uVar5 != 3) {
                      puVar12 = (undefined4 *)unaff_r7[0x16];
                      puVar10 = (undefined1 *)puVar12[3];
                      if (puVar10 < (undefined1 *)puVar12[2]) {
                        puVar12[3] = puVar10 + 1;
                        uVar9 = *puVar10;
                      }
                      else {
                        piVar32 = (int *)*puVar12;
                        if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                          *piVar32 = 0x55;
                        }
                        uVar9 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar9;
                      if (uVar5 != 4) {
                        puVar12 = (undefined4 *)unaff_r7[0x16];
                        puVar10 = (undefined1 *)puVar12[3];
                        if (puVar10 < (undefined1 *)puVar12[2]) {
                          puVar12[3] = puVar10 + 1;
                          uVar9 = *puVar10;
                        }
                        else {
                          piVar32 = (int *)*puVar12;
                          if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                            *piVar32 = 0x55;
                          }
                          uVar9 = 0;
                        }
                        *(undefined1 *)(unaff_r7 + 0x2f) = uVar9;
                        if (uVar5 != 5) {
                          puVar12 = (undefined4 *)unaff_r7[0x16];
                          puVar10 = (undefined1 *)puVar12[3];
                          if (puVar10 < (undefined1 *)puVar12[2]) {
                            puVar12[3] = puVar10 + 1;
                            uVar9 = *puVar10;
                          }
                          else {
                            piVar32 = (int *)*puVar12;
                            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                              *piVar32 = 0x55;
                            }
                            uVar9 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar9;
                          if (uVar5 != 6) {
                            puVar12 = (undefined4 *)unaff_r7[0x16];
                            puVar10 = (undefined1 *)puVar12[3];
                            if (puVar10 < (undefined1 *)puVar12[2]) {
                              puVar12[3] = puVar10 + 1;
                              uVar9 = *puVar10;
                            }
                            else {
                              piVar32 = (int *)*puVar12;
                              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                                *piVar32 = 0x55;
                              }
                              uVar9 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar9;
                            if (uVar5 != 7) {
                              puVar12 = (undefined4 *)unaff_r7[0x16];
                              puVar10 = (undefined1 *)puVar12[3];
                              if (puVar10 < (undefined1 *)puVar12[2]) {
                                puVar12[3] = puVar10 + 1;
                                uVar9 = *puVar10;
                              }
                              else {
                                piVar32 = (int *)*puVar12;
                                if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                                  *piVar32 = 0x55;
                                }
                                uVar9 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar9;
                              if (uVar5 != 8) {
                                puVar12 = (undefined4 *)unaff_r7[0x16];
                                puVar10 = (undefined1 *)puVar12[3];
                                if (puVar10 < (undefined1 *)puVar12[2]) {
                                  puVar12[3] = puVar10 + 1;
                                  uVar9 = *puVar10;
                                }
                                else {
                                  piVar32 = (int *)*puVar12;
                                  if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                                    *piVar32 = 0x55;
                                  }
                                  uVar9 = 0;
                                }
                                *(undefined1 *)(unaff_r7 + 0x30) = uVar9;
                                if (uVar5 != 9) {
                                  puVar12 = (undefined4 *)unaff_r7[0x16];
                                  puVar10 = (undefined1 *)puVar12[3];
                                  if (puVar10 < (undefined1 *)puVar12[2]) {
                                    puVar12[3] = puVar10 + 1;
                                    uVar9 = *puVar10;
                                  }
                                  else {
                                    piVar32 = (int *)*puVar12;
                                    if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                                      *piVar32 = 0x55;
                                    }
                                    uVar9 = 0;
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar9;
                                  if (uVar5 != 10) {
                                    puVar12 = (undefined4 *)unaff_r7[0x16];
                                    puVar10 = (undefined1 *)puVar12[3];
                                    if (puVar10 < (undefined1 *)puVar12[2]) {
                                      puVar12[3] = puVar10 + 1;
                                      uVar9 = *puVar10;
                                    }
                                    else {
                                      piVar32 = (int *)*puVar12;
                                      if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                                        *piVar32 = 0x55;
                                      }
                                      uVar9 = 0;
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar9;
                                    if (uVar5 == 0xc) {
                                      puVar12 = (undefined4 *)unaff_r7[0x16];
                                      pbVar17 = (byte *)puVar12[3];
                                      if (pbVar17 < (byte *)puVar12[2]) {
                                        puVar12[3] = pbVar17 + 1;
                                        unaff_r6 = (code *)(uint)*pbVar17;
                                      }
                                      else {
                                        piVar32 = (int *)*puVar12;
                                        if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                                          *piVar32 = 0x55;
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
            else if (*(int *)(iVar24 + 4) == 0) {
              *(undefined4 *)(iVar24 + 4) = 0x12;
            }
            pcStack00000000 = (code *)0x0;
            pcStack00000004 = (code *)0x0;
            puVar31 = (undefined *)0xc28b91b;
            FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
            iVar24 = unaff_r10[2];
            uVar21 = extraout_s14_02;
            uVar34 = extraout_s15_02;
          }
          break;
        case (code *)0x15:
          piVar32 = (int *)unaff_r10[2];
          if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar32)) &&
             (*(char *)((int)unaff_r7 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar32) {
              piVar32 = (int *)unaff_r10[1];
              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                *piVar32 = 0x82;
              }
              iVar24 = 0;
            }
            else {
              iVar24 = *piVar32;
              if ((char)piVar32[1] == '\x01') {
                iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar32[1] == '\x02') {
                iVar24 = iVar24 << 0x10;
              }
            }
            *(int *)unaff_r7[0xfb7] = iVar24 + unaff_r7[2];
          }
          cVar23 = *(char *)(unaff_r7[0x13] + 0x224);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          if (cVar23 != '\0') goto LAB_0c28c77c;
          iVar24 = unaff_r10[2];
          iVar6 = unaff_r10[3];
          if (iVar6 == iVar24) {
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa1;
              iVar24 = unaff_r10[2];
              iVar7 = unaff_r10[3];
              iVar11 = 0;
              goto LAB_0c28bd5e;
            }
            iVar11 = unaff_r7[0xfb6];
LAB_0c28d87c:
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa1;
            }
            iVar24 = 0;
          }
          else {
            iVar7 = iVar6 + -8;
            unaff_r10[3] = iVar7;
            if (*(char *)(iVar6 + -4) == '\x01') {
              iVar11 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar11 = *(int *)(iVar6 + -8);
              if (*(char *)(iVar6 + -4) == '\x02') {
                iVar11 = iVar11 << 0x10;
              }
            }
LAB_0c28bd5e:
            iVar11 = iVar11 + unaff_r7[0xfb6];
            unaff_r7[0xfb6] = iVar11;
            if (iVar7 == iVar24) {
              piVar32 = (int *)unaff_r10[1];
              goto LAB_0c28d87c;
            }
            unaff_r10[3] = iVar7 + -8;
            if (*(char *)(iVar7 + -4) == '\x01') {
              iVar24 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar24 = *(int *)(iVar7 + -8);
              if (*(char *)(iVar7 + -4) == '\x02') {
                iVar24 = iVar24 << 0x10;
              }
            }
          }
          iVar6 = unaff_r7[0xfb5];
          unaff_r7[0xfb5] = iVar24 + iVar6;
          if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
          puVar31 = (undefined *)0xc28bdbb;
          FUN_0c289f8c(unaff_r7 + 0x428,iVar24 + iVar6,iVar11);
          iVar24 = unaff_r10[2];
          uVar21 = extraout_s14_07;
          uVar34 = extraout_s15_07;
          break;
        case (code *)0x16:
          piVar32 = (int *)unaff_r10[2];
          if ((8 < (uint)((int)unaff_r10[3] - (int)piVar32)) &&
             (*(char *)((int)unaff_r7 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar32) {
              piVar32 = (int *)unaff_r10[1];
              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                *piVar32 = 0x82;
              }
              iVar24 = 0;
            }
            else {
              iVar24 = *piVar32;
              if ((char)piVar32[1] == '\x01') {
                iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar32[1] == '\x02') {
                iVar24 = iVar24 << 0x10;
              }
            }
            *(int *)unaff_r7[0xfb7] = iVar24 + unaff_r7[2];
          }
          cVar23 = *(char *)(unaff_r7[0x13] + 0x224);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          if (cVar23 != '\0') goto LAB_0c28c77c;
          iVar24 = unaff_r10[3];
          if (iVar24 == unaff_r10[2]) {
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa1;
            }
            iVar6 = 0;
          }
          else {
            unaff_r10[3] = iVar24 + -8;
            if (*(char *)(iVar24 + -4) == '\x01') {
              iVar6 = *(int *)(iVar24 + -8) + 0x2000 + (*(int *)(iVar24 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar6 = *(int *)(iVar24 + -8);
              if (*(char *)(iVar24 + -4) == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
          }
          iVar24 = unaff_r7[0xfb5];
          unaff_r7[0xfb5] = iVar6 + iVar24;
          if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
          puVar31 = &UNK_0c28c5a3;
          FUN_0c289f8c(unaff_r7 + 0x428,iVar6 + iVar24,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
          iVar24 = unaff_r10[2];
          uVar21 = extraout_s14_15;
          uVar34 = extraout_s15_15;
          break;
        case (code *)0x19:
          iVar24 = unaff_r10[2];
          uVar5 = unaff_r10[3] - iVar24;
          uVar13 = 0;
          uVar14 = (int)uVar5 >> 3;
          if (0x30 < uVar5) {
            iVar6 = unaff_r7[0xfb5];
            unaff_r8 = (code *)unaff_r7[0xfb6];
            unaff_r6 = (code *)0x82;
            while( true ) {
              uVar5 = (int)uVar5 >> 3;
              if (uVar13 < uVar5) {
                cVar23 = *(char *)(iVar24 + uVar13 * 8 + 4);
                iVar11 = *(int *)(iVar24 + uVar13 * 8);
                if (cVar23 == '\x01') {
                  iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
                }
                else if (cVar23 == '\x02') {
                  iVar11 = iVar11 << 0x10;
                }
              }
              else {
                piVar32 = (int *)unaff_r10[1];
                if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
                  iVar11 = 0;
                }
                else {
                  *piVar32 = 0x82;
                  iVar24 = unaff_r10[2];
                  uVar5 = unaff_r10[3] - iVar24 >> 3;
                  iVar11 = 0;
                }
              }
              iVar6 = iVar6 + iVar11;
              uVar29 = uVar13 + 1;
              unaff_r7[0xfb5] = iVar6;
              if (uVar29 < uVar5) {
                iVar11 = *(int *)(iVar24 + uVar29 * 8);
                cVar23 = *(char *)(iVar24 + uVar29 * 8 + 4);
                if (cVar23 == '\x01') {
                  iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
                }
                else if (cVar23 == '\x02') {
                  iVar11 = iVar11 << 0x10;
                }
              }
              else {
                piVar32 = (int *)unaff_r10[1];
                if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                  *piVar32 = 0x82;
                }
                iVar11 = 0;
              }
              unaff_r8 = unaff_r8 + iVar11;
              unaff_r7[0xfb6] = (int)unaff_r8;
              puVar31 = &UNK_0c28c4c5;
              FUN_0c289c1c(unaff_r7 + 0x428,iVar6,unaff_r8);
              uVar5 = uVar13 + 8;
              uVar13 = uVar13 + 2;
              if (uVar14 <= uVar5) break;
              iVar24 = unaff_r10[2];
              uVar5 = unaff_r10[3] - iVar24;
            }
            iVar24 = unaff_r10[2];
            uVar21 = extraout_s14_14;
            uVar34 = extraout_s15_14;
          }
          if (uVar13 < uVar14) {
            unaff_r6 = (code *)unaff_r7[0xfb5];
            uVar13 = uVar13 + 5;
            unaff_r7[0xf] = uVar14;
            pcVar2 = (code *)unaff_r7[0xfb6];
            do {
              uVar14 = unaff_r10[3] - iVar24 >> 3;
              if (uVar14 <= uVar13 - 5) {
                piVar32 = (int *)unaff_r10[1];
                if (piVar32 == (int *)0x0) {
                  iVar6 = 0;
                  goto code_r0x0c28cbae;
                }
                if (*piVar32 == 0) {
                  *piVar32 = 0x82;
                  iVar24 = unaff_r10[2];
                  uVar14 = unaff_r10[3] - iVar24 >> 3;
                  if (uVar13 - 4 < uVar14) goto code_r0x0c28cbba;
                  goto code_r0x0c28ccde;
                }
                if (uVar13 - 4 < uVar14) goto code_r0x0c28cbba;
code_r0x0c28ce1a:
                pcVar30 = unaff_r6;
                if (uVar13 - 3 < uVar14) goto code_r0x0c28cbe0;
code_r0x0c28ce24:
                pcVar30 = unaff_r6;
                if (uVar14 <= uVar13 - 2) goto code_r0x0c28ce2e;
code_r0x0c28cc02:
                iVar6 = uVar13 * 8 + -0x10;
                cVar23 = *(char *)(iVar24 + iVar6 + 4);
                iVar6 = *(int *)(iVar24 + iVar6);
                if (cVar23 == '\x01') {
                  pcVar26 = pcVar2 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
                }
                else if (cVar23 == '\x02') {
                  pcVar26 = pcVar2 + iVar6 * 0x10000;
                }
                else {
                  pcVar26 = pcVar2 + iVar6;
                }
                if (uVar14 <= uVar13 - 1) goto code_r0x0c28cd56;
                goto code_r0x0c28cc26;
              }
              iVar6 = uVar13 * 8 + -0x28;
              cVar23 = *(char *)(iVar24 + iVar6 + 4);
              iVar6 = *(int *)(iVar24 + iVar6);
              if (cVar23 == '\x01') {
                iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
              }
              else if (cVar23 == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
code_r0x0c28cbae:
              unaff_r6 = unaff_r6 + iVar6;
              if (uVar13 - 4 < uVar14) {
code_r0x0c28cbba:
                iVar6 = uVar13 * 8 + -0x20;
                cVar23 = *(char *)(iVar24 + iVar6 + 4);
                iVar6 = *(int *)(iVar24 + iVar6);
                if (cVar23 == '\x01') {
                  iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
                }
                else if (cVar23 == '\x02') {
                  iVar6 = iVar6 << 0x10;
                }
                pcVar2 = pcVar2 + iVar6;
                pcVar30 = unaff_r6;
                if (uVar13 - 3 < uVar14) goto code_r0x0c28cbe0;
code_r0x0c28cd0a:
                piVar32 = (int *)unaff_r10[1];
                pcVar30 = unaff_r6;
                if (piVar32 == (int *)0x0) goto code_r0x0c28cbfa;
                if (*piVar32 != 0) goto code_r0x0c28ce24;
                *piVar32 = 0x82;
                iVar24 = unaff_r10[2];
                uVar14 = unaff_r10[3] - iVar24 >> 3;
                if (uVar13 - 2 < uVar14) goto code_r0x0c28cc02;
              }
              else {
code_r0x0c28ccde:
                piVar32 = (int *)unaff_r10[1];
                pcVar30 = unaff_r6;
                if (piVar32 == (int *)0x0) {
                  if (uVar14 <= uVar13 - 3) goto code_r0x0c28cbfa;
                }
                else {
                  if (*piVar32 != 0) goto code_r0x0c28ce1a;
                  *piVar32 = 0x82;
                  iVar24 = unaff_r10[2];
                  uVar14 = unaff_r10[3] - iVar24 >> 3;
                  if (uVar14 <= uVar13 - 3) goto code_r0x0c28cd0a;
                }
code_r0x0c28cbe0:
                iVar6 = uVar13 * 8 + -0x18;
                cVar23 = *(char *)(iVar24 + iVar6 + 4);
                iVar6 = *(int *)(iVar24 + iVar6);
                if (cVar23 == '\x01') {
                  unaff_r6 = pcVar30 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
                }
                else if (cVar23 == '\x02') {
                  unaff_r6 = pcVar30 + iVar6 * 0x10000;
                }
                else {
                  unaff_r6 = pcVar30 + iVar6;
                }
code_r0x0c28cbfa:
                if (uVar13 - 2 < uVar14) goto code_r0x0c28cc02;
              }
              piVar32 = (int *)unaff_r10[1];
              pcVar26 = pcVar2;
              if (piVar32 == (int *)0x0) {
                unaff_r8 = pcVar2;
                if (uVar13 - 1 < uVar14) goto code_r0x0c28cc26;
joined_r0x0c28d07e:
                pcVar2 = pcVar26;
                in_r12 = pcVar2;
                if (uVar13 < uVar14) goto code_r0x0c28cc46;
              }
              else {
                if (*piVar32 == 0) {
                  *piVar32 = 0x82;
                  iVar24 = unaff_r10[2];
                  uVar14 = unaff_r10[3] - iVar24 >> 3;
                  if (uVar13 - 1 < uVar14) goto code_r0x0c28cc26;
code_r0x0c28cd56:
                  piVar32 = (int *)unaff_r10[1];
                  unaff_r8 = pcVar2;
                  if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) goto joined_r0x0c28d07e;
                  *piVar32 = 0x82;
                  iVar24 = unaff_r10[2];
                  uVar14 = unaff_r10[3] - iVar24 >> 3;
                  pcVar2 = pcVar26;
                }
                else {
code_r0x0c28ce2e:
                  pcVar26 = pcVar2;
                  unaff_r8 = pcVar2;
                  if (uVar14 <= uVar13 - 1) goto joined_r0x0c28d07e;
code_r0x0c28cc26:
                  iVar6 = uVar13 * 8 + -8;
                  cVar23 = *(char *)(iVar24 + iVar6 + 4);
                  iVar6 = *(int *)(iVar24 + iVar6);
                  unaff_r8 = pcVar2;
                  pcVar2 = pcVar26;
                  if (cVar23 == '\x01') {
                    unaff_r6 = unaff_r6 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
                  }
                  else if (cVar23 == '\x02') {
                    unaff_r6 = unaff_r6 + iVar6 * 0x10000;
                  }
                  else {
                    unaff_r6 = unaff_r6 + iVar6;
                  }
                }
                in_r12 = pcVar2;
                if (uVar13 < uVar14) {
code_r0x0c28cc46:
                  cVar23 = *(char *)(iVar24 + uVar13 * 8 + 4);
                  iVar24 = *(int *)(iVar24 + uVar13 * 8);
                  if (cVar23 == '\x01') {
                    pcVar2 = in_r12 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
                  }
                  else if (cVar23 == '\x02') {
                    pcVar2 = in_r12 + iVar24 * 0x10000;
                  }
                  else {
                    pcVar2 = in_r12 + iVar24;
                  }
                }
                else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  piVar32 = (int *)unaff_r10[1];
                  if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                    *piVar32 = 0x82;
                  }
                }
              }
              puVar31 = &UNK_0c28cc75;
              pcStack00000000 = in_r12;
              pcStack00000004 = unaff_r6;
              pcStack00000008 = pcVar2;
              FUN_0c28a040(unaff_r7 + 0x428,pcVar30,unaff_r8);
              unaff_r7[0xfb5] = (int)unaff_r6;
              unaff_r7[0xfb6] = (int)pcVar2;
              uVar14 = uVar13 + 1;
              iVar24 = unaff_r10[2];
              uVar13 = uVar13 + 6;
              uVar21 = extraout_s14_17;
              uVar34 = extraout_s15_17;
            } while (uVar14 < (uint)unaff_r7[0xf]);
          }
          goto LAB_0c28c788;
        case (code *)0x1a:
          in_r12 = (code *)unaff_r10[2];
          iVar24 = unaff_r10[3] - (int)in_r12;
          unaff_r8 = (code *)(iVar24 >> 3 & 0xfffffffd);
          pcVar2 = (code *)(iVar24 >> 3 & 2);
          if (unaff_r8 <= pcVar2) goto code_r0x0c28cb60;
          pcVar30 = (code *)unaff_r7[0xfb5];
          unaff_r6 = (code *)unaff_r7[0xfb6];
          goto code_r0x0c28c696;
        case (code *)0x1b:
          unaff_r6 = (code *)unaff_r10[2];
          iVar24 = unaff_r10[3] - (int)unaff_r6;
          unaff_r8 = (code *)(iVar24 >> 3 & 0xfffffffd);
          unaff_r4 = (code *)(iVar24 >> 3 & 2);
          if (unaff_r8 <= unaff_r4) goto code_r0x0c28ce02;
          unaff_r5 = (code *)unaff_r7[0xfb6];
          unaff_r11 = 0x82;
          in_r3 = (code *)unaff_r7[0xfb5];
          goto code_r0x0c28c3b4;
        case (code *)0x1c:
          puVar12 = (undefined4 *)unaff_r7[0x16];
          pcVar30 = (code *)puVar12[3];
          if (pcVar30 < pcVar2) {
            puVar12[3] = pcVar30 + 1;
            pcVar3 = (code *)((int)(char)*pcVar30 << 8);
            pcVar30 = pcVar30 + 1;
code_r0x0c28c27e:
            if (pcVar30 < (code *)puVar12[2]) {
code_r0x0c28d11e:
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar30 + 1;
              pcVar3 = (code *)((uint)(byte)*pcVar30 | (uint)pcVar3);
            }
            else {
              piVar32 = *(int **)unaff_r7[0x16];
              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                *piVar32 = 0x55;
              }
            }
          }
          else {
            piVar32 = (int *)*puVar12;
            if (piVar32 == (int *)0x0) {
              if (pcVar30 < (code *)puVar12[2]) {
                pcVar3 = (code *)0x0;
                goto code_r0x0c28d11e;
              }
            }
            else {
              if (*piVar32 == 0) {
                *piVar32 = 0x55;
                pcVar30 = (code *)puVar12[3];
                pcVar3 = (code *)0x0;
                goto code_r0x0c28c27e;
              }
              if (pcVar30 < (code *)puVar12[2]) {
                pcVar3 = (code *)0x0;
                goto code_r0x0c28d11e;
              }
            }
          }
          if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
          goto LAB_0c28d6e6;
          *(undefined4 *)unaff_r10[3] = pcVar3;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
          unaff_r10[3] = unaff_r10[3] + 8;
          goto LAB_0c28c2c0;
        case (code *)0x1e:
        case (code *)0x1f:
          iVar24 = unaff_r10[2];
          iVar6 = unaff_r10[3] - iVar24;
          uVar5 = iVar6 >> 3 & 0xfffffffd;
          uVar14 = iVar6 >> 3 & 2;
          unaff_r8 = (code *)(uint)(pcVar26 == (code *)0x1f);
          if (uVar5 <= uVar14) goto LAB_0c28c788;
          pcVar30 = (code *)unaff_r7[0xfb5];
          unaff_r7[0xb] = uVar5;
          unaff_r7[0xc] = (int)unaff_r8;
          pcVar2 = (code *)unaff_r7[0xfb6];
          goto LAB_0c28b5f6;
        default:
          if (pcVar26 < (code *)0xf7) {
            if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
              *(undefined4 *)unaff_r10[3] = pcVar26 + -0x8b;
              *(undefined1 *)(unaff_r10[3] + 4) = 2;
              goto LAB_0c28c2b6;
            }
            goto LAB_0c28d6e6;
          }
          pcVar3 = *(code **)(unaff_r7[0x16] + 0xc);
          if (pcVar26 < (code *)0xfb) {
            iVar24 = (int)(pcVar26 + -0xf7) * 0x100;
            if (pcVar3 < pcVar2) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar3 + 1;
              iVar24 = iVar24 + (uint)(byte)*pcVar3;
            }
            else {
              piVar32 = *(int **)unaff_r7[0x16];
              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                *piVar32 = 0x55;
              }
            }
            iVar24 = iVar24 + 0x6c;
          }
          else {
            if (pcVar26 == (code *)0xff) {
              if (pcVar3 < pcVar2) {
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar3 + 1;
                uVar14 = (uint)(byte)*pcVar3 << 0x18;
                pcVar3 = pcVar3 + 1;
LAB_0c28d68a:
                pcVar2 = *(code **)(unaff_r7[0x16] + 8);
                if (pcVar3 < pcVar2) {
LAB_0c28ec42:
                  pcVar30 = pcVar3 + 1;
                  *(code **)(unaff_r7[0x16] + 0xc) = pcVar30;
                  uVar5 = (uint)(byte)*pcVar3 << 0x10;
LAB_0c28d6b0:
                  if (pcVar2 <= pcVar30) {
                    piVar32 = *(int **)unaff_r7[0x16];
                    if (piVar32 == (int *)0x0) {
                      pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
                      goto LAB_0c28d6c4;
                    }
                    goto LAB_0c28ec5c;
                  }
                  pcVar26 = pcVar30 + 1;
                  *(code **)(unaff_r7[0x16] + 0xc) = pcVar26;
                  uVar13 = (uint)(byte)*pcVar30 << 8;
                  goto LAB_0c28ec6c;
                }
                piVar32 = *(int **)unaff_r7[0x16];
                if (piVar32 != (int *)0x0) {
                  if (*piVar32 == 0) {
                    *piVar32 = 0x55;
                    pcVar2 = *(code **)(unaff_r7[0x16] + 8);
                    pcVar30 = *(code **)(unaff_r7[0x16] + 0xc);
                    uVar5 = 0;
                    goto LAB_0c28d6b0;
                  }
                  uVar5 = 0;
                  goto LAB_0c28eccc;
                }
                pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
                uVar5 = 0;
LAB_0c28d6c4:
                uVar13 = 0;
              }
              else {
                puVar12 = (undefined4 *)unaff_r7[0x16];
                piVar32 = (int *)*puVar12;
                if (piVar32 == (int *)0x0) {
                  pcVar2 = *(code **)(unaff_r7[0x16] + 8);
                  if (pcVar2 <= pcVar3) {
                    uVar14 = 0;
                    goto LAB_0c28ec9e;
                  }
                  uVar14 = 0;
                  goto LAB_0c28ec42;
                }
                if (*piVar32 == 0) {
                  *piVar32 = 0x55;
                  uVar14 = 0;
                  pcVar3 = (code *)puVar12[3];
                  goto LAB_0c28d68a;
                }
                pcVar2 = *(code **)(unaff_r7[0x16] + 8);
                if (pcVar3 < pcVar2) {
                  uVar14 = 0;
                  goto LAB_0c28ec42;
                }
                uVar5 = 0;
                uVar14 = 0;
LAB_0c28ec5c:
                if (*piVar32 == 0) {
                  *piVar32 = 0x55;
                  pcVar2 = *(code **)(unaff_r7[0x16] + 8);
                  pcVar26 = *(code **)(unaff_r7[0x16] + 0xc);
                  uVar13 = 0;
LAB_0c28ec6c:
                  if (pcVar26 < pcVar2) {
                    *(code **)(unaff_r7[0x16] + 0xc) = pcVar26 + 1;
                    uVar14 = uVar14 | (byte)*pcVar26;
                    pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
                  }
                  else {
                    piVar32 = *(int **)unaff_r7[0x16];
                    if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                      *piVar32 = 0x55;
                    }
                    pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
                  }
                }
                else {
LAB_0c28eccc:
                  uVar13 = 0;
                  pcVar30 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
                }
              }
              uVar14 = uVar13 | uVar5 | uVar14;
              puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
              puVar8 = (uint *)unaff_r10[3];
              if (pcVar30 == (code *)0x0) {
                if (puVar8 != puVar4) {
                  *puVar8 = uVar14;
                  *(undefined1 *)(unaff_r10[3] + 4) = 0;
                  goto LAB_0c28c2b6;
                }
              }
              else {
                iVar24 = unaff_r7[0xd];
                if (64000 < uVar14 + 32000) {
                  iVar24 = 1;
                }
                unaff_r7[0xd] = iVar24;
                if (puVar8 != puVar4) {
                  *puVar8 = uVar14;
                  *(undefined1 *)(unaff_r10[3] + 4) = 2;
                  goto LAB_0c28c2b6;
                }
              }
              goto LAB_0c28d6e6;
            }
            iVar24 = (int)(pcVar26 + -0xfb) * 0x100;
            if (pcVar3 < pcVar2) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar3 + 1;
              iVar24 = iVar24 + (uint)(byte)*pcVar3;
            }
            else {
              piVar32 = *(int **)unaff_r7[0x16];
              if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
                *piVar32 = 0x55;
              }
            }
            iVar24 = -0x6c - iVar24;
          }
          if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
            *(int *)unaff_r10[3] = iVar24;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c28c2b6;
          }
LAB_0c28d6e6:
          piVar32 = (int *)unaff_r10[1];
          if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
LAB_0c28c2c0:
            pcVar2 = *(code **)(unaff_r7[0x16] + 8);
            pcVar30 = *(code **)(unaff_r7[0x16] + 0xc);
          }
          else {
            *piVar32 = 0x82;
            pcVar2 = *(code **)(unaff_r7[0x16] + 8);
            pcVar30 = *(code **)(unaff_r7[0x16] + 0xc);
          }
          goto LAB_0c28b258;
        }
        goto LAB_0c28b3ba;
      }
      unaff_r6 = (code *)unaff_r10[2];
      iVar24 = unaff_r10[3] - (int)unaff_r6;
code_r0x0c28c3b4:
      pcVar2 = (code *)(iVar24 >> 3);
      if (((int)unaff_r8 - (int)unaff_r4) * -0x80000000 < 0) {
        if (unaff_r4 < pcVar2) {
          iVar24 = *(int *)(unaff_r6 + (int)unaff_r4 * 8);
          if (unaff_r6[(int)unaff_r4 * 8 + 4] == (code)0x1) {
            iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)unaff_r4 * 8 + 4] == (code)0x2) {
            iVar24 = iVar24 << 0x10;
          }
        }
        else {
          piVar32 = (int *)unaff_r10[1];
          if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
            iVar24 = 0;
          }
          else {
            *piVar32 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            pcVar2 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
            iVar24 = 0;
          }
        }
        unaff_r5 = unaff_r5 + iVar24;
        unaff_r4 = unaff_r4 + 1;
      }
      pcVar30 = unaff_r4 + 1;
      if (unaff_r4 < pcVar2) {
        iVar24 = *(int *)(unaff_r6 + (int)unaff_r4 * 8);
        if (unaff_r6[(int)unaff_r4 * 8 + 4] == (code)0x1) {
          iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
        }
        else if (unaff_r6[(int)unaff_r4 * 8 + 4] == (code)0x2) {
          iVar24 = iVar24 << 0x10;
        }
LAB_0c28c30e:
        in_r3 = in_r3 + iVar24;
        unaff_r7[0xf] = (int)in_r3;
        if (pcVar30 < pcVar2) {
LAB_0c28c316:
          iVar24 = *(int *)(unaff_r6 + (int)pcVar30 * 8);
          if (unaff_r6[(int)pcVar30 * 8 + 4] == (code)0x1) {
            in_r3 = in_r3 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
          }
          else if (unaff_r6[(int)pcVar30 * 8 + 4] == (code)0x2) {
            in_r3 = in_r3 + iVar24 * 0x10000;
          }
          else {
            in_r3 = in_r3 + iVar24;
          }
          if (pcVar2 <= unaff_r4 + 2) {
LAB_0c28c424:
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) goto LAB_0c28c830;
            *piVar32 = unaff_r11;
            unaff_r6 = (code *)unaff_r10[2];
            in_r12 = unaff_r4 + 3;
            if (in_r12 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto LAB_0c28c366;
LAB_0c28c44e:
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = unaff_r11;
            }
            goto LAB_0c28c380;
          }
        }
        else {
LAB_0c28c3fa:
          piVar32 = (int *)unaff_r10[1];
          if (piVar32 == (int *)0x0) {
            if (pcVar2 <= unaff_r4 + 2) goto LAB_0c28c830;
          }
          else {
            if (*piVar32 != 0) goto LAB_0c28c826;
            *piVar32 = unaff_r11;
            unaff_r6 = (code *)unaff_r10[2];
            pcVar2 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
            if (pcVar2 <= unaff_r4 + 2) goto LAB_0c28c424;
          }
        }
LAB_0c28c33e:
        iVar24 = *(int *)(unaff_r6 + (int)(unaff_r4 + 2) * 8);
        if (unaff_r6[(int)(unaff_r4 + 2) * 8 + 4] == (code)0x1) {
          unaff_r5 = unaff_r5 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
        }
        else if (unaff_r6[(int)(unaff_r4 + 2) * 8 + 4] == (code)0x2) {
          unaff_r5 = unaff_r5 + iVar24 * 0x10000;
        }
        else {
          unaff_r5 = unaff_r5 + iVar24;
        }
        in_r12 = unaff_r4 + 3;
        in_CY = pcVar2 <= in_r12;
        goto code_r0x0c28c364;
      }
      piVar32 = (int *)unaff_r10[1];
      if (piVar32 == (int *)0x0) {
        iVar24 = 0;
        goto LAB_0c28c30e;
      }
      if (*piVar32 == 0) {
        *piVar32 = unaff_r11;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar2 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        unaff_r7[0xf] = (int)in_r3;
        if (pcVar30 < pcVar2) goto LAB_0c28c316;
        goto LAB_0c28c3fa;
      }
      unaff_r7[0xf] = (int)in_r3;
      if (pcVar30 < pcVar2) goto LAB_0c28c316;
LAB_0c28c826:
      if (unaff_r4 + 2 < pcVar2) goto LAB_0c28c33e;
LAB_0c28c830:
      in_r12 = unaff_r4 + 3;
    } while (pcVar2 <= in_r12);
    cVar16 = unaff_r6[(int)in_r12 * 8 + 4];
    iVar24 = *(int *)(unaff_r6 + (int)in_r12 * 8);
  } while( true );
LAB_0c28b5f6:
  uVar13 = iVar6 >> 3;
  unaff_r7[0xf] = (int)pcVar30;
  uVar5 = uVar14 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar14 < uVar13) {
      cVar23 = *(char *)(iVar24 + uVar14 * 8 + 4);
      iVar6 = *(int *)(iVar24 + uVar14 * 8);
      if (cVar23 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
LAB_0c28b628:
      pcVar2 = pcVar2 + iVar6;
      if (uVar5 < uVar13) {
        cVar23 = *(char *)(iVar24 + uVar5 * 8 + 4);
        iVar6 = *(int *)(iVar24 + uVar5 * 8);
        if (cVar23 == '\x01') {
          iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
        }
        else if (cVar23 == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
      else {
        piVar32 = (int *)unaff_r10[1];
        if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) goto LAB_0c28cea8;
        *piVar32 = 0x82;
        iVar24 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar24 >> 3;
        iVar6 = 0;
      }
      uVar29 = uVar14 + 2;
      pcVar26 = pcVar30 + iVar6;
      unaff_r7[0xf] = (int)pcVar26;
      if (uVar29 < uVar13) {
        cVar23 = *(char *)(iVar24 + uVar29 * 8 + 4);
        iVar6 = *(int *)(iVar24 + uVar29 * 8);
        if (cVar23 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
        if (cVar23 == '\x02') {
          in_r12 = pcVar2 + iVar6 * 0x10000;
        }
        else {
          in_r12 = pcVar2 + iVar6;
        }
      }
      else {
        piVar32 = (int *)unaff_r10[1];
        pcVar22 = pcVar26;
        if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) goto LAB_0c28ced8;
        *piVar32 = 0x82;
        iVar24 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar24 >> 3;
        in_r12 = pcVar2;
      }
LAB_0c28b674:
      if (uVar13 <= uVar14 + 3) {
        piVar32 = (int *)unaff_r10[1];
        pcVar22 = (code *)unaff_r7[0xf];
        if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
          *piVar32 = 0x82;
        }
        goto LAB_0c28b698;
      }
LAB_0c28b67c:
      cVar23 = *(char *)(iVar24 + (uVar14 + 3) * 8 + 4);
      iVar24 = *(int *)(iVar24 + (uVar14 + 3) * 8);
      if (cVar23 == '\x01') {
        pcVar22 = (code *)(unaff_r7[0xf] + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe));
        goto LAB_0c28b698;
      }
      if (cVar23 == '\x02') {
        pcVar22 = (code *)(unaff_r7[0xf] + iVar24 * 0x10000);
        goto LAB_0c28b698;
      }
      iVar6 = unaff_r7[0xb] - uVar14;
      pcVar22 = (code *)(unaff_r7[0xf] + iVar24);
    }
    else {
      piVar32 = (int *)unaff_r10[1];
      iVar6 = 0;
      if (piVar32 == (int *)0x0) goto LAB_0c28b628;
      if (*piVar32 == 0) {
        *piVar32 = 0x82;
        iVar24 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar24 >> 3;
        goto LAB_0c28b628;
      }
LAB_0c28cea8:
      uVar29 = uVar14 + 2;
      pcVar22 = pcVar30;
      if (uVar29 < uVar13) {
        cVar23 = *(char *)(iVar24 + uVar29 * 8 + 4);
        iVar6 = *(int *)(iVar24 + uVar29 * 8);
        pcVar26 = pcVar30;
        if (cVar23 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
        in_r12 = pcVar2 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
        goto LAB_0c28b674;
      }
LAB_0c28ced8:
      pcVar26 = pcVar22;
      in_r12 = pcVar2;
      if (uVar14 + 3 < uVar13) goto LAB_0c28b67c;
LAB_0c28b698:
      iVar6 = unaff_r7[0xb] - uVar14;
    }
    pcVar3 = pcVar30;
    pcVar30 = pcVar22;
    unaff_r8 = in_r12;
    if (iVar6 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      iVar24 = unaff_r10[2];
      uVar13 = uVar14 + 4;
      if (uVar13 < (uint)(unaff_r10[3] - iVar24 >> 3)) {
        cVar23 = *(char *)(iVar24 + uVar13 * 8 + 4);
        iVar24 = *(int *)(iVar24 + uVar13 * 8);
        if (cVar23 == '\x01') {
          unaff_r8 = in_r12 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
        }
        else if (cVar23 == '\x02') {
          unaff_r8 = in_r12 + iVar24 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar24;
        }
      }
      else {
        piVar32 = (int *)unaff_r10[1];
        if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
          *piVar32 = 0x82;
        }
      }
      unaff_r7[0xc] = 1;
    }
    else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      unaff_r7[0xc] = 1;
      uVar5 = uVar14;
    }
  }
  else {
    unaff_r8 = pcVar2;
    in_r12 = pcVar2;
    if (uVar14 < uVar13) {
      cVar23 = *(char *)(iVar24 + uVar14 * 8 + 4);
      iVar6 = *(int *)(iVar24 + uVar14 * 8);
      if (cVar23 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
LAB_0c28b53e:
      pcVar30 = pcVar30 + iVar6;
      unaff_r7[0xf] = (int)pcVar30;
      if (uVar5 < uVar13) {
        cVar23 = *(char *)(iVar24 + uVar5 * 8 + 4);
        iVar6 = *(int *)(iVar24 + uVar5 * 8);
        if (cVar23 == '\x01') {
          unaff_r7[0xf] = (int)(pcVar30 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe));
          pcVar26 = pcVar30 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
        }
        else if (cVar23 == '\x02') {
          unaff_r7[0xf] = (int)(pcVar30 + iVar6 * 0x10000);
          pcVar26 = pcVar30 + iVar6 * 0x10000;
        }
        else {
          unaff_r7[0xf] = (int)(pcVar30 + iVar6);
          pcVar26 = pcVar30 + iVar6;
        }
LAB_0c28b566:
        if (uVar14 + 2 < uVar13) goto LAB_0c28b570;
        piVar32 = (int *)unaff_r10[1];
        if (piVar32 != (int *)0x0) {
          if (*piVar32 != 0) goto LAB_0c28d158;
          *piVar32 = 0x82;
          iVar24 = unaff_r10[2];
          uVar13 = unaff_r10[3] - iVar24 >> 3;
          iVar6 = 0;
          goto LAB_0c28b588;
        }
      }
      else {
        piVar32 = (int *)unaff_r10[1];
        pcVar26 = pcVar30;
        if (piVar32 != (int *)0x0) {
          if (*piVar32 != 0) goto LAB_0c28d148;
          *piVar32 = 0x82;
          iVar24 = unaff_r10[2];
          uVar13 = unaff_r10[3] - iVar24 >> 3;
          goto LAB_0c28b566;
        }
        if (uVar14 + 2 < uVar13) goto LAB_0c28b570;
      }
      if (uVar14 + 3 < uVar13) goto LAB_0c28b594;
LAB_0c28b5ae:
      if (unaff_r7[0xb] - uVar14 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
      unaff_r7[0xc] = 0;
      pcVar3 = pcVar30;
      uVar5 = uVar14;
      pcVar30 = pcVar26;
    }
    else {
      piVar32 = (int *)unaff_r10[1];
      if (piVar32 == (int *)0x0) {
        iVar6 = 0;
        goto LAB_0c28b53e;
      }
      if (*piVar32 == 0) {
        *piVar32 = 0x82;
        iVar24 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar24 >> 3;
        iVar6 = 0;
        goto LAB_0c28b53e;
      }
LAB_0c28d148:
      pcVar26 = pcVar30;
      if (uVar13 <= uVar14 + 2) {
LAB_0c28d158:
        if (uVar13 <= uVar14 + 3) goto LAB_0c28caca;
LAB_0c28b594:
        cVar23 = *(char *)(iVar24 + (uVar14 + 3) * 8 + 4);
        iVar24 = *(int *)(iVar24 + (uVar14 + 3) * 8);
        if (cVar23 == '\x01') {
          unaff_r8 = in_r12 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
        }
        else if (cVar23 == '\x02') {
          unaff_r8 = in_r12 + iVar24 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar24;
        }
        goto LAB_0c28b5ae;
      }
LAB_0c28b570:
      cVar23 = *(char *)(iVar24 + (uVar14 + 2) * 8 + 4);
      iVar6 = *(int *)(iVar24 + (uVar14 + 2) * 8);
      if (cVar23 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
LAB_0c28b588:
      unaff_r8 = pcVar2 + iVar6;
      in_r12 = unaff_r8;
      if (uVar14 + 3 < uVar13) goto LAB_0c28b594;
      piVar32 = (int *)unaff_r10[1];
      if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
        *piVar32 = 0x82;
      }
LAB_0c28caca:
      in_r12 = unaff_r8;
      if (unaff_r7[0xb] - uVar14 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
      iVar24 = unaff_r10[2];
      uVar13 = uVar14 + 4;
      if (uVar13 < (uint)(unaff_r10[3] - iVar24 >> 3)) {
        cVar23 = *(char *)(iVar24 + uVar13 * 8 + 4);
        iVar24 = *(int *)(iVar24 + uVar13 * 8);
        if (cVar23 == '\x01') {
          pcVar22 = (code *)(unaff_r7[0xf] + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe));
        }
        else if (cVar23 == '\x02') {
          pcVar22 = (code *)(unaff_r7[0xf] + iVar24 * 0x10000);
        }
        else {
          pcVar22 = (code *)(unaff_r7[0xf] + iVar24);
        }
      }
      else {
        piVar32 = (int *)unaff_r10[1];
        pcVar22 = pcVar26;
        if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
          *piVar32 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      pcVar3 = pcVar30;
      pcVar30 = pcVar22;
    }
  }
  unaff_r6 = (code *)(uVar14 + 3);
  puVar31 = (undefined *)0xc28b5d1;
  pcStack00000000 = in_r12;
  pcStack00000004 = pcVar30;
  pcStack00000008 = unaff_r8;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar3,pcVar2,pcVar26);
  unaff_r7[0xfb5] = (int)pcVar30;
  unaff_r7[0xfb6] = (int)unaff_r8;
  uVar14 = uVar5 + 4;
  if ((uint)unaff_r7[0xb] <= uVar14) goto LAB_0c28c784;
  iVar24 = unaff_r10[2];
  iVar6 = unaff_r10[3] - iVar24;
  pcVar2 = unaff_r8;
  goto LAB_0c28b5f6;
LAB_0c28c784:
  iVar24 = unaff_r10[2];
  uVar21 = extraout_s14_00;
  uVar34 = extraout_s15_00;
  goto LAB_0c28c788;
code_r0x0c28c696:
  pcVar26 = (code *)(iVar24 >> 3);
  pcVar3 = pcVar30;
  if (((int)unaff_r8 - (int)pcVar2) * -0x80000000 < 0) {
    if (pcVar2 < pcVar26) {
      iVar24 = *(int *)(in_r12 + (int)pcVar2 * 8);
      if (in_r12[(int)pcVar2 * 8 + 4] == (code)0x1) {
        iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
      }
      else if (in_r12[(int)pcVar2 * 8 + 4] == (code)0x2) {
        iVar24 = iVar24 << 0x10;
      }
    }
    else {
      piVar32 = (int *)unaff_r10[1];
      if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
        iVar24 = 0;
      }
      else {
        *piVar32 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar26 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        iVar24 = 0;
      }
    }
    pcVar3 = pcVar30 + iVar24;
    pcVar2 = pcVar2 + 1;
  }
  pcVar22 = pcVar2 + 1;
  pcVar30 = pcVar3;
  if (pcVar2 < pcVar26) {
    iVar24 = *(int *)(in_r12 + (int)pcVar2 * 8);
    if (in_r12[(int)pcVar2 * 8 + 4] == (code)0x1) {
      iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
    }
    else if (in_r12[(int)pcVar2 * 8 + 4] == (code)0x2) {
      iVar24 = iVar24 << 0x10;
    }
code_r0x0c28c5f6:
    unaff_r6 = unaff_r6 + iVar24;
    if (pcVar22 < pcVar26) {
code_r0x0c28c600:
      iVar24 = *(int *)(in_r12 + (int)pcVar22 * 8);
      if (in_r12[(int)pcVar22 * 8 + 4] == (code)0x1) {
        pcVar30 = pcVar3 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)pcVar22 * 8 + 4] == (code)0x2) {
        pcVar30 = pcVar3 + iVar24 * 0x10000;
      }
      else {
        pcVar30 = pcVar3 + iVar24;
      }
      pcVar22 = unaff_r6;
      if (pcVar2 + 2 < pcVar26) goto code_r0x0c28c620;
code_r0x0c28c700:
      piVar32 = (int *)unaff_r10[1];
      unaff_r6 = pcVar22;
      if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) goto code_r0x0c28c86c;
      *piVar32 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      if (pcVar2 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto code_r0x0c28c646;
    }
    else {
code_r0x0c28c6dc:
      piVar32 = (int *)unaff_r10[1];
      pcVar22 = unaff_r6;
      if (piVar32 == (int *)0x0) {
        if (pcVar26 <= pcVar2 + 2) goto code_r0x0c28c86c;
      }
      else {
        if (*piVar32 != 0) goto code_r0x0c28c862;
        *piVar32 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar26 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        if (pcVar26 <= pcVar2 + 2) goto code_r0x0c28c700;
      }
code_r0x0c28c620:
      iVar24 = *(int *)(in_r12 + (int)(pcVar2 + 2) * 8);
      if (in_r12[(int)(pcVar2 + 2) * 8 + 4] == (code)0x1) {
        unaff_r6 = pcVar22 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)(pcVar2 + 2) * 8 + 4] == (code)0x2) {
        unaff_r6 = pcVar22 + iVar24 * 0x10000;
      }
      else {
        unaff_r6 = pcVar22 + iVar24;
      }
      if (pcVar2 + 3 < pcVar26) {
code_r0x0c28c646:
        iVar24 = *(int *)(in_r12 + (int)(pcVar2 + 3) * 8);
        cVar16 = in_r12[(int)(pcVar2 + 3) * 8 + 4];
        pcStack00000000 = unaff_r6;
        if (cVar16 == (code)0x1) goto code_r0x0c28c884;
code_r0x0c28c656:
        if (cVar16 == (code)0x2) {
          unaff_r6 = pcStack00000000 + iVar24 * 0x10000;
        }
        else {
          unaff_r6 = pcStack00000000 + iVar24;
        }
        goto code_r0x0c28c660;
      }
    }
    piVar32 = (int *)unaff_r10[1];
    pcStack00000000 = unaff_r6;
    if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
      *piVar32 = 0x82;
    }
  }
  else {
    piVar32 = (int *)unaff_r10[1];
    if (piVar32 == (int *)0x0) {
      iVar24 = 0;
      goto code_r0x0c28c5f6;
    }
    if (*piVar32 == 0) {
      *piVar32 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      pcVar26 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
      if (pcVar22 < pcVar26) goto code_r0x0c28c600;
      goto code_r0x0c28c6dc;
    }
    if (pcVar22 < pcVar26) goto code_r0x0c28c600;
code_r0x0c28c862:
    pcVar22 = unaff_r6;
    if (pcVar2 + 2 < pcVar26) goto code_r0x0c28c620;
code_r0x0c28c86c:
    pcVar25 = pcVar2 + 3;
    pcVar22 = unaff_r6;
    pcStack00000000 = unaff_r6;
    if (pcVar25 < pcVar26) {
      iVar24 = *(int *)(in_r12 + (int)pcVar25 * 8);
      cVar16 = in_r12[(int)pcVar25 * 8 + 4];
      if (cVar16 != (code)0x1) goto code_r0x0c28c656;
code_r0x0c28c884:
      unaff_r6 = pcStack00000000 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
    }
  }
code_r0x0c28c660:
  puVar31 = &UNK_0c28c675;
  pcStack00000004 = pcVar30;
  pcStack00000008 = unaff_r6;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar3,pcVar22,pcVar30);
  unaff_r7[0xfb5] = (int)pcVar30;
  pcVar2 = pcVar2 + 4;
  unaff_r7[0xfb6] = (int)unaff_r6;
  if (unaff_r8 <= pcVar2) goto code_r0x0c28cb5c;
  in_r12 = (code *)unaff_r10[2];
  iVar24 = unaff_r10[3] - (int)in_r12;
  goto code_r0x0c28c696;
code_r0x0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  uVar21 = extraout_s14_16;
  uVar34 = extraout_s15_16;
code_r0x0c28cb60:
  iVar24 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar2 = *(code **)(iVar24 + 8);
  pcVar30 = *(code **)(iVar24 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bf86:
  do {
    in_r12 = (code *)(iVar24 >> 3);
    piVar32 = *(int **)(unaff_r7[0x17] + 0x74);
    if (pcVar30 < in_r12) {
      iVar6 = *(int *)(unaff_r6 + (int)pcVar30 * 8);
      if (unaff_r6[(int)pcVar30 * 8 + 4] == (code)0x1) {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar30 * 8 + 4] == (code)0x2) {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar27 = (int *)unaff_r10[1];
      if ((piVar27 == (int *)0x0) || (*piVar27 != 0)) {
        iVar6 = 0;
      }
      else {
        *piVar27 = 0x82;
        iVar24 = unaff_r10[3];
        unaff_r6 = (code *)unaff_r10[2];
        unaff_r7[0xf] = iVar24;
        iVar24 = iVar24 - (int)unaff_r6;
        in_r12 = (code *)(iVar24 >> 3);
        iVar6 = 0;
      }
    }
    pcVar26 = *(code **)(unaff_r7[0x17] + 0x70);
    if ((code *)0x1 < pcVar26) {
      unaff_r8 = (code *)(1 - (int)pcVar2);
      unaff_r7[0xc] = (int)pcVar30;
      pcVar30 = pcVar2;
      do {
        piVar32 = piVar32 + 1;
        in_r12 = (code *)(iVar24 >> 3);
        iVar11 = *piVar32;
        pcVar2 = pcVar30 + 1;
        if (pcVar30 < in_r12) {
          iVar7 = *(int *)(unaff_r6 + (int)pcVar30 * 8);
          if (unaff_r6[(int)pcVar30 * 8 + 4] == (code)0x1) {
            iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar30 * 8 + 4] == (code)0x2) {
            iVar7 = iVar7 << 0x10;
          }
        }
        else {
          piVar27 = (int *)unaff_r10[1];
          if ((piVar27 == (int *)0x0) || (*piVar27 != 0)) {
            iVar7 = 0;
          }
          else {
            *piVar27 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            pcVar26 = *(code **)(unaff_r7[0x17] + 0x70);
            iVar24 = unaff_r7[0xf] - (int)unaff_r6;
            in_r12 = (code *)(iVar24 >> 3);
            iVar7 = 0;
          }
        }
        lVar1 = (longlong)iVar7 * (longlong)iVar11 +
                (ulonglong)((int)((longlong)iVar7 * (longlong)iVar11 >> 0x3f) + 0x8000);
        iVar6 = iVar6 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        pcVar30 = pcVar2;
      } while (unaff_r8 + (int)pcVar2 < pcVar26);
      pcVar30 = (code *)unaff_r7[0xc];
    }
    if (in_r12 < pcVar30) {
      piVar32 = (int *)unaff_r10[1];
      if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
        *piVar32 = 0x82;
        goto LAB_0c28d38e;
      }
    }
    else {
      *(int *)(unaff_r6 + (int)pcVar30 * 8) = iVar6;
      *(undefined1 *)(unaff_r10[2] + (int)pcVar30 * 8 + 4) = 0;
LAB_0c28d38e:
      iVar24 = unaff_r10[3];
      unaff_r6 = (code *)unaff_r10[2];
      unaff_r7[0xf] = iVar24;
      iVar24 = iVar24 - (int)unaff_r6;
      in_r12 = (code *)(iVar24 >> 3);
    }
    pcVar30 = pcVar30 + 1;
  } while ((code *)unaff_r7[0xb] != pcVar30);
  puVar31 = (undefined *)*unaff_r7;
  if (in_r12 < puVar31 + -unaff_r7[1]) {
    piVar32 = (int *)unaff_r10[1];
    if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
      *piVar32 = 0xa1;
    }
  }
  else {
    pcVar2 = (code *)(unaff_r7[0xf] + (int)(puVar31 + -unaff_r7[1]) * -8);
LAB_0c28d2f0:
    unaff_r10[3] = pcVar2;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pcVar2 = *(code **)(unaff_r7[0x16] + 8);
  pcVar30 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c14c:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar11;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar24 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar21 = extraout_s14_12;
  uVar34 = extraout_s15_12;
LAB_0c28b3ba:
  unaff_r10[3] = iVar24;
  pcVar2 = *(code **)(unaff_r7[0x16] + 8);
  pcVar30 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar2 <= pcVar30) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar30 + 1;
  pcVar26 = (code *)(uint)(byte)*pcVar30;
  iVar24 = unaff_r7[0x17];
  if ((pcVar26 == (code *)0xb) || (pcVar26 == (code *)0xe)) {
    pcVar30 = (code *)(uint)*(byte *)(iVar24 + 8);
    if (*(char *)(iVar24 + 9) != '\0') {
      if (pcVar30 == (code *)0x0) {
        pcVar26 = (code *)0x0;
        goto LAB_0c28b294;
      }
      if (unaff_r7[0x11] != 0) {
        if (unaff_r7[0x12] < 1) {
          pcVar26 = (code *)unaff_r7[0xd];
          if (pcVar26 != (code *)0x0) {
            pcVar26 = (code *)0x0;
            unaff_r7[0xd] = 0;
          }
        }
        else {
          pcVar26 = (code *)0x0;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
        goto LAB_0c28b294;
      }
LAB_0c28d244:
      iVar24 = unaff_r7[0x16];
      unaff_r10[3] = unaff_r10[2];
      unaff_r7[0x11] = 0;
      pcVar2 = *(code **)(iVar24 + 8);
      pcVar30 = *(code **)(iVar24 + 0xc);
      goto LAB_0c28b258;
    }
    if (pcVar30 == (code *)0x0) goto LAB_0c28b294;
    if (unaff_r7[0x11] == 0) {
      if (pcVar26 != (code *)0xb) {
LAB_0c28b444:
        pcVar26 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
LAB_0c28b278:
      iVar24 = unaff_r7[0x12];
      pcVar26 = (code *)0xb;
      goto joined_r0x0c28b280;
    }
    if (0 < unaff_r7[0x12]) {
      if ((code *)0x2 < pcVar26 + -10) {
        pcVar26 = (code *)0xe;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
LAB_0c28bcec:
      pcVar26 = (code *)0xb;
    }
  }
  else {
    pcVar30 = (code *)(uint)*(byte *)(iVar24 + 8);
    if (pcVar30 == (code *)0x0) goto LAB_0c28b294;
    if (unaff_r7[0x11] == 0) {
      if (((pcVar26 == (code *)0x1) || (pcVar26 == (code *)0x3)) || (pcVar26 == (code *)0xd)) {
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = unaff_r7[0x11];
        goto LAB_0c28b294;
      }
      if (pcVar26 == (code *)0xa) {
        iVar24 = unaff_r7[0x12];
joined_r0x0c28b280:
        if (iVar24 < 1) {
          unaff_r7[0xd] = 0;
          goto LAB_0c28b294;
        }
      }
      else {
        if (pcVar26 != (code *)0xc) {
          if ((code *)0x1f < pcVar26) goto LAB_0c28b294;
          goto LAB_0c28d244;
        }
        if (unaff_r7[0x12] < 1) goto LAB_0c28b294;
      }
    }
    else {
      if (unaff_r7[0x12] < 1) {
        if ((unaff_r7[0xd] == 0) || ((code *)0x1f < pcVar26)) goto LAB_0c28b294;
        goto LAB_0c28b288;
      }
      if ((code *)0x2 < pcVar26 + -10) {
        iVar24 = unaff_r7[0x12];
        if (pcVar26 < (code *)0x20) {
          iVar24 = 0;
        }
        unaff_r7[0x12] = iVar24;
        iVar24 = unaff_r7[0xd];
        if (pcVar26 < (code *)0x20) {
          iVar24 = 0;
        }
        unaff_r7[0xd] = iVar24;
        goto LAB_0c28b294;
      }
    }
  }
  if (unaff_r7[0xd] == 0) goto LAB_0c28b294;
LAB_0c28b288:
  unaff_r7[0xd] = (uint)(pcVar26 == (code *)0xc);
  goto LAB_0c28b294;
FUN_0c34e578:
  FUN_0c34eb64(pcVar22,pcVar25);
  uVar14 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar2 + 2) != uVar14) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar2 = pcVar2 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar2 == pcVar3) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar22 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar22);
  pcVar25 = (code *)(uint)*(ushort *)(pcVar2 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar14 = basketball(*(undefined2 *)(pcVar26 + -2));
  if (*(ushort *)(pcVar2 + 2) != uVar14) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar22 = pcVar2 + 4;
    pcVar26 = pcVar26 + 4;
    if (pcVar22 == pcVar30) {
code_r0x0c34e592:
      uVar14 = basketball(0x724);
      if ((uVar14 & 0xe0) == 0x20) {
        sVar19 = 0x10a;
        do {
          sVar20 = sVar19 + 0x1c;
          FUN_0c34ec44(sVar19,4,5,0);
          sVar19 = sVar20;
        } while (sVar20 != 0x1ea);
        return unaff_r6;
      }
      return unaff_r6;
    }
code_r0x0c34e5e6:
    pcVar2 = pcVar22;
    if (*(ushort *)(pcVar26 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar26 + -2),*(undefined2 *)(pcVar22 + 2));
  } while( true );
LAB_0c28bb2e:
  uVar5 = (int)uVar5 >> 3;
  if (uVar13 - 5 < uVar5) {
    iVar6 = uVar13 * 8 + -0x28;
    cVar23 = *(char *)(iVar24 + iVar6 + 4);
    iVar6 = *(int *)(iVar24 + iVar6);
    if (cVar23 == '\x01') {
      iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
    }
    else if (cVar23 == '\x02') {
      iVar6 = iVar6 << 0x10;
    }
    unaff_r6 = unaff_r6 + iVar6;
    if (uVar13 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28bb72:
    piVar32 = (int *)unaff_r10[1];
    if (piVar32 != (int *)0x0) {
      if (*piVar32 != 0) goto LAB_0c28ce4e;
      *piVar32 = 0x82;
      iVar24 = unaff_r10[2];
      uVar5 = unaff_r10[3] - iVar24 >> 3;
      unaff_r7[0xf] = (int)pcVar2;
      pcVar30 = unaff_r6;
      if (uVar13 - 3 < uVar5) goto LAB_0c28ba5e;
      goto LAB_0c28bb9c;
    }
LAB_0c28c89c:
    if (uVar13 - 3 < uVar5) goto LAB_0c28ce56;
LAB_0c28c8a4:
    unaff_r7[0xf] = (int)pcVar2;
LAB_0c28c8a6:
    pcVar30 = unaff_r6;
    if (uVar5 <= uVar13 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
    iVar6 = uVar13 * 8 + -0x10;
    cVar23 = *(char *)(iVar24 + iVar6 + 4);
    iVar6 = *(int *)(iVar24 + iVar6);
    if (cVar23 == '\x01') {
      pcVar2 = pcVar2 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
    }
    else if (cVar23 == '\x02') {
      pcVar2 = pcVar2 + iVar6 * 0x10000;
    }
    else {
      pcVar2 = pcVar2 + iVar6;
    }
    if (uVar5 <= uVar13 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
    iVar6 = uVar13 * 8 + -8;
    unaff_r8 = (code *)(uint)*(byte *)(iVar24 + iVar6 + 4);
    iVar6 = *(int *)(iVar24 + iVar6);
    if (unaff_r8 == (code *)0x1) {
      unaff_r8 = (code *)(iVar6 + 0x2000);
      unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar6 >> 0x1f)) >> 0xe);
    }
    else if (unaff_r8 == (code *)0x2) {
      unaff_r6 = unaff_r6 + iVar6 * 0x10000;
    }
    else {
      unaff_r6 = unaff_r6 + iVar6;
    }
    in_r12 = pcVar2;
    if (uVar13 < uVar5) {
LAB_0c28badc:
      cVar23 = *(char *)(iVar24 + uVar13 * 8 + 4);
      iVar24 = *(int *)(iVar24 + uVar13 * 8);
      if (cVar23 == '\x01') {
        pcVar2 = in_r12 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
      }
      else if (cVar23 == '\x02') {
        pcVar2 = in_r12 + iVar24 * 0x10000;
      }
      else {
        pcVar2 = in_r12 + iVar24;
      }
    }
    else {
LAB_0c28bc16:
      piVar32 = (int *)unaff_r10[1];
      in_r12 = pcVar2;
      if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
        *piVar32 = 0x82;
      }
    }
  }
  else {
    piVar32 = (int *)unaff_r10[1];
    if (piVar32 == (int *)0x0) {
      if (uVar5 <= uVar13 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
      iVar6 = uVar13 * 8 + -0x20;
      cVar23 = *(char *)(iVar24 + iVar6 + 4);
      iVar6 = *(int *)(iVar24 + iVar6);
      if (cVar23 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
      pcVar2 = pcVar2 + iVar6;
      unaff_r7[0xf] = (int)pcVar2;
      pcVar30 = unaff_r6;
      if (uVar13 - 3 < uVar5) goto LAB_0c28ba5e;
LAB_0c28bb9c:
      piVar32 = (int *)unaff_r10[1];
      if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) goto LAB_0c28c8a6;
      *piVar32 = 0x82;
      iVar24 = unaff_r10[2];
      uVar5 = unaff_r10[3] - iVar24 >> 3;
      pcVar30 = unaff_r6;
      if (uVar13 - 2 < uVar5) goto LAB_0c28ba88;
    }
    else {
      if (*piVar32 == 0) {
        *piVar32 = 0x82;
        iVar24 = unaff_r10[2];
        uVar5 = unaff_r10[3] - iVar24 >> 3;
        if (uVar5 <= uVar13 - 4) goto LAB_0c28bb72;
        goto LAB_0c28ba3c;
      }
      if (uVar13 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28ce4e:
      if (uVar5 <= uVar13 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
      unaff_r7[0xf] = (int)pcVar2;
      pcVar30 = unaff_r6;
LAB_0c28ba5e:
      iVar6 = uVar13 * 8 + -0x18;
      cVar23 = *(char *)(iVar24 + iVar6 + 4);
      iVar6 = *(int *)(iVar24 + iVar6);
      if (cVar23 == '\x01') {
        unaff_r6 = pcVar30 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
      }
      else if (cVar23 == '\x02') {
        unaff_r6 = pcVar30 + iVar6 * 0x10000;
      }
      else {
        unaff_r6 = pcVar30 + iVar6;
      }
      if (uVar13 - 2 < uVar5) goto LAB_0c28ba88;
    }
    piVar32 = (int *)unaff_r10[1];
    if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
      *piVar32 = 0x82;
      iVar24 = unaff_r10[2];
      uVar5 = unaff_r10[3] - iVar24 >> 3;
      if (uVar13 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28bbea:
      unaff_r8 = (code *)unaff_r10[1];
      if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto LAB_0c28c8ba;
      *(int *)unaff_r8 = 0x82;
      iVar24 = unaff_r10[2];
      in_r12 = pcVar2;
      if (uVar13 < (uint)(unaff_r10[3] - iVar24 >> 3)) goto LAB_0c28badc;
      goto LAB_0c28bc16;
    }
LAB_0c28c8b0:
    if (uVar13 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28c8ba:
    in_r12 = pcVar2;
    if (uVar13 < uVar5) goto LAB_0c28badc;
  }
  puVar31 = (undefined *)0xc28bb0b;
  pcStack00000000 = in_r12;
  pcStack00000004 = unaff_r6;
  pcStack00000008 = pcVar2;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar30,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)unaff_r6;
  unaff_r7[0xfb6] = (int)pcVar2;
  if (uVar14 < uVar13 + 7) goto LAB_0c28cee6;
  iVar24 = unaff_r10[2];
  uVar5 = unaff_r10[3] - iVar24;
  uVar13 = uVar13 + 6;
  goto LAB_0c28bb2e;
LAB_0c28cee6:
  iVar24 = unaff_r10[2];
  uVar13 = uVar13 + 1;
  uVar21 = extraout_s14_04;
  uVar34 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar26 == (code *)0x18) {
    uVar14 = unaff_r10[3] - iVar24 >> 3;
    if (uVar13 < uVar14) {
      cVar23 = *(char *)(iVar24 + uVar13 * 8 + 4);
      iVar6 = *(int *)(iVar24 + uVar13 * 8);
      if (cVar23 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar32 = (int *)unaff_r10[1];
      if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
        iVar6 = 0;
      }
      else {
        *piVar32 = 0x82;
        iVar24 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar24 >> 3;
        iVar6 = 0;
      }
    }
    uVar13 = uVar13 + 1;
    unaff_r7[0xfb5] = iVar6 + unaff_r7[0xfb5];
    if (uVar13 < uVar14) {
      iVar6 = *(int *)(iVar24 + uVar13 * 8);
      cVar23 = *(char *)(iVar24 + uVar13 * 8 + 4);
      if (cVar23 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar32 = (int *)unaff_r10[1];
      if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
        *piVar32 = 0x82;
      }
      iVar6 = 0;
    }
    unaff_r7[0xfb6] = iVar6 + unaff_r7[0xfb6];
    puVar31 = (undefined *)0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar24 = unaff_r10[2];
    uVar21 = extraout_s14_18;
    uVar34 = extraout_s15_18;
  }
LAB_0c28c788:
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = iVar24;
  pcVar2 = *(code **)(iVar6 + 8);
  pcVar30 = *(code **)(iVar6 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28bc2e:
  iVar24 = unaff_r10[2];
  bVar33 = pcVar26 == (code *)0x6;
  uVar14 = unaff_r10[3] - iVar24 >> 3;
  if (unaff_r10[3] != iVar24) {
    uVar5 = 0;
    unaff_r8 = (code *)unaff_r7[0xfb5];
    unaff_r6 = (code *)unaff_r7[0xfb6];
    if (uVar14 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
    cVar23 = *(char *)(iVar24 + uVar5 * 8 + 4);
    iVar24 = *(int *)(iVar24 + uVar5 * 8);
    if (cVar23 == '\x01') {
      iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
    }
    else if (cVar23 == '\x02') {
      iVar24 = iVar24 << 0x10;
    }
    if (!bVar33) goto LAB_0c28bcc2;
    while( true ) {
      unaff_r8 = unaff_r8 + iVar24;
      uVar5 = uVar5 + 1;
      unaff_r7[0xfb5] = (int)unaff_r8;
      puVar31 = (undefined *)0xc28bc9d;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
      uVar21 = extraout_s14_05;
      uVar34 = extraout_s15_05;
      if (uVar14 <= uVar5) break;
      bVar33 = false;
      while( true ) {
        iVar24 = unaff_r10[2];
        if (uVar5 < (uint)(unaff_r10[3] - iVar24 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
        piVar32 = (int *)unaff_r10[1];
        if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
          *piVar32 = 0x82;
        }
        iVar24 = 0;
        if (bVar33) break;
LAB_0c28bcc2:
        unaff_r6 = unaff_r6 + iVar24;
        uVar5 = uVar5 + 1;
        unaff_r7[0xfb6] = (int)unaff_r6;
        puVar31 = (undefined *)0xc28bcdb;
        FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
        uVar21 = extraout_s14_06;
        uVar34 = extraout_s15_06;
        if (uVar14 <= uVar5) goto LAB_0c28cb4a;
        bVar33 = true;
      }
    }
LAB_0c28cb4a:
    iVar24 = unaff_r10[2];
  }
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = iVar24;
  pcVar2 = *(code **)(iVar6 + 8);
  pcVar30 = *(code **)(iVar6 + 0xc);
  goto LAB_0c28b258;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar25;
    bVar28 = *(byte *)((int)unaff_r7 + 2);
    while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar28 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar15 = (code *)((uint)(pcVar15 + -1) & 0xffff);
  } while (pcVar15 != (code *)0x0);
  pcVar22 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar2 == (code *)0x0) {
    pcVar15 = (code *)0x3;
    pcVar25 = (code *)0x0;
    do {
      *(char *)((int)unaff_r7 + 3) = (char)pcVar25;
FUN_0c34ea4a:
      bVar28 = *(byte *)((int)unaff_r7 + 3);
      while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
        bVar28 = *(byte *)((int)unaff_r7 + 3);
      }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      pcVar15 = (code *)((uint)(pcVar15 + -1) & 0xffff);
    } while (pcVar15 != (code *)0x0);
    return pcVar22;
  }
  pcVar2 = (code *)(**(code **)pcVar2)(3);
  return pcVar2;
}


