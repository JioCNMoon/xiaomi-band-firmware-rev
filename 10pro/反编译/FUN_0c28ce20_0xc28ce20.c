// FUN_0c28ce20 @ 0xc28ce20  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28ce20(int param_1,undefined4 param_2,uint param_3,code *param_4)

{
  longlong lVar1;
  code cVar2;
  code *pcVar3;
  code *pcVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint extraout_r1;
  undefined1 uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  undefined4 *puVar15;
  uint uVar16;
  code *pcVar17;
  byte *pbVar18;
  code *pcVar19;
  uint uVar20;
  code *pcVar21;
  short sVar22;
  short sVar23;
  uint unaff_r4;
  undefined4 uVar24;
  char cVar25;
  code *pcVar26;
  int *unaff_r7;
  code *pcVar27;
  int *piVar28;
  code *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  byte bVar29;
  uint uVar30;
  int *piVar31;
  code *pcVar32;
  code *pcVar33;
  int iVar34;
  code *in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar35;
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
  undefined4 uVar36;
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
  undefined8 uVar37;
  code *pcStack00000000;
  code *pcStack00000004;
  code *pcStack00000008;
  uint uStack_10;
  int *piStack_c;
  
code_r0x0c28ce20:
  if ((bool)in_CY && !(bool)in_ZR) goto LAB_0c28cbe0;
LAB_0c28ce24:
  pcVar3 = in_lr;
  if (unaff_r4 - 2 < param_3) goto LAB_0c28cc02;
LAB_0c28ce2e:
  pcVar33 = pcVar3;
  in_lr = pcVar3;
  if (unaff_r4 - 1 < param_3) goto LAB_0c28cc26;
  do {
    pcVar33 = in_lr;
    if (unaff_r4 < param_3) goto LAB_0c28cc46;
LAB_0c28cc60:
    iVar34 = 0xc28cc75;
    pcStack00000000 = pcVar33;
    pcStack00000004 = param_4;
    pcStack00000008 = in_lr;
    FUN_0c28a040(unaff_r7 + 0x428,unaff_r9,pcVar3);
    unaff_r7[0xfb5] = (int)param_4;
    unaff_r7[0xfb6] = (int)in_lr;
    uVar20 = unaff_r4 + 1;
    param_1 = unaff_r10[2];
    unaff_r4 = unaff_r4 + 6;
    uVar24 = extraout_s14_17;
    uVar36 = extraout_s15_17;
    if ((uint)unaff_r7[0xf] <= uVar20) {
LAB_0c28c788:
      iVar13 = unaff_r7[0x16];
      unaff_r10[3] = param_1;
      pcVar14 = *(code **)(iVar13 + 8);
      pcVar19 = *(code **)(iVar13 + 0xc);
LAB_0c28b258:
      if (pcVar19 < pcVar14) goto LAB_0c28b3ca;
LAB_0c28b25e:
      pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
      if (unaff_r7[0xe] == 0) {
        if (pcVar19 != (code *)0x0) {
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
        goto LAB_0c28b294;
      }
      if (pcVar19 == (code *)0x0) {
LAB_0c28b466:
        pcVar27 = (code *)0xb;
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
      pcVar27 = (code *)0xb;
      if (unaff_r7[0x12] < 1) goto LAB_0c28c762;
LAB_0c28b284:
      if (unaff_r7[0xd] == 0) goto LAB_0c28b294;
LAB_0c28b288:
      unaff_r7[0xd] = (uint)(pcVar27 == (code *)0xc);
LAB_0c28b294:
      piVar31 = *(int **)(unaff_r7[0x17] + 4);
      if (piVar31 != (int *)0x0) goto LAB_0c28b300;
      iVar13 = unaff_r7[0x15];
      unaff_r7[0x15] = iVar13 + -1;
      if (iVar13 + -1 == 0) goto LAB_0c28ce62;
      pcVar4 = (code *)0x0;
      switch(pcVar27) {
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
        iVar34 = 0xc28b3ab;
        FUN_0c28a44c(unaff_r7[0x17]);
        uVar24 = extraout_s14;
        uVar36 = extraout_s15;
        if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
          iVar34 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
          if (iVar34 == 0) {
LAB_0c28b4b2:
            *(code **)(unaff_r7[0x17] + 4) = pcVar4;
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
          pcVar3 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
          if (unaff_r10 != (undefined4 *)0x0) {
            uVar24 = *unaff_r10;
            FUN_0c2812cc(uVar24,unaff_r10[2]);
            unaff_r10[2] = 0;
            pcVar3 = (code *)FUN_0c2812cc(uVar24);
          }
          return pcVar3;
        }
LAB_0c28b3b6:
        iVar13 = unaff_r10[2];
        break;
      case (code *)0x4:
        piVar31 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar31)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if (piVar31 == (int *)unaff_r10[3]) {
            piVar31 = (int *)unaff_r10[1];
            if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
              *piVar31 = 0x82;
            }
            iVar13 = 0;
          }
          else {
            iVar13 = *piVar31;
            if ((char)piVar31[1] == '\x01') {
              iVar13 = iVar13 + 0x2000 + (iVar13 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar31[1] == '\x02') {
              iVar13 = iVar13 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar13 + unaff_r7[2];
        }
        cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar25 != '\0') goto LAB_0c28c77c;
        iVar13 = unaff_r10[3];
        if (iVar13 == unaff_r10[2]) {
          piVar31 = (int *)unaff_r10[1];
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa1;
          }
          iVar8 = 0;
        }
        else {
          unaff_r10[3] = iVar13 + -8;
          if (*(char *)(iVar13 + -4) == '\x01') {
            iVar8 = *(int *)(iVar13 + -8) + 0x2000 + (*(int *)(iVar13 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar8 = *(int *)(iVar13 + -8);
            if (*(char *)(iVar13 + -4) == '\x02') {
              iVar8 = iVar8 << 0x10;
            }
          }
        }
        iVar13 = unaff_r7[0xfb6];
        unaff_r7[0xfb6] = iVar8 + iVar13;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar34 = 0xc28bef1;
        FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar8 + iVar13,unaff_r7 + 0xfb5);
        iVar13 = unaff_r10[2];
        uVar24 = extraout_s14_09;
        uVar36 = extraout_s15_09;
        break;
      case (code *)0x5:
        iVar13 = unaff_r10[2];
        iVar8 = unaff_r10[3] - iVar13;
        uVar20 = iVar8 >> 3;
        if (unaff_r10[3] != iVar13) {
          iVar12 = unaff_r7[0xfb5];
          pcVar3 = (code *)unaff_r7[0xfb6];
          uVar6 = 0;
          param_4 = (code *)0x82;
          while( true ) {
            uVar16 = iVar8 >> 3;
            if (uVar6 < uVar16) {
              cVar25 = *(char *)(iVar13 + uVar6 * 8 + 4);
              iVar34 = *(int *)(iVar13 + uVar6 * 8);
              if (cVar25 == '\x01') {
                iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
              }
              else if (cVar25 == '\x02') {
                iVar34 = iVar34 << 0x10;
              }
            }
            else {
              piVar31 = (int *)unaff_r10[1];
              if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                iVar34 = 0;
              }
              else {
                *piVar31 = 0x82;
                iVar13 = unaff_r10[2];
                uVar16 = unaff_r10[3] - iVar13 >> 3;
                iVar34 = 0;
              }
            }
            iVar12 = iVar12 + iVar34;
            uVar30 = uVar6 + 1;
            unaff_r7[0xfb5] = iVar12;
            if (uVar30 < uVar16) {
              iVar34 = *(int *)(iVar13 + uVar30 * 8);
              cVar25 = *(char *)(iVar13 + uVar30 * 8 + 4);
              if (cVar25 == '\x01') {
                iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
              }
              else if (cVar25 == '\x02') {
                iVar34 = iVar34 << 0x10;
              }
            }
            else {
              piVar31 = (int *)unaff_r10[1];
              if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                *piVar31 = 0x82;
              }
              iVar34 = 0;
            }
            pcVar3 = pcVar3 + iVar34;
            uVar6 = uVar6 + 2;
            unaff_r7[0xfb6] = (int)pcVar3;
            iVar34 = 0xc28be23;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar12,pcVar3);
            uVar24 = extraout_s14_08;
            uVar36 = extraout_s15_08;
            if (uVar20 <= uVar6) break;
            iVar13 = unaff_r10[2];
            iVar8 = unaff_r10[3] - iVar13;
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
        if (pcVar19 == (code *)0x0) goto LAB_0c28b3b6;
        if ((char)unaff_r7[0xf8c] != '\0') {
          *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
          iVar34 = 0xc28d811;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
          uVar24 = extraout_s14_21;
          uVar36 = extraout_s15_21;
          if ((char)unaff_r7[4000] != '\0') {
            pcStack00000004 = (code *)0x1;
            pcStack00000000 = (code *)unaff_r7[0xf99];
            iVar34 = 0xc28da1f;
            FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
            uVar24 = extraout_s14_22;
            uVar36 = extraout_s15_22;
          }
          *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
          *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
          *(undefined1 *)(unaff_r7 + 4000) = 0;
        }
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        iVar13 = unaff_r10[2];
        break;
      case (code *)0xa:
      case (code *)0x1d:
        if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
        uVar20 = unaff_r7[0xe] + 1;
        if (uVar20 < 0x11) {
          unaff_r7[0x16] = unaff_r7[9] + uVar20 * 0x10;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          unaff_r7[0x16] = unaff_r7[9];
        }
        iVar13 = unaff_r10[3];
        if (iVar13 == unaff_r10[2]) {
          piVar31 = (int *)unaff_r10[1];
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa1;
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        else if (*(char *)(iVar13 + -4) == '\x02') {
          unaff_r10[3] = iVar13 + -8;
          pcVar4 = *(code **)(iVar13 + -8);
          pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
        }
        else {
          piVar31 = (int *)unaff_r10[1];
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa0;
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        if ((pcVar19 != (code *)0x0) && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
          iVar34 = 0xc28b96f;
          puVar15 = (undefined4 *)FUN_0c27e0e8(pcVar4);
          uVar24 = extraout_s14_03;
          uVar36 = extraout_s15_03;
          if (puVar15 == (undefined4 *)0x0) {
            pcVar4 = (code *)0xffffffff;
          }
          else {
            pcVar4 = (code *)*puVar15;
          }
        }
        puVar15 = (undefined4 *)unaff_r7[0x16];
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = 0;
        puVar15[3] = 0;
        iVar13 = unaff_r7[0x13];
        if (pcVar27 == (code *)0x1d) {
          pcVar4 = pcVar4 + *(int *)(iVar13 + 0x238);
          if (*(code **)(iVar13 + 0x230) <= pcVar4) goto LAB_0c28c77a;
          iVar8 = unaff_r7[0x13];
          iVar13 = unaff_r7[0x16];
          pcVar19 = *(code **)(*(int *)(iVar8 + 0x240) + (int)pcVar4 * 4);
          *(code **)(iVar13 + 0xc) = pcVar19;
          *(code **)(iVar13 + 4) = pcVar19;
          pcVar14 = *(code **)(*(int *)(iVar8 + 0x240) + (int)pcVar4 * 4 + 4);
          *(code **)(iVar13 + 8) = pcVar14;
        }
        else {
          pcVar4 = pcVar4 + *(int *)(iVar13 + 0x234);
          if (*(code **)(iVar13 + 0x22c) <= pcVar4) {
LAB_0c28c77a:
            pcVar4 = (code *)0x12;
            goto LAB_0c28c77c;
          }
          iVar13 = unaff_r7[0x13];
          pcVar19 = *(code **)(*(int *)(iVar13 + 0x23c) + (int)pcVar4 * 4);
          *(code **)(unaff_r7[0x16] + 4) = pcVar19;
          if (*(char *)(iVar13 + 0x30) == '\0') {
            pcVar14 = *(code **)(*(int *)(iVar13 + 0x23c) + (int)pcVar4 * 4 + 4);
          }
          else if (*(int *)(iVar13 + 0x260) == 0) {
            if (-1 < *(int *)(iVar13 + 0x25c)) {
              pcVar19 = pcVar19 + *(int *)(iVar13 + 0x25c);
            }
            *(code **)(unaff_r7[0x16] + 4) = pcVar19;
            pcVar14 = *(code **)(*(int *)(iVar13 + 0x23c) + (int)pcVar4 * 4 + 4);
          }
          else if (pcVar19 == (code *)0x0) {
            pcVar14 = (code *)0x0;
          }
          else {
            pcVar14 = pcVar19 + *(int *)(*(int *)(iVar13 + 0x260) + (int)pcVar4 * 4);
          }
          iVar13 = unaff_r7[0x16];
          *(code **)(iVar13 + 8) = pcVar14;
          *(code **)(iVar13 + 0xc) = pcVar19;
        }
        unaff_r7[0xe] = uVar20;
        goto LAB_0c28b258;
      case (code *)0xb:
        if (unaff_r7[0xe] < 1) {
LAB_0c28ce62:
          pcVar4 = (code *)0x12;
          goto LAB_0c28b4b2;
        }
        iVar13 = unaff_r7[0xe] + -1;
        unaff_r7[0xe] = iVar13;
        if (iVar13 < 0x11) {
          iVar13 = unaff_r7[9] + iVar13 * 0x10;
          unaff_r7[0x16] = iVar13;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          iVar13 = unaff_r7[9];
          unaff_r7[0x16] = iVar13;
        }
        pcVar14 = *(code **)(iVar13 + 8);
        pcVar19 = *(code **)(iVar13 + 0xc);
        goto LAB_0c28b258;
      case (code *)0xc:
        pcVar32 = (code *)unaff_r7[0x16];
        pcVar26 = *(code **)(pcVar32 + 0xc);
        if (pcVar14 <= pcVar26) {
          piVar31 = *(int **)pcVar32;
          if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28d0d6;
          }
          else {
            *piVar31 = 0x55;
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
              pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
LAB_0c28d0d6:
              if ((pcVar19 != (code *)0x0) && (0 < unaff_r7[0x12])) goto LAB_0c28d0e4;
            }
          }
          goto LAB_0c28b3b6;
        }
        pcVar19 = pcVar26 + 1;
        *(code **)(pcVar32 + 0xc) = pcVar19;
        pcVar14 = (code *)(uint)(byte)*pcVar26;
        if (pcVar14 == (code *)0x23) {
          pcStack00000004 = (code *)0x0;
          pcStack00000000 = (code *)0x2ccf9ba0;
          iVar34 = 0xc28d7eb;
          FUN_0c28a20c();
          iVar13 = unaff_r10[2];
          uVar24 = extraout_s14_20;
          uVar36 = extraout_s15_20;
          break;
        }
        if ((code *)0x23 < pcVar14) {
          if (pcVar14 == (code *)0x24) {
            pcStack00000004 = (code *)0x0;
            pcStack00000000 = (code *)0x2ccf9b94;
          }
          else {
            if (pcVar14 != (code *)0x25) goto LAB_0c28b3b6;
            pcStack00000004 = (code *)0x1;
            pcStack00000000 = (code *)0x2ccf9b88;
          }
LAB_0c28d29e:
          iVar34 = 0xc28d2b7;
          FUN_0c28a20c();
          pcVar14 = *(code **)(unaff_r7[0x16] + 8);
          pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
          uVar24 = extraout_s14_19;
          uVar36 = extraout_s15_19;
          goto LAB_0c28b258;
        }
        pcVar26 = (code *)((uint)(pcVar14 + -8) & 0xff);
        if (pcVar26 < (code *)0x1b) {
          pcVar32 = (code *)0x1820821;
          if ((1 << (int)pcVar26 & 0x1820821U) != 0) goto LAB_0c28b3b6;
          if (pcVar26 == (code *)0x1a) {
            pcStack00000000 = (code *)0x2ccf9bac;
            pcStack00000004 = (code *)0x0;
            goto LAB_0c28d29e;
          }
        }
        if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
        pcVar21 = pcVar19;
        if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
          if (unaff_r7[0x12] < 1) {
            pcVar17 = pcVar14 + -1;
            pcVar26 = (code *)&UNK_0c28de98;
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
              if (pcVar32 == pcVar19) {
                uRam20107174 = 0x98;
              }
              return pcVar32;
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
              return pcVar32;
            case (code *)0x10:
              (*pcVar19)();
              pcVar3 = (code *)(*pcRam00000000)(1);
              if (pcRam20107120 != (code *)0x0) {
                pcVar3 = (code *)(*pcRam20107120)(3);
                return pcVar3;
              }
              sVar22 = 3;
              do {
                *(undefined1 *)((int)unaff_r7 + 7) = 0;
                bVar29 = *(byte *)((int)unaff_r7 + 7);
                while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                  bVar29 = *(byte *)((int)unaff_r7 + 7);
                }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                sVar22 = sVar22 + -1;
              } while (sVar22 != 0);
              return pcVar3;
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
                FUN_0c34dae0(pcVar14,&UNK_0c28de98,pcVar14 + -0x61);
              }
              pcVar3 = (code *)FUN_0c34d4c8(pcVar14);
              return pcVar3;
            default:
              goto LAB_0c28b3b6;
            }
          }
          if (pcVar14 != (code *)0x11) {
LAB_0c28d0e4:
            iVar13 = unaff_r10[2];
            unaff_r7[0x12] = 0;
            break;
          }
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            iVar34 = 0xc28de71;
            FUN_0c286e5c();
            pcVar14 = *(code **)(unaff_r7[0x16] + 8);
            pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar24 = extraout_s14_23;
            uVar36 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar14 = *(code **)(unaff_r7[0x16] + 8);
          }
          goto LAB_0c28b258;
        }
        pcVar14 = pcVar14 + -1;
        pcVar17 = (code *)&UNK_0c28df2c;
        switch(pcVar14) {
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
            iVar34 = 5;
          }
          else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
            unaff_s16 = 800.0;
            iVar34 = 6;
          }
          else {
            if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
              bVar29 = 5;
              goto code_r0x0c34b2da;
            }
            unaff_s16 = 1600.0;
            iVar34 = 7;
          }
          bVar29 = *(byte *)(iVar34 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
          iVar34 = (int)unaff_r7 + 7;
          bRam000001e4 = bVar29 | bRam000001e4 & 0xf0;
          *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
          FUN_0c349adc(0,0x21,iVar34,1);
          iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
          *(int *)pcVar14 = iRam00000050;
          *(undefined1 *)((int)unaff_r7 + 7) = 4;
          FUN_0c349adc(0,2,iVar34,1);
          FUN_0c135d0c(10);
          cVar25 = -1;
          do {
            if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
              return (code *)0x0;
            }
            FUN_0c349b78(0,2,iVar34,1);
            cVar25 = cVar25 + -1;
          } while (cVar25 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          return (code *)0x0;
        case (code *)0x2:
          goto FUN_0c34e11a;
        case (code *)0x3:
FUN_0c34e380:
          pcVar3 = (code *)FUN_0c350400(0x201070f8,0);
          return pcVar3;
        case (code *)0x4:
FUN_0c34e364:
          return pcVar32;
        case (code *)0x8:
FUN_0c34e0dc:
          pcVar32 = (code *)&UNK_0c34e370;
          break;
        case (code *)0x9:
          break;
        case (code *)0xa:
FUN_0c34e4c8:
          if (*(code **)pcVar19 != (code *)0x0) {
            (**(code **)pcVar19)();
          }
          uRam20107162 = 0;
          *param_4 = (code)0x1;
          uRam20107161 = 0;
          uRam20107160 = 0;
          pcVar3 = (code *)FUN_0c35047c();
          *(int *)(param_4 + 4) = *(int *)(param_4 + 4);
          return pcVar3;
        case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          UNK_0c28df38 = SUB41(pcVar32,0);
FUN_0c34e08e:
          *(ulonglong *)(pcVar14 + 0x28) = CONCAT44(uVar36,uVar24);
          *(ulonglong *)(pcVar14 + 0x60) = CONCAT44(uVar36,uVar24);
          *(ulonglong *)(pcVar14 + 0x98) = CONCAT44(uVar36,uVar24);
          *(ulonglong *)(pcVar14 + 0xd0) = CONCAT44(uVar36,uVar24);
          *(int *)(pcVar14 + 0x140) = 0;
          *(int *)(pcVar14 + 0xc) = 0x2cd0b258;
          *(int *)(pcVar14 + 0x44) = 0x2cd0b258;
          *(int *)(pcVar14 + 0x7c) = 0x2cd0b258;
          *(int *)(pcVar14 + 0xb4) = 0x2cd0b258;
          pcVar14[0x34] = (code)0x0;
          pcVar14[0x6c] = SUB41(pcVar32,0);
          *(int *)(pcVar14 + 0x30) = 10000;
          *(int *)(pcVar14 + 0x68) = 10000;
          *(int *)(pcVar14 + 0xa0) = 10000;
          *(int *)(pcVar14 + 0xd8) = 10000;
          break;
        case (code *)0xd:
FUN_0c34e6ac:
          pcVar32 = pcVar26;
FUN_0c34e696:
          *(char *)(unaff_r7 + 2) = (char)pcVar32;
          pcVar19 = *(code **)pcVar19;
          *(char *)((int)unaff_r7 + 9) = (char)iVar34;
          *(char *)((int)unaff_r7 + 10) = (char)param_4;
          *(char *)((int)unaff_r7 + 0xb) = (char)pcVar33;
          *(char *)((int)unaff_r7 + 0xd) = (char)pcVar17;
          (*pcVar19)(unaff_r7 + 2,7);
          if (pcRam20107120 == (code *)0x0) {
            sVar22 = 4;
            do {
              *(undefined1 *)((int)unaff_r7 + 6) = 0;
              bVar29 = *(byte *)((int)unaff_r7 + 6);
              while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
                bVar29 = *(byte *)((int)unaff_r7 + 6);
              }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              sVar22 = sVar22 + -1;
            } while (sVar22 != 0);
          }
          else {
            (*pcRam20107120)(4);
          }
          pcVar3 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 == (code *)0x0) {
            sVar22 = 3;
            do {
              *(undefined1 *)((int)unaff_r7 + 7) = 0;
              bVar29 = *(byte *)((int)unaff_r7 + 7);
              while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                bVar29 = *(byte *)((int)unaff_r7 + 7);
              }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              sVar22 = sVar22 + -1;
            } while (sVar22 != 0);
            return pcVar3;
          }
          pcVar3 = (code *)(*pcRam20107120)(3);
          return pcVar3;
        case (code *)0xe:
          goto FUN_0c34e696;
        case (code *)0xf:
        case (code *)0x10:
          pcVar33 = (code *)LZCOUNT(unaff_r7);
          pcVar3 = (code *)0x0;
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
              pcStack00000004 = pcVar26;
              baseball();
              pcVar26 = pcStack00000004;
            }
            pcVar32 = (code *)(*pcRam2010710c)(pcVar32,pcVar26);
          }
          return pcVar32;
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
          uVar37 = FUN_0c83f708();
          pcVar26 = (code *)((ulonglong)uVar37 >> 0x20);
          *(short *)((int)uVar37 + 0x3c) = (short)unaff_r7;
          unaff_r7 = (int *)((int)uVar37 * 0x40000000);
          *(char *)(unaff_r7 + 1) = (char)pcVar14;
          uRam00000015 = 0x10;
          pcVar14[5] = cVar2;
          pcVar14[5] = SUB81((ulonglong)uVar37 >> 0x20,0);
          pcVar14[5] = (code)0x10;
          pcVar32 = (code *)0x10;
FUN_0c34e540:
          pcVar17 = (code *)&stack0x000002a8;
          pcVar32[5] = SUB41(pcVar14,0);
          pcVar32 = (code *)0x10;
          piStack_c = unaff_r7;
FUN_0c34e54e:
          if (pcVar32 == (code *)0x0) {
            param_4 = (code *)0x0;
FUN_0c34e5ca:
          }
          else {
            if (pcVar26 != (code *)0x0) {
              if (pcVar17 == (code *)0x0) {
                pcVar33 = pcVar32 + 2;
                pcVar3 = pcVar32 + (int)pcVar26 * 4;
                param_4 = (code *)0x0;
                goto code_r0x0c34e5e6;
              }
              param_4 = (code *)0x0;
              pcVar3 = pcVar32 + 2;
              pcVar4 = pcVar32 + (int)pcVar26 * 4;
              pcVar14 = pcVar32;
              goto code_r0x0c34e56c;
            }
            param_4 = (code *)0x0;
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
          piStack_c = piVar31;
          if (pcVar32 != (code *)0x0) {
            piVar31 = *(int **)(*(int *)(pcVar32 + 0x140) + 0x18);
            (**(code **)(*piVar31 + 4))(piVar31,*(undefined1 *)(*(int *)(pcVar32 + 0x140) + 4),2,6);
            *(undefined4 *)(pcVar32 + 0x1a5a) = 0;
            shuffle_ball();
            FUN_0c3513f4();
            pcVar3 = (code *)FUN_0c34d4c8(pcVar32);
            if ((pcVar32[0x1a60] != (code)0x0) &&
               (pcVar3 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar32[0x1a60] != (code)0x0)) {
              pcVar3 = (code *)FUN_0c34dae0(pcVar32);
              return pcVar3;
            }
            return pcVar3;
          }
          FUN_0c124180(0x2cb6dfdc,0x6c5);
          uVar20 = extraout_r1;
          do {
            bVar29 = (byte)pcVar32;
            uStack_10 = (uint)pcVar32 & 0xff;
            while (bVar29 < 9) {
              bVar29 = (char)uStack_10 + 1;
              uStack_10 = (uint)bVar29;
            }
            uVar20 = uVar20 - 1 & 0xffff;
          } while (uVar20 != 0);
          (*pcRam00000000)(1);
          if (pcRam00000000 == (code *)0x0) {
            sVar22 = 3;
            do {
              bVar29 = 0;
              do {
                bVar29 = bVar29 + 1;
              } while (bVar29 < 9);
              sVar22 = sVar22 + -1;
            } while (sVar22 != 0);
          }
          else {
            (*pcRam00000000)(3);
          }
          (*pcRam00000000)(0);
          piStack_c = (int *)CONCAT31(piStack_c._1_3_,0xf1);
          (**(code **)pcVar27)(&piStack_c,1);
          (*pcRam20107118)(param_4,pcVar3);
          if (pcRam00000000 == (code *)0x0) {
            sVar22 = 4;
            do {
              bVar29 = 0;
              do {
                bVar29 = bVar29 + 1;
              } while (bVar29 < 9);
              sVar22 = sVar22 + -1;
            } while (sVar22 != 0);
          }
          else {
            (*pcRam00000000)(4);
          }
          pcVar3 = (code *)(*pcRam00000000)(1);
          if (pcRam00000000 == (code *)0x0) {
            sVar22 = 3;
            do {
              bVar29 = 0;
              do {
                bVar29 = bVar29 + 1;
              } while (bVar29 < 9);
              sVar22 = sVar22 + -1;
            } while (sVar22 != 0);
            return pcVar3;
          }
          pcVar3 = (code *)(*pcRam00000000)(3);
          return pcVar3;
        default:
          goto LAB_0c28b3b6;
        }
FUN_0c34e0ca:
        *(code **)(pcVar14 + 0x24) = pcVar14;
        *(code **)(pcVar14 + 0x5c) = pcVar14;
        *(code **)(pcVar14 + 0x94) = pcVar14;
        *(code **)(pcVar14 + 0xcc) = pcVar14;
        pcVar14[0xdc] = SUB41(pcVar27,0);
        pcVar14[0xa4] = SUB41(unaff_r10,0);
        indoor_skating(pcVar32);
        iVar34 = FUN_0c351d24();
        if (iVar34 == 0) {
          pcVar21 = *(code **)(pcVar14 + 0x140);
          pcVar32 = *(code **)(pcVar21 + 0x18);
          pcVar17 = (code *)0x0;
FUN_0c34e0f4:
          pcVar19 = pcVar14;
          (**(code **)(*(int *)pcVar32 + 8))(pcVar32,pcVar21[8],pcVar17);
          puVar15 = *(undefined4 **)(*(int *)(pcVar19 + 0x140) + 0x18);
          pcVar33 = (code *)(**(code **)*puVar15)
                                      (puVar15,*(undefined1 *)(*(int *)(pcVar19 + 0x140) + 4));
          pcVar14 = pcVar19;
          if ((int)pcVar33 < 0) {
            FUN_0c130d20(pcVar27,0x2cb6e43c,0x2cd0b248,pcVar33);
          }
          else {
            pcVar32 = *(code **)(*(int *)(pcVar19 + 0x140) + 0x18);
            pcVar26 = (code *)(uint)*(byte *)(*(int *)(pcVar19 + 0x140) + 4);
FUN_0c34e11a:
            pcVar4 = (code *)0x0;
            iVar34 = (**(code **)(*(int *)pcVar32 + 0x14))(pcVar32,pcVar26,&UNK_0c40d9b9,pcVar19);
            if (iVar34 == 0) {
              FUN_0c130d20(pcVar27,0x2cb6e460,0x2cd0b248,0xfffffffb);
              pcVar33 = (code *)0xfffffffb;
            }
            else {
              piVar31 = *(int **)(*(int *)(pcVar14 + 0x140) + 0x18);
              pcVar33 = (code *)(**(code **)(*piVar31 + 4))
                                          (piVar31,*(undefined1 *)(*(int *)(pcVar14 + 0x140) + 4));
              if ((int)pcVar33 < 0) {
                FUN_0c130d20(pcVar27,0x2cb6e47c,0x2cd0b248,pcVar33);
              }
              else {
                pcVar3 = (code *)((int)pcVar3 << 2);
                pcVar27 = pcVar14;
FUN_0c34e142:
                while( true ) {
                  pcVar33 = (code *)FUN_0c0e9c78(pcVar27,pcVar3 + (int)pcVar4);
                  if ((int)pcVar33 < 0) break;
                  pcVar4 = pcVar4 + 1;
                  pcVar27 = pcVar27 + 0x38;
                  if (pcVar4 == (code *)0x4) {
                    FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                    return pcVar33;
                  }
                }
                pcStack00000000 = pcVar33;
                FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,pcVar3 + (int)pcVar4);
                if (((uint)pcVar4 & 0xff) != 0) {
                  uVar20 = ((uint)pcVar4 & 0xff) - 1;
                  pcVar27 = pcVar14 + (uVar20 & 0xff) * 0x38;
                  pcVar19 = pcVar3 + (uVar20 & 0xff);
                  do {
                    FUN_0c0e9cfc(pcVar27,pcVar19);
                    bVar35 = pcVar19 != pcVar3;
                    pcVar27 = pcVar27 + -0x38;
                    pcVar19 = pcVar19 + -1;
                  } while (bVar35);
                }
              }
              (**(code **)(**(int **)(*(int *)(pcVar14 + 0x140) + 0x18) + 0x18))
                        (*(int **)(*(int *)(pcVar14 + 0x140) + 0x18),&UNK_0c40d9b9);
            }
          }
        }
        else {
          pcVar33 = (code *)-iVar34;
          FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar33);
        }
        aod_alarm_cb(pcVar14);
        return pcVar33;
      case (code *)0xd:
        iVar13 = unaff_r10[2];
        if (pcVar19 != (code *)0x0) {
          iVar8 = unaff_r10[3];
          piVar31 = *(int **)(unaff_r7[0x13] + 0x24);
          if (iVar8 == iVar13) {
            piVar28 = (int *)unaff_r10[1];
            if ((piVar28 != (int *)0x0) && (*piVar28 == 0)) {
              *piVar28 = 0xa1;
            }
            iVar13 = 0;
          }
          else {
            unaff_r10[3] = iVar8 + -8;
            if (*(char *)(iVar8 + -4) == '\x01') {
              iVar13 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar13 = *(int *)(iVar8 + -8);
              if (*(char *)(iVar8 + -4) == '\x02') {
                iVar13 = iVar13 << 0x10;
              }
            }
          }
          *piVar31 = iVar13;
          *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
          iVar13 = unaff_r10[3];
          if (iVar13 == unaff_r10[2]) {
            piVar31 = (int *)unaff_r10[1];
            if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
              *piVar31 = 0xa1;
            }
            iVar8 = 0;
          }
          else {
            unaff_r10[3] = iVar13 + -8;
            if (*(char *)(iVar13 + -4) == '\x01') {
              iVar8 = *(int *)(iVar13 + -8) + 0x2000 + (*(int *)(iVar13 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar8 = *(int *)(iVar13 + -8);
              if (*(char *)(iVar13 + -4) == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
          }
          iVar13 = unaff_r7[0x13];
          piVar31 = *(int **)(iVar13 + 0x20);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          *piVar31 = *piVar31 + iVar8;
          if (*(char *)(iVar13 + 0x2f) != '\0') goto LAB_0c28c77c;
          if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
          unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar8;
          iVar13 = unaff_r10[2];
        }
        break;
      case (code *)0xe:
        if ((pcVar19 != (code *)0x0) && (unaff_r7[0x11] == 0)) {
          iVar34 = 0xc28c0e5;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
          unaff_r7[0x24] = 0;
          unaff_r7[0x25] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
          unaff_r7[0x26] = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x23] = unaff_r7[10];
          unaff_r7[0x3e] = 0;
          unaff_r7[0x36] = 0;
          iVar13 = unaff_r7[0xe];
          unaff_r7[0x28] = 0;
          unaff_r7[0x29] = 0;
          if (0 < iVar13) {
            iVar12 = unaff_r7[9] + (iVar13 + -1) * 0x10;
            iVar7 = unaff_r7[0x17];
            iVar8 = iVar13 + -1;
            iVar13 = iVar13 + -2;
            do {
              if (iVar8 < 0x11) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (iVar8 == 0) goto code_r0x0c28c14c;
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (*(int *)(iVar7 + 4) == 0) {
                  *(undefined4 *)(iVar7 + 4) = 0x82;
                }
              }
              iVar12 = iVar12 + -0x10;
              iVar8 = iVar13;
              iVar13 = iVar13 + -1;
            } while( true );
          }
          goto LAB_0c28c150;
        }
        piVar31 = (int *)unaff_r10[2];
        if ((((int)unaff_r10[3] - (int)piVar31 & 0xffffffdfU) == 8) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar31) {
            piVar31 = (int *)unaff_r10[1];
            if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
              *piVar31 = 0x82;
            }
            iVar34 = 0;
          }
          else {
            iVar34 = *piVar31;
            if ((char)piVar31[1] == '\x01') {
              iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar31[1] == '\x02') {
              iVar34 = iVar34 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar34 + unaff_r7[2];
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
            iVar13 = unaff_r10[2];
            iVar34 = unaff_r10[3];
            if (8 < (uint)(iVar34 - iVar13)) {
              if (unaff_r7[5] != 0) goto LAB_0c28c77a;
              if (iVar34 == iVar13) {
                piVar31 = (int *)unaff_r10[1];
                if (piVar31 == (int *)0x0) {
                  iVar8 = unaff_r7[5];
LAB_0c28e1dc:
                  iVar12 = iVar34;
                  if (piVar31 != (int *)0x0) goto LAB_0c28e1de;
                }
                else {
                  if (*piVar31 == 0) {
                    *piVar31 = 0xa1;
LAB_0c28db4c:
                    iVar8 = 0;
                    iVar13 = unaff_r10[2];
                    goto LAB_0c28db52;
                  }
                  iVar8 = unaff_r7[5];
LAB_0c28e1de:
                  iVar12 = iVar34;
                  if (*piVar31 == 0) {
                    *piVar31 = 0xa1;
                    iVar13 = unaff_r10[2];
                    uVar24 = 0;
                    goto LAB_0c28db78;
                  }
                }
                uVar24 = 0;
LAB_0c28e1e4:
                piVar31 = (int *)unaff_r10[1];
                if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                  *piVar31 = 0xa1;
                  iVar13 = unaff_r10[2];
                  iVar12 = unaff_r10[3];
                }
                pcVar3 = (code *)0x0;
              }
              else {
                if (*(char *)(iVar34 + -4) == '\x02') {
                  unaff_r10[3] = iVar34 + -8;
                  iVar8 = *(int *)(iVar34 + -8);
LAB_0c28db52:
                  iVar34 = unaff_r10[3];
                  if (iVar34 == iVar13) {
                    piVar31 = (int *)unaff_r10[1];
                    goto LAB_0c28e1dc;
                  }
                  if (*(char *)(iVar34 + -4) != '\x02') {
                    piVar31 = (int *)unaff_r10[1];
                    goto LAB_0c28ddb8;
                  }
                  unaff_r10[3] = iVar34 + -8;
                  uVar24 = *(undefined4 *)(iVar34 + -8);
LAB_0c28db78:
                  iVar12 = unaff_r10[3];
                  iVar34 = iVar12;
                  if (iVar12 == iVar13) goto LAB_0c28e1e4;
                }
                else {
                  piVar31 = (int *)unaff_r10[1];
                  if (piVar31 == (int *)0x0) {
                    iVar8 = unaff_r7[5];
                  }
                  else {
                    if (*piVar31 == 0) {
                      *piVar31 = 0xa0;
                      goto LAB_0c28db4c;
                    }
                    iVar8 = unaff_r7[5];
LAB_0c28ddb8:
                    if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                      *piVar31 = 0xa0;
                      iVar13 = unaff_r10[2];
                      uVar24 = 0;
                      goto LAB_0c28db78;
                    }
                  }
                  uVar24 = 0;
                }
                iVar12 = iVar34 + -8;
                unaff_r10[3] = iVar12;
                if (*(char *)(iVar34 + -4) == '\x01') {
                  pcVar3 = (code *)(*(int *)(iVar34 + -8) + 0x2000 + (*(int *)(iVar34 + -8) >> 0x1f)
                                   >> 0xe);
                }
                else if (*(char *)(iVar34 + -4) == '\x02') {
                  pcVar3 = (code *)(*(int *)(iVar34 + -8) << 0x10);
                }
                else {
                  pcVar3 = *(code **)(iVar34 + -8);
                }
              }
              unaff_r7[0xfb6] = (int)pcVar3;
              if (iVar12 == iVar13) {
                piVar31 = (int *)unaff_r10[1];
                if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                  *piVar31 = 0xa1;
                }
                pcVar33 = (code *)0x0;
              }
              else {
                unaff_r10[3] = iVar12 + -8;
                if (*(char *)(iVar12 + -4) == '\x01') {
                  pcVar33 = (code *)(*(int *)(iVar12 + -8) + 0x2000 +
                                     (*(int *)(iVar12 + -8) >> 0x1f) >> 0xe);
                }
                else {
                  pcVar33 = *(code **)(iVar12 + -8);
                  if (*(char *)(iVar12 + -4) == '\x02') {
                    pcVar33 = (code *)((int)pcVar33 << 0x10);
                  }
                }
              }
              iVar34 = unaff_r7[0x13];
              unaff_r7[0xfb5] = (int)pcVar33;
              pcVar4 = (code *)FUN_0c285adc(iVar34,iVar8,unaff_r7 + 0x61);
              if (pcVar4 == (code *)0x0) {
                pcStack00000000 = (code *)0x1;
                pcStack00000004 = pcVar33;
                pcStack00000008 = pcVar3;
                FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                (**(code **)(iVar34 + 0x254))
                          (*(undefined4 *)(iVar34 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]
                          );
                pcVar4 = (code *)FUN_0c285adc(iVar34,uVar24,unaff_r7 + 0x61);
                if (pcVar4 == (code *)0x0) {
                  pcStack00000000 = (code *)0x1;
                  iVar34 = unaff_r7[0x17];
                  pcStack00000004 = pcVar4;
                  pcStack00000008 = pcVar4;
                  FUN_0c28af84(iVar34,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                  (**(code **)(unaff_r7[0x13] + 0x254))
                            (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                             unaff_r7[99] - unaff_r7[0x62]);
                  iVar34 = *(int *)(iVar34 + 4);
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
        iVar13 = unaff_r10[2];
        iVar8 = unaff_r10[3];
        if (iVar8 == iVar13) {
          piVar31 = (int *)unaff_r10[1];
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa1;
          }
LAB_0c28c08c:
          iVar8 = 0;
        }
        else {
          if (*(char *)(iVar8 + -4) != '\x02') {
            piVar31 = (int *)unaff_r10[1];
            if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
              *piVar31 = 0xa0;
            }
            goto LAB_0c28c08c;
          }
          unaff_r10[3] = iVar8 + -8;
          iVar8 = *(int *)(iVar8 + -8);
          if (iVar8 < 0) break;
        }
        *(int *)(unaff_r7[0x17] + 0x78) = iVar8;
        iVar13 = unaff_r10[2];
        break;
      case (code *)0x10:
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
        iVar13 = unaff_r7[0x17];
        if (*(int *)(iVar13 + 0x60) == 0) goto LAB_0c28ce62;
        iVar34 = 0xc28bf21;
        iVar8 = (**(code **)(*(int *)(iVar13 + 0x224) + 0xc))
                          (iVar13 + 0x5c,*(undefined4 *)(iVar13 + 0x78),
                           *(undefined4 *)(iVar13 + 0x7c),*(undefined4 *)(iVar13 + 0x80));
        uVar24 = extraout_s14_10;
        uVar36 = extraout_s15_10;
        if (iVar8 != 0) {
          iVar34 = 0xc28bf33;
          pcVar4 = (code *)(**(code **)(*(int *)(iVar13 + 0x224) + 0x10))
                                     (iVar13 + 0x5c,*(undefined4 *)(iVar13 + 0x78),
                                      *(undefined4 *)(iVar13 + 0x7c),*(undefined4 *)(iVar13 + 0x80))
          ;
          uVar24 = extraout_s14_11;
          uVar36 = extraout_s15_11;
          if (pcVar4 == (code *)0x0) goto LAB_0c28bf38;
          iVar34 = *(int *)(unaff_r7[0x17] + 4);
          goto LAB_0c28b4ac;
        }
LAB_0c28bf38:
        param_4 = (code *)unaff_r10[2];
        pcVar14 = (code *)unaff_r10[3];
        if (pcVar14 == param_4) {
          piVar31 = (int *)unaff_r10[1];
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa1;
            pcVar14 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        if (pcVar14[-4] != (code)0x2) {
          piVar31 = (int *)unaff_r10[1];
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa0;
            pcVar14 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        unaff_r10[3] = pcVar14 + -8;
        uVar20 = *(uint *)(pcVar14 + -8);
        unaff_r7[0xf] = (int)(pcVar14 + -8);
        if ((uint)unaff_r7[8] < uVar20) goto LAB_0c28c77a;
        iVar34 = *(int *)(unaff_r7[0x17] + 0x70) * uVar20;
        iVar13 = unaff_r7[0xf] - (int)param_4;
        pcVar19 = (code *)((iVar13 >> 3) - iVar34);
        pcVar14 = pcVar19 + uVar20;
        if (uVar20 == 0) {
          pcVar14 = (code *)unaff_r7[0xf];
          goto LAB_0c28d2f0;
        }
        *unaff_r7 = iVar34;
        unaff_r7[1] = uVar20;
        unaff_r7[0xb] = (int)pcVar14;
        goto LAB_0c28bf86;
      case (code *)0x13:
      case (code *)0x14:
        iVar13 = unaff_r10[2];
        if (((uint)(unaff_r10[3] - iVar13) < 9) || ((char)unaff_r7[0x24] == '\0')) {
          pcStack00000004 = (code *)0x0;
          pcStack00000000 = (code *)((int)unaff_r7 + 99);
          iVar34 = 0xc28b6dd;
          FUN_0c28a44c(unaff_r7[0x17]);
          if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
          uVar20 = unaff_r7[0x3e] + unaff_r7[0x36];
          param_4 = (code *)0x0;
          if (pcVar27 == (code *)0x13) {
            uVar24 = extraout_s14_01;
            uVar36 = extraout_s15_01;
            if (uVar20 < 0x61) {
              uVar6 = uVar20 + 7 >> 3;
              unaff_r7[0x25] = uVar20;
              unaff_r7[0x26] = uVar6;
              *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
              if (uVar20 != 0) {
                puVar15 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar15[3];
                if (puVar11 < (undefined1 *)puVar15[2]) {
                  puVar15[3] = puVar11 + 1;
                  uVar10 = *puVar11;
                  uVar6 = unaff_r7[0x26];
                }
                else {
                  piVar31 = (int *)*puVar15;
                  uVar10 = 0;
                  if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                    *piVar31 = 0x55;
                    uVar6 = unaff_r7[0x26];
                  }
                }
                *(undefined1 *)(unaff_r7 + 0x27) = uVar10;
                if (1 < uVar6) {
                  puVar15 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar15[3];
                  if (puVar11 < (undefined1 *)puVar15[2]) {
                    puVar15[3] = puVar11 + 1;
                    uVar10 = *puVar11;
                    uVar6 = unaff_r7[0x26];
                  }
                  else {
                    piVar31 = (int *)*puVar15;
                    if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                      uVar10 = 0;
                    }
                    else {
                      *piVar31 = 0x55;
                      uVar6 = unaff_r7[0x26];
                      uVar10 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar10;
                  if (2 < uVar6) {
                    puVar15 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar15[3];
                    if (puVar11 < (undefined1 *)puVar15[2]) {
                      puVar15[3] = puVar11 + 1;
                      uVar10 = *puVar11;
                      uVar6 = unaff_r7[0x26];
                    }
                    else {
                      piVar31 = (int *)*puVar15;
                      if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                        uVar10 = 0;
                      }
                      else {
                        *piVar31 = 0x55;
                        uVar6 = unaff_r7[0x26];
                        uVar10 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar10;
                    if (3 < uVar6) {
                      puVar15 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar15[3];
                      if (puVar11 < (undefined1 *)puVar15[2]) {
                        puVar15[3] = puVar11 + 1;
                        uVar10 = *puVar11;
                        uVar6 = unaff_r7[0x26];
                      }
                      else {
                        piVar31 = (int *)*puVar15;
                        if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                          uVar10 = 0;
                        }
                        else {
                          *piVar31 = 0x55;
                          uVar6 = unaff_r7[0x26];
                          uVar10 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar10;
                      if (4 < uVar6) {
                        puVar15 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar15[3];
                        if (puVar11 < (undefined1 *)puVar15[2]) {
                          puVar15[3] = puVar11 + 1;
                          uVar10 = *puVar11;
                          uVar6 = unaff_r7[0x26];
                        }
                        else {
                          piVar31 = (int *)*puVar15;
                          if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                            uVar10 = 0;
                          }
                          else {
                            *piVar31 = 0x55;
                            uVar6 = unaff_r7[0x26];
                            uVar10 = 0;
                          }
                        }
                        *(undefined1 *)(unaff_r7 + 0x28) = uVar10;
                        if (5 < uVar6) {
                          puVar15 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar15[3];
                          if (puVar11 < (undefined1 *)puVar15[2]) {
                            puVar15[3] = puVar11 + 1;
                            uVar10 = *puVar11;
                            uVar6 = unaff_r7[0x26];
                          }
                          else {
                            piVar31 = (int *)*puVar15;
                            if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                              uVar10 = 0;
                            }
                            else {
                              *piVar31 = 0x55;
                              uVar6 = unaff_r7[0x26];
                              uVar10 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar10;
                          if (6 < uVar6) {
                            puVar15 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar15[3];
                            if (puVar11 < (undefined1 *)puVar15[2]) {
                              puVar15[3] = puVar11 + 1;
                              uVar10 = *puVar11;
                              uVar6 = unaff_r7[0x26];
                            }
                            else {
                              piVar31 = (int *)*puVar15;
                              if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                                uVar10 = 0;
                              }
                              else {
                                *piVar31 = 0x55;
                                uVar6 = unaff_r7[0x26];
                                uVar10 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar10;
                            if (7 < uVar6) {
                              puVar15 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar15[3];
                              if (puVar11 < (undefined1 *)puVar15[2]) {
                                puVar15[3] = puVar11 + 1;
                                uVar10 = *puVar11;
                                uVar6 = unaff_r7[0x26];
                              }
                              else {
                                piVar31 = (int *)*puVar15;
                                if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                                  uVar10 = 0;
                                }
                                else {
                                  *piVar31 = 0x55;
                                  uVar6 = unaff_r7[0x26];
                                  uVar10 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar10;
                              if (8 < uVar6) {
                                puVar15 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar15[3];
                                if (puVar11 < (undefined1 *)puVar15[2]) {
                                  puVar15[3] = puVar11 + 1;
                                  uVar10 = *puVar11;
                                  uVar6 = unaff_r7[0x26];
                                }
                                else {
                                  piVar31 = (int *)*puVar15;
                                  if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                                    uVar10 = 0;
                                  }
                                  else {
                                    *piVar31 = 0x55;
                                    uVar6 = unaff_r7[0x26];
                                    uVar10 = 0;
                                  }
                                }
                                *(undefined1 *)(unaff_r7 + 0x29) = uVar10;
                                if (9 < uVar6) {
                                  puVar15 = (undefined4 *)unaff_r7[0x16];
                                  puVar11 = (undefined1 *)puVar15[3];
                                  if (puVar11 < (undefined1 *)puVar15[2]) {
                                    puVar15[3] = puVar11 + 1;
                                    uVar10 = *puVar11;
                                    uVar6 = unaff_r7[0x26];
                                  }
                                  else {
                                    piVar31 = (int *)*puVar15;
                                    if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                                      uVar10 = 0;
                                    }
                                    else {
                                      *piVar31 = 0x55;
                                      uVar6 = unaff_r7[0x26];
                                      uVar10 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar10;
                                  if (10 < uVar6) {
                                    puVar15 = (undefined4 *)unaff_r7[0x16];
                                    puVar11 = (undefined1 *)puVar15[3];
                                    if (puVar11 < (undefined1 *)puVar15[2]) {
                                      puVar15[3] = puVar11 + 1;
                                      uVar10 = *puVar11;
                                      uVar6 = unaff_r7[0x26];
                                    }
                                    else {
                                      piVar31 = (int *)*puVar15;
                                      if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
                                        uVar10 = 0;
                                      }
                                      else {
                                        *piVar31 = 0x55;
                                        uVar6 = unaff_r7[0x26];
                                        uVar10 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar10;
                                    if (0xb < uVar6) {
                                      puVar15 = (undefined4 *)unaff_r7[0x16];
                                      pbVar18 = (byte *)puVar15[3];
                                      if (pbVar18 < (byte *)puVar15[2]) {
                                        puVar15[3] = pbVar18 + 1;
                                        param_4 = (code *)(uint)*pbVar18;
                                      }
                                      else {
                                        piVar31 = (int *)*puVar15;
                                        if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                                          *piVar31 = 0x55;
                                        }
                                      }
                                      *(char *)((int)unaff_r7 + 0xa7) = (char)param_4;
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
              piVar31 = (int *)unaff_r7[0x23];
              if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                *piVar31 = 0x12;
                iVar13 = unaff_r10[2];
                break;
              }
            }
            goto LAB_0c28b3b6;
          }
          func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
          iVar34 = unaff_r7[0x17];
          unaff_r7[0x2a] = unaff_r7[10];
          unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
          uVar10 = *(undefined1 *)(iVar34 + 0xb8);
          unaff_r7[0x65] = unaff_r7[0x10];
          unaff_r7[0x2c] = 0;
          unaff_r7[0x2d] = 0;
          unaff_r7[0x2e] = 0;
          unaff_r7[0x2f] = 0;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x30] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x191) = uVar10;
          unaff_r7[0x61] = iVar34;
          unaff_r7[0x62] = (int)(unaff_r7 + 3000);
          if (uVar20 < 0x61) {
            *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
            uVar6 = uVar20 + 7 >> 3;
            unaff_r7[0x2c] = uVar20;
            unaff_r7[0x2d] = uVar6;
            if (uVar20 != 0) {
              puVar15 = (undefined4 *)unaff_r7[0x16];
              puVar11 = (undefined1 *)puVar15[3];
              if (puVar11 < (undefined1 *)puVar15[2]) {
                puVar15[3] = puVar11 + 1;
                uVar10 = *puVar11;
              }
              else {
                piVar31 = (int *)*puVar15;
                if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                  *piVar31 = 0x55;
                }
                uVar10 = 0;
              }
              *(undefined1 *)(unaff_r7 + 0x2e) = uVar10;
              if (uVar6 != 1) {
                puVar15 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar15[3];
                if (puVar11 < (undefined1 *)puVar15[2]) {
                  puVar15[3] = puVar11 + 1;
                  uVar10 = *puVar11;
                }
                else {
                  piVar31 = (int *)*puVar15;
                  if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                    *piVar31 = 0x55;
                  }
                  uVar10 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar10;
                if (uVar6 != 2) {
                  puVar15 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar15[3];
                  if (puVar11 < (undefined1 *)puVar15[2]) {
                    puVar15[3] = puVar11 + 1;
                    uVar10 = *puVar11;
                  }
                  else {
                    piVar31 = (int *)*puVar15;
                    if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                      *piVar31 = 0x55;
                    }
                    uVar10 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xba) = uVar10;
                  if (uVar6 != 3) {
                    puVar15 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar15[3];
                    if (puVar11 < (undefined1 *)puVar15[2]) {
                      puVar15[3] = puVar11 + 1;
                      uVar10 = *puVar11;
                    }
                    else {
                      piVar31 = (int *)*puVar15;
                      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                        *piVar31 = 0x55;
                      }
                      uVar10 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar10;
                    if (uVar6 != 4) {
                      puVar15 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar15[3];
                      if (puVar11 < (undefined1 *)puVar15[2]) {
                        puVar15[3] = puVar11 + 1;
                        uVar10 = *puVar11;
                      }
                      else {
                        piVar31 = (int *)*puVar15;
                        if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                          *piVar31 = 0x55;
                        }
                        uVar10 = 0;
                      }
                      *(undefined1 *)(unaff_r7 + 0x2f) = uVar10;
                      if (uVar6 != 5) {
                        puVar15 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar15[3];
                        if (puVar11 < (undefined1 *)puVar15[2]) {
                          puVar15[3] = puVar11 + 1;
                          uVar10 = *puVar11;
                        }
                        else {
                          piVar31 = (int *)*puVar15;
                          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                            *piVar31 = 0x55;
                          }
                          uVar10 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar10;
                        if (uVar6 != 6) {
                          puVar15 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar15[3];
                          if (puVar11 < (undefined1 *)puVar15[2]) {
                            puVar15[3] = puVar11 + 1;
                            uVar10 = *puVar11;
                          }
                          else {
                            piVar31 = (int *)*puVar15;
                            if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                              *piVar31 = 0x55;
                            }
                            uVar10 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar10;
                          if (uVar6 != 7) {
                            puVar15 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar15[3];
                            if (puVar11 < (undefined1 *)puVar15[2]) {
                              puVar15[3] = puVar11 + 1;
                              uVar10 = *puVar11;
                            }
                            else {
                              piVar31 = (int *)*puVar15;
                              if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                                *piVar31 = 0x55;
                              }
                              uVar10 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar10;
                            if (uVar6 != 8) {
                              puVar15 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar15[3];
                              if (puVar11 < (undefined1 *)puVar15[2]) {
                                puVar15[3] = puVar11 + 1;
                                uVar10 = *puVar11;
                              }
                              else {
                                piVar31 = (int *)*puVar15;
                                if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                                  *piVar31 = 0x55;
                                }
                                uVar10 = 0;
                              }
                              *(undefined1 *)(unaff_r7 + 0x30) = uVar10;
                              if (uVar6 != 9) {
                                puVar15 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar15[3];
                                if (puVar11 < (undefined1 *)puVar15[2]) {
                                  puVar15[3] = puVar11 + 1;
                                  uVar10 = *puVar11;
                                }
                                else {
                                  piVar31 = (int *)*puVar15;
                                  if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                                    *piVar31 = 0x55;
                                  }
                                  uVar10 = 0;
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar10;
                                if (uVar6 != 10) {
                                  puVar15 = (undefined4 *)unaff_r7[0x16];
                                  puVar11 = (undefined1 *)puVar15[3];
                                  if (puVar11 < (undefined1 *)puVar15[2]) {
                                    puVar15[3] = puVar11 + 1;
                                    uVar10 = *puVar11;
                                  }
                                  else {
                                    piVar31 = (int *)*puVar15;
                                    if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                                      *piVar31 = 0x55;
                                    }
                                    uVar10 = 0;
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar10;
                                  if (uVar6 == 0xc) {
                                    puVar15 = (undefined4 *)unaff_r7[0x16];
                                    pbVar18 = (byte *)puVar15[3];
                                    if (pbVar18 < (byte *)puVar15[2]) {
                                      puVar15[3] = pbVar18 + 1;
                                      param_4 = (code *)(uint)*pbVar18;
                                    }
                                    else {
                                      piVar31 = (int *)*puVar15;
                                      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                                        *piVar31 = 0x55;
                                      }
                                    }
                                    *(char *)((int)unaff_r7 + 0xc3) = (char)param_4;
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
          else if (*(int *)(iVar34 + 4) == 0) {
            *(undefined4 *)(iVar34 + 4) = 0x12;
          }
          pcStack00000000 = (code *)0x0;
          pcStack00000004 = (code *)0x0;
          iVar34 = 0xc28b91b;
          FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
          iVar13 = unaff_r10[2];
          uVar24 = extraout_s14_02;
          uVar36 = extraout_s15_02;
        }
        break;
      case (code *)0x15:
        piVar31 = (int *)unaff_r10[2];
        if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar31)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar31) {
            piVar31 = (int *)unaff_r10[1];
            if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
              *piVar31 = 0x82;
            }
            iVar13 = 0;
          }
          else {
            iVar13 = *piVar31;
            if ((char)piVar31[1] == '\x01') {
              iVar13 = iVar13 + 0x2000 + (iVar13 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar31[1] == '\x02') {
              iVar13 = iVar13 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar13 + unaff_r7[2];
        }
        cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar25 != '\0') goto LAB_0c28c77c;
        iVar13 = unaff_r10[2];
        iVar8 = unaff_r10[3];
        if (iVar8 == iVar13) {
          piVar31 = (int *)unaff_r10[1];
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa1;
            iVar13 = unaff_r10[2];
            iVar7 = unaff_r10[3];
            iVar12 = 0;
            goto LAB_0c28bd5e;
          }
          iVar12 = unaff_r7[0xfb6];
LAB_0c28d87c:
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa1;
          }
          iVar13 = 0;
        }
        else {
          iVar7 = iVar8 + -8;
          unaff_r10[3] = iVar7;
          if (*(char *)(iVar8 + -4) == '\x01') {
            iVar12 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar12 = *(int *)(iVar8 + -8);
            if (*(char *)(iVar8 + -4) == '\x02') {
              iVar12 = iVar12 << 0x10;
            }
          }
LAB_0c28bd5e:
          iVar12 = iVar12 + unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar12;
          if (iVar7 == iVar13) {
            piVar31 = (int *)unaff_r10[1];
            goto LAB_0c28d87c;
          }
          unaff_r10[3] = iVar7 + -8;
          if (*(char *)(iVar7 + -4) == '\x01') {
            iVar13 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar13 = *(int *)(iVar7 + -8);
            if (*(char *)(iVar7 + -4) == '\x02') {
              iVar13 = iVar13 << 0x10;
            }
          }
        }
        iVar8 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar13 + iVar8;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar34 = 0xc28bdbb;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar13 + iVar8,iVar12);
        iVar13 = unaff_r10[2];
        uVar24 = extraout_s14_07;
        uVar36 = extraout_s15_07;
        break;
      case (code *)0x16:
        piVar31 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar31)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar31) {
            piVar31 = (int *)unaff_r10[1];
            if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
              *piVar31 = 0x82;
            }
            iVar13 = 0;
          }
          else {
            iVar13 = *piVar31;
            if ((char)piVar31[1] == '\x01') {
              iVar13 = iVar13 + 0x2000 + (iVar13 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar31[1] == '\x02') {
              iVar13 = iVar13 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar13 + unaff_r7[2];
        }
        cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar25 != '\0') goto LAB_0c28c77c;
        iVar13 = unaff_r10[3];
        if (iVar13 == unaff_r10[2]) {
          piVar31 = (int *)unaff_r10[1];
          if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
            *piVar31 = 0xa1;
          }
          iVar8 = 0;
        }
        else {
          unaff_r10[3] = iVar13 + -8;
          if (*(char *)(iVar13 + -4) == '\x01') {
            iVar8 = *(int *)(iVar13 + -8) + 0x2000 + (*(int *)(iVar13 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar8 = *(int *)(iVar13 + -8);
            if (*(char *)(iVar13 + -4) == '\x02') {
              iVar8 = iVar8 << 0x10;
            }
          }
        }
        iVar13 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar8 + iVar13;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar34 = 0xc28c5a3;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar8 + iVar13,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
        iVar13 = unaff_r10[2];
        uVar24 = extraout_s14_15;
        uVar36 = extraout_s15_15;
        break;
      case (code *)0x19:
        goto code_r0x0c28c464;
      case (code *)0x1a:
        pcVar33 = (code *)unaff_r10[2];
        iVar13 = unaff_r10[3] - (int)pcVar33;
        pcVar3 = (code *)(iVar13 >> 3 & 0xfffffffd);
        pcVar14 = (code *)(iVar13 >> 3 & 2);
        if (pcVar3 <= pcVar14) goto LAB_0c28cb60;
        pcVar19 = (code *)unaff_r7[0xfb5];
        param_4 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28c696;
      case (code *)0x1b:
        param_4 = (code *)unaff_r10[2];
        iVar13 = unaff_r10[3] - (int)param_4;
        pcVar3 = (code *)(iVar13 >> 3 & 0xfffffffd);
        pcVar14 = (code *)(iVar13 >> 3 & 2);
        if (pcVar3 <= pcVar14) goto LAB_0c28ce02;
        pcVar19 = (code *)unaff_r7[0xfb6];
        pcVar27 = (code *)unaff_r7[0xfb5];
        goto LAB_0c28c3b4;
      case (code *)0x1c:
        goto code_r0x0c28c26a;
      case (code *)0x1e:
      case (code *)0x1f:
        param_1 = unaff_r10[2];
        iVar13 = unaff_r10[3] - param_1;
        uVar6 = iVar13 >> 3 & 0xfffffffd;
        uVar20 = iVar13 >> 3 & 2;
        pcVar3 = (code *)(uint)(pcVar27 == (code *)0x1f);
        if (uVar6 <= uVar20) goto LAB_0c28c788;
        pcVar19 = (code *)unaff_r7[0xfb5];
        unaff_r7[0xb] = uVar6;
        unaff_r7[0xc] = (int)pcVar3;
        pcVar14 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28b5f6;
      default:
        if (pcVar27 < (code *)0xf7) {
          if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
          goto LAB_0c28d6e6;
          *(undefined4 *)unaff_r10[3] = pcVar27 + -0x8b;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c28c2b6;
        }
        pcVar4 = *(code **)(unaff_r7[0x16] + 0xc);
        if (pcVar27 < (code *)0xfb) {
          iVar13 = (int)(pcVar27 + -0xf7) * 0x100;
          if (pcVar4 < pcVar14) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar4 + 1;
            iVar13 = iVar13 + (uint)(byte)*pcVar4;
          }
          else {
            piVar31 = *(int **)unaff_r7[0x16];
            if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
              *piVar31 = 0x55;
            }
          }
          iVar13 = iVar13 + 0x6c;
        }
        else {
          if (pcVar27 == (code *)0xff) {
            if (pcVar4 < pcVar14) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar4 + 1;
              uVar20 = (uint)(byte)*pcVar4 << 0x18;
              pcVar4 = pcVar4 + 1;
LAB_0c28d68a:
              pcVar14 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar4 < pcVar14) {
LAB_0c28ec42:
                pcVar19 = pcVar4 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar19;
                uVar6 = (uint)(byte)*pcVar4 << 0x10;
LAB_0c28d6b0:
                if (pcVar14 <= pcVar19) {
                  piVar31 = *(int **)unaff_r7[0x16];
                  if (piVar31 == (int *)0x0) {
                    pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
                    goto LAB_0c28d6c4;
                  }
                  goto LAB_0c28ec5c;
                }
                pcVar27 = pcVar19 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar27;
                uVar16 = (uint)(byte)*pcVar19 << 8;
                goto LAB_0c28ec6c;
              }
              piVar31 = *(int **)unaff_r7[0x16];
              if (piVar31 != (int *)0x0) {
                if (*piVar31 == 0) {
                  *piVar31 = 0x55;
                  pcVar14 = *(code **)(unaff_r7[0x16] + 8);
                  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
                  uVar6 = 0;
                  goto LAB_0c28d6b0;
                }
                uVar6 = 0;
                goto LAB_0c28eccc;
              }
              pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
              uVar6 = 0;
LAB_0c28d6c4:
              uVar16 = 0;
            }
            else {
              puVar15 = (undefined4 *)unaff_r7[0x16];
              piVar31 = (int *)*puVar15;
              if (piVar31 == (int *)0x0) {
                pcVar14 = *(code **)(unaff_r7[0x16] + 8);
                if (pcVar14 <= pcVar4) {
                  uVar20 = 0;
                  goto LAB_0c28ec9e;
                }
                uVar20 = 0;
                goto LAB_0c28ec42;
              }
              if (*piVar31 == 0) {
                *piVar31 = 0x55;
                uVar20 = 0;
                pcVar4 = (code *)puVar15[3];
                goto LAB_0c28d68a;
              }
              pcVar14 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar4 < pcVar14) {
                uVar20 = 0;
                goto LAB_0c28ec42;
              }
              uVar6 = 0;
              uVar20 = 0;
LAB_0c28ec5c:
              if (*piVar31 == 0) {
                *piVar31 = 0x55;
                pcVar14 = *(code **)(unaff_r7[0x16] + 8);
                pcVar27 = *(code **)(unaff_r7[0x16] + 0xc);
                uVar16 = 0;
LAB_0c28ec6c:
                if (pcVar27 < pcVar14) {
                  *(code **)(unaff_r7[0x16] + 0xc) = pcVar27 + 1;
                  uVar20 = uVar20 | (byte)*pcVar27;
                  pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
                }
                else {
                  piVar31 = *(int **)unaff_r7[0x16];
                  if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
                    *piVar31 = 0x55;
                  }
                  pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
                }
              }
              else {
LAB_0c28eccc:
                uVar16 = 0;
                pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
              }
            }
            uVar20 = uVar16 | uVar6 | uVar20;
            puVar5 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
            puVar9 = (uint *)unaff_r10[3];
            if (pcVar19 == (code *)0x0) {
              if (puVar9 == puVar5) goto LAB_0c28d6e6;
              *puVar9 = uVar20;
              *(undefined1 *)(unaff_r10[3] + 4) = 0;
            }
            else {
              iVar13 = unaff_r7[0xd];
              if (64000 < uVar20 + 32000) {
                iVar13 = 1;
              }
              unaff_r7[0xd] = iVar13;
              if (puVar9 == puVar5) goto LAB_0c28d6e6;
              *puVar9 = uVar20;
              *(undefined1 *)(unaff_r10[3] + 4) = 2;
            }
            goto LAB_0c28c2b6;
          }
          iVar13 = (int)(pcVar27 + -0xfb) * 0x100;
          if (pcVar4 < pcVar14) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar4 + 1;
            iVar13 = iVar13 + (uint)(byte)*pcVar4;
          }
          else {
            piVar31 = *(int **)unaff_r7[0x16];
            if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
              *piVar31 = 0x55;
            }
          }
          iVar13 = -0x6c - iVar13;
        }
        if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c28d6e6;
        *(int *)unaff_r10[3] = iVar13;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
        unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c28c2c0:
        pcVar14 = *(code **)(unaff_r7[0x16] + 8);
        pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c28b258;
      }
      goto LAB_0c28b3ba;
    }
LAB_0c28cc96:
    param_3 = unaff_r10[3] - param_1 >> 3;
    if (param_3 <= unaff_r4 - 5) {
      piVar31 = (int *)unaff_r10[1];
      if (piVar31 == (int *)0x0) {
        iVar34 = 0;
        goto LAB_0c28cbae;
      }
      if (*piVar31 == 0) {
        *piVar31 = unaff_r11;
        param_1 = unaff_r10[2];
        param_3 = unaff_r10[3] - param_1 >> 3;
        if (unaff_r4 - 4 < param_3) goto LAB_0c28cbba;
        goto LAB_0c28ccde;
      }
      if (unaff_r4 - 4 < param_3) goto LAB_0c28cbba;
LAB_0c28ce1a:
      in_CY = unaff_r4 - 3 <= param_3;
      in_ZR = param_3 == unaff_r4 - 3;
      unaff_r9 = param_4;
      goto code_r0x0c28ce20;
    }
    iVar34 = unaff_r4 * 8 + -0x28;
    cVar25 = *(char *)(param_1 + iVar34 + 4);
    iVar34 = *(int *)(param_1 + iVar34);
    if (cVar25 == '\x01') {
      iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
    }
    else if (cVar25 == '\x02') {
      iVar34 = iVar34 << 0x10;
    }
LAB_0c28cbae:
    param_4 = param_4 + iVar34;
    if (param_3 <= unaff_r4 - 4) {
LAB_0c28ccde:
      piVar31 = (int *)unaff_r10[1];
      unaff_r9 = param_4;
      if (piVar31 == (int *)0x0) {
        if (param_3 <= unaff_r4 - 3) goto LAB_0c28cbfa;
      }
      else {
        if (*piVar31 != 0) goto LAB_0c28ce1a;
        *piVar31 = unaff_r11;
        param_1 = unaff_r10[2];
        param_3 = unaff_r10[3] - param_1 >> 3;
        if (param_3 <= unaff_r4 - 3) goto LAB_0c28cd0a;
      }
LAB_0c28cbe0:
      iVar34 = unaff_r4 * 8 + -0x18;
      cVar25 = *(char *)(param_1 + iVar34 + 4);
      iVar34 = *(int *)(param_1 + iVar34);
      if (cVar25 == '\x01') {
        param_4 = param_4 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
      }
      else if (cVar25 == '\x02') {
        param_4 = param_4 + iVar34 * 0x10000;
      }
      else {
        param_4 = param_4 + iVar34;
      }
LAB_0c28cbfa:
      pcVar3 = in_lr;
      if (param_3 <= unaff_r4 - 2) goto LAB_0c28cd30;
LAB_0c28cc02:
      iVar34 = unaff_r4 * 8 + -0x10;
      cVar25 = *(char *)(param_1 + iVar34 + 4);
      iVar34 = *(int *)(param_1 + iVar34);
      if (cVar25 == '\x01') {
        pcVar33 = pcVar3 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
      }
      else if (cVar25 == '\x02') {
        pcVar33 = pcVar3 + iVar34 * 0x10000;
      }
      else {
        pcVar33 = pcVar3 + iVar34;
      }
      if (param_3 <= unaff_r4 - 1) goto LAB_0c28cd56;
LAB_0c28cc26:
      iVar34 = unaff_r4 * 8 + -8;
      cVar25 = *(char *)(param_1 + iVar34 + 4);
      iVar34 = *(int *)(param_1 + iVar34);
      if (cVar25 == '\x01') {
        param_4 = param_4 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
      }
      else if (cVar25 == '\x02') {
        param_4 = param_4 + iVar34 * 0x10000;
      }
      else {
        param_4 = param_4 + iVar34;
      }
      in_lr = pcVar33;
      if (unaff_r4 < param_3) goto LAB_0c28cc46;
LAB_0c28cd7a:
      piVar31 = (int *)unaff_r10[1];
      pcVar33 = in_lr;
      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
        *piVar31 = unaff_r11;
      }
      goto LAB_0c28cc60;
    }
LAB_0c28cbba:
    iVar34 = unaff_r4 * 8 + -0x20;
    cVar25 = *(char *)(param_1 + iVar34 + 4);
    iVar34 = *(int *)(param_1 + iVar34);
    if (cVar25 == '\x01') {
      iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
    }
    else if (cVar25 == '\x02') {
      iVar34 = iVar34 << 0x10;
    }
    in_lr = in_lr + iVar34;
    unaff_r9 = param_4;
    if (unaff_r4 - 3 < param_3) goto LAB_0c28cbe0;
LAB_0c28cd0a:
    piVar31 = (int *)unaff_r10[1];
    unaff_r9 = param_4;
    if (piVar31 == (int *)0x0) goto LAB_0c28cbfa;
    if (*piVar31 != 0) goto LAB_0c28ce24;
    *piVar31 = unaff_r11;
    param_1 = unaff_r10[2];
    param_3 = unaff_r10[3] - param_1 >> 3;
    pcVar3 = in_lr;
    if (unaff_r4 - 2 < param_3) goto LAB_0c28cc02;
LAB_0c28cd30:
    piVar31 = (int *)unaff_r10[1];
    pcVar33 = pcVar3;
    if (piVar31 == (int *)0x0) {
      in_lr = pcVar3;
      if (unaff_r4 - 1 < param_3) goto LAB_0c28cc26;
LAB_0c28d07c:
      pcVar33 = in_lr;
      if (unaff_r4 < param_3) {
LAB_0c28cc46:
        cVar25 = *(char *)(param_1 + unaff_r4 * 8 + 4);
        iVar34 = *(int *)(param_1 + unaff_r4 * 8);
        if (cVar25 == '\x01') {
          in_lr = pcVar33 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          in_lr = pcVar33 + iVar34 * 0x10000;
        }
        else {
          in_lr = pcVar33 + iVar34;
        }
      }
      goto LAB_0c28cc60;
    }
    if (*piVar31 != 0) goto LAB_0c28ce2e;
    *piVar31 = unaff_r11;
    param_1 = unaff_r10[2];
    param_3 = unaff_r10[3] - param_1 >> 3;
    if (unaff_r4 - 1 < param_3) goto LAB_0c28cc26;
LAB_0c28cd56:
    piVar31 = (int *)unaff_r10[1];
    in_lr = pcVar33;
    if (piVar31 == (int *)0x0) goto LAB_0c28d07c;
    if (*piVar31 == 0) {
      *piVar31 = unaff_r11;
      param_1 = unaff_r10[2];
      if (unaff_r4 < (uint)(unaff_r10[3] - param_1 >> 3)) goto LAB_0c28cc46;
      goto LAB_0c28cd7a;
    }
  } while( true );
LAB_0c28b5f6:
  uVar16 = iVar13 >> 3;
  unaff_r7[0xf] = (int)pcVar19;
  uVar6 = uVar20 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar20 < uVar16) {
      cVar25 = *(char *)(param_1 + uVar20 * 8 + 4);
      iVar34 = *(int *)(param_1 + uVar20 * 8);
      if (cVar25 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
LAB_0c28b628:
      pcVar14 = pcVar14 + iVar34;
      if (uVar6 < uVar16) {
        cVar25 = *(char *)(param_1 + uVar6 * 8 + 4);
        iVar34 = *(int *)(param_1 + uVar6 * 8);
        if (cVar25 == '\x01') {
          iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar34 = iVar34 << 0x10;
        }
      }
      else {
        piVar31 = (int *)unaff_r10[1];
        if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) goto LAB_0c28cea8;
        *piVar31 = 0x82;
        param_1 = unaff_r10[2];
        uVar16 = unaff_r10[3] - param_1 >> 3;
        iVar34 = 0;
      }
      uVar30 = uVar20 + 2;
      pcVar27 = pcVar19 + iVar34;
      unaff_r7[0xf] = (int)pcVar27;
      if (uVar30 < uVar16) {
        cVar25 = *(char *)(param_1 + uVar30 * 8 + 4);
        iVar34 = *(int *)(param_1 + uVar30 * 8);
        if (cVar25 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
        if (cVar25 == '\x02') {
          pcVar33 = pcVar14 + iVar34 * 0x10000;
        }
        else {
          pcVar33 = pcVar14 + iVar34;
        }
      }
      else {
        piVar31 = (int *)unaff_r10[1];
        pcVar3 = pcVar27;
        if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) goto LAB_0c28ced8;
        *piVar31 = 0x82;
        param_1 = unaff_r10[2];
        uVar16 = unaff_r10[3] - param_1 >> 3;
        pcVar33 = pcVar14;
      }
LAB_0c28b674:
      if (uVar16 <= uVar20 + 3) {
        piVar31 = (int *)unaff_r10[1];
        pcVar3 = (code *)unaff_r7[0xf];
        if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
          *piVar31 = 0x82;
        }
        goto LAB_0c28b698;
      }
LAB_0c28b67c:
      cVar25 = *(char *)(param_1 + (uVar20 + 3) * 8 + 4);
      iVar34 = *(int *)(param_1 + (uVar20 + 3) * 8);
      if (cVar25 == '\x01') {
        pcVar3 = (code *)(unaff_r7[0xf] + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe));
        goto LAB_0c28b698;
      }
      if (cVar25 == '\x02') {
        pcVar3 = (code *)(unaff_r7[0xf] + iVar34 * 0x10000);
        goto LAB_0c28b698;
      }
      iVar13 = unaff_r7[0xb] - uVar20;
      pcVar3 = (code *)(unaff_r7[0xf] + iVar34);
    }
    else {
      piVar31 = (int *)unaff_r10[1];
      iVar34 = 0;
      if (piVar31 == (int *)0x0) goto LAB_0c28b628;
      if (*piVar31 == 0) {
        *piVar31 = 0x82;
        param_1 = unaff_r10[2];
        uVar16 = unaff_r10[3] - param_1 >> 3;
        goto LAB_0c28b628;
      }
LAB_0c28cea8:
      uVar30 = uVar20 + 2;
      pcVar3 = pcVar19;
      if (uVar30 < uVar16) {
        cVar25 = *(char *)(param_1 + uVar30 * 8 + 4);
        iVar34 = *(int *)(param_1 + uVar30 * 8);
        pcVar27 = pcVar19;
        if (cVar25 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
        pcVar33 = pcVar14 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
        goto LAB_0c28b674;
      }
LAB_0c28ced8:
      pcVar27 = pcVar3;
      pcVar33 = pcVar14;
      if (uVar20 + 3 < uVar16) goto LAB_0c28b67c;
LAB_0c28b698:
      iVar13 = unaff_r7[0xb] - uVar20;
    }
    pcVar4 = pcVar19;
    pcVar19 = pcVar3;
    pcVar3 = pcVar33;
    if (iVar13 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      iVar34 = unaff_r10[2];
      uVar16 = uVar20 + 4;
      if (uVar16 < (uint)(unaff_r10[3] - iVar34 >> 3)) {
        cVar25 = *(char *)(iVar34 + uVar16 * 8 + 4);
        iVar34 = *(int *)(iVar34 + uVar16 * 8);
        if (cVar25 == '\x01') {
          pcVar3 = pcVar33 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          pcVar3 = pcVar33 + iVar34 * 0x10000;
        }
        else {
          pcVar3 = pcVar33 + iVar34;
        }
      }
      else {
        piVar31 = (int *)unaff_r10[1];
        if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
          *piVar31 = 0x82;
        }
      }
      unaff_r7[0xc] = 1;
    }
    else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      unaff_r7[0xc] = 1;
      uVar6 = uVar20;
    }
  }
  else {
    pcVar3 = pcVar14;
    pcVar33 = pcVar14;
    if (uVar20 < uVar16) {
      cVar25 = *(char *)(param_1 + uVar20 * 8 + 4);
      iVar34 = *(int *)(param_1 + uVar20 * 8);
      if (cVar25 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
LAB_0c28b53e:
      pcVar19 = pcVar19 + iVar34;
      unaff_r7[0xf] = (int)pcVar19;
      if (uVar6 < uVar16) {
        cVar25 = *(char *)(param_1 + uVar6 * 8 + 4);
        iVar34 = *(int *)(param_1 + uVar6 * 8);
        if (cVar25 == '\x01') {
          unaff_r7[0xf] = (int)(pcVar19 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe));
          pcVar27 = pcVar19 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          unaff_r7[0xf] = (int)(pcVar19 + iVar34 * 0x10000);
          pcVar27 = pcVar19 + iVar34 * 0x10000;
        }
        else {
          unaff_r7[0xf] = (int)(pcVar19 + iVar34);
          pcVar27 = pcVar19 + iVar34;
        }
LAB_0c28b566:
        if (uVar20 + 2 < uVar16) goto LAB_0c28b570;
        piVar31 = (int *)unaff_r10[1];
        if (piVar31 != (int *)0x0) {
          if (*piVar31 != 0) goto LAB_0c28d158;
          *piVar31 = 0x82;
          param_1 = unaff_r10[2];
          uVar16 = unaff_r10[3] - param_1 >> 3;
          iVar34 = 0;
          goto LAB_0c28b588;
        }
      }
      else {
        piVar31 = (int *)unaff_r10[1];
        pcVar27 = pcVar19;
        if (piVar31 != (int *)0x0) {
          if (*piVar31 != 0) goto LAB_0c28d148;
          *piVar31 = 0x82;
          param_1 = unaff_r10[2];
          uVar16 = unaff_r10[3] - param_1 >> 3;
          goto LAB_0c28b566;
        }
        if (uVar20 + 2 < uVar16) goto LAB_0c28b570;
      }
      if (uVar20 + 3 < uVar16) goto LAB_0c28b594;
LAB_0c28b5ae:
      if (unaff_r7[0xb] - uVar20 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
      unaff_r7[0xc] = 0;
      pcVar4 = pcVar19;
      uVar6 = uVar20;
      pcVar19 = pcVar27;
    }
    else {
      piVar31 = (int *)unaff_r10[1];
      if (piVar31 == (int *)0x0) {
        iVar34 = 0;
        goto LAB_0c28b53e;
      }
      if (*piVar31 == 0) {
        *piVar31 = 0x82;
        param_1 = unaff_r10[2];
        uVar16 = unaff_r10[3] - param_1 >> 3;
        iVar34 = 0;
        goto LAB_0c28b53e;
      }
LAB_0c28d148:
      pcVar27 = pcVar19;
      if (uVar16 <= uVar20 + 2) {
LAB_0c28d158:
        if (uVar16 <= uVar20 + 3) goto LAB_0c28caca;
LAB_0c28b594:
        cVar25 = *(char *)(param_1 + (uVar20 + 3) * 8 + 4);
        iVar34 = *(int *)(param_1 + (uVar20 + 3) * 8);
        if (cVar25 == '\x01') {
          pcVar3 = pcVar33 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
        }
        else if (cVar25 == '\x02') {
          pcVar3 = pcVar33 + iVar34 * 0x10000;
        }
        else {
          pcVar3 = pcVar33 + iVar34;
        }
        goto LAB_0c28b5ae;
      }
LAB_0c28b570:
      cVar25 = *(char *)(param_1 + (uVar20 + 2) * 8 + 4);
      iVar34 = *(int *)(param_1 + (uVar20 + 2) * 8);
      if (cVar25 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
LAB_0c28b588:
      pcVar3 = pcVar14 + iVar34;
      pcVar33 = pcVar3;
      if (uVar20 + 3 < uVar16) goto LAB_0c28b594;
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
        *piVar31 = 0x82;
      }
LAB_0c28caca:
      pcVar33 = pcVar3;
      if (unaff_r7[0xb] - uVar20 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
      iVar34 = unaff_r10[2];
      uVar16 = uVar20 + 4;
      if (uVar16 < (uint)(unaff_r10[3] - iVar34 >> 3)) {
        cVar25 = *(char *)(iVar34 + uVar16 * 8 + 4);
        iVar34 = *(int *)(iVar34 + uVar16 * 8);
        if (cVar25 == '\x01') {
          pcVar32 = (code *)(unaff_r7[0xf] + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe));
        }
        else if (cVar25 == '\x02') {
          pcVar32 = (code *)(unaff_r7[0xf] + iVar34 * 0x10000);
        }
        else {
          pcVar32 = (code *)(unaff_r7[0xf] + iVar34);
        }
      }
      else {
        piVar31 = (int *)unaff_r10[1];
        pcVar32 = pcVar27;
        if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
          *piVar31 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      pcVar4 = pcVar19;
      pcVar19 = pcVar32;
    }
  }
  param_4 = (code *)(uVar20 + 3);
  iVar34 = 0xc28b5d1;
  pcStack00000000 = pcVar33;
  pcStack00000004 = pcVar19;
  pcStack00000008 = pcVar3;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar4,pcVar14,pcVar27);
  unaff_r7[0xfb5] = (int)pcVar19;
  unaff_r7[0xfb6] = (int)pcVar3;
  uVar20 = uVar6 + 4;
  if ((uint)unaff_r7[0xb] <= uVar20) goto LAB_0c28c784;
  param_1 = unaff_r10[2];
  iVar13 = unaff_r10[3] - param_1;
  pcVar14 = pcVar3;
  goto LAB_0c28b5f6;
LAB_0c28c784:
  param_1 = unaff_r10[2];
  uVar24 = extraout_s14_00;
  uVar36 = extraout_s15_00;
  goto LAB_0c28c788;
code_r0x0c28c26a:
  puVar15 = (undefined4 *)unaff_r7[0x16];
  pcVar19 = (code *)puVar15[3];
  if (pcVar19 < pcVar14) {
    puVar15[3] = pcVar19 + 1;
    pcVar4 = (code *)((int)(char)*pcVar19 << 8);
    pcVar19 = pcVar19 + 1;
LAB_0c28c27e:
    if (pcVar19 < (code *)puVar15[2]) {
LAB_0c28d11e:
      *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
      pcVar4 = (code *)((uint)(byte)*pcVar19 | (uint)pcVar4);
    }
    else {
      piVar31 = *(int **)unaff_r7[0x16];
      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
        *piVar31 = 0x55;
      }
    }
  }
  else {
    piVar31 = (int *)*puVar15;
    if (piVar31 == (int *)0x0) {
      if (pcVar19 < (code *)puVar15[2]) {
        pcVar4 = (code *)0x0;
        goto LAB_0c28d11e;
      }
    }
    else {
      if (*piVar31 == 0) {
        *piVar31 = 0x55;
        pcVar19 = (code *)puVar15[3];
        pcVar4 = (code *)0x0;
        goto LAB_0c28c27e;
      }
      if (pcVar19 < (code *)puVar15[2]) {
        pcVar4 = (code *)0x0;
        goto LAB_0c28d11e;
      }
    }
  }
  if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
    *(undefined4 *)unaff_r10[3] = pcVar4;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
    goto LAB_0c28c2b6;
  }
LAB_0c28d6e6:
  piVar31 = (int *)unaff_r10[1];
  if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) goto LAB_0c28c2c0;
  *piVar31 = 0x82;
  pcVar14 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
LAB_0c28c3b4:
  pcVar33 = (code *)(iVar13 >> 3);
  if (((int)pcVar3 - (int)pcVar14) * -0x80000000 < 0) {
    if (pcVar14 < pcVar33) {
      iVar34 = *(int *)(param_4 + (int)pcVar14 * 8);
      if (param_4[(int)pcVar14 * 8 + 4] == (code)0x1) {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (param_4[(int)pcVar14 * 8 + 4] == (code)0x2) {
        iVar34 = iVar34 << 0x10;
      }
    }
    else {
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
        iVar34 = 0;
      }
      else {
        *piVar31 = 0x82;
        param_4 = (code *)unaff_r10[2];
        pcVar33 = (code *)(unaff_r10[3] - (int)param_4 >> 3);
        iVar34 = 0;
      }
    }
    pcVar19 = pcVar19 + iVar34;
    pcVar14 = pcVar14 + 1;
  }
  pcVar4 = pcVar14 + 1;
  if (pcVar14 < pcVar33) {
    iVar34 = *(int *)(param_4 + (int)pcVar14 * 8);
    if (param_4[(int)pcVar14 * 8 + 4] == (code)0x1) {
      iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
    }
    else if (param_4[(int)pcVar14 * 8 + 4] == (code)0x2) {
      iVar34 = iVar34 << 0x10;
    }
LAB_0c28c30e:
    pcVar27 = pcVar27 + iVar34;
    unaff_r7[0xf] = (int)pcVar27;
    if (pcVar4 < pcVar33) {
LAB_0c28c316:
      iVar34 = *(int *)(param_4 + (int)pcVar4 * 8);
      if (param_4[(int)pcVar4 * 8 + 4] == (code)0x1) {
        pcVar27 = pcVar27 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
      }
      else if (param_4[(int)pcVar4 * 8 + 4] == (code)0x2) {
        pcVar27 = pcVar27 + iVar34 * 0x10000;
      }
      else {
        pcVar27 = pcVar27 + iVar34;
      }
      if (pcVar14 + 2 < pcVar33) goto LAB_0c28c33e;
LAB_0c28c424:
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) goto LAB_0c28c830;
      *piVar31 = 0x82;
      param_4 = (code *)unaff_r10[2];
      if (pcVar14 + 3 < (code *)(unaff_r10[3] - (int)param_4 >> 3)) goto LAB_0c28c366;
    }
    else {
LAB_0c28c3fa:
      piVar31 = (int *)unaff_r10[1];
      if (piVar31 == (int *)0x0) {
        if (pcVar33 <= pcVar14 + 2) goto LAB_0c28c830;
      }
      else {
        if (*piVar31 != 0) goto LAB_0c28c826;
        *piVar31 = 0x82;
        param_4 = (code *)unaff_r10[2];
        pcVar33 = (code *)(unaff_r10[3] - (int)param_4 >> 3);
        if (pcVar33 <= pcVar14 + 2) goto LAB_0c28c424;
      }
LAB_0c28c33e:
      iVar34 = *(int *)(param_4 + (int)(pcVar14 + 2) * 8);
      if (param_4[(int)(pcVar14 + 2) * 8 + 4] == (code)0x1) {
        pcVar19 = pcVar19 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
      }
      else if (param_4[(int)(pcVar14 + 2) * 8 + 4] == (code)0x2) {
        pcVar19 = pcVar19 + iVar34 * 0x10000;
      }
      else {
        pcVar19 = pcVar19 + iVar34;
      }
      if (pcVar14 + 3 < pcVar33) {
LAB_0c28c366:
        cVar2 = param_4[(int)(pcVar14 + 3) * 8 + 4];
        iVar34 = *(int *)(param_4 + (int)(pcVar14 + 3) * 8);
        if (cVar2 == (code)0x1) goto LAB_0c28c84c;
LAB_0c28c376:
        if (cVar2 == (code)0x2) {
          pcVar27 = pcVar27 + iVar34 * 0x10000;
        }
        else {
          pcVar27 = pcVar27 + iVar34;
        }
        goto LAB_0c28c380;
      }
    }
    piVar31 = (int *)unaff_r10[1];
    if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
      *piVar31 = 0x82;
    }
  }
  else {
    piVar31 = (int *)unaff_r10[1];
    if (piVar31 == (int *)0x0) {
      iVar34 = 0;
      goto LAB_0c28c30e;
    }
    if (*piVar31 == 0) {
      *piVar31 = 0x82;
      param_4 = (code *)unaff_r10[2];
      pcVar33 = (code *)(unaff_r10[3] - (int)param_4 >> 3);
      unaff_r7[0xf] = (int)pcVar27;
      if (pcVar4 < pcVar33) goto LAB_0c28c316;
      goto LAB_0c28c3fa;
    }
    unaff_r7[0xf] = (int)pcVar27;
    if (pcVar4 < pcVar33) goto LAB_0c28c316;
LAB_0c28c826:
    if (pcVar14 + 2 < pcVar33) goto LAB_0c28c33e;
LAB_0c28c830:
    pcVar4 = pcVar14 + 3;
    if (pcVar4 < pcVar33) {
      cVar2 = param_4[(int)pcVar4 * 8 + 4];
      iVar34 = *(int *)(param_4 + (int)pcVar4 * 8);
      if (cVar2 != (code)0x1) goto LAB_0c28c376;
LAB_0c28c84c:
      pcVar27 = pcVar27 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
    }
  }
LAB_0c28c380:
  pcVar33 = pcVar14 + 3;
  iVar34 = 0xc28c391;
  pcStack00000000 = pcVar19;
  pcStack00000004 = pcVar27;
  pcStack00000008 = pcVar19;
  FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)pcVar27;
  pcVar14 = pcVar14 + 4;
  unaff_r7[0xfb6] = (int)pcVar19;
  if (pcVar3 <= pcVar14) goto LAB_0c28cdfe;
  param_4 = (code *)unaff_r10[2];
  iVar13 = unaff_r10[3] - (int)param_4;
  goto LAB_0c28c3b4;
LAB_0c28cdfe:
  param_4 = (code *)unaff_r10[2];
  uVar24 = extraout_s14_13;
  uVar36 = extraout_s15_13;
LAB_0c28ce02:
  iVar13 = unaff_r7[0x16];
  unaff_r10[3] = param_4;
  pcVar14 = *(code **)(iVar13 + 8);
  pcVar19 = *(code **)(iVar13 + 0xc);
  goto LAB_0c28b258;
LAB_0c28c696:
  pcVar27 = (code *)(iVar13 >> 3);
  pcVar4 = pcVar19;
  if (((int)pcVar3 - (int)pcVar14) * -0x80000000 < 0) {
    if (pcVar14 < pcVar27) {
      iVar34 = *(int *)(pcVar33 + (int)pcVar14 * 8);
      if (pcVar33[(int)pcVar14 * 8 + 4] == (code)0x1) {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (pcVar33[(int)pcVar14 * 8 + 4] == (code)0x2) {
        iVar34 = iVar34 << 0x10;
      }
    }
    else {
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
        iVar34 = 0;
      }
      else {
        *piVar31 = 0x82;
        pcVar33 = (code *)unaff_r10[2];
        pcVar27 = (code *)(unaff_r10[3] - (int)pcVar33 >> 3);
        iVar34 = 0;
      }
    }
    pcVar4 = pcVar19 + iVar34;
    pcVar14 = pcVar14 + 1;
  }
  pcVar32 = pcVar14 + 1;
  pcVar19 = pcVar4;
  if (pcVar14 < pcVar27) {
    iVar34 = *(int *)(pcVar33 + (int)pcVar14 * 8);
    if (pcVar33[(int)pcVar14 * 8 + 4] == (code)0x1) {
      iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
    }
    else if (pcVar33[(int)pcVar14 * 8 + 4] == (code)0x2) {
      iVar34 = iVar34 << 0x10;
    }
LAB_0c28c5f6:
    param_4 = param_4 + iVar34;
    if (pcVar32 < pcVar27) {
LAB_0c28c600:
      iVar34 = *(int *)(pcVar33 + (int)pcVar32 * 8);
      if (pcVar33[(int)pcVar32 * 8 + 4] == (code)0x1) {
        pcVar19 = pcVar4 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
      }
      else if (pcVar33[(int)pcVar32 * 8 + 4] == (code)0x2) {
        pcVar19 = pcVar4 + iVar34 * 0x10000;
      }
      else {
        pcVar19 = pcVar4 + iVar34;
      }
      pcVar32 = param_4;
      if (pcVar14 + 2 < pcVar27) goto LAB_0c28c620;
LAB_0c28c700:
      piVar31 = (int *)unaff_r10[1];
      param_4 = pcVar32;
      if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) goto LAB_0c28c86c;
      *piVar31 = 0x82;
      pcVar33 = (code *)unaff_r10[2];
      if (pcVar14 + 3 < (code *)(unaff_r10[3] - (int)pcVar33 >> 3)) goto LAB_0c28c646;
    }
    else {
LAB_0c28c6dc:
      piVar31 = (int *)unaff_r10[1];
      pcVar32 = param_4;
      if (piVar31 == (int *)0x0) {
        if (pcVar27 <= pcVar14 + 2) goto LAB_0c28c86c;
      }
      else {
        if (*piVar31 != 0) goto LAB_0c28c862;
        *piVar31 = 0x82;
        pcVar33 = (code *)unaff_r10[2];
        pcVar27 = (code *)(unaff_r10[3] - (int)pcVar33 >> 3);
        if (pcVar27 <= pcVar14 + 2) goto LAB_0c28c700;
      }
LAB_0c28c620:
      iVar34 = *(int *)(pcVar33 + (int)(pcVar14 + 2) * 8);
      if (pcVar33[(int)(pcVar14 + 2) * 8 + 4] == (code)0x1) {
        param_4 = pcVar32 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
      }
      else if (pcVar33[(int)(pcVar14 + 2) * 8 + 4] == (code)0x2) {
        param_4 = pcVar32 + iVar34 * 0x10000;
      }
      else {
        param_4 = pcVar32 + iVar34;
      }
      if (pcVar14 + 3 < pcVar27) {
LAB_0c28c646:
        iVar34 = *(int *)(pcVar33 + (int)(pcVar14 + 3) * 8);
        cVar2 = pcVar33[(int)(pcVar14 + 3) * 8 + 4];
        pcStack00000000 = param_4;
        if (cVar2 == (code)0x1) goto LAB_0c28c884;
LAB_0c28c656:
        if (cVar2 == (code)0x2) {
          param_4 = pcStack00000000 + iVar34 * 0x10000;
        }
        else {
          param_4 = pcStack00000000 + iVar34;
        }
        goto LAB_0c28c660;
      }
    }
    piVar31 = (int *)unaff_r10[1];
    pcStack00000000 = param_4;
    if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
      *piVar31 = 0x82;
    }
  }
  else {
    piVar31 = (int *)unaff_r10[1];
    if (piVar31 == (int *)0x0) {
      iVar34 = 0;
      goto LAB_0c28c5f6;
    }
    if (*piVar31 == 0) {
      *piVar31 = 0x82;
      pcVar33 = (code *)unaff_r10[2];
      pcVar27 = (code *)(unaff_r10[3] - (int)pcVar33 >> 3);
      if (pcVar32 < pcVar27) goto LAB_0c28c600;
      goto LAB_0c28c6dc;
    }
    if (pcVar32 < pcVar27) goto LAB_0c28c600;
LAB_0c28c862:
    pcVar32 = param_4;
    if (pcVar14 + 2 < pcVar27) goto LAB_0c28c620;
LAB_0c28c86c:
    pcVar26 = pcVar14 + 3;
    pcVar32 = param_4;
    pcStack00000000 = param_4;
    if (pcVar26 < pcVar27) {
      iVar34 = *(int *)(pcVar33 + (int)pcVar26 * 8);
      cVar2 = pcVar33[(int)pcVar26 * 8 + 4];
      if (cVar2 != (code)0x1) goto LAB_0c28c656;
LAB_0c28c884:
      param_4 = pcStack00000000 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
    }
  }
LAB_0c28c660:
  iVar34 = 0xc28c675;
  pcStack00000004 = pcVar19;
  pcStack00000008 = param_4;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar4,pcVar32,pcVar19);
  unaff_r7[0xfb5] = (int)pcVar19;
  pcVar14 = pcVar14 + 4;
  unaff_r7[0xfb6] = (int)param_4;
  if (pcVar3 <= pcVar14) goto LAB_0c28cb5c;
  pcVar33 = (code *)unaff_r10[2];
  iVar13 = unaff_r10[3] - (int)pcVar33;
  goto LAB_0c28c696;
LAB_0c28cb5c:
  pcVar33 = (code *)unaff_r10[2];
  uVar24 = extraout_s14_16;
  uVar36 = extraout_s15_16;
LAB_0c28cb60:
  iVar13 = unaff_r7[0x16];
  unaff_r10[3] = pcVar33;
  pcVar14 = *(code **)(iVar13 + 8);
  pcVar19 = *(code **)(iVar13 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c464:
  param_1 = unaff_r10[2];
  uVar6 = unaff_r10[3] - param_1;
  uVar16 = 0;
  uVar20 = (int)uVar6 >> 3;
  if (0x30 < uVar6) {
    iVar13 = unaff_r7[0xfb5];
    pcVar3 = (code *)unaff_r7[0xfb6];
    param_4 = (code *)0x82;
    while( true ) {
      uVar6 = (int)uVar6 >> 3;
      if (uVar16 < uVar6) {
        cVar25 = *(char *)(param_1 + uVar16 * 8 + 4);
        iVar34 = *(int *)(param_1 + uVar16 * 8);
        if (cVar25 == '\x01') {
          iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar34 = iVar34 << 0x10;
        }
      }
      else {
        piVar31 = (int *)unaff_r10[1];
        if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
          iVar34 = 0;
        }
        else {
          *piVar31 = 0x82;
          param_1 = unaff_r10[2];
          uVar6 = unaff_r10[3] - param_1 >> 3;
          iVar34 = 0;
        }
      }
      iVar13 = iVar13 + iVar34;
      uVar30 = uVar16 + 1;
      unaff_r7[0xfb5] = iVar13;
      if (uVar30 < uVar6) {
        iVar34 = *(int *)(param_1 + uVar30 * 8);
        cVar25 = *(char *)(param_1 + uVar30 * 8 + 4);
        if (cVar25 == '\x01') {
          iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar34 = iVar34 << 0x10;
        }
      }
      else {
        piVar31 = (int *)unaff_r10[1];
        if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
          *piVar31 = 0x82;
        }
        iVar34 = 0;
      }
      pcVar3 = pcVar3 + iVar34;
      unaff_r7[0xfb6] = (int)pcVar3;
      iVar34 = 0xc28c4c5;
      FUN_0c289c1c(unaff_r7 + 0x428,iVar13,pcVar3);
      uVar6 = uVar16 + 8;
      uVar16 = uVar16 + 2;
      if (uVar20 <= uVar6) break;
      param_1 = unaff_r10[2];
      uVar6 = unaff_r10[3] - param_1;
    }
    param_1 = unaff_r10[2];
    uVar24 = extraout_s14_14;
    uVar36 = extraout_s15_14;
  }
  if (uVar16 < uVar20) {
    param_4 = (code *)unaff_r7[0xfb5];
    unaff_r11 = 0x82;
    unaff_r4 = uVar16 + 5;
    unaff_r7[0xf] = uVar20;
    in_lr = (code *)unaff_r7[0xfb6];
    goto LAB_0c28cc96;
  }
  goto LAB_0c28c788;
LAB_0c28bf86:
  do {
    pcVar33 = (code *)(iVar13 >> 3);
    piVar31 = *(int **)(unaff_r7[0x17] + 0x74);
    if (pcVar19 < pcVar33) {
      iVar34 = *(int *)(param_4 + (int)pcVar19 * 8);
      if (param_4[(int)pcVar19 * 8 + 4] == (code)0x1) {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (param_4[(int)pcVar19 * 8 + 4] == (code)0x2) {
        iVar34 = iVar34 << 0x10;
      }
    }
    else {
      piVar28 = (int *)unaff_r10[1];
      if ((piVar28 == (int *)0x0) || (*piVar28 != 0)) {
        iVar34 = 0;
      }
      else {
        *piVar28 = 0x82;
        iVar13 = unaff_r10[3];
        param_4 = (code *)unaff_r10[2];
        unaff_r7[0xf] = iVar13;
        iVar13 = iVar13 - (int)param_4;
        pcVar33 = (code *)(iVar13 >> 3);
        iVar34 = 0;
      }
    }
    pcVar27 = *(code **)(unaff_r7[0x17] + 0x70);
    if ((code *)0x1 < pcVar27) {
      pcVar3 = (code *)(1 - (int)pcVar14);
      unaff_r7[0xc] = (int)pcVar19;
      pcVar19 = pcVar14;
      do {
        piVar31 = piVar31 + 1;
        pcVar33 = (code *)(iVar13 >> 3);
        iVar8 = *piVar31;
        pcVar14 = pcVar19 + 1;
        if (pcVar19 < pcVar33) {
          iVar12 = *(int *)(param_4 + (int)pcVar19 * 8);
          if (param_4[(int)pcVar19 * 8 + 4] == (code)0x1) {
            iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
          }
          else if (param_4[(int)pcVar19 * 8 + 4] == (code)0x2) {
            iVar12 = iVar12 << 0x10;
          }
        }
        else {
          piVar28 = (int *)unaff_r10[1];
          if ((piVar28 == (int *)0x0) || (*piVar28 != 0)) {
            iVar12 = 0;
          }
          else {
            *piVar28 = 0x82;
            param_4 = (code *)unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            pcVar27 = *(code **)(unaff_r7[0x17] + 0x70);
            iVar13 = unaff_r7[0xf] - (int)param_4;
            pcVar33 = (code *)(iVar13 >> 3);
            iVar12 = 0;
          }
        }
        lVar1 = (longlong)iVar12 * (longlong)iVar8 +
                (ulonglong)((int)((longlong)iVar12 * (longlong)iVar8 >> 0x3f) + 0x8000);
        iVar34 = iVar34 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        pcVar19 = pcVar14;
      } while (pcVar3 + (int)pcVar14 < pcVar27);
      pcVar19 = (code *)unaff_r7[0xc];
    }
    if (pcVar33 < pcVar19) {
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
        *piVar31 = 0x82;
        goto LAB_0c28d38e;
      }
    }
    else {
      *(int *)(param_4 + (int)pcVar19 * 8) = iVar34;
      *(undefined1 *)(unaff_r10[2] + (int)pcVar19 * 8 + 4) = 0;
LAB_0c28d38e:
      iVar13 = unaff_r10[3];
      param_4 = (code *)unaff_r10[2];
      unaff_r7[0xf] = iVar13;
      iVar13 = iVar13 - (int)param_4;
      pcVar33 = (code *)(iVar13 >> 3);
    }
    pcVar19 = pcVar19 + 1;
  } while ((code *)unaff_r7[0xb] != pcVar19);
  iVar34 = *unaff_r7;
  if (pcVar33 < (code *)(iVar34 - unaff_r7[1])) {
    piVar31 = (int *)unaff_r10[1];
    if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
      *piVar31 = 0xa1;
    }
  }
  else {
    pcVar14 = (code *)(unaff_r7[0xf] + (iVar34 - unaff_r7[1]) * -8);
LAB_0c28d2f0:
    unaff_r10[3] = pcVar14;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pcVar14 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c14c:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar12;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar13 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar24 = extraout_s14_12;
  uVar36 = extraout_s15_12;
LAB_0c28b3ba:
  unaff_r10[3] = iVar13;
  pcVar14 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar14 <= pcVar19) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
  pcVar27 = (code *)(uint)(byte)*pcVar19;
  iVar13 = unaff_r7[0x17];
  if ((pcVar27 == (code *)0xb) || (pcVar27 == (code *)0xe)) {
    pcVar19 = (code *)(uint)*(byte *)(iVar13 + 8);
    if (*(char *)(iVar13 + 9) == '\0') {
      if (pcVar19 != (code *)0x0) {
        if (unaff_r7[0x11] == 0) {
          if (pcVar27 == (code *)0xb) goto LAB_0c28b278;
LAB_0c28b444:
          pcVar27 = (code *)0xe;
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = 0;
        }
        else {
          if (unaff_r7[0x12] < 1) goto LAB_0c28b284;
          if (pcVar27 + -10 < (code *)0x3) goto LAB_0c28bcec;
          pcVar27 = (code *)0xe;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
      }
      goto LAB_0c28b294;
    }
    if (pcVar19 == (code *)0x0) {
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
  }
  else {
    pcVar19 = (code *)(uint)*(byte *)(iVar13 + 8);
    if (pcVar19 == (code *)0x0) goto LAB_0c28b294;
    if (unaff_r7[0x11] != 0) {
      if (0 < unaff_r7[0x12]) {
        if (pcVar27 + -10 < (code *)0x3) goto LAB_0c28b284;
        iVar13 = unaff_r7[0x12];
        if (pcVar27 < (code *)0x20) {
          iVar13 = 0;
        }
        unaff_r7[0x12] = iVar13;
        iVar13 = unaff_r7[0xd];
        if (pcVar27 < (code *)0x20) {
          iVar13 = 0;
        }
        unaff_r7[0xd] = iVar13;
        goto LAB_0c28b294;
      }
      if ((unaff_r7[0xd] == 0) || ((code *)0x1f < pcVar27)) goto LAB_0c28b294;
      goto LAB_0c28b288;
    }
    if ((pcVar27 == (code *)0x1) || ((pcVar27 == (code *)0x3 || (pcVar27 == (code *)0xd)))) {
      unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
      unaff_r7[0xd] = unaff_r7[0x11];
      goto LAB_0c28b294;
    }
    if (pcVar27 == (code *)0xa) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
LAB_0c28c762:
      unaff_r7[0xd] = 0;
      goto LAB_0c28b294;
    }
    if (pcVar27 == (code *)0xc) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
      goto LAB_0c28b294;
    }
    if ((code *)0x1f < pcVar27) goto LAB_0c28b294;
  }
  iVar13 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r10[2];
  unaff_r7[0x11] = 0;
  pcVar14 = *(code **)(iVar13 + 8);
  pcVar19 = *(code **)(iVar13 + 0xc);
  goto LAB_0c28b258;
FUN_0c34e578:
  FUN_0c34eb64(pcVar32,pcVar26);
  uVar20 = basketball(*(undefined2 *)(pcVar3 + -2));
  if (*(ushort *)(pcVar14 + 2) != uVar20) {
    param_4 = (code *)0xfffffffc;
  }
  do {
    pcVar14 = pcVar14 + 4;
    pcVar3 = pcVar3 + 4;
    if (pcVar14 == pcVar4) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar32 = (code *)(uint)*(ushort *)(pcVar3 + -2);
  } while ((code *)0xfff < pcVar32);
  pcVar26 = (code *)(uint)*(ushort *)(pcVar14 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar20 = basketball(*(undefined2 *)(pcVar33 + -2));
  if (*(ushort *)(pcVar14 + 2) != uVar20) {
    param_4 = (code *)0xfffffffc;
  }
  do {
    pcVar32 = pcVar14 + 4;
    pcVar33 = pcVar33 + 4;
    if (pcVar32 == pcVar3) {
code_r0x0c34e592:
      uVar20 = basketball(0x724);
      if ((uVar20 & 0xe0) == 0x20) {
        sVar22 = 0x10a;
        do {
          sVar23 = sVar22 + 0x1c;
          FUN_0c34ec44(sVar22,4,5,0);
          sVar22 = sVar23;
        } while (sVar23 != 0x1ea);
        return param_4;
      }
      return param_4;
    }
code_r0x0c34e5e6:
    pcVar14 = pcVar32;
    if (*(ushort *)(pcVar33 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar33 + -2),*(undefined2 *)(pcVar32 + 2));
  } while( true );
code_r0x0c28b9f2:
  param_1 = unaff_r10[2];
  uVar6 = unaff_r10[3] - param_1;
  uVar20 = (int)uVar6 >> 3;
  if (uVar6 < 0x29) {
    uVar16 = 0;
    goto LAB_0c28ceec;
  }
  param_4 = (code *)unaff_r7[0xfb5];
  pcVar14 = (code *)unaff_r7[0xfb6];
  uVar16 = 5;
  pcVar3 = param_4;
LAB_0c28bb2e:
  uVar6 = (int)uVar6 >> 3;
  if (uVar16 - 5 < uVar6) {
    iVar34 = uVar16 * 8 + -0x28;
    cVar25 = *(char *)(param_1 + iVar34 + 4);
    iVar34 = *(int *)(param_1 + iVar34);
    if (cVar25 == '\x01') {
      iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
    }
    else if (cVar25 == '\x02') {
      iVar34 = iVar34 << 0x10;
    }
    param_4 = param_4 + iVar34;
    if (uVar16 - 4 < uVar6) goto LAB_0c28ba3c;
LAB_0c28bb72:
    piVar31 = (int *)unaff_r10[1];
    if (piVar31 != (int *)0x0) {
      if (*piVar31 != 0) goto LAB_0c28ce4e;
      *piVar31 = 0x82;
      param_1 = unaff_r10[2];
      uVar6 = unaff_r10[3] - param_1 >> 3;
      unaff_r7[0xf] = (int)pcVar14;
      pcVar19 = param_4;
      if (uVar16 - 3 < uVar6) goto LAB_0c28ba5e;
      goto LAB_0c28bb9c;
    }
LAB_0c28c89c:
    if (uVar16 - 3 < uVar6) goto LAB_0c28ce56;
LAB_0c28c8a4:
    unaff_r7[0xf] = (int)pcVar14;
LAB_0c28c8a6:
    pcVar19 = param_4;
    if (uVar6 <= uVar16 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
    iVar34 = uVar16 * 8 + -0x10;
    cVar25 = *(char *)(param_1 + iVar34 + 4);
    iVar34 = *(int *)(param_1 + iVar34);
    if (cVar25 == '\x01') {
      pcVar14 = pcVar14 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
    }
    else if (cVar25 == '\x02') {
      pcVar14 = pcVar14 + iVar34 * 0x10000;
    }
    else {
      pcVar14 = pcVar14 + iVar34;
    }
    if (uVar6 <= uVar16 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
    iVar34 = uVar16 * 8 + -8;
    pcVar3 = (code *)(uint)*(byte *)(param_1 + iVar34 + 4);
    iVar34 = *(int *)(param_1 + iVar34);
    if (pcVar3 == (code *)0x1) {
      pcVar3 = (code *)(iVar34 + 0x2000);
      param_4 = param_4 + ((int)(pcVar3 + (iVar34 >> 0x1f)) >> 0xe);
    }
    else if (pcVar3 == (code *)0x2) {
      param_4 = param_4 + iVar34 * 0x10000;
    }
    else {
      param_4 = param_4 + iVar34;
    }
    pcVar33 = pcVar14;
    if (uVar16 < uVar6) {
LAB_0c28badc:
      cVar25 = *(char *)(param_1 + uVar16 * 8 + 4);
      iVar34 = *(int *)(param_1 + uVar16 * 8);
      if (cVar25 == '\x01') {
        pcVar14 = pcVar33 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
      }
      else if (cVar25 == '\x02') {
        pcVar14 = pcVar33 + iVar34 * 0x10000;
      }
      else {
        pcVar14 = pcVar33 + iVar34;
      }
    }
    else {
LAB_0c28bc16:
      piVar31 = (int *)unaff_r10[1];
      pcVar33 = pcVar14;
      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
        *piVar31 = 0x82;
      }
    }
  }
  else {
    piVar31 = (int *)unaff_r10[1];
    if (piVar31 == (int *)0x0) {
      if (uVar6 <= uVar16 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
      iVar34 = uVar16 * 8 + -0x20;
      cVar25 = *(char *)(param_1 + iVar34 + 4);
      iVar34 = *(int *)(param_1 + iVar34);
      if (cVar25 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
      pcVar14 = pcVar14 + iVar34;
      unaff_r7[0xf] = (int)pcVar14;
      pcVar19 = param_4;
      if (uVar16 - 3 < uVar6) goto LAB_0c28ba5e;
LAB_0c28bb9c:
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) goto LAB_0c28c8a6;
      *piVar31 = 0x82;
      param_1 = unaff_r10[2];
      uVar6 = unaff_r10[3] - param_1 >> 3;
      pcVar19 = param_4;
      if (uVar16 - 2 < uVar6) goto LAB_0c28ba88;
    }
    else {
      if (*piVar31 == 0) {
        *piVar31 = 0x82;
        param_1 = unaff_r10[2];
        uVar6 = unaff_r10[3] - param_1 >> 3;
        if (uVar6 <= uVar16 - 4) goto LAB_0c28bb72;
        goto LAB_0c28ba3c;
      }
      if (uVar16 - 4 < uVar6) goto LAB_0c28ba3c;
LAB_0c28ce4e:
      if (uVar6 <= uVar16 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
      unaff_r7[0xf] = (int)pcVar14;
      pcVar19 = param_4;
LAB_0c28ba5e:
      iVar34 = uVar16 * 8 + -0x18;
      cVar25 = *(char *)(param_1 + iVar34 + 4);
      iVar34 = *(int *)(param_1 + iVar34);
      if (cVar25 == '\x01') {
        param_4 = pcVar19 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
      }
      else if (cVar25 == '\x02') {
        param_4 = pcVar19 + iVar34 * 0x10000;
      }
      else {
        param_4 = pcVar19 + iVar34;
      }
      if (uVar16 - 2 < uVar6) goto LAB_0c28ba88;
    }
    piVar31 = (int *)unaff_r10[1];
    if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
      *piVar31 = 0x82;
      param_1 = unaff_r10[2];
      uVar6 = unaff_r10[3] - param_1 >> 3;
      if (uVar16 - 1 < uVar6) goto LAB_0c28bab4;
LAB_0c28bbea:
      pcVar3 = (code *)unaff_r10[1];
      if ((pcVar3 == (code *)0x0) || (*(int *)pcVar3 != 0)) goto LAB_0c28c8ba;
      *(int *)pcVar3 = 0x82;
      param_1 = unaff_r10[2];
      pcVar33 = pcVar14;
      if (uVar16 < (uint)(unaff_r10[3] - param_1 >> 3)) goto LAB_0c28badc;
      goto LAB_0c28bc16;
    }
LAB_0c28c8b0:
    if (uVar16 - 1 < uVar6) goto LAB_0c28bab4;
LAB_0c28c8ba:
    pcVar33 = pcVar14;
    if (uVar16 < uVar6) goto LAB_0c28badc;
  }
  iVar34 = 0xc28bb0b;
  pcStack00000000 = pcVar33;
  pcStack00000004 = param_4;
  pcStack00000008 = pcVar14;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar19,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)param_4;
  unaff_r7[0xfb6] = (int)pcVar14;
  if (uVar20 < uVar16 + 7) goto LAB_0c28cee6;
  param_1 = unaff_r10[2];
  uVar6 = unaff_r10[3] - param_1;
  uVar16 = uVar16 + 6;
  goto LAB_0c28bb2e;
LAB_0c28cee6:
  param_1 = unaff_r10[2];
  uVar16 = uVar16 + 1;
  uVar24 = extraout_s14_04;
  uVar36 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar27 == (code *)0x18) {
    uVar20 = unaff_r10[3] - param_1 >> 3;
    if (uVar16 < uVar20) {
      cVar25 = *(char *)(param_1 + uVar16 * 8 + 4);
      iVar34 = *(int *)(param_1 + uVar16 * 8);
      if (cVar25 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
    }
    else {
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 == (int *)0x0) || (*piVar31 != 0)) {
        iVar34 = 0;
      }
      else {
        *piVar31 = 0x82;
        param_1 = unaff_r10[2];
        uVar20 = unaff_r10[3] - param_1 >> 3;
        iVar34 = 0;
      }
    }
    uVar16 = uVar16 + 1;
    unaff_r7[0xfb5] = iVar34 + unaff_r7[0xfb5];
    if (uVar16 < uVar20) {
      iVar34 = *(int *)(param_1 + uVar16 * 8);
      cVar25 = *(char *)(param_1 + uVar16 * 8 + 4);
      if (cVar25 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
    }
    else {
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
        *piVar31 = 0x82;
      }
      iVar34 = 0;
    }
    unaff_r7[0xfb6] = iVar34 + unaff_r7[0xfb6];
    iVar34 = 0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    param_1 = unaff_r10[2];
    uVar24 = extraout_s14_18;
    uVar36 = extraout_s15_18;
  }
  goto LAB_0c28c788;
code_r0x0c28bc2e:
  iVar13 = unaff_r10[2];
  bVar35 = pcVar27 == (code *)0x6;
  uVar20 = unaff_r10[3] - iVar13 >> 3;
  if (unaff_r10[3] == iVar13) goto LAB_0c28cb4e;
  uVar6 = 0;
  pcVar3 = (code *)unaff_r7[0xfb5];
  param_4 = (code *)unaff_r7[0xfb6];
  if (uVar20 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
  cVar25 = *(char *)(iVar13 + uVar6 * 8 + 4);
  iVar34 = *(int *)(iVar13 + uVar6 * 8);
  if (cVar25 == '\x01') {
    iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
  }
  else if (cVar25 == '\x02') {
    iVar34 = iVar34 << 0x10;
  }
  if (!bVar35) goto LAB_0c28bcc2;
  while( true ) {
    pcVar3 = pcVar3 + iVar34;
    uVar6 = uVar6 + 1;
    unaff_r7[0xfb5] = (int)pcVar3;
    iVar34 = 0xc28bc9d;
    FUN_0c289c1c(unaff_r7 + 0x428,pcVar3,param_4);
    uVar24 = extraout_s14_05;
    uVar36 = extraout_s15_05;
    if (uVar20 <= uVar6) break;
    bVar35 = false;
    while( true ) {
      iVar13 = unaff_r10[2];
      if (uVar6 < (uint)(unaff_r10[3] - iVar13 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
        *piVar31 = 0x82;
      }
      iVar34 = 0;
      if (bVar35) break;
LAB_0c28bcc2:
      param_4 = param_4 + iVar34;
      uVar6 = uVar6 + 1;
      unaff_r7[0xfb6] = (int)param_4;
      iVar34 = 0xc28bcdb;
      FUN_0c289c1c(unaff_r7 + 0x428,pcVar3,param_4);
      uVar24 = extraout_s14_06;
      uVar36 = extraout_s15_06;
      if (uVar20 <= uVar6) goto LAB_0c28cb4a;
      bVar35 = true;
    }
  }
LAB_0c28cb4a:
  iVar13 = unaff_r10[2];
LAB_0c28cb4e:
  iVar8 = unaff_r7[0x16];
  unaff_r10[3] = iVar13;
  pcVar14 = *(code **)(iVar8 + 8);
  pcVar19 = *(code **)(iVar8 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bcec:
  pcVar27 = (code *)0xb;
  goto LAB_0c28b284;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar26;
    bVar29 = *(byte *)((int)unaff_r7 + 2);
    while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar29 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar17 = (code *)((uint)(pcVar17 + -1) & 0xffff);
  } while (pcVar17 != (code *)0x0);
  pcVar32 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar14 == (code *)0x0) {
    pcVar17 = (code *)0x3;
    pcVar26 = (code *)0x0;
    do {
      *(char *)((int)unaff_r7 + 3) = (char)pcVar26;
FUN_0c34ea4a:
      bVar29 = *(byte *)((int)unaff_r7 + 3);
      while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
        bVar29 = *(byte *)((int)unaff_r7 + 3);
      }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      pcVar17 = (code *)((uint)(pcVar17 + -1) & 0xffff);
    } while (pcVar17 != (code *)0x0);
    return pcVar32;
  }
  pcVar3 = (code *)(**(code **)pcVar14)(3);
  return pcVar3;
}


