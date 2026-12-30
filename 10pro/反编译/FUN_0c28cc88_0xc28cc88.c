// FUN_0c28cc88 @ 0xc28cc88  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28cc88(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  code cVar2;
  code *pcVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  uint *puVar9;
  uint extraout_r1;
  undefined1 uVar10;
  undefined1 *puVar11;
  code *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  code *pcVar16;
  int iVar17;
  byte *pbVar18;
  code *pcVar19;
  short sVar20;
  short sVar21;
  uint unaff_r4;
  undefined4 uVar22;
  code *unaff_r5;
  code *pcVar23;
  char cVar24;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  code *pcVar25;
  int iVar26;
  int *piVar27;
  undefined4 *unaff_r10;
  int unaff_r11;
  byte bVar28;
  uint uVar29;
  code *in_r12;
  int *piVar30;
  int iVar31;
  code *pcVar32;
  int in_lr;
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
  undefined4 in_s14;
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
  undefined4 extraout_s15_12;
  undefined4 extraout_s15_13;
  undefined4 extraout_s15_14;
  undefined4 extraout_s15_15;
  undefined4 extraout_s15_16;
  undefined4 extraout_s15_17;
  undefined4 in_s15;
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
  
  do {
    iVar4 = unaff_r10[2];
    unaff_r4 = unaff_r4 + 6;
    if (param_3 <= param_4) {
LAB_0c28c788:
      iVar8 = unaff_r7[0x16];
      unaff_r10[3] = iVar4;
      pcVar12 = *(code **)(iVar8 + 8);
      pcVar32 = *(code **)(iVar8 + 0xc);
LAB_0c28b258:
      if (pcVar32 < pcVar12) goto LAB_0c28b3ca;
LAB_0c28b25e:
      cVar24 = *(char *)(unaff_r7[0x17] + 8);
      if (unaff_r7[0xe] == 0) {
        if (cVar24 != '\0') {
          if (unaff_r7[0x11] == 0) goto LAB_0c28b444;
          if (0 < unaff_r7[0x12]) {
            pcVar25 = (code *)0xe;
            unaff_r7[0x12] = unaff_r7[0xe];
            unaff_r7[0xd] = unaff_r7[0xe];
            goto LAB_0c28b294;
          }
          if (unaff_r7[0xd] != 0) {
            unaff_r7[0xd] = unaff_r7[0xe];
          }
        }
        pcVar25 = (code *)0xe;
        goto LAB_0c28b294;
      }
      if (cVar24 == '\0') {
LAB_0c28b466:
        pcVar25 = (code *)0xb;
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
      pcVar25 = (code *)0xb;
      if (unaff_r7[0x12] < 1) goto LAB_0c28c762;
LAB_0c28b284:
      if (unaff_r7[0xd] == 0) goto LAB_0c28b294;
LAB_0c28b288:
      unaff_r7[0xd] = (uint)(pcVar25 == (code *)0xc);
LAB_0c28b294:
      piVar30 = *(int **)(unaff_r7[0x17] + 4);
      if (piVar30 != (int *)0x0) goto LAB_0c28b300;
      iVar4 = unaff_r7[0x15];
      unaff_r7[0x15] = iVar4 + -1;
      if (iVar4 + -1 == 0) goto LAB_0c28ce62;
      pcVar23 = (code *)0x0;
      switch(pcVar25) {
      case (code *)0x0:
      case (code *)0x2:
      case (code *)0x11:
        goto LAB_0c28b3b6;
      case (code *)0x1:
      case (code *)0x12:
        if (cVar24 == '\0') {
          cVar24 = (char)unaff_r7[0x24];
joined_r0x0c28d134:
          if (cVar24 != '\0') goto LAB_0c28b3b6;
        }
        goto LAB_0c28b3a2;
      case (code *)0x3:
      case (code *)0x17:
        if (cVar24 == '\0') {
          cVar24 = (char)unaff_r7[0x24];
          goto joined_r0x0c28d134;
        }
LAB_0c28b3a2:
        in_lr = 0xc28b3ab;
        FUN_0c28a44c(unaff_r7[0x17]);
        in_s14 = extraout_s14;
        in_s15 = extraout_s15;
        if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
          iVar4 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
          if (iVar4 == 0) {
LAB_0c28b4b2:
            *(code **)(unaff_r7[0x17] + 4) = pcVar23;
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
          pcVar12 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
          if (unaff_r10 != (undefined4 *)0x0) {
            uVar22 = *unaff_r10;
            FUN_0c2812cc(uVar22,unaff_r10[2]);
            unaff_r10[2] = 0;
            pcVar12 = (code *)FUN_0c2812cc(uVar22);
          }
          return pcVar12;
        }
LAB_0c28b3b6:
        iVar4 = unaff_r10[2];
        break;
      case (code *)0x4:
        piVar30 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar30)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if (piVar30 == (int *)unaff_r10[3]) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0x82;
            }
            iVar4 = 0;
          }
          else {
            iVar4 = *piVar30;
            if ((char)piVar30[1] == '\x01') {
              iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar30[1] == '\x02') {
              iVar4 = iVar4 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar4 + unaff_r7[2];
        }
        cVar24 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar24 != '\0') goto LAB_0c28c77c;
        iVar4 = unaff_r10[3];
        if (iVar4 == unaff_r10[2]) {
          piVar30 = (int *)unaff_r10[1];
          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
            *piVar30 = 0xa1;
          }
          iVar8 = 0;
        }
        else {
          unaff_r10[3] = iVar4 + -8;
          if (*(char *)(iVar4 + -4) == '\x01') {
            iVar8 = *(int *)(iVar4 + -8) + 0x2000 + (*(int *)(iVar4 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar8 = *(int *)(iVar4 + -8);
            if (*(char *)(iVar4 + -4) == '\x02') {
              iVar8 = iVar8 << 0x10;
            }
          }
        }
        iVar4 = unaff_r7[0xfb6];
        unaff_r7[0xfb6] = iVar8 + iVar4;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        in_lr = 0xc28bef1;
        FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar8 + iVar4,unaff_r7 + 0xfb5);
        iVar4 = unaff_r10[2];
        in_s14 = extraout_s14_09;
        in_s15 = extraout_s15_09;
        break;
      case (code *)0x5:
        iVar4 = unaff_r10[2];
        iVar8 = unaff_r10[3] - iVar4;
        uVar13 = iVar8 >> 3;
        if (unaff_r10[3] != iVar4) {
          iVar26 = unaff_r7[0xfb5];
          unaff_r8 = (code *)unaff_r7[0xfb6];
          uVar6 = 0;
          unaff_r6 = (code *)0x82;
          while( true ) {
            uVar15 = iVar8 >> 3;
            if (uVar6 < uVar15) {
              cVar24 = *(char *)(iVar4 + uVar6 * 8 + 4);
              iVar8 = *(int *)(iVar4 + uVar6 * 8);
              if (cVar24 == '\x01') {
                iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
            else {
              piVar30 = (int *)unaff_r10[1];
              if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                iVar8 = 0;
              }
              else {
                *piVar30 = 0x82;
                iVar4 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar4 >> 3;
                iVar8 = 0;
              }
            }
            iVar26 = iVar26 + iVar8;
            uVar29 = uVar6 + 1;
            unaff_r7[0xfb5] = iVar26;
            if (uVar29 < uVar15) {
              iVar8 = *(int *)(iVar4 + uVar29 * 8);
              cVar24 = *(char *)(iVar4 + uVar29 * 8 + 4);
              if (cVar24 == '\x01') {
                iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
            else {
              piVar30 = (int *)unaff_r10[1];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0x82;
              }
              iVar8 = 0;
            }
            unaff_r8 = unaff_r8 + iVar8;
            uVar6 = uVar6 + 2;
            unaff_r7[0xfb6] = (int)unaff_r8;
            in_lr = 0xc28be23;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar26,unaff_r8);
            in_s14 = extraout_s14_08;
            in_s15 = extraout_s15_08;
            if (uVar13 <= uVar6) break;
            iVar4 = unaff_r10[2];
            iVar8 = unaff_r10[3] - iVar4;
          }
          goto LAB_0c28b3b6;
        }
        break;
      case (code *)0x6:
      case (code *)0x7:
        goto code_r0x0c28bc2e;
      case (code *)0x8:
      case (code *)0x18:
        goto code_r0x0c28b9f2;
      case (code *)0x9:
        if (cVar24 == '\0') goto LAB_0c28b3b6;
        if ((char)unaff_r7[0xf8c] != '\0') {
          *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
          in_lr = 0xc28d811;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
          in_s14 = extraout_s14_21;
          in_s15 = extraout_s15_21;
          if ((char)unaff_r7[4000] != '\0') {
            in_lr = 0xc28da1f;
            FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
            in_s14 = extraout_s14_22;
            in_s15 = extraout_s15_22;
          }
          *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
          *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
          *(undefined1 *)(unaff_r7 + 4000) = 0;
        }
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        iVar4 = unaff_r10[2];
        break;
      case (code *)0xa:
      case (code *)0x1d:
        if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
        uVar13 = unaff_r7[0xe] + 1;
        if (uVar13 < 0x11) {
          unaff_r7[0x16] = unaff_r7[9] + uVar13 * 0x10;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          unaff_r7[0x16] = unaff_r7[9];
        }
        iVar4 = unaff_r10[3];
        if (iVar4 == unaff_r10[2]) {
          piVar30 = (int *)unaff_r10[1];
          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
            *piVar30 = 0xa1;
            cVar24 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        else if (*(char *)(iVar4 + -4) == '\x02') {
          unaff_r10[3] = iVar4 + -8;
          pcVar23 = *(code **)(iVar4 + -8);
          cVar24 = *(char *)(unaff_r7[0x17] + 8);
        }
        else {
          piVar30 = (int *)unaff_r10[1];
          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
            *piVar30 = 0xa0;
            cVar24 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        if ((cVar24 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
          in_lr = 0xc28b96f;
          puVar14 = (undefined4 *)FUN_0c27e0e8(pcVar23);
          in_s14 = extraout_s14_03;
          in_s15 = extraout_s15_03;
          if (puVar14 == (undefined4 *)0x0) {
            pcVar23 = (code *)0xffffffff;
          }
          else {
            pcVar23 = (code *)*puVar14;
          }
        }
        puVar14 = (undefined4 *)unaff_r7[0x16];
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        iVar4 = unaff_r7[0x13];
        if (pcVar25 == (code *)0x1d) {
          pcVar23 = pcVar23 + *(int *)(iVar4 + 0x238);
          if (*(code **)(iVar4 + 0x230) <= pcVar23) goto LAB_0c28c77a;
          iVar8 = unaff_r7[0x13];
          iVar4 = unaff_r7[0x16];
          pcVar32 = *(code **)(*(int *)(iVar8 + 0x240) + (int)pcVar23 * 4);
          *(code **)(iVar4 + 0xc) = pcVar32;
          *(code **)(iVar4 + 4) = pcVar32;
          pcVar12 = *(code **)(*(int *)(iVar8 + 0x240) + (int)pcVar23 * 4 + 4);
          *(code **)(iVar4 + 8) = pcVar12;
        }
        else {
          pcVar23 = pcVar23 + *(int *)(iVar4 + 0x234);
          if (*(code **)(iVar4 + 0x22c) <= pcVar23) {
LAB_0c28c77a:
            pcVar23 = (code *)0x12;
            goto LAB_0c28c77c;
          }
          iVar4 = unaff_r7[0x13];
          pcVar32 = *(code **)(*(int *)(iVar4 + 0x23c) + (int)pcVar23 * 4);
          *(code **)(unaff_r7[0x16] + 4) = pcVar32;
          if (*(char *)(iVar4 + 0x30) == '\0') {
            pcVar12 = *(code **)(*(int *)(iVar4 + 0x23c) + (int)pcVar23 * 4 + 4);
          }
          else if (*(int *)(iVar4 + 0x260) == 0) {
            if (-1 < *(int *)(iVar4 + 0x25c)) {
              pcVar32 = pcVar32 + *(int *)(iVar4 + 0x25c);
            }
            *(code **)(unaff_r7[0x16] + 4) = pcVar32;
            pcVar12 = *(code **)(*(int *)(iVar4 + 0x23c) + (int)pcVar23 * 4 + 4);
          }
          else if (pcVar32 == (code *)0x0) {
            pcVar12 = (code *)0x0;
          }
          else {
            pcVar12 = pcVar32 + *(int *)(*(int *)(iVar4 + 0x260) + (int)pcVar23 * 4);
          }
          iVar4 = unaff_r7[0x16];
          *(code **)(iVar4 + 8) = pcVar12;
          *(code **)(iVar4 + 0xc) = pcVar32;
        }
        unaff_r7[0xe] = uVar13;
        goto LAB_0c28b258;
      case (code *)0xb:
        if (unaff_r7[0xe] < 1) {
LAB_0c28ce62:
          pcVar23 = (code *)0x12;
          goto LAB_0c28b4b2;
        }
        iVar4 = unaff_r7[0xe] + -1;
        unaff_r7[0xe] = iVar4;
        if (iVar4 < 0x11) {
          iVar4 = unaff_r7[9] + iVar4 * 0x10;
          unaff_r7[0x16] = iVar4;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          iVar4 = unaff_r7[9];
          unaff_r7[0x16] = iVar4;
        }
        pcVar12 = *(code **)(iVar4 + 8);
        pcVar32 = *(code **)(iVar4 + 0xc);
        goto LAB_0c28b258;
      case (code *)0xc:
        pcVar3 = (code *)unaff_r7[0x16];
        pcVar7 = *(code **)(pcVar3 + 0xc);
        if (pcVar12 <= pcVar7) {
          piVar30 = *(int **)pcVar3;
          if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28d0d6;
          }
          else {
            *piVar30 = 0x55;
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
              cVar24 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28d0d6:
              if ((cVar24 != '\0') && (0 < unaff_r7[0x12])) {
LAB_0c28d0e4:
                iVar4 = unaff_r10[2];
                unaff_r7[0x12] = 0;
                break;
              }
            }
          }
          goto LAB_0c28b3b6;
        }
        pcVar32 = pcVar7 + 1;
        *(code **)(pcVar3 + 0xc) = pcVar32;
        pcVar12 = (code *)(uint)(byte)*pcVar7;
        if (pcVar12 == (code *)0x23) {
          in_lr = 0xc28d7eb;
          FUN_0c28a20c();
          iVar4 = unaff_r10[2];
          in_s14 = extraout_s14_20;
          in_s15 = extraout_s15_20;
          break;
        }
        if ((code *)0x23 < pcVar12) {
          if ((pcVar12 != (code *)0x24) && (pcVar12 != (code *)0x25)) goto LAB_0c28b3b6;
LAB_0c28d29e:
          in_lr = 0xc28d2b7;
          FUN_0c28a20c();
          pcVar12 = *(code **)(unaff_r7[0x16] + 8);
          pcVar32 = *(code **)(unaff_r7[0x16] + 0xc);
          in_s14 = extraout_s14_19;
          in_s15 = extraout_s15_19;
          goto LAB_0c28b258;
        }
        pcVar7 = (code *)((uint)(pcVar12 + -8) & 0xff);
        if (pcVar7 < (code *)0x1b) {
          pcVar3 = (code *)0x1820821;
          if ((1 << (int)pcVar7 & 0x1820821U) != 0) goto LAB_0c28b3b6;
          if (pcVar7 == (code *)0x1a) goto LAB_0c28d29e;
        }
        if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
        pcVar19 = pcVar32;
        if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
          if (unaff_r7[0x12] < 1) {
            pcVar16 = pcVar12 + -1;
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
              if (pcVar3 == pcVar32) {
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
              (*pcVar32)();
              pcVar12 = (code *)(*pcRam00000000)(1);
              if (pcRam20107120 != (code *)0x0) {
                pcVar12 = (code *)(*pcRam20107120)(3);
                return pcVar12;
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
              return pcVar12;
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
              if (pcVar32 != (code *)0x0) {
                FUN_0c34dae0(pcVar12,&UNK_0c28de98,pcVar12 + -0x61);
              }
              pcVar12 = (code *)FUN_0c34d4c8(pcVar12);
              return pcVar12;
            default:
              goto LAB_0c28b3b6;
            }
          }
          if (pcVar12 != (code *)0x11) goto LAB_0c28d0e4;
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            in_lr = 0xc28de71;
            FUN_0c286e5c();
            pcVar12 = *(code **)(unaff_r7[0x16] + 8);
            pcVar32 = *(code **)(unaff_r7[0x16] + 0xc);
            in_s14 = extraout_s14_23;
            in_s15 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar12 = *(code **)(unaff_r7[0x16] + 8);
          }
          goto LAB_0c28b258;
        }
        pcVar12 = pcVar12 + -1;
        pcVar16 = (code *)&UNK_0c28df2c;
        switch(pcVar12) {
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
            iVar4 = 5;
          }
          else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
            unaff_s16 = 800.0;
            iVar4 = 6;
          }
          else {
            if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
              bVar28 = 5;
              goto code_r0x0c34b2da;
            }
            unaff_s16 = 1600.0;
            iVar4 = 7;
          }
          bVar28 = *(byte *)(iVar4 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
          iVar4 = (int)unaff_r7 + 7;
          bRam000001e4 = bVar28 | bRam000001e4 & 0xf0;
          *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
          FUN_0c349adc(0,0x21,iVar4,1);
          iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
          *(int *)pcVar12 = iRam00000050;
          *(undefined1 *)((int)unaff_r7 + 7) = 4;
          FUN_0c349adc(0,2,iVar4,1);
          FUN_0c135d0c(10);
          cVar24 = -1;
          do {
            if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
              return (code *)0x0;
            }
            FUN_0c349b78(0,2,iVar4,1);
            cVar24 = cVar24 + -1;
          } while (cVar24 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          return (code *)0x0;
        case (code *)0x2:
          goto FUN_0c34e11a;
        case (code *)0x3:
FUN_0c34e380:
          pcVar12 = (code *)FUN_0c350400(0x201070f8,0);
          return pcVar12;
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
          if (*(code **)pcVar32 != (code *)0x0) {
            (**(code **)pcVar32)();
          }
          uRam20107162 = 0;
          *unaff_r6 = (code)0x1;
          uRam20107161 = 0;
          uRam20107160 = 0;
          pcVar12 = (code *)FUN_0c35047c();
          *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
          return pcVar12;
        case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          UNK_0c28df38 = SUB41(pcVar3,0);
FUN_0c34e08e:
          *(ulonglong *)(pcVar12 + 0x28) = CONCAT44(in_s15,in_s14);
          *(ulonglong *)(pcVar12 + 0x60) = CONCAT44(in_s15,in_s14);
          *(ulonglong *)(pcVar12 + 0x98) = CONCAT44(in_s15,in_s14);
          *(ulonglong *)(pcVar12 + 0xd0) = CONCAT44(in_s15,in_s14);
          *(int *)(pcVar12 + 0x140) = 0;
          *(int *)(pcVar12 + 0xc) = 0x2cd0b258;
          *(int *)(pcVar12 + 0x44) = 0x2cd0b258;
          *(int *)(pcVar12 + 0x7c) = 0x2cd0b258;
          *(int *)(pcVar12 + 0xb4) = 0x2cd0b258;
          pcVar12[0x34] = (code)0x0;
          pcVar12[0x6c] = SUB41(pcVar3,0);
          *(int *)(pcVar12 + 0x30) = 10000;
          *(int *)(pcVar12 + 0x68) = 10000;
          *(int *)(pcVar12 + 0xa0) = 10000;
          *(int *)(pcVar12 + 0xd8) = 10000;
          break;
        case (code *)0xd:
FUN_0c34e6ac:
          pcVar3 = pcVar7;
FUN_0c34e696:
          *(char *)(unaff_r7 + 2) = (char)pcVar3;
          pcVar32 = *(code **)pcVar32;
          *(char *)((int)unaff_r7 + 9) = (char)in_lr;
          *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
          *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
          *(char *)((int)unaff_r7 + 0xd) = (char)pcVar16;
          (*pcVar32)(unaff_r7 + 2,7);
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
          pcVar12 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 == (code *)0x0) {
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
            return pcVar12;
          }
          pcVar12 = (code *)(*pcRam20107120)(3);
          return pcVar12;
        case (code *)0xe:
          goto FUN_0c34e696;
        case (code *)0xf:
        case (code *)0x10:
          pcVar25 = (code *)LZCOUNT(unaff_r7);
          pcVar32 = (code *)0x0;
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
            pcVar3 = (code *)(*pcRam2010710c)(pcVar3,pcVar7);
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
          uVar34 = FUN_0c83f708();
          pcVar7 = (code *)((ulonglong)uVar34 >> 0x20);
          *(short *)((int)uVar34 + 0x3c) = (short)unaff_r7;
          unaff_r7 = (int *)((int)uVar34 * 0x40000000);
          *(char *)(unaff_r7 + 1) = (char)pcVar12;
          uRam00000015 = 0x10;
          pcVar12[5] = cVar2;
          pcVar12[5] = SUB81((ulonglong)uVar34 >> 0x20,0);
          pcVar12[5] = (code)0x10;
          pcVar3 = (code *)0x10;
FUN_0c34e540:
          pcVar16 = (code *)&stack0x000002a8;
          pcVar3[5] = SUB41(pcVar12,0);
          pcVar3 = (code *)0x10;
          piStack_c = unaff_r7;
FUN_0c34e54e:
          if (pcVar3 == (code *)0x0) {
            unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
          }
          else {
            if (pcVar7 != (code *)0x0) {
              if (pcVar16 == (code *)0x0) {
                pcVar25 = pcVar3 + 2;
                pcVar32 = pcVar3 + (int)pcVar7 * 4;
                unaff_r6 = (code *)0x0;
                goto code_r0x0c34e5e6;
              }
              unaff_r6 = (code *)0x0;
              unaff_r8 = pcVar3 + 2;
              pcVar23 = pcVar3 + (int)pcVar7 * 4;
              pcVar12 = pcVar3;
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
          piStack_c = piVar30;
          if (pcVar3 != (code *)0x0) {
            piVar30 = *(int **)(*(int *)(pcVar3 + 0x140) + 0x18);
            (**(code **)(*piVar30 + 4))(piVar30,*(undefined1 *)(*(int *)(pcVar3 + 0x140) + 4),2,6);
            *(undefined4 *)(pcVar3 + 0x1a5a) = 0;
            shuffle_ball();
            FUN_0c3513f4();
            pcVar12 = (code *)FUN_0c34d4c8(pcVar3);
            if ((pcVar3[0x1a60] != (code)0x0) &&
               (pcVar12 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar3[0x1a60] != (code)0x0)) {
              pcVar12 = (code *)FUN_0c34dae0(pcVar3);
              return pcVar12;
            }
            return pcVar12;
          }
          FUN_0c124180(0x2cb6dfdc,0x6c5);
          uVar13 = extraout_r1;
          do {
            bVar28 = (byte)pcVar3;
            uStack_10 = (uint)pcVar3 & 0xff;
            while (bVar28 < 9) {
              bVar28 = (char)uStack_10 + 1;
              uStack_10 = (uint)bVar28;
            }
            uVar13 = uVar13 - 1 & 0xffff;
          } while (uVar13 != 0);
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
          (**(code **)pcVar25)(&piStack_c,1);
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
          pcVar12 = (code *)(*pcRam00000000)(1);
          if (pcRam00000000 == (code *)0x0) {
            sVar20 = 3;
            do {
              bVar28 = 0;
              do {
                bVar28 = bVar28 + 1;
              } while (bVar28 < 9);
              sVar20 = sVar20 + -1;
            } while (sVar20 != 0);
            return pcVar12;
          }
          pcVar12 = (code *)(*pcRam00000000)(3);
          return pcVar12;
        default:
          goto LAB_0c28b3b6;
        }
FUN_0c34e0ca:
        *(code **)(pcVar12 + 0x24) = pcVar12;
        *(code **)(pcVar12 + 0x5c) = pcVar12;
        *(code **)(pcVar12 + 0x94) = pcVar12;
        *(code **)(pcVar12 + 0xcc) = pcVar12;
        pcVar12[0xdc] = SUB41(pcVar25,0);
        pcVar12[0xa4] = SUB41(unaff_r10,0);
        indoor_skating(pcVar3);
        iVar4 = FUN_0c351d24();
        if (iVar4 == 0) {
          pcVar19 = *(code **)(pcVar12 + 0x140);
          pcVar3 = *(code **)(pcVar19 + 0x18);
          pcVar16 = (code *)0x0;
FUN_0c34e0f4:
          pcVar32 = pcVar12;
          (**(code **)(*(int *)pcVar3 + 8))(pcVar3,pcVar19[8],pcVar16);
          puVar14 = *(undefined4 **)(*(int *)(pcVar32 + 0x140) + 0x18);
          pcVar3 = (code *)(**(code **)*puVar14)
                                     (puVar14,*(undefined1 *)(*(int *)(pcVar32 + 0x140) + 4));
          pcVar12 = pcVar32;
          if ((int)pcVar3 < 0) {
            FUN_0c130d20(pcVar25,0x2cb6e43c,0x2cd0b248,pcVar3);
          }
          else {
            pcVar3 = *(code **)(*(int *)(pcVar32 + 0x140) + 0x18);
            pcVar7 = (code *)(uint)*(byte *)(*(int *)(pcVar32 + 0x140) + 4);
FUN_0c34e11a:
            pcVar23 = (code *)0x0;
            iVar4 = (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3,pcVar7,&UNK_0c40d9b9,pcVar32);
            if (iVar4 == 0) {
              FUN_0c130d20(pcVar25,0x2cb6e460,0x2cd0b248,0xfffffffb);
              pcVar3 = (code *)0xfffffffb;
            }
            else {
              piVar30 = *(int **)(*(int *)(pcVar12 + 0x140) + 0x18);
              pcVar3 = (code *)(**(code **)(*piVar30 + 4))
                                         (piVar30,*(undefined1 *)(*(int *)(pcVar12 + 0x140) + 4));
              if ((int)pcVar3 < 0) {
                FUN_0c130d20(pcVar25,0x2cb6e47c,0x2cd0b248,pcVar3);
              }
              else {
                unaff_r8 = (code *)((int)unaff_r8 << 2);
                pcVar25 = pcVar12;
FUN_0c34e142:
                while( true ) {
                  pcVar3 = (code *)FUN_0c0e9c78(pcVar25,unaff_r8 + (int)pcVar23);
                  if ((int)pcVar3 < 0) break;
                  pcVar23 = pcVar23 + 1;
                  pcVar25 = pcVar25 + 0x38;
                  if (pcVar23 == (code *)0x4) {
                    FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                    return pcVar3;
                  }
                }
                FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)pcVar23);
                if (((uint)pcVar23 & 0xff) != 0) {
                  uVar13 = ((uint)pcVar23 & 0xff) - 1;
                  pcVar25 = pcVar12 + (uVar13 & 0xff) * 0x38;
                  pcVar32 = unaff_r8 + (uVar13 & 0xff);
                  do {
                    FUN_0c0e9cfc(pcVar25,pcVar32);
                    bVar33 = pcVar32 != unaff_r8;
                    pcVar25 = pcVar25 + -0x38;
                    pcVar32 = pcVar32 + -1;
                  } while (bVar33);
                }
              }
              (**(code **)(**(int **)(*(int *)(pcVar12 + 0x140) + 0x18) + 0x18))
                        (*(int **)(*(int *)(pcVar12 + 0x140) + 0x18),&UNK_0c40d9b9);
            }
          }
        }
        else {
          pcVar3 = (code *)-iVar4;
          FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar3);
        }
        aod_alarm_cb(pcVar12);
        return pcVar3;
      case (code *)0xd:
        iVar4 = unaff_r10[2];
        if (cVar24 != '\0') {
          iVar8 = unaff_r10[3];
          piVar30 = *(int **)(unaff_r7[0x13] + 0x24);
          if (iVar8 == iVar4) {
            piVar27 = (int *)unaff_r10[1];
            if ((piVar27 != (int *)0x0) && (*piVar27 == 0)) {
              *piVar27 = 0xa1;
            }
            iVar4 = 0;
          }
          else {
            unaff_r10[3] = iVar8 + -8;
            if (*(char *)(iVar8 + -4) == '\x01') {
              iVar4 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar4 = *(int *)(iVar8 + -8);
              if (*(char *)(iVar8 + -4) == '\x02') {
                iVar4 = iVar4 << 0x10;
              }
            }
          }
          *piVar30 = iVar4;
          *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
          iVar4 = unaff_r10[3];
          if (iVar4 == unaff_r10[2]) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa1;
            }
            iVar8 = 0;
          }
          else {
            unaff_r10[3] = iVar4 + -8;
            if (*(char *)(iVar4 + -4) == '\x01') {
              iVar8 = *(int *)(iVar4 + -8) + 0x2000 + (*(int *)(iVar4 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar8 = *(int *)(iVar4 + -8);
              if (*(char *)(iVar4 + -4) == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
          }
          iVar4 = unaff_r7[0x13];
          piVar30 = *(int **)(iVar4 + 0x20);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          *piVar30 = *piVar30 + iVar8;
          if (*(char *)(iVar4 + 0x2f) != '\0') goto LAB_0c28c77c;
          if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
          unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar8;
          iVar4 = unaff_r10[2];
        }
        break;
      case (code *)0xe:
        if ((cVar24 != '\0') && (unaff_r7[0x11] == 0)) {
          in_lr = 0xc28c0e5;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
          unaff_r7[0x24] = 0;
          unaff_r7[0x25] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
          unaff_r7[0x26] = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x23] = unaff_r7[10];
          unaff_r7[0x3e] = 0;
          unaff_r7[0x36] = 0;
          iVar4 = unaff_r7[0xe];
          unaff_r7[0x28] = 0;
          unaff_r7[0x29] = 0;
          if (0 < iVar4) {
            iVar26 = unaff_r7[9] + (iVar4 + -1) * 0x10;
            iVar31 = unaff_r7[0x17];
            iVar8 = iVar4 + -1;
            iVar4 = iVar4 + -2;
            do {
              if (iVar8 < 0x11) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (iVar8 == 0) goto code_r0x0c28c14c;
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (*(int *)(iVar31 + 4) == 0) {
                  *(undefined4 *)(iVar31 + 4) = 0x82;
                }
              }
              iVar26 = iVar26 + -0x10;
              iVar8 = iVar4;
              iVar4 = iVar4 + -1;
            } while( true );
          }
          goto LAB_0c28c150;
        }
        piVar30 = (int *)unaff_r10[2];
        if ((((int)unaff_r10[3] - (int)piVar30 & 0xffffffdfU) == 8) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar30) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0x82;
            }
            iVar4 = 0;
          }
          else {
            iVar4 = *piVar30;
            if ((char)piVar30[1] == '\x01') {
              iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar30[1] == '\x02') {
              iVar4 = iVar4 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar4 + unaff_r7[2];
        }
        cVar24 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar24 == '\0') {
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
            iVar8 = unaff_r10[2];
            iVar4 = unaff_r10[3];
            if (8 < (uint)(iVar4 - iVar8)) {
              if (unaff_r7[5] != 0) goto LAB_0c28c77a;
              if (iVar4 == iVar8) {
                piVar30 = (int *)unaff_r10[1];
                if (piVar30 == (int *)0x0) {
                  iVar26 = unaff_r7[5];
LAB_0c28e1dc:
                  iVar31 = iVar4;
                  if (piVar30 != (int *)0x0) goto LAB_0c28e1de;
                }
                else {
                  if (*piVar30 == 0) {
                    *piVar30 = 0xa1;
LAB_0c28db4c:
                    iVar26 = 0;
                    iVar8 = unaff_r10[2];
                    goto LAB_0c28db52;
                  }
                  iVar26 = unaff_r7[5];
LAB_0c28e1de:
                  iVar31 = iVar4;
                  if (*piVar30 == 0) {
                    *piVar30 = 0xa1;
                    iVar8 = unaff_r10[2];
                    uVar22 = 0;
                    goto LAB_0c28db78;
                  }
                }
                uVar22 = 0;
LAB_0c28e1e4:
                piVar30 = (int *)unaff_r10[1];
                if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                  *piVar30 = 0xa1;
                  iVar8 = unaff_r10[2];
                  iVar31 = unaff_r10[3];
                }
                iVar4 = 0;
              }
              else {
                if (*(char *)(iVar4 + -4) == '\x02') {
                  unaff_r10[3] = iVar4 + -8;
                  iVar26 = *(int *)(iVar4 + -8);
LAB_0c28db52:
                  iVar4 = unaff_r10[3];
                  if (iVar4 == iVar8) {
                    piVar30 = (int *)unaff_r10[1];
                    goto LAB_0c28e1dc;
                  }
                  if (*(char *)(iVar4 + -4) != '\x02') {
                    piVar30 = (int *)unaff_r10[1];
                    goto LAB_0c28ddb8;
                  }
                  unaff_r10[3] = iVar4 + -8;
                  uVar22 = *(undefined4 *)(iVar4 + -8);
LAB_0c28db78:
                  iVar31 = unaff_r10[3];
                  iVar4 = iVar31;
                  if (iVar31 == iVar8) goto LAB_0c28e1e4;
                }
                else {
                  piVar30 = (int *)unaff_r10[1];
                  if (piVar30 == (int *)0x0) {
                    iVar26 = unaff_r7[5];
                  }
                  else {
                    if (*piVar30 == 0) {
                      *piVar30 = 0xa0;
                      goto LAB_0c28db4c;
                    }
                    iVar26 = unaff_r7[5];
LAB_0c28ddb8:
                    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                      *piVar30 = 0xa0;
                      iVar8 = unaff_r10[2];
                      uVar22 = 0;
                      goto LAB_0c28db78;
                    }
                  }
                  uVar22 = 0;
                }
                iVar31 = iVar4 + -8;
                unaff_r10[3] = iVar31;
                if (*(char *)(iVar4 + -4) == '\x01') {
                  iVar4 = *(int *)(iVar4 + -8) + 0x2000 + (*(int *)(iVar4 + -8) >> 0x1f) >> 0xe;
                }
                else if (*(char *)(iVar4 + -4) == '\x02') {
                  iVar4 = *(int *)(iVar4 + -8) << 0x10;
                }
                else {
                  iVar4 = *(int *)(iVar4 + -8);
                }
              }
              unaff_r7[0xfb6] = iVar4;
              if (iVar31 == iVar8) {
                piVar30 = (int *)unaff_r10[1];
                if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                  *piVar30 = 0xa1;
                }
                iVar4 = 0;
              }
              else {
                unaff_r10[3] = iVar31 + -8;
                if (*(char *)(iVar31 + -4) == '\x01') {
                  iVar4 = *(int *)(iVar31 + -8) + 0x2000 + (*(int *)(iVar31 + -8) >> 0x1f) >> 0xe;
                }
                else {
                  iVar4 = *(int *)(iVar31 + -8);
                  if (*(char *)(iVar31 + -4) == '\x02') {
                    iVar4 = iVar4 << 0x10;
                  }
                }
              }
              iVar8 = unaff_r7[0x13];
              unaff_r7[0xfb5] = iVar4;
              pcVar23 = (code *)FUN_0c285adc(iVar8,iVar26,unaff_r7 + 0x61);
              if (pcVar23 == (code *)0x0) {
                FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                (**(code **)(iVar8 + 0x254))
                          (*(undefined4 *)(iVar8 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62])
                ;
                pcVar23 = (code *)FUN_0c285adc(iVar8,uVar22,unaff_r7 + 0x61);
                if (pcVar23 == (code *)0x0) {
                  iVar4 = unaff_r7[0x17];
                  FUN_0c28af84(iVar4,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                  (**(code **)(unaff_r7[0x13] + 0x254))
                            (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                             unaff_r7[99] - unaff_r7[0x62]);
                  iVar4 = *(int *)(iVar4 + 4);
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
        iVar4 = unaff_r10[2];
        iVar8 = unaff_r10[3];
        if (iVar8 == iVar4) {
          piVar30 = (int *)unaff_r10[1];
          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
            *piVar30 = 0xa1;
          }
LAB_0c28c08c:
          iVar8 = 0;
        }
        else {
          if (*(char *)(iVar8 + -4) != '\x02') {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa0;
            }
            goto LAB_0c28c08c;
          }
          unaff_r10[3] = iVar8 + -8;
          iVar8 = *(int *)(iVar8 + -8);
          if (iVar8 < 0) break;
        }
        *(int *)(unaff_r7[0x17] + 0x78) = iVar8;
        iVar4 = unaff_r10[2];
        break;
      case (code *)0x10:
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
        iVar4 = unaff_r7[0x17];
        if (*(int *)(iVar4 + 0x60) == 0) goto LAB_0c28ce62;
        in_lr = 0xc28bf21;
        iVar8 = (**(code **)(*(int *)(iVar4 + 0x224) + 0xc))
                          (iVar4 + 0x5c,*(undefined4 *)(iVar4 + 0x78),*(undefined4 *)(iVar4 + 0x7c),
                           *(undefined4 *)(iVar4 + 0x80));
        in_s14 = extraout_s14_10;
        in_s15 = extraout_s15_10;
        if (iVar8 != 0) {
          in_lr = 0xc28bf33;
          pcVar23 = (code *)(**(code **)(*(int *)(iVar4 + 0x224) + 0x10))
                                      (iVar4 + 0x5c,*(undefined4 *)(iVar4 + 0x78),
                                       *(undefined4 *)(iVar4 + 0x7c),*(undefined4 *)(iVar4 + 0x80));
          in_s14 = extraout_s14_11;
          in_s15 = extraout_s15_11;
          if (pcVar23 == (code *)0x0) goto LAB_0c28bf38;
          iVar4 = *(int *)(unaff_r7[0x17] + 4);
          goto LAB_0c28b4ac;
        }
LAB_0c28bf38:
        unaff_r6 = (code *)unaff_r10[2];
        pcVar12 = (code *)unaff_r10[3];
        if (pcVar12 == unaff_r6) {
          piVar30 = (int *)unaff_r10[1];
          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
            *piVar30 = 0xa1;
            pcVar12 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        if (pcVar12[-4] != (code)0x2) {
          piVar30 = (int *)unaff_r10[1];
          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
            *piVar30 = 0xa0;
            pcVar12 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        unaff_r10[3] = pcVar12 + -8;
        uVar13 = *(uint *)(pcVar12 + -8);
        unaff_r7[0xf] = (int)(pcVar12 + -8);
        if ((uint)unaff_r7[8] < uVar13) goto LAB_0c28c77a;
        in_lr = *(int *)(unaff_r7[0x17] + 0x70) * uVar13;
        iVar4 = unaff_r7[0xf] - (int)unaff_r6;
        pcVar32 = (code *)((iVar4 >> 3) - in_lr);
        pcVar12 = pcVar32 + uVar13;
        if (uVar13 == 0) {
          pcVar12 = (code *)unaff_r7[0xf];
          goto LAB_0c28d2f0;
        }
        *unaff_r7 = in_lr;
        unaff_r7[1] = uVar13;
        unaff_r7[0xb] = (int)pcVar12;
        goto LAB_0c28bf86;
      case (code *)0x13:
      case (code *)0x14:
        iVar4 = unaff_r10[2];
        if (((uint)(unaff_r10[3] - iVar4) < 9) || ((char)unaff_r7[0x24] == '\0')) {
          in_lr = 0xc28b6dd;
          FUN_0c28a44c(unaff_r7[0x17]);
          if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
          uVar13 = unaff_r7[0x3e] + unaff_r7[0x36];
          unaff_r6 = (code *)0x0;
          if (pcVar25 == (code *)0x13) {
            in_s14 = extraout_s14_01;
            in_s15 = extraout_s15_01;
            if (uVar13 < 0x61) {
              uVar6 = uVar13 + 7 >> 3;
              unaff_r7[0x25] = uVar13;
              unaff_r7[0x26] = uVar6;
              *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
              if (uVar13 != 0) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar14[3];
                if (puVar11 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar11 + 1;
                  uVar10 = *puVar11;
                  uVar6 = unaff_r7[0x26];
                }
                else {
                  piVar30 = (int *)*puVar14;
                  uVar10 = 0;
                  if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                    *piVar30 = 0x55;
                    uVar6 = unaff_r7[0x26];
                  }
                }
                *(undefined1 *)(unaff_r7 + 0x27) = uVar10;
                if (1 < uVar6) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar14[3];
                  if (puVar11 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar11 + 1;
                    uVar10 = *puVar11;
                    uVar6 = unaff_r7[0x26];
                  }
                  else {
                    piVar30 = (int *)*puVar14;
                    if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                      uVar10 = 0;
                    }
                    else {
                      *piVar30 = 0x55;
                      uVar6 = unaff_r7[0x26];
                      uVar10 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar10;
                  if (2 < uVar6) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar14[3];
                    if (puVar11 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar11 + 1;
                      uVar10 = *puVar11;
                      uVar6 = unaff_r7[0x26];
                    }
                    else {
                      piVar30 = (int *)*puVar14;
                      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                        uVar10 = 0;
                      }
                      else {
                        *piVar30 = 0x55;
                        uVar6 = unaff_r7[0x26];
                        uVar10 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar10;
                    if (3 < uVar6) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar14[3];
                      if (puVar11 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar11 + 1;
                        uVar10 = *puVar11;
                        uVar6 = unaff_r7[0x26];
                      }
                      else {
                        piVar30 = (int *)*puVar14;
                        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                          uVar10 = 0;
                        }
                        else {
                          *piVar30 = 0x55;
                          uVar6 = unaff_r7[0x26];
                          uVar10 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar10;
                      if (4 < uVar6) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar14[3];
                        if (puVar11 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar11 + 1;
                          uVar10 = *puVar11;
                          uVar6 = unaff_r7[0x26];
                        }
                        else {
                          piVar30 = (int *)*puVar14;
                          if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                            uVar10 = 0;
                          }
                          else {
                            *piVar30 = 0x55;
                            uVar6 = unaff_r7[0x26];
                            uVar10 = 0;
                          }
                        }
                        *(undefined1 *)(unaff_r7 + 0x28) = uVar10;
                        if (5 < uVar6) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar14[3];
                          if (puVar11 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar11 + 1;
                            uVar10 = *puVar11;
                            uVar6 = unaff_r7[0x26];
                          }
                          else {
                            piVar30 = (int *)*puVar14;
                            if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                              uVar10 = 0;
                            }
                            else {
                              *piVar30 = 0x55;
                              uVar6 = unaff_r7[0x26];
                              uVar10 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar10;
                          if (6 < uVar6) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar14[3];
                            if (puVar11 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar11 + 1;
                              uVar10 = *puVar11;
                              uVar6 = unaff_r7[0x26];
                            }
                            else {
                              piVar30 = (int *)*puVar14;
                              if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                uVar10 = 0;
                              }
                              else {
                                *piVar30 = 0x55;
                                uVar6 = unaff_r7[0x26];
                                uVar10 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar10;
                            if (7 < uVar6) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar14[3];
                              if (puVar11 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar11 + 1;
                                uVar10 = *puVar11;
                                uVar6 = unaff_r7[0x26];
                              }
                              else {
                                piVar30 = (int *)*puVar14;
                                if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                  uVar10 = 0;
                                }
                                else {
                                  *piVar30 = 0x55;
                                  uVar6 = unaff_r7[0x26];
                                  uVar10 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar10;
                              if (8 < uVar6) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar14[3];
                                if (puVar11 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar11 + 1;
                                  uVar10 = *puVar11;
                                  uVar6 = unaff_r7[0x26];
                                }
                                else {
                                  piVar30 = (int *)*puVar14;
                                  if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                    uVar10 = 0;
                                  }
                                  else {
                                    *piVar30 = 0x55;
                                    uVar6 = unaff_r7[0x26];
                                    uVar10 = 0;
                                  }
                                }
                                *(undefined1 *)(unaff_r7 + 0x29) = uVar10;
                                if (9 < uVar6) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar11 = (undefined1 *)puVar14[3];
                                  if (puVar11 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar11 + 1;
                                    uVar10 = *puVar11;
                                    uVar6 = unaff_r7[0x26];
                                  }
                                  else {
                                    piVar30 = (int *)*puVar14;
                                    if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                      uVar10 = 0;
                                    }
                                    else {
                                      *piVar30 = 0x55;
                                      uVar6 = unaff_r7[0x26];
                                      uVar10 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar10;
                                  if (10 < uVar6) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    puVar11 = (undefined1 *)puVar14[3];
                                    if (puVar11 < (undefined1 *)puVar14[2]) {
                                      puVar14[3] = puVar11 + 1;
                                      uVar10 = *puVar11;
                                      uVar6 = unaff_r7[0x26];
                                    }
                                    else {
                                      piVar30 = (int *)*puVar14;
                                      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                        uVar10 = 0;
                                      }
                                      else {
                                        *piVar30 = 0x55;
                                        uVar6 = unaff_r7[0x26];
                                        uVar10 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar10;
                                    if (0xb < uVar6) {
                                      puVar14 = (undefined4 *)unaff_r7[0x16];
                                      pbVar18 = (byte *)puVar14[3];
                                      if (pbVar18 < (byte *)puVar14[2]) {
                                        puVar14[3] = pbVar18 + 1;
                                        unaff_r6 = (code *)(uint)*pbVar18;
                                      }
                                      else {
                                        piVar30 = (int *)*puVar14;
                                        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                          *piVar30 = 0x55;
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
              piVar30 = (int *)unaff_r7[0x23];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0x12;
                iVar4 = unaff_r10[2];
                break;
              }
            }
            goto LAB_0c28b3b6;
          }
          func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
          iVar4 = unaff_r7[0x17];
          unaff_r7[0x2a] = unaff_r7[10];
          unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
          uVar10 = *(undefined1 *)(iVar4 + 0xb8);
          unaff_r7[0x65] = unaff_r7[0x10];
          unaff_r7[0x2c] = 0;
          unaff_r7[0x2d] = 0;
          unaff_r7[0x2e] = 0;
          unaff_r7[0x2f] = 0;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x30] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x191) = uVar10;
          unaff_r7[0x61] = iVar4;
          unaff_r7[0x62] = (int)(unaff_r7 + 3000);
          if (uVar13 < 0x61) {
            *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
            uVar6 = uVar13 + 7 >> 3;
            unaff_r7[0x2c] = uVar13;
            unaff_r7[0x2d] = uVar6;
            if (uVar13 != 0) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar11 = (undefined1 *)puVar14[3];
              if (puVar11 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar11 + 1;
                uVar10 = *puVar11;
              }
              else {
                piVar30 = (int *)*puVar14;
                if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                  *piVar30 = 0x55;
                }
                uVar10 = 0;
              }
              *(undefined1 *)(unaff_r7 + 0x2e) = uVar10;
              if (uVar6 != 1) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar14[3];
                if (puVar11 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar11 + 1;
                  uVar10 = *puVar11;
                }
                else {
                  piVar30 = (int *)*puVar14;
                  if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                    *piVar30 = 0x55;
                  }
                  uVar10 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar10;
                if (uVar6 != 2) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar14[3];
                  if (puVar11 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar11 + 1;
                    uVar10 = *puVar11;
                  }
                  else {
                    piVar30 = (int *)*puVar14;
                    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                      *piVar30 = 0x55;
                    }
                    uVar10 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xba) = uVar10;
                  if (uVar6 != 3) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar14[3];
                    if (puVar11 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar11 + 1;
                      uVar10 = *puVar11;
                    }
                    else {
                      piVar30 = (int *)*puVar14;
                      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                        *piVar30 = 0x55;
                      }
                      uVar10 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar10;
                    if (uVar6 != 4) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar14[3];
                      if (puVar11 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar11 + 1;
                        uVar10 = *puVar11;
                      }
                      else {
                        piVar30 = (int *)*puVar14;
                        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                          *piVar30 = 0x55;
                        }
                        uVar10 = 0;
                      }
                      *(undefined1 *)(unaff_r7 + 0x2f) = uVar10;
                      if (uVar6 != 5) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar14[3];
                        if (puVar11 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar11 + 1;
                          uVar10 = *puVar11;
                        }
                        else {
                          piVar30 = (int *)*puVar14;
                          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                            *piVar30 = 0x55;
                          }
                          uVar10 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar10;
                        if (uVar6 != 6) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar14[3];
                          if (puVar11 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar11 + 1;
                            uVar10 = *puVar11;
                          }
                          else {
                            piVar30 = (int *)*puVar14;
                            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                              *piVar30 = 0x55;
                            }
                            uVar10 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar10;
                          if (uVar6 != 7) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar14[3];
                            if (puVar11 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar11 + 1;
                              uVar10 = *puVar11;
                            }
                            else {
                              piVar30 = (int *)*puVar14;
                              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                *piVar30 = 0x55;
                              }
                              uVar10 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar10;
                            if (uVar6 != 8) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar14[3];
                              if (puVar11 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar11 + 1;
                                uVar10 = *puVar11;
                              }
                              else {
                                piVar30 = (int *)*puVar14;
                                if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                  *piVar30 = 0x55;
                                }
                                uVar10 = 0;
                              }
                              *(undefined1 *)(unaff_r7 + 0x30) = uVar10;
                              if (uVar6 != 9) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar14[3];
                                if (puVar11 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar11 + 1;
                                  uVar10 = *puVar11;
                                }
                                else {
                                  piVar30 = (int *)*puVar14;
                                  if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                    *piVar30 = 0x55;
                                  }
                                  uVar10 = 0;
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar10;
                                if (uVar6 != 10) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar11 = (undefined1 *)puVar14[3];
                                  if (puVar11 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar11 + 1;
                                    uVar10 = *puVar11;
                                  }
                                  else {
                                    piVar30 = (int *)*puVar14;
                                    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                      *piVar30 = 0x55;
                                    }
                                    uVar10 = 0;
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar10;
                                  if (uVar6 == 0xc) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    pbVar18 = (byte *)puVar14[3];
                                    if (pbVar18 < (byte *)puVar14[2]) {
                                      puVar14[3] = pbVar18 + 1;
                                      unaff_r6 = (code *)(uint)*pbVar18;
                                    }
                                    else {
                                      piVar30 = (int *)*puVar14;
                                      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                        *piVar30 = 0x55;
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
          else if (*(int *)(iVar4 + 4) == 0) {
            *(undefined4 *)(iVar4 + 4) = 0x12;
          }
          in_lr = 0xc28b91b;
          FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
          iVar4 = unaff_r10[2];
          in_s14 = extraout_s14_02;
          in_s15 = extraout_s15_02;
        }
        break;
      case (code *)0x15:
        piVar30 = (int *)unaff_r10[2];
        if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar30)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar30) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0x82;
            }
            iVar4 = 0;
          }
          else {
            iVar4 = *piVar30;
            if ((char)piVar30[1] == '\x01') {
              iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar30[1] == '\x02') {
              iVar4 = iVar4 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar4 + unaff_r7[2];
        }
        cVar24 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar24 != '\0') goto LAB_0c28c77c;
        iVar4 = unaff_r10[2];
        iVar8 = unaff_r10[3];
        if (iVar8 == iVar4) {
          piVar30 = (int *)unaff_r10[1];
          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
            *piVar30 = 0xa1;
            iVar4 = unaff_r10[2];
            iVar31 = unaff_r10[3];
            iVar26 = 0;
            goto LAB_0c28bd5e;
          }
          iVar26 = unaff_r7[0xfb6];
LAB_0c28d87c:
          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
            *piVar30 = 0xa1;
          }
          iVar4 = 0;
        }
        else {
          iVar31 = iVar8 + -8;
          unaff_r10[3] = iVar31;
          if (*(char *)(iVar8 + -4) == '\x01') {
            iVar26 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar26 = *(int *)(iVar8 + -8);
            if (*(char *)(iVar8 + -4) == '\x02') {
              iVar26 = iVar26 << 0x10;
            }
          }
LAB_0c28bd5e:
          iVar26 = iVar26 + unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar26;
          if (iVar31 == iVar4) {
            piVar30 = (int *)unaff_r10[1];
            goto LAB_0c28d87c;
          }
          unaff_r10[3] = iVar31 + -8;
          if (*(char *)(iVar31 + -4) == '\x01') {
            iVar4 = *(int *)(iVar31 + -8) + 0x2000 + (*(int *)(iVar31 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar4 = *(int *)(iVar31 + -8);
            if (*(char *)(iVar31 + -4) == '\x02') {
              iVar4 = iVar4 << 0x10;
            }
          }
        }
        iVar8 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar4 + iVar8;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        in_lr = 0xc28bdbb;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar4 + iVar8,iVar26);
        iVar4 = unaff_r10[2];
        in_s14 = extraout_s14_07;
        in_s15 = extraout_s15_07;
        break;
      case (code *)0x16:
        piVar30 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar30)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar30) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0x82;
            }
            iVar4 = 0;
          }
          else {
            iVar4 = *piVar30;
            if ((char)piVar30[1] == '\x01') {
              iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar30[1] == '\x02') {
              iVar4 = iVar4 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar4 + unaff_r7[2];
        }
        cVar24 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar24 != '\0') goto LAB_0c28c77c;
        iVar4 = unaff_r10[3];
        if (iVar4 == unaff_r10[2]) {
          piVar30 = (int *)unaff_r10[1];
          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
            *piVar30 = 0xa1;
          }
          iVar8 = 0;
        }
        else {
          unaff_r10[3] = iVar4 + -8;
          if (*(char *)(iVar4 + -4) == '\x01') {
            iVar8 = *(int *)(iVar4 + -8) + 0x2000 + (*(int *)(iVar4 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar8 = *(int *)(iVar4 + -8);
            if (*(char *)(iVar4 + -4) == '\x02') {
              iVar8 = iVar8 << 0x10;
            }
          }
        }
        iVar4 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar8 + iVar4;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        in_lr = 0xc28c5a3;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar8 + iVar4,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
        iVar4 = unaff_r10[2];
        in_s14 = extraout_s14_15;
        in_s15 = extraout_s15_15;
        break;
      case (code *)0x19:
        goto code_r0x0c28c464;
      case (code *)0x1a:
        in_r12 = (code *)unaff_r10[2];
        iVar4 = unaff_r10[3] - (int)in_r12;
        unaff_r8 = (code *)(iVar4 >> 3 & 0xfffffffd);
        pcVar12 = (code *)(iVar4 >> 3 & 2);
        if (unaff_r8 <= pcVar12) goto LAB_0c28cb60;
        iVar8 = unaff_r7[0xfb5];
        unaff_r6 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28c696;
      case (code *)0x1b:
        unaff_r6 = (code *)unaff_r10[2];
        iVar4 = unaff_r10[3] - (int)unaff_r6;
        unaff_r8 = (code *)(iVar4 >> 3 & 0xfffffffd);
        pcVar12 = (code *)(iVar4 >> 3 & 2);
        if (unaff_r8 <= pcVar12) goto LAB_0c28ce02;
        iVar8 = unaff_r7[0xfb6];
        iVar26 = unaff_r7[0xfb5];
        goto LAB_0c28c3b4;
      case (code *)0x1c:
        goto code_r0x0c28c26a;
      case (code *)0x1e:
      case (code *)0x1f:
        iVar4 = unaff_r10[2];
        iVar8 = unaff_r10[3] - iVar4;
        uVar6 = iVar8 >> 3 & 0xfffffffd;
        uVar13 = iVar8 >> 3 & 2;
        unaff_r8 = (code *)(uint)(pcVar25 == (code *)0x1f);
        if (uVar6 <= uVar13) goto LAB_0c28c788;
        iVar26 = unaff_r7[0xfb5];
        unaff_r7[0xb] = uVar6;
        unaff_r7[0xc] = (int)unaff_r8;
        pcVar12 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28b5f6;
      default:
        if (pcVar25 < (code *)0xf7) {
          if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
          goto LAB_0c28d6e6;
          *(undefined4 *)unaff_r10[3] = pcVar25 + -0x8b;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c28c2b6;
        }
        pcVar32 = *(code **)(unaff_r7[0x16] + 0xc);
        if (pcVar25 < (code *)0xfb) {
          iVar4 = (int)(pcVar25 + -0xf7) * 0x100;
          if (pcVar32 < pcVar12) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar32 + 1;
            iVar4 = iVar4 + (uint)(byte)*pcVar32;
          }
          else {
            piVar30 = *(int **)unaff_r7[0x16];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0x55;
            }
          }
          iVar4 = iVar4 + 0x6c;
        }
        else {
          if (pcVar25 == (code *)0xff) {
            if (pcVar32 < pcVar12) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar32 + 1;
              uVar13 = (uint)(byte)*pcVar32 << 0x18;
              pcVar32 = pcVar32 + 1;
LAB_0c28d68a:
              pcVar12 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar32 < pcVar12) {
LAB_0c28ec42:
                pcVar25 = pcVar32 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar25;
                uVar6 = (uint)(byte)*pcVar32 << 0x10;
LAB_0c28d6b0:
                if (pcVar12 <= pcVar25) {
                  piVar30 = *(int **)unaff_r7[0x16];
                  if (piVar30 == (int *)0x0) {
                    cVar24 = *(char *)(unaff_r7[0x17] + 8);
                    goto LAB_0c28d6c4;
                  }
                  goto LAB_0c28ec5c;
                }
                pcVar32 = pcVar25 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar32;
                uVar15 = (uint)(byte)*pcVar25 << 8;
                goto LAB_0c28ec6c;
              }
              piVar30 = *(int **)unaff_r7[0x16];
              if (piVar30 != (int *)0x0) {
                if (*piVar30 == 0) {
                  *piVar30 = 0x55;
                  pcVar12 = *(code **)(unaff_r7[0x16] + 8);
                  pcVar25 = *(code **)(unaff_r7[0x16] + 0xc);
                  uVar6 = 0;
                  goto LAB_0c28d6b0;
                }
                uVar6 = 0;
                goto LAB_0c28eccc;
              }
              cVar24 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
              uVar6 = 0;
LAB_0c28d6c4:
              uVar15 = 0;
            }
            else {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              piVar30 = (int *)*puVar14;
              if (piVar30 == (int *)0x0) {
                pcVar12 = *(code **)(unaff_r7[0x16] + 8);
                if (pcVar12 <= pcVar32) {
                  uVar13 = 0;
                  goto LAB_0c28ec9e;
                }
                uVar13 = 0;
                goto LAB_0c28ec42;
              }
              if (*piVar30 == 0) {
                *piVar30 = 0x55;
                uVar13 = 0;
                pcVar32 = (code *)puVar14[3];
                goto LAB_0c28d68a;
              }
              pcVar12 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar32 < pcVar12) {
                uVar13 = 0;
                goto LAB_0c28ec42;
              }
              uVar6 = 0;
              uVar13 = 0;
LAB_0c28ec5c:
              if (*piVar30 == 0) {
                *piVar30 = 0x55;
                pcVar12 = *(code **)(unaff_r7[0x16] + 8);
                pcVar32 = *(code **)(unaff_r7[0x16] + 0xc);
                uVar15 = 0;
LAB_0c28ec6c:
                if (pcVar32 < pcVar12) {
                  *(code **)(unaff_r7[0x16] + 0xc) = pcVar32 + 1;
                  uVar13 = uVar13 | (byte)*pcVar32;
                  cVar24 = *(char *)(unaff_r7[0x17] + 8);
                }
                else {
                  piVar30 = *(int **)unaff_r7[0x16];
                  if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                    *piVar30 = 0x55;
                  }
                  cVar24 = *(char *)(unaff_r7[0x17] + 8);
                }
              }
              else {
LAB_0c28eccc:
                uVar15 = 0;
                cVar24 = *(char *)(unaff_r7[0x17] + 8);
              }
            }
            uVar13 = uVar15 | uVar6 | uVar13;
            puVar5 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
            puVar9 = (uint *)unaff_r10[3];
            if (cVar24 == '\0') {
              if (puVar9 == puVar5) goto LAB_0c28d6e6;
              *puVar9 = uVar13;
              *(undefined1 *)(unaff_r10[3] + 4) = 0;
            }
            else {
              iVar4 = unaff_r7[0xd];
              if (64000 < uVar13 + 32000) {
                iVar4 = 1;
              }
              unaff_r7[0xd] = iVar4;
              if (puVar9 == puVar5) goto LAB_0c28d6e6;
              *puVar9 = uVar13;
              *(undefined1 *)(unaff_r10[3] + 4) = 2;
            }
            goto LAB_0c28c2b6;
          }
          iVar4 = (int)(pcVar25 + -0xfb) * 0x100;
          if (pcVar32 < pcVar12) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar32 + 1;
            iVar4 = iVar4 + (uint)(byte)*pcVar32;
          }
          else {
            piVar30 = *(int **)unaff_r7[0x16];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0x55;
            }
          }
          iVar4 = -0x6c - iVar4;
        }
        if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c28d6e6;
        *(int *)unaff_r10[3] = iVar4;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
        unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c28c2c0:
        pcVar12 = *(code **)(unaff_r7[0x16] + 8);
        pcVar32 = *(code **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c28b258;
      }
      goto LAB_0c28b3ba;
    }
LAB_0c28cc96:
    uVar13 = unaff_r10[3] - iVar4 >> 3;
    if (uVar13 <= unaff_r4 - 5) {
      piVar30 = (int *)unaff_r10[1];
      if (piVar30 == (int *)0x0) {
        iVar8 = 0;
        goto LAB_0c28cbae;
      }
      if (*piVar30 == 0) {
        *piVar30 = unaff_r11;
        iVar4 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar4 >> 3;
        if (unaff_r4 - 4 < uVar13) goto LAB_0c28cbba;
        goto LAB_0c28ccde;
      }
      if (unaff_r4 - 4 < uVar13) goto LAB_0c28cbba;
LAB_0c28ce1a:
      pcVar12 = unaff_r6;
      if (unaff_r4 - 3 < uVar13) goto LAB_0c28cbe0;
LAB_0c28ce24:
      pcVar12 = unaff_r6;
      if (uVar13 <= unaff_r4 - 2) goto LAB_0c28ce2e;
LAB_0c28cc02:
      iVar8 = unaff_r4 * 8 + -0x10;
      cVar24 = *(char *)(iVar4 + iVar8 + 4);
      iVar8 = *(int *)(iVar4 + iVar8);
      if (cVar24 == '\x01') {
        pcVar32 = unaff_r5 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        pcVar32 = unaff_r5 + iVar8 * 0x10000;
      }
      else {
        pcVar32 = unaff_r5 + iVar8;
      }
      if (uVar13 <= unaff_r4 - 1) goto LAB_0c28cd56;
      goto LAB_0c28cc26;
    }
    iVar8 = unaff_r4 * 8 + -0x28;
    cVar24 = *(char *)(iVar4 + iVar8 + 4);
    iVar8 = *(int *)(iVar4 + iVar8);
    if (cVar24 == '\x01') {
      iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
    }
    else if (cVar24 == '\x02') {
      iVar8 = iVar8 << 0x10;
    }
LAB_0c28cbae:
    unaff_r6 = unaff_r6 + iVar8;
    if (unaff_r4 - 4 < uVar13) {
LAB_0c28cbba:
      iVar8 = unaff_r4 * 8 + -0x20;
      cVar24 = *(char *)(iVar4 + iVar8 + 4);
      iVar8 = *(int *)(iVar4 + iVar8);
      if (cVar24 == '\x01') {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
      unaff_r5 = unaff_r5 + iVar8;
      pcVar12 = unaff_r6;
      if (unaff_r4 - 3 < uVar13) goto LAB_0c28cbe0;
LAB_0c28cd0a:
      piVar30 = (int *)unaff_r10[1];
      pcVar12 = unaff_r6;
      if (piVar30 == (int *)0x0) goto LAB_0c28cbfa;
      if (*piVar30 != 0) goto LAB_0c28ce24;
      *piVar30 = unaff_r11;
      iVar4 = unaff_r10[2];
      uVar13 = unaff_r10[3] - iVar4 >> 3;
      if (unaff_r4 - 2 < uVar13) goto LAB_0c28cc02;
    }
    else {
LAB_0c28ccde:
      piVar30 = (int *)unaff_r10[1];
      pcVar12 = unaff_r6;
      if (piVar30 == (int *)0x0) {
        if (uVar13 <= unaff_r4 - 3) goto LAB_0c28cbfa;
      }
      else {
        if (*piVar30 != 0) goto LAB_0c28ce1a;
        *piVar30 = unaff_r11;
        iVar4 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar4 >> 3;
        if (uVar13 <= unaff_r4 - 3) goto LAB_0c28cd0a;
      }
LAB_0c28cbe0:
      iVar8 = unaff_r4 * 8 + -0x18;
      cVar24 = *(char *)(iVar4 + iVar8 + 4);
      iVar8 = *(int *)(iVar4 + iVar8);
      if (cVar24 == '\x01') {
        unaff_r6 = pcVar12 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        unaff_r6 = pcVar12 + iVar8 * 0x10000;
      }
      else {
        unaff_r6 = pcVar12 + iVar8;
      }
LAB_0c28cbfa:
      if (unaff_r4 - 2 < uVar13) goto LAB_0c28cc02;
    }
    piVar30 = (int *)unaff_r10[1];
    pcVar32 = unaff_r5;
    if (piVar30 == (int *)0x0) {
      unaff_r8 = unaff_r5;
      if (unaff_r4 - 1 < uVar13) goto LAB_0c28cc26;
joined_r0x0c28d07e:
      unaff_r5 = pcVar32;
      in_r12 = unaff_r5;
      if (unaff_r4 < uVar13) goto LAB_0c28cc46;
    }
    else {
      if (*piVar30 == 0) {
        *piVar30 = unaff_r11;
        iVar4 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar4 >> 3;
        if (unaff_r4 - 1 < uVar13) goto LAB_0c28cc26;
LAB_0c28cd56:
        piVar30 = (int *)unaff_r10[1];
        unaff_r8 = unaff_r5;
        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto joined_r0x0c28d07e;
        *piVar30 = unaff_r11;
        iVar4 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar4 >> 3;
        unaff_r5 = pcVar32;
      }
      else {
LAB_0c28ce2e:
        pcVar32 = unaff_r5;
        unaff_r8 = unaff_r5;
        if (uVar13 <= unaff_r4 - 1) goto joined_r0x0c28d07e;
LAB_0c28cc26:
        iVar8 = unaff_r4 * 8 + -8;
        cVar24 = *(char *)(iVar4 + iVar8 + 4);
        iVar8 = *(int *)(iVar4 + iVar8);
        unaff_r8 = unaff_r5;
        unaff_r5 = pcVar32;
        if (cVar24 == '\x01') {
          unaff_r6 = unaff_r6 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          unaff_r6 = unaff_r6 + iVar8 * 0x10000;
        }
        else {
          unaff_r6 = unaff_r6 + iVar8;
        }
      }
      in_r12 = unaff_r5;
      if (unaff_r4 < uVar13) {
LAB_0c28cc46:
        cVar24 = *(char *)(iVar4 + unaff_r4 * 8 + 4);
        iVar4 = *(int *)(iVar4 + unaff_r4 * 8);
        if (cVar24 == '\x01') {
          unaff_r5 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          unaff_r5 = in_r12 + iVar4 * 0x10000;
        }
        else {
          unaff_r5 = in_r12 + iVar4;
        }
      }
      else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        piVar30 = (int *)unaff_r10[1];
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = unaff_r11;
        }
      }
    }
    in_lr = 0xc28cc75;
    FUN_0c28a040(unaff_r7 + 0x428,pcVar12,unaff_r8);
    unaff_r7[0xfb5] = (int)unaff_r6;
    param_3 = unaff_r7[0xf];
    unaff_r7[0xfb6] = (int)unaff_r5;
    param_4 = unaff_r4 + 1;
    in_s14 = extraout_s14_17;
    in_s15 = extraout_s15_17;
  } while( true );
LAB_0c28b5f6:
  uVar15 = iVar8 >> 3;
  unaff_r7[0xf] = iVar26;
  uVar6 = uVar13 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar13 < uVar15) {
      cVar24 = *(char *)(iVar4 + uVar13 * 8 + 4);
      iVar8 = *(int *)(iVar4 + uVar13 * 8);
      if (cVar24 == '\x01') {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
LAB_0c28b628:
      pcVar12 = pcVar12 + iVar8;
      if (uVar6 < uVar15) {
        cVar24 = *(char *)(iVar4 + uVar6 * 8 + 4);
        iVar8 = *(int *)(iVar4 + uVar6 * 8);
        if (cVar24 == '\x01') {
          iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
        }
        else if (cVar24 == '\x02') {
          iVar8 = iVar8 << 0x10;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto LAB_0c28cea8;
        *piVar30 = 0x82;
        iVar4 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar4 >> 3;
        iVar8 = 0;
      }
      uVar29 = uVar13 + 2;
      iVar8 = iVar26 + iVar8;
      unaff_r7[0xf] = iVar8;
      if (uVar29 < uVar15) {
        cVar24 = *(char *)(iVar4 + uVar29 * 8 + 4);
        iVar31 = *(int *)(iVar4 + uVar29 * 8);
        if (cVar24 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
        if (cVar24 == '\x02') {
          in_r12 = pcVar12 + iVar31 * 0x10000;
        }
        else {
          in_r12 = pcVar12 + iVar31;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        iVar31 = iVar8;
        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto LAB_0c28ced8;
        *piVar30 = 0x82;
        iVar4 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar4 >> 3;
        in_r12 = pcVar12;
      }
LAB_0c28b674:
      if (uVar15 <= uVar13 + 3) {
        piVar30 = (int *)unaff_r10[1];
        iVar31 = unaff_r7[0xf];
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = 0x82;
        }
        goto LAB_0c28b698;
      }
LAB_0c28b67c:
      cVar24 = *(char *)(iVar4 + (uVar13 + 3) * 8 + 4);
      iVar31 = *(int *)(iVar4 + (uVar13 + 3) * 8);
      if (cVar24 == '\x01') {
        iVar31 = unaff_r7[0xf] + (iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe);
        goto LAB_0c28b698;
      }
      if (cVar24 == '\x02') {
        iVar31 = unaff_r7[0xf] + iVar31 * 0x10000;
        goto LAB_0c28b698;
      }
      iVar17 = unaff_r7[0xb] - uVar13;
      iVar31 = unaff_r7[0xf] + iVar31;
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      iVar8 = 0;
      if (piVar30 == (int *)0x0) goto LAB_0c28b628;
      if (*piVar30 == 0) {
        *piVar30 = 0x82;
        iVar4 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar4 >> 3;
        goto LAB_0c28b628;
      }
LAB_0c28cea8:
      uVar29 = uVar13 + 2;
      iVar31 = iVar26;
      if (uVar29 < uVar15) {
        cVar24 = *(char *)(iVar4 + uVar29 * 8 + 4);
        iVar31 = *(int *)(iVar4 + uVar29 * 8);
        iVar8 = iVar26;
        if (cVar24 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
        in_r12 = pcVar12 + (iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe);
        goto LAB_0c28b674;
      }
LAB_0c28ced8:
      iVar8 = iVar31;
      in_r12 = pcVar12;
      if (uVar13 + 3 < uVar15) goto LAB_0c28b67c;
LAB_0c28b698:
      iVar17 = unaff_r7[0xb] - uVar13;
    }
    iVar4 = iVar26;
    iVar26 = iVar31;
    unaff_r8 = in_r12;
    if (iVar17 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      iVar31 = unaff_r10[2];
      uVar15 = uVar13 + 4;
      if (uVar15 < (uint)(unaff_r10[3] - iVar31 >> 3)) {
        cVar24 = *(char *)(iVar31 + uVar15 * 8 + 4);
        iVar31 = *(int *)(iVar31 + uVar15 * 8);
        if (cVar24 == '\x01') {
          unaff_r8 = in_r12 + (iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          unaff_r8 = in_r12 + iVar31 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar31;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = 0x82;
        }
      }
      unaff_r7[0xc] = 1;
    }
    else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      unaff_r7[0xc] = 1;
      uVar6 = uVar13;
    }
  }
  else {
    unaff_r8 = pcVar12;
    in_r12 = pcVar12;
    if (uVar13 < uVar15) {
      cVar24 = *(char *)(iVar4 + uVar13 * 8 + 4);
      iVar8 = *(int *)(iVar4 + uVar13 * 8);
      if (cVar24 == '\x01') {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
LAB_0c28b53e:
      iVar26 = iVar26 + iVar8;
      unaff_r7[0xf] = iVar26;
      if (uVar6 < uVar15) {
        cVar24 = *(char *)(iVar4 + uVar6 * 8 + 4);
        iVar8 = *(int *)(iVar4 + uVar6 * 8);
        if (cVar24 == '\x01') {
          iVar8 = iVar26 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
          unaff_r7[0xf] = iVar8;
        }
        else if (cVar24 == '\x02') {
          iVar8 = iVar26 + iVar8 * 0x10000;
          unaff_r7[0xf] = iVar8;
        }
        else {
          unaff_r7[0xf] = iVar8 + iVar26;
          iVar8 = iVar8 + iVar26;
        }
LAB_0c28b566:
        if (uVar13 + 2 < uVar15) goto LAB_0c28b570;
        piVar30 = (int *)unaff_r10[1];
        if (piVar30 != (int *)0x0) {
          if (*piVar30 != 0) goto LAB_0c28d158;
          *piVar30 = 0x82;
          iVar4 = unaff_r10[2];
          uVar15 = unaff_r10[3] - iVar4 >> 3;
          iVar31 = 0;
          goto LAB_0c28b588;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        iVar8 = iVar26;
        if (piVar30 != (int *)0x0) {
          if (*piVar30 != 0) goto LAB_0c28d148;
          *piVar30 = 0x82;
          iVar4 = unaff_r10[2];
          uVar15 = unaff_r10[3] - iVar4 >> 3;
          goto LAB_0c28b566;
        }
        if (uVar13 + 2 < uVar15) goto LAB_0c28b570;
      }
      if (uVar13 + 3 < uVar15) goto LAB_0c28b594;
LAB_0c28b5ae:
      if (unaff_r7[0xb] - uVar13 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
      unaff_r7[0xc] = 0;
      iVar4 = iVar26;
      uVar6 = uVar13;
      iVar26 = iVar8;
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if (piVar30 == (int *)0x0) {
        iVar8 = 0;
        goto LAB_0c28b53e;
      }
      if (*piVar30 == 0) {
        *piVar30 = 0x82;
        iVar4 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar4 >> 3;
        iVar8 = 0;
        goto LAB_0c28b53e;
      }
LAB_0c28d148:
      iVar8 = iVar26;
      if (uVar15 <= uVar13 + 2) {
LAB_0c28d158:
        if (uVar15 <= uVar13 + 3) goto LAB_0c28caca;
LAB_0c28b594:
        cVar24 = *(char *)(iVar4 + (uVar13 + 3) * 8 + 4);
        iVar4 = *(int *)(iVar4 + (uVar13 + 3) * 8);
        if (cVar24 == '\x01') {
          unaff_r8 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          unaff_r8 = in_r12 + iVar4 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar4;
        }
        goto LAB_0c28b5ae;
      }
LAB_0c28b570:
      cVar24 = *(char *)(iVar4 + (uVar13 + 2) * 8 + 4);
      iVar31 = *(int *)(iVar4 + (uVar13 + 2) * 8);
      if (cVar24 == '\x01') {
        iVar31 = iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar31 = iVar31 << 0x10;
      }
LAB_0c28b588:
      unaff_r8 = pcVar12 + iVar31;
      in_r12 = unaff_r8;
      if (uVar13 + 3 < uVar15) goto LAB_0c28b594;
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
      }
LAB_0c28caca:
      in_r12 = unaff_r8;
      if (unaff_r7[0xb] - uVar13 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
      iVar4 = unaff_r10[2];
      uVar15 = uVar13 + 4;
      if (uVar15 < (uint)(unaff_r10[3] - iVar4 >> 3)) {
        cVar24 = *(char *)(iVar4 + uVar15 * 8 + 4);
        iVar4 = *(int *)(iVar4 + uVar15 * 8);
        if (cVar24 == '\x01') {
          iVar31 = unaff_r7[0xf] + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          iVar31 = unaff_r7[0xf] + iVar4 * 0x10000;
        }
        else {
          iVar31 = unaff_r7[0xf] + iVar4;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        iVar31 = iVar8;
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      iVar4 = iVar26;
      iVar26 = iVar31;
    }
  }
  unaff_r6 = (code *)(uVar13 + 3);
  in_lr = 0xc28b5d1;
  FUN_0c28a040(unaff_r7 + 0x428,iVar4,pcVar12,iVar8);
  unaff_r7[0xfb5] = iVar26;
  unaff_r7[0xfb6] = (int)unaff_r8;
  uVar13 = uVar6 + 4;
  if ((uint)unaff_r7[0xb] <= uVar13) goto LAB_0c28c784;
  iVar4 = unaff_r10[2];
  iVar8 = unaff_r10[3] - iVar4;
  pcVar12 = unaff_r8;
  goto LAB_0c28b5f6;
LAB_0c28c784:
  iVar4 = unaff_r10[2];
  in_s14 = extraout_s14_00;
  in_s15 = extraout_s15_00;
  goto LAB_0c28c788;
code_r0x0c28c26a:
  puVar14 = (undefined4 *)unaff_r7[0x16];
  pcVar32 = (code *)puVar14[3];
  if (pcVar32 < pcVar12) {
    puVar14[3] = pcVar32 + 1;
    pcVar23 = (code *)((int)(char)*pcVar32 << 8);
    pcVar32 = pcVar32 + 1;
LAB_0c28c27e:
    if (pcVar32 < (code *)puVar14[2]) {
LAB_0c28d11e:
      *(code **)(unaff_r7[0x16] + 0xc) = pcVar32 + 1;
      pcVar23 = (code *)((uint)(byte)*pcVar32 | (uint)pcVar23);
    }
    else {
      piVar30 = *(int **)unaff_r7[0x16];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x55;
      }
    }
  }
  else {
    piVar30 = (int *)*puVar14;
    if (piVar30 == (int *)0x0) {
      if (pcVar32 < (code *)puVar14[2]) {
        pcVar23 = (code *)0x0;
        goto LAB_0c28d11e;
      }
    }
    else {
      if (*piVar30 == 0) {
        *piVar30 = 0x55;
        pcVar32 = (code *)puVar14[3];
        pcVar23 = (code *)0x0;
        goto LAB_0c28c27e;
      }
      if (pcVar32 < (code *)puVar14[2]) {
        pcVar23 = (code *)0x0;
        goto LAB_0c28d11e;
      }
    }
  }
  if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
    *(undefined4 *)unaff_r10[3] = pcVar23;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
    goto LAB_0c28c2b6;
  }
LAB_0c28d6e6:
  piVar30 = (int *)unaff_r10[1];
  if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto LAB_0c28c2c0;
  *piVar30 = 0x82;
  pcVar12 = *(code **)(unaff_r7[0x16] + 8);
  pcVar32 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
LAB_0c28c3b4:
  pcVar32 = (code *)(iVar4 >> 3);
  if (((int)unaff_r8 - (int)pcVar12) * -0x80000000 < 0) {
    if (pcVar12 < pcVar32) {
      iVar4 = *(int *)(unaff_r6 + (int)pcVar12 * 8);
      if (unaff_r6[(int)pcVar12 * 8 + 4] == (code)0x1) {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar12 * 8 + 4] == (code)0x2) {
        iVar4 = iVar4 << 0x10;
      }
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
        iVar4 = 0;
      }
      else {
        *piVar30 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar32 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        iVar4 = 0;
      }
    }
    iVar8 = iVar8 + iVar4;
    pcVar12 = pcVar12 + 1;
  }
  pcVar25 = pcVar12 + 1;
  if (pcVar12 < pcVar32) {
    iVar4 = *(int *)(unaff_r6 + (int)pcVar12 * 8);
    if (unaff_r6[(int)pcVar12 * 8 + 4] == (code)0x1) {
      iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
    }
    else if (unaff_r6[(int)pcVar12 * 8 + 4] == (code)0x2) {
      iVar4 = iVar4 << 0x10;
    }
LAB_0c28c30e:
    iVar26 = iVar4 + iVar26;
    unaff_r7[0xf] = iVar26;
    if (pcVar25 < pcVar32) {
LAB_0c28c316:
      iVar4 = *(int *)(unaff_r6 + (int)pcVar25 * 8);
      if (unaff_r6[(int)pcVar25 * 8 + 4] == (code)0x1) {
        iVar26 = iVar26 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)pcVar25 * 8 + 4] == (code)0x2) {
        iVar26 = iVar26 + iVar4 * 0x10000;
      }
      else {
        iVar26 = iVar26 + iVar4;
      }
      if (pcVar12 + 2 < pcVar32) goto LAB_0c28c33e;
LAB_0c28c424:
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto LAB_0c28c830;
      *piVar30 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      if (pcVar12 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto LAB_0c28c366;
    }
    else {
LAB_0c28c3fa:
      piVar30 = (int *)unaff_r10[1];
      if (piVar30 == (int *)0x0) {
        if (pcVar32 <= pcVar12 + 2) goto LAB_0c28c830;
      }
      else {
        if (*piVar30 != 0) goto LAB_0c28c826;
        *piVar30 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar32 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        if (pcVar32 <= pcVar12 + 2) goto LAB_0c28c424;
      }
LAB_0c28c33e:
      iVar4 = *(int *)(unaff_r6 + (int)(pcVar12 + 2) * 8);
      if (unaff_r6[(int)(pcVar12 + 2) * 8 + 4] == (code)0x1) {
        iVar8 = iVar8 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)(pcVar12 + 2) * 8 + 4] == (code)0x2) {
        iVar8 = iVar8 + iVar4 * 0x10000;
      }
      else {
        iVar8 = iVar4 + iVar8;
      }
      if (pcVar12 + 3 < pcVar32) {
LAB_0c28c366:
        cVar2 = unaff_r6[(int)(pcVar12 + 3) * 8 + 4];
        iVar4 = *(int *)(unaff_r6 + (int)(pcVar12 + 3) * 8);
        if (cVar2 == (code)0x1) goto LAB_0c28c84c;
LAB_0c28c376:
        if (cVar2 == (code)0x2) {
          iVar26 = iVar26 + iVar4 * 0x10000;
        }
        else {
          iVar26 = iVar4 + iVar26;
        }
        goto LAB_0c28c380;
      }
    }
    piVar30 = (int *)unaff_r10[1];
    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
      *piVar30 = 0x82;
    }
  }
  else {
    piVar30 = (int *)unaff_r10[1];
    if (piVar30 == (int *)0x0) {
      iVar4 = 0;
      goto LAB_0c28c30e;
    }
    if (*piVar30 == 0) {
      *piVar30 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      pcVar32 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
      unaff_r7[0xf] = iVar26;
      if (pcVar25 < pcVar32) goto LAB_0c28c316;
      goto LAB_0c28c3fa;
    }
    unaff_r7[0xf] = iVar26;
    if (pcVar25 < pcVar32) goto LAB_0c28c316;
LAB_0c28c826:
    if (pcVar12 + 2 < pcVar32) goto LAB_0c28c33e;
LAB_0c28c830:
    pcVar25 = pcVar12 + 3;
    if (pcVar25 < pcVar32) {
      cVar2 = unaff_r6[(int)pcVar25 * 8 + 4];
      iVar4 = *(int *)(unaff_r6 + (int)pcVar25 * 8);
      if (cVar2 != (code)0x1) goto LAB_0c28c376;
LAB_0c28c84c:
      iVar26 = iVar26 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
    }
  }
LAB_0c28c380:
  in_r12 = pcVar12 + 3;
  in_lr = 0xc28c391;
  FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar26;
  pcVar12 = pcVar12 + 4;
  unaff_r7[0xfb6] = iVar8;
  if (unaff_r8 <= pcVar12) goto LAB_0c28cdfe;
  unaff_r6 = (code *)unaff_r10[2];
  iVar4 = unaff_r10[3] - (int)unaff_r6;
  goto LAB_0c28c3b4;
LAB_0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  in_s14 = extraout_s14_13;
  in_s15 = extraout_s15_13;
LAB_0c28ce02:
  iVar4 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar12 = *(code **)(iVar4 + 8);
  pcVar32 = *(code **)(iVar4 + 0xc);
  goto LAB_0c28b258;
LAB_0c28c696:
  pcVar32 = (code *)(iVar4 >> 3);
  iVar4 = iVar8;
  if (((int)unaff_r8 - (int)pcVar12) * -0x80000000 < 0) {
    if (pcVar12 < pcVar32) {
      iVar4 = *(int *)(in_r12 + (int)pcVar12 * 8);
      if (in_r12[(int)pcVar12 * 8 + 4] == (code)0x1) {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (in_r12[(int)pcVar12 * 8 + 4] == (code)0x2) {
        iVar4 = iVar4 << 0x10;
      }
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
        iVar4 = 0;
      }
      else {
        *piVar30 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar32 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        iVar4 = 0;
      }
    }
    iVar4 = iVar8 + iVar4;
    pcVar12 = pcVar12 + 1;
  }
  pcVar25 = pcVar12 + 1;
  iVar8 = iVar4;
  if (pcVar12 < pcVar32) {
    iVar26 = *(int *)(in_r12 + (int)pcVar12 * 8);
    if (in_r12[(int)pcVar12 * 8 + 4] == (code)0x1) {
      iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
    }
    else if (in_r12[(int)pcVar12 * 8 + 4] == (code)0x2) {
      iVar26 = iVar26 << 0x10;
    }
LAB_0c28c5f6:
    unaff_r6 = unaff_r6 + iVar26;
    if (pcVar25 < pcVar32) {
LAB_0c28c600:
      iVar8 = *(int *)(in_r12 + (int)pcVar25 * 8);
      if (in_r12[(int)pcVar25 * 8 + 4] == (code)0x1) {
        iVar8 = iVar4 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)pcVar25 * 8 + 4] == (code)0x2) {
        iVar8 = iVar4 + iVar8 * 0x10000;
      }
      else {
        iVar8 = iVar8 + iVar4;
      }
      pcVar25 = unaff_r6;
      if (pcVar12 + 2 < pcVar32) goto LAB_0c28c620;
LAB_0c28c700:
      piVar30 = (int *)unaff_r10[1];
      unaff_r6 = pcVar25;
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto LAB_0c28c86c;
      *piVar30 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      if (pcVar12 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto LAB_0c28c646;
    }
    else {
LAB_0c28c6dc:
      piVar30 = (int *)unaff_r10[1];
      pcVar25 = unaff_r6;
      if (piVar30 == (int *)0x0) {
        if (pcVar32 <= pcVar12 + 2) goto LAB_0c28c86c;
      }
      else {
        if (*piVar30 != 0) goto LAB_0c28c862;
        *piVar30 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar32 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        if (pcVar32 <= pcVar12 + 2) goto LAB_0c28c700;
      }
LAB_0c28c620:
      iVar26 = *(int *)(in_r12 + (int)(pcVar12 + 2) * 8);
      if (in_r12[(int)(pcVar12 + 2) * 8 + 4] == (code)0x1) {
        unaff_r6 = pcVar25 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)(pcVar12 + 2) * 8 + 4] == (code)0x2) {
        unaff_r6 = pcVar25 + iVar26 * 0x10000;
      }
      else {
        unaff_r6 = pcVar25 + iVar26;
      }
      if (pcVar12 + 3 < pcVar32) {
LAB_0c28c646:
        iVar26 = *(int *)(in_r12 + (int)(pcVar12 + 3) * 8);
        cVar2 = in_r12[(int)(pcVar12 + 3) * 8 + 4];
        if (cVar2 == (code)0x1) goto LAB_0c28c884;
LAB_0c28c656:
        if (cVar2 == (code)0x2) {
          unaff_r6 = unaff_r6 + iVar26 * 0x10000;
        }
        else {
          unaff_r6 = unaff_r6 + iVar26;
        }
        goto LAB_0c28c660;
      }
    }
    piVar30 = (int *)unaff_r10[1];
    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
      *piVar30 = 0x82;
    }
  }
  else {
    piVar30 = (int *)unaff_r10[1];
    if (piVar30 == (int *)0x0) {
      iVar26 = 0;
      goto LAB_0c28c5f6;
    }
    if (*piVar30 == 0) {
      *piVar30 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      pcVar32 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
      if (pcVar25 < pcVar32) goto LAB_0c28c600;
      goto LAB_0c28c6dc;
    }
    if (pcVar25 < pcVar32) goto LAB_0c28c600;
LAB_0c28c862:
    pcVar25 = unaff_r6;
    if (pcVar12 + 2 < pcVar32) goto LAB_0c28c620;
LAB_0c28c86c:
    pcVar23 = pcVar12 + 3;
    pcVar25 = unaff_r6;
    if (pcVar23 < pcVar32) {
      iVar26 = *(int *)(in_r12 + (int)pcVar23 * 8);
      cVar2 = in_r12[(int)pcVar23 * 8 + 4];
      if (cVar2 != (code)0x1) goto LAB_0c28c656;
LAB_0c28c884:
      unaff_r6 = unaff_r6 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
    }
  }
LAB_0c28c660:
  in_lr = 0xc28c675;
  FUN_0c28a040(unaff_r7 + 0x428,iVar4,pcVar25,iVar8);
  unaff_r7[0xfb5] = iVar8;
  pcVar12 = pcVar12 + 4;
  unaff_r7[0xfb6] = (int)unaff_r6;
  if (unaff_r8 <= pcVar12) goto LAB_0c28cb5c;
  in_r12 = (code *)unaff_r10[2];
  iVar4 = unaff_r10[3] - (int)in_r12;
  goto LAB_0c28c696;
LAB_0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  in_s14 = extraout_s14_16;
  in_s15 = extraout_s15_16;
LAB_0c28cb60:
  iVar4 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar12 = *(code **)(iVar4 + 8);
  pcVar32 = *(code **)(iVar4 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c464:
  iVar4 = unaff_r10[2];
  uVar6 = unaff_r10[3] - iVar4;
  uVar15 = 0;
  uVar13 = (int)uVar6 >> 3;
  if (0x30 < uVar6) {
    iVar8 = unaff_r7[0xfb5];
    unaff_r8 = (code *)unaff_r7[0xfb6];
    unaff_r6 = (code *)0x82;
    while( true ) {
      uVar6 = (int)uVar6 >> 3;
      if (uVar15 < uVar6) {
        cVar24 = *(char *)(iVar4 + uVar15 * 8 + 4);
        iVar26 = *(int *)(iVar4 + uVar15 * 8);
        if (cVar24 == '\x01') {
          iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
        }
        else if (cVar24 == '\x02') {
          iVar26 = iVar26 << 0x10;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
          iVar26 = 0;
        }
        else {
          *piVar30 = 0x82;
          iVar4 = unaff_r10[2];
          uVar6 = unaff_r10[3] - iVar4 >> 3;
          iVar26 = 0;
        }
      }
      iVar8 = iVar8 + iVar26;
      uVar29 = uVar15 + 1;
      unaff_r7[0xfb5] = iVar8;
      if (uVar29 < uVar6) {
        iVar26 = *(int *)(iVar4 + uVar29 * 8);
        cVar24 = *(char *)(iVar4 + uVar29 * 8 + 4);
        if (cVar24 == '\x01') {
          iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
        }
        else if (cVar24 == '\x02') {
          iVar26 = iVar26 << 0x10;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = 0x82;
        }
        iVar26 = 0;
      }
      unaff_r8 = unaff_r8 + iVar26;
      unaff_r7[0xfb6] = (int)unaff_r8;
      in_lr = 0xc28c4c5;
      FUN_0c289c1c(unaff_r7 + 0x428,iVar8,unaff_r8);
      uVar6 = uVar15 + 8;
      uVar15 = uVar15 + 2;
      if (uVar13 <= uVar6) break;
      iVar4 = unaff_r10[2];
      uVar6 = unaff_r10[3] - iVar4;
    }
    iVar4 = unaff_r10[2];
    in_s14 = extraout_s14_14;
    in_s15 = extraout_s15_14;
  }
  if (uVar15 < uVar13) {
    unaff_r6 = (code *)unaff_r7[0xfb5];
    unaff_r11 = 0x82;
    unaff_r4 = uVar15 + 5;
    unaff_r7[0xf] = uVar13;
    unaff_r5 = (code *)unaff_r7[0xfb6];
    goto LAB_0c28cc96;
  }
  goto LAB_0c28c788;
LAB_0c28bf86:
  do {
    in_r12 = (code *)(iVar4 >> 3);
    piVar30 = *(int **)(unaff_r7[0x17] + 0x74);
    if (pcVar32 < in_r12) {
      iVar8 = *(int *)(unaff_r6 + (int)pcVar32 * 8);
      if (unaff_r6[(int)pcVar32 * 8 + 4] == (code)0x1) {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar32 * 8 + 4] == (code)0x2) {
        iVar8 = iVar8 << 0x10;
      }
    }
    else {
      piVar27 = (int *)unaff_r10[1];
      if ((piVar27 == (int *)0x0) || (*piVar27 != 0)) {
        iVar8 = 0;
      }
      else {
        *piVar27 = 0x82;
        iVar4 = unaff_r10[3];
        unaff_r6 = (code *)unaff_r10[2];
        unaff_r7[0xf] = iVar4;
        iVar4 = iVar4 - (int)unaff_r6;
        in_r12 = (code *)(iVar4 >> 3);
        iVar8 = 0;
      }
    }
    pcVar25 = *(code **)(unaff_r7[0x17] + 0x70);
    if ((code *)0x1 < pcVar25) {
      unaff_r8 = (code *)(1 - (int)pcVar12);
      unaff_r7[0xc] = (int)pcVar32;
      pcVar32 = pcVar12;
      do {
        piVar30 = piVar30 + 1;
        in_r12 = (code *)(iVar4 >> 3);
        iVar26 = *piVar30;
        pcVar12 = pcVar32 + 1;
        if (pcVar32 < in_r12) {
          iVar31 = *(int *)(unaff_r6 + (int)pcVar32 * 8);
          if (unaff_r6[(int)pcVar32 * 8 + 4] == (code)0x1) {
            iVar31 = iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar32 * 8 + 4] == (code)0x2) {
            iVar31 = iVar31 << 0x10;
          }
        }
        else {
          piVar27 = (int *)unaff_r10[1];
          if ((piVar27 == (int *)0x0) || (*piVar27 != 0)) {
            iVar31 = 0;
          }
          else {
            *piVar27 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            pcVar25 = *(code **)(unaff_r7[0x17] + 0x70);
            iVar4 = unaff_r7[0xf] - (int)unaff_r6;
            in_r12 = (code *)(iVar4 >> 3);
            iVar31 = 0;
          }
        }
        lVar1 = (longlong)iVar31 * (longlong)iVar26 +
                (ulonglong)((int)((longlong)iVar31 * (longlong)iVar26 >> 0x3f) + 0x8000);
        iVar8 = iVar8 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        pcVar32 = pcVar12;
      } while (unaff_r8 + (int)pcVar12 < pcVar25);
      pcVar32 = (code *)unaff_r7[0xc];
    }
    if (in_r12 < pcVar32) {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
        goto LAB_0c28d38e;
      }
    }
    else {
      *(int *)(unaff_r6 + (int)pcVar32 * 8) = iVar8;
      *(undefined1 *)(unaff_r10[2] + (int)pcVar32 * 8 + 4) = 0;
LAB_0c28d38e:
      iVar4 = unaff_r10[3];
      unaff_r6 = (code *)unaff_r10[2];
      unaff_r7[0xf] = iVar4;
      iVar4 = iVar4 - (int)unaff_r6;
      in_r12 = (code *)(iVar4 >> 3);
    }
    pcVar32 = pcVar32 + 1;
  } while ((code *)unaff_r7[0xb] != pcVar32);
  in_lr = *unaff_r7;
  if (in_r12 < (code *)(in_lr - unaff_r7[1])) {
    piVar30 = (int *)unaff_r10[1];
    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
      *piVar30 = 0xa1;
    }
  }
  else {
    pcVar12 = (code *)(unaff_r7[0xf] + (in_lr - unaff_r7[1]) * -8);
LAB_0c28d2f0:
    unaff_r10[3] = pcVar12;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pcVar12 = *(code **)(unaff_r7[0x16] + 8);
  pcVar32 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c14c:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar26;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar4 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  in_s14 = extraout_s14_12;
  in_s15 = extraout_s15_12;
LAB_0c28b3ba:
  unaff_r10[3] = iVar4;
  pcVar12 = *(code **)(unaff_r7[0x16] + 8);
  pcVar32 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar12 <= pcVar32) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar32 + 1;
  pcVar25 = (code *)(uint)(byte)*pcVar32;
  iVar4 = unaff_r7[0x17];
  if ((pcVar25 == (code *)0xb) || (pcVar25 == (code *)0xe)) {
    cVar24 = *(char *)(iVar4 + 8);
    if (*(char *)(iVar4 + 9) == '\0') {
      if (cVar24 != '\0') {
        if (unaff_r7[0x11] == 0) {
          if (pcVar25 == (code *)0xb) goto LAB_0c28b278;
LAB_0c28b444:
          pcVar25 = (code *)0xe;
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = 0;
        }
        else {
          if (unaff_r7[0x12] < 1) goto LAB_0c28b284;
          if (pcVar25 + -10 < (code *)0x3) goto LAB_0c28bcec;
          pcVar25 = (code *)0xe;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
      }
      goto LAB_0c28b294;
    }
    if (cVar24 == '\0') {
      pcVar25 = (code *)0x0;
      goto LAB_0c28b294;
    }
    if (unaff_r7[0x11] != 0) {
      if (unaff_r7[0x12] < 1) {
        pcVar25 = (code *)unaff_r7[0xd];
        if (pcVar25 != (code *)0x0) {
          pcVar25 = (code *)0x0;
          unaff_r7[0xd] = 0;
        }
      }
      else {
        pcVar25 = (code *)0x0;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
      goto LAB_0c28b294;
    }
  }
  else {
    cVar24 = *(char *)(iVar4 + 8);
    if (cVar24 == '\0') goto LAB_0c28b294;
    if (unaff_r7[0x11] != 0) {
      if (0 < unaff_r7[0x12]) {
        if (pcVar25 + -10 < (code *)0x3) goto LAB_0c28b284;
        iVar4 = unaff_r7[0x12];
        if (pcVar25 < (code *)0x20) {
          iVar4 = 0;
        }
        unaff_r7[0x12] = iVar4;
        iVar4 = unaff_r7[0xd];
        if (pcVar25 < (code *)0x20) {
          iVar4 = 0;
        }
        unaff_r7[0xd] = iVar4;
        goto LAB_0c28b294;
      }
      if ((unaff_r7[0xd] == 0) || ((code *)0x1f < pcVar25)) goto LAB_0c28b294;
      goto LAB_0c28b288;
    }
    if ((pcVar25 == (code *)0x1) || ((pcVar25 == (code *)0x3 || (pcVar25 == (code *)0xd)))) {
      unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
      unaff_r7[0xd] = unaff_r7[0x11];
      goto LAB_0c28b294;
    }
    if (pcVar25 == (code *)0xa) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
LAB_0c28c762:
      unaff_r7[0xd] = 0;
      goto LAB_0c28b294;
    }
    if (pcVar25 == (code *)0xc) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
      goto LAB_0c28b294;
    }
    if ((code *)0x1f < pcVar25) goto LAB_0c28b294;
  }
  iVar4 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r10[2];
  unaff_r7[0x11] = 0;
  pcVar12 = *(code **)(iVar4 + 8);
  pcVar32 = *(code **)(iVar4 + 0xc);
  goto LAB_0c28b258;
FUN_0c34e578:
  FUN_0c34eb64(pcVar3,pcVar7);
  uVar13 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar12 + 2) != uVar13) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar12 = pcVar12 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar12 == pcVar23) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar3 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar3);
  pcVar7 = (code *)(uint)*(ushort *)(pcVar12 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar13 = basketball(*(undefined2 *)(pcVar25 + -2));
  if (*(ushort *)(pcVar12 + 2) != uVar13) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar3 = pcVar12 + 4;
    pcVar25 = pcVar25 + 4;
    if (pcVar3 == pcVar32) {
code_r0x0c34e592:
      uVar13 = basketball(0x724);
      if ((uVar13 & 0xe0) == 0x20) {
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
    pcVar12 = pcVar3;
    if (*(ushort *)(pcVar25 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar25 + -2),*(undefined2 *)(pcVar3 + 2));
  } while( true );
code_r0x0c28b9f2:
  iVar4 = unaff_r10[2];
  uVar6 = unaff_r10[3] - iVar4;
  uVar13 = (int)uVar6 >> 3;
  if (uVar6 < 0x29) {
    uVar15 = 0;
    goto LAB_0c28ceec;
  }
  unaff_r6 = (code *)unaff_r7[0xfb5];
  pcVar12 = (code *)unaff_r7[0xfb6];
  uVar15 = 5;
  unaff_r8 = unaff_r6;
LAB_0c28bb2e:
  uVar6 = (int)uVar6 >> 3;
  if (uVar15 - 5 < uVar6) {
    iVar8 = uVar15 * 8 + -0x28;
    cVar24 = *(char *)(iVar4 + iVar8 + 4);
    iVar8 = *(int *)(iVar4 + iVar8);
    if (cVar24 == '\x01') {
      iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
    }
    else if (cVar24 == '\x02') {
      iVar8 = iVar8 << 0x10;
    }
    unaff_r6 = unaff_r6 + iVar8;
    if (uVar15 - 4 < uVar6) goto LAB_0c28ba3c;
LAB_0c28bb72:
    piVar30 = (int *)unaff_r10[1];
    if (piVar30 != (int *)0x0) {
      if (*piVar30 != 0) goto LAB_0c28ce4e;
      *piVar30 = 0x82;
      iVar4 = unaff_r10[2];
      uVar6 = unaff_r10[3] - iVar4 >> 3;
      unaff_r7[0xf] = (int)pcVar12;
      pcVar32 = unaff_r6;
      if (uVar15 - 3 < uVar6) goto LAB_0c28ba5e;
      goto LAB_0c28bb9c;
    }
LAB_0c28c89c:
    if (uVar15 - 3 < uVar6) goto LAB_0c28ce56;
LAB_0c28c8a4:
    unaff_r7[0xf] = (int)pcVar12;
LAB_0c28c8a6:
    pcVar32 = unaff_r6;
    if (uVar6 <= uVar15 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
    iVar8 = uVar15 * 8 + -0x10;
    cVar24 = *(char *)(iVar4 + iVar8 + 4);
    iVar8 = *(int *)(iVar4 + iVar8);
    if (cVar24 == '\x01') {
      pcVar12 = pcVar12 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
    }
    else if (cVar24 == '\x02') {
      pcVar12 = pcVar12 + iVar8 * 0x10000;
    }
    else {
      pcVar12 = pcVar12 + iVar8;
    }
    if (uVar6 <= uVar15 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
    iVar8 = uVar15 * 8 + -8;
    unaff_r8 = (code *)(uint)*(byte *)(iVar4 + iVar8 + 4);
    iVar8 = *(int *)(iVar4 + iVar8);
    if (unaff_r8 == (code *)0x1) {
      unaff_r8 = (code *)(iVar8 + 0x2000);
      unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar8 >> 0x1f)) >> 0xe);
    }
    else if (unaff_r8 == (code *)0x2) {
      unaff_r6 = unaff_r6 + iVar8 * 0x10000;
    }
    else {
      unaff_r6 = unaff_r6 + iVar8;
    }
    in_r12 = pcVar12;
    if (uVar15 < uVar6) {
LAB_0c28badc:
      cVar24 = *(char *)(iVar4 + uVar15 * 8 + 4);
      iVar4 = *(int *)(iVar4 + uVar15 * 8);
      if (cVar24 == '\x01') {
        pcVar12 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        pcVar12 = in_r12 + iVar4 * 0x10000;
      }
      else {
        pcVar12 = in_r12 + iVar4;
      }
    }
    else {
LAB_0c28bc16:
      piVar30 = (int *)unaff_r10[1];
      in_r12 = pcVar12;
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
      }
    }
  }
  else {
    piVar30 = (int *)unaff_r10[1];
    if (piVar30 == (int *)0x0) {
      if (uVar6 <= uVar15 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
      iVar8 = uVar15 * 8 + -0x20;
      cVar24 = *(char *)(iVar4 + iVar8 + 4);
      iVar8 = *(int *)(iVar4 + iVar8);
      if (cVar24 == '\x01') {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
      pcVar12 = pcVar12 + iVar8;
      unaff_r7[0xf] = (int)pcVar12;
      pcVar32 = unaff_r6;
      if (uVar15 - 3 < uVar6) goto LAB_0c28ba5e;
LAB_0c28bb9c:
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto LAB_0c28c8a6;
      *piVar30 = 0x82;
      iVar4 = unaff_r10[2];
      uVar6 = unaff_r10[3] - iVar4 >> 3;
      pcVar32 = unaff_r6;
      if (uVar15 - 2 < uVar6) goto LAB_0c28ba88;
    }
    else {
      if (*piVar30 == 0) {
        *piVar30 = 0x82;
        iVar4 = unaff_r10[2];
        uVar6 = unaff_r10[3] - iVar4 >> 3;
        if (uVar6 <= uVar15 - 4) goto LAB_0c28bb72;
        goto LAB_0c28ba3c;
      }
      if (uVar15 - 4 < uVar6) goto LAB_0c28ba3c;
LAB_0c28ce4e:
      if (uVar6 <= uVar15 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
      unaff_r7[0xf] = (int)pcVar12;
      pcVar32 = unaff_r6;
LAB_0c28ba5e:
      iVar8 = uVar15 * 8 + -0x18;
      cVar24 = *(char *)(iVar4 + iVar8 + 4);
      iVar8 = *(int *)(iVar4 + iVar8);
      if (cVar24 == '\x01') {
        unaff_r6 = pcVar32 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        unaff_r6 = pcVar32 + iVar8 * 0x10000;
      }
      else {
        unaff_r6 = pcVar32 + iVar8;
      }
      if (uVar15 - 2 < uVar6) goto LAB_0c28ba88;
    }
    piVar30 = (int *)unaff_r10[1];
    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
      *piVar30 = 0x82;
      iVar4 = unaff_r10[2];
      uVar6 = unaff_r10[3] - iVar4 >> 3;
      if (uVar15 - 1 < uVar6) goto LAB_0c28bab4;
LAB_0c28bbea:
      unaff_r8 = (code *)unaff_r10[1];
      if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto LAB_0c28c8ba;
      *(int *)unaff_r8 = 0x82;
      iVar4 = unaff_r10[2];
      in_r12 = pcVar12;
      if (uVar15 < (uint)(unaff_r10[3] - iVar4 >> 3)) goto LAB_0c28badc;
      goto LAB_0c28bc16;
    }
LAB_0c28c8b0:
    if (uVar15 - 1 < uVar6) goto LAB_0c28bab4;
LAB_0c28c8ba:
    in_r12 = pcVar12;
    if (uVar15 < uVar6) goto LAB_0c28badc;
  }
  in_lr = 0xc28bb0b;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar32,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)unaff_r6;
  unaff_r7[0xfb6] = (int)pcVar12;
  if (uVar13 < uVar15 + 7) goto LAB_0c28cee6;
  iVar4 = unaff_r10[2];
  uVar6 = unaff_r10[3] - iVar4;
  uVar15 = uVar15 + 6;
  goto LAB_0c28bb2e;
LAB_0c28cee6:
  iVar4 = unaff_r10[2];
  uVar15 = uVar15 + 1;
  in_s14 = extraout_s14_04;
  in_s15 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar25 == (code *)0x18) {
    uVar13 = unaff_r10[3] - iVar4 >> 3;
    if (uVar15 < uVar13) {
      cVar24 = *(char *)(iVar4 + uVar15 * 8 + 4);
      iVar8 = *(int *)(iVar4 + uVar15 * 8);
      if (cVar24 == '\x01') {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
        iVar8 = 0;
      }
      else {
        *piVar30 = 0x82;
        iVar4 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar4 >> 3;
        iVar8 = 0;
      }
    }
    uVar15 = uVar15 + 1;
    unaff_r7[0xfb5] = iVar8 + unaff_r7[0xfb5];
    if (uVar15 < uVar13) {
      iVar8 = *(int *)(iVar4 + uVar15 * 8);
      cVar24 = *(char *)(iVar4 + uVar15 * 8 + 4);
      if (cVar24 == '\x01') {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
      }
      iVar8 = 0;
    }
    unaff_r7[0xfb6] = iVar8 + unaff_r7[0xfb6];
    in_lr = 0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar4 = unaff_r10[2];
    in_s14 = extraout_s14_18;
    in_s15 = extraout_s15_18;
  }
  goto LAB_0c28c788;
code_r0x0c28bc2e:
  iVar4 = unaff_r10[2];
  bVar33 = pcVar25 == (code *)0x6;
  uVar13 = unaff_r10[3] - iVar4 >> 3;
  if (unaff_r10[3] == iVar4) goto LAB_0c28cb4e;
  uVar6 = 0;
  unaff_r8 = (code *)unaff_r7[0xfb5];
  unaff_r6 = (code *)unaff_r7[0xfb6];
  if (uVar13 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
  cVar24 = *(char *)(iVar4 + uVar6 * 8 + 4);
  iVar4 = *(int *)(iVar4 + uVar6 * 8);
  if (cVar24 == '\x01') {
    iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
  }
  else if (cVar24 == '\x02') {
    iVar4 = iVar4 << 0x10;
  }
  if (!bVar33) goto LAB_0c28bcc2;
  while( true ) {
    unaff_r8 = unaff_r8 + iVar4;
    uVar6 = uVar6 + 1;
    unaff_r7[0xfb5] = (int)unaff_r8;
    in_lr = 0xc28bc9d;
    FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
    in_s14 = extraout_s14_05;
    in_s15 = extraout_s15_05;
    if (uVar13 <= uVar6) break;
    bVar33 = false;
    while( true ) {
      iVar4 = unaff_r10[2];
      if (uVar6 < (uint)(unaff_r10[3] - iVar4 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
      }
      iVar4 = 0;
      if (bVar33) break;
LAB_0c28bcc2:
      unaff_r6 = unaff_r6 + iVar4;
      uVar6 = uVar6 + 1;
      unaff_r7[0xfb6] = (int)unaff_r6;
      in_lr = 0xc28bcdb;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
      in_s14 = extraout_s14_06;
      in_s15 = extraout_s15_06;
      if (uVar13 <= uVar6) goto LAB_0c28cb4a;
      bVar33 = true;
    }
  }
LAB_0c28cb4a:
  iVar4 = unaff_r10[2];
LAB_0c28cb4e:
  iVar8 = unaff_r7[0x16];
  unaff_r10[3] = iVar4;
  pcVar12 = *(code **)(iVar8 + 8);
  pcVar32 = *(code **)(iVar8 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bcec:
  pcVar25 = (code *)0xb;
  goto LAB_0c28b284;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar7;
    bVar28 = *(byte *)((int)unaff_r7 + 2);
    while (bVar28 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar28 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar16 = (code *)((uint)(pcVar16 + -1) & 0xffff);
  } while (pcVar16 != (code *)0x0);
  pcVar3 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar12 == (code *)0x0) {
    pcVar16 = (code *)0x3;
    pcVar7 = (code *)0x0;
    do {
      *(char *)((int)unaff_r7 + 3) = (char)pcVar7;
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
    return pcVar3;
  }
  pcVar12 = (code *)(**(code **)pcVar12)(3);
  return pcVar12;
}


