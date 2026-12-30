// FUN_0c28ca18 @ 0xc28ca18  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28ca18(int param_1,code *param_2,code *param_3,int param_4)

{
  longlong lVar1;
  code cVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint extraout_r1;
  undefined1 uVar9;
  code *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  code *pcVar17;
  int iVar18;
  byte *pbVar19;
  code *pcVar20;
  code *pcVar21;
  code *pcVar22;
  short sVar23;
  short sVar24;
  code *unaff_r4;
  undefined4 uVar25;
  int iVar26;
  code *pcVar27;
  int unaff_r5;
  char cVar28;
  code *pcVar29;
  code *pcVar30;
  int *unaff_r7;
  code *pcVar31;
  int *piVar32;
  undefined4 *unaff_r10;
  code *unaff_r11;
  byte bVar33;
  code *pcVar34;
  code *pcVar35;
  code *in_lr;
  bool bVar36;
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
  undefined4 uVar37;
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
  undefined8 uVar38;
  code *pcStack00000000;
  code *pcStack00000004;
  code *pcStack00000008;
  uint uStack_10;
  int *piStack_c;
  
code_r0x0c28ca18:
  pcVar21 = (code *)(param_4 >> 3);
LAB_0c28b53e:
  param_2 = param_2 + unaff_r5;
  unaff_r7[0xf] = (int)param_2;
  if (unaff_r11 < pcVar21) {
    cVar28 = *(char *)(param_1 + (int)unaff_r11 * 8 + 4);
    iVar26 = *(int *)(param_1 + (int)unaff_r11 * 8);
    if (cVar28 == '\x01') {
      unaff_r7[0xf] = (int)(param_2 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe));
      pcVar27 = param_2 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
    }
    else if (cVar28 == '\x02') {
      unaff_r7[0xf] = (int)(param_2 + iVar26 * 0x10000);
      pcVar27 = param_2 + iVar26 * 0x10000;
    }
    else {
      unaff_r7[0xf] = (int)(param_2 + iVar26);
      pcVar27 = param_2 + iVar26;
    }
  }
  else {
    piVar3 = (int *)unaff_r10[1];
    pcVar27 = param_2;
    if (piVar3 == (int *)0x0) {
      pcVar34 = unaff_r4 + 2;
      if (pcVar34 < pcVar21) goto LAB_0c28b570;
      goto LAB_0c28d176;
    }
    if (*piVar3 != 0) goto LAB_0c28d148;
    *piVar3 = 0x82;
    param_1 = unaff_r10[2];
    pcVar21 = (code *)(unaff_r10[3] - param_1 >> 3);
  }
  pcVar34 = unaff_r4 + 2;
  if (pcVar34 < pcVar21) goto LAB_0c28b570;
  piVar3 = (int *)unaff_r10[1];
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) goto LAB_0c28d158;
    *piVar3 = 0x82;
    param_1 = unaff_r10[2];
    pcVar21 = (code *)(unaff_r10[3] - param_1 >> 3);
    iVar26 = 0;
    goto LAB_0c28b588;
  }
LAB_0c28d176:
  pcVar29 = unaff_r4 + 3;
  pcVar20 = param_3;
  pcVar34 = param_3;
  if (pcVar29 < pcVar21) goto LAB_0c28b594;
LAB_0c28b5ae:
  iVar26 = unaff_r7[0xb] - (int)unaff_r4;
  pcVar31 = param_2;
  pcVar10 = param_3;
  param_3 = pcVar20;
  do {
    param_2 = pcVar27;
    if (iVar26 == 5) {
      iVar26 = unaff_r10[2];
      pcVar21 = unaff_r4 + 4;
      if (pcVar21 < (code *)(unaff_r10[3] - iVar26 >> 3)) {
        cVar28 = *(char *)(iVar26 + (int)pcVar21 * 8 + 4);
        iVar26 = *(int *)(iVar26 + (int)pcVar21 * 8);
        if (cVar28 == '\x01') {
          param_2 = (code *)(unaff_r7[0xf] + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe));
        }
        else if (cVar28 == '\x02') {
          param_2 = (code *)(unaff_r7[0xf] + iVar26 * 0x10000);
        }
        else {
          param_2 = (code *)(unaff_r7[0xf] + iVar26);
        }
      }
      else {
        piVar3 = (int *)unaff_r10[1];
        if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
          *piVar3 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
    }
    else {
      unaff_r7[0xc] = 0;
      unaff_r11 = unaff_r4;
    }
LAB_0c28b5be:
    iVar26 = 0xc28b5d1;
    pcStack00000000 = pcVar34;
    pcStack00000004 = param_2;
    pcStack00000008 = param_3;
    FUN_0c28a040(unaff_r7 + 0x428,pcVar31,pcVar10,pcVar27);
    unaff_r7[0xfb5] = (int)param_2;
    unaff_r7[0xfb6] = (int)param_3;
    unaff_r4 = unaff_r11 + 4;
    if ((code *)unaff_r7[0xb] <= unaff_r4) {
      param_1 = unaff_r10[2];
      pcVar21 = param_3;
      uVar25 = extraout_s14_00;
      uVar37 = extraout_s15_00;
LAB_0c28c788:
      iVar18 = unaff_r7[0x16];
      unaff_r10[3] = param_1;
      pcVar27 = *(code **)(iVar18 + 8);
      pcVar20 = *(code **)(iVar18 + 0xc);
LAB_0c28b258:
      if (pcVar20 < pcVar27) goto LAB_0c28b3ca;
LAB_0c28b25e:
      pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
      if (unaff_r7[0xe] == 0) {
        if (pcVar20 != (code *)0x0) {
          if (unaff_r7[0x11] == 0) goto LAB_0c28b444;
          if (0 < unaff_r7[0x12]) {
            pcVar31 = (code *)0xe;
            unaff_r7[0x12] = unaff_r7[0xe];
            unaff_r7[0xd] = unaff_r7[0xe];
            goto LAB_0c28b294;
          }
          if (unaff_r7[0xd] != 0) {
            unaff_r7[0xd] = unaff_r7[0xe];
          }
        }
        pcVar31 = (code *)0xe;
        goto LAB_0c28b294;
      }
      if (pcVar20 == (code *)0x0) {
LAB_0c28b466:
        pcVar31 = (code *)0xb;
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
      pcVar31 = (code *)0xb;
      if (unaff_r7[0x12] < 1) goto LAB_0c28c762;
LAB_0c28b284:
      if (unaff_r7[0xd] == 0) goto LAB_0c28b294;
LAB_0c28b288:
      unaff_r7[0xd] = (uint)(pcVar31 == (code *)0xc);
LAB_0c28b294:
      piVar3 = *(int **)(unaff_r7[0x17] + 4);
      if (piVar3 != (int *)0x0) goto LAB_0c28b300;
      iVar18 = unaff_r7[0x15];
      unaff_r7[0x15] = iVar18 + -1;
      if (iVar18 + -1 == 0) goto LAB_0c28ce62;
      pcVar10 = (code *)0x0;
      switch(pcVar31) {
      case (code *)0x0:
      case (code *)0x2:
      case (code *)0x11:
        goto LAB_0c28b3b6;
      case (code *)0x1:
      case (code *)0x12:
        if (pcVar20 == (code *)0x0) {
          cVar28 = (char)unaff_r7[0x24];
joined_r0x0c28d134:
          if (cVar28 != '\0') goto LAB_0c28b3b6;
        }
        else {
          pcVar20 = *(code **)(*(int *)(unaff_r7[0x13] + 0x20) + 4);
        }
        goto LAB_0c28b3a2;
      case (code *)0x3:
      case (code *)0x17:
        if (pcVar20 == (code *)0x0) {
          cVar28 = (char)unaff_r7[0x24];
          goto joined_r0x0c28d134;
        }
        pcVar20 = (code *)**(undefined4 **)(unaff_r7[0x13] + 0x20);
LAB_0c28b3a2:
        pcStack00000004 = pcVar20;
        pcStack00000000 = (code *)((int)unaff_r7 + 99);
        iVar26 = 0xc28b3ab;
        FUN_0c28a44c(unaff_r7[0x17]);
        uVar25 = extraout_s14;
        uVar37 = extraout_s15;
        if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
          iVar26 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
          if (iVar26 == 0) {
LAB_0c28b4b2:
            *(code **)(unaff_r7[0x17] + 4) = pcVar10;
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
          pcVar21 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
          if (unaff_r10 != (undefined4 *)0x0) {
            uVar25 = *unaff_r10;
            FUN_0c2812cc(uVar25,unaff_r10[2]);
            unaff_r10[2] = 0;
            pcVar21 = (code *)FUN_0c2812cc(uVar25);
          }
          return pcVar21;
        }
LAB_0c28b3b6:
        iVar18 = unaff_r10[2];
        break;
      case (code *)0x4:
        piVar3 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar3)) && (*(char *)((int)unaff_r7 + 99) == '\0')
           ) {
          if (piVar3 == (int *)unaff_r10[3]) {
            piVar3 = (int *)unaff_r10[1];
            if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
              *piVar3 = 0x82;
            }
            iVar18 = 0;
          }
          else {
            iVar18 = *piVar3;
            if ((char)piVar3[1] == '\x01') {
              iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar3[1] == '\x02') {
              iVar18 = iVar18 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar18 + unaff_r7[2];
        }
        cVar28 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar28 != '\0') goto LAB_0c28c77c;
        iVar18 = unaff_r10[3];
        if (iVar18 == unaff_r10[2]) {
          piVar3 = (int *)unaff_r10[1];
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0xa1;
          }
          iVar7 = 0;
        }
        else {
          unaff_r10[3] = iVar18 + -8;
          if (*(char *)(iVar18 + -4) == '\x01') {
            iVar7 = *(int *)(iVar18 + -8) + 0x2000 + (*(int *)(iVar18 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar7 = *(int *)(iVar18 + -8);
            if (*(char *)(iVar18 + -4) == '\x02') {
              iVar7 = iVar7 << 0x10;
            }
          }
        }
        iVar18 = unaff_r7[0xfb6];
        unaff_r7[0xfb6] = iVar7 + iVar18;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar26 = 0xc28bef1;
        FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar7 + iVar18,unaff_r7 + 0xfb5);
        iVar18 = unaff_r10[2];
        uVar25 = extraout_s14_09;
        uVar37 = extraout_s15_09;
        break;
      case (code *)0x5:
        iVar18 = unaff_r10[2];
        iVar7 = unaff_r10[3] - iVar18;
        uVar16 = iVar7 >> 3;
        if (unaff_r10[3] != iVar18) {
          iVar12 = unaff_r7[0xfb5];
          pcVar21 = (code *)unaff_r7[0xfb6];
          uVar5 = 0;
          pcVar29 = (code *)0x82;
          while( true ) {
            uVar15 = iVar7 >> 3;
            if (uVar5 < uVar15) {
              cVar28 = *(char *)(iVar18 + uVar5 * 8 + 4);
              iVar26 = *(int *)(iVar18 + uVar5 * 8);
              if (cVar28 == '\x01') {
                iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
              }
              else if (cVar28 == '\x02') {
                iVar26 = iVar26 << 0x10;
              }
            }
            else {
              piVar3 = (int *)unaff_r10[1];
              if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                iVar26 = 0;
              }
              else {
                *piVar3 = 0x82;
                iVar18 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar18 >> 3;
                iVar26 = 0;
              }
            }
            iVar12 = iVar12 + iVar26;
            uVar13 = uVar5 + 1;
            unaff_r7[0xfb5] = iVar12;
            if (uVar13 < uVar15) {
              iVar26 = *(int *)(iVar18 + uVar13 * 8);
              cVar28 = *(char *)(iVar18 + uVar13 * 8 + 4);
              if (cVar28 == '\x01') {
                iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
              }
              else if (cVar28 == '\x02') {
                iVar26 = iVar26 << 0x10;
              }
            }
            else {
              piVar3 = (int *)unaff_r10[1];
              if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                *piVar3 = 0x82;
              }
              iVar26 = 0;
            }
            pcVar21 = pcVar21 + iVar26;
            uVar5 = uVar5 + 2;
            unaff_r7[0xfb6] = (int)pcVar21;
            iVar26 = 0xc28be23;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar12,pcVar21);
            uVar25 = extraout_s14_08;
            uVar37 = extraout_s15_08;
            if (uVar16 <= uVar5) break;
            iVar18 = unaff_r10[2];
            iVar7 = unaff_r10[3] - iVar18;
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
        if (pcVar20 == (code *)0x0) goto LAB_0c28b3b6;
        if ((char)unaff_r7[0xf8c] != '\0') {
          *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
          iVar26 = 0xc28d811;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
          uVar25 = extraout_s14_21;
          uVar37 = extraout_s15_21;
          if ((char)unaff_r7[4000] != '\0') {
            pcStack00000004 = (code *)0x1;
            pcStack00000000 = (code *)unaff_r7[0xf99];
            iVar26 = 0xc28da1f;
            FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
            uVar25 = extraout_s14_22;
            uVar37 = extraout_s15_22;
          }
          *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
          *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
          *(undefined1 *)(unaff_r7 + 4000) = 0;
        }
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        iVar18 = unaff_r10[2];
        break;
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
        iVar18 = unaff_r10[3];
        if (iVar18 == unaff_r10[2]) {
          piVar3 = (int *)unaff_r10[1];
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0xa1;
            pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        else if (*(char *)(iVar18 + -4) == '\x02') {
          unaff_r10[3] = iVar18 + -8;
          pcVar10 = *(code **)(iVar18 + -8);
          pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
        }
        else {
          piVar3 = (int *)unaff_r10[1];
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0xa0;
            pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        if ((pcVar20 != (code *)0x0) && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
          iVar26 = 0xc28b96f;
          puVar14 = (undefined4 *)FUN_0c27e0e8(pcVar10);
          uVar25 = extraout_s14_03;
          uVar37 = extraout_s15_03;
          if (puVar14 == (undefined4 *)0x0) {
            pcVar10 = (code *)0xffffffff;
          }
          else {
            pcVar10 = (code *)*puVar14;
          }
        }
        puVar14 = (undefined4 *)unaff_r7[0x16];
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        iVar18 = unaff_r7[0x13];
        if (pcVar31 == (code *)0x1d) {
          pcVar10 = pcVar10 + *(int *)(iVar18 + 0x238);
          if (*(code **)(iVar18 + 0x230) <= pcVar10) goto LAB_0c28c77a;
          iVar7 = unaff_r7[0x13];
          iVar18 = unaff_r7[0x16];
          pcVar20 = *(code **)(*(int *)(iVar7 + 0x240) + (int)pcVar10 * 4);
          *(code **)(iVar18 + 0xc) = pcVar20;
          *(code **)(iVar18 + 4) = pcVar20;
          pcVar27 = *(code **)(*(int *)(iVar7 + 0x240) + (int)pcVar10 * 4 + 4);
          *(code **)(iVar18 + 8) = pcVar27;
        }
        else {
          pcVar10 = pcVar10 + *(int *)(iVar18 + 0x234);
          if (*(code **)(iVar18 + 0x22c) <= pcVar10) {
LAB_0c28c77a:
            pcVar10 = (code *)0x12;
            goto LAB_0c28c77c;
          }
          iVar18 = unaff_r7[0x13];
          pcVar20 = *(code **)(*(int *)(iVar18 + 0x23c) + (int)pcVar10 * 4);
          *(code **)(unaff_r7[0x16] + 4) = pcVar20;
          if (*(char *)(iVar18 + 0x30) == '\0') {
            pcVar27 = *(code **)(*(int *)(iVar18 + 0x23c) + (int)pcVar10 * 4 + 4);
          }
          else if (*(int *)(iVar18 + 0x260) == 0) {
            if (-1 < *(int *)(iVar18 + 0x25c)) {
              pcVar20 = pcVar20 + *(int *)(iVar18 + 0x25c);
            }
            *(code **)(unaff_r7[0x16] + 4) = pcVar20;
            pcVar27 = *(code **)(*(int *)(iVar18 + 0x23c) + (int)pcVar10 * 4 + 4);
          }
          else if (pcVar20 == (code *)0x0) {
            pcVar27 = (code *)0x0;
          }
          else {
            pcVar27 = pcVar20 + *(int *)(*(int *)(iVar18 + 0x260) + (int)pcVar10 * 4);
          }
          iVar18 = unaff_r7[0x16];
          *(code **)(iVar18 + 8) = pcVar27;
          *(code **)(iVar18 + 0xc) = pcVar20;
        }
        unaff_r7[0xe] = uVar16;
        goto LAB_0c28b258;
      case (code *)0xb:
        if (unaff_r7[0xe] < 1) {
LAB_0c28ce62:
          pcVar10 = (code *)0x12;
          goto LAB_0c28b4b2;
        }
        iVar18 = unaff_r7[0xe] + -1;
        unaff_r7[0xe] = iVar18;
        if (iVar18 < 0x11) {
          iVar18 = unaff_r7[9] + iVar18 * 0x10;
          unaff_r7[0x16] = iVar18;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          iVar18 = unaff_r7[9];
          unaff_r7[0x16] = iVar18;
        }
        pcVar27 = *(code **)(iVar18 + 8);
        pcVar20 = *(code **)(iVar18 + 0xc);
        goto LAB_0c28b258;
      case (code *)0xc:
        pcVar35 = (code *)unaff_r7[0x16];
        pcVar30 = *(code **)(pcVar35 + 0xc);
        if (pcVar27 <= pcVar30) {
          piVar3 = *(int **)pcVar35;
          if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28d0d6;
          }
          else {
            *piVar3 = 0x55;
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
              pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
LAB_0c28d0d6:
              if ((pcVar20 != (code *)0x0) && (0 < unaff_r7[0x12])) goto LAB_0c28d0e4;
            }
          }
          goto LAB_0c28b3b6;
        }
        pcVar20 = pcVar30 + 1;
        *(code **)(pcVar35 + 0xc) = pcVar20;
        pcVar27 = (code *)(uint)(byte)*pcVar30;
        if (pcVar27 == (code *)0x23) {
          pcStack00000004 = (code *)0x0;
          pcStack00000000 = (code *)0x2ccf9ba0;
          iVar26 = 0xc28d7eb;
          FUN_0c28a20c();
          iVar18 = unaff_r10[2];
          uVar25 = extraout_s14_20;
          uVar37 = extraout_s15_20;
          break;
        }
        if ((code *)0x23 < pcVar27) {
          if (pcVar27 == (code *)0x24) {
            pcStack00000004 = (code *)0x0;
            pcStack00000000 = (code *)0x2ccf9b94;
          }
          else {
            if (pcVar27 != (code *)0x25) goto LAB_0c28b3b6;
            pcStack00000004 = (code *)0x1;
            pcStack00000000 = (code *)0x2ccf9b88;
          }
LAB_0c28d29e:
          iVar26 = 0xc28d2b7;
          FUN_0c28a20c();
          pcVar27 = *(code **)(unaff_r7[0x16] + 8);
          pcVar20 = *(code **)(unaff_r7[0x16] + 0xc);
          uVar25 = extraout_s14_19;
          uVar37 = extraout_s15_19;
          goto LAB_0c28b258;
        }
        pcVar30 = (code *)((uint)(pcVar27 + -8) & 0xff);
        if (pcVar30 < (code *)0x1b) {
          pcVar35 = (code *)0x1820821;
          if ((1 << (int)pcVar30 & 0x1820821U) != 0) goto LAB_0c28b3b6;
          if (pcVar30 == (code *)0x1a) {
            pcStack00000000 = (code *)0x2ccf9bac;
            pcStack00000004 = (code *)0x0;
            goto LAB_0c28d29e;
          }
        }
        if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
        pcVar22 = pcVar20;
        if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
          if (unaff_r7[0x12] < 1) {
            pcVar17 = pcVar27 + -1;
            pcVar30 = (code *)&UNK_0c28de98;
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
              if (pcVar35 == pcVar20) {
                uRam20107174 = 0x98;
              }
              return pcVar35;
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
              return pcVar35;
            case (code *)0x10:
              (*pcVar20)();
              pcVar21 = (code *)(*pcRam00000000)(1);
              if (pcRam20107120 != (code *)0x0) {
                pcVar21 = (code *)(*pcRam20107120)(3);
                return pcVar21;
              }
              sVar23 = 3;
              do {
                *(undefined1 *)((int)unaff_r7 + 7) = 0;
                bVar33 = *(byte *)((int)unaff_r7 + 7);
                while (bVar33 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                  bVar33 = *(byte *)((int)unaff_r7 + 7);
                }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                sVar23 = sVar23 + -1;
              } while (sVar23 != 0);
              return pcVar21;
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
              if (pcVar20 != (code *)0x0) {
                FUN_0c34dae0(pcVar27,&UNK_0c28de98,pcVar27 + -0x61);
              }
              pcVar21 = (code *)FUN_0c34d4c8(pcVar27);
              return pcVar21;
            default:
              goto LAB_0c28b3b6;
            }
          }
          if (pcVar27 != (code *)0x11) {
LAB_0c28d0e4:
            iVar18 = unaff_r10[2];
            unaff_r7[0x12] = 0;
            break;
          }
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            iVar26 = 0xc28de71;
            FUN_0c286e5c();
            pcVar27 = *(code **)(unaff_r7[0x16] + 8);
            pcVar20 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar25 = extraout_s14_23;
            uVar37 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar27 = *(code **)(unaff_r7[0x16] + 8);
          }
          goto LAB_0c28b258;
        }
        pcVar27 = pcVar27 + -1;
        pcVar17 = (code *)&UNK_0c28df2c;
        switch(pcVar27) {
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
            iVar26 = 5;
          }
          else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
            unaff_s16 = 800.0;
            iVar26 = 6;
          }
          else {
            if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
              bVar33 = 5;
              goto code_r0x0c34b2da;
            }
            unaff_s16 = 1600.0;
            iVar26 = 7;
          }
          bVar33 = *(byte *)(iVar26 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
          iVar26 = (int)unaff_r7 + 7;
          bRam000001e4 = bVar33 | bRam000001e4 & 0xf0;
          *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
          FUN_0c349adc(0,0x21,iVar26,1);
          iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
          *(int *)pcVar27 = iRam00000050;
          *(undefined1 *)((int)unaff_r7 + 7) = 4;
          FUN_0c349adc(0,2,iVar26,1);
          FUN_0c135d0c(10);
          cVar28 = -1;
          do {
            if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
              return (code *)0x0;
            }
            FUN_0c349b78(0,2,iVar26,1);
            cVar28 = cVar28 + -1;
          } while (cVar28 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          return (code *)0x0;
        case (code *)0x2:
          goto FUN_0c34e11a;
        case (code *)0x3:
FUN_0c34e380:
          pcVar21 = (code *)FUN_0c350400(0x201070f8,0);
          return pcVar21;
        case (code *)0x4:
FUN_0c34e364:
          return pcVar35;
        case (code *)0x8:
FUN_0c34e0dc:
          pcVar35 = (code *)&UNK_0c34e370;
          break;
        case (code *)0x9:
          break;
        case (code *)0xa:
FUN_0c34e4c8:
          if (*(code **)pcVar20 != (code *)0x0) {
            (**(code **)pcVar20)();
          }
          uRam20107162 = 0;
          *pcVar29 = (code)0x1;
          uRam20107161 = 0;
          uRam20107160 = 0;
          pcVar21 = (code *)FUN_0c35047c();
          *(int *)(pcVar29 + 4) = *(int *)(pcVar29 + 4);
          return pcVar21;
        case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          UNK_0c28df38 = SUB41(pcVar35,0);
FUN_0c34e08e:
          *(ulonglong *)(pcVar27 + 0x28) = CONCAT44(uVar37,uVar25);
          *(ulonglong *)(pcVar27 + 0x60) = CONCAT44(uVar37,uVar25);
          *(ulonglong *)(pcVar27 + 0x98) = CONCAT44(uVar37,uVar25);
          *(ulonglong *)(pcVar27 + 0xd0) = CONCAT44(uVar37,uVar25);
          *(int *)(pcVar27 + 0x140) = 0;
          *(int *)(pcVar27 + 0xc) = 0x2cd0b258;
          *(int *)(pcVar27 + 0x44) = 0x2cd0b258;
          *(int *)(pcVar27 + 0x7c) = 0x2cd0b258;
          *(int *)(pcVar27 + 0xb4) = 0x2cd0b258;
          pcVar27[0x34] = (code)0x0;
          pcVar27[0x6c] = SUB41(pcVar35,0);
          *(int *)(pcVar27 + 0x30) = 10000;
          *(int *)(pcVar27 + 0x68) = 10000;
          *(int *)(pcVar27 + 0xa0) = 10000;
          *(int *)(pcVar27 + 0xd8) = 10000;
          break;
        case (code *)0xd:
FUN_0c34e6ac:
          pcVar35 = pcVar30;
FUN_0c34e696:
          *(char *)(unaff_r7 + 2) = (char)pcVar35;
          pcVar20 = *(code **)pcVar20;
          *(char *)((int)unaff_r7 + 9) = (char)iVar26;
          *(char *)((int)unaff_r7 + 10) = (char)pcVar29;
          *(char *)((int)unaff_r7 + 0xb) = (char)pcVar34;
          *(char *)((int)unaff_r7 + 0xd) = (char)pcVar17;
          (*pcVar20)(unaff_r7 + 2,7);
          if (pcRam20107120 == (code *)0x0) {
            sVar23 = 4;
            do {
              *(undefined1 *)((int)unaff_r7 + 6) = 0;
              bVar33 = *(byte *)((int)unaff_r7 + 6);
              while (bVar33 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
                bVar33 = *(byte *)((int)unaff_r7 + 6);
              }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              sVar23 = sVar23 + -1;
            } while (sVar23 != 0);
          }
          else {
            (*pcRam20107120)(4);
          }
          pcVar21 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 == (code *)0x0) {
            sVar23 = 3;
            do {
              *(undefined1 *)((int)unaff_r7 + 7) = 0;
              bVar33 = *(byte *)((int)unaff_r7 + 7);
              while (bVar33 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                bVar33 = *(byte *)((int)unaff_r7 + 7);
              }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              sVar23 = sVar23 + -1;
            } while (sVar23 != 0);
            return pcVar21;
          }
          pcVar21 = (code *)(*pcRam20107120)(3);
          return pcVar21;
        case (code *)0xe:
          goto FUN_0c34e696;
        case (code *)0xf:
        case (code *)0x10:
          pcVar34 = (code *)LZCOUNT(unaff_r7);
          pcVar21 = (code *)0x0;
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
            pcVar35 = (code *)(*pcRam2010710c)(pcVar35,pcVar30);
          }
          return pcVar35;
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
          uVar38 = FUN_0c83f708();
          pcVar30 = (code *)((ulonglong)uVar38 >> 0x20);
          *(short *)((int)uVar38 + 0x3c) = (short)unaff_r7;
          unaff_r7 = (int *)((int)uVar38 * 0x40000000);
          *(char *)(unaff_r7 + 1) = (char)pcVar27;
          uRam00000015 = 0x10;
          pcVar27[5] = cVar2;
          pcVar27[5] = SUB81((ulonglong)uVar38 >> 0x20,0);
          pcVar27[5] = (code)0x10;
          pcVar35 = (code *)0x10;
FUN_0c34e540:
          pcVar17 = (code *)&stack0x000002a8;
          pcVar35[5] = SUB41(pcVar27,0);
          pcVar35 = (code *)0x10;
          piStack_c = unaff_r7;
FUN_0c34e54e:
          if (pcVar35 == (code *)0x0) {
            pcVar29 = (code *)0x0;
FUN_0c34e5ca:
          }
          else {
            if (pcVar30 != (code *)0x0) {
              if (pcVar17 == (code *)0x0) {
                pcVar34 = pcVar35 + 2;
                pcVar21 = pcVar35 + (int)pcVar30 * 4;
                pcVar29 = (code *)0x0;
                goto code_r0x0c34e5e6;
              }
              pcVar29 = (code *)0x0;
              pcVar21 = pcVar35 + 2;
              pcVar10 = pcVar35 + (int)pcVar30 * 4;
              pcVar27 = pcVar35;
              goto code_r0x0c34e56c;
            }
            pcVar29 = (code *)0x0;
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
          piStack_c = piVar3;
          if (pcVar35 != (code *)0x0) {
            piVar3 = *(int **)(*(int *)(pcVar35 + 0x140) + 0x18);
            (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(*(int *)(pcVar35 + 0x140) + 4),2,6);
            *(undefined4 *)(pcVar35 + 0x1a5a) = 0;
            shuffle_ball();
            FUN_0c3513f4();
            pcVar21 = (code *)FUN_0c34d4c8(pcVar35);
            if ((pcVar35[0x1a60] != (code)0x0) &&
               (pcVar21 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar35[0x1a60] != (code)0x0)) {
              pcVar21 = (code *)FUN_0c34dae0(pcVar35);
              return pcVar21;
            }
            return pcVar21;
          }
          FUN_0c124180(0x2cb6dfdc,0x6c5);
          uVar16 = extraout_r1;
          do {
            bVar33 = (byte)pcVar35;
            uStack_10 = (uint)pcVar35 & 0xff;
            while (bVar33 < 9) {
              bVar33 = (char)uStack_10 + 1;
              uStack_10 = (uint)bVar33;
            }
            uVar16 = uVar16 - 1 & 0xffff;
          } while (uVar16 != 0);
          (*pcRam00000000)(1);
          if (pcRam00000000 == (code *)0x0) {
            sVar23 = 3;
            do {
              bVar33 = 0;
              do {
                bVar33 = bVar33 + 1;
              } while (bVar33 < 9);
              sVar23 = sVar23 + -1;
            } while (sVar23 != 0);
          }
          else {
            (*pcRam00000000)(3);
          }
          (*pcRam00000000)(0);
          piStack_c = (int *)CONCAT31(piStack_c._1_3_,0xf1);
          (**(code **)pcVar31)(&piStack_c,1);
          (*pcRam20107118)(pcVar29,pcVar21);
          if (pcRam00000000 == (code *)0x0) {
            sVar23 = 4;
            do {
              bVar33 = 0;
              do {
                bVar33 = bVar33 + 1;
              } while (bVar33 < 9);
              sVar23 = sVar23 + -1;
            } while (sVar23 != 0);
          }
          else {
            (*pcRam00000000)(4);
          }
          pcVar21 = (code *)(*pcRam00000000)(1);
          if (pcRam00000000 == (code *)0x0) {
            sVar23 = 3;
            do {
              bVar33 = 0;
              do {
                bVar33 = bVar33 + 1;
              } while (bVar33 < 9);
              sVar23 = sVar23 + -1;
            } while (sVar23 != 0);
            return pcVar21;
          }
          pcVar21 = (code *)(*pcRam00000000)(3);
          return pcVar21;
        default:
          goto LAB_0c28b3b6;
        }
FUN_0c34e0ca:
        *(code **)(pcVar27 + 0x24) = pcVar27;
        *(code **)(pcVar27 + 0x5c) = pcVar27;
        *(code **)(pcVar27 + 0x94) = pcVar27;
        *(code **)(pcVar27 + 0xcc) = pcVar27;
        pcVar27[0xdc] = SUB41(pcVar31,0);
        pcVar27[0xa4] = SUB41(unaff_r10,0);
        indoor_skating(pcVar35);
        iVar26 = FUN_0c351d24();
        if (iVar26 == 0) {
          pcVar22 = *(code **)(pcVar27 + 0x140);
          pcVar35 = *(code **)(pcVar22 + 0x18);
          pcVar17 = (code *)0x0;
FUN_0c34e0f4:
          pcVar20 = pcVar27;
          (**(code **)(*(int *)pcVar35 + 8))(pcVar35,pcVar22[8],pcVar17);
          puVar14 = *(undefined4 **)(*(int *)(pcVar20 + 0x140) + 0x18);
          pcVar34 = (code *)(**(code **)*puVar14)
                                      (puVar14,*(undefined1 *)(*(int *)(pcVar20 + 0x140) + 4));
          pcVar27 = pcVar20;
          if ((int)pcVar34 < 0) {
            FUN_0c130d20(pcVar31,0x2cb6e43c,0x2cd0b248,pcVar34);
          }
          else {
            pcVar35 = *(code **)(*(int *)(pcVar20 + 0x140) + 0x18);
            pcVar30 = (code *)(uint)*(byte *)(*(int *)(pcVar20 + 0x140) + 4);
FUN_0c34e11a:
            pcVar10 = (code *)0x0;
            iVar26 = (**(code **)(*(int *)pcVar35 + 0x14))(pcVar35,pcVar30,&UNK_0c40d9b9,pcVar20);
            if (iVar26 == 0) {
              FUN_0c130d20(pcVar31,0x2cb6e460,0x2cd0b248,0xfffffffb);
              pcVar34 = (code *)0xfffffffb;
            }
            else {
              piVar3 = *(int **)(*(int *)(pcVar27 + 0x140) + 0x18);
              pcVar34 = (code *)(**(code **)(*piVar3 + 4))
                                          (piVar3,*(undefined1 *)(*(int *)(pcVar27 + 0x140) + 4));
              if ((int)pcVar34 < 0) {
                FUN_0c130d20(pcVar31,0x2cb6e47c,0x2cd0b248,pcVar34);
              }
              else {
                pcVar21 = (code *)((int)pcVar21 << 2);
                pcVar31 = pcVar27;
FUN_0c34e142:
                while( true ) {
                  pcVar34 = (code *)FUN_0c0e9c78(pcVar31,pcVar21 + (int)pcVar10);
                  if ((int)pcVar34 < 0) break;
                  pcVar10 = pcVar10 + 1;
                  pcVar31 = pcVar31 + 0x38;
                  if (pcVar10 == (code *)0x4) {
                    FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                    return pcVar34;
                  }
                }
                pcStack00000000 = pcVar34;
                FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,pcVar21 + (int)pcVar10);
                if (((uint)pcVar10 & 0xff) != 0) {
                  uVar16 = ((uint)pcVar10 & 0xff) - 1;
                  pcVar20 = pcVar27 + (uVar16 & 0xff) * 0x38;
                  pcVar29 = pcVar21 + (uVar16 & 0xff);
                  do {
                    FUN_0c0e9cfc(pcVar20,pcVar29);
                    bVar36 = pcVar29 != pcVar21;
                    pcVar20 = pcVar20 + -0x38;
                    pcVar29 = pcVar29 + -1;
                  } while (bVar36);
                }
              }
              (**(code **)(**(int **)(*(int *)(pcVar27 + 0x140) + 0x18) + 0x18))
                        (*(int **)(*(int *)(pcVar27 + 0x140) + 0x18),&UNK_0c40d9b9);
            }
          }
        }
        else {
          pcVar34 = (code *)-iVar26;
          FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar34);
        }
        aod_alarm_cb(pcVar27);
        return pcVar34;
      case (code *)0xd:
        iVar18 = unaff_r10[2];
        if (pcVar20 != (code *)0x0) {
          iVar7 = unaff_r10[3];
          piVar3 = *(int **)(unaff_r7[0x13] + 0x24);
          if (iVar7 == iVar18) {
            piVar32 = (int *)unaff_r10[1];
            if ((piVar32 != (int *)0x0) && (*piVar32 == 0)) {
              *piVar32 = 0xa1;
            }
            iVar18 = 0;
          }
          else {
            unaff_r10[3] = iVar7 + -8;
            if (*(char *)(iVar7 + -4) == '\x01') {
              iVar18 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar18 = *(int *)(iVar7 + -8);
              if (*(char *)(iVar7 + -4) == '\x02') {
                iVar18 = iVar18 << 0x10;
              }
            }
          }
          *piVar3 = iVar18;
          *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
          iVar18 = unaff_r10[3];
          if (iVar18 == unaff_r10[2]) {
            piVar3 = (int *)unaff_r10[1];
            if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
              *piVar3 = 0xa1;
            }
            iVar7 = 0;
          }
          else {
            unaff_r10[3] = iVar18 + -8;
            if (*(char *)(iVar18 + -4) == '\x01') {
              iVar7 = *(int *)(iVar18 + -8) + 0x2000 + (*(int *)(iVar18 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar7 = *(int *)(iVar18 + -8);
              if (*(char *)(iVar18 + -4) == '\x02') {
                iVar7 = iVar7 << 0x10;
              }
            }
          }
          iVar18 = unaff_r7[0x13];
          piVar3 = *(int **)(iVar18 + 0x20);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          *piVar3 = *piVar3 + iVar7;
          if (*(char *)(iVar18 + 0x2f) != '\0') goto LAB_0c28c77c;
          if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
          unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar7;
          iVar18 = unaff_r10[2];
        }
        break;
      case (code *)0xe:
        if ((pcVar20 != (code *)0x0) && (unaff_r7[0x11] == 0)) {
          iVar26 = 0xc28c0e5;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
          unaff_r7[0x24] = 0;
          unaff_r7[0x25] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
          unaff_r7[0x26] = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x23] = unaff_r7[10];
          unaff_r7[0x3e] = 0;
          unaff_r7[0x36] = 0;
          iVar18 = unaff_r7[0xe];
          unaff_r7[0x28] = 0;
          unaff_r7[0x29] = 0;
          if (0 < iVar18) {
            iVar12 = unaff_r7[9] + (iVar18 + -1) * 0x10;
            iVar6 = unaff_r7[0x17];
            iVar7 = iVar18 + -1;
            iVar18 = iVar18 + -2;
            do {
              if (iVar7 < 0x11) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (iVar7 == 0) goto code_r0x0c28c14c;
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (*(int *)(iVar6 + 4) == 0) {
                  *(undefined4 *)(iVar6 + 4) = 0x82;
                }
              }
              iVar12 = iVar12 + -0x10;
              iVar7 = iVar18;
              iVar18 = iVar18 + -1;
            } while( true );
          }
          goto LAB_0c28c150;
        }
        piVar3 = (int *)unaff_r10[2];
        if ((((int)unaff_r10[3] - (int)piVar3 & 0xffffffdfU) == 8) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar3) {
            piVar3 = (int *)unaff_r10[1];
            if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
              *piVar3 = 0x82;
            }
            iVar26 = 0;
          }
          else {
            iVar26 = *piVar3;
            if ((char)piVar3[1] == '\x01') {
              iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar3[1] == '\x02') {
              iVar26 = iVar26 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar26 + unaff_r7[2];
        }
        cVar28 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar28 == '\0') {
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
            iVar18 = unaff_r10[2];
            iVar26 = unaff_r10[3];
            if (8 < (uint)(iVar26 - iVar18)) {
              if (unaff_r7[5] != 0) goto LAB_0c28c77a;
              if (iVar26 == iVar18) {
                piVar3 = (int *)unaff_r10[1];
                if (piVar3 == (int *)0x0) {
                  iVar7 = unaff_r7[5];
LAB_0c28e1dc:
                  iVar12 = iVar26;
                  if (piVar3 != (int *)0x0) goto LAB_0c28e1de;
                }
                else {
                  if (*piVar3 == 0) {
                    *piVar3 = 0xa1;
LAB_0c28db4c:
                    iVar7 = 0;
                    iVar18 = unaff_r10[2];
                    goto LAB_0c28db52;
                  }
                  iVar7 = unaff_r7[5];
LAB_0c28e1de:
                  iVar12 = iVar26;
                  if (*piVar3 == 0) {
                    *piVar3 = 0xa1;
                    iVar18 = unaff_r10[2];
                    uVar25 = 0;
                    goto LAB_0c28db78;
                  }
                }
                uVar25 = 0;
LAB_0c28e1e4:
                piVar3 = (int *)unaff_r10[1];
                if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                  *piVar3 = 0xa1;
                  iVar18 = unaff_r10[2];
                  iVar12 = unaff_r10[3];
                }
                pcVar21 = (code *)0x0;
              }
              else {
                if (*(char *)(iVar26 + -4) == '\x02') {
                  unaff_r10[3] = iVar26 + -8;
                  iVar7 = *(int *)(iVar26 + -8);
LAB_0c28db52:
                  iVar26 = unaff_r10[3];
                  if (iVar26 == iVar18) {
                    piVar3 = (int *)unaff_r10[1];
                    goto LAB_0c28e1dc;
                  }
                  if (*(char *)(iVar26 + -4) != '\x02') {
                    piVar3 = (int *)unaff_r10[1];
                    goto LAB_0c28ddb8;
                  }
                  unaff_r10[3] = iVar26 + -8;
                  uVar25 = *(undefined4 *)(iVar26 + -8);
LAB_0c28db78:
                  iVar12 = unaff_r10[3];
                  iVar26 = iVar12;
                  if (iVar12 == iVar18) goto LAB_0c28e1e4;
                }
                else {
                  piVar3 = (int *)unaff_r10[1];
                  if (piVar3 == (int *)0x0) {
                    iVar7 = unaff_r7[5];
                  }
                  else {
                    if (*piVar3 == 0) {
                      *piVar3 = 0xa0;
                      goto LAB_0c28db4c;
                    }
                    iVar7 = unaff_r7[5];
LAB_0c28ddb8:
                    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                      *piVar3 = 0xa0;
                      iVar18 = unaff_r10[2];
                      uVar25 = 0;
                      goto LAB_0c28db78;
                    }
                  }
                  uVar25 = 0;
                }
                iVar12 = iVar26 + -8;
                unaff_r10[3] = iVar12;
                if (*(char *)(iVar26 + -4) == '\x01') {
                  pcVar21 = (code *)(*(int *)(iVar26 + -8) + 0x2000 +
                                     (*(int *)(iVar26 + -8) >> 0x1f) >> 0xe);
                }
                else if (*(char *)(iVar26 + -4) == '\x02') {
                  pcVar21 = (code *)(*(int *)(iVar26 + -8) << 0x10);
                }
                else {
                  pcVar21 = *(code **)(iVar26 + -8);
                }
              }
              unaff_r7[0xfb6] = (int)pcVar21;
              if (iVar12 == iVar18) {
                piVar3 = (int *)unaff_r10[1];
                if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                  *piVar3 = 0xa1;
                }
                pcVar27 = (code *)0x0;
              }
              else {
                unaff_r10[3] = iVar12 + -8;
                if (*(char *)(iVar12 + -4) == '\x01') {
                  pcVar27 = (code *)(*(int *)(iVar12 + -8) + 0x2000 +
                                     (*(int *)(iVar12 + -8) >> 0x1f) >> 0xe);
                }
                else {
                  pcVar27 = *(code **)(iVar12 + -8);
                  if (*(char *)(iVar12 + -4) == '\x02') {
                    pcVar27 = (code *)((int)pcVar27 << 0x10);
                  }
                }
              }
              iVar26 = unaff_r7[0x13];
              unaff_r7[0xfb5] = (int)pcVar27;
              pcVar10 = (code *)FUN_0c285adc(iVar26,iVar7,unaff_r7 + 0x61);
              if (pcVar10 == (code *)0x0) {
                pcStack00000000 = (code *)0x1;
                pcStack00000004 = pcVar27;
                pcStack00000008 = pcVar21;
                FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                (**(code **)(iVar26 + 0x254))
                          (*(undefined4 *)(iVar26 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]
                          );
                pcVar10 = (code *)FUN_0c285adc(iVar26,uVar25,unaff_r7 + 0x61);
                if (pcVar10 == (code *)0x0) {
                  pcStack00000000 = (code *)0x1;
                  iVar26 = unaff_r7[0x17];
                  pcStack00000004 = pcVar10;
                  pcStack00000008 = pcVar10;
                  FUN_0c28af84(iVar26,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                  (**(code **)(unaff_r7[0x13] + 0x254))
                            (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                             unaff_r7[99] - unaff_r7[0x62]);
                  iVar26 = *(int *)(iVar26 + 4);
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
        iVar18 = unaff_r10[2];
        iVar7 = unaff_r10[3];
        if (iVar7 == iVar18) {
          piVar3 = (int *)unaff_r10[1];
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0xa1;
          }
LAB_0c28c08c:
          iVar7 = 0;
        }
        else {
          if (*(char *)(iVar7 + -4) != '\x02') {
            piVar3 = (int *)unaff_r10[1];
            if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
              *piVar3 = 0xa0;
            }
            goto LAB_0c28c08c;
          }
          unaff_r10[3] = iVar7 + -8;
          iVar7 = *(int *)(iVar7 + -8);
          if (iVar7 < 0) break;
        }
        *(int *)(unaff_r7[0x17] + 0x78) = iVar7;
        iVar18 = unaff_r10[2];
        break;
      case (code *)0x10:
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
        iVar18 = unaff_r7[0x17];
        if (*(int *)(iVar18 + 0x60) == 0) goto LAB_0c28ce62;
        iVar26 = 0xc28bf21;
        iVar7 = (**(code **)(*(int *)(iVar18 + 0x224) + 0xc))
                          (iVar18 + 0x5c,*(undefined4 *)(iVar18 + 0x78),
                           *(undefined4 *)(iVar18 + 0x7c),*(undefined4 *)(iVar18 + 0x80));
        uVar25 = extraout_s14_10;
        uVar37 = extraout_s15_10;
        if (iVar7 != 0) {
          iVar26 = 0xc28bf33;
          pcVar10 = (code *)(**(code **)(*(int *)(iVar18 + 0x224) + 0x10))
                                      (iVar18 + 0x5c,*(undefined4 *)(iVar18 + 0x78),
                                       *(undefined4 *)(iVar18 + 0x7c),*(undefined4 *)(iVar18 + 0x80)
                                      );
          uVar25 = extraout_s14_11;
          uVar37 = extraout_s15_11;
          if (pcVar10 == (code *)0x0) goto LAB_0c28bf38;
          iVar26 = *(int *)(unaff_r7[0x17] + 4);
          goto LAB_0c28b4ac;
        }
LAB_0c28bf38:
        pcVar29 = (code *)unaff_r10[2];
        pcVar27 = (code *)unaff_r10[3];
        if (pcVar27 == pcVar29) {
          piVar3 = (int *)unaff_r10[1];
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0xa1;
            pcVar27 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        if (pcVar27[-4] != (code)0x2) {
          piVar3 = (int *)unaff_r10[1];
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0xa0;
            pcVar27 = (code *)unaff_r10[3];
          }
          goto LAB_0c28d2f0;
        }
        unaff_r10[3] = pcVar27 + -8;
        uVar16 = *(uint *)(pcVar27 + -8);
        unaff_r7[0xf] = (int)(pcVar27 + -8);
        if ((uint)unaff_r7[8] < uVar16) goto LAB_0c28c77a;
        iVar26 = *(int *)(unaff_r7[0x17] + 0x70) * uVar16;
        iVar18 = unaff_r7[0xf] - (int)pcVar29;
        pcVar20 = (code *)((iVar18 >> 3) - iVar26);
        pcVar27 = pcVar20 + uVar16;
        if (uVar16 == 0) {
          pcVar27 = (code *)unaff_r7[0xf];
          goto LAB_0c28d2f0;
        }
        *unaff_r7 = iVar26;
        unaff_r7[1] = uVar16;
        unaff_r7[0xb] = (int)pcVar27;
        goto LAB_0c28bf86;
      case (code *)0x13:
      case (code *)0x14:
        iVar18 = unaff_r10[2];
        if (((uint)(unaff_r10[3] - iVar18) < 9) || ((char)unaff_r7[0x24] == '\0')) {
          pcStack00000004 = (code *)0x0;
          pcStack00000000 = (code *)((int)unaff_r7 + 99);
          iVar26 = 0xc28b6dd;
          FUN_0c28a44c(unaff_r7[0x17]);
          if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
          uVar16 = unaff_r7[0x3e] + unaff_r7[0x36];
          pcVar29 = (code *)0x0;
          if (pcVar31 == (code *)0x13) {
            uVar25 = extraout_s14_01;
            uVar37 = extraout_s15_01;
            if (uVar16 < 0x61) {
              uVar5 = uVar16 + 7 >> 3;
              unaff_r7[0x25] = uVar16;
              unaff_r7[0x26] = uVar5;
              *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
              if (uVar16 != 0) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar14[3];
                if (puVar11 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar11 + 1;
                  uVar9 = *puVar11;
                  uVar5 = unaff_r7[0x26];
                }
                else {
                  piVar3 = (int *)*puVar14;
                  uVar9 = 0;
                  if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                    *piVar3 = 0x55;
                    uVar5 = unaff_r7[0x26];
                  }
                }
                *(undefined1 *)(unaff_r7 + 0x27) = uVar9;
                if (1 < uVar5) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar14[3];
                  if (puVar11 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar11 + 1;
                    uVar9 = *puVar11;
                    uVar5 = unaff_r7[0x26];
                  }
                  else {
                    piVar3 = (int *)*puVar14;
                    if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                      uVar9 = 0;
                    }
                    else {
                      *piVar3 = 0x55;
                      uVar5 = unaff_r7[0x26];
                      uVar9 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar9;
                  if (2 < uVar5) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar14[3];
                    if (puVar11 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar11 + 1;
                      uVar9 = *puVar11;
                      uVar5 = unaff_r7[0x26];
                    }
                    else {
                      piVar3 = (int *)*puVar14;
                      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                        uVar9 = 0;
                      }
                      else {
                        *piVar3 = 0x55;
                        uVar5 = unaff_r7[0x26];
                        uVar9 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar9;
                    if (3 < uVar5) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar14[3];
                      if (puVar11 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar11 + 1;
                        uVar9 = *puVar11;
                        uVar5 = unaff_r7[0x26];
                      }
                      else {
                        piVar3 = (int *)*puVar14;
                        if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                          uVar9 = 0;
                        }
                        else {
                          *piVar3 = 0x55;
                          uVar5 = unaff_r7[0x26];
                          uVar9 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar9;
                      if (4 < uVar5) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar14[3];
                        if (puVar11 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar11 + 1;
                          uVar9 = *puVar11;
                          uVar5 = unaff_r7[0x26];
                        }
                        else {
                          piVar3 = (int *)*puVar14;
                          if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                            uVar9 = 0;
                          }
                          else {
                            *piVar3 = 0x55;
                            uVar5 = unaff_r7[0x26];
                            uVar9 = 0;
                          }
                        }
                        *(undefined1 *)(unaff_r7 + 0x28) = uVar9;
                        if (5 < uVar5) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar14[3];
                          if (puVar11 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar11 + 1;
                            uVar9 = *puVar11;
                            uVar5 = unaff_r7[0x26];
                          }
                          else {
                            piVar3 = (int *)*puVar14;
                            if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                              uVar9 = 0;
                            }
                            else {
                              *piVar3 = 0x55;
                              uVar5 = unaff_r7[0x26];
                              uVar9 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar9;
                          if (6 < uVar5) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar14[3];
                            if (puVar11 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar11 + 1;
                              uVar9 = *puVar11;
                              uVar5 = unaff_r7[0x26];
                            }
                            else {
                              piVar3 = (int *)*puVar14;
                              if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                                uVar9 = 0;
                              }
                              else {
                                *piVar3 = 0x55;
                                uVar5 = unaff_r7[0x26];
                                uVar9 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar9;
                            if (7 < uVar5) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar14[3];
                              if (puVar11 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar11 + 1;
                                uVar9 = *puVar11;
                                uVar5 = unaff_r7[0x26];
                              }
                              else {
                                piVar3 = (int *)*puVar14;
                                if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                                  uVar9 = 0;
                                }
                                else {
                                  *piVar3 = 0x55;
                                  uVar5 = unaff_r7[0x26];
                                  uVar9 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar9;
                              if (8 < uVar5) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar14[3];
                                if (puVar11 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar11 + 1;
                                  uVar9 = *puVar11;
                                  uVar5 = unaff_r7[0x26];
                                }
                                else {
                                  piVar3 = (int *)*puVar14;
                                  if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                                    uVar9 = 0;
                                  }
                                  else {
                                    *piVar3 = 0x55;
                                    uVar5 = unaff_r7[0x26];
                                    uVar9 = 0;
                                  }
                                }
                                *(undefined1 *)(unaff_r7 + 0x29) = uVar9;
                                if (9 < uVar5) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar11 = (undefined1 *)puVar14[3];
                                  if (puVar11 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar11 + 1;
                                    uVar9 = *puVar11;
                                    uVar5 = unaff_r7[0x26];
                                  }
                                  else {
                                    piVar3 = (int *)*puVar14;
                                    if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                                      uVar9 = 0;
                                    }
                                    else {
                                      *piVar3 = 0x55;
                                      uVar5 = unaff_r7[0x26];
                                      uVar9 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar9;
                                  if (10 < uVar5) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    puVar11 = (undefined1 *)puVar14[3];
                                    if (puVar11 < (undefined1 *)puVar14[2]) {
                                      puVar14[3] = puVar11 + 1;
                                      uVar9 = *puVar11;
                                      uVar5 = unaff_r7[0x26];
                                    }
                                    else {
                                      piVar3 = (int *)*puVar14;
                                      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                                        uVar9 = 0;
                                      }
                                      else {
                                        *piVar3 = 0x55;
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
                                        pcVar29 = (code *)(uint)*pbVar19;
                                      }
                                      else {
                                        piVar3 = (int *)*puVar14;
                                        if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                                          *piVar3 = 0x55;
                                        }
                                      }
                                      *(char *)((int)unaff_r7 + 0xa7) = (char)pcVar29;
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
              piVar3 = (int *)unaff_r7[0x23];
              if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                *piVar3 = 0x12;
                iVar18 = unaff_r10[2];
                break;
              }
            }
            goto LAB_0c28b3b6;
          }
          func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
          iVar26 = unaff_r7[0x17];
          unaff_r7[0x2a] = unaff_r7[10];
          unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
          uVar9 = *(undefined1 *)(iVar26 + 0xb8);
          unaff_r7[0x65] = unaff_r7[0x10];
          unaff_r7[0x2c] = 0;
          unaff_r7[0x2d] = 0;
          unaff_r7[0x2e] = 0;
          unaff_r7[0x2f] = 0;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x30] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x191) = uVar9;
          unaff_r7[0x61] = iVar26;
          unaff_r7[0x62] = (int)(unaff_r7 + 3000);
          if (uVar16 < 0x61) {
            *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
            uVar5 = uVar16 + 7 >> 3;
            unaff_r7[0x2c] = uVar16;
            unaff_r7[0x2d] = uVar5;
            if (uVar16 != 0) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar11 = (undefined1 *)puVar14[3];
              if (puVar11 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar11 + 1;
                uVar9 = *puVar11;
              }
              else {
                piVar3 = (int *)*puVar14;
                if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                  *piVar3 = 0x55;
                }
                uVar9 = 0;
              }
              *(undefined1 *)(unaff_r7 + 0x2e) = uVar9;
              if (uVar5 != 1) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar14[3];
                if (puVar11 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar11 + 1;
                  uVar9 = *puVar11;
                }
                else {
                  piVar3 = (int *)*puVar14;
                  if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                    *piVar3 = 0x55;
                  }
                  uVar9 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar9;
                if (uVar5 != 2) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar14[3];
                  if (puVar11 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar11 + 1;
                    uVar9 = *puVar11;
                  }
                  else {
                    piVar3 = (int *)*puVar14;
                    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                      *piVar3 = 0x55;
                    }
                    uVar9 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xba) = uVar9;
                  if (uVar5 != 3) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar14[3];
                    if (puVar11 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar11 + 1;
                      uVar9 = *puVar11;
                    }
                    else {
                      piVar3 = (int *)*puVar14;
                      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                        *piVar3 = 0x55;
                      }
                      uVar9 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar9;
                    if (uVar5 != 4) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar14[3];
                      if (puVar11 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar11 + 1;
                        uVar9 = *puVar11;
                      }
                      else {
                        piVar3 = (int *)*puVar14;
                        if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                          *piVar3 = 0x55;
                        }
                        uVar9 = 0;
                      }
                      *(undefined1 *)(unaff_r7 + 0x2f) = uVar9;
                      if (uVar5 != 5) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar14[3];
                        if (puVar11 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar11 + 1;
                          uVar9 = *puVar11;
                        }
                        else {
                          piVar3 = (int *)*puVar14;
                          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                            *piVar3 = 0x55;
                          }
                          uVar9 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar9;
                        if (uVar5 != 6) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar14[3];
                          if (puVar11 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar11 + 1;
                            uVar9 = *puVar11;
                          }
                          else {
                            piVar3 = (int *)*puVar14;
                            if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                              *piVar3 = 0x55;
                            }
                            uVar9 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar9;
                          if (uVar5 != 7) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar14[3];
                            if (puVar11 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar11 + 1;
                              uVar9 = *puVar11;
                            }
                            else {
                              piVar3 = (int *)*puVar14;
                              if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                                *piVar3 = 0x55;
                              }
                              uVar9 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar9;
                            if (uVar5 != 8) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar14[3];
                              if (puVar11 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar11 + 1;
                                uVar9 = *puVar11;
                              }
                              else {
                                piVar3 = (int *)*puVar14;
                                if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                                  *piVar3 = 0x55;
                                }
                                uVar9 = 0;
                              }
                              *(undefined1 *)(unaff_r7 + 0x30) = uVar9;
                              if (uVar5 != 9) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar14[3];
                                if (puVar11 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar11 + 1;
                                  uVar9 = *puVar11;
                                }
                                else {
                                  piVar3 = (int *)*puVar14;
                                  if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                                    *piVar3 = 0x55;
                                  }
                                  uVar9 = 0;
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar9;
                                if (uVar5 != 10) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar11 = (undefined1 *)puVar14[3];
                                  if (puVar11 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar11 + 1;
                                    uVar9 = *puVar11;
                                  }
                                  else {
                                    piVar3 = (int *)*puVar14;
                                    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                                      *piVar3 = 0x55;
                                    }
                                    uVar9 = 0;
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar9;
                                  if (uVar5 == 0xc) {
                                    puVar14 = (undefined4 *)unaff_r7[0x16];
                                    pbVar19 = (byte *)puVar14[3];
                                    if (pbVar19 < (byte *)puVar14[2]) {
                                      puVar14[3] = pbVar19 + 1;
                                      pcVar29 = (code *)(uint)*pbVar19;
                                    }
                                    else {
                                      piVar3 = (int *)*puVar14;
                                      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                                        *piVar3 = 0x55;
                                      }
                                    }
                                    *(char *)((int)unaff_r7 + 0xc3) = (char)pcVar29;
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
          else if (*(int *)(iVar26 + 4) == 0) {
            *(undefined4 *)(iVar26 + 4) = 0x12;
          }
          pcStack00000000 = (code *)0x0;
          pcStack00000004 = (code *)0x0;
          iVar26 = 0xc28b91b;
          FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
          iVar18 = unaff_r10[2];
          uVar25 = extraout_s14_02;
          uVar37 = extraout_s15_02;
        }
        break;
      case (code *)0x15:
        piVar3 = (int *)unaff_r10[2];
        if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar3)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar3) {
            piVar3 = (int *)unaff_r10[1];
            if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
              *piVar3 = 0x82;
            }
            iVar18 = 0;
          }
          else {
            iVar18 = *piVar3;
            if ((char)piVar3[1] == '\x01') {
              iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar3[1] == '\x02') {
              iVar18 = iVar18 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar18 + unaff_r7[2];
        }
        cVar28 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar28 != '\0') goto LAB_0c28c77c;
        iVar18 = unaff_r10[2];
        iVar7 = unaff_r10[3];
        if (iVar7 == iVar18) {
          piVar3 = (int *)unaff_r10[1];
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0xa1;
            iVar18 = unaff_r10[2];
            iVar6 = unaff_r10[3];
            iVar12 = 0;
            goto LAB_0c28bd5e;
          }
          iVar12 = unaff_r7[0xfb6];
LAB_0c28d87c:
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0xa1;
          }
          iVar18 = 0;
        }
        else {
          iVar6 = iVar7 + -8;
          unaff_r10[3] = iVar6;
          if (*(char *)(iVar7 + -4) == '\x01') {
            iVar12 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar12 = *(int *)(iVar7 + -8);
            if (*(char *)(iVar7 + -4) == '\x02') {
              iVar12 = iVar12 << 0x10;
            }
          }
LAB_0c28bd5e:
          iVar12 = iVar12 + unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar12;
          if (iVar6 == iVar18) {
            piVar3 = (int *)unaff_r10[1];
            goto LAB_0c28d87c;
          }
          unaff_r10[3] = iVar6 + -8;
          if (*(char *)(iVar6 + -4) == '\x01') {
            iVar18 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar18 = *(int *)(iVar6 + -8);
            if (*(char *)(iVar6 + -4) == '\x02') {
              iVar18 = iVar18 << 0x10;
            }
          }
        }
        iVar7 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar18 + iVar7;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar26 = 0xc28bdbb;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar18 + iVar7,iVar12);
        iVar18 = unaff_r10[2];
        uVar25 = extraout_s14_07;
        uVar37 = extraout_s15_07;
        break;
      case (code *)0x16:
        piVar3 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar3)) && (*(char *)((int)unaff_r7 + 99) == '\0')
           ) {
          if ((int *)unaff_r10[3] == piVar3) {
            piVar3 = (int *)unaff_r10[1];
            if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
              *piVar3 = 0x82;
            }
            iVar18 = 0;
          }
          else {
            iVar18 = *piVar3;
            if ((char)piVar3[1] == '\x01') {
              iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar3[1] == '\x02') {
              iVar18 = iVar18 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar18 + unaff_r7[2];
        }
        cVar28 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar28 != '\0') goto LAB_0c28c77c;
        iVar18 = unaff_r10[3];
        if (iVar18 == unaff_r10[2]) {
          piVar3 = (int *)unaff_r10[1];
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0xa1;
          }
          iVar7 = 0;
        }
        else {
          unaff_r10[3] = iVar18 + -8;
          if (*(char *)(iVar18 + -4) == '\x01') {
            iVar7 = *(int *)(iVar18 + -8) + 0x2000 + (*(int *)(iVar18 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar7 = *(int *)(iVar18 + -8);
            if (*(char *)(iVar18 + -4) == '\x02') {
              iVar7 = iVar7 << 0x10;
            }
          }
        }
        iVar18 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar7 + iVar18;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        iVar26 = 0xc28c5a3;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar7 + iVar18,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
        iVar18 = unaff_r10[2];
        uVar25 = extraout_s14_15;
        uVar37 = extraout_s15_15;
        break;
      case (code *)0x19:
        param_1 = unaff_r10[2];
        uVar5 = unaff_r10[3] - param_1;
        uVar15 = 0;
        uVar16 = (int)uVar5 >> 3;
        if (0x30 < uVar5) {
          iVar18 = unaff_r7[0xfb5];
          pcVar21 = (code *)unaff_r7[0xfb6];
          pcVar29 = (code *)0x82;
          while( true ) {
            uVar5 = (int)uVar5 >> 3;
            if (uVar15 < uVar5) {
              cVar28 = *(char *)(param_1 + uVar15 * 8 + 4);
              iVar26 = *(int *)(param_1 + uVar15 * 8);
              if (cVar28 == '\x01') {
                iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
              }
              else if (cVar28 == '\x02') {
                iVar26 = iVar26 << 0x10;
              }
            }
            else {
              piVar3 = (int *)unaff_r10[1];
              if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                iVar26 = 0;
              }
              else {
                *piVar3 = 0x82;
                param_1 = unaff_r10[2];
                uVar5 = unaff_r10[3] - param_1 >> 3;
                iVar26 = 0;
              }
            }
            iVar18 = iVar18 + iVar26;
            uVar13 = uVar15 + 1;
            unaff_r7[0xfb5] = iVar18;
            if (uVar13 < uVar5) {
              iVar26 = *(int *)(param_1 + uVar13 * 8);
              cVar28 = *(char *)(param_1 + uVar13 * 8 + 4);
              if (cVar28 == '\x01') {
                iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
              }
              else if (cVar28 == '\x02') {
                iVar26 = iVar26 << 0x10;
              }
            }
            else {
              piVar3 = (int *)unaff_r10[1];
              if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                *piVar3 = 0x82;
              }
              iVar26 = 0;
            }
            pcVar21 = pcVar21 + iVar26;
            unaff_r7[0xfb6] = (int)pcVar21;
            iVar26 = 0xc28c4c5;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar18,pcVar21);
            uVar5 = uVar15 + 8;
            uVar15 = uVar15 + 2;
            if (uVar16 <= uVar5) break;
            param_1 = unaff_r10[2];
            uVar5 = unaff_r10[3] - param_1;
          }
          param_1 = unaff_r10[2];
          uVar25 = extraout_s14_14;
          uVar37 = extraout_s15_14;
        }
        if (uVar15 < uVar16) {
          pcVar29 = (code *)unaff_r7[0xfb5];
          uVar15 = uVar15 + 5;
          unaff_r7[0xf] = uVar16;
          pcVar27 = (code *)unaff_r7[0xfb6];
          do {
            uVar16 = unaff_r10[3] - param_1 >> 3;
            if (uVar16 <= uVar15 - 5) {
              piVar3 = (int *)unaff_r10[1];
              if (piVar3 == (int *)0x0) {
                iVar26 = 0;
                goto LAB_0c28cbae;
              }
              if (*piVar3 == 0) {
                *piVar3 = 0x82;
                param_1 = unaff_r10[2];
                uVar16 = unaff_r10[3] - param_1 >> 3;
                if (uVar15 - 4 < uVar16) goto LAB_0c28cbba;
                goto LAB_0c28ccde;
              }
              if (uVar15 - 4 < uVar16) goto LAB_0c28cbba;
LAB_0c28ce1a:
              pcVar20 = pcVar29;
              if (uVar15 - 3 < uVar16) goto LAB_0c28cbe0;
LAB_0c28ce24:
              pcVar20 = pcVar29;
              if (uVar16 <= uVar15 - 2) goto LAB_0c28ce2e;
LAB_0c28cc02:
              iVar26 = uVar15 * 8 + -0x10;
              cVar28 = *(char *)(param_1 + iVar26 + 4);
              iVar26 = *(int *)(param_1 + iVar26);
              if (cVar28 == '\x01') {
                pcVar34 = pcVar27 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
              }
              else if (cVar28 == '\x02') {
                pcVar34 = pcVar27 + iVar26 * 0x10000;
              }
              else {
                pcVar34 = pcVar27 + iVar26;
              }
              if (uVar16 <= uVar15 - 1) goto LAB_0c28cd56;
              goto LAB_0c28cc26;
            }
            iVar26 = uVar15 * 8 + -0x28;
            cVar28 = *(char *)(param_1 + iVar26 + 4);
            iVar26 = *(int *)(param_1 + iVar26);
            if (cVar28 == '\x01') {
              iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
            }
            else if (cVar28 == '\x02') {
              iVar26 = iVar26 << 0x10;
            }
LAB_0c28cbae:
            pcVar29 = pcVar29 + iVar26;
            if (uVar15 - 4 < uVar16) {
LAB_0c28cbba:
              iVar26 = uVar15 * 8 + -0x20;
              cVar28 = *(char *)(param_1 + iVar26 + 4);
              iVar26 = *(int *)(param_1 + iVar26);
              if (cVar28 == '\x01') {
                iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
              }
              else if (cVar28 == '\x02') {
                iVar26 = iVar26 << 0x10;
              }
              pcVar27 = pcVar27 + iVar26;
              pcVar20 = pcVar29;
              if (uVar15 - 3 < uVar16) goto LAB_0c28cbe0;
LAB_0c28cd0a:
              piVar3 = (int *)unaff_r10[1];
              pcVar20 = pcVar29;
              if (piVar3 == (int *)0x0) goto LAB_0c28cbfa;
              if (*piVar3 != 0) goto LAB_0c28ce24;
              *piVar3 = 0x82;
              param_1 = unaff_r10[2];
              uVar16 = unaff_r10[3] - param_1 >> 3;
              if (uVar15 - 2 < uVar16) goto LAB_0c28cc02;
            }
            else {
LAB_0c28ccde:
              piVar3 = (int *)unaff_r10[1];
              pcVar20 = pcVar29;
              if (piVar3 == (int *)0x0) {
                if (uVar16 <= uVar15 - 3) goto LAB_0c28cbfa;
              }
              else {
                if (*piVar3 != 0) goto LAB_0c28ce1a;
                *piVar3 = 0x82;
                param_1 = unaff_r10[2];
                uVar16 = unaff_r10[3] - param_1 >> 3;
                if (uVar16 <= uVar15 - 3) goto LAB_0c28cd0a;
              }
LAB_0c28cbe0:
              iVar26 = uVar15 * 8 + -0x18;
              cVar28 = *(char *)(param_1 + iVar26 + 4);
              iVar26 = *(int *)(param_1 + iVar26);
              if (cVar28 == '\x01') {
                pcVar29 = pcVar20 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
              }
              else if (cVar28 == '\x02') {
                pcVar29 = pcVar20 + iVar26 * 0x10000;
              }
              else {
                pcVar29 = pcVar20 + iVar26;
              }
LAB_0c28cbfa:
              if (uVar15 - 2 < uVar16) goto LAB_0c28cc02;
            }
            piVar3 = (int *)unaff_r10[1];
            pcVar34 = pcVar27;
            if (piVar3 == (int *)0x0) {
              pcVar21 = pcVar27;
              if (uVar15 - 1 < uVar16) goto LAB_0c28cc26;
joined_r0x0c28d07e:
              pcVar27 = pcVar34;
              pcVar34 = pcVar27;
              if (uVar15 < uVar16) goto LAB_0c28cc46;
            }
            else {
              if (*piVar3 == 0) {
                *piVar3 = 0x82;
                param_1 = unaff_r10[2];
                uVar16 = unaff_r10[3] - param_1 >> 3;
                if (uVar15 - 1 < uVar16) goto LAB_0c28cc26;
LAB_0c28cd56:
                piVar3 = (int *)unaff_r10[1];
                pcVar21 = pcVar27;
                if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) goto joined_r0x0c28d07e;
                *piVar3 = 0x82;
                param_1 = unaff_r10[2];
                uVar16 = unaff_r10[3] - param_1 >> 3;
                pcVar27 = pcVar34;
              }
              else {
LAB_0c28ce2e:
                pcVar34 = pcVar27;
                pcVar21 = pcVar27;
                if (uVar16 <= uVar15 - 1) goto joined_r0x0c28d07e;
LAB_0c28cc26:
                iVar26 = uVar15 * 8 + -8;
                cVar28 = *(char *)(param_1 + iVar26 + 4);
                iVar26 = *(int *)(param_1 + iVar26);
                pcVar21 = pcVar27;
                pcVar27 = pcVar34;
                if (cVar28 == '\x01') {
                  pcVar29 = pcVar29 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
                }
                else if (cVar28 == '\x02') {
                  pcVar29 = pcVar29 + iVar26 * 0x10000;
                }
                else {
                  pcVar29 = pcVar29 + iVar26;
                }
              }
              pcVar34 = pcVar27;
              if (uVar15 < uVar16) {
LAB_0c28cc46:
                cVar28 = *(char *)(param_1 + uVar15 * 8 + 4);
                iVar26 = *(int *)(param_1 + uVar15 * 8);
                if (cVar28 == '\x01') {
                  pcVar27 = pcVar34 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
                }
                else if (cVar28 == '\x02') {
                  pcVar27 = pcVar34 + iVar26 * 0x10000;
                }
                else {
                  pcVar27 = pcVar34 + iVar26;
                }
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                piVar3 = (int *)unaff_r10[1];
                if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                  *piVar3 = 0x82;
                }
              }
            }
            iVar26 = 0xc28cc75;
            pcStack00000000 = pcVar34;
            pcStack00000004 = pcVar29;
            pcStack00000008 = pcVar27;
            FUN_0c28a040(unaff_r7 + 0x428,pcVar20,pcVar21);
            unaff_r7[0xfb5] = (int)pcVar29;
            unaff_r7[0xfb6] = (int)pcVar27;
            uVar16 = uVar15 + 1;
            param_1 = unaff_r10[2];
            uVar15 = uVar15 + 6;
            uVar25 = extraout_s14_17;
            uVar37 = extraout_s15_17;
          } while (uVar16 < (uint)unaff_r7[0xf]);
        }
        goto LAB_0c28c788;
      case (code *)0x1a:
        pcVar34 = (code *)unaff_r10[2];
        iVar18 = unaff_r10[3] - (int)pcVar34;
        pcVar21 = (code *)(iVar18 >> 3 & 0xfffffffd);
        pcVar27 = (code *)(iVar18 >> 3 & 2);
        if (pcVar21 <= pcVar27) goto LAB_0c28cb60;
        pcVar20 = (code *)unaff_r7[0xfb5];
        pcVar29 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28c696;
      case (code *)0x1b:
        pcVar29 = (code *)unaff_r10[2];
        iVar18 = unaff_r10[3] - (int)pcVar29;
        pcVar21 = (code *)(iVar18 >> 3 & 0xfffffffd);
        pcVar27 = (code *)(iVar18 >> 3 & 2);
        if (pcVar21 <= pcVar27) goto LAB_0c28ce02;
        pcVar20 = (code *)unaff_r7[0xfb6];
        pcVar31 = (code *)unaff_r7[0xfb5];
        goto LAB_0c28c3b4;
      case (code *)0x1c:
        puVar14 = (undefined4 *)unaff_r7[0x16];
        pcVar20 = (code *)puVar14[3];
        if (pcVar20 < pcVar27) {
          puVar14[3] = pcVar20 + 1;
          pcVar10 = (code *)((int)(char)*pcVar20 << 8);
          pcVar20 = pcVar20 + 1;
LAB_0c28c27e:
          if (pcVar20 < (code *)puVar14[2]) {
LAB_0c28d11e:
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar20 + 1;
            pcVar10 = (code *)((uint)(byte)*pcVar20 | (uint)pcVar10);
          }
          else {
            piVar3 = *(int **)unaff_r7[0x16];
            if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
              *piVar3 = 0x55;
            }
          }
        }
        else {
          piVar3 = (int *)*puVar14;
          if (piVar3 == (int *)0x0) {
            if (pcVar20 < (code *)puVar14[2]) {
              pcVar10 = (code *)0x0;
              goto LAB_0c28d11e;
            }
          }
          else {
            if (*piVar3 == 0) {
              *piVar3 = 0x55;
              pcVar20 = (code *)puVar14[3];
              pcVar10 = (code *)0x0;
              goto LAB_0c28c27e;
            }
            if (pcVar20 < (code *)puVar14[2]) {
              pcVar10 = (code *)0x0;
              goto LAB_0c28d11e;
            }
          }
        }
        if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
        goto LAB_0c28d6e6;
        *(undefined4 *)unaff_r10[3] = pcVar10;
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
    param_1 = unaff_r10[2];
    iVar18 = unaff_r10[3] - param_1;
LAB_0c28b5f6:
    pcVar21 = (code *)(iVar18 >> 3);
    unaff_r7[0xf] = (int)param_2;
    unaff_r11 = unaff_r4 + 1;
    if (unaff_r7[0xc] == 0) {
      pcVar31 = param_2;
      if (unaff_r4 < pcVar21) {
        cVar28 = *(char *)(param_1 + (int)unaff_r4 * 8 + 4);
        iVar26 = *(int *)(param_1 + (int)unaff_r4 * 8);
        if (cVar28 == '\x01') {
          iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
        }
        else if (cVar28 == '\x02') {
          iVar26 = iVar26 << 0x10;
        }
LAB_0c28b628:
        pcVar10 = param_3 + iVar26;
        if (unaff_r11 < pcVar21) {
          cVar28 = *(char *)(param_1 + (int)unaff_r11 * 8 + 4);
          iVar26 = *(int *)(param_1 + (int)unaff_r11 * 8);
          if (cVar28 == '\x01') {
            iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
          }
          else if (cVar28 == '\x02') {
            iVar26 = iVar26 << 0x10;
          }
        }
        else {
          piVar3 = (int *)unaff_r10[1];
          if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) goto LAB_0c28cea8;
          *piVar3 = 0x82;
          param_1 = unaff_r10[2];
          pcVar21 = (code *)(unaff_r10[3] - param_1 >> 3);
          iVar26 = 0;
        }
        pcVar34 = unaff_r4 + 2;
        pcVar27 = param_2 + iVar26;
        unaff_r7[0xf] = (int)pcVar27;
        if (pcVar34 < pcVar21) {
          cVar28 = *(char *)(param_1 + (int)pcVar34 * 8 + 4);
          iVar26 = *(int *)(param_1 + (int)pcVar34 * 8);
          if (cVar28 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
          if (cVar28 == '\x02') {
            param_3 = pcVar10 + iVar26 * 0x10000;
          }
          else {
            param_3 = pcVar10 + iVar26;
          }
        }
        else {
          piVar3 = (int *)unaff_r10[1];
          param_2 = pcVar27;
          if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) goto LAB_0c28ced8;
          *piVar3 = 0x82;
          param_1 = unaff_r10[2];
          pcVar21 = (code *)(unaff_r10[3] - param_1 >> 3);
          param_3 = pcVar10;
        }
LAB_0c28b674:
        if (pcVar21 <= unaff_r4 + 3) {
          piVar3 = (int *)unaff_r10[1];
          param_2 = (code *)unaff_r7[0xf];
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0x82;
          }
          goto LAB_0c28b698;
        }
LAB_0c28b67c:
        cVar28 = *(char *)(param_1 + (int)(unaff_r4 + 3) * 8 + 4);
        iVar26 = *(int *)(param_1 + (int)(unaff_r4 + 3) * 8);
        if (cVar28 == '\x01') {
          param_2 = (code *)(unaff_r7[0xf] + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe));
          goto LAB_0c28b698;
        }
        if (cVar28 == '\x02') {
          param_2 = (code *)(unaff_r7[0xf] + iVar26 * 0x10000);
          goto LAB_0c28b698;
        }
        param_2 = (code *)(unaff_r7[0xf] + iVar26);
        pcVar34 = param_3;
        if (unaff_r7[0xb] - (int)unaff_r4 == 5) goto LAB_0c28cfde;
LAB_0c28b6a2:
        pcVar29 = unaff_r4 + 3;
        unaff_r7[0xc] = 1;
        unaff_r11 = unaff_r4;
        pcVar34 = param_3;
      }
      else {
        piVar3 = (int *)unaff_r10[1];
        iVar26 = 0;
        if (piVar3 == (int *)0x0) goto LAB_0c28b628;
        pcVar10 = param_3;
        if (*piVar3 == 0) {
          *piVar3 = 0x82;
          param_1 = unaff_r10[2];
          pcVar21 = (code *)(unaff_r10[3] - param_1 >> 3);
          goto LAB_0c28b628;
        }
LAB_0c28cea8:
        pcVar27 = unaff_r4 + 2;
        if (pcVar27 < pcVar21) {
          cVar28 = *(char *)(param_1 + (int)pcVar27 * 8 + 4);
          iVar26 = *(int *)(param_1 + (int)pcVar27 * 8);
          pcVar27 = param_2;
          if (cVar28 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
          param_3 = pcVar10 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
          goto LAB_0c28b674;
        }
LAB_0c28ced8:
        pcVar27 = param_2;
        param_3 = pcVar10;
        if (unaff_r4 + 3 < pcVar21) goto LAB_0c28b67c;
LAB_0c28b698:
        pcVar34 = param_3;
        if (unaff_r7[0xb] - (int)unaff_r4 != 5) goto LAB_0c28b6a2;
LAB_0c28cfde:
        pcVar29 = unaff_r4 + 3;
        iVar26 = unaff_r10[2];
        pcVar21 = unaff_r4 + 4;
        if (pcVar21 < (code *)(unaff_r10[3] - iVar26 >> 3)) {
          cVar28 = *(char *)(iVar26 + (int)pcVar21 * 8 + 4);
          iVar26 = *(int *)(iVar26 + (int)pcVar21 * 8);
          if (cVar28 == '\x01') {
            param_3 = pcVar34 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
          }
          else if (cVar28 == '\x02') {
            param_3 = pcVar34 + iVar26 * 0x10000;
          }
          else {
            param_3 = pcVar34 + iVar26;
          }
        }
        else {
          piVar3 = (int *)unaff_r10[1];
          param_3 = pcVar34;
          if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
            *piVar3 = 0x82;
          }
        }
        unaff_r7[0xc] = 1;
      }
      goto LAB_0c28b5be;
    }
    in_lr = param_3;
    if (unaff_r4 < pcVar21) {
      cVar28 = *(char *)(param_1 + (int)unaff_r4 * 8 + 4);
      unaff_r5 = *(int *)(param_1 + (int)unaff_r4 * 8);
      if (cVar28 == '\x01') {
        unaff_r5 = unaff_r5 + 0x2000 + (unaff_r5 >> 0x1f) >> 0xe;
      }
      else if (cVar28 == '\x02') {
        unaff_r5 = unaff_r5 << 0x10;
      }
      goto LAB_0c28b53e;
    }
    piVar3 = (int *)unaff_r10[1];
    if (piVar3 == (int *)0x0) {
      unaff_r5 = 0;
      goto LAB_0c28b53e;
    }
    if (*piVar3 == 0) {
      *piVar3 = 0x82;
      param_1 = unaff_r10[2];
      param_4 = unaff_r10[3] - param_1;
      unaff_r5 = 0;
      goto code_r0x0c28ca18;
    }
LAB_0c28d148:
    pcVar34 = unaff_r4 + 2;
    pcVar27 = param_2;
    if (pcVar34 < pcVar21) {
LAB_0c28b570:
      cVar28 = *(char *)(param_1 + (int)pcVar34 * 8 + 4);
      iVar26 = *(int *)(param_1 + (int)pcVar34 * 8);
      if (cVar28 == '\x01') {
        iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
      }
      else if (cVar28 == '\x02') {
        iVar26 = iVar26 << 0x10;
      }
LAB_0c28b588:
      pcVar29 = unaff_r4 + 3;
      in_lr = param_3 + iVar26;
      pcVar34 = in_lr;
      if (pcVar29 < pcVar21) goto LAB_0c28b594;
      piVar3 = (int *)unaff_r10[1];
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x82;
      }
    }
    else {
LAB_0c28d158:
      pcVar29 = unaff_r4 + 3;
      pcVar34 = param_3;
      if (pcVar29 < pcVar21) goto LAB_0c28b594;
    }
    iVar26 = unaff_r7[0xb] - (int)unaff_r4;
    pcVar31 = param_2;
    pcVar10 = param_3;
    param_3 = pcVar34;
  } while( true );
LAB_0c28d650:
  if (pcVar31 < (code *)0xf7) {
    if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
      *(undefined4 *)unaff_r10[3] = pcVar31 + -0x8b;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c28c2b6;
    }
    goto LAB_0c28d6e6;
  }
  pcVar10 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar31 < (code *)0xfb) {
    iVar18 = (int)(pcVar31 + -0xf7) * 0x100;
    if (pcVar10 < pcVar27) {
      *(code **)(unaff_r7[0x16] + 0xc) = pcVar10 + 1;
      iVar18 = iVar18 + (uint)(byte)*pcVar10;
    }
    else {
      piVar3 = *(int **)unaff_r7[0x16];
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x55;
      }
    }
    iVar18 = iVar18 + 0x6c;
  }
  else {
    if (pcVar31 == (code *)0xff) {
      if (pcVar10 < pcVar27) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar10 + 1;
        uVar16 = (uint)(byte)*pcVar10 << 0x18;
        pcVar10 = pcVar10 + 1;
LAB_0c28d68a:
        pcVar27 = *(code **)(unaff_r7[0x16] + 8);
        if (pcVar10 < pcVar27) {
LAB_0c28ec42:
          pcVar20 = pcVar10 + 1;
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar20;
          uVar5 = (uint)(byte)*pcVar10 << 0x10;
LAB_0c28d6b0:
          if (pcVar27 <= pcVar20) {
            piVar3 = *(int **)unaff_r7[0x16];
            if (piVar3 == (int *)0x0) {
              pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
              goto LAB_0c28d6c4;
            }
            goto LAB_0c28ec5c;
          }
          pcVar31 = pcVar20 + 1;
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar31;
          uVar15 = (uint)(byte)*pcVar20 << 8;
          goto LAB_0c28ec6c;
        }
        piVar3 = *(int **)unaff_r7[0x16];
        if (piVar3 != (int *)0x0) {
          if (*piVar3 == 0) {
            *piVar3 = 0x55;
            pcVar27 = *(code **)(unaff_r7[0x16] + 8);
            pcVar20 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar5 = 0;
            goto LAB_0c28d6b0;
          }
          uVar5 = 0;
          goto LAB_0c28eccc;
        }
        pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
        uVar5 = 0;
LAB_0c28d6c4:
        uVar15 = 0;
      }
      else {
        puVar14 = (undefined4 *)unaff_r7[0x16];
        piVar3 = (int *)*puVar14;
        if (piVar3 == (int *)0x0) {
          pcVar27 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar27 <= pcVar10) {
            uVar16 = 0;
            goto LAB_0c28ec9e;
          }
          uVar16 = 0;
          goto LAB_0c28ec42;
        }
        if (*piVar3 == 0) {
          *piVar3 = 0x55;
          uVar16 = 0;
          pcVar10 = (code *)puVar14[3];
          goto LAB_0c28d68a;
        }
        pcVar27 = *(code **)(unaff_r7[0x16] + 8);
        if (pcVar10 < pcVar27) {
          uVar16 = 0;
          goto LAB_0c28ec42;
        }
        uVar5 = 0;
        uVar16 = 0;
LAB_0c28ec5c:
        if (*piVar3 == 0) {
          *piVar3 = 0x55;
          pcVar27 = *(code **)(unaff_r7[0x16] + 8);
          pcVar31 = *(code **)(unaff_r7[0x16] + 0xc);
          uVar15 = 0;
LAB_0c28ec6c:
          if (pcVar31 < pcVar27) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar31 + 1;
            uVar16 = uVar16 | (byte)*pcVar31;
            pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
          else {
            piVar3 = *(int **)unaff_r7[0x16];
            if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
              *piVar3 = 0x55;
            }
            pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
          }
        }
        else {
LAB_0c28eccc:
          uVar15 = 0;
          pcVar20 = (code *)(uint)*(byte *)(unaff_r7[0x17] + 8);
        }
      }
      uVar16 = uVar15 | uVar5 | uVar16;
      puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
      puVar8 = (uint *)unaff_r10[3];
      if (pcVar20 == (code *)0x0) {
        if (puVar8 != puVar4) {
          *puVar8 = uVar16;
          *(undefined1 *)(unaff_r10[3] + 4) = 0;
          goto LAB_0c28c2b6;
        }
      }
      else {
        iVar18 = unaff_r7[0xd];
        if (64000 < uVar16 + 32000) {
          iVar18 = 1;
        }
        unaff_r7[0xd] = iVar18;
        if (puVar8 != puVar4) {
          *puVar8 = uVar16;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c28c2b6;
        }
      }
      goto LAB_0c28d6e6;
    }
    iVar18 = (int)(pcVar31 + -0xfb) * 0x100;
    if (pcVar10 < pcVar27) {
      *(code **)(unaff_r7[0x16] + 0xc) = pcVar10 + 1;
      iVar18 = iVar18 + (uint)(byte)*pcVar10;
    }
    else {
      piVar3 = *(int **)unaff_r7[0x16];
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x55;
      }
    }
    iVar18 = -0x6c - iVar18;
  }
  if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
    *(int *)unaff_r10[3] = iVar18;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
    goto LAB_0c28c2b6;
  }
LAB_0c28d6e6:
  piVar3 = (int *)unaff_r10[1];
  if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
LAB_0c28c2c0:
    pcVar27 = *(code **)(unaff_r7[0x16] + 8);
    pcVar20 = *(code **)(unaff_r7[0x16] + 0xc);
  }
  else {
    *piVar3 = 0x82;
    pcVar27 = *(code **)(unaff_r7[0x16] + 8);
    pcVar20 = *(code **)(unaff_r7[0x16] + 0xc);
  }
  goto LAB_0c28b258;
code_r0x0c28b4e4:
  param_1 = unaff_r10[2];
  iVar18 = unaff_r10[3] - param_1;
  pcVar27 = (code *)(iVar18 >> 3 & 0xfffffffd);
  unaff_r4 = (code *)(iVar18 >> 3 & 2);
  pcVar21 = (code *)(uint)(pcVar31 == (code *)0x1f);
  if (pcVar27 <= unaff_r4) goto LAB_0c28c788;
  param_2 = (code *)unaff_r7[0xfb5];
  param_3 = (code *)unaff_r7[0xfb6];
  unaff_r7[0xb] = (int)pcVar27;
  unaff_r7[0xc] = (int)pcVar21;
  goto LAB_0c28b5f6;
LAB_0c28c3b4:
  pcVar34 = (code *)(iVar18 >> 3);
  if (((int)pcVar21 - (int)pcVar27) * -0x80000000 < 0) {
    if (pcVar27 < pcVar34) {
      iVar26 = *(int *)(pcVar29 + (int)pcVar27 * 8);
      if (pcVar29[(int)pcVar27 * 8 + 4] == (code)0x1) {
        iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
      }
      else if (pcVar29[(int)pcVar27 * 8 + 4] == (code)0x2) {
        iVar26 = iVar26 << 0x10;
      }
    }
    else {
      piVar3 = (int *)unaff_r10[1];
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
        iVar26 = 0;
      }
      else {
        *piVar3 = 0x82;
        pcVar29 = (code *)unaff_r10[2];
        pcVar34 = (code *)(unaff_r10[3] - (int)pcVar29 >> 3);
        iVar26 = 0;
      }
    }
    pcVar20 = pcVar20 + iVar26;
    pcVar27 = pcVar27 + 1;
  }
  pcVar10 = pcVar27 + 1;
  if (pcVar27 < pcVar34) {
    iVar26 = *(int *)(pcVar29 + (int)pcVar27 * 8);
    if (pcVar29[(int)pcVar27 * 8 + 4] == (code)0x1) {
      iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
    }
    else if (pcVar29[(int)pcVar27 * 8 + 4] == (code)0x2) {
      iVar26 = iVar26 << 0x10;
    }
LAB_0c28c30e:
    pcVar31 = pcVar31 + iVar26;
    unaff_r7[0xf] = (int)pcVar31;
    if (pcVar10 < pcVar34) {
LAB_0c28c316:
      iVar26 = *(int *)(pcVar29 + (int)pcVar10 * 8);
      if (pcVar29[(int)pcVar10 * 8 + 4] == (code)0x1) {
        pcVar31 = pcVar31 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
      }
      else if (pcVar29[(int)pcVar10 * 8 + 4] == (code)0x2) {
        pcVar31 = pcVar31 + iVar26 * 0x10000;
      }
      else {
        pcVar31 = pcVar31 + iVar26;
      }
      if (pcVar27 + 2 < pcVar34) goto LAB_0c28c33e;
LAB_0c28c424:
      piVar3 = (int *)unaff_r10[1];
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) goto LAB_0c28c830;
      *piVar3 = 0x82;
      pcVar29 = (code *)unaff_r10[2];
      if (pcVar27 + 3 < (code *)(unaff_r10[3] - (int)pcVar29 >> 3)) goto LAB_0c28c366;
    }
    else {
LAB_0c28c3fa:
      piVar3 = (int *)unaff_r10[1];
      if (piVar3 == (int *)0x0) {
        if (pcVar34 <= pcVar27 + 2) goto LAB_0c28c830;
      }
      else {
        if (*piVar3 != 0) goto LAB_0c28c826;
        *piVar3 = 0x82;
        pcVar29 = (code *)unaff_r10[2];
        pcVar34 = (code *)(unaff_r10[3] - (int)pcVar29 >> 3);
        if (pcVar34 <= pcVar27 + 2) goto LAB_0c28c424;
      }
LAB_0c28c33e:
      iVar26 = *(int *)(pcVar29 + (int)(pcVar27 + 2) * 8);
      if (pcVar29[(int)(pcVar27 + 2) * 8 + 4] == (code)0x1) {
        pcVar20 = pcVar20 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
      }
      else if (pcVar29[(int)(pcVar27 + 2) * 8 + 4] == (code)0x2) {
        pcVar20 = pcVar20 + iVar26 * 0x10000;
      }
      else {
        pcVar20 = pcVar20 + iVar26;
      }
      if (pcVar27 + 3 < pcVar34) {
LAB_0c28c366:
        cVar2 = pcVar29[(int)(pcVar27 + 3) * 8 + 4];
        iVar26 = *(int *)(pcVar29 + (int)(pcVar27 + 3) * 8);
        if (cVar2 == (code)0x1) goto LAB_0c28c84c;
LAB_0c28c376:
        if (cVar2 == (code)0x2) {
          pcVar31 = pcVar31 + iVar26 * 0x10000;
        }
        else {
          pcVar31 = pcVar31 + iVar26;
        }
        goto LAB_0c28c380;
      }
    }
    piVar3 = (int *)unaff_r10[1];
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
      *piVar3 = 0x82;
    }
  }
  else {
    piVar3 = (int *)unaff_r10[1];
    if (piVar3 == (int *)0x0) {
      iVar26 = 0;
      goto LAB_0c28c30e;
    }
    if (*piVar3 == 0) {
      *piVar3 = 0x82;
      pcVar29 = (code *)unaff_r10[2];
      pcVar34 = (code *)(unaff_r10[3] - (int)pcVar29 >> 3);
      unaff_r7[0xf] = (int)pcVar31;
      if (pcVar10 < pcVar34) goto LAB_0c28c316;
      goto LAB_0c28c3fa;
    }
    unaff_r7[0xf] = (int)pcVar31;
    if (pcVar10 < pcVar34) goto LAB_0c28c316;
LAB_0c28c826:
    if (pcVar27 + 2 < pcVar34) goto LAB_0c28c33e;
LAB_0c28c830:
    pcVar10 = pcVar27 + 3;
    if (pcVar10 < pcVar34) {
      cVar2 = pcVar29[(int)pcVar10 * 8 + 4];
      iVar26 = *(int *)(pcVar29 + (int)pcVar10 * 8);
      if (cVar2 != (code)0x1) goto LAB_0c28c376;
LAB_0c28c84c:
      pcVar31 = pcVar31 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
    }
  }
LAB_0c28c380:
  pcVar34 = pcVar27 + 3;
  iVar26 = 0xc28c391;
  pcStack00000000 = pcVar20;
  pcStack00000004 = pcVar31;
  pcStack00000008 = pcVar20;
  FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)pcVar31;
  pcVar27 = pcVar27 + 4;
  unaff_r7[0xfb6] = (int)pcVar20;
  if (pcVar21 <= pcVar27) goto LAB_0c28cdfe;
  pcVar29 = (code *)unaff_r10[2];
  iVar18 = unaff_r10[3] - (int)pcVar29;
  goto LAB_0c28c3b4;
LAB_0c28cdfe:
  pcVar29 = (code *)unaff_r10[2];
  uVar25 = extraout_s14_13;
  uVar37 = extraout_s15_13;
LAB_0c28ce02:
  iVar18 = unaff_r7[0x16];
  unaff_r10[3] = pcVar29;
  pcVar27 = *(code **)(iVar18 + 8);
  pcVar20 = *(code **)(iVar18 + 0xc);
  goto LAB_0c28b258;
LAB_0c28c696:
  pcVar31 = (code *)(iVar18 >> 3);
  pcVar10 = pcVar20;
  if (((int)pcVar21 - (int)pcVar27) * -0x80000000 < 0) {
    if (pcVar27 < pcVar31) {
      iVar26 = *(int *)(pcVar34 + (int)pcVar27 * 8);
      if (pcVar34[(int)pcVar27 * 8 + 4] == (code)0x1) {
        iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
      }
      else if (pcVar34[(int)pcVar27 * 8 + 4] == (code)0x2) {
        iVar26 = iVar26 << 0x10;
      }
    }
    else {
      piVar3 = (int *)unaff_r10[1];
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
        iVar26 = 0;
      }
      else {
        *piVar3 = 0x82;
        pcVar34 = (code *)unaff_r10[2];
        pcVar31 = (code *)(unaff_r10[3] - (int)pcVar34 >> 3);
        iVar26 = 0;
      }
    }
    pcVar10 = pcVar20 + iVar26;
    pcVar27 = pcVar27 + 1;
  }
  pcVar35 = pcVar27 + 1;
  pcVar20 = pcVar10;
  if (pcVar27 < pcVar31) {
    iVar26 = *(int *)(pcVar34 + (int)pcVar27 * 8);
    if (pcVar34[(int)pcVar27 * 8 + 4] == (code)0x1) {
      iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
    }
    else if (pcVar34[(int)pcVar27 * 8 + 4] == (code)0x2) {
      iVar26 = iVar26 << 0x10;
    }
LAB_0c28c5f6:
    pcVar29 = pcVar29 + iVar26;
    if (pcVar35 < pcVar31) {
LAB_0c28c600:
      iVar26 = *(int *)(pcVar34 + (int)pcVar35 * 8);
      if (pcVar34[(int)pcVar35 * 8 + 4] == (code)0x1) {
        pcVar20 = pcVar10 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
      }
      else if (pcVar34[(int)pcVar35 * 8 + 4] == (code)0x2) {
        pcVar20 = pcVar10 + iVar26 * 0x10000;
      }
      else {
        pcVar20 = pcVar10 + iVar26;
      }
      pcVar35 = pcVar29;
      if (pcVar27 + 2 < pcVar31) goto LAB_0c28c620;
LAB_0c28c700:
      piVar3 = (int *)unaff_r10[1];
      pcVar29 = pcVar35;
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) goto LAB_0c28c86c;
      *piVar3 = 0x82;
      pcVar34 = (code *)unaff_r10[2];
      if (pcVar27 + 3 < (code *)(unaff_r10[3] - (int)pcVar34 >> 3)) goto LAB_0c28c646;
    }
    else {
LAB_0c28c6dc:
      piVar3 = (int *)unaff_r10[1];
      pcVar35 = pcVar29;
      if (piVar3 == (int *)0x0) {
        if (pcVar31 <= pcVar27 + 2) goto LAB_0c28c86c;
      }
      else {
        if (*piVar3 != 0) goto LAB_0c28c862;
        *piVar3 = 0x82;
        pcVar34 = (code *)unaff_r10[2];
        pcVar31 = (code *)(unaff_r10[3] - (int)pcVar34 >> 3);
        if (pcVar31 <= pcVar27 + 2) goto LAB_0c28c700;
      }
LAB_0c28c620:
      iVar26 = *(int *)(pcVar34 + (int)(pcVar27 + 2) * 8);
      if (pcVar34[(int)(pcVar27 + 2) * 8 + 4] == (code)0x1) {
        pcVar29 = pcVar35 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
      }
      else if (pcVar34[(int)(pcVar27 + 2) * 8 + 4] == (code)0x2) {
        pcVar29 = pcVar35 + iVar26 * 0x10000;
      }
      else {
        pcVar29 = pcVar35 + iVar26;
      }
      if (pcVar27 + 3 < pcVar31) {
LAB_0c28c646:
        iVar26 = *(int *)(pcVar34 + (int)(pcVar27 + 3) * 8);
        cVar2 = pcVar34[(int)(pcVar27 + 3) * 8 + 4];
        pcStack00000000 = pcVar29;
        if (cVar2 == (code)0x1) goto LAB_0c28c884;
LAB_0c28c656:
        if (cVar2 == (code)0x2) {
          pcVar29 = pcStack00000000 + iVar26 * 0x10000;
        }
        else {
          pcVar29 = pcStack00000000 + iVar26;
        }
        goto LAB_0c28c660;
      }
    }
    piVar3 = (int *)unaff_r10[1];
    pcStack00000000 = pcVar29;
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
      *piVar3 = 0x82;
    }
  }
  else {
    piVar3 = (int *)unaff_r10[1];
    if (piVar3 == (int *)0x0) {
      iVar26 = 0;
      goto LAB_0c28c5f6;
    }
    if (*piVar3 == 0) {
      *piVar3 = 0x82;
      pcVar34 = (code *)unaff_r10[2];
      pcVar31 = (code *)(unaff_r10[3] - (int)pcVar34 >> 3);
      if (pcVar35 < pcVar31) goto LAB_0c28c600;
      goto LAB_0c28c6dc;
    }
    if (pcVar35 < pcVar31) goto LAB_0c28c600;
LAB_0c28c862:
    pcVar35 = pcVar29;
    if (pcVar27 + 2 < pcVar31) goto LAB_0c28c620;
LAB_0c28c86c:
    pcVar30 = pcVar27 + 3;
    pcVar35 = pcVar29;
    pcStack00000000 = pcVar29;
    if (pcVar30 < pcVar31) {
      iVar26 = *(int *)(pcVar34 + (int)pcVar30 * 8);
      cVar2 = pcVar34[(int)pcVar30 * 8 + 4];
      if (cVar2 != (code)0x1) goto LAB_0c28c656;
LAB_0c28c884:
      pcVar29 = pcStack00000000 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
    }
  }
LAB_0c28c660:
  iVar26 = 0xc28c675;
  pcStack00000004 = pcVar20;
  pcStack00000008 = pcVar29;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar10,pcVar35,pcVar20);
  unaff_r7[0xfb5] = (int)pcVar20;
  pcVar27 = pcVar27 + 4;
  unaff_r7[0xfb6] = (int)pcVar29;
  if (pcVar21 <= pcVar27) goto LAB_0c28cb5c;
  pcVar34 = (code *)unaff_r10[2];
  iVar18 = unaff_r10[3] - (int)pcVar34;
  goto LAB_0c28c696;
LAB_0c28cb5c:
  pcVar34 = (code *)unaff_r10[2];
  uVar25 = extraout_s14_16;
  uVar37 = extraout_s15_16;
LAB_0c28cb60:
  iVar18 = unaff_r7[0x16];
  unaff_r10[3] = pcVar34;
  pcVar27 = *(code **)(iVar18 + 8);
  pcVar20 = *(code **)(iVar18 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bf86:
  do {
    pcVar34 = (code *)(iVar18 >> 3);
    piVar3 = *(int **)(unaff_r7[0x17] + 0x74);
    if (pcVar20 < pcVar34) {
      iVar26 = *(int *)(pcVar29 + (int)pcVar20 * 8);
      if (pcVar29[(int)pcVar20 * 8 + 4] == (code)0x1) {
        iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
      }
      else if (pcVar29[(int)pcVar20 * 8 + 4] == (code)0x2) {
        iVar26 = iVar26 << 0x10;
      }
    }
    else {
      piVar32 = (int *)unaff_r10[1];
      if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
        iVar26 = 0;
      }
      else {
        *piVar32 = 0x82;
        iVar18 = unaff_r10[3];
        pcVar29 = (code *)unaff_r10[2];
        unaff_r7[0xf] = iVar18;
        iVar18 = iVar18 - (int)pcVar29;
        pcVar34 = (code *)(iVar18 >> 3);
        iVar26 = 0;
      }
    }
    pcVar31 = *(code **)(unaff_r7[0x17] + 0x70);
    if ((code *)0x1 < pcVar31) {
      pcVar21 = (code *)(1 - (int)pcVar27);
      unaff_r7[0xc] = (int)pcVar20;
      pcVar20 = pcVar27;
      do {
        piVar3 = piVar3 + 1;
        pcVar34 = (code *)(iVar18 >> 3);
        iVar7 = *piVar3;
        pcVar27 = pcVar20 + 1;
        if (pcVar20 < pcVar34) {
          iVar12 = *(int *)(pcVar29 + (int)pcVar20 * 8);
          if (pcVar29[(int)pcVar20 * 8 + 4] == (code)0x1) {
            iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
          }
          else if (pcVar29[(int)pcVar20 * 8 + 4] == (code)0x2) {
            iVar12 = iVar12 << 0x10;
          }
        }
        else {
          piVar32 = (int *)unaff_r10[1];
          if ((piVar32 == (int *)0x0) || (*piVar32 != 0)) {
            iVar12 = 0;
          }
          else {
            *piVar32 = 0x82;
            pcVar29 = (code *)unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            pcVar31 = *(code **)(unaff_r7[0x17] + 0x70);
            iVar18 = unaff_r7[0xf] - (int)pcVar29;
            pcVar34 = (code *)(iVar18 >> 3);
            iVar12 = 0;
          }
        }
        lVar1 = (longlong)iVar12 * (longlong)iVar7 +
                (ulonglong)((int)((longlong)iVar12 * (longlong)iVar7 >> 0x3f) + 0x8000);
        iVar26 = iVar26 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        pcVar20 = pcVar27;
      } while (pcVar21 + (int)pcVar27 < pcVar31);
      pcVar20 = (code *)unaff_r7[0xc];
    }
    if (pcVar34 < pcVar20) {
      piVar3 = (int *)unaff_r10[1];
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x82;
        goto LAB_0c28d38e;
      }
    }
    else {
      *(int *)(pcVar29 + (int)pcVar20 * 8) = iVar26;
      *(undefined1 *)(unaff_r10[2] + (int)pcVar20 * 8 + 4) = 0;
LAB_0c28d38e:
      iVar18 = unaff_r10[3];
      pcVar29 = (code *)unaff_r10[2];
      unaff_r7[0xf] = iVar18;
      iVar18 = iVar18 - (int)pcVar29;
      pcVar34 = (code *)(iVar18 >> 3);
    }
    pcVar20 = pcVar20 + 1;
  } while ((code *)unaff_r7[0xb] != pcVar20);
  iVar26 = *unaff_r7;
  if (pcVar34 < (code *)(iVar26 - unaff_r7[1])) {
    piVar3 = (int *)unaff_r10[1];
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
      *piVar3 = 0xa1;
    }
  }
  else {
    pcVar27 = (code *)(unaff_r7[0xf] + (iVar26 - unaff_r7[1]) * -8);
LAB_0c28d2f0:
    unaff_r10[3] = pcVar27;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pcVar27 = *(code **)(unaff_r7[0x16] + 8);
  pcVar20 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c14c:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar12;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar18 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar25 = extraout_s14_12;
  uVar37 = extraout_s15_12;
LAB_0c28b3ba:
  unaff_r10[3] = iVar18;
  pcVar27 = *(code **)(unaff_r7[0x16] + 8);
  pcVar20 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar27 <= pcVar20) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar20 + 1;
  pcVar31 = (code *)(uint)(byte)*pcVar20;
  iVar18 = unaff_r7[0x17];
  if ((pcVar31 == (code *)0xb) || (pcVar31 == (code *)0xe)) {
    pcVar20 = (code *)(uint)*(byte *)(iVar18 + 8);
    if (*(char *)(iVar18 + 9) == '\0') {
      if (pcVar20 != (code *)0x0) {
        if (unaff_r7[0x11] == 0) {
          if (pcVar31 == (code *)0xb) goto LAB_0c28b278;
LAB_0c28b444:
          pcVar31 = (code *)0xe;
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = 0;
        }
        else {
          if (unaff_r7[0x12] < 1) goto LAB_0c28b284;
          if (pcVar31 + -10 < (code *)0x3) goto LAB_0c28bcec;
          pcVar31 = (code *)0xe;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
      }
      goto LAB_0c28b294;
    }
    if (pcVar20 == (code *)0x0) {
      pcVar31 = (code *)0x0;
      goto LAB_0c28b294;
    }
    if (unaff_r7[0x11] != 0) {
      if (unaff_r7[0x12] < 1) {
        pcVar31 = (code *)unaff_r7[0xd];
        if (pcVar31 != (code *)0x0) {
          pcVar31 = (code *)0x0;
          unaff_r7[0xd] = 0;
        }
      }
      else {
        pcVar31 = (code *)0x0;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
      goto LAB_0c28b294;
    }
  }
  else {
    pcVar20 = (code *)(uint)*(byte *)(iVar18 + 8);
    if (pcVar20 == (code *)0x0) goto LAB_0c28b294;
    if (unaff_r7[0x11] != 0) {
      if (0 < unaff_r7[0x12]) {
        if (pcVar31 + -10 < (code *)0x3) goto LAB_0c28b284;
        iVar18 = unaff_r7[0x12];
        if (pcVar31 < (code *)0x20) {
          iVar18 = 0;
        }
        unaff_r7[0x12] = iVar18;
        iVar18 = unaff_r7[0xd];
        if (pcVar31 < (code *)0x20) {
          iVar18 = 0;
        }
        unaff_r7[0xd] = iVar18;
        goto LAB_0c28b294;
      }
      if ((unaff_r7[0xd] == 0) || ((code *)0x1f < pcVar31)) goto LAB_0c28b294;
      goto LAB_0c28b288;
    }
    if ((pcVar31 == (code *)0x1) || ((pcVar31 == (code *)0x3 || (pcVar31 == (code *)0xd)))) {
      unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
      unaff_r7[0xd] = unaff_r7[0x11];
      goto LAB_0c28b294;
    }
    if (pcVar31 == (code *)0xa) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
LAB_0c28c762:
      unaff_r7[0xd] = 0;
      goto LAB_0c28b294;
    }
    if (pcVar31 == (code *)0xc) {
      if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
      goto LAB_0c28b294;
    }
    if ((code *)0x1f < pcVar31) goto LAB_0c28b294;
  }
  iVar18 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r10[2];
  unaff_r7[0x11] = 0;
  pcVar27 = *(code **)(iVar18 + 8);
  pcVar20 = *(code **)(iVar18 + 0xc);
  goto LAB_0c28b258;
FUN_0c34e578:
  FUN_0c34eb64(pcVar35,pcVar30);
  uVar16 = basketball(*(undefined2 *)(pcVar21 + -2));
  if (*(ushort *)(pcVar27 + 2) != uVar16) {
    pcVar29 = (code *)0xfffffffc;
  }
  do {
    pcVar27 = pcVar27 + 4;
    pcVar21 = pcVar21 + 4;
    if (pcVar27 == pcVar10) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar35 = (code *)(uint)*(ushort *)(pcVar21 + -2);
  } while ((code *)0xfff < pcVar35);
  pcVar30 = (code *)(uint)*(ushort *)(pcVar27 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar16 = basketball(*(undefined2 *)(pcVar34 + -2));
  if (*(ushort *)(pcVar27 + 2) != uVar16) {
    pcVar29 = (code *)0xfffffffc;
  }
  do {
    pcVar35 = pcVar27 + 4;
    pcVar34 = pcVar34 + 4;
    if (pcVar35 == pcVar21) {
code_r0x0c34e592:
      uVar16 = basketball(0x724);
      if ((uVar16 & 0xe0) == 0x20) {
        sVar23 = 0x10a;
        do {
          sVar24 = sVar23 + 0x1c;
          FUN_0c34ec44(sVar23,4,5,0);
          sVar23 = sVar24;
        } while (sVar24 != 0x1ea);
        return pcVar29;
      }
      return pcVar29;
    }
code_r0x0c34e5e6:
    pcVar27 = pcVar35;
    if (*(ushort *)(pcVar34 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar34 + -2),*(undefined2 *)(pcVar35 + 2));
  } while( true );
code_r0x0c28b9f2:
  param_1 = unaff_r10[2];
  uVar5 = unaff_r10[3] - param_1;
  uVar16 = (int)uVar5 >> 3;
  if (uVar5 < 0x29) {
    uVar15 = 0;
    goto LAB_0c28ceec;
  }
  pcVar29 = (code *)unaff_r7[0xfb5];
  pcVar27 = (code *)unaff_r7[0xfb6];
  uVar15 = 5;
  pcVar21 = pcVar29;
LAB_0c28bb2e:
  uVar5 = (int)uVar5 >> 3;
  if (uVar15 - 5 < uVar5) {
    iVar26 = uVar15 * 8 + -0x28;
    cVar28 = *(char *)(param_1 + iVar26 + 4);
    iVar26 = *(int *)(param_1 + iVar26);
    if (cVar28 == '\x01') {
      iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
    }
    else if (cVar28 == '\x02') {
      iVar26 = iVar26 << 0x10;
    }
    pcVar29 = pcVar29 + iVar26;
    if (uVar15 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28bb72:
    piVar3 = (int *)unaff_r10[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) goto LAB_0c28ce4e;
      *piVar3 = 0x82;
      param_1 = unaff_r10[2];
      uVar5 = unaff_r10[3] - param_1 >> 3;
      unaff_r7[0xf] = (int)pcVar27;
      pcVar20 = pcVar29;
      if (uVar15 - 3 < uVar5) goto LAB_0c28ba5e;
      goto LAB_0c28bb9c;
    }
LAB_0c28c89c:
    if (uVar15 - 3 < uVar5) goto LAB_0c28ce56;
LAB_0c28c8a4:
    unaff_r7[0xf] = (int)pcVar27;
LAB_0c28c8a6:
    pcVar20 = pcVar29;
    if (uVar5 <= uVar15 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
    iVar26 = uVar15 * 8 + -0x10;
    cVar28 = *(char *)(param_1 + iVar26 + 4);
    iVar26 = *(int *)(param_1 + iVar26);
    if (cVar28 == '\x01') {
      pcVar27 = pcVar27 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
    }
    else if (cVar28 == '\x02') {
      pcVar27 = pcVar27 + iVar26 * 0x10000;
    }
    else {
      pcVar27 = pcVar27 + iVar26;
    }
    if (uVar5 <= uVar15 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
    iVar26 = uVar15 * 8 + -8;
    pcVar21 = (code *)(uint)*(byte *)(param_1 + iVar26 + 4);
    iVar26 = *(int *)(param_1 + iVar26);
    if (pcVar21 == (code *)0x1) {
      pcVar21 = (code *)(iVar26 + 0x2000);
      pcVar29 = pcVar29 + ((int)(pcVar21 + (iVar26 >> 0x1f)) >> 0xe);
    }
    else if (pcVar21 == (code *)0x2) {
      pcVar29 = pcVar29 + iVar26 * 0x10000;
    }
    else {
      pcVar29 = pcVar29 + iVar26;
    }
    pcVar34 = pcVar27;
    if (uVar15 < uVar5) {
LAB_0c28badc:
      cVar28 = *(char *)(param_1 + uVar15 * 8 + 4);
      iVar26 = *(int *)(param_1 + uVar15 * 8);
      if (cVar28 == '\x01') {
        pcVar27 = pcVar34 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
      }
      else if (cVar28 == '\x02') {
        pcVar27 = pcVar34 + iVar26 * 0x10000;
      }
      else {
        pcVar27 = pcVar34 + iVar26;
      }
    }
    else {
LAB_0c28bc16:
      piVar3 = (int *)unaff_r10[1];
      pcVar34 = pcVar27;
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x82;
      }
    }
  }
  else {
    piVar3 = (int *)unaff_r10[1];
    if (piVar3 == (int *)0x0) {
      if (uVar5 <= uVar15 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
      iVar26 = uVar15 * 8 + -0x20;
      cVar28 = *(char *)(param_1 + iVar26 + 4);
      iVar26 = *(int *)(param_1 + iVar26);
      if (cVar28 == '\x01') {
        iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
      }
      else if (cVar28 == '\x02') {
        iVar26 = iVar26 << 0x10;
      }
      pcVar27 = pcVar27 + iVar26;
      unaff_r7[0xf] = (int)pcVar27;
      pcVar20 = pcVar29;
      if (uVar15 - 3 < uVar5) goto LAB_0c28ba5e;
LAB_0c28bb9c:
      piVar3 = (int *)unaff_r10[1];
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) goto LAB_0c28c8a6;
      *piVar3 = 0x82;
      param_1 = unaff_r10[2];
      uVar5 = unaff_r10[3] - param_1 >> 3;
      pcVar20 = pcVar29;
      if (uVar15 - 2 < uVar5) goto LAB_0c28ba88;
    }
    else {
      if (*piVar3 == 0) {
        *piVar3 = 0x82;
        param_1 = unaff_r10[2];
        uVar5 = unaff_r10[3] - param_1 >> 3;
        if (uVar5 <= uVar15 - 4) goto LAB_0c28bb72;
        goto LAB_0c28ba3c;
      }
      if (uVar15 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28ce4e:
      if (uVar5 <= uVar15 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
      unaff_r7[0xf] = (int)pcVar27;
      pcVar20 = pcVar29;
LAB_0c28ba5e:
      iVar26 = uVar15 * 8 + -0x18;
      cVar28 = *(char *)(param_1 + iVar26 + 4);
      iVar26 = *(int *)(param_1 + iVar26);
      if (cVar28 == '\x01') {
        pcVar29 = pcVar20 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
      }
      else if (cVar28 == '\x02') {
        pcVar29 = pcVar20 + iVar26 * 0x10000;
      }
      else {
        pcVar29 = pcVar20 + iVar26;
      }
      if (uVar15 - 2 < uVar5) goto LAB_0c28ba88;
    }
    piVar3 = (int *)unaff_r10[1];
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
      *piVar3 = 0x82;
      param_1 = unaff_r10[2];
      uVar5 = unaff_r10[3] - param_1 >> 3;
      if (uVar15 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28bbea:
      pcVar21 = (code *)unaff_r10[1];
      if ((pcVar21 == (code *)0x0) || (*(int *)pcVar21 != 0)) goto LAB_0c28c8ba;
      *(int *)pcVar21 = 0x82;
      param_1 = unaff_r10[2];
      pcVar34 = pcVar27;
      if (uVar15 < (uint)(unaff_r10[3] - param_1 >> 3)) goto LAB_0c28badc;
      goto LAB_0c28bc16;
    }
LAB_0c28c8b0:
    if (uVar15 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28c8ba:
    pcVar34 = pcVar27;
    if (uVar15 < uVar5) goto LAB_0c28badc;
  }
  iVar26 = 0xc28bb0b;
  pcStack00000000 = pcVar34;
  pcStack00000004 = pcVar29;
  pcStack00000008 = pcVar27;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar20,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)pcVar29;
  unaff_r7[0xfb6] = (int)pcVar27;
  if (uVar16 < uVar15 + 7) goto LAB_0c28cee6;
  param_1 = unaff_r10[2];
  uVar5 = unaff_r10[3] - param_1;
  uVar15 = uVar15 + 6;
  goto LAB_0c28bb2e;
LAB_0c28cee6:
  param_1 = unaff_r10[2];
  uVar15 = uVar15 + 1;
  uVar25 = extraout_s14_04;
  uVar37 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar31 == (code *)0x18) {
    uVar16 = unaff_r10[3] - param_1 >> 3;
    if (uVar15 < uVar16) {
      cVar28 = *(char *)(param_1 + uVar15 * 8 + 4);
      iVar26 = *(int *)(param_1 + uVar15 * 8);
      if (cVar28 == '\x01') {
        iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
      }
      else if (cVar28 == '\x02') {
        iVar26 = iVar26 << 0x10;
      }
    }
    else {
      piVar3 = (int *)unaff_r10[1];
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
        iVar26 = 0;
      }
      else {
        *piVar3 = 0x82;
        param_1 = unaff_r10[2];
        uVar16 = unaff_r10[3] - param_1 >> 3;
        iVar26 = 0;
      }
    }
    uVar15 = uVar15 + 1;
    unaff_r7[0xfb5] = iVar26 + unaff_r7[0xfb5];
    if (uVar15 < uVar16) {
      iVar26 = *(int *)(param_1 + uVar15 * 8);
      cVar28 = *(char *)(param_1 + uVar15 * 8 + 4);
      if (cVar28 == '\x01') {
        iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
      }
      else if (cVar28 == '\x02') {
        iVar26 = iVar26 << 0x10;
      }
    }
    else {
      piVar3 = (int *)unaff_r10[1];
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x82;
      }
      iVar26 = 0;
    }
    unaff_r7[0xfb6] = iVar26 + unaff_r7[0xfb6];
    iVar26 = 0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    param_1 = unaff_r10[2];
    uVar25 = extraout_s14_18;
    uVar37 = extraout_s15_18;
  }
  goto LAB_0c28c788;
code_r0x0c28bc2e:
  iVar18 = unaff_r10[2];
  bVar36 = pcVar31 == (code *)0x6;
  uVar16 = unaff_r10[3] - iVar18 >> 3;
  if (unaff_r10[3] == iVar18) goto LAB_0c28cb4e;
  uVar5 = 0;
  pcVar21 = (code *)unaff_r7[0xfb5];
  pcVar29 = (code *)unaff_r7[0xfb6];
  if (uVar16 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
  cVar28 = *(char *)(iVar18 + uVar5 * 8 + 4);
  iVar26 = *(int *)(iVar18 + uVar5 * 8);
  if (cVar28 == '\x01') {
    iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
  }
  else if (cVar28 == '\x02') {
    iVar26 = iVar26 << 0x10;
  }
  if (!bVar36) goto LAB_0c28bcc2;
  while( true ) {
    pcVar21 = pcVar21 + iVar26;
    uVar5 = uVar5 + 1;
    unaff_r7[0xfb5] = (int)pcVar21;
    iVar26 = 0xc28bc9d;
    FUN_0c289c1c(unaff_r7 + 0x428,pcVar21,pcVar29);
    uVar25 = extraout_s14_05;
    uVar37 = extraout_s15_05;
    if (uVar16 <= uVar5) break;
    bVar36 = false;
    while( true ) {
      iVar18 = unaff_r10[2];
      if (uVar5 < (uint)(unaff_r10[3] - iVar18 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
      piVar3 = (int *)unaff_r10[1];
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x82;
      }
      iVar26 = 0;
      if (bVar36) break;
LAB_0c28bcc2:
      pcVar29 = pcVar29 + iVar26;
      uVar5 = uVar5 + 1;
      unaff_r7[0xfb6] = (int)pcVar29;
      iVar26 = 0xc28bcdb;
      FUN_0c289c1c(unaff_r7 + 0x428,pcVar21,pcVar29);
      uVar25 = extraout_s14_06;
      uVar37 = extraout_s15_06;
      if (uVar16 <= uVar5) goto LAB_0c28cb4a;
      bVar36 = true;
    }
  }
LAB_0c28cb4a:
  iVar18 = unaff_r10[2];
LAB_0c28cb4e:
  iVar7 = unaff_r7[0x16];
  unaff_r10[3] = iVar18;
  pcVar27 = *(code **)(iVar7 + 8);
  pcVar20 = *(code **)(iVar7 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bcec:
  pcVar31 = (code *)0xb;
  goto LAB_0c28b284;
LAB_0c28b594:
  cVar28 = *(char *)(param_1 + (int)pcVar29 * 8 + 4);
  iVar26 = *(int *)(param_1 + (int)pcVar29 * 8);
  if (cVar28 == '\x01') {
    pcVar20 = in_lr + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
  }
  else if (cVar28 == '\x02') {
    pcVar20 = in_lr + iVar26 * 0x10000;
  }
  else {
    pcVar20 = in_lr + iVar26;
  }
  goto LAB_0c28b5ae;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar30;
    bVar33 = *(byte *)((int)unaff_r7 + 2);
    while (bVar33 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar33 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar17 = (code *)((uint)(pcVar17 + -1) & 0xffff);
  } while (pcVar17 != (code *)0x0);
  pcVar35 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar27 == (code *)0x0) {
    pcVar17 = (code *)0x3;
    pcVar30 = (code *)0x0;
    do {
      *(char *)((int)unaff_r7 + 3) = (char)pcVar30;
FUN_0c34ea4a:
      bVar33 = *(byte *)((int)unaff_r7 + 3);
      while (bVar33 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
        bVar33 = *(byte *)((int)unaff_r7 + 3);
      }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      pcVar17 = (code *)((uint)(pcVar17 + -1) & 0xffff);
    } while (pcVar17 != (code *)0x0);
    return pcVar35;
  }
  pcVar21 = (code *)(**(code **)pcVar27)(3);
  return pcVar21;
}


