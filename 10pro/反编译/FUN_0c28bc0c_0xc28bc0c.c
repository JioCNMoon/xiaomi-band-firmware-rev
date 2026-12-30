// FUN_0c28bc0c @ 0xc28bc0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28bc0c(int param_1,int param_2)

{
  longlong lVar1;
  code cVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint extraout_r1;
  undefined1 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  undefined4 *puVar14;
  uint uVar15;
  code *pcVar16;
  int iVar17;
  byte *pbVar18;
  code *pcVar19;
  short sVar20;
  short sVar21;
  uint unaff_r4;
  uint uVar22;
  undefined4 uVar23;
  code *pcVar24;
  code *unaff_r5;
  char cVar25;
  code *unaff_r6;
  code *pcVar26;
  int *unaff_r7;
  code *unaff_r8;
  code *unaff_r9;
  int *piVar27;
  undefined4 *unaff_r10;
  uint unaff_r11;
  byte bVar28;
  uint uVar29;
  code *in_r12;
  code *pcVar30;
  undefined *puVar31;
  code *in_lr;
  bool bVar32;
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
  undefined4 uVar33;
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
  undefined8 uVar34;
  code *pcStack00000000;
  code *pcStack00000004;
  code *pcStack00000008;
  uint uStack_10;
  int *piStack_c;
  
code_r0x0c28bc0c:
  if (unaff_r4 < (uint)(param_2 - param_1 >> 3)) goto LAB_0c28badc;
  do {
    piVar4 = (int *)unaff_r10[1];
    uVar22 = unaff_r4;
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      *piVar4 = 0x82;
    }
LAB_0c28baf6:
    puVar31 = (undefined *)0xc28bb0b;
    pcStack00000000 = in_r12;
    pcStack00000004 = unaff_r6;
    pcStack00000008 = unaff_r5;
    FUN_0c28a040(unaff_r7 + 0x428,in_lr,unaff_r7[0xf]);
    unaff_r7[0xfb5] = (int)unaff_r6;
    unaff_r7[0xfb6] = (int)unaff_r5;
    unaff_r4 = uVar22 + 6;
    if (unaff_r11 < uVar22 + 7) {
      param_1 = unaff_r10[2];
      uVar22 = uVar22 + 1;
      uVar23 = extraout_s14_04;
      uVar33 = extraout_s15_04;
LAB_0c28ceec:
      if (unaff_r9 == (code *)0x18) {
        uVar11 = unaff_r10[3] - param_1 >> 3;
        if (uVar22 < uVar11) {
          cVar25 = *(char *)(param_1 + uVar22 * 8 + 4);
          iVar3 = *(int *)(param_1 + uVar22 * 8);
          if (cVar25 == '\x01') {
            iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
          }
          else if (cVar25 == '\x02') {
            iVar3 = iVar3 << 0x10;
          }
        }
        else {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
            iVar3 = 0;
          }
          else {
            *piVar4 = 0x82;
            param_1 = unaff_r10[2];
            uVar11 = unaff_r10[3] - param_1 >> 3;
            iVar3 = 0;
          }
        }
        uVar22 = uVar22 + 1;
        unaff_r7[0xfb5] = iVar3 + unaff_r7[0xfb5];
        if (uVar22 < uVar11) {
          iVar3 = *(int *)(param_1 + uVar22 * 8);
          cVar25 = *(char *)(param_1 + uVar22 * 8 + 4);
          if (cVar25 == '\x01') {
            iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
          }
          else if (cVar25 == '\x02') {
            iVar3 = iVar3 << 0x10;
          }
        }
        else {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0x82;
          }
          iVar3 = 0;
        }
        unaff_r7[0xfb6] = iVar3 + unaff_r7[0xfb6];
        puVar31 = (undefined *)0xc28cf69;
        FUN_0c289c1c(unaff_r7 + 0x428);
        param_1 = unaff_r10[2];
        uVar23 = extraout_s14_18;
        uVar33 = extraout_s15_18;
      }
LAB_0c28c788:
      iVar3 = unaff_r7[0x16];
      unaff_r10[3] = param_1;
      pcVar13 = *(code **)(iVar3 + 8);
      pcVar19 = *(code **)(iVar3 + 0xc);
LAB_0c28b258:
      if (pcVar19 < pcVar13) goto LAB_0c28b3ca;
LAB_0c28b25e:
      pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
      if (unaff_r7[0xe] == 0) {
        if (pcVar19 != (code *)0x0) {
          if (unaff_r7[0x11] == 0) goto LAB_0c28b444;
          if (0 < unaff_r7[0x12]) {
            unaff_r9 = (code *)0xe;
            unaff_r7[0x12] = unaff_r7[0xe];
            unaff_r7[0xd] = unaff_r7[0xe];
            goto LAB_0c28b294;
          }
          if (unaff_r7[0xd] != 0) {
            unaff_r7[0xd] = unaff_r7[0xe];
          }
        }
        unaff_r9 = (code *)0xe;
        goto LAB_0c28b294;
      }
      if (pcVar19 == (code *)0x0) {
LAB_0c28b466:
        unaff_r9 = (code *)0xb;
        goto LAB_0c28b294;
      }
      if (unaff_r7[0x11] != 0) {
        if (0 < unaff_r7[0x12]) goto LAB_0c28bcec;
        if (unaff_r7[0xd] != 0) {
          unaff_r7[0xd] = 0;
        }
        goto LAB_0c28b466;
      }
LAB_0c28b278:
      unaff_r9 = (code *)0xb;
      if (unaff_r7[0x12] < 1) goto LAB_0c28c762;
LAB_0c28b284:
      if (unaff_r7[0xd] == 0) goto LAB_0c28b294;
LAB_0c28b288:
      unaff_r7[0xd] = (uint)(unaff_r9 == (code *)0xc);
LAB_0c28b294:
      piVar4 = *(int **)(unaff_r7[0x17] + 4);
      if (piVar4 != (int *)0x0) goto LAB_0c28b300;
      iVar3 = unaff_r7[0x15];
      unaff_r7[0x15] = iVar3 + -1;
      if (iVar3 + -1 == 0) goto LAB_0c28ce62;
      pcVar5 = (code *)0x0;
      switch(unaff_r9) {
      case (code *)0x0:
      case (code *)0x2:
      case (code *)0x11:
        goto LAB_0c28b3b6;
      case (code *)0x1:
      case (code *)0x12:
        if (pcVar19 == (code *)0x0) {
          cVar25 = (char)unaff_r7[0x24];
joined_r0x0c28d134:
          if (cVar25 != '\0') goto LAB_0c28b3b6;
        }
        else {
          pcVar19 = *(code **)(*(int *)(unaff_r7[0x13] + 0x20) + 4);
        }
        goto LAB_0c28b3a2;
      case (code *)0x3:
      case (code *)0x17:
        if (pcVar19 == (code *)0x0) {
          cVar25 = (char)unaff_r7[0x24];
          goto joined_r0x0c28d134;
        }
        pcVar19 = (code *)**(undefined4 **)(unaff_r7[0x13] + 0x20);
LAB_0c28b3a2:
        pcStack00000004 = pcVar19;
        pcStack00000000 = (code *)((int)unaff_r7 + 99);
        puVar31 = (undefined *)0xc28b3ab;
        FUN_0c28a44c(unaff_r7[0x17]);
        uVar23 = extraout_s14;
        uVar33 = extraout_s15;
        if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
          iVar3 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
          if (iVar3 == 0) {
LAB_0c28b4b2:
            *(code **)(unaff_r7[0x17] + 4) = pcVar5;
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
          pcVar13 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
          if (unaff_r10 != (undefined4 *)0x0) {
            uVar23 = *unaff_r10;
            FUN_0c2812cc(uVar23,unaff_r10[2]);
            unaff_r10[2] = 0;
            pcVar13 = (code *)FUN_0c2812cc(uVar23);
          }
          return pcVar13;
        }
LAB_0c28b3b6:
        iVar3 = unaff_r10[2];
        break;
      case (code *)0x4:
        piVar4 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar4)) && (*(char *)((int)unaff_r7 + 99) == '\0')
           ) {
          if (piVar4 == (int *)unaff_r10[3]) {
            piVar4 = (int *)unaff_r10[1];
            if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
              *piVar4 = 0x82;
            }
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar4;
            if ((char)piVar4[1] == '\x01') {
              iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar4[1] == '\x02') {
              iVar3 = iVar3 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar3 + unaff_r7[2];
        }
        cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar25 != '\0') goto LAB_0c28c77c;
        iVar3 = unaff_r10[3];
        if (iVar3 == unaff_r10[2]) {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0xa1;
          }
          iVar17 = 0;
        }
        else {
          unaff_r10[3] = iVar3 + -8;
          if (*(char *)(iVar3 + -4) == '\x01') {
            iVar17 = *(int *)(iVar3 + -8) + 0x2000 + (*(int *)(iVar3 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar17 = *(int *)(iVar3 + -8);
            if (*(char *)(iVar3 + -4) == '\x02') {
              iVar17 = iVar17 << 0x10;
            }
          }
        }
        iVar3 = unaff_r7[0xfb6];
        unaff_r7[0xfb6] = iVar17 + iVar3;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        puVar31 = &UNK_0c28bef1;
        FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar17 + iVar3,unaff_r7 + 0xfb5);
        iVar3 = unaff_r10[2];
        uVar23 = extraout_s14_09;
        uVar33 = extraout_s15_09;
        break;
      case (code *)0x5:
        iVar3 = unaff_r10[2];
        iVar17 = unaff_r10[3] - iVar3;
        uVar22 = iVar17 >> 3;
        if (unaff_r10[3] != iVar3) {
          iVar12 = unaff_r7[0xfb5];
          unaff_r8 = (code *)unaff_r7[0xfb6];
          uVar11 = 0;
          unaff_r6 = (code *)0x82;
          while( true ) {
            uVar15 = iVar17 >> 3;
            if (uVar11 < uVar15) {
              cVar25 = *(char *)(iVar3 + uVar11 * 8 + 4);
              iVar17 = *(int *)(iVar3 + uVar11 * 8);
              if (cVar25 == '\x01') {
                iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
              }
              else if (cVar25 == '\x02') {
                iVar17 = iVar17 << 0x10;
              }
            }
            else {
              piVar4 = (int *)unaff_r10[1];
              if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                iVar17 = 0;
              }
              else {
                *piVar4 = 0x82;
                iVar3 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar3 >> 3;
                iVar17 = 0;
              }
            }
            iVar12 = iVar12 + iVar17;
            uVar29 = uVar11 + 1;
            unaff_r7[0xfb5] = iVar12;
            if (uVar29 < uVar15) {
              iVar17 = *(int *)(iVar3 + uVar29 * 8);
              cVar25 = *(char *)(iVar3 + uVar29 * 8 + 4);
              if (cVar25 == '\x01') {
                iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
              }
              else if (cVar25 == '\x02') {
                iVar17 = iVar17 << 0x10;
              }
            }
            else {
              piVar4 = (int *)unaff_r10[1];
              if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                *piVar4 = 0x82;
              }
              iVar17 = 0;
            }
            unaff_r8 = unaff_r8 + iVar17;
            uVar11 = uVar11 + 2;
            unaff_r7[0xfb6] = (int)unaff_r8;
            puVar31 = &UNK_0c28be23;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar12,unaff_r8);
            uVar23 = extraout_s14_08;
            uVar33 = extraout_s15_08;
            if (uVar22 <= uVar11) break;
            iVar3 = unaff_r10[2];
            iVar17 = unaff_r10[3] - iVar3;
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
        uVar11 = unaff_r10[3] - param_1;
        unaff_r11 = (int)uVar11 >> 3;
        if (0x28 < uVar11) {
          unaff_r6 = (code *)unaff_r7[0xfb5];
          unaff_r4 = 5;
          unaff_r5 = (code *)unaff_r7[0xfb6];
          unaff_r8 = unaff_r6;
          goto LAB_0c28bb2e;
        }
        uVar22 = 0;
        goto LAB_0c28ceec;
      case (code *)0x9:
        if (pcVar19 == (code *)0x0) goto LAB_0c28b3b6;
        if ((char)unaff_r7[0xf8c] != '\0') {
          *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
          puVar31 = &UNK_0c28d811;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
          uVar23 = extraout_s14_21;
          uVar33 = extraout_s15_21;
          if ((char)unaff_r7[4000] != '\0') {
            pcStack00000004 = (code *)0x1;
            pcStack00000000 = (code *)unaff_r7[0xf99];
            puVar31 = &UNK_0c28da1f;
            FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
            uVar23 = extraout_s14_22;
            uVar33 = extraout_s15_22;
          }
          *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
          *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
          *(undefined1 *)(unaff_r7 + 4000) = 0;
        }
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        iVar3 = unaff_r10[2];
        break;
      case (code *)0xa:
      case (code *)0x1d:
        if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
        uVar22 = unaff_r7[0xe] + 1;
        if (uVar22 < 0x11) {
          unaff_r7[0x16] = unaff_r7[9] + uVar22 * 0x10;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          unaff_r7[0x16] = unaff_r7[9];
        }
        iVar3 = unaff_r10[3];
        if (iVar3 == unaff_r10[2]) {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0xa1;
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        else if (*(char *)(iVar3 + -4) == '\x02') {
          unaff_r10[3] = iVar3 + -8;
          pcVar5 = *(code **)(iVar3 + -8);
          pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
        }
        else {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0xa0;
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        if ((pcVar19 != (code *)0x0) && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
          puVar31 = (undefined *)0xc28b96f;
          puVar14 = (undefined4 *)FUN_0c27e0e8(pcVar5);
          uVar23 = extraout_s14_03;
          uVar33 = extraout_s15_03;
          if (puVar14 == (undefined4 *)0x0) {
            pcVar5 = (code *)0xffffffff;
          }
          else {
            pcVar5 = (code *)*puVar14;
          }
        }
        puVar14 = (undefined4 *)unaff_r7[0x16];
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        iVar3 = unaff_r7[0x13];
        if (unaff_r9 == (code *)0x1d) {
          pcVar5 = pcVar5 + *(int *)(iVar3 + 0x238);
          if (*(code **)(iVar3 + 0x230) <= pcVar5) goto LAB_0c28c77a;
          iVar17 = unaff_r7[0x13];
          iVar3 = unaff_r7[0x16];
          pcVar19 = *(code **)(*(int *)(iVar17 + 0x240) + (int)pcVar5 * 4);
          *(code **)(iVar3 + 0xc) = pcVar19;
          *(code **)(iVar3 + 4) = pcVar19;
          pcVar13 = *(code **)(*(int *)(iVar17 + 0x240) + (int)pcVar5 * 4 + 4);
          *(code **)(iVar3 + 8) = pcVar13;
        }
        else {
          pcVar5 = pcVar5 + *(int *)(iVar3 + 0x234);
          if (*(code **)(iVar3 + 0x22c) <= pcVar5) {
LAB_0c28c77a:
            pcVar5 = (code *)0x12;
            goto LAB_0c28c77c;
          }
          iVar3 = unaff_r7[0x13];
          pcVar19 = *(code **)(*(int *)(iVar3 + 0x23c) + (int)pcVar5 * 4);
          *(code **)(unaff_r7[0x16] + 4) = pcVar19;
          if (*(char *)(iVar3 + 0x30) == '\0') {
            pcVar13 = *(code **)(*(int *)(iVar3 + 0x23c) + (int)pcVar5 * 4 + 4);
          }
          else if (*(int *)(iVar3 + 0x260) == 0) {
            if (-1 < *(int *)(iVar3 + 0x25c)) {
              pcVar19 = pcVar19 + *(int *)(iVar3 + 0x25c);
            }
            *(code **)(unaff_r7[0x16] + 4) = pcVar19;
            pcVar13 = *(code **)(*(int *)(iVar3 + 0x23c) + (int)pcVar5 * 4 + 4);
          }
          else if (pcVar19 == (code *)0x0) {
            pcVar13 = (code *)0x0;
          }
          else {
            pcVar13 = pcVar19 + *(int *)(*(int *)(iVar3 + 0x260) + (int)pcVar5 * 4);
          }
          iVar3 = unaff_r7[0x16];
          *(code **)(iVar3 + 8) = pcVar13;
          *(code **)(iVar3 + 0xc) = pcVar19;
        }
        unaff_r7[0xe] = uVar22;
        goto LAB_0c28b258;
      case (code *)0xb:
        if (unaff_r7[0xe] < 1) {
LAB_0c28ce62:
          pcVar5 = (code *)0x12;
          goto LAB_0c28b4b2;
        }
        iVar3 = unaff_r7[0xe] + -1;
        unaff_r7[0xe] = iVar3;
        if (iVar3 < 0x11) {
          iVar3 = unaff_r7[9] + iVar3 * 0x10;
          unaff_r7[0x16] = iVar3;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          iVar3 = unaff_r7[9];
          unaff_r7[0x16] = iVar3;
        }
        pcVar13 = *(code **)(iVar3 + 8);
        pcVar19 = *(code **)(iVar3 + 0xc);
        goto LAB_0c28b258;
      case (code *)0xc:
        pcVar24 = (code *)unaff_r7[0x16];
        pcVar30 = *(code **)(pcVar24 + 0xc);
        if (pcVar13 <= pcVar30) {
          piVar4 = *(int **)pcVar24;
          if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto code_r0x0c28d0d6;
          }
          else {
            *piVar4 = 0x55;
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
              pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
code_r0x0c28d0d6:
              if ((pcVar19 != (code *)0x0) && (0 < unaff_r7[0x12])) goto code_r0x0c28d0e4;
            }
          }
          goto LAB_0c28b3b6;
        }
        pcVar19 = pcVar30 + 1;
        *(code **)(pcVar24 + 0xc) = pcVar19;
        pcVar13 = (code *)(uint)(byte)*pcVar30;
        if (pcVar13 == (code *)0x23) {
          pcStack00000004 = (code *)0x0;
          pcStack00000000 = (code *)0x2ccf9ba0;
          puVar31 = &UNK_0c28d7eb;
          FUN_0c28a20c();
          iVar3 = unaff_r10[2];
          uVar23 = extraout_s14_20;
          uVar33 = extraout_s15_20;
          break;
        }
        if ((code *)0x23 < pcVar13) {
          if (pcVar13 == (code *)0x24) {
            pcStack00000004 = (code *)0x0;
            pcStack00000000 = (code *)0x2ccf9b94;
          }
          else {
            if (pcVar13 != (code *)0x25) goto LAB_0c28b3b6;
            pcStack00000004 = (code *)0x1;
            pcStack00000000 = (code *)0x2ccf9b88;
          }
code_r0x0c28d29e:
          puVar31 = &UNK_0c28d2b7;
          FUN_0c28a20c();
          pcVar13 = *(code **)(unaff_r7[0x16] + 8);
          pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
          uVar23 = extraout_s14_19;
          uVar33 = extraout_s15_19;
          goto LAB_0c28b258;
        }
        pcVar30 = (code *)((uint)(pcVar13 + -8) & 0xff);
        if (pcVar30 < (code *)0x1b) {
          pcVar24 = (code *)0x1820821;
          if ((1 << (int)pcVar30 & 0x1820821U) != 0) goto LAB_0c28b3b6;
          if (pcVar30 == (code *)0x1a) {
            pcStack00000000 = (code *)0x2ccf9bac;
            pcStack00000004 = (code *)0x0;
            goto code_r0x0c28d29e;
          }
        }
        if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
        pcVar26 = pcVar19;
        if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
          if (unaff_r7[0x12] < 1) {
            pcVar16 = pcVar13 + -1;
            pcVar30 = (code *)&UNK_0c28de98;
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
              if (pcVar24 == pcVar19) {
                uRam20107174 = 0x98;
              }
              return pcVar24;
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
              return pcVar24;
            case (code *)0x10:
              (*pcVar19)();
              pcVar13 = (code *)(*pcRam00000000)(1);
              if (pcRam20107120 != (code *)0x0) {
                pcVar13 = (code *)(*pcRam20107120)(3);
                return pcVar13;
              }
              sVar20 = 3;
              do {
                *(undefined1 *)((int)unaff_r7 + 7) = 0;
                bVar28 = *(byte *)((int)unaff_r7 + 7);
                while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                  bVar28 = *(byte *)((int)unaff_r7 + 7);
                }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                sVar20 = sVar20 + -1;
              } while (sVar20 != 0);
              return pcVar13;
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
                FUN_0c34dae0(pcVar13,&UNK_0c28de98,pcVar13 + -0x61);
              }
              pcVar13 = (code *)FUN_0c34d4c8(pcVar13);
              return pcVar13;
            default:
              goto LAB_0c28b3b6;
            }
          }
          if (pcVar13 != (code *)0x11) {
code_r0x0c28d0e4:
            iVar3 = unaff_r10[2];
            unaff_r7[0x12] = 0;
            break;
          }
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            puVar31 = &UNK_0c28de71;
            FUN_0c286e5c();
            pcVar13 = *(code **)(unaff_r7[0x16] + 8);
            pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar23 = extraout_s14_23;
            uVar33 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar13 = *(code **)(unaff_r7[0x16] + 8);
          }
          goto LAB_0c28b258;
        }
        pcVar13 = pcVar13 + -1;
        pcVar16 = (code *)&UNK_0c28df2c;
        switch(pcVar13) {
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
            iVar3 = 5;
          }
          else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
            unaff_s16 = 800.0;
            iVar3 = 6;
          }
          else {
            if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
              bVar28 = 5;
              goto code_r0x0c34b2da;
            }
            unaff_s16 = 1600.0;
            iVar3 = 7;
          }
          bVar28 = *(byte *)(iVar3 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
          iVar3 = (int)unaff_r7 + 7;
          bRam000001e4 = bVar28 | bRam000001e4 & 0xf0;
          *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
          FUN_0c349adc(0,0x21,iVar3,1);
          iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
          *(int *)pcVar13 = iRam00000050;
          *(undefined1 *)((int)unaff_r7 + 7) = 4;
          FUN_0c349adc(0,2,iVar3,1);
          FUN_0c135d0c(10);
          cVar25 = -1;
          do {
            if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
              return (code *)0x0;
            }
            FUN_0c349b78(0,2,iVar3,1);
            cVar25 = cVar25 + -1;
          } while (cVar25 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          return (code *)0x0;
        case (code *)0x2:
          goto FUN_0c34e11a;
        case (code *)0x3:
FUN_0c34e380:
          pcVar13 = (code *)FUN_0c350400(0x201070f8,0);
          return pcVar13;
        case (code *)0x4:
FUN_0c34e364:
          return pcVar24;
        case (code *)0x8:
FUN_0c34e0dc:
          pcVar24 = (code *)&UNK_0c34e370;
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
          pcVar13 = (code *)FUN_0c35047c();
          *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
          return pcVar13;
        case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          UNK_0c28df38 = SUB41(pcVar24,0);
FUN_0c34e08e:
          *(ulonglong *)(pcVar13 + 0x28) = CONCAT44(uVar33,uVar23);
          *(ulonglong *)(pcVar13 + 0x60) = CONCAT44(uVar33,uVar23);
          *(ulonglong *)(pcVar13 + 0x98) = CONCAT44(uVar33,uVar23);
          *(ulonglong *)(pcVar13 + 0xd0) = CONCAT44(uVar33,uVar23);
          *(int *)(pcVar13 + 0x140) = 0;
          *(int *)(pcVar13 + 0xc) = 0x2cd0b258;
          *(int *)(pcVar13 + 0x44) = 0x2cd0b258;
          *(int *)(pcVar13 + 0x7c) = 0x2cd0b258;
          *(int *)(pcVar13 + 0xb4) = 0x2cd0b258;
          pcVar13[0x34] = (code)0x0;
          pcVar13[0x6c] = SUB41(pcVar24,0);
          *(int *)(pcVar13 + 0x30) = 10000;
          *(int *)(pcVar13 + 0x68) = 10000;
          *(int *)(pcVar13 + 0xa0) = 10000;
          *(int *)(pcVar13 + 0xd8) = 10000;
          break;
        case (code *)0xd:
FUN_0c34e6ac:
          pcVar24 = pcVar30;
FUN_0c34e696:
          *(char *)(unaff_r7 + 2) = (char)pcVar24;
          pcVar19 = *(code **)pcVar19;
          *(char *)((int)unaff_r7 + 9) = (char)puVar31;
          *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
          *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
          *(char *)((int)unaff_r7 + 0xd) = (char)pcVar16;
          (*pcVar19)(unaff_r7 + 2,7);
          if (pcRam20107120 == (code *)0x0) {
            sVar20 = 4;
            do {
              *(undefined1 *)((int)unaff_r7 + 6) = 0;
              bVar28 = *(byte *)((int)unaff_r7 + 6);
              while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
                bVar28 = *(byte *)((int)unaff_r7 + 6);
              }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              sVar20 = sVar20 + -1;
            } while (sVar20 != 0);
          }
          else {
            (*pcRam20107120)(4);
          }
          pcVar13 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 != (code *)0x0) {
            pcVar13 = (code *)(*pcRam20107120)(3);
            return pcVar13;
          }
          sVar20 = 3;
          do {
            *(undefined1 *)((int)unaff_r7 + 7) = 0;
            bVar28 = *(byte *)((int)unaff_r7 + 7);
            while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
              bVar28 = *(byte *)((int)unaff_r7 + 7);
            }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            sVar20 = sVar20 + -1;
          } while (sVar20 != 0);
          return pcVar13;
        case (code *)0xe:
          goto FUN_0c34e696;
        case (code *)0xf:
        case (code *)0x10:
          pcVar5 = (code *)LZCOUNT(unaff_r7);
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
              pcStack00000004 = pcVar30;
              baseball();
              pcVar30 = pcStack00000004;
            }
            pcVar24 = (code *)(*pcRam2010710c)(pcVar24,pcVar30);
          }
          return pcVar24;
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
          pcVar30 = (code *)((ulonglong)uVar34 >> 0x20);
          *(short *)((int)uVar34 + 0x3c) = (short)unaff_r7;
          unaff_r7 = (int *)((int)uVar34 * 0x40000000);
          *(char *)(unaff_r7 + 1) = (char)pcVar13;
          uRam00000015 = 0x10;
          pcVar13[5] = cVar2;
          pcVar13[5] = SUB81((ulonglong)uVar34 >> 0x20,0);
          pcVar13[5] = (code)0x10;
          pcVar24 = (code *)0x10;
FUN_0c34e540:
          pcVar16 = (code *)&stack0x000002a8;
          pcVar24[5] = SUB41(pcVar13,0);
          pcVar24 = (code *)0x10;
          piStack_c = unaff_r7;
FUN_0c34e54e:
          if (pcVar24 == (code *)0x0) {
            unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
          }
          else {
            if (pcVar30 != (code *)0x0) {
              if (pcVar16 != (code *)0x0) {
                unaff_r6 = (code *)0x0;
                unaff_r8 = pcVar24 + 2;
                pcVar5 = pcVar24 + (int)pcVar30 * 4;
                pcVar13 = pcVar24;
                goto code_r0x0c34e56c;
              }
              pcVar5 = pcVar24 + 2;
              pcVar19 = pcVar24 + (int)pcVar30 * 4;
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
          piStack_c = piVar4;
          if (pcVar24 != (code *)0x0) {
            piVar4 = *(int **)(*(int *)(pcVar24 + 0x140) + 0x18);
            (**(code **)(*piVar4 + 4))(piVar4,*(undefined1 *)(*(int *)(pcVar24 + 0x140) + 4),2,6);
            *(undefined4 *)(pcVar24 + 0x1a5a) = 0;
            shuffle_ball();
            FUN_0c3513f4();
            pcVar13 = (code *)FUN_0c34d4c8(pcVar24);
            if ((pcVar24[0x1a60] != (code)0x0) &&
               (pcVar13 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar24[0x1a60] != (code)0x0)) {
              pcVar13 = (code *)FUN_0c34dae0(pcVar24);
              return pcVar13;
            }
            return pcVar13;
          }
          FUN_0c124180(0x2cb6dfdc,0x6c5);
          uVar22 = extraout_r1;
          do {
            bVar28 = (byte)pcVar24;
            uStack_10 = (uint)pcVar24 & 0xff;
            while (bVar28 < 9) {
              bVar28 = (char)uStack_10 + 1;
              uStack_10 = (uint)bVar28;
            }
            uVar22 = uVar22 - 1 & 0xffff;
          } while (uVar22 != 0);
          (*pcRam00000000)(1);
          if (pcRam00000000 == (code *)0x0) {
            sVar20 = 3;
            do {
              bVar28 = 0;
              do {
                bVar28 = bVar28 + 1;
              } while (bVar28 < 9);
              sVar20 = sVar20 + -1;
            } while (sVar20 != 0);
          }
          else {
            (*pcRam00000000)(3);
          }
          (*pcRam00000000)(0);
          piStack_c = (int *)CONCAT31(piStack_c._1_3_,0xf1);
          (**(code **)unaff_r9)(&piStack_c,1);
          (*pcRam20107118)(unaff_r6,unaff_r8);
          if (pcRam00000000 == (code *)0x0) {
            sVar20 = 4;
            do {
              bVar28 = 0;
              do {
                bVar28 = bVar28 + 1;
              } while (bVar28 < 9);
              sVar20 = sVar20 + -1;
            } while (sVar20 != 0);
          }
          else {
            (*pcRam00000000)(4);
          }
          pcVar13 = (code *)(*pcRam00000000)(1);
          if (pcRam00000000 != (code *)0x0) {
            pcVar13 = (code *)(*pcRam00000000)(3);
            return pcVar13;
          }
          sVar20 = 3;
          do {
            bVar28 = 0;
            do {
              bVar28 = bVar28 + 1;
            } while (bVar28 < 9);
            sVar20 = sVar20 + -1;
          } while (sVar20 != 0);
          return pcVar13;
        default:
          goto LAB_0c28b3b6;
        }
FUN_0c34e0ca:
        *(code **)(pcVar13 + 0x24) = pcVar13;
        *(code **)(pcVar13 + 0x5c) = pcVar13;
        *(code **)(pcVar13 + 0x94) = pcVar13;
        *(code **)(pcVar13 + 0xcc) = pcVar13;
        pcVar13[0xdc] = SUB41(unaff_r9,0);
        pcVar13[0xa4] = SUB41(unaff_r10,0);
        indoor_skating(pcVar24);
        iVar3 = FUN_0c351d24();
        if (iVar3 == 0) {
          pcVar26 = *(code **)(pcVar13 + 0x140);
          pcVar24 = *(code **)(pcVar26 + 0x18);
          pcVar16 = (code *)0x0;
FUN_0c34e0f4:
          pcVar19 = pcVar13;
          (**(code **)(*(int *)pcVar24 + 8))(pcVar24,pcVar26[8],pcVar16);
          puVar14 = *(undefined4 **)(*(int *)(pcVar19 + 0x140) + 0x18);
          pcVar24 = (code *)(**(code **)*puVar14)
                                      (puVar14,*(undefined1 *)(*(int *)(pcVar19 + 0x140) + 4));
          pcVar13 = pcVar19;
          if ((int)pcVar24 < 0) {
            FUN_0c130d20(unaff_r9,0x2cb6e43c,0x2cd0b248,pcVar24);
          }
          else {
            pcVar24 = *(code **)(*(int *)(pcVar19 + 0x140) + 0x18);
            pcVar30 = (code *)(uint)*(byte *)(*(int *)(pcVar19 + 0x140) + 4);
FUN_0c34e11a:
            pcVar5 = (code *)0x0;
            iVar3 = (**(code **)(*(int *)pcVar24 + 0x14))(pcVar24,pcVar30,&UNK_0c40d9b9,pcVar19);
            if (iVar3 == 0) {
              FUN_0c130d20(unaff_r9,0x2cb6e460,0x2cd0b248,0xfffffffb);
              pcVar24 = (code *)0xfffffffb;
            }
            else {
              piVar4 = *(int **)(*(int *)(pcVar13 + 0x140) + 0x18);
              pcVar24 = (code *)(**(code **)(*piVar4 + 4))
                                          (piVar4,*(undefined1 *)(*(int *)(pcVar13 + 0x140) + 4));
              if ((int)pcVar24 < 0) {
                FUN_0c130d20(unaff_r9,0x2cb6e47c,0x2cd0b248,pcVar24);
              }
              else {
                unaff_r8 = (code *)((int)unaff_r8 << 2);
                unaff_r9 = pcVar13;
FUN_0c34e142:
                while( true ) {
                  pcVar24 = (code *)FUN_0c0e9c78(unaff_r9,unaff_r8 + (int)pcVar5);
                  if ((int)pcVar24 < 0) break;
                  pcVar5 = pcVar5 + 1;
                  unaff_r9 = unaff_r9 + 0x38;
                  if (pcVar5 == (code *)0x4) {
                    FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                    return pcVar24;
                  }
                }
                pcStack00000000 = pcVar24;
                FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)pcVar5);
                if (((uint)pcVar5 & 0xff) != 0) {
                  uVar22 = ((uint)pcVar5 & 0xff) - 1;
                  pcVar5 = pcVar13 + (uVar22 & 0xff) * 0x38;
                  pcVar19 = unaff_r8 + (uVar22 & 0xff);
                  do {
                    FUN_0c0e9cfc(pcVar5,pcVar19);
                    bVar32 = pcVar19 != unaff_r8;
                    pcVar5 = pcVar5 + -0x38;
                    pcVar19 = pcVar19 + -1;
                  } while (bVar32);
                }
              }
              (**(code **)(**(int **)(*(int *)(pcVar13 + 0x140) + 0x18) + 0x18))
                        (*(int **)(*(int *)(pcVar13 + 0x140) + 0x18),&UNK_0c40d9b9);
            }
          }
        }
        else {
          pcVar24 = (code *)-iVar3;
          FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar24);
        }
        aod_alarm_cb(pcVar13);
        return pcVar24;
      case (code *)0xd:
        iVar3 = unaff_r10[2];
        if (pcVar19 != (code *)0x0) {
          iVar17 = unaff_r10[3];
          piVar4 = *(int **)(unaff_r7[0x13] + 0x24);
          if (iVar17 == iVar3) {
            piVar27 = (int *)unaff_r10[1];
            if ((piVar27 != (int *)0x0) && (*piVar27 == 0)) {
              *piVar27 = 0xa1;
            }
            iVar3 = 0;
          }
          else {
            unaff_r10[3] = iVar17 + -8;
            if (*(char *)(iVar17 + -4) == '\x01') {
              iVar3 = *(int *)(iVar17 + -8) + 0x2000 + (*(int *)(iVar17 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar3 = *(int *)(iVar17 + -8);
              if (*(char *)(iVar17 + -4) == '\x02') {
                iVar3 = iVar3 << 0x10;
              }
            }
          }
          *piVar4 = iVar3;
          *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
          iVar3 = unaff_r10[3];
          if (iVar3 == unaff_r10[2]) {
            piVar4 = (int *)unaff_r10[1];
            if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
              *piVar4 = 0xa1;
            }
            iVar17 = 0;
          }
          else {
            unaff_r10[3] = iVar3 + -8;
            if (*(char *)(iVar3 + -4) == '\x01') {
              iVar17 = *(int *)(iVar3 + -8) + 0x2000 + (*(int *)(iVar3 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar17 = *(int *)(iVar3 + -8);
              if (*(char *)(iVar3 + -4) == '\x02') {
                iVar17 = iVar17 << 0x10;
              }
            }
          }
          iVar3 = unaff_r7[0x13];
          piVar4 = *(int **)(iVar3 + 0x20);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          *piVar4 = *piVar4 + iVar17;
          if (*(char *)(iVar3 + 0x2f) != '\0') goto LAB_0c28c77c;
          if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
          unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar17;
          iVar3 = unaff_r10[2];
        }
        break;
      case (code *)0xe:
        if ((pcVar19 != (code *)0x0) && (unaff_r7[0x11] == 0)) {
          puVar31 = &UNK_0c28c0e5;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
          unaff_r7[0x24] = 0;
          unaff_r7[0x25] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
          unaff_r7[0x26] = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x23] = unaff_r7[10];
          unaff_r7[0x3e] = 0;
          unaff_r7[0x36] = 0;
          iVar3 = unaff_r7[0xe];
          unaff_r7[0x28] = 0;
          unaff_r7[0x29] = 0;
          if (0 < iVar3) {
            iVar12 = unaff_r7[9] + (iVar3 + -1) * 0x10;
            iVar7 = unaff_r7[0x17];
            iVar17 = iVar3 + -1;
            iVar3 = iVar3 + -2;
            do {
              if (iVar17 < 0x11) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (iVar17 == 0) goto code_r0x0c28c14c;
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (*(int *)(iVar7 + 4) == 0) {
                  *(undefined4 *)(iVar7 + 4) = 0x82;
                }
              }
              iVar12 = iVar12 + -0x10;
              iVar17 = iVar3;
              iVar3 = iVar3 + -1;
            } while( true );
          }
          goto code_r0x0c28c150;
        }
        piVar4 = (int *)unaff_r10[2];
        if ((((int)unaff_r10[3] - (int)piVar4 & 0xffffffdfU) == 8) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar4) {
            piVar4 = (int *)unaff_r10[1];
            if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
              *piVar4 = 0x82;
            }
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar4;
            if ((char)piVar4[1] == '\x01') {
              iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar4[1] == '\x02') {
              iVar3 = iVar3 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar3 + unaff_r7[2];
        }
        cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar25 == '\0') {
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
            iVar17 = unaff_r10[2];
            iVar3 = unaff_r10[3];
            if (8 < (uint)(iVar3 - iVar17)) {
              if (unaff_r7[5] != 0) goto LAB_0c28c77a;
              if (iVar3 == iVar17) {
                piVar4 = (int *)unaff_r10[1];
                if (piVar4 == (int *)0x0) {
                  iVar12 = unaff_r7[5];
code_r0x0c28e1dc:
                  iVar7 = iVar3;
                  if (piVar4 != (int *)0x0) goto code_r0x0c28e1de;
                }
                else {
                  if (*piVar4 == 0) {
                    *piVar4 = 0xa1;
code_r0x0c28db4c:
                    iVar12 = 0;
                    iVar17 = unaff_r10[2];
                    goto code_r0x0c28db52;
                  }
                  iVar12 = unaff_r7[5];
code_r0x0c28e1de:
                  iVar7 = iVar3;
                  if (*piVar4 == 0) {
                    *piVar4 = 0xa1;
                    iVar17 = unaff_r10[2];
                    uVar23 = 0;
                    goto code_r0x0c28db78;
                  }
                }
                uVar23 = 0;
code_r0x0c28e1e4:
                piVar4 = (int *)unaff_r10[1];
                if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                  *piVar4 = 0xa1;
                  iVar17 = unaff_r10[2];
                  iVar7 = unaff_r10[3];
                }
                pcVar13 = (code *)0x0;
              }
              else {
                if (*(char *)(iVar3 + -4) == '\x02') {
                  unaff_r10[3] = iVar3 + -8;
                  iVar12 = *(int *)(iVar3 + -8);
code_r0x0c28db52:
                  iVar3 = unaff_r10[3];
                  if (iVar3 == iVar17) {
                    piVar4 = (int *)unaff_r10[1];
                    goto code_r0x0c28e1dc;
                  }
                  if (*(char *)(iVar3 + -4) != '\x02') {
                    piVar4 = (int *)unaff_r10[1];
                    goto code_r0x0c28ddb8;
                  }
                  unaff_r10[3] = iVar3 + -8;
                  uVar23 = *(undefined4 *)(iVar3 + -8);
code_r0x0c28db78:
                  iVar7 = unaff_r10[3];
                  iVar3 = iVar7;
                  if (iVar7 == iVar17) goto code_r0x0c28e1e4;
                }
                else {
                  piVar4 = (int *)unaff_r10[1];
                  if (piVar4 == (int *)0x0) {
                    iVar12 = unaff_r7[5];
                  }
                  else {
                    if (*piVar4 == 0) {
                      *piVar4 = 0xa0;
                      goto code_r0x0c28db4c;
                    }
                    iVar12 = unaff_r7[5];
code_r0x0c28ddb8:
                    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                      *piVar4 = 0xa0;
                      iVar17 = unaff_r10[2];
                      uVar23 = 0;
                      goto code_r0x0c28db78;
                    }
                  }
                  uVar23 = 0;
                }
                iVar7 = iVar3 + -8;
                unaff_r10[3] = iVar7;
                if (*(char *)(iVar3 + -4) == '\x01') {
                  pcVar13 = (code *)(*(int *)(iVar3 + -8) + 0x2000 + (*(int *)(iVar3 + -8) >> 0x1f)
                                    >> 0xe);
                }
                else if (*(char *)(iVar3 + -4) == '\x02') {
                  pcVar13 = (code *)(*(int *)(iVar3 + -8) << 0x10);
                }
                else {
                  pcVar13 = *(code **)(iVar3 + -8);
                }
              }
              unaff_r7[0xfb6] = (int)pcVar13;
              if (iVar7 == iVar17) {
                piVar4 = (int *)unaff_r10[1];
                if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                  *piVar4 = 0xa1;
                }
                pcVar19 = (code *)0x0;
              }
              else {
                unaff_r10[3] = iVar7 + -8;
                if (*(char *)(iVar7 + -4) == '\x01') {
                  pcVar19 = (code *)(*(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f)
                                    >> 0xe);
                }
                else {
                  pcVar19 = *(code **)(iVar7 + -8);
                  if (*(char *)(iVar7 + -4) == '\x02') {
                    pcVar19 = (code *)((int)pcVar19 << 0x10);
                  }
                }
              }
              iVar3 = unaff_r7[0x13];
              unaff_r7[0xfb5] = (int)pcVar19;
              pcVar5 = (code *)FUN_0c285adc(iVar3,iVar12,unaff_r7 + 0x61);
              if (pcVar5 == (code *)0x0) {
                pcStack00000000 = (code *)0x1;
                pcStack00000004 = pcVar19;
                pcStack00000008 = pcVar13;
                FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                (**(code **)(iVar3 + 0x254))
                          (*(undefined4 *)(iVar3 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62])
                ;
                pcVar5 = (code *)FUN_0c285adc(iVar3,uVar23,unaff_r7 + 0x61);
                if (pcVar5 == (code *)0x0) {
                  pcStack00000000 = (code *)0x1;
                  iVar3 = unaff_r7[0x17];
                  pcStack00000004 = pcVar5;
                  pcStack00000008 = pcVar5;
                  FUN_0c28af84(iVar3,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                  (**(code **)(unaff_r7[0x13] + 0x254))
                            (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                             unaff_r7[99] - unaff_r7[0x62]);
                  iVar3 = *(int *)(iVar3 + 4);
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
        iVar3 = unaff_r10[2];
        iVar17 = unaff_r10[3];
        if (iVar17 == iVar3) {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0xa1;
          }
code_r0x0c28c08c:
          iVar17 = 0;
        }
        else {
          if (*(char *)(iVar17 + -4) != '\x02') {
            piVar4 = (int *)unaff_r10[1];
            if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
              *piVar4 = 0xa0;
            }
            goto code_r0x0c28c08c;
          }
          unaff_r10[3] = iVar17 + -8;
          iVar17 = *(int *)(iVar17 + -8);
          if (iVar17 < 0) break;
        }
        *(int *)(unaff_r7[0x17] + 0x78) = iVar17;
        iVar3 = unaff_r10[2];
        break;
      case (code *)0x10:
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
        iVar3 = unaff_r7[0x17];
        if (*(int *)(iVar3 + 0x60) == 0) goto LAB_0c28ce62;
        puVar31 = &UNK_0c28bf21;
        iVar17 = (**(code **)(*(int *)(iVar3 + 0x224) + 0xc))
                           (iVar3 + 0x5c,*(undefined4 *)(iVar3 + 0x78),*(undefined4 *)(iVar3 + 0x7c)
                            ,*(undefined4 *)(iVar3 + 0x80));
        uVar23 = extraout_s14_10;
        uVar33 = extraout_s15_10;
        if (iVar17 != 0) {
          puVar31 = &UNK_0c28bf33;
          pcVar5 = (code *)(**(code **)(*(int *)(iVar3 + 0x224) + 0x10))
                                     (iVar3 + 0x5c,*(undefined4 *)(iVar3 + 0x78),
                                      *(undefined4 *)(iVar3 + 0x7c),*(undefined4 *)(iVar3 + 0x80));
          uVar23 = extraout_s14_11;
          uVar33 = extraout_s15_11;
          if (pcVar5 == (code *)0x0) goto code_r0x0c28bf38;
          iVar3 = *(int *)(unaff_r7[0x17] + 4);
          goto LAB_0c28b4ac;
        }
code_r0x0c28bf38:
        unaff_r6 = (code *)unaff_r10[2];
        pcVar13 = (code *)unaff_r10[3];
        if (pcVar13 == unaff_r6) {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0xa1;
            pcVar13 = (code *)unaff_r10[3];
          }
          goto code_r0x0c28d2f0;
        }
        if (pcVar13[-4] != (code)0x2) {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0xa0;
            pcVar13 = (code *)unaff_r10[3];
          }
          goto code_r0x0c28d2f0;
        }
        unaff_r10[3] = pcVar13 + -8;
        uVar22 = *(uint *)(pcVar13 + -8);
        unaff_r7[0xf] = (int)(pcVar13 + -8);
        if ((uint)unaff_r7[8] < uVar22) goto LAB_0c28c77a;
        puVar31 = (undefined *)(*(int *)(unaff_r7[0x17] + 0x70) * uVar22);
        iVar3 = unaff_r7[0xf] - (int)unaff_r6;
        pcVar19 = (code *)((iVar3 >> 3) - (int)puVar31);
        pcVar13 = pcVar19 + uVar22;
        if (uVar22 != 0) {
          *unaff_r7 = (int)puVar31;
          unaff_r7[1] = uVar22;
          unaff_r7[0xb] = (int)pcVar13;
          goto code_r0x0c28bf86;
        }
        pcVar13 = (code *)unaff_r7[0xf];
        goto code_r0x0c28d2f0;
      case (code *)0x13:
      case (code *)0x14:
        iVar3 = unaff_r10[2];
        if (((uint)(unaff_r10[3] - iVar3) < 9) || ((char)unaff_r7[0x24] == '\0')) {
          pcStack00000004 = (code *)0x0;
          pcStack00000000 = (code *)((int)unaff_r7 + 99);
          puVar31 = (undefined *)0xc28b6dd;
          FUN_0c28a44c(unaff_r7[0x17]);
          if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
          uVar22 = unaff_r7[0x3e] + unaff_r7[0x36];
          unaff_r6 = (code *)0x0;
          if (unaff_r9 == (code *)0x13) {
            uVar23 = extraout_s14_01;
            uVar33 = extraout_s15_01;
            if (uVar22 < 0x61) {
              uVar11 = uVar22 + 7 >> 3;
              unaff_r7[0x25] = uVar22;
              unaff_r7[0x26] = uVar11;
              *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
              if (uVar22 != 0) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar10 = (undefined1 *)puVar14[3];
                if (puVar10 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar10 + 1;
                  uVar9 = *puVar10;
                  uVar11 = unaff_r7[0x26];
                }
                else {
                  piVar4 = (int *)*puVar14;
                  uVar9 = 0;
                  if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                    *piVar4 = 0x55;
                    uVar11 = unaff_r7[0x26];
                  }
                }
                *(undefined1 *)(unaff_r7 + 0x27) = uVar9;
                if (1 < uVar11) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar10 = (undefined1 *)puVar14[3];
                  if (puVar10 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar10 + 1;
                    uVar9 = *puVar10;
                    uVar11 = unaff_r7[0x26];
                  }
                  else {
                    piVar4 = (int *)*puVar14;
                    if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                      uVar9 = 0;
                    }
                    else {
                      *piVar4 = 0x55;
                      uVar11 = unaff_r7[0x26];
                      uVar9 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar9;
                  if (2 < uVar11) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar10 = (undefined1 *)puVar14[3];
                    if (puVar10 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar10 + 1;
                      uVar9 = *puVar10;
                      uVar11 = unaff_r7[0x26];
                    }
                    else {
                      piVar4 = (int *)*puVar14;
                      if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                        uVar9 = 0;
                      }
                      else {
                        *piVar4 = 0x55;
                        uVar11 = unaff_r7[0x26];
                        uVar9 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar9;
                    if (3 < uVar11) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar10 = (undefined1 *)puVar14[3];
                      if (puVar10 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar10 + 1;
                        uVar9 = *puVar10;
                        uVar11 = unaff_r7[0x26];
                      }
                      else {
                        piVar4 = (int *)*puVar14;
                        if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                          uVar9 = 0;
                        }
                        else {
                          *piVar4 = 0x55;
                          uVar11 = unaff_r7[0x26];
                          uVar9 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar9;
                      if (4 < uVar11) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar10 = (undefined1 *)puVar14[3];
                        if (puVar10 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar10 + 1;
                          uVar9 = *puVar10;
                          uVar11 = unaff_r7[0x26];
                        }
                        else {
                          piVar4 = (int *)*puVar14;
                          if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                            uVar9 = 0;
                          }
                          else {
                            *piVar4 = 0x55;
                            uVar11 = unaff_r7[0x26];
                            uVar9 = 0;
                          }
                        }
                        *(undefined1 *)(unaff_r7 + 0x28) = uVar9;
                        if (5 < uVar11) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar10 = (undefined1 *)puVar14[3];
                          if (puVar10 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar10 + 1;
                            uVar9 = *puVar10;
                            uVar11 = unaff_r7[0x26];
                          }
                          else {
                            piVar4 = (int *)*puVar14;
                            if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                              uVar9 = 0;
                            }
                            else {
                              *piVar4 = 0x55;
                              uVar11 = unaff_r7[0x26];
                              uVar9 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar9;
                          if (6 < uVar11) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar10 = (undefined1 *)puVar14[3];
                            if (puVar10 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar10 + 1;
                              uVar9 = *puVar10;
                              uVar11 = unaff_r7[0x26];
                            }
                            else {
                              piVar4 = (int *)*puVar14;
                              if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                                uVar9 = 0;
                              }
                              else {
                                *piVar4 = 0x55;
                                uVar11 = unaff_r7[0x26];
                                uVar9 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar9;
                            if (7 < uVar11) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar10 = (undefined1 *)puVar14[3];
                              if (puVar10 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar10 + 1;
                                uVar9 = *puVar10;
                                uVar11 = unaff_r7[0x26];
                              }
                              else {
                                piVar4 = (int *)*puVar14;
                                if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                                  uVar9 = 0;
                                }
                                else {
                                  *piVar4 = 0x55;
                                  uVar11 = unaff_r7[0x26];
                                  uVar9 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar9;
                              if (8 < uVar11) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar10 = (undefined1 *)puVar14[3];
                                if (puVar10 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar10 + 1;
                                  uVar9 = *puVar10;
                                  uVar11 = unaff_r7[0x26];
                                }
                                else {
                                  piVar4 = (int *)*puVar14;
                                  if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                                    uVar9 = 0;
                                  }
                                  else {
                                    *piVar4 = 0x55;
                                    uVar11 = unaff_r7[0x26];
                                    uVar9 = 0;
                                  }
                                }
                                *(undefined1 *)(unaff_r7 + 0x29) = uVar9;
                                if (9 < uVar11) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar10 = (undefined1 *)puVar14[3];
                                  if (puVar10 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar10 + 1;
                                    uVar9 = *puVar10;
                                    uVar11 = unaff_r7[0x26];
                                  }
                                  else {
                                    piVar4 = (int *)*puVar14;
                                    if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                                      uVar9 = 0;
                                    }
                                    else {
                                      *piVar4 = 0x55;
                                      uVar11 = unaff_r7[0x26];
                                      uVar9 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar9;
                                  if (10 < uVar11) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    puVar10 = (undefined1 *)puVar14[3];
                                    if (puVar10 < (undefined1 *)puVar14[2]) {
                                      puVar14[3] = puVar10 + 1;
                                      uVar9 = *puVar10;
                                      uVar11 = unaff_r7[0x26];
                                    }
                                    else {
                                      piVar4 = (int *)*puVar14;
                                      if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
                                        uVar9 = 0;
                                      }
                                      else {
                                        *piVar4 = 0x55;
                                        uVar11 = unaff_r7[0x26];
                                        uVar9 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar9;
                                    if (0xb < uVar11) {
                                      puVar14 = (undefined4 *)unaff_r7[0x16];
                                      pbVar18 = (byte *)puVar14[3];
                                      if (pbVar18 < (byte *)puVar14[2]) {
                                        puVar14[3] = pbVar18 + 1;
                                        unaff_r6 = (code *)(uint)*pbVar18;
                                      }
                                      else {
                                        piVar4 = (int *)*puVar14;
                                        if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                                          *piVar4 = 0x55;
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
              piVar4 = (int *)unaff_r7[0x23];
              if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                *piVar4 = 0x12;
                iVar3 = unaff_r10[2];
                break;
              }
            }
            goto LAB_0c28b3b6;
          }
          func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
          iVar3 = unaff_r7[0x17];
          unaff_r7[0x2a] = unaff_r7[10];
          unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
          uVar9 = *(undefined1 *)(iVar3 + 0xb8);
          unaff_r7[0x65] = unaff_r7[0x10];
          unaff_r7[0x2c] = 0;
          unaff_r7[0x2d] = 0;
          unaff_r7[0x2e] = 0;
          unaff_r7[0x2f] = 0;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x30] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x191) = uVar9;
          unaff_r7[0x61] = iVar3;
          unaff_r7[0x62] = (int)(unaff_r7 + 3000);
          if (uVar22 < 0x61) {
            *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
            uVar11 = uVar22 + 7 >> 3;
            unaff_r7[0x2c] = uVar22;
            unaff_r7[0x2d] = uVar11;
            if (uVar22 != 0) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar10 = (undefined1 *)puVar14[3];
              if (puVar10 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar10 + 1;
                uVar9 = *puVar10;
              }
              else {
                piVar4 = (int *)*puVar14;
                if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                  *piVar4 = 0x55;
                }
                uVar9 = 0;
              }
              *(undefined1 *)(unaff_r7 + 0x2e) = uVar9;
              if (uVar11 != 1) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar10 = (undefined1 *)puVar14[3];
                if (puVar10 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar10 + 1;
                  uVar9 = *puVar10;
                }
                else {
                  piVar4 = (int *)*puVar14;
                  if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                    *piVar4 = 0x55;
                  }
                  uVar9 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar9;
                if (uVar11 != 2) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar10 = (undefined1 *)puVar14[3];
                  if (puVar10 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar10 + 1;
                    uVar9 = *puVar10;
                  }
                  else {
                    piVar4 = (int *)*puVar14;
                    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                      *piVar4 = 0x55;
                    }
                    uVar9 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xba) = uVar9;
                  if (uVar11 != 3) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar10 = (undefined1 *)puVar14[3];
                    if (puVar10 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar10 + 1;
                      uVar9 = *puVar10;
                    }
                    else {
                      piVar4 = (int *)*puVar14;
                      if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                        *piVar4 = 0x55;
                      }
                      uVar9 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar9;
                    if (uVar11 != 4) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar10 = (undefined1 *)puVar14[3];
                      if (puVar10 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar10 + 1;
                        uVar9 = *puVar10;
                      }
                      else {
                        piVar4 = (int *)*puVar14;
                        if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                          *piVar4 = 0x55;
                        }
                        uVar9 = 0;
                      }
                      *(undefined1 *)(unaff_r7 + 0x2f) = uVar9;
                      if (uVar11 != 5) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar10 = (undefined1 *)puVar14[3];
                        if (puVar10 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar10 + 1;
                          uVar9 = *puVar10;
                        }
                        else {
                          piVar4 = (int *)*puVar14;
                          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                            *piVar4 = 0x55;
                          }
                          uVar9 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar9;
                        if (uVar11 != 6) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar10 = (undefined1 *)puVar14[3];
                          if (puVar10 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar10 + 1;
                            uVar9 = *puVar10;
                          }
                          else {
                            piVar4 = (int *)*puVar14;
                            if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                              *piVar4 = 0x55;
                            }
                            uVar9 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar9;
                          if (uVar11 != 7) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar10 = (undefined1 *)puVar14[3];
                            if (puVar10 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar10 + 1;
                              uVar9 = *puVar10;
                            }
                            else {
                              piVar4 = (int *)*puVar14;
                              if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                                *piVar4 = 0x55;
                              }
                              uVar9 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar9;
                            if (uVar11 != 8) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar10 = (undefined1 *)puVar14[3];
                              if (puVar10 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar10 + 1;
                                uVar9 = *puVar10;
                              }
                              else {
                                piVar4 = (int *)*puVar14;
                                if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                                  *piVar4 = 0x55;
                                }
                                uVar9 = 0;
                              }
                              *(undefined1 *)(unaff_r7 + 0x30) = uVar9;
                              if (uVar11 != 9) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar10 = (undefined1 *)puVar14[3];
                                if (puVar10 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar10 + 1;
                                  uVar9 = *puVar10;
                                }
                                else {
                                  piVar4 = (int *)*puVar14;
                                  if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                                    *piVar4 = 0x55;
                                  }
                                  uVar9 = 0;
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar9;
                                if (uVar11 != 10) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar10 = (undefined1 *)puVar14[3];
                                  if (puVar10 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar10 + 1;
                                    uVar9 = *puVar10;
                                  }
                                  else {
                                    piVar4 = (int *)*puVar14;
                                    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                                      *piVar4 = 0x55;
                                    }
                                    uVar9 = 0;
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar9;
                                  if (uVar11 == 0xc) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    pbVar18 = (byte *)puVar14[3];
                                    if (pbVar18 < (byte *)puVar14[2]) {
                                      puVar14[3] = pbVar18 + 1;
                                      unaff_r6 = (code *)(uint)*pbVar18;
                                    }
                                    else {
                                      piVar4 = (int *)*puVar14;
                                      if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                                        *piVar4 = 0x55;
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
          else if (*(int *)(iVar3 + 4) == 0) {
            *(undefined4 *)(iVar3 + 4) = 0x12;
          }
          pcStack00000000 = (code *)0x0;
          pcStack00000004 = (code *)0x0;
          puVar31 = (undefined *)0xc28b91b;
          FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
          iVar3 = unaff_r10[2];
          uVar23 = extraout_s14_02;
          uVar33 = extraout_s15_02;
        }
        break;
      case (code *)0x15:
        piVar4 = (int *)unaff_r10[2];
        if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar4)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar4) {
            piVar4 = (int *)unaff_r10[1];
            if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
              *piVar4 = 0x82;
            }
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar4;
            if ((char)piVar4[1] == '\x01') {
              iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar4[1] == '\x02') {
              iVar3 = iVar3 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar3 + unaff_r7[2];
        }
        cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar25 != '\0') goto LAB_0c28c77c;
        iVar3 = unaff_r10[2];
        iVar17 = unaff_r10[3];
        if (iVar17 == iVar3) {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0xa1;
            iVar3 = unaff_r10[2];
            iVar7 = unaff_r10[3];
            iVar12 = 0;
            goto code_r0x0c28bd5e;
          }
          iVar12 = unaff_r7[0xfb6];
code_r0x0c28d87c:
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0xa1;
          }
          iVar3 = 0;
        }
        else {
          iVar7 = iVar17 + -8;
          unaff_r10[3] = iVar7;
          if (*(char *)(iVar17 + -4) == '\x01') {
            iVar12 = *(int *)(iVar17 + -8) + 0x2000 + (*(int *)(iVar17 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar12 = *(int *)(iVar17 + -8);
            if (*(char *)(iVar17 + -4) == '\x02') {
              iVar12 = iVar12 << 0x10;
            }
          }
code_r0x0c28bd5e:
          iVar12 = iVar12 + unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar12;
          if (iVar7 == iVar3) {
            piVar4 = (int *)unaff_r10[1];
            goto code_r0x0c28d87c;
          }
          unaff_r10[3] = iVar7 + -8;
          if (*(char *)(iVar7 + -4) == '\x01') {
            iVar3 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar3 = *(int *)(iVar7 + -8);
            if (*(char *)(iVar7 + -4) == '\x02') {
              iVar3 = iVar3 << 0x10;
            }
          }
        }
        iVar17 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar3 + iVar17;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        puVar31 = &UNK_0c28bdbb;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar3 + iVar17,iVar12);
        iVar3 = unaff_r10[2];
        uVar23 = extraout_s14_07;
        uVar33 = extraout_s15_07;
        break;
      case (code *)0x16:
        piVar4 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar4)) && (*(char *)((int)unaff_r7 + 99) == '\0')
           ) {
          if ((int *)unaff_r10[3] == piVar4) {
            piVar4 = (int *)unaff_r10[1];
            if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
              *piVar4 = 0x82;
            }
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar4;
            if ((char)piVar4[1] == '\x01') {
              iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar4[1] == '\x02') {
              iVar3 = iVar3 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar3 + unaff_r7[2];
        }
        cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar25 != '\0') goto LAB_0c28c77c;
        iVar3 = unaff_r10[3];
        if (iVar3 == unaff_r10[2]) {
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0xa1;
          }
          iVar17 = 0;
        }
        else {
          unaff_r10[3] = iVar3 + -8;
          if (*(char *)(iVar3 + -4) == '\x01') {
            iVar17 = *(int *)(iVar3 + -8) + 0x2000 + (*(int *)(iVar3 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar17 = *(int *)(iVar3 + -8);
            if (*(char *)(iVar3 + -4) == '\x02') {
              iVar17 = iVar17 << 0x10;
            }
          }
        }
        iVar3 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar17 + iVar3;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        puVar31 = &UNK_0c28c5a3;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar17 + iVar3,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
        iVar3 = unaff_r10[2];
        uVar23 = extraout_s14_15;
        uVar33 = extraout_s15_15;
        break;
      case (code *)0x19:
        goto code_r0x0c28c464;
      case (code *)0x1a:
        in_r12 = (code *)unaff_r10[2];
        iVar3 = unaff_r10[3] - (int)in_r12;
        unaff_r8 = (code *)(iVar3 >> 3 & 0xfffffffd);
        pcVar13 = (code *)(iVar3 >> 3 & 2);
        if (unaff_r8 <= pcVar13) goto code_r0x0c28cb60;
        pcVar19 = (code *)unaff_r7[0xfb5];
        unaff_r6 = (code *)unaff_r7[0xfb6];
        goto code_r0x0c28c696;
      case (code *)0x1b:
        unaff_r6 = (code *)unaff_r10[2];
        iVar3 = unaff_r10[3] - (int)unaff_r6;
        unaff_r8 = (code *)(iVar3 >> 3 & 0xfffffffd);
        pcVar13 = (code *)(iVar3 >> 3 & 2);
        if (unaff_r8 <= pcVar13) goto code_r0x0c28ce02;
        pcVar19 = (code *)unaff_r7[0xfb6];
        pcVar5 = (code *)unaff_r7[0xfb5];
        goto code_r0x0c28c3b4;
      case (code *)0x1c:
        puVar14 = (undefined4 *)unaff_r7[0x16];
        pcVar19 = (code *)puVar14[3];
        if (pcVar19 < pcVar13) {
          puVar14[3] = pcVar19 + 1;
          pcVar5 = (code *)((int)(char)*pcVar19 << 8);
          pcVar19 = pcVar19 + 1;
code_r0x0c28c27e:
          if (pcVar19 < (code *)puVar14[2]) {
code_r0x0c28d11e:
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
            pcVar5 = (code *)((uint)(byte)*pcVar19 | (uint)pcVar5);
          }
          else {
            piVar4 = *(int **)unaff_r7[0x16];
            if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
              *piVar4 = 0x55;
            }
          }
        }
        else {
          piVar4 = (int *)*puVar14;
          if (piVar4 == (int *)0x0) {
            if (pcVar19 < (code *)puVar14[2]) {
              pcVar5 = (code *)0x0;
              goto code_r0x0c28d11e;
            }
          }
          else {
            if (*piVar4 == 0) {
              *piVar4 = 0x55;
              pcVar19 = (code *)puVar14[3];
              pcVar5 = (code *)0x0;
              goto code_r0x0c28c27e;
            }
            if (pcVar19 < (code *)puVar14[2]) {
              pcVar5 = (code *)0x0;
              goto code_r0x0c28d11e;
            }
          }
        }
        if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
        goto LAB_0c28d6e6;
        *(undefined4 *)unaff_r10[3] = pcVar5;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
        unaff_r10[3] = unaff_r10[3] + 8;
        goto LAB_0c28c2c0;
      case (code *)0x1e:
      case (code *)0x1f:
        param_1 = unaff_r10[2];
        iVar3 = unaff_r10[3] - param_1;
        uVar11 = iVar3 >> 3 & 0xfffffffd;
        uVar22 = iVar3 >> 3 & 2;
        unaff_r8 = (code *)(uint)(unaff_r9 == (code *)0x1f);
        if (uVar11 <= uVar22) goto LAB_0c28c788;
        pcVar19 = (code *)unaff_r7[0xfb5];
        unaff_r7[0xb] = uVar11;
        unaff_r7[0xc] = (int)unaff_r8;
        pcVar13 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28b5f6;
      default:
        goto LAB_0c28d650;
      }
      goto LAB_0c28b3ba;
    }
    param_1 = unaff_r10[2];
    uVar11 = unaff_r10[3] - param_1;
LAB_0c28bb2e:
    uVar11 = (int)uVar11 >> 3;
    if (uVar11 <= unaff_r4 - 5) {
      piVar4 = (int *)unaff_r10[1];
      if (piVar4 == (int *)0x0) {
        if (uVar11 <= unaff_r4 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
        iVar3 = unaff_r4 * 8 + -0x20;
        cVar25 = *(char *)(param_1 + iVar3 + 4);
        iVar3 = *(int *)(param_1 + iVar3);
        if (cVar25 == '\x01') {
          iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar3 = iVar3 << 0x10;
        }
        unaff_r5 = unaff_r5 + iVar3;
        unaff_r7[0xf] = (int)unaff_r5;
        in_lr = unaff_r6;
        if (unaff_r4 - 3 < uVar11) goto LAB_0c28ba5e;
LAB_0c28bb9c:
        piVar4 = (int *)unaff_r10[1];
        if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) goto LAB_0c28c8a6;
        *piVar4 = 0x82;
        param_1 = unaff_r10[2];
        uVar11 = unaff_r10[3] - param_1 >> 3;
        in_lr = unaff_r6;
        if (unaff_r4 - 2 < uVar11) goto LAB_0c28ba88;
        goto LAB_0c28bbc2;
      }
      if (*piVar4 == 0) {
        *piVar4 = 0x82;
        param_1 = unaff_r10[2];
        uVar11 = unaff_r10[3] - param_1 >> 3;
        if (uVar11 <= unaff_r4 - 4) goto LAB_0c28bb72;
        goto LAB_0c28ba3c;
      }
      if (unaff_r4 - 4 < uVar11) goto LAB_0c28ba3c;
LAB_0c28ce4e:
      if (unaff_r4 - 3 < uVar11) goto LAB_0c28ce56;
LAB_0c28c8a4:
      unaff_r7[0xf] = (int)unaff_r5;
LAB_0c28c8a6:
      in_lr = unaff_r6;
      if (unaff_r4 - 2 < uVar11) goto LAB_0c28ba88;
LAB_0c28c8b0:
      if (unaff_r4 - 1 < uVar11) goto LAB_0c28bab4;
LAB_0c28c8ba:
      uVar22 = unaff_r4;
      in_r12 = unaff_r5;
      if (unaff_r4 < uVar11) {
LAB_0c28badc:
        cVar25 = *(char *)(param_1 + unaff_r4 * 8 + 4);
        iVar3 = *(int *)(param_1 + unaff_r4 * 8);
        uVar22 = unaff_r4;
        if (cVar25 == '\x01') {
          unaff_r5 = unaff_r5 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          unaff_r5 = unaff_r5 + iVar3 * 0x10000;
        }
        else {
          unaff_r5 = unaff_r5 + iVar3;
        }
      }
      goto LAB_0c28baf6;
    }
    iVar3 = unaff_r4 * 8 + -0x28;
    cVar25 = *(char *)(param_1 + iVar3 + 4);
    iVar3 = *(int *)(param_1 + iVar3);
    if (cVar25 == '\x01') {
      iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
    }
    else if (cVar25 == '\x02') {
      iVar3 = iVar3 << 0x10;
    }
    unaff_r6 = unaff_r6 + iVar3;
    if (unaff_r4 - 4 < uVar11) goto LAB_0c28ba3c;
LAB_0c28bb72:
    piVar4 = (int *)unaff_r10[1];
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != 0) goto LAB_0c28ce4e;
      *piVar4 = 0x82;
      param_1 = unaff_r10[2];
      uVar11 = unaff_r10[3] - param_1 >> 3;
      unaff_r7[0xf] = (int)unaff_r5;
      in_lr = unaff_r6;
      if (unaff_r4 - 3 < uVar11) goto LAB_0c28ba5e;
      goto LAB_0c28bb9c;
    }
LAB_0c28c89c:
    if (uVar11 <= unaff_r4 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
    unaff_r7[0xf] = (int)unaff_r5;
    in_lr = unaff_r6;
LAB_0c28ba5e:
    iVar3 = unaff_r4 * 8 + -0x18;
    cVar25 = *(char *)(param_1 + iVar3 + 4);
    iVar3 = *(int *)(param_1 + iVar3);
    if (cVar25 == '\x01') {
      unaff_r6 = in_lr + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
    }
    else if (cVar25 == '\x02') {
      unaff_r6 = in_lr + iVar3 * 0x10000;
    }
    else {
      unaff_r6 = in_lr + iVar3;
    }
    if (unaff_r4 - 2 < uVar11) {
LAB_0c28ba88:
      iVar3 = unaff_r4 * 8 + -0x10;
      cVar25 = *(char *)(param_1 + iVar3 + 4);
      iVar3 = *(int *)(param_1 + iVar3);
      if (cVar25 == '\x01') {
        unaff_r5 = unaff_r5 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
      }
      else if (cVar25 == '\x02') {
        unaff_r5 = unaff_r5 + iVar3 * 0x10000;
      }
      else {
        unaff_r5 = unaff_r5 + iVar3;
      }
      if (uVar11 <= unaff_r4 - 1) {
LAB_0c28bbea:
        unaff_r8 = (code *)unaff_r10[1];
        if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto LAB_0c28c8ba;
        *(int *)unaff_r8 = 0x82;
        param_1 = unaff_r10[2];
        param_2 = unaff_r10[3];
        in_r12 = unaff_r5;
        goto code_r0x0c28bc0c;
      }
    }
    else {
LAB_0c28bbc2:
      piVar4 = (int *)unaff_r10[1];
      if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) goto LAB_0c28c8b0;
      *piVar4 = 0x82;
      param_1 = unaff_r10[2];
      uVar11 = unaff_r10[3] - param_1 >> 3;
      if (uVar11 <= unaff_r4 - 1) goto LAB_0c28bbea;
    }
LAB_0c28bab4:
    iVar3 = unaff_r4 * 8 + -8;
    unaff_r8 = (code *)(uint)*(byte *)(param_1 + iVar3 + 4);
    iVar3 = *(int *)(param_1 + iVar3);
    if (unaff_r8 == (code *)0x1) {
      unaff_r8 = (code *)(iVar3 + 0x2000);
      unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar3 >> 0x1f)) >> 0xe);
    }
    else if (unaff_r8 == (code *)0x2) {
      unaff_r6 = unaff_r6 + iVar3 * 0x10000;
    }
    else {
      unaff_r6 = unaff_r6 + iVar3;
    }
    in_r12 = unaff_r5;
    if (unaff_r4 < uVar11) goto LAB_0c28badc;
  } while( true );
LAB_0c28d650:
  if (unaff_r9 < (code *)0xf7) {
    if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
      *(undefined4 *)unaff_r10[3] = unaff_r9 + -0x8b;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c28c2b6;
    }
    goto LAB_0c28d6e6;
  }
  pcVar5 = *(code **)(unaff_r7[0x16] + 0xc);
  if (unaff_r9 < (code *)0xfb) {
    iVar3 = (int)(unaff_r9 + -0xf7) * 0x100;
    if (pcVar5 < pcVar13) {
      *(code **)(unaff_r7[0x16] + 0xc) = pcVar5 + 1;
      iVar3 = iVar3 + (uint)(byte)*pcVar5;
    }
    else {
      piVar4 = *(int **)unaff_r7[0x16];
      if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
        *piVar4 = 0x55;
      }
    }
    iVar3 = iVar3 + 0x6c;
  }
  else {
    if (unaff_r9 == (code *)0xff) {
      if (pcVar5 < pcVar13) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar5 + 1;
        uVar22 = (uint)(byte)*pcVar5 << 0x18;
        pcVar5 = pcVar5 + 1;
LAB_0c28d68a:
        pcVar13 = *(code **)(unaff_r7[0x16] + 8);
        if (pcVar5 < pcVar13) {
LAB_0c28ec42:
          pcVar19 = pcVar5 + 1;
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar19;
          uVar11 = (uint)(byte)*pcVar5 << 0x10;
LAB_0c28d6b0:
          if (pcVar13 <= pcVar19) {
            piVar4 = *(int **)unaff_r7[0x16];
            if (piVar4 == (int *)0x0) {
              pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
              goto LAB_0c28d6c4;
            }
            goto LAB_0c28ec5c;
          }
          pcVar5 = pcVar19 + 1;
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar5;
          uVar15 = (uint)(byte)*pcVar19 << 8;
          goto LAB_0c28ec6c;
        }
        piVar4 = *(int **)unaff_r7[0x16];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 == 0) {
            *piVar4 = 0x55;
            pcVar13 = *(code **)(unaff_r7[0x16] + 8);
            pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar11 = 0;
            goto LAB_0c28d6b0;
          }
          uVar11 = 0;
          goto LAB_0c28eccc;
        }
        pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
        uVar11 = 0;
LAB_0c28d6c4:
        uVar15 = 0;
      }
      else {
        puVar14 = (undefined4 *)unaff_r7[0x16];
        piVar4 = (int *)*puVar14;
        if (piVar4 == (int *)0x0) {
          pcVar13 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar13 <= pcVar5) {
            uVar22 = 0;
            goto LAB_0c28ec9e;
          }
          uVar22 = 0;
          goto LAB_0c28ec42;
        }
        if (*piVar4 == 0) {
          *piVar4 = 0x55;
          uVar22 = 0;
          pcVar5 = (code *)puVar14[3];
          goto LAB_0c28d68a;
        }
        pcVar13 = *(code **)(unaff_r7[0x16] + 8);
        if (pcVar5 < pcVar13) {
          uVar22 = 0;
          goto LAB_0c28ec42;
        }
        uVar11 = 0;
        uVar22 = 0;
LAB_0c28ec5c:
        if (*piVar4 == 0) {
          *piVar4 = 0x55;
          pcVar13 = *(code **)(unaff_r7[0x16] + 8);
          pcVar5 = *(code **)(unaff_r7[0x16] + 0xc);
          uVar15 = 0;
LAB_0c28ec6c:
          if (pcVar5 < pcVar13) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar5 + 1;
            uVar22 = uVar22 | (byte)*pcVar5;
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
          else {
            piVar4 = *(int **)unaff_r7[0x16];
            if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
              *piVar4 = 0x55;
            }
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        else {
LAB_0c28eccc:
          uVar15 = 0;
          pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
        }
      }
      uVar22 = uVar15 | uVar11 | uVar22;
      puVar6 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
      puVar8 = (uint *)unaff_r10[3];
      if (pcVar19 == (code *)0x0) {
        if (puVar8 != puVar6) {
          *puVar8 = uVar22;
          *(undefined1 *)(unaff_r10[3] + 4) = 0;
          goto LAB_0c28c2b6;
        }
      }
      else {
        iVar3 = unaff_r7[0xd];
        if (64000 < uVar22 + 32000) {
          iVar3 = 1;
        }
        unaff_r7[0xd] = iVar3;
        if (puVar8 != puVar6) {
          *puVar8 = uVar22;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c28c2b6;
        }
      }
      goto LAB_0c28d6e6;
    }
    iVar3 = (int)(unaff_r9 + -0xfb) * 0x100;
    if (pcVar5 < pcVar13) {
      *(code **)(unaff_r7[0x16] + 0xc) = pcVar5 + 1;
      iVar3 = iVar3 + (uint)(byte)*pcVar5;
    }
    else {
      piVar4 = *(int **)unaff_r7[0x16];
      if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
        *piVar4 = 0x55;
      }
    }
    iVar3 = -0x6c - iVar3;
  }
  if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
    *(int *)unaff_r10[3] = iVar3;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
    goto LAB_0c28c2b6;
  }
LAB_0c28d6e6:
  piVar4 = (int *)unaff_r10[1];
  if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
LAB_0c28c2c0:
    pcVar13 = *(code **)(unaff_r7[0x16] + 8);
    pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  }
  else {
    *piVar4 = 0x82;
    pcVar13 = *(code **)(unaff_r7[0x16] + 8);
    pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  }
  goto LAB_0c28b258;
LAB_0c28b5f6:
  uVar15 = iVar3 >> 3;
  unaff_r7[0xf] = (int)pcVar19;
  uVar11 = uVar22 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar22 < uVar15) {
      cVar25 = *(char *)(param_1 + uVar22 * 8 + 4);
      iVar3 = *(int *)(param_1 + uVar22 * 8);
      if (cVar25 == '\x01') {
        iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar3 = iVar3 << 0x10;
      }
LAB_0c28b628:
      pcVar13 = pcVar13 + iVar3;
      if (uVar11 < uVar15) {
        cVar25 = *(char *)(param_1 + uVar11 * 8 + 4);
        iVar3 = *(int *)(param_1 + uVar11 * 8);
        if (cVar25 == '\x01') {
          iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar3 = iVar3 << 0x10;
        }
      }
      else {
        piVar4 = (int *)unaff_r10[1];
        if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) goto LAB_0c28cea8;
        *piVar4 = 0x82;
        param_1 = unaff_r10[2];
        uVar15 = unaff_r10[3] - param_1 >> 3;
        iVar3 = 0;
      }
      uVar29 = uVar22 + 2;
      pcVar5 = pcVar19 + iVar3;
      unaff_r7[0xf] = (int)pcVar5;
      if (uVar29 < uVar15) {
        cVar25 = *(char *)(param_1 + uVar29 * 8 + 4);
        iVar3 = *(int *)(param_1 + uVar29 * 8);
        if (cVar25 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
        in_r12 = pcVar13 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
      }
      else {
        piVar4 = (int *)unaff_r10[1];
        pcVar24 = pcVar5;
        if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) goto LAB_0c28ced8;
        *piVar4 = 0x82;
        param_1 = unaff_r10[2];
        uVar15 = unaff_r10[3] - param_1 >> 3;
        in_r12 = pcVar13;
      }
LAB_0c28b674:
      if (uVar15 <= uVar22 + 3) {
        piVar4 = (int *)unaff_r10[1];
        pcVar24 = (code *)unaff_r7[0xf];
        if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
          *piVar4 = 0x82;
        }
        goto LAB_0c28b698;
      }
LAB_0c28b67c:
      cVar25 = *(char *)(param_1 + (uVar22 + 3) * 8 + 4);
      iVar3 = *(int *)(param_1 + (uVar22 + 3) * 8);
      if (cVar25 == '\x01') {
        pcVar24 = (code *)(unaff_r7[0xf] + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe));
        goto LAB_0c28b698;
      }
      if (cVar25 == '\x02') {
        pcVar24 = (code *)(unaff_r7[0xf] + iVar3 * 0x10000);
        goto LAB_0c28b698;
      }
      iVar17 = unaff_r7[0xb] - uVar22;
      pcVar24 = (code *)(unaff_r7[0xf] + iVar3);
    }
    else {
      piVar4 = (int *)unaff_r10[1];
      iVar3 = 0;
      if (piVar4 == (int *)0x0) goto LAB_0c28b628;
      if (*piVar4 == 0) {
        *piVar4 = 0x82;
        param_1 = unaff_r10[2];
        uVar15 = unaff_r10[3] - param_1 >> 3;
        goto LAB_0c28b628;
      }
LAB_0c28cea8:
      uVar29 = uVar22 + 2;
      pcVar24 = pcVar19;
      if (uVar29 < uVar15) {
        cVar25 = *(char *)(param_1 + uVar29 * 8 + 4);
        iVar3 = *(int *)(param_1 + uVar29 * 8);
        pcVar5 = pcVar19;
        if (cVar25 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
        if (cVar25 == '\x02') {
          in_r12 = pcVar13 + iVar3 * 0x10000;
        }
        else {
          in_r12 = pcVar13 + iVar3;
        }
        goto LAB_0c28b674;
      }
LAB_0c28ced8:
      pcVar5 = pcVar24;
      in_r12 = pcVar13;
      if (uVar22 + 3 < uVar15) goto LAB_0c28b67c;
LAB_0c28b698:
      iVar17 = unaff_r7[0xb] - uVar22;
    }
    pcVar30 = pcVar19;
    pcVar19 = pcVar24;
    unaff_r8 = in_r12;
    if (iVar17 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      iVar3 = unaff_r10[2];
      uVar15 = uVar22 + 4;
      if (uVar15 < (uint)(unaff_r10[3] - iVar3 >> 3)) {
        cVar25 = *(char *)(iVar3 + uVar15 * 8 + 4);
        iVar3 = *(int *)(iVar3 + uVar15 * 8);
        if (cVar25 == '\x01') {
          unaff_r8 = in_r12 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          unaff_r8 = in_r12 + iVar3 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar3;
        }
      }
      else {
        piVar4 = (int *)unaff_r10[1];
        if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
          *piVar4 = 0x82;
        }
      }
      unaff_r7[0xc] = 1;
    }
    else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      unaff_r7[0xc] = 1;
      uVar11 = uVar22;
    }
  }
  else {
    unaff_r8 = pcVar13;
    in_r12 = pcVar13;
    if (uVar22 < uVar15) {
      cVar25 = *(char *)(param_1 + uVar22 * 8 + 4);
      iVar3 = *(int *)(param_1 + uVar22 * 8);
      if (cVar25 == '\x01') {
        iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar3 = iVar3 << 0x10;
      }
LAB_0c28b53e:
      pcVar19 = pcVar19 + iVar3;
      unaff_r7[0xf] = (int)pcVar19;
      if (uVar11 < uVar15) {
        cVar25 = *(char *)(param_1 + uVar11 * 8 + 4);
        iVar3 = *(int *)(param_1 + uVar11 * 8);
        if (cVar25 == '\x01') {
          unaff_r7[0xf] = (int)(pcVar19 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe));
          pcVar5 = pcVar19 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          unaff_r7[0xf] = (int)(pcVar19 + iVar3 * 0x10000);
          pcVar5 = pcVar19 + iVar3 * 0x10000;
        }
        else {
          unaff_r7[0xf] = (int)(pcVar19 + iVar3);
          pcVar5 = pcVar19 + iVar3;
        }
LAB_0c28b566:
        if (uVar22 + 2 < uVar15) goto LAB_0c28b570;
        piVar4 = (int *)unaff_r10[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) goto LAB_0c28d158;
          *piVar4 = 0x82;
          param_1 = unaff_r10[2];
          uVar15 = unaff_r10[3] - param_1 >> 3;
          iVar3 = 0;
          goto LAB_0c28b588;
        }
      }
      else {
        piVar4 = (int *)unaff_r10[1];
        pcVar5 = pcVar19;
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) goto LAB_0c28d148;
          *piVar4 = 0x82;
          param_1 = unaff_r10[2];
          uVar15 = unaff_r10[3] - param_1 >> 3;
          goto LAB_0c28b566;
        }
        if (uVar22 + 2 < uVar15) goto LAB_0c28b570;
      }
      if (uVar22 + 3 < uVar15) goto LAB_0c28b594;
LAB_0c28b5ae:
      if (unaff_r7[0xb] - uVar22 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
      iVar3 = unaff_r10[2];
      uVar15 = uVar22 + 4;
      if (uVar15 < (uint)(unaff_r10[3] - iVar3 >> 3)) {
        cVar25 = *(char *)(iVar3 + uVar15 * 8 + 4);
        iVar3 = *(int *)(iVar3 + uVar15 * 8);
        if (cVar25 == '\x01') {
          pcVar24 = (code *)(unaff_r7[0xf] + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe));
        }
        else if (cVar25 == '\x02') {
          pcVar24 = (code *)(unaff_r7[0xf] + iVar3 * 0x10000);
        }
        else {
          pcVar24 = (code *)(unaff_r7[0xf] + iVar3);
        }
      }
      else {
        piVar4 = (int *)unaff_r10[1];
        pcVar24 = pcVar5;
        if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
          *piVar4 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      pcVar30 = pcVar19;
      pcVar19 = pcVar24;
    }
    else {
      piVar4 = (int *)unaff_r10[1];
      if (piVar4 == (int *)0x0) {
        iVar3 = 0;
        goto LAB_0c28b53e;
      }
      if (*piVar4 == 0) {
        *piVar4 = 0x82;
        param_1 = unaff_r10[2];
        uVar15 = unaff_r10[3] - param_1 >> 3;
        iVar3 = 0;
        goto LAB_0c28b53e;
      }
LAB_0c28d148:
      pcVar5 = pcVar19;
      if (uVar15 <= uVar22 + 2) {
LAB_0c28d158:
        if (uVar15 <= uVar22 + 3) goto LAB_0c28caca;
LAB_0c28b594:
        cVar25 = *(char *)(param_1 + (uVar22 + 3) * 8 + 4);
        iVar3 = *(int *)(param_1 + (uVar22 + 3) * 8);
        if (cVar25 == '\x01') {
          unaff_r8 = in_r12 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          unaff_r8 = in_r12 + iVar3 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar3;
        }
        goto LAB_0c28b5ae;
      }
LAB_0c28b570:
      cVar25 = *(char *)(param_1 + (uVar22 + 2) * 8 + 4);
      iVar3 = *(int *)(param_1 + (uVar22 + 2) * 8);
      if (cVar25 == '\x01') {
        iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar3 = iVar3 << 0x10;
      }
LAB_0c28b588:
      unaff_r8 = pcVar13 + iVar3;
      in_r12 = unaff_r8;
      if (uVar22 + 3 < uVar15) goto LAB_0c28b594;
      piVar4 = (int *)unaff_r10[1];
      if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
        *piVar4 = 0x82;
      }
LAB_0c28caca:
      in_r12 = unaff_r8;
      if (unaff_r7[0xb] - uVar22 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
      unaff_r7[0xc] = 0;
      pcVar30 = pcVar19;
      uVar11 = uVar22;
      pcVar19 = pcVar5;
    }
  }
  unaff_r6 = (code *)(uVar22 + 3);
  puVar31 = (undefined *)0xc28b5d1;
  pcStack00000000 = in_r12;
  pcStack00000004 = pcVar19;
  pcStack00000008 = unaff_r8;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar30,pcVar13,pcVar5);
  unaff_r7[0xfb5] = (int)pcVar19;
  unaff_r7[0xfb6] = (int)unaff_r8;
  uVar22 = uVar11 + 4;
  if ((uint)unaff_r7[0xb] <= uVar22) goto LAB_0c28c784;
  param_1 = unaff_r10[2];
  iVar3 = unaff_r10[3] - param_1;
  pcVar13 = unaff_r8;
  goto LAB_0c28b5f6;
LAB_0c28c784:
  param_1 = unaff_r10[2];
  uVar23 = extraout_s14_00;
  uVar33 = extraout_s15_00;
  goto LAB_0c28c788;
code_r0x0c28c3b4:
  pcVar24 = (code *)(iVar3 >> 3);
  if (((int)unaff_r8 - (int)pcVar13) * -0x80000000 < 0) {
    if (pcVar13 < pcVar24) {
      iVar3 = *(int *)(unaff_r6 + (int)pcVar13 * 8);
      if (unaff_r6[(int)pcVar13 * 8 + 4] == (code)0x1) {
        iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar13 * 8 + 4] == (code)0x2) {
        iVar3 = iVar3 << 0x10;
      }
    }
    else {
      piVar4 = (int *)unaff_r10[1];
      if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
        iVar3 = 0;
      }
      else {
        *piVar4 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar24 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        iVar3 = 0;
      }
    }
    pcVar19 = pcVar19 + iVar3;
    pcVar13 = pcVar13 + 1;
  }
  pcVar30 = pcVar13 + 1;
  if (pcVar13 < pcVar24) {
    iVar3 = *(int *)(unaff_r6 + (int)pcVar13 * 8);
    if (unaff_r6[(int)pcVar13 * 8 + 4] == (code)0x1) {
      iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
    }
    else if (unaff_r6[(int)pcVar13 * 8 + 4] == (code)0x2) {
      iVar3 = iVar3 << 0x10;
    }
code_r0x0c28c30e:
    pcVar5 = pcVar5 + iVar3;
    unaff_r7[0xf] = (int)pcVar5;
    if (pcVar30 < pcVar24) {
code_r0x0c28c316:
      iVar3 = *(int *)(unaff_r6 + (int)pcVar30 * 8);
      if (unaff_r6[(int)pcVar30 * 8 + 4] == (code)0x1) {
        pcVar5 = pcVar5 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)pcVar30 * 8 + 4] == (code)0x2) {
        pcVar5 = pcVar5 + iVar3 * 0x10000;
      }
      else {
        pcVar5 = pcVar5 + iVar3;
      }
      if (pcVar13 + 2 < pcVar24) goto code_r0x0c28c33e;
code_r0x0c28c424:
      piVar4 = (int *)unaff_r10[1];
      if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) goto code_r0x0c28c830;
      *piVar4 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      if (pcVar13 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto code_r0x0c28c366;
    }
    else {
code_r0x0c28c3fa:
      piVar4 = (int *)unaff_r10[1];
      if (piVar4 == (int *)0x0) {
        if (pcVar24 <= pcVar13 + 2) goto code_r0x0c28c830;
      }
      else {
        if (*piVar4 != 0) goto code_r0x0c28c826;
        *piVar4 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar24 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        if (pcVar24 <= pcVar13 + 2) goto code_r0x0c28c424;
      }
code_r0x0c28c33e:
      iVar3 = *(int *)(unaff_r6 + (int)(pcVar13 + 2) * 8);
      if (unaff_r6[(int)(pcVar13 + 2) * 8 + 4] == (code)0x1) {
        pcVar19 = pcVar19 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)(pcVar13 + 2) * 8 + 4] == (code)0x2) {
        pcVar19 = pcVar19 + iVar3 * 0x10000;
      }
      else {
        pcVar19 = pcVar19 + iVar3;
      }
      if (pcVar13 + 3 < pcVar24) {
code_r0x0c28c366:
        cVar2 = unaff_r6[(int)(pcVar13 + 3) * 8 + 4];
        iVar3 = *(int *)(unaff_r6 + (int)(pcVar13 + 3) * 8);
        if (cVar2 != (code)0x1) goto code_r0x0c28c376;
code_r0x0c28c84c:
        pcVar5 = pcVar5 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        goto code_r0x0c28c380;
      }
    }
    piVar4 = (int *)unaff_r10[1];
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      *piVar4 = 0x82;
    }
  }
  else {
    piVar4 = (int *)unaff_r10[1];
    if (piVar4 == (int *)0x0) {
      iVar3 = 0;
      goto code_r0x0c28c30e;
    }
    if (*piVar4 == 0) {
      *piVar4 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      pcVar24 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
      unaff_r7[0xf] = (int)pcVar5;
      if (pcVar30 < pcVar24) goto code_r0x0c28c316;
      goto code_r0x0c28c3fa;
    }
    unaff_r7[0xf] = (int)pcVar5;
    if (pcVar30 < pcVar24) goto code_r0x0c28c316;
code_r0x0c28c826:
    if (pcVar13 + 2 < pcVar24) goto code_r0x0c28c33e;
code_r0x0c28c830:
    pcVar30 = pcVar13 + 3;
    if (pcVar30 < pcVar24) {
      cVar2 = unaff_r6[(int)pcVar30 * 8 + 4];
      iVar3 = *(int *)(unaff_r6 + (int)pcVar30 * 8);
      if (cVar2 == (code)0x1) goto code_r0x0c28c84c;
code_r0x0c28c376:
      if (cVar2 == (code)0x2) {
        pcVar5 = pcVar5 + iVar3 * 0x10000;
      }
      else {
        pcVar5 = pcVar5 + iVar3;
      }
    }
  }
code_r0x0c28c380:
  in_r12 = pcVar13 + 3;
  puVar31 = &UNK_0c28c391;
  pcStack00000000 = pcVar19;
  pcStack00000004 = pcVar5;
  pcStack00000008 = pcVar19;
  FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)pcVar5;
  pcVar13 = pcVar13 + 4;
  unaff_r7[0xfb6] = (int)pcVar19;
  if (unaff_r8 <= pcVar13) goto code_r0x0c28cdfe;
  unaff_r6 = (code *)unaff_r10[2];
  iVar3 = unaff_r10[3] - (int)unaff_r6;
  goto code_r0x0c28c3b4;
code_r0x0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  uVar23 = extraout_s14_13;
  uVar33 = extraout_s15_13;
code_r0x0c28ce02:
  iVar3 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar13 = *(code **)(iVar3 + 8);
  pcVar19 = *(code **)(iVar3 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c696:
  pcVar5 = (code *)(iVar3 >> 3);
  pcVar24 = pcVar19;
  if (((int)unaff_r8 - (int)pcVar13) * -0x80000000 < 0) {
    if (pcVar13 < pcVar5) {
      iVar3 = *(int *)(in_r12 + (int)pcVar13 * 8);
      if (in_r12[(int)pcVar13 * 8 + 4] == (code)0x1) {
        iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
      }
      else if (in_r12[(int)pcVar13 * 8 + 4] == (code)0x2) {
        iVar3 = iVar3 << 0x10;
      }
    }
    else {
      piVar4 = (int *)unaff_r10[1];
      if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
        iVar3 = 0;
      }
      else {
        *piVar4 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar5 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        iVar3 = 0;
      }
    }
    pcVar24 = pcVar19 + iVar3;
    pcVar13 = pcVar13 + 1;
  }
  pcVar30 = pcVar13 + 1;
  pcVar19 = pcVar24;
  if (pcVar13 < pcVar5) {
    iVar3 = *(int *)(in_r12 + (int)pcVar13 * 8);
    if (in_r12[(int)pcVar13 * 8 + 4] == (code)0x1) {
      iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
    }
    else if (in_r12[(int)pcVar13 * 8 + 4] == (code)0x2) {
      iVar3 = iVar3 << 0x10;
    }
code_r0x0c28c5f6:
    unaff_r6 = unaff_r6 + iVar3;
    if (pcVar30 < pcVar5) {
code_r0x0c28c600:
      iVar3 = *(int *)(in_r12 + (int)pcVar30 * 8);
      if (in_r12[(int)pcVar30 * 8 + 4] == (code)0x1) {
        pcVar19 = pcVar24 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)pcVar30 * 8 + 4] == (code)0x2) {
        pcVar19 = pcVar24 + iVar3 * 0x10000;
      }
      else {
        pcVar19 = pcVar24 + iVar3;
      }
      pcVar30 = unaff_r6;
      if (pcVar13 + 2 < pcVar5) goto code_r0x0c28c620;
code_r0x0c28c700:
      piVar4 = (int *)unaff_r10[1];
      unaff_r6 = pcVar30;
      if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) goto code_r0x0c28c86c;
      *piVar4 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      if (pcVar13 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto code_r0x0c28c646;
    }
    else {
code_r0x0c28c6dc:
      piVar4 = (int *)unaff_r10[1];
      pcVar30 = unaff_r6;
      if (piVar4 == (int *)0x0) {
        if (pcVar5 <= pcVar13 + 2) goto code_r0x0c28c86c;
      }
      else {
        if (*piVar4 != 0) goto code_r0x0c28c862;
        *piVar4 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar5 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        if (pcVar5 <= pcVar13 + 2) goto code_r0x0c28c700;
      }
code_r0x0c28c620:
      iVar3 = *(int *)(in_r12 + (int)(pcVar13 + 2) * 8);
      if (in_r12[(int)(pcVar13 + 2) * 8 + 4] == (code)0x1) {
        unaff_r6 = pcVar30 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)(pcVar13 + 2) * 8 + 4] == (code)0x2) {
        unaff_r6 = pcVar30 + iVar3 * 0x10000;
      }
      else {
        unaff_r6 = pcVar30 + iVar3;
      }
      if (pcVar13 + 3 < pcVar5) {
code_r0x0c28c646:
        iVar3 = *(int *)(in_r12 + (int)(pcVar13 + 3) * 8);
        cVar2 = in_r12[(int)(pcVar13 + 3) * 8 + 4];
        pcStack00000000 = unaff_r6;
        if (cVar2 != (code)0x1) goto code_r0x0c28c656;
code_r0x0c28c884:
        unaff_r6 = pcStack00000000 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        goto code_r0x0c28c660;
      }
    }
    piVar4 = (int *)unaff_r10[1];
    pcStack00000000 = unaff_r6;
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      *piVar4 = 0x82;
    }
  }
  else {
    piVar4 = (int *)unaff_r10[1];
    if (piVar4 == (int *)0x0) {
      iVar3 = 0;
      goto code_r0x0c28c5f6;
    }
    if (*piVar4 == 0) {
      *piVar4 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      pcVar5 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
      if (pcVar30 < pcVar5) goto code_r0x0c28c600;
      goto code_r0x0c28c6dc;
    }
    if (pcVar30 < pcVar5) goto code_r0x0c28c600;
code_r0x0c28c862:
    pcVar30 = unaff_r6;
    if (pcVar13 + 2 < pcVar5) goto code_r0x0c28c620;
code_r0x0c28c86c:
    pcVar26 = pcVar13 + 3;
    pcVar30 = unaff_r6;
    pcStack00000000 = unaff_r6;
    if (pcVar26 < pcVar5) {
      iVar3 = *(int *)(in_r12 + (int)pcVar26 * 8);
      cVar2 = in_r12[(int)pcVar26 * 8 + 4];
      if (cVar2 == (code)0x1) goto code_r0x0c28c884;
code_r0x0c28c656:
      if (cVar2 == (code)0x2) {
        unaff_r6 = pcStack00000000 + iVar3 * 0x10000;
      }
      else {
        unaff_r6 = pcStack00000000 + iVar3;
      }
    }
  }
code_r0x0c28c660:
  puVar31 = &UNK_0c28c675;
  pcStack00000004 = pcVar19;
  pcStack00000008 = unaff_r6;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar24,pcVar30,pcVar19);
  unaff_r7[0xfb5] = (int)pcVar19;
  pcVar13 = pcVar13 + 4;
  unaff_r7[0xfb6] = (int)unaff_r6;
  if (unaff_r8 <= pcVar13) goto code_r0x0c28cb5c;
  in_r12 = (code *)unaff_r10[2];
  iVar3 = unaff_r10[3] - (int)in_r12;
  goto code_r0x0c28c696;
code_r0x0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  uVar23 = extraout_s14_16;
  uVar33 = extraout_s15_16;
code_r0x0c28cb60:
  iVar3 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar13 = *(code **)(iVar3 + 8);
  pcVar19 = *(code **)(iVar3 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c464:
  param_1 = unaff_r10[2];
  uVar11 = unaff_r10[3] - param_1;
  uVar15 = 0;
  uVar22 = (int)uVar11 >> 3;
  if (0x30 < uVar11) {
    iVar3 = unaff_r7[0xfb5];
    unaff_r8 = (code *)unaff_r7[0xfb6];
    unaff_r6 = (code *)0x82;
    while( true ) {
      uVar11 = (int)uVar11 >> 3;
      if (uVar15 < uVar11) {
        cVar25 = *(char *)(param_1 + uVar15 * 8 + 4);
        iVar17 = *(int *)(param_1 + uVar15 * 8);
        if (cVar25 == '\x01') {
          iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar17 = iVar17 << 0x10;
        }
      }
      else {
        piVar4 = (int *)unaff_r10[1];
        if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
          iVar17 = 0;
        }
        else {
          *piVar4 = 0x82;
          param_1 = unaff_r10[2];
          uVar11 = unaff_r10[3] - param_1 >> 3;
          iVar17 = 0;
        }
      }
      iVar3 = iVar3 + iVar17;
      uVar29 = uVar15 + 1;
      unaff_r7[0xfb5] = iVar3;
      if (uVar29 < uVar11) {
        iVar17 = *(int *)(param_1 + uVar29 * 8);
        cVar25 = *(char *)(param_1 + uVar29 * 8 + 4);
        if (cVar25 == '\x01') {
          iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar17 = iVar17 << 0x10;
        }
      }
      else {
        piVar4 = (int *)unaff_r10[1];
        if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
          *piVar4 = 0x82;
        }
        iVar17 = 0;
      }
      unaff_r8 = unaff_r8 + iVar17;
      unaff_r7[0xfb6] = (int)unaff_r8;
      puVar31 = &UNK_0c28c4c5;
      FUN_0c289c1c(unaff_r7 + 0x428,iVar3,unaff_r8);
      uVar11 = uVar15 + 8;
      uVar15 = uVar15 + 2;
      if (uVar22 <= uVar11) break;
      param_1 = unaff_r10[2];
      uVar11 = unaff_r10[3] - param_1;
    }
    param_1 = unaff_r10[2];
    uVar23 = extraout_s14_14;
    uVar33 = extraout_s15_14;
  }
  if (uVar15 < uVar22) {
    unaff_r6 = (code *)unaff_r7[0xfb5];
    uVar15 = uVar15 + 5;
    unaff_r7[0xf] = uVar22;
    pcVar13 = (code *)unaff_r7[0xfb6];
    do {
      uVar22 = unaff_r10[3] - param_1 >> 3;
      if (uVar22 <= uVar15 - 5) {
        piVar4 = (int *)unaff_r10[1];
        if (piVar4 == (int *)0x0) {
          iVar3 = 0;
          goto code_r0x0c28cbae;
        }
        if (*piVar4 == 0) {
          *piVar4 = 0x82;
          param_1 = unaff_r10[2];
          uVar22 = unaff_r10[3] - param_1 >> 3;
          if (uVar15 - 4 < uVar22) goto code_r0x0c28cbba;
          goto code_r0x0c28ccde;
        }
        if (uVar15 - 4 < uVar22) goto code_r0x0c28cbba;
code_r0x0c28ce1a:
        pcVar19 = unaff_r6;
        if (uVar15 - 3 < uVar22) goto code_r0x0c28cbe0;
code_r0x0c28ce24:
        pcVar19 = unaff_r6;
        if (uVar22 <= uVar15 - 2) goto code_r0x0c28ce2e;
code_r0x0c28cc02:
        iVar3 = uVar15 * 8 + -0x10;
        cVar25 = *(char *)(param_1 + iVar3 + 4);
        iVar3 = *(int *)(param_1 + iVar3);
        if (cVar25 == '\x01') {
          pcVar5 = pcVar13 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          pcVar5 = pcVar13 + iVar3 * 0x10000;
        }
        else {
          pcVar5 = pcVar13 + iVar3;
        }
        if (uVar22 <= uVar15 - 1) goto code_r0x0c28cd56;
        goto code_r0x0c28cc26;
      }
      iVar3 = uVar15 * 8 + -0x28;
      cVar25 = *(char *)(param_1 + iVar3 + 4);
      iVar3 = *(int *)(param_1 + iVar3);
      if (cVar25 == '\x01') {
        iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar3 = iVar3 << 0x10;
      }
code_r0x0c28cbae:
      unaff_r6 = unaff_r6 + iVar3;
      if (uVar15 - 4 < uVar22) {
code_r0x0c28cbba:
        iVar3 = uVar15 * 8 + -0x20;
        cVar25 = *(char *)(param_1 + iVar3 + 4);
        iVar3 = *(int *)(param_1 + iVar3);
        if (cVar25 == '\x01') {
          iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar3 = iVar3 << 0x10;
        }
        pcVar13 = pcVar13 + iVar3;
        pcVar19 = unaff_r6;
        if (uVar15 - 3 < uVar22) goto code_r0x0c28cbe0;
code_r0x0c28cd0a:
        piVar4 = (int *)unaff_r10[1];
        pcVar19 = unaff_r6;
        if (piVar4 == (int *)0x0) goto code_r0x0c28cbfa;
        if (*piVar4 != 0) goto code_r0x0c28ce24;
        *piVar4 = 0x82;
        param_1 = unaff_r10[2];
        uVar22 = unaff_r10[3] - param_1 >> 3;
        if (uVar15 - 2 < uVar22) goto code_r0x0c28cc02;
      }
      else {
code_r0x0c28ccde:
        piVar4 = (int *)unaff_r10[1];
        pcVar19 = unaff_r6;
        if (piVar4 == (int *)0x0) {
          if (uVar22 <= uVar15 - 3) goto code_r0x0c28cbfa;
        }
        else {
          if (*piVar4 != 0) goto code_r0x0c28ce1a;
          *piVar4 = 0x82;
          param_1 = unaff_r10[2];
          uVar22 = unaff_r10[3] - param_1 >> 3;
          if (uVar22 <= uVar15 - 3) goto code_r0x0c28cd0a;
        }
code_r0x0c28cbe0:
        iVar3 = uVar15 * 8 + -0x18;
        cVar25 = *(char *)(param_1 + iVar3 + 4);
        iVar3 = *(int *)(param_1 + iVar3);
        if (cVar25 == '\x01') {
          unaff_r6 = pcVar19 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          unaff_r6 = pcVar19 + iVar3 * 0x10000;
        }
        else {
          unaff_r6 = pcVar19 + iVar3;
        }
code_r0x0c28cbfa:
        if (uVar15 - 2 < uVar22) goto code_r0x0c28cc02;
      }
      piVar4 = (int *)unaff_r10[1];
      pcVar5 = pcVar13;
      if (piVar4 == (int *)0x0) {
        unaff_r8 = pcVar13;
        if (uVar15 - 1 < uVar22) goto code_r0x0c28cc26;
joined_r0x0c28d07e:
        pcVar13 = pcVar5;
        in_r12 = pcVar13;
        if (uVar15 < uVar22) goto code_r0x0c28cc46;
      }
      else {
        if (*piVar4 == 0) {
          *piVar4 = 0x82;
          param_1 = unaff_r10[2];
          uVar22 = unaff_r10[3] - param_1 >> 3;
          if (uVar15 - 1 < uVar22) goto code_r0x0c28cc26;
code_r0x0c28cd56:
          piVar4 = (int *)unaff_r10[1];
          unaff_r8 = pcVar13;
          if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) goto joined_r0x0c28d07e;
          *piVar4 = 0x82;
          param_1 = unaff_r10[2];
          uVar22 = unaff_r10[3] - param_1 >> 3;
          pcVar13 = pcVar5;
        }
        else {
code_r0x0c28ce2e:
          pcVar5 = pcVar13;
          unaff_r8 = pcVar13;
          if (uVar22 <= uVar15 - 1) goto joined_r0x0c28d07e;
code_r0x0c28cc26:
          iVar3 = uVar15 * 8 + -8;
          cVar25 = *(char *)(param_1 + iVar3 + 4);
          iVar3 = *(int *)(param_1 + iVar3);
          unaff_r8 = pcVar13;
          pcVar13 = pcVar5;
          if (cVar25 == '\x01') {
            unaff_r6 = unaff_r6 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
          }
          else if (cVar25 == '\x02') {
            unaff_r6 = unaff_r6 + iVar3 * 0x10000;
          }
          else {
            unaff_r6 = unaff_r6 + iVar3;
          }
        }
        in_r12 = pcVar13;
        if (uVar15 < uVar22) {
code_r0x0c28cc46:
          cVar25 = *(char *)(param_1 + uVar15 * 8 + 4);
          iVar3 = *(int *)(param_1 + uVar15 * 8);
          if (cVar25 == '\x01') {
            pcVar13 = in_r12 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
          }
          else if (cVar25 == '\x02') {
            pcVar13 = in_r12 + iVar3 * 0x10000;
          }
          else {
            pcVar13 = in_r12 + iVar3;
          }
        }
        else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          piVar4 = (int *)unaff_r10[1];
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
            *piVar4 = 0x82;
          }
        }
      }
      puVar31 = &UNK_0c28cc75;
      pcStack00000000 = in_r12;
      pcStack00000004 = unaff_r6;
      pcStack00000008 = pcVar13;
      FUN_0c28a040(unaff_r7 + 0x428,pcVar19,unaff_r8);
      unaff_r7[0xfb5] = (int)unaff_r6;
      unaff_r7[0xfb6] = (int)pcVar13;
      uVar22 = uVar15 + 1;
      param_1 = unaff_r10[2];
      uVar15 = uVar15 + 6;
      uVar23 = extraout_s14_17;
      uVar33 = extraout_s15_17;
    } while (uVar22 < (uint)unaff_r7[0xf]);
  }
  goto LAB_0c28c788;
code_r0x0c28bf86:
  do {
    in_r12 = (code *)(iVar3 >> 3);
    piVar4 = *(int **)(unaff_r7[0x17] + 0x74);
    if (pcVar19 < in_r12) {
      iVar17 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
      if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x1) {
        iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x2) {
        iVar17 = iVar17 << 0x10;
      }
    }
    else {
      piVar27 = (int *)unaff_r10[1];
      if ((piVar27 == (int *)0x0) || (*piVar27 != 0)) {
        iVar17 = 0;
      }
      else {
        *piVar27 = 0x82;
        iVar3 = unaff_r10[3];
        unaff_r6 = (code *)unaff_r10[2];
        unaff_r7[0xf] = iVar3;
        iVar3 = iVar3 - (int)unaff_r6;
        in_r12 = (code *)(iVar3 >> 3);
        iVar17 = 0;
      }
    }
    pcVar5 = *(code **)(unaff_r7[0x17] + 0x70);
    if ((code *)0x1 < pcVar5) {
      unaff_r8 = (code *)(1 - (int)pcVar13);
      unaff_r7[0xc] = (int)pcVar19;
      pcVar19 = pcVar13;
      do {
        piVar4 = piVar4 + 1;
        in_r12 = (code *)(iVar3 >> 3);
        iVar12 = *piVar4;
        pcVar13 = pcVar19 + 1;
        if (pcVar19 < in_r12) {
          iVar7 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
          if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x1) {
            iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x2) {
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
            pcVar5 = *(code **)(unaff_r7[0x17] + 0x70);
            iVar3 = unaff_r7[0xf] - (int)unaff_r6;
            in_r12 = (code *)(iVar3 >> 3);
            iVar7 = 0;
          }
        }
        lVar1 = (longlong)iVar7 * (longlong)iVar12 +
                (ulonglong)((int)((longlong)iVar7 * (longlong)iVar12 >> 0x3f) + 0x8000);
        iVar17 = iVar17 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        pcVar19 = pcVar13;
      } while (unaff_r8 + (int)pcVar13 < pcVar5);
      pcVar19 = (code *)unaff_r7[0xc];
    }
    if (in_r12 < pcVar19) {
      piVar4 = (int *)unaff_r10[1];
      if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
        *piVar4 = 0x82;
        goto code_r0x0c28d38e;
      }
    }
    else {
      *(int *)(unaff_r6 + (int)pcVar19 * 8) = iVar17;
      *(undefined1 *)(unaff_r10[2] + (int)pcVar19 * 8 + 4) = 0;
code_r0x0c28d38e:
      iVar3 = unaff_r10[3];
      unaff_r6 = (code *)unaff_r10[2];
      unaff_r7[0xf] = iVar3;
      iVar3 = iVar3 - (int)unaff_r6;
      in_r12 = (code *)(iVar3 >> 3);
    }
    pcVar19 = pcVar19 + 1;
  } while ((code *)unaff_r7[0xb] != pcVar19);
  puVar31 = (undefined *)*unaff_r7;
  if (in_r12 < puVar31 + -unaff_r7[1]) {
    piVar4 = (int *)unaff_r10[1];
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      *piVar4 = 0xa1;
    }
  }
  else {
    pcVar13 = (code *)(unaff_r7[0xf] + (int)(puVar31 + -unaff_r7[1]) * -8);
code_r0x0c28d2f0:
    unaff_r10[3] = pcVar13;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pcVar13 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c14c:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar12;
code_r0x0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar3 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar23 = extraout_s14_12;
  uVar33 = extraout_s15_12;
LAB_0c28b3ba:
  unaff_r10[3] = iVar3;
  pcVar13 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar13 <= pcVar19) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
  unaff_r9 = (code *)(uint)(byte)*pcVar19;
  iVar3 = unaff_r7[0x17];
  if ((unaff_r9 == (code *)0xb) || (unaff_r9 == (code *)0xe)) {
    pcVar19 = (code *)(uint)*(byte *)(iVar3 + 8);
    if (*(char *)(iVar3 + 9) == '\0') {
      if (pcVar19 != (code *)0x0) {
        if (unaff_r7[0x11] == 0) {
          if (unaff_r9 == (code *)0xb) goto LAB_0c28b278;
LAB_0c28b444:
          unaff_r9 = (code *)0xe;
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = 0;
        }
        else {
          if (unaff_r7[0x12] < 1) goto LAB_0c28b284;
          if (unaff_r9 + -10 < (code *)0x3) goto LAB_0c28bcec;
          unaff_r9 = (code *)0xe;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
      }
      goto LAB_0c28b294;
    }
    if (pcVar19 == (code *)0x0) {
      unaff_r9 = (code *)0x0;
      goto LAB_0c28b294;
    }
    if (unaff_r7[0x11] != 0) {
      if (unaff_r7[0x12] < 1) {
        unaff_r9 = (code *)unaff_r7[0xd];
        if (unaff_r9 != (code *)0x0) {
          unaff_r9 = (code *)0x0;
          unaff_r7[0xd] = 0;
        }
      }
      else {
        unaff_r9 = (code *)0x0;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
      goto LAB_0c28b294;
    }
  }
  else {
    pcVar19 = (code *)(uint)*(byte *)(iVar3 + 8);
    if (pcVar19 == (code *)0x0) goto LAB_0c28b294;
    if (unaff_r7[0x11] != 0) {
      if (0 < unaff_r7[0x12]) {
        if (unaff_r9 + -10 < (code *)0x3) goto LAB_0c28b284;
        iVar3 = unaff_r7[0x12];
        if (unaff_r9 < (code *)0x20) {
          iVar3 = 0;
        }
        unaff_r7[0x12] = iVar3;
        iVar3 = unaff_r7[0xd];
        if (unaff_r9 < (code *)0x20) {
          iVar3 = 0;
        }
        unaff_r7[0xd] = iVar3;
        goto LAB_0c28b294;
      }
      if ((unaff_r7[0xd] == 0) || ((code *)0x1f < unaff_r9)) goto LAB_0c28b294;
      goto LAB_0c28b288;
    }
    if ((unaff_r9 == (code *)0x1) || ((unaff_r9 == (code *)0x3 || (unaff_r9 == (code *)0xd)))) {
      unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
      unaff_r7[0xd] = unaff_r7[0x11];
      goto LAB_0c28b294;
    }
    if (unaff_r9 == (code *)0xa) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
LAB_0c28c762:
      unaff_r7[0xd] = 0;
      goto LAB_0c28b294;
    }
    if (unaff_r9 == (code *)0xc) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
      goto LAB_0c28b294;
    }
    if ((code *)0x1f < unaff_r9) goto LAB_0c28b294;
  }
  iVar3 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r10[2];
  unaff_r7[0x11] = 0;
  pcVar13 = *(code **)(iVar3 + 8);
  pcVar19 = *(code **)(iVar3 + 0xc);
  goto LAB_0c28b258;
FUN_0c34e578:
  FUN_0c34eb64(pcVar24,pcVar30);
  uVar22 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar13 + 2) != uVar22) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar13 = pcVar13 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar13 == pcVar5) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar24 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar24);
  pcVar30 = (code *)(uint)*(ushort *)(pcVar13 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar22 = basketball(*(undefined2 *)(pcVar5 + -2));
  if (*(ushort *)(pcVar13 + 2) != uVar22) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar24 = pcVar13 + 4;
    pcVar5 = pcVar5 + 4;
    if (pcVar24 == pcVar19) {
code_r0x0c34e592:
      uVar22 = basketball(0x724);
      if ((uVar22 & 0xe0) != 0x20) {
        return unaff_r6;
      }
      sVar20 = 0x10a;
      do {
        sVar21 = sVar20 + 0x1c;
        FUN_0c34ec44(sVar20,4,5,0);
        sVar20 = sVar21;
      } while (sVar21 != 0x1ea);
      return unaff_r6;
    }
code_r0x0c34e5e6:
    pcVar13 = pcVar24;
    if (*(ushort *)(pcVar5 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar5 + -2),*(undefined2 *)(pcVar24 + 2));
  } while( true );
code_r0x0c28bc2e:
  iVar3 = unaff_r10[2];
  bVar32 = unaff_r9 == (code *)0x6;
  uVar22 = unaff_r10[3] - iVar3 >> 3;
  if (unaff_r10[3] == iVar3) goto LAB_0c28cb4e;
  uVar11 = 0;
  unaff_r8 = (code *)unaff_r7[0xfb5];
  unaff_r6 = (code *)unaff_r7[0xfb6];
  if (uVar22 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
  cVar25 = *(char *)(iVar3 + uVar11 * 8 + 4);
  iVar3 = *(int *)(iVar3 + uVar11 * 8);
  if (cVar25 == '\x01') {
    iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
  }
  else if (cVar25 == '\x02') {
    iVar3 = iVar3 << 0x10;
  }
  if (!bVar32) goto LAB_0c28bcc2;
  while( true ) {
    unaff_r8 = unaff_r8 + iVar3;
    uVar11 = uVar11 + 1;
    unaff_r7[0xfb5] = (int)unaff_r8;
    puVar31 = (undefined *)0xc28bc9d;
    FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
    uVar23 = extraout_s14_05;
    uVar33 = extraout_s15_05;
    if (uVar22 <= uVar11) break;
    bVar32 = false;
    while( true ) {
      iVar3 = unaff_r10[2];
      if (uVar11 < (uint)(unaff_r10[3] - iVar3 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
      piVar4 = (int *)unaff_r10[1];
      if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
        *piVar4 = 0x82;
      }
      iVar3 = 0;
      if (bVar32) break;
LAB_0c28bcc2:
      unaff_r6 = unaff_r6 + iVar3;
      uVar11 = uVar11 + 1;
      unaff_r7[0xfb6] = (int)unaff_r6;
      puVar31 = (undefined *)0xc28bcdb;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
      uVar23 = extraout_s14_06;
      uVar33 = extraout_s15_06;
      if (uVar22 <= uVar11) goto LAB_0c28cb4a;
      bVar32 = true;
    }
  }
LAB_0c28cb4a:
  iVar3 = unaff_r10[2];
LAB_0c28cb4e:
  iVar17 = unaff_r7[0x16];
  unaff_r10[3] = iVar3;
  pcVar13 = *(code **)(iVar17 + 8);
  pcVar19 = *(code **)(iVar17 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bcec:
  unaff_r9 = (code *)0xb;
  goto LAB_0c28b284;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar30;
    bVar28 = *(byte *)((int)unaff_r7 + 2);
    while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar28 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar16 = (code *)((uint)(pcVar16 + -1) & 0xffff);
  } while (pcVar16 != (code *)0x0);
  pcVar24 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar13 != (code *)0x0) {
    pcVar13 = (code *)(**(code **)pcVar13)(3);
    return pcVar13;
  }
  pcVar16 = (code *)0x3;
  pcVar30 = (code *)0x0;
  do {
    *(char *)((int)unaff_r7 + 3) = (char)pcVar30;
FUN_0c34ea4a:
    bVar28 = *(byte *)((int)unaff_r7 + 3);
    while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
      bVar28 = *(byte *)((int)unaff_r7 + 3);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar16 = (code *)((uint)(pcVar16 + -1) & 0xffff);
  } while (pcVar16 != (code *)0x0);
  return pcVar24;
}


