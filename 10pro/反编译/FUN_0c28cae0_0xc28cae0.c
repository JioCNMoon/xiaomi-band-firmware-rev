// FUN_0c28cae0 @ 0xc28cae0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28cae0(int param_1,code *param_2,code *param_3)

{
  longlong lVar1;
  code cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint extraout_r1;
  undefined1 uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  code *pcVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  code *pcVar19;
  code *pcVar20;
  short sVar21;
  short sVar22;
  uint uVar23;
  uint unaff_r4;
  undefined4 uVar24;
  code *pcVar25;
  char cVar26;
  code *pcVar27;
  code *unaff_r6;
  int *unaff_r7;
  code *pcVar28;
  code *unaff_r8;
  code *pcVar29;
  int *piVar30;
  code *unaff_r9;
  undefined4 *unaff_r10;
  uint unaff_r11;
  byte bVar31;
  uint uVar32;
  code *pcVar33;
  code *in_r12;
  char in_CY;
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
  code *pcStack00000000;
  code *pcStack00000004;
  code *pcStack00000008;
  uint uStack_10;
  int *piStack_c;
  
  do {
    if (in_CY == '\0') {
      cVar26 = *(char *)(param_1 + unaff_r4 * 8 + 4);
      iVar4 = *(int *)(param_1 + unaff_r4 * 8);
      if (cVar26 == '\x01') {
        pcVar25 = (code *)(unaff_r7[0xf] + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe));
      }
      else if (cVar26 == '\x02') {
        pcVar25 = (code *)(unaff_r7[0xf] + iVar4 * 0x10000);
      }
      else {
        pcVar25 = (code *)(unaff_r7[0xf] + iVar4);
      }
    }
    else {
      piVar5 = (int *)unaff_r10[1];
      pcVar25 = unaff_r9;
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x82;
      }
    }
    unaff_r7[0xc] = 0;
    pcVar28 = param_3;
    uVar23 = unaff_r11;
    param_3 = unaff_r8;
LAB_0c28b5be:
    iVar4 = 0xc28b5d1;
    pcStack00000000 = in_r12;
    pcStack00000004 = pcVar25;
    pcStack00000008 = param_3;
    FUN_0c28a040(unaff_r7 + 0x428,param_2,pcVar28,unaff_r9);
    unaff_r7[0xfb5] = (int)pcVar25;
    unaff_r7[0xfb6] = (int)param_3;
    uVar23 = uVar23 + 4;
    if ((uint)unaff_r7[0xb] <= uVar23) {
      iVar3 = unaff_r10[2];
      pcVar28 = param_3;
      uVar24 = extraout_s14_00;
      uVar35 = extraout_s15_00;
LAB_0c28c788:
      iVar16 = unaff_r7[0x16];
      unaff_r10[3] = iVar3;
      pcVar25 = *(code **)(iVar16 + 8);
      pcVar19 = *(code **)(iVar16 + 0xc);
LAB_0c28b258:
      if (pcVar19 < pcVar25) goto LAB_0c28b3ca;
LAB_0c28b25e:
      pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
      if (unaff_r7[0xe] == 0) {
        if (pcVar19 != (code *)0x0) {
          if (unaff_r7[0x11] == 0) goto LAB_0c28b444;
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
      if (pcVar19 == (code *)0x0) {
LAB_0c28b466:
        pcVar29 = (code *)0xb;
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
      pcVar29 = (code *)0xb;
      if (unaff_r7[0x12] < 1) goto LAB_0c28c762;
LAB_0c28b284:
      if (unaff_r7[0xd] == 0) goto LAB_0c28b294;
LAB_0c28b288:
      unaff_r7[0xd] = (uint)(pcVar29 == (code *)0xc);
LAB_0c28b294:
      piVar5 = *(int **)(unaff_r7[0x17] + 4);
      if (piVar5 != (int *)0x0) goto LAB_0c28b300;
      iVar3 = unaff_r7[0x15];
      unaff_r7[0x15] = iVar3 + -1;
      if (iVar3 + -1 == 0) goto LAB_0c28ce62;
      pcVar6 = (code *)0x0;
      switch(pcVar29) {
      case (code *)0x0:
      case (code *)0x2:
      case (code *)0x11:
        goto LAB_0c28b3b6;
      case (code *)0x1:
      case (code *)0x12:
        if (pcVar19 == (code *)0x0) {
          cVar26 = (char)unaff_r7[0x24];
joined_r0x0c28d134:
          if (cVar26 != '\0') goto LAB_0c28b3b6;
        }
        else {
          pcVar19 = *(code **)(*(int *)(unaff_r7[0x13] + 0x20) + 4);
        }
        goto LAB_0c28b3a2;
      case (code *)0x3:
      case (code *)0x17:
        if (pcVar19 == (code *)0x0) {
          cVar26 = (char)unaff_r7[0x24];
          goto joined_r0x0c28d134;
        }
        pcVar19 = (code *)**(undefined4 **)(unaff_r7[0x13] + 0x20);
LAB_0c28b3a2:
        pcStack00000004 = pcVar19;
        pcStack00000000 = (code *)((int)unaff_r7 + 99);
        iVar4 = 0xc28b3ab;
        FUN_0c28a44c(unaff_r7[0x17]);
        uVar24 = extraout_s14;
        uVar35 = extraout_s15;
        if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
          iVar4 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
          if (iVar4 == 0) {
LAB_0c28b4b2:
            *(code **)(unaff_r7[0x17] + 4) = pcVar6;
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
          pcVar25 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
          if (unaff_r10 != (undefined4 *)0x0) {
            uVar24 = *unaff_r10;
            FUN_0c2812cc(uVar24,unaff_r10[2]);
            unaff_r10[2] = 0;
            pcVar25 = (code *)FUN_0c2812cc(uVar24);
          }
          return pcVar25;
        }
LAB_0c28b3b6:
        iVar3 = unaff_r10[2];
        break;
      case (code *)0x4:
        piVar5 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar5)) && (*(char *)((int)unaff_r7 + 99) == '\0')
           ) {
          if (piVar5 == (int *)unaff_r10[3]) {
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0x82;
            }
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar5;
            if ((char)piVar5[1] == '\x01') {
              iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar5[1] == '\x02') {
              iVar3 = iVar3 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar3 + unaff_r7[2];
        }
        cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar26 != '\0') goto LAB_0c28c77c;
        iVar3 = unaff_r10[3];
        if (iVar3 == unaff_r10[2]) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa1;
          }
          iVar16 = 0;
        }
        else {
          unaff_r10[3] = iVar3 + -8;
          if (*(char *)(iVar3 + -4) == '\x01') {
            iVar16 = *(int *)(iVar3 + -8) + 0x2000 + (*(int *)(iVar3 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar16 = *(int *)(iVar3 + -8);
            if (*(char *)(iVar3 + -4) == '\x02') {
              iVar16 = iVar16 << 0x10;
            }
          }
        }
        iVar3 = unaff_r7[0xfb6];
        unaff_r7[0xfb6] = iVar16 + iVar3;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar4 = 0xc28bef1;
        FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar16 + iVar3,unaff_r7 + 0xfb5);
        iVar3 = unaff_r10[2];
        uVar24 = extraout_s14_09;
        uVar35 = extraout_s15_09;
        break;
      case (code *)0x5:
        iVar3 = unaff_r10[2];
        iVar16 = unaff_r10[3] - iVar3;
        uVar23 = iVar16 >> 3;
        if (unaff_r10[3] != iVar3) {
          iVar12 = unaff_r7[0xfb5];
          pcVar28 = (code *)unaff_r7[0xfb6];
          uVar17 = 0;
          unaff_r6 = (code *)0x82;
          while( true ) {
            uVar32 = iVar16 >> 3;
            if (uVar17 < uVar32) {
              cVar26 = *(char *)(iVar3 + uVar17 * 8 + 4);
              iVar4 = *(int *)(iVar3 + uVar17 * 8);
              if (cVar26 == '\x01') {
                iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
              }
              else if (cVar26 == '\x02') {
                iVar4 = iVar4 << 0x10;
              }
            }
            else {
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                iVar4 = 0;
              }
              else {
                *piVar5 = 0x82;
                iVar3 = unaff_r10[2];
                uVar32 = unaff_r10[3] - iVar3 >> 3;
                iVar4 = 0;
              }
            }
            iVar12 = iVar12 + iVar4;
            uVar13 = uVar17 + 1;
            unaff_r7[0xfb5] = iVar12;
            if (uVar13 < uVar32) {
              iVar4 = *(int *)(iVar3 + uVar13 * 8);
              cVar26 = *(char *)(iVar3 + uVar13 * 8 + 4);
              if (cVar26 == '\x01') {
                iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
              }
              else if (cVar26 == '\x02') {
                iVar4 = iVar4 << 0x10;
              }
            }
            else {
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x82;
              }
              iVar4 = 0;
            }
            pcVar28 = pcVar28 + iVar4;
            uVar17 = uVar17 + 2;
            unaff_r7[0xfb6] = (int)pcVar28;
            iVar4 = 0xc28be23;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar12,pcVar28);
            uVar24 = extraout_s14_08;
            uVar35 = extraout_s15_08;
            if (uVar23 <= uVar17) break;
            iVar3 = unaff_r10[2];
            iVar16 = unaff_r10[3] - iVar3;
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
          iVar4 = 0xc28d811;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
          uVar24 = extraout_s14_21;
          uVar35 = extraout_s15_21;
          if ((char)unaff_r7[4000] != '\0') {
            pcStack00000004 = (code *)0x1;
            pcStack00000000 = (code *)unaff_r7[0xf99];
            iVar4 = 0xc28da1f;
            FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
            uVar24 = extraout_s14_22;
            uVar35 = extraout_s15_22;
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
        uVar23 = unaff_r7[0xe] + 1;
        if (uVar23 < 0x11) {
          unaff_r7[0x16] = unaff_r7[9] + uVar23 * 0x10;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          unaff_r7[0x16] = unaff_r7[9];
        }
        iVar3 = unaff_r10[3];
        if (iVar3 == unaff_r10[2]) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa1;
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        else if (*(char *)(iVar3 + -4) == '\x02') {
          unaff_r10[3] = iVar3 + -8;
          pcVar6 = *(code **)(iVar3 + -8);
          pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
        }
        else {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa0;
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        if ((pcVar19 != (code *)0x0) && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
          iVar4 = 0xc28b96f;
          puVar14 = (undefined4 *)FUN_0c27e0e8(pcVar6);
          uVar24 = extraout_s14_03;
          uVar35 = extraout_s15_03;
          if (puVar14 == (undefined4 *)0x0) {
            pcVar6 = (code *)0xffffffff;
          }
          else {
            pcVar6 = (code *)*puVar14;
          }
        }
        puVar14 = (undefined4 *)unaff_r7[0x16];
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        iVar3 = unaff_r7[0x13];
        if (pcVar29 == (code *)0x1d) {
          pcVar6 = pcVar6 + *(int *)(iVar3 + 0x238);
          if (*(code **)(iVar3 + 0x230) <= pcVar6) goto LAB_0c28c77a;
          iVar16 = unaff_r7[0x13];
          iVar3 = unaff_r7[0x16];
          pcVar19 = *(code **)(*(int *)(iVar16 + 0x240) + (int)pcVar6 * 4);
          *(code **)(iVar3 + 0xc) = pcVar19;
          *(code **)(iVar3 + 4) = pcVar19;
          pcVar25 = *(code **)(*(int *)(iVar16 + 0x240) + (int)pcVar6 * 4 + 4);
          *(code **)(iVar3 + 8) = pcVar25;
        }
        else {
          pcVar6 = pcVar6 + *(int *)(iVar3 + 0x234);
          if (*(code **)(iVar3 + 0x22c) <= pcVar6) {
LAB_0c28c77a:
            pcVar6 = (code *)0x12;
            goto LAB_0c28c77c;
          }
          iVar3 = unaff_r7[0x13];
          pcVar19 = *(code **)(*(int *)(iVar3 + 0x23c) + (int)pcVar6 * 4);
          *(code **)(unaff_r7[0x16] + 4) = pcVar19;
          if (*(char *)(iVar3 + 0x30) == '\0') {
            pcVar25 = *(code **)(*(int *)(iVar3 + 0x23c) + (int)pcVar6 * 4 + 4);
          }
          else if (*(int *)(iVar3 + 0x260) == 0) {
            if (-1 < *(int *)(iVar3 + 0x25c)) {
              pcVar19 = pcVar19 + *(int *)(iVar3 + 0x25c);
            }
            *(code **)(unaff_r7[0x16] + 4) = pcVar19;
            pcVar25 = *(code **)(*(int *)(iVar3 + 0x23c) + (int)pcVar6 * 4 + 4);
          }
          else if (pcVar19 == (code *)0x0) {
            pcVar25 = (code *)0x0;
          }
          else {
            pcVar25 = pcVar19 + *(int *)(*(int *)(iVar3 + 0x260) + (int)pcVar6 * 4);
          }
          iVar3 = unaff_r7[0x16];
          *(code **)(iVar3 + 8) = pcVar25;
          *(code **)(iVar3 + 0xc) = pcVar19;
        }
        unaff_r7[0xe] = uVar23;
        goto LAB_0c28b258;
      case (code *)0xb:
        if (unaff_r7[0xe] < 1) {
LAB_0c28ce62:
          pcVar6 = (code *)0x12;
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
        pcVar25 = *(code **)(iVar3 + 8);
        pcVar19 = *(code **)(iVar3 + 0xc);
        goto LAB_0c28b258;
      case (code *)0xc:
        pcVar33 = (code *)unaff_r7[0x16];
        pcVar27 = *(code **)(pcVar33 + 0xc);
        if (pcVar25 <= pcVar27) {
          piVar5 = *(int **)pcVar33;
          if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28d0d6;
          }
          else {
            *piVar5 = 0x55;
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
              pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
LAB_0c28d0d6:
              if ((pcVar19 != (code *)0x0) && (0 < unaff_r7[0x12])) goto LAB_0c28d0e4;
            }
          }
          goto LAB_0c28b3b6;
        }
        pcVar19 = pcVar27 + 1;
        *(code **)(pcVar33 + 0xc) = pcVar19;
        pcVar25 = (code *)(uint)(byte)*pcVar27;
        if (pcVar25 == (code *)0x23) {
          pcStack00000004 = (code *)0x0;
          pcStack00000000 = (code *)0x2ccf9ba0;
          iVar4 = 0xc28d7eb;
          FUN_0c28a20c();
          iVar3 = unaff_r10[2];
          uVar24 = extraout_s14_20;
          uVar35 = extraout_s15_20;
          break;
        }
        if ((code *)0x23 < pcVar25) {
          if (pcVar25 == (code *)0x24) {
            pcStack00000004 = (code *)0x0;
            pcStack00000000 = (code *)0x2ccf9b94;
          }
          else {
            if (pcVar25 != (code *)0x25) goto LAB_0c28b3b6;
            pcStack00000004 = (code *)0x1;
            pcStack00000000 = (code *)0x2ccf9b88;
          }
LAB_0c28d29e:
          iVar4 = 0xc28d2b7;
          FUN_0c28a20c();
          pcVar25 = *(code **)(unaff_r7[0x16] + 8);
          pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
          uVar24 = extraout_s14_19;
          uVar35 = extraout_s15_19;
          goto LAB_0c28b258;
        }
        pcVar27 = (code *)((uint)(pcVar25 + -8) & 0xff);
        if (pcVar27 < (code *)0x1b) {
          pcVar33 = (code *)0x1820821;
          if ((1 << (int)pcVar27 & 0x1820821U) != 0) goto LAB_0c28b3b6;
          if (pcVar27 == (code *)0x1a) {
            pcStack00000000 = (code *)0x2ccf9bac;
            pcStack00000004 = (code *)0x0;
            goto LAB_0c28d29e;
          }
        }
        if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
        pcVar20 = pcVar19;
        if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
          if (unaff_r7[0x12] < 1) {
            pcVar15 = pcVar25 + -1;
            pcVar27 = (code *)&UNK_0c28de98;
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
              if (pcVar33 == pcVar19) {
                uRam20107174 = 0x98;
              }
              return pcVar33;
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
              return pcVar33;
            case (code *)0x10:
              (*pcVar19)();
              pcVar25 = (code *)(*pcRam00000000)(1);
              if (pcRam20107120 != (code *)0x0) {
                pcVar25 = (code *)(*pcRam20107120)(3);
                return pcVar25;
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
              return pcVar25;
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
                FUN_0c34dae0(pcVar25,&UNK_0c28de98,pcVar25 + -0x61);
              }
              pcVar25 = (code *)FUN_0c34d4c8(pcVar25);
              return pcVar25;
            default:
              goto LAB_0c28b3b6;
            }
          }
          if (pcVar25 != (code *)0x11) {
LAB_0c28d0e4:
            iVar3 = unaff_r10[2];
            unaff_r7[0x12] = 0;
            break;
          }
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            iVar4 = 0xc28de71;
            FUN_0c286e5c();
            pcVar25 = *(code **)(unaff_r7[0x16] + 8);
            pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar24 = extraout_s14_23;
            uVar35 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar25 = *(code **)(unaff_r7[0x16] + 8);
          }
          goto LAB_0c28b258;
        }
        pcVar25 = pcVar25 + -1;
        pcVar15 = (code *)&UNK_0c28df2c;
        switch(pcVar25) {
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
              bVar31 = 5;
              goto code_r0x0c34b2da;
            }
            unaff_s16 = 1600.0;
            iVar4 = 7;
          }
          bVar31 = *(byte *)(iVar4 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
          iVar4 = (int)unaff_r7 + 7;
          bRam000001e4 = bVar31 | bRam000001e4 & 0xf0;
          *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
          FUN_0c349adc(0,0x21,iVar4,1);
          iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
          *(int *)pcVar25 = iRam00000050;
          *(undefined1 *)((int)unaff_r7 + 7) = 4;
          FUN_0c349adc(0,2,iVar4,1);
          FUN_0c135d0c(10);
          cVar26 = -1;
          do {
            if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
              return (code *)0x0;
            }
            FUN_0c349b78(0,2,iVar4,1);
            cVar26 = cVar26 + -1;
          } while (cVar26 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          return (code *)0x0;
        case (code *)0x2:
          goto FUN_0c34e11a;
        case (code *)0x3:
FUN_0c34e380:
          pcVar25 = (code *)FUN_0c350400(0x201070f8,0);
          return pcVar25;
        case (code *)0x4:
FUN_0c34e364:
          return pcVar33;
        case (code *)0x8:
FUN_0c34e0dc:
          pcVar33 = (code *)&UNK_0c34e370;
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
          pcVar25 = (code *)FUN_0c35047c();
          *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
          return pcVar25;
        case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          UNK_0c28df38 = SUB41(pcVar33,0);
FUN_0c34e08e:
          *(ulonglong *)(pcVar25 + 0x28) = CONCAT44(uVar35,uVar24);
          *(ulonglong *)(pcVar25 + 0x60) = CONCAT44(uVar35,uVar24);
          *(ulonglong *)(pcVar25 + 0x98) = CONCAT44(uVar35,uVar24);
          *(ulonglong *)(pcVar25 + 0xd0) = CONCAT44(uVar35,uVar24);
          *(int *)(pcVar25 + 0x140) = 0;
          *(int *)(pcVar25 + 0xc) = 0x2cd0b258;
          *(int *)(pcVar25 + 0x44) = 0x2cd0b258;
          *(int *)(pcVar25 + 0x7c) = 0x2cd0b258;
          *(int *)(pcVar25 + 0xb4) = 0x2cd0b258;
          pcVar25[0x34] = (code)0x0;
          pcVar25[0x6c] = SUB41(pcVar33,0);
          *(int *)(pcVar25 + 0x30) = 10000;
          *(int *)(pcVar25 + 0x68) = 10000;
          *(int *)(pcVar25 + 0xa0) = 10000;
          *(int *)(pcVar25 + 0xd8) = 10000;
          break;
        case (code *)0xd:
FUN_0c34e6ac:
          pcVar33 = pcVar27;
FUN_0c34e696:
          *(char *)(unaff_r7 + 2) = (char)pcVar33;
          pcVar19 = *(code **)pcVar19;
          *(char *)((int)unaff_r7 + 9) = (char)iVar4;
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
          pcVar25 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 != (code *)0x0) {
            pcVar25 = (code *)(*pcRam20107120)(3);
            return pcVar25;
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
          return pcVar25;
        case (code *)0xe:
          goto FUN_0c34e696;
        case (code *)0xf:
        case (code *)0x10:
          pcVar19 = (code *)LZCOUNT(unaff_r7);
          pcVar28 = (code *)0x0;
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
              pcStack00000004 = pcVar27;
              baseball();
              pcVar27 = pcStack00000004;
            }
            pcVar33 = (code *)(*pcRam2010710c)(pcVar33,pcVar27);
          }
          return pcVar33;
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
          uVar36 = FUN_0c83f708();
          pcVar27 = (code *)((ulonglong)uVar36 >> 0x20);
          *(short *)((int)uVar36 + 0x3c) = (short)unaff_r7;
          unaff_r7 = (int *)((int)uVar36 * 0x40000000);
          *(char *)(unaff_r7 + 1) = (char)pcVar25;
          uRam00000015 = 0x10;
          pcVar25[5] = cVar2;
          pcVar25[5] = SUB81((ulonglong)uVar36 >> 0x20,0);
          pcVar25[5] = (code)0x10;
          pcVar33 = (code *)0x10;
FUN_0c34e540:
          pcVar15 = (code *)&stack0x000002a8;
          pcVar33[5] = SUB41(pcVar25,0);
          pcVar33 = (code *)0x10;
          piStack_c = unaff_r7;
FUN_0c34e54e:
          if (pcVar33 == (code *)0x0) {
            unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
          }
          else {
            if (pcVar27 != (code *)0x0) {
              if (pcVar15 != (code *)0x0) {
                unaff_r6 = (code *)0x0;
                pcVar28 = pcVar33 + 2;
                pcVar6 = pcVar33 + (int)pcVar27 * 4;
                pcVar25 = pcVar33;
                goto code_r0x0c34e56c;
              }
              pcVar19 = pcVar33 + 2;
              pcVar28 = pcVar33 + (int)pcVar27 * 4;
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
          piStack_c = piVar5;
          if (pcVar33 != (code *)0x0) {
            piVar5 = *(int **)(*(int *)(pcVar33 + 0x140) + 0x18);
            (**(code **)(*piVar5 + 4))(piVar5,*(undefined1 *)(*(int *)(pcVar33 + 0x140) + 4),2,6);
            *(undefined4 *)(pcVar33 + 0x1a5a) = 0;
            shuffle_ball();
            FUN_0c3513f4();
            pcVar25 = (code *)FUN_0c34d4c8(pcVar33);
            if ((pcVar33[0x1a60] != (code)0x0) &&
               (pcVar25 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar33[0x1a60] != (code)0x0)) {
              pcVar25 = (code *)FUN_0c34dae0(pcVar33);
              return pcVar25;
            }
            return pcVar25;
          }
          FUN_0c124180(0x2cb6dfdc,0x6c5);
          uVar23 = extraout_r1;
          do {
            bVar31 = (byte)pcVar33;
            uStack_10 = (uint)pcVar33 & 0xff;
            while (bVar31 < 9) {
              bVar31 = (char)uStack_10 + 1;
              uStack_10 = (uint)bVar31;
            }
            uVar23 = uVar23 - 1 & 0xffff;
          } while (uVar23 != 0);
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
          (**(code **)pcVar29)(&piStack_c,1);
          (*pcRam20107118)(unaff_r6,pcVar28);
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
          pcVar25 = (code *)(*pcRam00000000)(1);
          if (pcRam00000000 != (code *)0x0) {
            pcVar25 = (code *)(*pcRam00000000)(3);
            return pcVar25;
          }
          sVar21 = 3;
          do {
            bVar31 = 0;
            do {
              bVar31 = bVar31 + 1;
            } while (bVar31 < 9);
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
          return pcVar25;
        default:
          goto LAB_0c28b3b6;
        }
FUN_0c34e0ca:
        *(code **)(pcVar25 + 0x24) = pcVar25;
        *(code **)(pcVar25 + 0x5c) = pcVar25;
        *(code **)(pcVar25 + 0x94) = pcVar25;
        *(code **)(pcVar25 + 0xcc) = pcVar25;
        pcVar25[0xdc] = SUB41(pcVar29,0);
        pcVar25[0xa4] = SUB41(unaff_r10,0);
        indoor_skating(pcVar33);
        iVar4 = FUN_0c351d24();
        if (iVar4 == 0) {
          pcVar20 = *(code **)(pcVar25 + 0x140);
          pcVar33 = *(code **)(pcVar20 + 0x18);
          pcVar15 = (code *)0x0;
FUN_0c34e0f4:
          pcVar19 = pcVar25;
          (**(code **)(*(int *)pcVar33 + 8))(pcVar33,pcVar20[8],pcVar15);
          puVar14 = *(undefined4 **)(*(int *)(pcVar19 + 0x140) + 0x18);
          pcVar33 = (code *)(**(code **)*puVar14)
                                      (puVar14,*(undefined1 *)(*(int *)(pcVar19 + 0x140) + 4));
          pcVar25 = pcVar19;
          if ((int)pcVar33 < 0) {
            FUN_0c130d20(pcVar29,0x2cb6e43c,0x2cd0b248,pcVar33);
          }
          else {
            pcVar33 = *(code **)(*(int *)(pcVar19 + 0x140) + 0x18);
            pcVar27 = (code *)(uint)*(byte *)(*(int *)(pcVar19 + 0x140) + 4);
FUN_0c34e11a:
            pcVar6 = (code *)0x0;
            iVar4 = (**(code **)(*(int *)pcVar33 + 0x14))(pcVar33,pcVar27,&UNK_0c40d9b9,pcVar19);
            if (iVar4 == 0) {
              FUN_0c130d20(pcVar29,0x2cb6e460,0x2cd0b248,0xfffffffb);
              pcVar33 = (code *)0xfffffffb;
            }
            else {
              piVar5 = *(int **)(*(int *)(pcVar25 + 0x140) + 0x18);
              pcVar33 = (code *)(**(code **)(*piVar5 + 4))
                                          (piVar5,*(undefined1 *)(*(int *)(pcVar25 + 0x140) + 4));
              if ((int)pcVar33 < 0) {
                FUN_0c130d20(pcVar29,0x2cb6e47c,0x2cd0b248,pcVar33);
              }
              else {
                pcVar28 = (code *)((int)pcVar28 << 2);
                pcVar29 = pcVar25;
FUN_0c34e142:
                while( true ) {
                  pcVar33 = (code *)FUN_0c0e9c78(pcVar29,pcVar28 + (int)pcVar6);
                  if ((int)pcVar33 < 0) break;
                  pcVar6 = pcVar6 + 1;
                  pcVar29 = pcVar29 + 0x38;
                  if (pcVar6 == (code *)0x4) {
                    FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                    return pcVar33;
                  }
                }
                pcStack00000000 = pcVar33;
                FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,pcVar28 + (int)pcVar6);
                if (((uint)pcVar6 & 0xff) != 0) {
                  uVar23 = ((uint)pcVar6 & 0xff) - 1;
                  pcVar29 = pcVar25 + (uVar23 & 0xff) * 0x38;
                  pcVar19 = pcVar28 + (uVar23 & 0xff);
                  do {
                    FUN_0c0e9cfc(pcVar29,pcVar19);
                    bVar34 = pcVar19 != pcVar28;
                    pcVar29 = pcVar29 + -0x38;
                    pcVar19 = pcVar19 + -1;
                  } while (bVar34);
                }
              }
              (**(code **)(**(int **)(*(int *)(pcVar25 + 0x140) + 0x18) + 0x18))
                        (*(int **)(*(int *)(pcVar25 + 0x140) + 0x18),&UNK_0c40d9b9);
            }
          }
        }
        else {
          pcVar33 = (code *)-iVar4;
          FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar33);
        }
        aod_alarm_cb(pcVar25);
        return pcVar33;
      case (code *)0xd:
        iVar3 = unaff_r10[2];
        if (pcVar19 != (code *)0x0) {
          iVar16 = unaff_r10[3];
          piVar5 = *(int **)(unaff_r7[0x13] + 0x24);
          if (iVar16 == iVar3) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa1;
            }
            iVar3 = 0;
          }
          else {
            unaff_r10[3] = iVar16 + -8;
            if (*(char *)(iVar16 + -4) == '\x01') {
              iVar3 = *(int *)(iVar16 + -8) + 0x2000 + (*(int *)(iVar16 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar3 = *(int *)(iVar16 + -8);
              if (*(char *)(iVar16 + -4) == '\x02') {
                iVar3 = iVar3 << 0x10;
              }
            }
          }
          *piVar5 = iVar3;
          *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
          iVar3 = unaff_r10[3];
          if (iVar3 == unaff_r10[2]) {
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0xa1;
            }
            iVar16 = 0;
          }
          else {
            unaff_r10[3] = iVar3 + -8;
            if (*(char *)(iVar3 + -4) == '\x01') {
              iVar16 = *(int *)(iVar3 + -8) + 0x2000 + (*(int *)(iVar3 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar16 = *(int *)(iVar3 + -8);
              if (*(char *)(iVar3 + -4) == '\x02') {
                iVar16 = iVar16 << 0x10;
              }
            }
          }
          iVar3 = unaff_r7[0x13];
          piVar5 = *(int **)(iVar3 + 0x20);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          *piVar5 = *piVar5 + iVar16;
          if (*(char *)(iVar3 + 0x2f) != '\0') goto LAB_0c28c77c;
          if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
          unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar16;
          iVar3 = unaff_r10[2];
        }
        break;
      case (code *)0xe:
        if ((pcVar19 != (code *)0x0) && (unaff_r7[0x11] == 0)) {
          iVar4 = 0xc28c0e5;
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
            iVar8 = unaff_r7[0x17];
            iVar16 = iVar3 + -1;
            iVar3 = iVar3 + -2;
            do {
              if (iVar16 < 0x11) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (iVar16 == 0) goto code_r0x0c28c14c;
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (*(int *)(iVar8 + 4) == 0) {
                  *(undefined4 *)(iVar8 + 4) = 0x82;
                }
              }
              iVar12 = iVar12 + -0x10;
              iVar16 = iVar3;
              iVar3 = iVar3 + -1;
            } while( true );
          }
          goto LAB_0c28c150;
        }
        piVar5 = (int *)unaff_r10[2];
        if ((((int)unaff_r10[3] - (int)piVar5 & 0xffffffdfU) == 8) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar5) {
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0x82;
            }
            iVar4 = 0;
          }
          else {
            iVar4 = *piVar5;
            if ((char)piVar5[1] == '\x01') {
              iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar5[1] == '\x02') {
              iVar4 = iVar4 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar4 + unaff_r7[2];
        }
        cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar26 == '\0') {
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
            iVar3 = unaff_r10[2];
            iVar4 = unaff_r10[3];
            if (8 < (uint)(iVar4 - iVar3)) {
              if (unaff_r7[5] != 0) goto LAB_0c28c77a;
              if (iVar4 == iVar3) {
                piVar5 = (int *)unaff_r10[1];
                if (piVar5 == (int *)0x0) {
                  iVar16 = unaff_r7[5];
LAB_0c28e1dc:
                  iVar12 = iVar4;
                  if (piVar5 != (int *)0x0) goto LAB_0c28e1de;
                }
                else {
                  if (*piVar5 == 0) {
                    *piVar5 = 0xa1;
LAB_0c28db4c:
                    iVar16 = 0;
                    iVar3 = unaff_r10[2];
                    goto LAB_0c28db52;
                  }
                  iVar16 = unaff_r7[5];
LAB_0c28e1de:
                  iVar12 = iVar4;
                  if (*piVar5 == 0) {
                    *piVar5 = 0xa1;
                    iVar3 = unaff_r10[2];
                    uVar24 = 0;
                    goto LAB_0c28db78;
                  }
                }
                uVar24 = 0;
LAB_0c28e1e4:
                piVar5 = (int *)unaff_r10[1];
                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                  *piVar5 = 0xa1;
                  iVar3 = unaff_r10[2];
                  iVar12 = unaff_r10[3];
                }
                pcVar25 = (code *)0x0;
              }
              else {
                if (*(char *)(iVar4 + -4) == '\x02') {
                  unaff_r10[3] = iVar4 + -8;
                  iVar16 = *(int *)(iVar4 + -8);
LAB_0c28db52:
                  iVar4 = unaff_r10[3];
                  if (iVar4 == iVar3) {
                    piVar5 = (int *)unaff_r10[1];
                    goto LAB_0c28e1dc;
                  }
                  if (*(char *)(iVar4 + -4) != '\x02') {
                    piVar5 = (int *)unaff_r10[1];
                    goto LAB_0c28ddb8;
                  }
                  unaff_r10[3] = iVar4 + -8;
                  uVar24 = *(undefined4 *)(iVar4 + -8);
LAB_0c28db78:
                  iVar12 = unaff_r10[3];
                  iVar4 = iVar12;
                  if (iVar12 == iVar3) goto LAB_0c28e1e4;
                }
                else {
                  piVar5 = (int *)unaff_r10[1];
                  if (piVar5 == (int *)0x0) {
                    iVar16 = unaff_r7[5];
                  }
                  else {
                    if (*piVar5 == 0) {
                      *piVar5 = 0xa0;
                      goto LAB_0c28db4c;
                    }
                    iVar16 = unaff_r7[5];
LAB_0c28ddb8:
                    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                      *piVar5 = 0xa0;
                      iVar3 = unaff_r10[2];
                      uVar24 = 0;
                      goto LAB_0c28db78;
                    }
                  }
                  uVar24 = 0;
                }
                iVar12 = iVar4 + -8;
                unaff_r10[3] = iVar12;
                if (*(char *)(iVar4 + -4) == '\x01') {
                  pcVar25 = (code *)(*(int *)(iVar4 + -8) + 0x2000 + (*(int *)(iVar4 + -8) >> 0x1f)
                                    >> 0xe);
                }
                else if (*(char *)(iVar4 + -4) == '\x02') {
                  pcVar25 = (code *)(*(int *)(iVar4 + -8) << 0x10);
                }
                else {
                  pcVar25 = *(code **)(iVar4 + -8);
                }
              }
              unaff_r7[0xfb6] = (int)pcVar25;
              if (iVar12 == iVar3) {
                piVar5 = (int *)unaff_r10[1];
                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                  *piVar5 = 0xa1;
                }
                pcVar28 = (code *)0x0;
              }
              else {
                unaff_r10[3] = iVar12 + -8;
                if (*(char *)(iVar12 + -4) == '\x01') {
                  pcVar28 = (code *)(*(int *)(iVar12 + -8) + 0x2000 +
                                     (*(int *)(iVar12 + -8) >> 0x1f) >> 0xe);
                }
                else {
                  pcVar28 = *(code **)(iVar12 + -8);
                  if (*(char *)(iVar12 + -4) == '\x02') {
                    pcVar28 = (code *)((int)pcVar28 << 0x10);
                  }
                }
              }
              iVar4 = unaff_r7[0x13];
              unaff_r7[0xfb5] = (int)pcVar28;
              pcVar6 = (code *)FUN_0c285adc(iVar4,iVar16,unaff_r7 + 0x61);
              if (pcVar6 == (code *)0x0) {
                pcStack00000000 = (code *)0x1;
                pcStack00000004 = pcVar28;
                pcStack00000008 = pcVar25;
                FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                (**(code **)(iVar4 + 0x254))
                          (*(undefined4 *)(iVar4 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62])
                ;
                pcVar6 = (code *)FUN_0c285adc(iVar4,uVar24,unaff_r7 + 0x61);
                if (pcVar6 == (code *)0x0) {
                  pcStack00000000 = (code *)0x1;
                  iVar4 = unaff_r7[0x17];
                  pcStack00000004 = pcVar6;
                  pcStack00000008 = pcVar6;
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
        iVar3 = unaff_r10[2];
        iVar16 = unaff_r10[3];
        if (iVar16 == iVar3) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa1;
          }
LAB_0c28c08c:
          iVar16 = 0;
        }
        else {
          if (*(char *)(iVar16 + -4) != '\x02') {
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0xa0;
            }
            goto LAB_0c28c08c;
          }
          unaff_r10[3] = iVar16 + -8;
          iVar16 = *(int *)(iVar16 + -8);
          if (iVar16 < 0) break;
        }
        *(int *)(unaff_r7[0x17] + 0x78) = iVar16;
        iVar3 = unaff_r10[2];
        break;
      case (code *)0x10:
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
        iVar3 = unaff_r7[0x17];
        if (*(int *)(iVar3 + 0x60) == 0) goto LAB_0c28ce62;
        iVar4 = 0xc28bf21;
        iVar16 = (**(code **)(*(int *)(iVar3 + 0x224) + 0xc))
                           (iVar3 + 0x5c,*(undefined4 *)(iVar3 + 0x78),*(undefined4 *)(iVar3 + 0x7c)
                            ,*(undefined4 *)(iVar3 + 0x80));
        uVar24 = extraout_s14_10;
        uVar35 = extraout_s15_10;
        if (iVar16 != 0) {
          iVar4 = 0xc28bf33;
          pcVar6 = (code *)(**(code **)(*(int *)(iVar3 + 0x224) + 0x10))
                                     (iVar3 + 0x5c,*(undefined4 *)(iVar3 + 0x78),
                                      *(undefined4 *)(iVar3 + 0x7c),*(undefined4 *)(iVar3 + 0x80));
          uVar24 = extraout_s14_11;
          uVar35 = extraout_s15_11;
          if (pcVar6 == (code *)0x0) goto LAB_0c28bf38;
          iVar4 = *(int *)(unaff_r7[0x17] + 4);
          goto LAB_0c28b4ac;
        }
LAB_0c28bf38:
        unaff_r6 = (code *)unaff_r10[2];
        pcVar25 = (code *)unaff_r10[3];
        if (pcVar25 == unaff_r6) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa1;
            pcVar25 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        if (pcVar25[-4] != (code)0x2) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa0;
            pcVar25 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        unaff_r10[3] = pcVar25 + -8;
        uVar23 = *(uint *)(pcVar25 + -8);
        unaff_r7[0xf] = (int)(pcVar25 + -8);
        if ((uint)unaff_r7[8] < uVar23) goto LAB_0c28c77a;
        iVar4 = *(int *)(unaff_r7[0x17] + 0x70) * uVar23;
        iVar3 = unaff_r7[0xf] - (int)unaff_r6;
        pcVar19 = (code *)((iVar3 >> 3) - iVar4);
        pcVar25 = pcVar19 + uVar23;
        if (uVar23 != 0) {
          *unaff_r7 = iVar4;
          unaff_r7[1] = uVar23;
          unaff_r7[0xb] = (int)pcVar25;
          goto LAB_0c28bf86;
        }
        pcVar25 = (code *)unaff_r7[0xf];
        goto LAB_0c28d2f0;
      case (code *)0x13:
      case (code *)0x14:
        iVar3 = unaff_r10[2];
        if (((uint)(unaff_r10[3] - iVar3) < 9) || ((char)unaff_r7[0x24] == '\0')) {
          pcStack00000004 = (code *)0x0;
          pcStack00000000 = (code *)((int)unaff_r7 + 99);
          iVar4 = 0xc28b6dd;
          FUN_0c28a44c(unaff_r7[0x17]);
          if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
          uVar23 = unaff_r7[0x3e] + unaff_r7[0x36];
          unaff_r6 = (code *)0x0;
          if (pcVar29 == (code *)0x13) {
            uVar24 = extraout_s14_01;
            uVar35 = extraout_s15_01;
            if (uVar23 < 0x61) {
              uVar17 = uVar23 + 7 >> 3;
              unaff_r7[0x25] = uVar23;
              unaff_r7[0x26] = uVar17;
              *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
              if (uVar23 != 0) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar14[3];
                if (puVar11 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar11 + 1;
                  uVar10 = *puVar11;
                  uVar17 = unaff_r7[0x26];
                }
                else {
                  piVar5 = (int *)*puVar14;
                  uVar10 = 0;
                  if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                    *piVar5 = 0x55;
                    uVar17 = unaff_r7[0x26];
                  }
                }
                *(undefined1 *)(unaff_r7 + 0x27) = uVar10;
                if (1 < uVar17) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar14[3];
                  if (puVar11 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar11 + 1;
                    uVar10 = *puVar11;
                    uVar17 = unaff_r7[0x26];
                  }
                  else {
                    piVar5 = (int *)*puVar14;
                    if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                      uVar10 = 0;
                    }
                    else {
                      *piVar5 = 0x55;
                      uVar17 = unaff_r7[0x26];
                      uVar10 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar10;
                  if (2 < uVar17) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar14[3];
                    if (puVar11 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar11 + 1;
                      uVar10 = *puVar11;
                      uVar17 = unaff_r7[0x26];
                    }
                    else {
                      piVar5 = (int *)*puVar14;
                      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                        uVar10 = 0;
                      }
                      else {
                        *piVar5 = 0x55;
                        uVar17 = unaff_r7[0x26];
                        uVar10 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar10;
                    if (3 < uVar17) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar14[3];
                      if (puVar11 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar11 + 1;
                        uVar10 = *puVar11;
                        uVar17 = unaff_r7[0x26];
                      }
                      else {
                        piVar5 = (int *)*puVar14;
                        if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                          uVar10 = 0;
                        }
                        else {
                          *piVar5 = 0x55;
                          uVar17 = unaff_r7[0x26];
                          uVar10 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar10;
                      if (4 < uVar17) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar14[3];
                        if (puVar11 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar11 + 1;
                          uVar10 = *puVar11;
                          uVar17 = unaff_r7[0x26];
                        }
                        else {
                          piVar5 = (int *)*puVar14;
                          if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                            uVar10 = 0;
                          }
                          else {
                            *piVar5 = 0x55;
                            uVar17 = unaff_r7[0x26];
                            uVar10 = 0;
                          }
                        }
                        *(undefined1 *)(unaff_r7 + 0x28) = uVar10;
                        if (5 < uVar17) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar14[3];
                          if (puVar11 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar11 + 1;
                            uVar10 = *puVar11;
                            uVar17 = unaff_r7[0x26];
                          }
                          else {
                            piVar5 = (int *)*puVar14;
                            if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                              uVar10 = 0;
                            }
                            else {
                              *piVar5 = 0x55;
                              uVar17 = unaff_r7[0x26];
                              uVar10 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar10;
                          if (6 < uVar17) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar14[3];
                            if (puVar11 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar11 + 1;
                              uVar10 = *puVar11;
                              uVar17 = unaff_r7[0x26];
                            }
                            else {
                              piVar5 = (int *)*puVar14;
                              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                                uVar10 = 0;
                              }
                              else {
                                *piVar5 = 0x55;
                                uVar17 = unaff_r7[0x26];
                                uVar10 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar10;
                            if (7 < uVar17) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar14[3];
                              if (puVar11 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar11 + 1;
                                uVar10 = *puVar11;
                                uVar17 = unaff_r7[0x26];
                              }
                              else {
                                piVar5 = (int *)*puVar14;
                                if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                                  uVar10 = 0;
                                }
                                else {
                                  *piVar5 = 0x55;
                                  uVar17 = unaff_r7[0x26];
                                  uVar10 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar10;
                              if (8 < uVar17) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar14[3];
                                if (puVar11 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar11 + 1;
                                  uVar10 = *puVar11;
                                  uVar17 = unaff_r7[0x26];
                                }
                                else {
                                  piVar5 = (int *)*puVar14;
                                  if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                                    uVar10 = 0;
                                  }
                                  else {
                                    *piVar5 = 0x55;
                                    uVar17 = unaff_r7[0x26];
                                    uVar10 = 0;
                                  }
                                }
                                *(undefined1 *)(unaff_r7 + 0x29) = uVar10;
                                if (9 < uVar17) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar11 = (undefined1 *)puVar14[3];
                                  if (puVar11 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar11 + 1;
                                    uVar10 = *puVar11;
                                    uVar17 = unaff_r7[0x26];
                                  }
                                  else {
                                    piVar5 = (int *)*puVar14;
                                    if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                                      uVar10 = 0;
                                    }
                                    else {
                                      *piVar5 = 0x55;
                                      uVar17 = unaff_r7[0x26];
                                      uVar10 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar10;
                                  if (10 < uVar17) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    puVar11 = (undefined1 *)puVar14[3];
                                    if (puVar11 < (undefined1 *)puVar14[2]) {
                                      puVar14[3] = puVar11 + 1;
                                      uVar10 = *puVar11;
                                      uVar17 = unaff_r7[0x26];
                                    }
                                    else {
                                      piVar5 = (int *)*puVar14;
                                      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                                        uVar10 = 0;
                                      }
                                      else {
                                        *piVar5 = 0x55;
                                        uVar17 = unaff_r7[0x26];
                                        uVar10 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar10;
                                    if (0xb < uVar17) {
                                      puVar14 = (undefined4 *)unaff_r7[0x16];
                                      pbVar18 = (byte *)puVar14[3];
                                      if (pbVar18 < (byte *)puVar14[2]) {
                                        puVar14[3] = pbVar18 + 1;
                                        unaff_r6 = (code *)(uint)*pbVar18;
                                      }
                                      else {
                                        piVar5 = (int *)*puVar14;
                                        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                          *piVar5 = 0x55;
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
              piVar5 = (int *)unaff_r7[0x23];
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x12;
                iVar3 = unaff_r10[2];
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
          if (uVar23 < 0x61) {
            *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
            uVar17 = uVar23 + 7 >> 3;
            unaff_r7[0x2c] = uVar23;
            unaff_r7[0x2d] = uVar17;
            if (uVar23 != 0) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar11 = (undefined1 *)puVar14[3];
              if (puVar11 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar11 + 1;
                uVar10 = *puVar11;
              }
              else {
                piVar5 = (int *)*puVar14;
                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                  *piVar5 = 0x55;
                }
                uVar10 = 0;
              }
              *(undefined1 *)(unaff_r7 + 0x2e) = uVar10;
              if (uVar17 != 1) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar14[3];
                if (puVar11 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar11 + 1;
                  uVar10 = *puVar11;
                }
                else {
                  piVar5 = (int *)*puVar14;
                  if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                    *piVar5 = 0x55;
                  }
                  uVar10 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar10;
                if (uVar17 != 2) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar14[3];
                  if (puVar11 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar11 + 1;
                    uVar10 = *puVar11;
                  }
                  else {
                    piVar5 = (int *)*puVar14;
                    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                      *piVar5 = 0x55;
                    }
                    uVar10 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xba) = uVar10;
                  if (uVar17 != 3) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar14[3];
                    if (puVar11 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar11 + 1;
                      uVar10 = *puVar11;
                    }
                    else {
                      piVar5 = (int *)*puVar14;
                      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                        *piVar5 = 0x55;
                      }
                      uVar10 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar10;
                    if (uVar17 != 4) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar14[3];
                      if (puVar11 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar11 + 1;
                        uVar10 = *puVar11;
                      }
                      else {
                        piVar5 = (int *)*puVar14;
                        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                          *piVar5 = 0x55;
                        }
                        uVar10 = 0;
                      }
                      *(undefined1 *)(unaff_r7 + 0x2f) = uVar10;
                      if (uVar17 != 5) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar14[3];
                        if (puVar11 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar11 + 1;
                          uVar10 = *puVar11;
                        }
                        else {
                          piVar5 = (int *)*puVar14;
                          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                            *piVar5 = 0x55;
                          }
                          uVar10 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar10;
                        if (uVar17 != 6) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar14[3];
                          if (puVar11 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar11 + 1;
                            uVar10 = *puVar11;
                          }
                          else {
                            piVar5 = (int *)*puVar14;
                            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                              *piVar5 = 0x55;
                            }
                            uVar10 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar10;
                          if (uVar17 != 7) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar14[3];
                            if (puVar11 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar11 + 1;
                              uVar10 = *puVar11;
                            }
                            else {
                              piVar5 = (int *)*puVar14;
                              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                *piVar5 = 0x55;
                              }
                              uVar10 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar10;
                            if (uVar17 != 8) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar14[3];
                              if (puVar11 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar11 + 1;
                                uVar10 = *puVar11;
                              }
                              else {
                                piVar5 = (int *)*puVar14;
                                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                  *piVar5 = 0x55;
                                }
                                uVar10 = 0;
                              }
                              *(undefined1 *)(unaff_r7 + 0x30) = uVar10;
                              if (uVar17 != 9) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar14[3];
                                if (puVar11 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar11 + 1;
                                  uVar10 = *puVar11;
                                }
                                else {
                                  piVar5 = (int *)*puVar14;
                                  if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                    *piVar5 = 0x55;
                                  }
                                  uVar10 = 0;
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar10;
                                if (uVar17 != 10) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar11 = (undefined1 *)puVar14[3];
                                  if (puVar11 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar11 + 1;
                                    uVar10 = *puVar11;
                                  }
                                  else {
                                    piVar5 = (int *)*puVar14;
                                    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                      *piVar5 = 0x55;
                                    }
                                    uVar10 = 0;
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar10;
                                  if (uVar17 == 0xc) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    pbVar18 = (byte *)puVar14[3];
                                    if (pbVar18 < (byte *)puVar14[2]) {
                                      puVar14[3] = pbVar18 + 1;
                                      unaff_r6 = (code *)(uint)*pbVar18;
                                    }
                                    else {
                                      piVar5 = (int *)*puVar14;
                                      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                        *piVar5 = 0x55;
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
          pcStack00000000 = (code *)0x0;
          pcStack00000004 = (code *)0x0;
          iVar4 = 0xc28b91b;
          FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
          iVar3 = unaff_r10[2];
          uVar24 = extraout_s14_02;
          uVar35 = extraout_s15_02;
        }
        break;
      case (code *)0x15:
        piVar5 = (int *)unaff_r10[2];
        if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar5)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar5) {
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0x82;
            }
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar5;
            if ((char)piVar5[1] == '\x01') {
              iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar5[1] == '\x02') {
              iVar3 = iVar3 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar3 + unaff_r7[2];
        }
        cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar26 != '\0') goto LAB_0c28c77c;
        iVar3 = unaff_r10[2];
        iVar16 = unaff_r10[3];
        if (iVar16 == iVar3) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa1;
            iVar3 = unaff_r10[2];
            iVar8 = unaff_r10[3];
            iVar12 = 0;
            goto LAB_0c28bd5e;
          }
          iVar12 = unaff_r7[0xfb6];
LAB_0c28d87c:
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa1;
          }
          iVar3 = 0;
        }
        else {
          iVar8 = iVar16 + -8;
          unaff_r10[3] = iVar8;
          if (*(char *)(iVar16 + -4) == '\x01') {
            iVar12 = *(int *)(iVar16 + -8) + 0x2000 + (*(int *)(iVar16 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar12 = *(int *)(iVar16 + -8);
            if (*(char *)(iVar16 + -4) == '\x02') {
              iVar12 = iVar12 << 0x10;
            }
          }
LAB_0c28bd5e:
          iVar12 = iVar12 + unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar12;
          if (iVar8 == iVar3) {
            piVar5 = (int *)unaff_r10[1];
            goto LAB_0c28d87c;
          }
          unaff_r10[3] = iVar8 + -8;
          if (*(char *)(iVar8 + -4) == '\x01') {
            iVar3 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar3 = *(int *)(iVar8 + -8);
            if (*(char *)(iVar8 + -4) == '\x02') {
              iVar3 = iVar3 << 0x10;
            }
          }
        }
        iVar16 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar3 + iVar16;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar4 = 0xc28bdbb;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar3 + iVar16,iVar12);
        iVar3 = unaff_r10[2];
        uVar24 = extraout_s14_07;
        uVar35 = extraout_s15_07;
        break;
      case (code *)0x16:
        piVar5 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar5)) && (*(char *)((int)unaff_r7 + 99) == '\0')
           ) {
          if ((int *)unaff_r10[3] == piVar5) {
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0x82;
            }
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar5;
            if ((char)piVar5[1] == '\x01') {
              iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar5[1] == '\x02') {
              iVar3 = iVar3 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar3 + unaff_r7[2];
        }
        cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar26 != '\0') goto LAB_0c28c77c;
        iVar3 = unaff_r10[3];
        if (iVar3 == unaff_r10[2]) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa1;
          }
          iVar16 = 0;
        }
        else {
          unaff_r10[3] = iVar3 + -8;
          if (*(char *)(iVar3 + -4) == '\x01') {
            iVar16 = *(int *)(iVar3 + -8) + 0x2000 + (*(int *)(iVar3 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar16 = *(int *)(iVar3 + -8);
            if (*(char *)(iVar3 + -4) == '\x02') {
              iVar16 = iVar16 << 0x10;
            }
          }
        }
        iVar3 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar16 + iVar3;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar4 = 0xc28c5a3;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar16 + iVar3,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
        iVar3 = unaff_r10[2];
        uVar24 = extraout_s14_15;
        uVar35 = extraout_s15_15;
        break;
      case (code *)0x19:
        iVar3 = unaff_r10[2];
        uVar17 = unaff_r10[3] - iVar3;
        uVar32 = 0;
        uVar23 = (int)uVar17 >> 3;
        if (0x30 < uVar17) {
          iVar16 = unaff_r7[0xfb5];
          pcVar28 = (code *)unaff_r7[0xfb6];
          unaff_r6 = (code *)0x82;
          while( true ) {
            uVar17 = (int)uVar17 >> 3;
            if (uVar32 < uVar17) {
              cVar26 = *(char *)(iVar3 + uVar32 * 8 + 4);
              iVar4 = *(int *)(iVar3 + uVar32 * 8);
              if (cVar26 == '\x01') {
                iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
              }
              else if (cVar26 == '\x02') {
                iVar4 = iVar4 << 0x10;
              }
            }
            else {
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                iVar4 = 0;
              }
              else {
                *piVar5 = 0x82;
                iVar3 = unaff_r10[2];
                uVar17 = unaff_r10[3] - iVar3 >> 3;
                iVar4 = 0;
              }
            }
            iVar16 = iVar16 + iVar4;
            uVar13 = uVar32 + 1;
            unaff_r7[0xfb5] = iVar16;
            if (uVar13 < uVar17) {
              iVar4 = *(int *)(iVar3 + uVar13 * 8);
              cVar26 = *(char *)(iVar3 + uVar13 * 8 + 4);
              if (cVar26 == '\x01') {
                iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
              }
              else if (cVar26 == '\x02') {
                iVar4 = iVar4 << 0x10;
              }
            }
            else {
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x82;
              }
              iVar4 = 0;
            }
            pcVar28 = pcVar28 + iVar4;
            unaff_r7[0xfb6] = (int)pcVar28;
            iVar4 = 0xc28c4c5;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar16,pcVar28);
            uVar17 = uVar32 + 8;
            uVar32 = uVar32 + 2;
            if (uVar23 <= uVar17) break;
            iVar3 = unaff_r10[2];
            uVar17 = unaff_r10[3] - iVar3;
          }
          iVar3 = unaff_r10[2];
          uVar24 = extraout_s14_14;
          uVar35 = extraout_s15_14;
        }
        if (uVar32 < uVar23) {
          unaff_r6 = (code *)unaff_r7[0xfb5];
          uVar32 = uVar32 + 5;
          unaff_r7[0xf] = uVar23;
          pcVar25 = (code *)unaff_r7[0xfb6];
          do {
            uVar23 = unaff_r10[3] - iVar3 >> 3;
            if (uVar23 <= uVar32 - 5) {
              piVar5 = (int *)unaff_r10[1];
              if (piVar5 == (int *)0x0) {
                iVar4 = 0;
                goto LAB_0c28cbae;
              }
              if (*piVar5 == 0) {
                *piVar5 = 0x82;
                iVar3 = unaff_r10[2];
                uVar23 = unaff_r10[3] - iVar3 >> 3;
                if (uVar32 - 4 < uVar23) goto LAB_0c28cbba;
                goto LAB_0c28ccde;
              }
              if (uVar32 - 4 < uVar23) goto LAB_0c28cbba;
LAB_0c28ce1a:
              pcVar19 = unaff_r6;
              if (uVar32 - 3 < uVar23) goto LAB_0c28cbe0;
LAB_0c28ce24:
              pcVar19 = unaff_r6;
              if (uVar23 <= uVar32 - 2) goto LAB_0c28ce2e;
LAB_0c28cc02:
              iVar4 = uVar32 * 8 + -0x10;
              cVar26 = *(char *)(iVar3 + iVar4 + 4);
              iVar4 = *(int *)(iVar3 + iVar4);
              if (cVar26 == '\x01') {
                pcVar29 = pcVar25 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                pcVar29 = pcVar25 + iVar4 * 0x10000;
              }
              else {
                pcVar29 = pcVar25 + iVar4;
              }
              if (uVar23 <= uVar32 - 1) goto LAB_0c28cd56;
              goto LAB_0c28cc26;
            }
            iVar4 = uVar32 * 8 + -0x28;
            cVar26 = *(char *)(iVar3 + iVar4 + 4);
            iVar4 = *(int *)(iVar3 + iVar4);
            if (cVar26 == '\x01') {
              iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
            }
            else if (cVar26 == '\x02') {
              iVar4 = iVar4 << 0x10;
            }
LAB_0c28cbae:
            unaff_r6 = unaff_r6 + iVar4;
            if (uVar32 - 4 < uVar23) {
LAB_0c28cbba:
              iVar4 = uVar32 * 8 + -0x20;
              cVar26 = *(char *)(iVar3 + iVar4 + 4);
              iVar4 = *(int *)(iVar3 + iVar4);
              if (cVar26 == '\x01') {
                iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
              }
              else if (cVar26 == '\x02') {
                iVar4 = iVar4 << 0x10;
              }
              pcVar25 = pcVar25 + iVar4;
              pcVar19 = unaff_r6;
              if (uVar32 - 3 < uVar23) goto LAB_0c28cbe0;
LAB_0c28cd0a:
              piVar5 = (int *)unaff_r10[1];
              pcVar19 = unaff_r6;
              if (piVar5 == (int *)0x0) goto LAB_0c28cbfa;
              if (*piVar5 != 0) goto LAB_0c28ce24;
              *piVar5 = 0x82;
              iVar3 = unaff_r10[2];
              uVar23 = unaff_r10[3] - iVar3 >> 3;
              if (uVar32 - 2 < uVar23) goto LAB_0c28cc02;
            }
            else {
LAB_0c28ccde:
              piVar5 = (int *)unaff_r10[1];
              pcVar19 = unaff_r6;
              if (piVar5 == (int *)0x0) {
                if (uVar23 <= uVar32 - 3) goto LAB_0c28cbfa;
              }
              else {
                if (*piVar5 != 0) goto LAB_0c28ce1a;
                *piVar5 = 0x82;
                iVar3 = unaff_r10[2];
                uVar23 = unaff_r10[3] - iVar3 >> 3;
                if (uVar23 <= uVar32 - 3) goto LAB_0c28cd0a;
              }
LAB_0c28cbe0:
              iVar4 = uVar32 * 8 + -0x18;
              cVar26 = *(char *)(iVar3 + iVar4 + 4);
              iVar4 = *(int *)(iVar3 + iVar4);
              if (cVar26 == '\x01') {
                unaff_r6 = pcVar19 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
              }
              else if (cVar26 == '\x02') {
                unaff_r6 = pcVar19 + iVar4 * 0x10000;
              }
              else {
                unaff_r6 = pcVar19 + iVar4;
              }
LAB_0c28cbfa:
              if (uVar32 - 2 < uVar23) goto LAB_0c28cc02;
            }
            piVar5 = (int *)unaff_r10[1];
            pcVar29 = pcVar25;
            if (piVar5 == (int *)0x0) {
              pcVar28 = pcVar25;
              if (uVar32 - 1 < uVar23) goto LAB_0c28cc26;
joined_r0x0c28d07e:
              pcVar25 = pcVar29;
              in_r12 = pcVar25;
              if (uVar32 < uVar23) goto LAB_0c28cc46;
            }
            else {
              if (*piVar5 == 0) {
                *piVar5 = 0x82;
                iVar3 = unaff_r10[2];
                uVar23 = unaff_r10[3] - iVar3 >> 3;
                if (uVar32 - 1 < uVar23) goto LAB_0c28cc26;
LAB_0c28cd56:
                piVar5 = (int *)unaff_r10[1];
                pcVar28 = pcVar25;
                if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto joined_r0x0c28d07e;
                *piVar5 = 0x82;
                iVar3 = unaff_r10[2];
                uVar23 = unaff_r10[3] - iVar3 >> 3;
                pcVar25 = pcVar29;
              }
              else {
LAB_0c28ce2e:
                pcVar29 = pcVar25;
                pcVar28 = pcVar25;
                if (uVar23 <= uVar32 - 1) goto joined_r0x0c28d07e;
LAB_0c28cc26:
                iVar4 = uVar32 * 8 + -8;
                cVar26 = *(char *)(iVar3 + iVar4 + 4);
                iVar4 = *(int *)(iVar3 + iVar4);
                pcVar28 = pcVar25;
                pcVar25 = pcVar29;
                if (cVar26 == '\x01') {
                  unaff_r6 = unaff_r6 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
                }
                else if (cVar26 == '\x02') {
                  unaff_r6 = unaff_r6 + iVar4 * 0x10000;
                }
                else {
                  unaff_r6 = unaff_r6 + iVar4;
                }
              }
              in_r12 = pcVar25;
              if (uVar32 < uVar23) {
LAB_0c28cc46:
                cVar26 = *(char *)(iVar3 + uVar32 * 8 + 4);
                iVar4 = *(int *)(iVar3 + uVar32 * 8);
                if (cVar26 == '\x01') {
                  pcVar25 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
                }
                else if (cVar26 == '\x02') {
                  pcVar25 = in_r12 + iVar4 * 0x10000;
                }
                else {
                  pcVar25 = in_r12 + iVar4;
                }
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                piVar5 = (int *)unaff_r10[1];
                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                  *piVar5 = 0x82;
                }
              }
            }
            iVar4 = 0xc28cc75;
            pcStack00000000 = in_r12;
            pcStack00000004 = unaff_r6;
            pcStack00000008 = pcVar25;
            FUN_0c28a040(unaff_r7 + 0x428,pcVar19,pcVar28);
            unaff_r7[0xfb5] = (int)unaff_r6;
            unaff_r7[0xfb6] = (int)pcVar25;
            uVar23 = uVar32 + 1;
            iVar3 = unaff_r10[2];
            uVar32 = uVar32 + 6;
            uVar24 = extraout_s14_17;
            uVar35 = extraout_s15_17;
          } while (uVar23 < (uint)unaff_r7[0xf]);
        }
        goto LAB_0c28c788;
      case (code *)0x1a:
        in_r12 = (code *)unaff_r10[2];
        iVar3 = unaff_r10[3] - (int)in_r12;
        pcVar28 = (code *)(iVar3 >> 3 & 0xfffffffd);
        pcVar25 = (code *)(iVar3 >> 3 & 2);
        if (pcVar28 <= pcVar25) goto LAB_0c28cb60;
        pcVar19 = (code *)unaff_r7[0xfb5];
        unaff_r6 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28c696;
      case (code *)0x1b:
        unaff_r6 = (code *)unaff_r10[2];
        iVar3 = unaff_r10[3] - (int)unaff_r6;
        pcVar28 = (code *)(iVar3 >> 3 & 0xfffffffd);
        pcVar25 = (code *)(iVar3 >> 3 & 2);
        if (pcVar28 <= pcVar25) goto LAB_0c28ce02;
        pcVar19 = (code *)unaff_r7[0xfb6];
        pcVar29 = (code *)unaff_r7[0xfb5];
        goto LAB_0c28c3b4;
      case (code *)0x1c:
        puVar14 = (undefined4 *)unaff_r7[0x16];
        pcVar19 = (code *)puVar14[3];
        if (pcVar19 < pcVar25) {
          puVar14[3] = pcVar19 + 1;
          pcVar6 = (code *)((int)(char)*pcVar19 << 8);
          pcVar19 = pcVar19 + 1;
LAB_0c28c27e:
          if (pcVar19 < (code *)puVar14[2]) {
LAB_0c28d11e:
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
            pcVar6 = (code *)((uint)(byte)*pcVar19 | (uint)pcVar6);
          }
          else {
            piVar5 = *(int **)unaff_r7[0x16];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0x55;
            }
          }
        }
        else {
          piVar5 = (int *)*puVar14;
          if (piVar5 == (int *)0x0) {
            if (pcVar19 < (code *)puVar14[2]) {
              pcVar6 = (code *)0x0;
              goto LAB_0c28d11e;
            }
          }
          else {
            if (*piVar5 == 0) {
              *piVar5 = 0x55;
              pcVar19 = (code *)puVar14[3];
              pcVar6 = (code *)0x0;
              goto LAB_0c28c27e;
            }
            if (pcVar19 < (code *)puVar14[2]) {
              pcVar6 = (code *)0x0;
              goto LAB_0c28d11e;
            }
          }
        }
        if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
        goto LAB_0c28d6e6;
        *(undefined4 *)unaff_r10[3] = pcVar6;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
        unaff_r10[3] = unaff_r10[3] + 8;
        goto LAB_0c28c2c0;
      case (code *)0x1e:
      case (code *)0x1f:
        goto code_r0x0c28b4e4;
      default:
        goto LAB_0c28d650;
      }
      goto LAB_0c28b3ba;
    }
    iVar3 = unaff_r10[2];
    iVar16 = unaff_r10[3] - iVar3;
LAB_0c28b5f6:
    uVar17 = iVar16 >> 3;
    unaff_r7[0xf] = (int)pcVar25;
    unaff_r11 = uVar23 + 1;
    if (unaff_r7[0xc] == 0) {
      param_2 = pcVar25;
      if (uVar23 < uVar17) {
        cVar26 = *(char *)(iVar3 + uVar23 * 8 + 4);
        iVar4 = *(int *)(iVar3 + uVar23 * 8);
        if (cVar26 == '\x01') {
          iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
        }
        else if (cVar26 == '\x02') {
          iVar4 = iVar4 << 0x10;
        }
LAB_0c28b628:
        param_3 = param_3 + iVar4;
        if (unaff_r11 < uVar17) {
          cVar26 = *(char *)(iVar3 + unaff_r11 * 8 + 4);
          iVar4 = *(int *)(iVar3 + unaff_r11 * 8);
          if (cVar26 == '\x01') {
            iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar4 = iVar4 << 0x10;
          }
        }
        else {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c28cea8;
          *piVar5 = 0x82;
          iVar3 = unaff_r10[2];
          uVar17 = unaff_r10[3] - iVar3 >> 3;
          iVar4 = 0;
        }
        uVar32 = uVar23 + 2;
        unaff_r9 = pcVar25 + iVar4;
        unaff_r7[0xf] = (int)unaff_r9;
        if (uVar32 < uVar17) {
          cVar26 = *(char *)(iVar3 + uVar32 * 8 + 4);
          iVar4 = *(int *)(iVar3 + uVar32 * 8);
          if (cVar26 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
          in_r12 = param_3 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
        }
        else {
          piVar5 = (int *)unaff_r10[1];
          pcVar25 = unaff_r9;
          if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c28ced8;
          *piVar5 = 0x82;
          iVar3 = unaff_r10[2];
          uVar17 = unaff_r10[3] - iVar3 >> 3;
          in_r12 = param_3;
        }
LAB_0c28b674:
        if (uVar17 <= uVar23 + 3) {
          piVar5 = (int *)unaff_r10[1];
          pcVar25 = (code *)unaff_r7[0xf];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x82;
          }
          goto LAB_0c28b698;
        }
LAB_0c28b67c:
        cVar26 = *(char *)(iVar3 + (uVar23 + 3) * 8 + 4);
        iVar4 = *(int *)(iVar3 + (uVar23 + 3) * 8);
        if (cVar26 == '\x01') {
          pcVar25 = (code *)(unaff_r7[0xf] + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe));
          goto LAB_0c28b698;
        }
        if (cVar26 == '\x02') {
          pcVar25 = (code *)(unaff_r7[0xf] + iVar4 * 0x10000);
          goto LAB_0c28b698;
        }
        pcVar25 = (code *)(unaff_r7[0xf] + iVar4);
        if (unaff_r7[0xb] - uVar23 == 5) goto LAB_0c28cfde;
LAB_0c28b6a2:
        unaff_r6 = (code *)(uVar23 + 3);
        unaff_r7[0xc] = 1;
        pcVar28 = param_3;
        param_3 = in_r12;
      }
      else {
        piVar5 = (int *)unaff_r10[1];
        iVar4 = 0;
        if (piVar5 == (int *)0x0) goto LAB_0c28b628;
        if (*piVar5 == 0) {
          *piVar5 = 0x82;
          iVar3 = unaff_r10[2];
          uVar17 = unaff_r10[3] - iVar3 >> 3;
          goto LAB_0c28b628;
        }
LAB_0c28cea8:
        uVar32 = uVar23 + 2;
        if (uVar32 < uVar17) {
          cVar26 = *(char *)(iVar3 + uVar32 * 8 + 4);
          iVar4 = *(int *)(iVar3 + uVar32 * 8);
          unaff_r9 = pcVar25;
          if (cVar26 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
          if (cVar26 == '\x02') {
            in_r12 = param_3 + iVar4 * 0x10000;
          }
          else {
            in_r12 = param_3 + iVar4;
          }
          goto LAB_0c28b674;
        }
LAB_0c28ced8:
        unaff_r9 = pcVar25;
        in_r12 = param_3;
        if (uVar23 + 3 < uVar17) goto LAB_0c28b67c;
LAB_0c28b698:
        if (unaff_r7[0xb] - uVar23 != 5) goto LAB_0c28b6a2;
LAB_0c28cfde:
        unaff_r6 = (code *)(uVar23 + 3);
        iVar4 = unaff_r10[2];
        uVar23 = uVar23 + 4;
        if (uVar23 < (uint)(unaff_r10[3] - iVar4 >> 3)) {
          cVar26 = *(char *)(iVar4 + uVar23 * 8 + 4);
          iVar4 = *(int *)(iVar4 + uVar23 * 8);
          if (cVar26 == '\x01') {
            pcVar19 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
          }
          else if (cVar26 == '\x02') {
            pcVar19 = in_r12 + iVar4 * 0x10000;
          }
          else {
            pcVar19 = in_r12 + iVar4;
          }
        }
        else {
          piVar5 = (int *)unaff_r10[1];
          pcVar19 = in_r12;
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x82;
          }
        }
        unaff_r7[0xc] = 1;
        pcVar28 = param_3;
        uVar23 = unaff_r11;
        param_3 = pcVar19;
      }
      goto LAB_0c28b5be;
    }
    unaff_r8 = param_3;
    in_r12 = param_3;
    if (uVar23 < uVar17) {
      cVar26 = *(char *)(iVar3 + uVar23 * 8 + 4);
      iVar4 = *(int *)(iVar3 + uVar23 * 8);
      if (cVar26 == '\x01') {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar4 = iVar4 << 0x10;
      }
LAB_0c28b53e:
      pcVar25 = pcVar25 + iVar4;
      unaff_r7[0xf] = (int)pcVar25;
      if (unaff_r11 < uVar17) {
        cVar26 = *(char *)(iVar3 + unaff_r11 * 8 + 4);
        iVar4 = *(int *)(iVar3 + unaff_r11 * 8);
        if (cVar26 == '\x01') {
          unaff_r7[0xf] = (int)(pcVar25 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe));
          pcVar28 = pcVar25 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
        }
        else if (cVar26 == '\x02') {
          unaff_r7[0xf] = (int)(pcVar25 + iVar4 * 0x10000);
          pcVar28 = pcVar25 + iVar4 * 0x10000;
        }
        else {
          unaff_r7[0xf] = (int)(pcVar25 + iVar4);
          pcVar28 = pcVar25 + iVar4;
        }
LAB_0c28b566:
        if (uVar23 + 2 < uVar17) goto LAB_0c28b570;
        piVar5 = (int *)unaff_r10[1];
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != 0) goto LAB_0c28d158;
          *piVar5 = 0x82;
          iVar3 = unaff_r10[2];
          uVar17 = unaff_r10[3] - iVar3 >> 3;
          iVar4 = 0;
          goto LAB_0c28b588;
        }
      }
      else {
        piVar5 = (int *)unaff_r10[1];
        pcVar28 = pcVar25;
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != 0) goto LAB_0c28d148;
          *piVar5 = 0x82;
          iVar3 = unaff_r10[2];
          uVar17 = unaff_r10[3] - iVar3 >> 3;
          goto LAB_0c28b566;
        }
        if (uVar23 + 2 < uVar17) goto LAB_0c28b570;
      }
      if (uVar23 + 3 < uVar17) goto LAB_0c28b594;
LAB_0c28b5ae:
      iVar4 = unaff_r7[0xb] - uVar23;
      param_2 = pcVar25;
      pcVar25 = pcVar28;
    }
    else {
      piVar5 = (int *)unaff_r10[1];
      if (piVar5 == (int *)0x0) {
        iVar4 = 0;
        goto LAB_0c28b53e;
      }
      if (*piVar5 == 0) {
        *piVar5 = 0x82;
        iVar3 = unaff_r10[2];
        uVar17 = unaff_r10[3] - iVar3 >> 3;
        iVar4 = 0;
        goto LAB_0c28b53e;
      }
LAB_0c28d148:
      pcVar28 = pcVar25;
      if (uVar17 <= uVar23 + 2) {
LAB_0c28d158:
        if (uVar17 <= uVar23 + 3) goto LAB_0c28caca;
LAB_0c28b594:
        cVar26 = *(char *)(iVar3 + (uVar23 + 3) * 8 + 4);
        iVar4 = *(int *)(iVar3 + (uVar23 + 3) * 8);
        if (cVar26 == '\x01') {
          unaff_r8 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
        }
        else if (cVar26 == '\x02') {
          unaff_r8 = in_r12 + iVar4 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar4;
        }
        goto LAB_0c28b5ae;
      }
LAB_0c28b570:
      cVar26 = *(char *)(iVar3 + (uVar23 + 2) * 8 + 4);
      iVar4 = *(int *)(iVar3 + (uVar23 + 2) * 8);
      if (cVar26 == '\x01') {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar4 = iVar4 << 0x10;
      }
LAB_0c28b588:
      unaff_r8 = param_3 + iVar4;
      in_r12 = unaff_r8;
      if (uVar23 + 3 < uVar17) goto LAB_0c28b594;
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x82;
      }
LAB_0c28caca:
      iVar4 = unaff_r7[0xb] - uVar23;
      param_2 = pcVar25;
      pcVar25 = pcVar28;
      in_r12 = unaff_r8;
    }
    unaff_r9 = pcVar25;
    if (iVar4 != 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      unaff_r6 = (code *)(uVar23 + 3);
      unaff_r7[0xc] = 0;
      pcVar28 = param_3;
      param_3 = unaff_r8;
      goto LAB_0c28b5be;
    }
    unaff_r6 = (code *)(uVar23 + 3);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    param_1 = unaff_r10[2];
    unaff_r4 = uVar23 + 4;
    in_CY = (uint)(unaff_r10[3] - param_1 >> 3) <= unaff_r4;
  } while( true );
LAB_0c28d650:
  if (pcVar29 < (code *)0xf7) {
    if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
      *(undefined4 *)unaff_r10[3] = pcVar29 + -0x8b;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c28c2b6;
    }
    goto LAB_0c28d6e6;
  }
  pcVar6 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar29 < (code *)0xfb) {
    iVar3 = (int)(pcVar29 + -0xf7) * 0x100;
    if (pcVar6 < pcVar25) {
      *(code **)(unaff_r7[0x16] + 0xc) = pcVar6 + 1;
      iVar3 = iVar3 + (uint)(byte)*pcVar6;
    }
    else {
      piVar5 = *(int **)unaff_r7[0x16];
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x55;
      }
    }
    iVar3 = iVar3 + 0x6c;
  }
  else {
    if (pcVar29 == (code *)0xff) {
      if (pcVar6 < pcVar25) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar6 + 1;
        uVar23 = (uint)(byte)*pcVar6 << 0x18;
        pcVar6 = pcVar6 + 1;
LAB_0c28d68a:
        pcVar25 = *(code **)(unaff_r7[0x16] + 8);
        if (pcVar6 < pcVar25) {
LAB_0c28ec42:
          pcVar19 = pcVar6 + 1;
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar19;
          uVar17 = (uint)(byte)*pcVar6 << 0x10;
LAB_0c28d6b0:
          if (pcVar25 <= pcVar19) {
            piVar5 = *(int **)unaff_r7[0x16];
            if (piVar5 == (int *)0x0) {
              pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
              goto LAB_0c28d6c4;
            }
            goto LAB_0c28ec5c;
          }
          pcVar29 = pcVar19 + 1;
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar29;
          uVar32 = (uint)(byte)*pcVar19 << 8;
          goto LAB_0c28ec6c;
        }
        piVar5 = *(int **)unaff_r7[0x16];
        if (piVar5 != (int *)0x0) {
          if (*piVar5 == 0) {
            *piVar5 = 0x55;
            pcVar25 = *(code **)(unaff_r7[0x16] + 8);
            pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar17 = 0;
            goto LAB_0c28d6b0;
          }
          uVar17 = 0;
          goto LAB_0c28eccc;
        }
        pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
        uVar17 = 0;
LAB_0c28d6c4:
        uVar32 = 0;
      }
      else {
        puVar14 = (undefined4 *)unaff_r7[0x16];
        piVar5 = (int *)*puVar14;
        if (piVar5 == (int *)0x0) {
          pcVar25 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar25 <= pcVar6) {
            uVar23 = 0;
            goto LAB_0c28ec9e;
          }
          uVar23 = 0;
          goto LAB_0c28ec42;
        }
        if (*piVar5 == 0) {
          *piVar5 = 0x55;
          uVar23 = 0;
          pcVar6 = (code *)puVar14[3];
          goto LAB_0c28d68a;
        }
        pcVar25 = *(code **)(unaff_r7[0x16] + 8);
        if (pcVar6 < pcVar25) {
          uVar23 = 0;
          goto LAB_0c28ec42;
        }
        uVar17 = 0;
        uVar23 = 0;
LAB_0c28ec5c:
        if (*piVar5 == 0) {
          *piVar5 = 0x55;
          pcVar25 = *(code **)(unaff_r7[0x16] + 8);
          pcVar29 = *(code **)(unaff_r7[0x16] + 0xc);
          uVar32 = 0;
LAB_0c28ec6c:
          if (pcVar29 < pcVar25) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar29 + 1;
            uVar23 = uVar23 | (byte)*pcVar29;
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
          else {
            piVar5 = *(int **)unaff_r7[0x16];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0x55;
            }
            pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        else {
LAB_0c28eccc:
          uVar32 = 0;
          pcVar19 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
        }
      }
      uVar23 = uVar32 | uVar17 | uVar23;
      puVar7 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
      puVar9 = (uint *)unaff_r10[3];
      if (pcVar19 == (code *)0x0) {
        if (puVar9 != puVar7) {
          *puVar9 = uVar23;
          *(undefined1 *)(unaff_r10[3] + 4) = 0;
          goto LAB_0c28c2b6;
        }
      }
      else {
        iVar3 = unaff_r7[0xd];
        if (64000 < uVar23 + 32000) {
          iVar3 = 1;
        }
        unaff_r7[0xd] = iVar3;
        if (puVar9 != puVar7) {
          *puVar9 = uVar23;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c28c2b6;
        }
      }
      goto LAB_0c28d6e6;
    }
    iVar3 = (int)(pcVar29 + -0xfb) * 0x100;
    if (pcVar6 < pcVar25) {
      *(code **)(unaff_r7[0x16] + 0xc) = pcVar6 + 1;
      iVar3 = iVar3 + (uint)(byte)*pcVar6;
    }
    else {
      piVar5 = *(int **)unaff_r7[0x16];
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x55;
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
  piVar5 = (int *)unaff_r10[1];
  if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
LAB_0c28c2c0:
    pcVar25 = *(code **)(unaff_r7[0x16] + 8);
    pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  }
  else {
    *piVar5 = 0x82;
    pcVar25 = *(code **)(unaff_r7[0x16] + 8);
    pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  }
  goto LAB_0c28b258;
code_r0x0c28b4e4:
  iVar3 = unaff_r10[2];
  iVar16 = unaff_r10[3] - iVar3;
  uVar17 = iVar16 >> 3 & 0xfffffffd;
  uVar23 = iVar16 >> 3 & 2;
  pcVar28 = (code *)(uint)(pcVar29 == (code *)0x1f);
  if (uVar17 <= uVar23) goto LAB_0c28c788;
  pcVar25 = (code *)unaff_r7[0xfb5];
  param_3 = (code *)unaff_r7[0xfb6];
  unaff_r7[0xb] = uVar17;
  unaff_r7[0xc] = (int)pcVar28;
  goto LAB_0c28b5f6;
LAB_0c28c3b4:
  pcVar6 = (code *)(iVar3 >> 3);
  if (((int)pcVar28 - (int)pcVar25) * -0x80000000 < 0) {
    if (pcVar25 < pcVar6) {
      iVar4 = *(int *)(unaff_r6 + (int)pcVar25 * 8);
      if (unaff_r6[(int)pcVar25 * 8 + 4] == (code)0x1) {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar25 * 8 + 4] == (code)0x2) {
        iVar4 = iVar4 << 0x10;
      }
    }
    else {
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
        iVar4 = 0;
      }
      else {
        *piVar5 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar6 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        iVar4 = 0;
      }
    }
    pcVar19 = pcVar19 + iVar4;
    pcVar25 = pcVar25 + 1;
  }
  pcVar33 = pcVar25 + 1;
  if (pcVar25 < pcVar6) {
    iVar4 = *(int *)(unaff_r6 + (int)pcVar25 * 8);
    if (unaff_r6[(int)pcVar25 * 8 + 4] == (code)0x1) {
      iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
    }
    else if (unaff_r6[(int)pcVar25 * 8 + 4] == (code)0x2) {
      iVar4 = iVar4 << 0x10;
    }
LAB_0c28c30e:
    pcVar29 = pcVar29 + iVar4;
    unaff_r7[0xf] = (int)pcVar29;
    if (pcVar33 < pcVar6) {
LAB_0c28c316:
      iVar4 = *(int *)(unaff_r6 + (int)pcVar33 * 8);
      if (unaff_r6[(int)pcVar33 * 8 + 4] == (code)0x1) {
        pcVar29 = pcVar29 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)pcVar33 * 8 + 4] == (code)0x2) {
        pcVar29 = pcVar29 + iVar4 * 0x10000;
      }
      else {
        pcVar29 = pcVar29 + iVar4;
      }
      if (pcVar25 + 2 < pcVar6) goto LAB_0c28c33e;
LAB_0c28c424:
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c28c830;
      *piVar5 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      if (pcVar25 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto LAB_0c28c366;
    }
    else {
LAB_0c28c3fa:
      piVar5 = (int *)unaff_r10[1];
      if (piVar5 == (int *)0x0) {
        if (pcVar6 <= pcVar25 + 2) goto LAB_0c28c830;
      }
      else {
        if (*piVar5 != 0) goto LAB_0c28c826;
        *piVar5 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar6 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        if (pcVar6 <= pcVar25 + 2) goto LAB_0c28c424;
      }
LAB_0c28c33e:
      iVar4 = *(int *)(unaff_r6 + (int)(pcVar25 + 2) * 8);
      if (unaff_r6[(int)(pcVar25 + 2) * 8 + 4] == (code)0x1) {
        pcVar19 = pcVar19 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)(pcVar25 + 2) * 8 + 4] == (code)0x2) {
        pcVar19 = pcVar19 + iVar4 * 0x10000;
      }
      else {
        pcVar19 = pcVar19 + iVar4;
      }
      if (pcVar25 + 3 < pcVar6) {
LAB_0c28c366:
        cVar2 = unaff_r6[(int)(pcVar25 + 3) * 8 + 4];
        iVar4 = *(int *)(unaff_r6 + (int)(pcVar25 + 3) * 8);
        if (cVar2 != (code)0x1) goto LAB_0c28c376;
LAB_0c28c84c:
        pcVar29 = pcVar29 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
        goto LAB_0c28c380;
      }
    }
    piVar5 = (int *)unaff_r10[1];
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      *piVar5 = 0x82;
    }
  }
  else {
    piVar5 = (int *)unaff_r10[1];
    if (piVar5 == (int *)0x0) {
      iVar4 = 0;
      goto LAB_0c28c30e;
    }
    if (*piVar5 == 0) {
      *piVar5 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      pcVar6 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
      unaff_r7[0xf] = (int)pcVar29;
      if (pcVar33 < pcVar6) goto LAB_0c28c316;
      goto LAB_0c28c3fa;
    }
    unaff_r7[0xf] = (int)pcVar29;
    if (pcVar33 < pcVar6) goto LAB_0c28c316;
LAB_0c28c826:
    if (pcVar25 + 2 < pcVar6) goto LAB_0c28c33e;
LAB_0c28c830:
    pcVar33 = pcVar25 + 3;
    if (pcVar33 < pcVar6) {
      cVar2 = unaff_r6[(int)pcVar33 * 8 + 4];
      iVar4 = *(int *)(unaff_r6 + (int)pcVar33 * 8);
      if (cVar2 == (code)0x1) goto LAB_0c28c84c;
LAB_0c28c376:
      if (cVar2 == (code)0x2) {
        pcVar29 = pcVar29 + iVar4 * 0x10000;
      }
      else {
        pcVar29 = pcVar29 + iVar4;
      }
    }
  }
LAB_0c28c380:
  in_r12 = pcVar25 + 3;
  iVar4 = 0xc28c391;
  pcStack00000000 = pcVar19;
  pcStack00000004 = pcVar29;
  pcStack00000008 = pcVar19;
  FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)pcVar29;
  pcVar25 = pcVar25 + 4;
  unaff_r7[0xfb6] = (int)pcVar19;
  if (pcVar28 <= pcVar25) goto LAB_0c28cdfe;
  unaff_r6 = (code *)unaff_r10[2];
  iVar3 = unaff_r10[3] - (int)unaff_r6;
  goto LAB_0c28c3b4;
LAB_0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  uVar24 = extraout_s14_13;
  uVar35 = extraout_s15_13;
LAB_0c28ce02:
  iVar3 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar25 = *(code **)(iVar3 + 8);
  pcVar19 = *(code **)(iVar3 + 0xc);
  goto LAB_0c28b258;
LAB_0c28c696:
  pcVar29 = (code *)(iVar3 >> 3);
  pcVar6 = pcVar19;
  if (((int)pcVar28 - (int)pcVar25) * -0x80000000 < 0) {
    if (pcVar25 < pcVar29) {
      iVar4 = *(int *)(in_r12 + (int)pcVar25 * 8);
      if (in_r12[(int)pcVar25 * 8 + 4] == (code)0x1) {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (in_r12[(int)pcVar25 * 8 + 4] == (code)0x2) {
        iVar4 = iVar4 << 0x10;
      }
    }
    else {
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
        iVar4 = 0;
      }
      else {
        *piVar5 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar29 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        iVar4 = 0;
      }
    }
    pcVar6 = pcVar19 + iVar4;
    pcVar25 = pcVar25 + 1;
  }
  pcVar33 = pcVar25 + 1;
  pcVar19 = pcVar6;
  if (pcVar25 < pcVar29) {
    iVar4 = *(int *)(in_r12 + (int)pcVar25 * 8);
    if (in_r12[(int)pcVar25 * 8 + 4] == (code)0x1) {
      iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
    }
    else if (in_r12[(int)pcVar25 * 8 + 4] == (code)0x2) {
      iVar4 = iVar4 << 0x10;
    }
LAB_0c28c5f6:
    unaff_r6 = unaff_r6 + iVar4;
    if (pcVar33 < pcVar29) {
LAB_0c28c600:
      iVar4 = *(int *)(in_r12 + (int)pcVar33 * 8);
      if (in_r12[(int)pcVar33 * 8 + 4] == (code)0x1) {
        pcVar19 = pcVar6 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)pcVar33 * 8 + 4] == (code)0x2) {
        pcVar19 = pcVar6 + iVar4 * 0x10000;
      }
      else {
        pcVar19 = pcVar6 + iVar4;
      }
      pcVar33 = unaff_r6;
      if (pcVar25 + 2 < pcVar29) goto LAB_0c28c620;
LAB_0c28c700:
      piVar5 = (int *)unaff_r10[1];
      unaff_r6 = pcVar33;
      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c28c86c;
      *piVar5 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      if (pcVar25 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto LAB_0c28c646;
    }
    else {
LAB_0c28c6dc:
      piVar5 = (int *)unaff_r10[1];
      pcVar33 = unaff_r6;
      if (piVar5 == (int *)0x0) {
        if (pcVar29 <= pcVar25 + 2) goto LAB_0c28c86c;
      }
      else {
        if (*piVar5 != 0) goto LAB_0c28c862;
        *piVar5 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar29 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        if (pcVar29 <= pcVar25 + 2) goto LAB_0c28c700;
      }
LAB_0c28c620:
      iVar4 = *(int *)(in_r12 + (int)(pcVar25 + 2) * 8);
      if (in_r12[(int)(pcVar25 + 2) * 8 + 4] == (code)0x1) {
        unaff_r6 = pcVar33 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)(pcVar25 + 2) * 8 + 4] == (code)0x2) {
        unaff_r6 = pcVar33 + iVar4 * 0x10000;
      }
      else {
        unaff_r6 = pcVar33 + iVar4;
      }
      if (pcVar25 + 3 < pcVar29) {
LAB_0c28c646:
        iVar4 = *(int *)(in_r12 + (int)(pcVar25 + 3) * 8);
        cVar2 = in_r12[(int)(pcVar25 + 3) * 8 + 4];
        pcStack00000000 = unaff_r6;
        if (cVar2 != (code)0x1) goto LAB_0c28c656;
LAB_0c28c884:
        unaff_r6 = pcStack00000000 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
        goto LAB_0c28c660;
      }
    }
    piVar5 = (int *)unaff_r10[1];
    pcStack00000000 = unaff_r6;
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      *piVar5 = 0x82;
    }
  }
  else {
    piVar5 = (int *)unaff_r10[1];
    if (piVar5 == (int *)0x0) {
      iVar4 = 0;
      goto LAB_0c28c5f6;
    }
    if (*piVar5 == 0) {
      *piVar5 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      pcVar29 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
      if (pcVar33 < pcVar29) goto LAB_0c28c600;
      goto LAB_0c28c6dc;
    }
    if (pcVar33 < pcVar29) goto LAB_0c28c600;
LAB_0c28c862:
    pcVar33 = unaff_r6;
    if (pcVar25 + 2 < pcVar29) goto LAB_0c28c620;
LAB_0c28c86c:
    pcVar27 = pcVar25 + 3;
    pcVar33 = unaff_r6;
    pcStack00000000 = unaff_r6;
    if (pcVar27 < pcVar29) {
      iVar4 = *(int *)(in_r12 + (int)pcVar27 * 8);
      cVar2 = in_r12[(int)pcVar27 * 8 + 4];
      if (cVar2 == (code)0x1) goto LAB_0c28c884;
LAB_0c28c656:
      if (cVar2 == (code)0x2) {
        unaff_r6 = pcStack00000000 + iVar4 * 0x10000;
      }
      else {
        unaff_r6 = pcStack00000000 + iVar4;
      }
    }
  }
LAB_0c28c660:
  iVar4 = 0xc28c675;
  pcStack00000004 = pcVar19;
  pcStack00000008 = unaff_r6;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar6,pcVar33,pcVar19);
  unaff_r7[0xfb5] = (int)pcVar19;
  pcVar25 = pcVar25 + 4;
  unaff_r7[0xfb6] = (int)unaff_r6;
  if (pcVar28 <= pcVar25) goto LAB_0c28cb5c;
  in_r12 = (code *)unaff_r10[2];
  iVar3 = unaff_r10[3] - (int)in_r12;
  goto LAB_0c28c696;
LAB_0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  uVar24 = extraout_s14_16;
  uVar35 = extraout_s15_16;
LAB_0c28cb60:
  iVar3 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar25 = *(code **)(iVar3 + 8);
  pcVar19 = *(code **)(iVar3 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bf86:
  do {
    in_r12 = (code *)(iVar3 >> 3);
    piVar5 = *(int **)(unaff_r7[0x17] + 0x74);
    if (pcVar19 < in_r12) {
      iVar4 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
      if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x1) {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x2) {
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
        iVar3 = unaff_r10[3];
        unaff_r6 = (code *)unaff_r10[2];
        unaff_r7[0xf] = iVar3;
        iVar3 = iVar3 - (int)unaff_r6;
        in_r12 = (code *)(iVar3 >> 3);
        iVar4 = 0;
      }
    }
    pcVar29 = *(code **)(unaff_r7[0x17] + 0x70);
    if ((code *)0x1 < pcVar29) {
      pcVar28 = (code *)(1 - (int)pcVar25);
      unaff_r7[0xc] = (int)pcVar19;
      pcVar19 = pcVar25;
      do {
        piVar5 = piVar5 + 1;
        in_r12 = (code *)(iVar3 >> 3);
        iVar16 = *piVar5;
        pcVar25 = pcVar19 + 1;
        if (pcVar19 < in_r12) {
          iVar12 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
          if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x1) {
            iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x2) {
            iVar12 = iVar12 << 0x10;
          }
        }
        else {
          piVar30 = (int *)unaff_r10[1];
          if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
            iVar12 = 0;
          }
          else {
            *piVar30 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            pcVar29 = *(code **)(unaff_r7[0x17] + 0x70);
            iVar3 = unaff_r7[0xf] - (int)unaff_r6;
            in_r12 = (code *)(iVar3 >> 3);
            iVar12 = 0;
          }
        }
        lVar1 = (longlong)iVar12 * (longlong)iVar16 +
                (ulonglong)((int)((longlong)iVar12 * (longlong)iVar16 >> 0x3f) + 0x8000);
        iVar4 = iVar4 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        pcVar19 = pcVar25;
      } while (pcVar28 + (int)pcVar25 < pcVar29);
      pcVar19 = (code *)unaff_r7[0xc];
    }
    if (in_r12 < pcVar19) {
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x82;
        goto LAB_0c28d38e;
      }
    }
    else {
      *(int *)(unaff_r6 + (int)pcVar19 * 8) = iVar4;
      *(undefined1 *)(unaff_r10[2] + (int)pcVar19 * 8 + 4) = 0;
LAB_0c28d38e:
      iVar3 = unaff_r10[3];
      unaff_r6 = (code *)unaff_r10[2];
      unaff_r7[0xf] = iVar3;
      iVar3 = iVar3 - (int)unaff_r6;
      in_r12 = (code *)(iVar3 >> 3);
    }
    pcVar19 = pcVar19 + 1;
  } while ((code *)unaff_r7[0xb] != pcVar19);
  iVar4 = *unaff_r7;
  if (in_r12 < (code *)(iVar4 - unaff_r7[1])) {
    piVar5 = (int *)unaff_r10[1];
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      *piVar5 = 0xa1;
    }
  }
  else {
    pcVar25 = (code *)(unaff_r7[0xf] + (iVar4 - unaff_r7[1]) * -8);
LAB_0c28d2f0:
    unaff_r10[3] = pcVar25;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pcVar25 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c14c:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar12;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar3 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar24 = extraout_s14_12;
  uVar35 = extraout_s15_12;
LAB_0c28b3ba:
  unaff_r10[3] = iVar3;
  pcVar25 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar25 <= pcVar19) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
  pcVar29 = (code *)(uint)(byte)*pcVar19;
  iVar3 = unaff_r7[0x17];
  if ((pcVar29 == (code *)0xb) || (pcVar29 == (code *)0xe)) {
    pcVar19 = (code *)(uint)*(byte *)(iVar3 + 8);
    if (*(char *)(iVar3 + 9) == '\0') {
      if (pcVar19 != (code *)0x0) {
        if (unaff_r7[0x11] == 0) {
          if (pcVar29 == (code *)0xb) goto LAB_0c28b278;
LAB_0c28b444:
          pcVar29 = (code *)0xe;
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = 0;
        }
        else {
          if (unaff_r7[0x12] < 1) goto LAB_0c28b284;
          if (pcVar29 + -10 < (code *)0x3) goto LAB_0c28bcec;
          pcVar29 = (code *)0xe;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
      }
      goto LAB_0c28b294;
    }
    if (pcVar19 == (code *)0x0) {
      pcVar29 = (code *)0x0;
      goto LAB_0c28b294;
    }
    if (unaff_r7[0x11] != 0) {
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
      goto LAB_0c28b294;
    }
  }
  else {
    pcVar19 = (code *)(uint)*(byte *)(iVar3 + 8);
    if (pcVar19 == (code *)0x0) goto LAB_0c28b294;
    if (unaff_r7[0x11] != 0) {
      if (0 < unaff_r7[0x12]) {
        if (pcVar29 + -10 < (code *)0x3) goto LAB_0c28b284;
        iVar3 = unaff_r7[0x12];
        if (pcVar29 < (code *)0x20) {
          iVar3 = 0;
        }
        unaff_r7[0x12] = iVar3;
        iVar3 = unaff_r7[0xd];
        if (pcVar29 < (code *)0x20) {
          iVar3 = 0;
        }
        unaff_r7[0xd] = iVar3;
        goto LAB_0c28b294;
      }
      if ((unaff_r7[0xd] == 0) || ((code *)0x1f < pcVar29)) goto LAB_0c28b294;
      goto LAB_0c28b288;
    }
    if ((pcVar29 == (code *)0x1) || ((pcVar29 == (code *)0x3 || (pcVar29 == (code *)0xd)))) {
      unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
      unaff_r7[0xd] = unaff_r7[0x11];
      goto LAB_0c28b294;
    }
    if (pcVar29 == (code *)0xa) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
LAB_0c28c762:
      unaff_r7[0xd] = 0;
      goto LAB_0c28b294;
    }
    if (pcVar29 == (code *)0xc) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
      goto LAB_0c28b294;
    }
    if ((code *)0x1f < pcVar29) goto LAB_0c28b294;
  }
  iVar3 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r10[2];
  unaff_r7[0x11] = 0;
  pcVar25 = *(code **)(iVar3 + 8);
  pcVar19 = *(code **)(iVar3 + 0xc);
  goto LAB_0c28b258;
FUN_0c34e578:
  FUN_0c34eb64(pcVar33,pcVar27);
  uVar23 = basketball(*(undefined2 *)(pcVar28 + -2));
  if (*(ushort *)(pcVar25 + 2) != uVar23) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar25 = pcVar25 + 4;
    pcVar28 = pcVar28 + 4;
    if (pcVar25 == pcVar6) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar33 = (code *)(uint)*(ushort *)(pcVar28 + -2);
  } while ((code *)0xfff < pcVar33);
  pcVar27 = (code *)(uint)*(ushort *)(pcVar25 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar23 = basketball(*(undefined2 *)(pcVar19 + -2));
  if (*(ushort *)(pcVar25 + 2) != uVar23) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar33 = pcVar25 + 4;
    pcVar19 = pcVar19 + 4;
    if (pcVar33 == pcVar28) {
code_r0x0c34e592:
      uVar23 = basketball(0x724);
      if ((uVar23 & 0xe0) != 0x20) {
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
    pcVar25 = pcVar33;
    if (*(ushort *)(pcVar19 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar19 + -2),*(undefined2 *)(pcVar33 + 2));
  } while( true );
code_r0x0c28b9f2:
  iVar3 = unaff_r10[2];
  uVar17 = unaff_r10[3] - iVar3;
  uVar23 = (int)uVar17 >> 3;
  if (0x28 < uVar17) {
    unaff_r6 = (code *)unaff_r7[0xfb5];
    pcVar25 = (code *)unaff_r7[0xfb6];
    uVar32 = 5;
    pcVar28 = unaff_r6;
    goto LAB_0c28bb2e;
  }
  uVar32 = 0;
  goto LAB_0c28ceec;
LAB_0c28bb2e:
  uVar17 = (int)uVar17 >> 3;
  if (uVar32 - 5 < uVar17) {
    iVar4 = uVar32 * 8 + -0x28;
    cVar26 = *(char *)(iVar3 + iVar4 + 4);
    iVar4 = *(int *)(iVar3 + iVar4);
    if (cVar26 == '\x01') {
      iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
    }
    else if (cVar26 == '\x02') {
      iVar4 = iVar4 << 0x10;
    }
    unaff_r6 = unaff_r6 + iVar4;
    if (uVar32 - 4 < uVar17) goto LAB_0c28ba3c;
LAB_0c28bb72:
    piVar5 = (int *)unaff_r10[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) goto LAB_0c28ce4e;
      *piVar5 = 0x82;
      iVar3 = unaff_r10[2];
      uVar17 = unaff_r10[3] - iVar3 >> 3;
      unaff_r7[0xf] = (int)pcVar25;
      pcVar19 = unaff_r6;
      if (uVar32 - 3 < uVar17) goto LAB_0c28ba5e;
      goto LAB_0c28bb9c;
    }
LAB_0c28c89c:
    if (uVar32 - 3 < uVar17) goto LAB_0c28ce56;
LAB_0c28c8a4:
    unaff_r7[0xf] = (int)pcVar25;
LAB_0c28c8a6:
    pcVar19 = unaff_r6;
    if (uVar17 <= uVar32 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
    iVar4 = uVar32 * 8 + -0x10;
    cVar26 = *(char *)(iVar3 + iVar4 + 4);
    iVar4 = *(int *)(iVar3 + iVar4);
    if (cVar26 == '\x01') {
      pcVar25 = pcVar25 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
    }
    else if (cVar26 == '\x02') {
      pcVar25 = pcVar25 + iVar4 * 0x10000;
    }
    else {
      pcVar25 = pcVar25 + iVar4;
    }
    if (uVar17 <= uVar32 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
    iVar4 = uVar32 * 8 + -8;
    pcVar28 = (code *)(uint)*(byte *)(iVar3 + iVar4 + 4);
    iVar4 = *(int *)(iVar3 + iVar4);
    if (pcVar28 == (code *)0x1) {
      pcVar28 = (code *)(iVar4 + 0x2000);
      unaff_r6 = unaff_r6 + ((int)(pcVar28 + (iVar4 >> 0x1f)) >> 0xe);
    }
    else if (pcVar28 == (code *)0x2) {
      unaff_r6 = unaff_r6 + iVar4 * 0x10000;
    }
    else {
      unaff_r6 = unaff_r6 + iVar4;
    }
    in_r12 = pcVar25;
    if (uVar32 < uVar17) {
LAB_0c28badc:
      cVar26 = *(char *)(iVar3 + uVar32 * 8 + 4);
      iVar4 = *(int *)(iVar3 + uVar32 * 8);
      if (cVar26 == '\x01') {
        pcVar25 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
      }
      else if (cVar26 == '\x02') {
        pcVar25 = in_r12 + iVar4 * 0x10000;
      }
      else {
        pcVar25 = in_r12 + iVar4;
      }
    }
    else {
LAB_0c28bc16:
      piVar5 = (int *)unaff_r10[1];
      in_r12 = pcVar25;
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x82;
      }
    }
  }
  else {
    piVar5 = (int *)unaff_r10[1];
    if (piVar5 == (int *)0x0) {
      if (uVar17 <= uVar32 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
      iVar4 = uVar32 * 8 + -0x20;
      cVar26 = *(char *)(iVar3 + iVar4 + 4);
      iVar4 = *(int *)(iVar3 + iVar4);
      if (cVar26 == '\x01') {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar4 = iVar4 << 0x10;
      }
      pcVar25 = pcVar25 + iVar4;
      unaff_r7[0xf] = (int)pcVar25;
      pcVar19 = unaff_r6;
      if (uVar32 - 3 < uVar17) goto LAB_0c28ba5e;
LAB_0c28bb9c:
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c28c8a6;
      *piVar5 = 0x82;
      iVar3 = unaff_r10[2];
      uVar17 = unaff_r10[3] - iVar3 >> 3;
      pcVar19 = unaff_r6;
      if (uVar32 - 2 < uVar17) goto LAB_0c28ba88;
    }
    else {
      if (*piVar5 == 0) {
        *piVar5 = 0x82;
        iVar3 = unaff_r10[2];
        uVar17 = unaff_r10[3] - iVar3 >> 3;
        if (uVar17 <= uVar32 - 4) goto LAB_0c28bb72;
        goto LAB_0c28ba3c;
      }
      if (uVar32 - 4 < uVar17) goto LAB_0c28ba3c;
LAB_0c28ce4e:
      if (uVar17 <= uVar32 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
      unaff_r7[0xf] = (int)pcVar25;
      pcVar19 = unaff_r6;
LAB_0c28ba5e:
      iVar4 = uVar32 * 8 + -0x18;
      cVar26 = *(char *)(iVar3 + iVar4 + 4);
      iVar4 = *(int *)(iVar3 + iVar4);
      if (cVar26 == '\x01') {
        unaff_r6 = pcVar19 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
      }
      else if (cVar26 == '\x02') {
        unaff_r6 = pcVar19 + iVar4 * 0x10000;
      }
      else {
        unaff_r6 = pcVar19 + iVar4;
      }
      if (uVar32 - 2 < uVar17) goto LAB_0c28ba88;
    }
    piVar5 = (int *)unaff_r10[1];
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      *piVar5 = 0x82;
      iVar3 = unaff_r10[2];
      uVar17 = unaff_r10[3] - iVar3 >> 3;
      if (uVar32 - 1 < uVar17) goto LAB_0c28bab4;
LAB_0c28bbea:
      pcVar28 = (code *)unaff_r10[1];
      if ((pcVar28 == (code *)0x0) || (*(int *)pcVar28 != 0)) goto LAB_0c28c8ba;
      *(int *)pcVar28 = 0x82;
      iVar3 = unaff_r10[2];
      in_r12 = pcVar25;
      if (uVar32 < (uint)(unaff_r10[3] - iVar3 >> 3)) goto LAB_0c28badc;
      goto LAB_0c28bc16;
    }
LAB_0c28c8b0:
    if (uVar32 - 1 < uVar17) goto LAB_0c28bab4;
LAB_0c28c8ba:
    in_r12 = pcVar25;
    if (uVar32 < uVar17) goto LAB_0c28badc;
  }
  iVar4 = 0xc28bb0b;
  pcStack00000000 = in_r12;
  pcStack00000004 = unaff_r6;
  pcStack00000008 = pcVar25;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar19,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)unaff_r6;
  unaff_r7[0xfb6] = (int)pcVar25;
  if (uVar23 < uVar32 + 7) goto LAB_0c28cee6;
  iVar3 = unaff_r10[2];
  uVar17 = unaff_r10[3] - iVar3;
  uVar32 = uVar32 + 6;
  goto LAB_0c28bb2e;
LAB_0c28cee6:
  iVar3 = unaff_r10[2];
  uVar32 = uVar32 + 1;
  uVar24 = extraout_s14_04;
  uVar35 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar29 == (code *)0x18) {
    uVar23 = unaff_r10[3] - iVar3 >> 3;
    if (uVar32 < uVar23) {
      cVar26 = *(char *)(iVar3 + uVar32 * 8 + 4);
      iVar4 = *(int *)(iVar3 + uVar32 * 8);
      if (cVar26 == '\x01') {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar4 = iVar4 << 0x10;
      }
    }
    else {
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
        iVar4 = 0;
      }
      else {
        *piVar5 = 0x82;
        iVar3 = unaff_r10[2];
        uVar23 = unaff_r10[3] - iVar3 >> 3;
        iVar4 = 0;
      }
    }
    uVar32 = uVar32 + 1;
    unaff_r7[0xfb5] = iVar4 + unaff_r7[0xfb5];
    if (uVar32 < uVar23) {
      iVar4 = *(int *)(iVar3 + uVar32 * 8);
      cVar26 = *(char *)(iVar3 + uVar32 * 8 + 4);
      if (cVar26 == '\x01') {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar4 = iVar4 << 0x10;
      }
    }
    else {
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x82;
      }
      iVar4 = 0;
    }
    unaff_r7[0xfb6] = iVar4 + unaff_r7[0xfb6];
    iVar4 = 0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar3 = unaff_r10[2];
    uVar24 = extraout_s14_18;
    uVar35 = extraout_s15_18;
  }
  goto LAB_0c28c788;
code_r0x0c28bc2e:
  iVar3 = unaff_r10[2];
  bVar34 = pcVar29 == (code *)0x6;
  uVar23 = unaff_r10[3] - iVar3 >> 3;
  if (unaff_r10[3] == iVar3) goto LAB_0c28cb4e;
  uVar17 = 0;
  pcVar28 = (code *)unaff_r7[0xfb5];
  unaff_r6 = (code *)unaff_r7[0xfb6];
  if (uVar23 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
  cVar26 = *(char *)(iVar3 + uVar17 * 8 + 4);
  iVar4 = *(int *)(iVar3 + uVar17 * 8);
  if (cVar26 == '\x01') {
    iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
  }
  else if (cVar26 == '\x02') {
    iVar4 = iVar4 << 0x10;
  }
  if (!bVar34) goto LAB_0c28bcc2;
  while( true ) {
    pcVar28 = pcVar28 + iVar4;
    uVar17 = uVar17 + 1;
    unaff_r7[0xfb5] = (int)pcVar28;
    iVar4 = 0xc28bc9d;
    FUN_0c289c1c(unaff_r7 + 0x428,pcVar28,unaff_r6);
    uVar24 = extraout_s14_05;
    uVar35 = extraout_s15_05;
    if (uVar23 <= uVar17) break;
    bVar34 = false;
    while( true ) {
      iVar3 = unaff_r10[2];
      if (uVar17 < (uint)(unaff_r10[3] - iVar3 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x82;
      }
      iVar4 = 0;
      if (bVar34) break;
LAB_0c28bcc2:
      unaff_r6 = unaff_r6 + iVar4;
      uVar17 = uVar17 + 1;
      unaff_r7[0xfb6] = (int)unaff_r6;
      iVar4 = 0xc28bcdb;
      FUN_0c289c1c(unaff_r7 + 0x428,pcVar28,unaff_r6);
      uVar24 = extraout_s14_06;
      uVar35 = extraout_s15_06;
      if (uVar23 <= uVar17) goto LAB_0c28cb4a;
      bVar34 = true;
    }
  }
LAB_0c28cb4a:
  iVar3 = unaff_r10[2];
LAB_0c28cb4e:
  iVar16 = unaff_r7[0x16];
  unaff_r10[3] = iVar3;
  pcVar25 = *(code **)(iVar16 + 8);
  pcVar19 = *(code **)(iVar16 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bcec:
  pcVar29 = (code *)0xb;
  goto LAB_0c28b284;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar27;
    bVar31 = *(byte *)((int)unaff_r7 + 2);
    while (bVar31 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar31 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar15 = (code *)((uint)(pcVar15 + -1) & 0xffff);
  } while (pcVar15 != (code *)0x0);
  pcVar33 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar25 != (code *)0x0) {
    pcVar25 = (code *)(**(code **)pcVar25)(3);
    return pcVar25;
  }
  pcVar15 = (code *)0x3;
  pcVar27 = (code *)0x0;
  do {
    *(char *)((int)unaff_r7 + 3) = (char)pcVar27;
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
  return pcVar33;
}


