// FUN_0c28e14a @ 0xc28e14a  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28e14a(void)

{
  longlong lVar1;
  code cVar2;
  uint *puVar3;
  code *pcVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  uint *puVar10;
  uint extraout_r1;
  undefined1 uVar11;
  int iVar12;
  code *pcVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  code *pcVar18;
  code *pcVar19;
  int iVar20;
  byte *pbVar21;
  code *pcVar22;
  short sVar23;
  short sVar24;
  int *piVar25;
  int iVar26;
  code *unaff_r5;
  char cVar27;
  code *pcVar28;
  int *unaff_r7;
  code *pcVar29;
  int iVar30;
  int *piVar31;
  undefined4 *unaff_r10;
  byte bVar32;
  uint uVar33;
  code *in_r12;
  int iVar34;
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
  uint uStack_10;
  int *piStack_c;
  
  pcVar4 = (code *)FUN_0c286dac();
  pcVar5 = (code *)FUN_0c286dac();
  FUN_0c286dac();
  uVar6 = FUN_0c287920();
  FUN_0c286dac(uVar6,3);
  FUN_0c287920();
LAB_0c28b3a2:
  iVar34 = 0xc28b3ab;
  FUN_0c28a44c(unaff_r7[0x17]);
  uVar6 = extraout_s14;
  uVar36 = extraout_s15;
  if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
    iVar34 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
    if (iVar34 == 0) {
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
    pcVar4 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
    if (unaff_r10 != (undefined4 *)0x0) {
      uVar6 = *unaff_r10;
      FUN_0c2812cc(uVar6,unaff_r10[2]);
      unaff_r10[2] = 0;
      pcVar4 = (code *)FUN_0c2812cc(uVar6);
    }
    return pcVar4;
  }
LAB_0c28b3b6:
  iVar12 = unaff_r10[2];
LAB_0c28b3ba:
  unaff_r10[3] = iVar12;
  pcVar13 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar13 <= pcVar19) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
  pcVar29 = (code *)(uint)(byte)*pcVar19;
  iVar12 = unaff_r7[0x17];
  if ((pcVar29 == (code *)0xb) || (pcVar29 == (code *)0xe)) {
    cVar27 = *(char *)(iVar12 + 8);
    if (*(char *)(iVar12 + 9) == '\0') {
      if (cVar27 != '\0') {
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
    else if (cVar27 == '\0') {
      pcVar29 = (code *)0x0;
    }
    else {
      if (unaff_r7[0x11] == 0) {
LAB_0c28d244:
        iVar12 = unaff_r7[0x16];
        unaff_r10[3] = unaff_r10[2];
        unaff_r7[0x11] = 0;
        pcVar13 = *(code **)(iVar12 + 8);
        pcVar19 = *(code **)(iVar12 + 0xc);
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
    cVar27 = *(char *)(iVar12 + 8);
    if (cVar27 != '\0') {
      if (unaff_r7[0x11] == 0) {
        if (((pcVar29 == (code *)0x1) || (pcVar29 == (code *)0x3)) || (pcVar29 == (code *)0xd)) {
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
        iVar12 = unaff_r7[0x12];
        if (pcVar29 < (code *)0x20) {
          iVar12 = 0;
        }
        unaff_r7[0x12] = iVar12;
        iVar12 = unaff_r7[0xd];
        if (pcVar29 < (code *)0x20) {
          iVar12 = 0;
        }
        unaff_r7[0xd] = iVar12;
      }
    }
  }
LAB_0c28b294:
  piVar25 = *(int **)(unaff_r7[0x17] + 4);
  if (piVar25 != (int *)0x0) goto LAB_0c28b300;
  iVar12 = unaff_r7[0x15];
  unaff_r7[0x15] = iVar12 + -1;
  if (iVar12 + -1 == 0) {
LAB_0c28ce62:
    unaff_r5 = (code *)0x12;
    goto LAB_0c28b4b2;
  }
  unaff_r5 = (code *)0x0;
  switch(pcVar29) {
  case (code *)0x0:
  case (code *)0x2:
  case (code *)0x11:
    goto LAB_0c28b3b6;
  case (code *)0x1:
  case (code *)0x12:
    if (cVar27 == '\0') {
      cVar27 = (char)unaff_r7[0x24];
      goto joined_r0x0c28d134;
    }
    goto LAB_0c28b3a2;
  case (code *)0x3:
  case (code *)0x17:
    if (cVar27 != '\0') goto LAB_0c28b3a2;
    cVar27 = (char)unaff_r7[0x24];
joined_r0x0c28d134:
    if (cVar27 != '\0') goto LAB_0c28b3b6;
    goto LAB_0c28b3a2;
  case (code *)0x4:
    goto code_r0x0c28be72;
  case (code *)0x5:
    goto code_r0x0c28bdc2;
  case (code *)0x6:
  case (code *)0x7:
    iVar12 = unaff_r10[2];
    bVar35 = pcVar29 == (code *)0x6;
    uVar17 = unaff_r10[3] - iVar12 >> 3;
    if (unaff_r10[3] != iVar12) {
      uVar7 = 0;
      pcVar5 = (code *)unaff_r7[0xfb5];
      pcVar4 = (code *)unaff_r7[0xfb6];
      if (uVar17 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
      cVar27 = *(char *)(iVar12 + uVar7 * 8 + 4);
      iVar34 = *(int *)(iVar12 + uVar7 * 8);
      if (cVar27 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar27 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
      if (!bVar35) goto LAB_0c28bcc2;
      while( true ) {
        pcVar5 = pcVar5 + iVar34;
        uVar7 = uVar7 + 1;
        unaff_r7[0xfb5] = (int)pcVar5;
        iVar34 = 0xc28bc9d;
        FUN_0c289c1c(unaff_r7 + 0x428,pcVar5,pcVar4);
        uVar6 = extraout_s14_05;
        uVar36 = extraout_s15_05;
        if (uVar17 <= uVar7) break;
        bVar35 = false;
        while( true ) {
          iVar12 = unaff_r10[2];
          if (uVar7 < (uint)(unaff_r10[3] - iVar12 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
          piVar25 = (int *)unaff_r10[1];
          if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
            *piVar25 = 0x82;
          }
          iVar34 = 0;
          if (bVar35) break;
LAB_0c28bcc2:
          pcVar4 = pcVar4 + iVar34;
          uVar7 = uVar7 + 1;
          unaff_r7[0xfb6] = (int)pcVar4;
          iVar34 = 0xc28bcdb;
          FUN_0c289c1c(unaff_r7 + 0x428,pcVar5,pcVar4);
          uVar6 = extraout_s14_06;
          uVar36 = extraout_s15_06;
          if (uVar17 <= uVar7) goto LAB_0c28cb4a;
          bVar35 = true;
        }
      }
LAB_0c28cb4a:
      iVar12 = unaff_r10[2];
    }
    iVar8 = unaff_r7[0x16];
    unaff_r10[3] = iVar12;
    pcVar13 = *(code **)(iVar8 + 8);
    pcVar19 = *(code **)(iVar8 + 0xc);
    break;
  case (code *)0x8:
  case (code *)0x18:
    iVar12 = unaff_r10[2];
    uVar7 = unaff_r10[3] - iVar12;
    uVar17 = (int)uVar7 >> 3;
    if (0x28 < uVar7) {
      pcVar4 = (code *)unaff_r7[0xfb5];
      pcVar13 = (code *)unaff_r7[0xfb6];
      uVar16 = 5;
      pcVar5 = pcVar4;
      do {
        uVar7 = (int)uVar7 >> 3;
        if (uVar16 - 5 < uVar7) {
          iVar34 = uVar16 * 8 + -0x28;
          cVar27 = *(char *)(iVar12 + iVar34 + 4);
          iVar34 = *(int *)(iVar12 + iVar34);
          if (cVar27 == '\x01') {
            iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
          }
          else if (cVar27 == '\x02') {
            iVar34 = iVar34 << 0x10;
          }
          pcVar4 = pcVar4 + iVar34;
          if (uVar16 - 4 < uVar7) goto LAB_0c28ba3c;
LAB_0c28bb72:
          piVar25 = (int *)unaff_r10[1];
          if (piVar25 != (int *)0x0) {
            if (*piVar25 != 0) goto LAB_0c28ce4e;
            *piVar25 = 0x82;
            iVar12 = unaff_r10[2];
            uVar7 = unaff_r10[3] - iVar12 >> 3;
            unaff_r7[0xf] = (int)pcVar13;
            pcVar19 = pcVar4;
            if (uVar16 - 3 < uVar7) goto LAB_0c28ba5e;
            goto LAB_0c28bb9c;
          }
LAB_0c28c89c:
          if (uVar16 - 3 < uVar7) goto LAB_0c28ce56;
LAB_0c28c8a4:
          unaff_r7[0xf] = (int)pcVar13;
LAB_0c28c8a6:
          pcVar19 = pcVar4;
          if (uVar7 <= uVar16 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
          iVar34 = uVar16 * 8 + -0x10;
          cVar27 = *(char *)(iVar12 + iVar34 + 4);
          iVar34 = *(int *)(iVar12 + iVar34);
          if (cVar27 == '\x01') {
            pcVar13 = pcVar13 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
          }
          else if (cVar27 == '\x02') {
            pcVar13 = pcVar13 + iVar34 * 0x10000;
          }
          else {
            pcVar13 = pcVar13 + iVar34;
          }
          if (uVar7 <= uVar16 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
          iVar34 = uVar16 * 8 + -8;
          pcVar5 = (code *)(uint)*(byte *)(iVar12 + iVar34 + 4);
          iVar34 = *(int *)(iVar12 + iVar34);
          if (pcVar5 == (code *)0x1) {
            pcVar5 = (code *)(iVar34 + 0x2000);
            pcVar4 = pcVar4 + ((int)(pcVar5 + (iVar34 >> 0x1f)) >> 0xe);
          }
          else if (pcVar5 == (code *)0x2) {
            pcVar4 = pcVar4 + iVar34 * 0x10000;
          }
          else {
            pcVar4 = pcVar4 + iVar34;
          }
          in_r12 = pcVar13;
          if (uVar16 < uVar7) {
LAB_0c28badc:
            cVar27 = *(char *)(iVar12 + uVar16 * 8 + 4);
            iVar34 = *(int *)(iVar12 + uVar16 * 8);
            if (cVar27 == '\x01') {
              pcVar13 = in_r12 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
            }
            else if (cVar27 == '\x02') {
              pcVar13 = in_r12 + iVar34 * 0x10000;
            }
            else {
              pcVar13 = in_r12 + iVar34;
            }
          }
          else {
LAB_0c28bc16:
            piVar25 = (int *)unaff_r10[1];
            in_r12 = pcVar13;
            if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
              *piVar25 = 0x82;
            }
          }
        }
        else {
          piVar25 = (int *)unaff_r10[1];
          if (piVar25 == (int *)0x0) {
            if (uVar7 <= uVar16 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
            iVar34 = uVar16 * 8 + -0x20;
            cVar27 = *(char *)(iVar12 + iVar34 + 4);
            iVar34 = *(int *)(iVar12 + iVar34);
            if (cVar27 == '\x01') {
              iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
            }
            else if (cVar27 == '\x02') {
              iVar34 = iVar34 << 0x10;
            }
            pcVar13 = pcVar13 + iVar34;
            unaff_r7[0xf] = (int)pcVar13;
            pcVar19 = pcVar4;
            if (uVar16 - 3 < uVar7) goto LAB_0c28ba5e;
LAB_0c28bb9c:
            piVar25 = (int *)unaff_r10[1];
            if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) goto LAB_0c28c8a6;
            *piVar25 = 0x82;
            iVar12 = unaff_r10[2];
            uVar7 = unaff_r10[3] - iVar12 >> 3;
            pcVar19 = pcVar4;
            if (uVar16 - 2 < uVar7) goto LAB_0c28ba88;
          }
          else {
            if (*piVar25 == 0) {
              *piVar25 = 0x82;
              iVar12 = unaff_r10[2];
              uVar7 = unaff_r10[3] - iVar12 >> 3;
              if (uVar7 <= uVar16 - 4) goto LAB_0c28bb72;
              goto LAB_0c28ba3c;
            }
            if (uVar16 - 4 < uVar7) goto LAB_0c28ba3c;
LAB_0c28ce4e:
            if (uVar7 <= uVar16 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
            unaff_r7[0xf] = (int)pcVar13;
            pcVar19 = pcVar4;
LAB_0c28ba5e:
            iVar34 = uVar16 * 8 + -0x18;
            cVar27 = *(char *)(iVar12 + iVar34 + 4);
            iVar34 = *(int *)(iVar12 + iVar34);
            if (cVar27 == '\x01') {
              pcVar4 = pcVar19 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
            }
            else if (cVar27 == '\x02') {
              pcVar4 = pcVar19 + iVar34 * 0x10000;
            }
            else {
              pcVar4 = pcVar19 + iVar34;
            }
            if (uVar16 - 2 < uVar7) goto LAB_0c28ba88;
          }
          piVar25 = (int *)unaff_r10[1];
          if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
            *piVar25 = 0x82;
            iVar12 = unaff_r10[2];
            uVar7 = unaff_r10[3] - iVar12 >> 3;
            if (uVar16 - 1 < uVar7) goto LAB_0c28bab4;
LAB_0c28bbea:
            pcVar5 = (code *)unaff_r10[1];
            if ((pcVar5 == (code *)0x0) || (*(int *)pcVar5 != 0)) goto LAB_0c28c8ba;
            *(int *)pcVar5 = 0x82;
            iVar12 = unaff_r10[2];
            in_r12 = pcVar13;
            if (uVar16 < (uint)(unaff_r10[3] - iVar12 >> 3)) goto LAB_0c28badc;
            goto LAB_0c28bc16;
          }
LAB_0c28c8b0:
          if (uVar16 - 1 < uVar7) goto LAB_0c28bab4;
LAB_0c28c8ba:
          in_r12 = pcVar13;
          if (uVar16 < uVar7) goto LAB_0c28badc;
        }
        iVar34 = 0xc28bb0b;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar19,unaff_r7[0xf]);
        unaff_r7[0xfb5] = (int)pcVar4;
        unaff_r7[0xfb6] = (int)pcVar13;
        if (uVar17 < uVar16 + 7) goto LAB_0c28cee6;
        iVar12 = unaff_r10[2];
        uVar7 = unaff_r10[3] - iVar12;
        uVar16 = uVar16 + 6;
      } while( true );
    }
    uVar16 = 0;
    goto LAB_0c28ceec;
  case (code *)0x9:
    if (cVar27 == '\0') goto LAB_0c28b3b6;
    if ((char)unaff_r7[0xf8c] != '\0') {
      *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
      iVar34 = 0xc28d811;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
      uVar6 = extraout_s14_21;
      uVar36 = extraout_s15_21;
      if ((char)unaff_r7[4000] != '\0') {
        iVar34 = 0xc28da1f;
        FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
        uVar6 = extraout_s14_22;
        uVar36 = extraout_s15_22;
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
    uVar17 = unaff_r7[0xe] + 1;
    if (uVar17 < 0x11) {
      unaff_r7[0x16] = unaff_r7[9] + uVar17 * 0x10;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      unaff_r7[0x16] = unaff_r7[9];
    }
    iVar12 = unaff_r10[3];
    if (iVar12 == unaff_r10[2]) {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
        cVar27 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    else if (*(char *)(iVar12 + -4) == '\x02') {
      unaff_r10[3] = iVar12 + -8;
      unaff_r5 = *(code **)(iVar12 + -8);
      cVar27 = *(char *)(unaff_r7[0x17] + 8);
    }
    else {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa0;
        cVar27 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    if ((cVar27 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
      iVar34 = 0xc28b96f;
      puVar15 = (undefined4 *)FUN_0c27e0e8(unaff_r5);
      uVar6 = extraout_s14_03;
      uVar36 = extraout_s15_03;
      if (puVar15 == (undefined4 *)0x0) {
        unaff_r5 = (code *)0xffffffff;
      }
      else {
        unaff_r5 = (code *)*puVar15;
      }
    }
    puVar15 = (undefined4 *)unaff_r7[0x16];
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
    puVar15[3] = 0;
    iVar12 = unaff_r7[0x13];
    if (pcVar29 == (code *)0x1d) {
      pcVar13 = unaff_r5 + *(int *)(iVar12 + 0x238);
      if (*(code **)(iVar12 + 0x230) <= pcVar13) goto LAB_0c28c77a;
      iVar8 = unaff_r7[0x13];
      iVar12 = unaff_r7[0x16];
      pcVar19 = *(code **)(*(int *)(iVar8 + 0x240) + (int)pcVar13 * 4);
      *(code **)(iVar12 + 0xc) = pcVar19;
      *(code **)(iVar12 + 4) = pcVar19;
      pcVar13 = *(code **)(*(int *)(iVar8 + 0x240) + (int)pcVar13 * 4 + 4);
      *(code **)(iVar12 + 8) = pcVar13;
    }
    else {
      pcVar13 = unaff_r5 + *(int *)(iVar12 + 0x234);
      if (*(code **)(iVar12 + 0x22c) <= pcVar13) {
LAB_0c28c77a:
        unaff_r5 = (code *)0x12;
        goto LAB_0c28c77c;
      }
      iVar12 = unaff_r7[0x13];
      pcVar19 = *(code **)(*(int *)(iVar12 + 0x23c) + (int)pcVar13 * 4);
      *(code **)(unaff_r7[0x16] + 4) = pcVar19;
      if (*(char *)(iVar12 + 0x30) == '\0') {
        pcVar13 = *(code **)(*(int *)(iVar12 + 0x23c) + (int)pcVar13 * 4 + 4);
      }
      else if (*(int *)(iVar12 + 0x260) == 0) {
        if (-1 < *(int *)(iVar12 + 0x25c)) {
          pcVar19 = pcVar19 + *(int *)(iVar12 + 0x25c);
        }
        *(code **)(unaff_r7[0x16] + 4) = pcVar19;
        pcVar13 = *(code **)(*(int *)(iVar12 + 0x23c) + (int)pcVar13 * 4 + 4);
      }
      else if (pcVar19 == (code *)0x0) {
        pcVar13 = (code *)0x0;
      }
      else {
        pcVar13 = pcVar19 + *(int *)(*(int *)(iVar12 + 0x260) + (int)pcVar13 * 4);
      }
      iVar12 = unaff_r7[0x16];
      *(code **)(iVar12 + 8) = pcVar13;
      *(code **)(iVar12 + 0xc) = pcVar19;
    }
    unaff_r7[0xe] = uVar17;
    break;
  case (code *)0xb:
    if (unaff_r7[0xe] < 1) goto LAB_0c28ce62;
    iVar12 = unaff_r7[0xe] + -1;
    unaff_r7[0xe] = iVar12;
    if (iVar12 < 0x11) {
      iVar12 = unaff_r7[9] + iVar12 * 0x10;
      unaff_r7[0x16] = iVar12;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      iVar12 = unaff_r7[9];
      unaff_r7[0x16] = iVar12;
    }
    pcVar13 = *(code **)(iVar12 + 8);
    pcVar19 = *(code **)(iVar12 + 0xc);
    break;
  case (code *)0xc:
    pcVar28 = (code *)unaff_r7[0x16];
    pcVar9 = *(code **)(pcVar28 + 0xc);
    if (pcVar9 < pcVar13) {
      pcVar19 = pcVar9 + 1;
      *(code **)(pcVar28 + 0xc) = pcVar19;
      pcVar13 = (code *)(uint)(byte)*pcVar9;
      if (pcVar13 == (code *)0x23) {
        iVar34 = 0xc28d7eb;
        FUN_0c28a20c();
        iVar12 = unaff_r10[2];
        uVar6 = extraout_s14_20;
        uVar36 = extraout_s15_20;
        goto LAB_0c28b3ba;
      }
      if ((code *)0x23 < pcVar13) {
        if ((pcVar13 == (code *)0x24) || (pcVar13 == (code *)0x25)) {
LAB_0c28d29e:
          iVar34 = 0xc28d2b7;
          FUN_0c28a20c();
          pcVar13 = *(code **)(unaff_r7[0x16] + 8);
          pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
          uVar6 = extraout_s14_19;
          uVar36 = extraout_s15_19;
          break;
        }
        goto LAB_0c28b3b6;
      }
      pcVar9 = (code *)((uint)(pcVar13 + -8) & 0xff);
      if (pcVar9 < (code *)0x1b) {
        pcVar28 = (code *)0x1820821;
        if ((1 << (int)pcVar9 & 0x1820821U) != 0) goto LAB_0c28b3b6;
        if (pcVar9 == (code *)0x1a) goto LAB_0c28d29e;
      }
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
      pcVar22 = pcVar19;
      if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
        if (0 < unaff_r7[0x12]) {
          if (pcVar13 != (code *)0x11) goto LAB_0c28d0e4;
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            iVar34 = 0xc28de71;
            FUN_0c286e5c();
            pcVar13 = *(code **)(unaff_r7[0x16] + 8);
            pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar6 = extraout_s14_23;
            uVar36 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar13 = *(code **)(unaff_r7[0x16] + 8);
          }
          break;
        }
        pcVar18 = pcVar13 + -1;
        pcVar9 = (code *)0xc28de98;
        switch(pcVar18) {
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
          if (pcVar28 == pcVar19) {
            uRam20107174 = 0x98;
          }
          return pcVar28;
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
          return pcVar28;
        case (code *)0x10:
          (*pcVar19)();
          pcVar4 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 != (code *)0x0) {
            pcVar4 = (code *)(*pcRam20107120)(3);
            return pcVar4;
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
          return pcVar4;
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
            FUN_0c34dae0(pcVar13,0xc28de98,pcVar13 + -0x61);
          }
          pcVar4 = (code *)FUN_0c34d4c8(pcVar13);
          return pcVar4;
        }
        goto LAB_0c28b3b6;
      }
      pcVar13 = pcVar13 + -1;
      pcVar18 = (code *)0xc28df2c;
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
          iVar34 = 5;
        }
        else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
          unaff_s16 = 800.0;
          iVar34 = 6;
        }
        else {
          if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
            bVar32 = 5;
            goto code_r0x0c34b2da;
          }
          unaff_s16 = 1600.0;
          iVar34 = 7;
        }
        bVar32 = *(byte *)(iVar34 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
        iVar34 = (int)unaff_r7 + 7;
        bRam000001e4 = bVar32 | bRam000001e4 & 0xf0;
        *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
        FUN_0c349adc(0,0x21,iVar34,1);
        iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
        *(int *)pcVar13 = iRam00000050;
        *(undefined1 *)((int)unaff_r7 + 7) = 4;
        FUN_0c349adc(0,2,iVar34,1);
        FUN_0c135d0c(10);
        cVar27 = -1;
        do {
          if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
            return (code *)0x0;
          }
          FUN_0c349b78(0,2,iVar34,1);
          cVar27 = cVar27 + -1;
        } while (cVar27 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        return (code *)0x0;
      case (code *)0x2:
        goto FUN_0c34e11a;
      case (code *)0x3:
FUN_0c34e380:
        pcVar4 = (code *)FUN_0c350400(0x201070f8,0);
        return pcVar4;
      case (code *)0x4:
FUN_0c34e364:
        return pcVar28;
      case (code *)0x8:
FUN_0c34e0dc:
        pcVar28 = (code *)&UNK_0c34e370;
        break;
      case (code *)0x9:
        break;
      case (code *)0xa:
FUN_0c34e4c8:
        if (*(code **)pcVar19 != (code *)0x0) {
          (**(code **)pcVar19)();
        }
        uRam20107162 = 0;
        *pcVar4 = (code)0x1;
        uRam20107161 = 0;
        uRam20107160 = 0;
        pcVar5 = (code *)FUN_0c35047c();
        *(int *)(pcVar4 + 4) = *(int *)(pcVar4 + 4);
        return pcVar5;
      case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        LAB_0c28df38 = SUB41(pcVar28,0);
FUN_0c34e08e:
        *(ulonglong *)(pcVar13 + 0x28) = CONCAT44(uVar36,uVar6);
        *(ulonglong *)(pcVar13 + 0x60) = CONCAT44(uVar36,uVar6);
        *(ulonglong *)(pcVar13 + 0x98) = CONCAT44(uVar36,uVar6);
        *(ulonglong *)(pcVar13 + 0xd0) = CONCAT44(uVar36,uVar6);
        *(int *)(pcVar13 + 0x140) = 0;
        *(int *)(pcVar13 + 0xc) = 0x2cd0b258;
        *(int *)(pcVar13 + 0x44) = 0x2cd0b258;
        *(int *)(pcVar13 + 0x7c) = 0x2cd0b258;
        *(int *)(pcVar13 + 0xb4) = 0x2cd0b258;
        pcVar13[0x34] = (code)0x0;
        pcVar13[0x6c] = SUB41(pcVar28,0);
        *(int *)(pcVar13 + 0x30) = 10000;
        *(int *)(pcVar13 + 0x68) = 10000;
        *(int *)(pcVar13 + 0xa0) = 10000;
        *(int *)(pcVar13 + 0xd8) = 10000;
        break;
      case (code *)0xd:
FUN_0c34e6ac:
        pcVar28 = pcVar9;
FUN_0c34e696:
        *(char *)(unaff_r7 + 2) = (char)pcVar28;
        pcVar19 = *(code **)pcVar19;
        *(char *)((int)unaff_r7 + 9) = (char)iVar34;
        *(char *)((int)unaff_r7 + 10) = (char)pcVar4;
        *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
        *(char *)((int)unaff_r7 + 0xd) = (char)pcVar18;
        (*pcVar19)(unaff_r7 + 2,7);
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
        pcVar4 = (code *)(*pcRam00000000)(1);
        if (pcRam20107120 == (code *)0x0) {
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
          return pcVar4;
        }
        pcVar4 = (code *)(*pcRam20107120)(3);
        return pcVar4;
      case (code *)0xe:
        goto FUN_0c34e696;
      case (code *)0xf:
      case (code *)0x10:
        pcVar19 = (code *)LZCOUNT(unaff_r7);
        pcVar5 = (code *)0x0;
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
          pcVar28 = (code *)(*pcRam2010710c)(pcVar28,pcVar9);
        }
        return pcVar28;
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
        cVar2 = SUB41(pcVar18,0);
        uVar37 = FUN_0c83f708();
        pcVar9 = (code *)((ulonglong)uVar37 >> 0x20);
        *(short *)((int)uVar37 + 0x3c) = (short)unaff_r7;
        unaff_r7 = (int *)((int)uVar37 * 0x40000000);
        *(char *)(unaff_r7 + 1) = (char)pcVar13;
        uRam00000015 = 0x10;
        pcVar13[5] = cVar2;
        pcVar13[5] = SUB81((ulonglong)uVar37 >> 0x20,0);
        pcVar13[5] = (code)0x10;
        pcVar28 = (code *)0x10;
FUN_0c34e540:
        pcVar18 = (code *)&stack0x000002a8;
        pcVar28[5] = SUB41(pcVar13,0);
        pcVar28 = (code *)0x10;
        piStack_c = unaff_r7;
FUN_0c34e54e:
        if (pcVar28 == (code *)0x0) {
          pcVar4 = (code *)0x0;
FUN_0c34e5ca:
        }
        else {
          if (pcVar9 != (code *)0x0) {
            if (pcVar18 == (code *)0x0) {
              pcVar19 = pcVar28 + 2;
              pcVar5 = pcVar28 + (int)pcVar9 * 4;
              pcVar4 = (code *)0x0;
              goto code_r0x0c34e5e6;
            }
            pcVar4 = (code *)0x0;
            pcVar5 = pcVar28 + 2;
            unaff_r5 = pcVar28 + (int)pcVar9 * 4;
            pcVar13 = pcVar28;
            goto code_r0x0c34e56c;
          }
          pcVar4 = (code *)0x0;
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
        piStack_c = piVar25;
        if (pcVar28 != (code *)0x0) {
          piVar25 = *(int **)(*(int *)(pcVar28 + 0x140) + 0x18);
          (**(code **)(*piVar25 + 4))(piVar25,*(undefined1 *)(*(int *)(pcVar28 + 0x140) + 4),2,6);
          *(undefined4 *)(pcVar28 + 0x1a5a) = 0;
          shuffle_ball();
          FUN_0c3513f4();
          pcVar4 = (code *)FUN_0c34d4c8(pcVar28);
          if ((pcVar28[0x1a60] != (code)0x0) &&
             (pcVar4 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar28[0x1a60] != (code)0x0)) {
            pcVar4 = (code *)FUN_0c34dae0(pcVar28);
            return pcVar4;
          }
          return pcVar4;
        }
        FUN_0c124180(0x2cb6dfdc,0x6c5);
        uVar17 = extraout_r1;
        do {
          bVar32 = (byte)pcVar28;
          uStack_10 = (uint)pcVar28 & 0xff;
          while (bVar32 < 9) {
            bVar32 = (char)uStack_10 + 1;
            uStack_10 = (uint)bVar32;
          }
          uVar17 = uVar17 - 1 & 0xffff;
        } while (uVar17 != 0);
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
        (*pcRam20107118)(pcVar4,pcVar5);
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
        pcVar4 = (code *)(*pcRam00000000)(1);
        if (pcRam00000000 == (code *)0x0) {
          sVar23 = 3;
          do {
            bVar32 = 0;
            do {
              bVar32 = bVar32 + 1;
            } while (bVar32 < 9);
            sVar23 = sVar23 + -1;
          } while (sVar23 != 0);
          return pcVar4;
        }
        pcVar4 = (code *)(*pcRam00000000)(3);
        return pcVar4;
      default:
        goto LAB_0c28b3b6;
      }
FUN_0c34e0ca:
      *(code **)(pcVar13 + 0x24) = pcVar13;
      *(code **)(pcVar13 + 0x5c) = pcVar13;
      *(code **)(pcVar13 + 0x94) = pcVar13;
      *(code **)(pcVar13 + 0xcc) = pcVar13;
      pcVar13[0xdc] = SUB41(pcVar29,0);
      pcVar13[0xa4] = SUB41(unaff_r10,0);
      indoor_skating(pcVar28);
      iVar34 = FUN_0c351d24();
      if (iVar34 == 0) {
        pcVar22 = *(code **)(pcVar13 + 0x140);
        pcVar28 = *(code **)(pcVar22 + 0x18);
        pcVar18 = (code *)0x0;
FUN_0c34e0f4:
        pcVar19 = pcVar13;
        (**(code **)(*(int *)pcVar28 + 8))(pcVar28,pcVar22[8],pcVar18);
        puVar15 = *(undefined4 **)(*(int *)(pcVar19 + 0x140) + 0x18);
        pcVar4 = (code *)(**(code **)*puVar15)
                                   (puVar15,*(undefined1 *)(*(int *)(pcVar19 + 0x140) + 4));
        pcVar13 = pcVar19;
        if ((int)pcVar4 < 0) {
          FUN_0c130d20(pcVar29,0x2cb6e43c,0x2cd0b248,pcVar4);
        }
        else {
          pcVar28 = *(code **)(*(int *)(pcVar19 + 0x140) + 0x18);
          pcVar9 = (code *)(uint)*(byte *)(*(int *)(pcVar19 + 0x140) + 4);
FUN_0c34e11a:
          unaff_r5 = (code *)0x0;
          iVar34 = (**(code **)(*(int *)pcVar28 + 0x14))(pcVar28,pcVar9,&UNK_0c40d9b9,pcVar19);
          if (iVar34 == 0) {
            FUN_0c130d20(pcVar29,0x2cb6e460,0x2cd0b248,0xfffffffb);
            pcVar4 = (code *)0xfffffffb;
          }
          else {
            piVar25 = *(int **)(*(int *)(pcVar13 + 0x140) + 0x18);
            pcVar4 = (code *)(**(code **)(*piVar25 + 4))
                                       (piVar25,*(undefined1 *)(*(int *)(pcVar13 + 0x140) + 4));
            if ((int)pcVar4 < 0) {
              FUN_0c130d20(pcVar29,0x2cb6e47c,0x2cd0b248,pcVar4);
            }
            else {
              pcVar5 = (code *)((int)pcVar5 << 2);
              pcVar29 = pcVar13;
FUN_0c34e142:
              while( true ) {
                pcVar4 = (code *)FUN_0c0e9c78(pcVar29,pcVar5 + (int)unaff_r5);
                if ((int)pcVar4 < 0) break;
                unaff_r5 = unaff_r5 + 1;
                pcVar29 = pcVar29 + 0x38;
                if (unaff_r5 == (code *)0x4) {
                  FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  return pcVar4;
                }
              }
              FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,pcVar5 + (int)unaff_r5);
              if (((uint)unaff_r5 & 0xff) != 0) {
                uVar17 = ((uint)unaff_r5 & 0xff) - 1;
                pcVar29 = pcVar13 + (uVar17 & 0xff) * 0x38;
                pcVar19 = pcVar5 + (uVar17 & 0xff);
                do {
                  FUN_0c0e9cfc(pcVar29,pcVar19);
                  bVar35 = pcVar19 != pcVar5;
                  pcVar29 = pcVar29 + -0x38;
                  pcVar19 = pcVar19 + -1;
                } while (bVar35);
              }
            }
            (**(code **)(**(int **)(*(int *)(pcVar13 + 0x140) + 0x18) + 0x18))
                      (*(int **)(*(int *)(pcVar13 + 0x140) + 0x18),&UNK_0c40d9b9);
          }
        }
      }
      else {
        pcVar4 = (code *)-iVar34;
        FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar4);
      }
      aod_alarm_cb(pcVar13);
      return pcVar4;
    }
    piVar25 = *(int **)pcVar28;
    if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
    }
    else {
      *piVar25 = 0x55;
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
      cVar27 = *(char *)(unaff_r7[0x17] + 8);
    }
    if ((cVar27 == '\0') || (unaff_r7[0x12] < 1)) goto LAB_0c28b3b6;
LAB_0c28d0e4:
    iVar12 = unaff_r10[2];
    unaff_r7[0x12] = 0;
    goto LAB_0c28b3ba;
  case (code *)0xd:
    iVar12 = unaff_r10[2];
    if (cVar27 == '\0') goto LAB_0c28b3ba;
    iVar8 = unaff_r10[3];
    piVar25 = *(int **)(unaff_r7[0x13] + 0x24);
    if (iVar8 == iVar12) {
      piVar31 = (int *)unaff_r10[1];
      if ((piVar31 != (int *)0x0) && (*piVar31 == 0)) {
        *piVar31 = 0xa1;
      }
      iVar12 = 0;
    }
    else {
      unaff_r10[3] = iVar8 + -8;
      if (*(char *)(iVar8 + -4) == '\x01') {
        iVar12 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar12 = *(int *)(iVar8 + -8);
        if (*(char *)(iVar8 + -4) == '\x02') {
          iVar12 = iVar12 << 0x10;
        }
      }
    }
    *piVar25 = iVar12;
    *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
    iVar12 = unaff_r10[3];
    if (iVar12 == unaff_r10[2]) {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
      }
      iVar8 = 0;
    }
    else {
      unaff_r10[3] = iVar12 + -8;
      if (*(char *)(iVar12 + -4) == '\x01') {
        iVar8 = *(int *)(iVar12 + -8) + 0x2000 + (*(int *)(iVar12 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar8 = *(int *)(iVar12 + -8);
        if (*(char *)(iVar12 + -4) == '\x02') {
          iVar8 = iVar8 << 0x10;
        }
      }
    }
    iVar12 = unaff_r7[0x13];
    piVar25 = *(int **)(iVar12 + 0x20);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    *piVar25 = *piVar25 + iVar8;
    if (*(char *)(iVar12 + 0x2f) != '\0') goto LAB_0c28c77c;
    if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
    unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar8;
    iVar12 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0xe:
    if ((cVar27 != '\0') && (unaff_r7[0x11] == 0)) {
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
      iVar12 = unaff_r7[0xe];
      unaff_r7[0x28] = 0;
      unaff_r7[0x29] = 0;
      if (iVar12 < 1) goto LAB_0c28c150;
      iVar30 = iVar12 + -1;
      iVar20 = unaff_r7[9] + iVar30 * 0x10;
      iVar26 = unaff_r7[0x17];
      iVar12 = iVar12 + -2;
      iVar8 = iVar20;
      if (iVar30 < 0x11) goto LAB_0c28c148;
      goto LAB_0c28c12e;
    }
    piVar25 = (int *)unaff_r10[2];
    if ((((int)unaff_r10[3] - (int)piVar25 & 0xffffffdfU) == 8) &&
       (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar25) {
        piVar25 = (int *)unaff_r10[1];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0x82;
        }
        iVar34 = 0;
      }
      else {
        iVar34 = *piVar25;
        if ((char)piVar25[1] == '\x01') {
          iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar25[1] == '\x02') {
          iVar34 = iVar34 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar34 + unaff_r7[2];
    }
    cVar27 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar27 != '\0') goto LAB_0c28c77c;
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
    if (*(short *)(unaff_r7[0x17] + 8) != 0) goto LAB_0c28c77c;
    iVar12 = unaff_r10[2];
    iVar34 = unaff_r10[3];
    if ((uint)(iVar34 - iVar12) < 9) goto LAB_0c28c77c;
    if (unaff_r7[5] != 0) goto LAB_0c28c77a;
    if (iVar34 == iVar12) {
      piVar25 = (int *)unaff_r10[1];
      if (piVar25 == (int *)0x0) {
        iVar8 = unaff_r7[5];
LAB_0c28e1dc:
        iVar30 = iVar34;
        if (piVar25 != (int *)0x0) goto LAB_0c28e1de;
      }
      else {
        if (*piVar25 == 0) {
          *piVar25 = 0xa1;
LAB_0c28db4c:
          iVar8 = 0;
          iVar12 = unaff_r10[2];
          goto LAB_0c28db52;
        }
        iVar8 = unaff_r7[5];
LAB_0c28e1de:
        iVar30 = iVar34;
        if (*piVar25 == 0) {
          *piVar25 = 0xa1;
          iVar12 = unaff_r10[2];
          uVar6 = 0;
          goto LAB_0c28db78;
        }
      }
      uVar6 = 0;
LAB_0c28e1e4:
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
        iVar12 = unaff_r10[2];
        iVar30 = unaff_r10[3];
      }
      iVar34 = 0;
    }
    else {
      if (*(char *)(iVar34 + -4) == '\x02') {
        unaff_r10[3] = iVar34 + -8;
        iVar8 = *(int *)(iVar34 + -8);
LAB_0c28db52:
        iVar34 = unaff_r10[3];
        if (iVar34 == iVar12) {
          piVar25 = (int *)unaff_r10[1];
          goto LAB_0c28e1dc;
        }
        if (*(char *)(iVar34 + -4) != '\x02') {
          piVar25 = (int *)unaff_r10[1];
          goto LAB_0c28ddb8;
        }
        unaff_r10[3] = iVar34 + -8;
        uVar6 = *(undefined4 *)(iVar34 + -8);
LAB_0c28db78:
        iVar30 = unaff_r10[3];
        iVar34 = iVar30;
        if (iVar30 == iVar12) goto LAB_0c28e1e4;
      }
      else {
        piVar25 = (int *)unaff_r10[1];
        if (piVar25 == (int *)0x0) {
          iVar8 = unaff_r7[5];
        }
        else {
          if (*piVar25 == 0) {
            *piVar25 = 0xa0;
            goto LAB_0c28db4c;
          }
          iVar8 = unaff_r7[5];
LAB_0c28ddb8:
          if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
            *piVar25 = 0xa0;
            iVar12 = unaff_r10[2];
            uVar6 = 0;
            goto LAB_0c28db78;
          }
        }
        uVar6 = 0;
      }
      iVar30 = iVar34 + -8;
      unaff_r10[3] = iVar30;
      if (*(char *)(iVar34 + -4) == '\x01') {
        iVar34 = *(int *)(iVar34 + -8) + 0x2000 + (*(int *)(iVar34 + -8) >> 0x1f) >> 0xe;
      }
      else if (*(char *)(iVar34 + -4) == '\x02') {
        iVar34 = *(int *)(iVar34 + -8) << 0x10;
      }
      else {
        iVar34 = *(int *)(iVar34 + -8);
      }
    }
    unaff_r7[0xfb6] = iVar34;
    if (iVar30 == iVar12) {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
      }
      iVar34 = 0;
    }
    else {
      unaff_r10[3] = iVar30 + -8;
      if (*(char *)(iVar30 + -4) == '\x01') {
        iVar34 = *(int *)(iVar30 + -8) + 0x2000 + (*(int *)(iVar30 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar34 = *(int *)(iVar30 + -8);
        if (*(char *)(iVar30 + -4) == '\x02') {
          iVar34 = iVar34 << 0x10;
        }
      }
    }
    iVar12 = unaff_r7[0x13];
    unaff_r7[0xfb5] = iVar34;
    unaff_r5 = (code *)FUN_0c285adc(iVar12,iVar8,unaff_r7 + 0x61);
    if (unaff_r5 != (code *)0x0) goto LAB_0c28c77c;
    FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
    (**(code **)(iVar12 + 0x254))
              (*(undefined4 *)(iVar12 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
    unaff_r5 = (code *)FUN_0c285adc(iVar12,uVar6,unaff_r7 + 0x61);
    if (unaff_r5 != (code *)0x0) goto LAB_0c28c77c;
    iVar34 = unaff_r7[0x17];
    FUN_0c28af84(iVar34,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
    (**(code **)(unaff_r7[0x13] + 0x254))
              (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
    iVar34 = *(int *)(iVar34 + 4);
    goto LAB_0c28b4ac;
  case (code *)0xf:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
    if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c28ce62;
    iVar12 = unaff_r10[2];
    iVar8 = unaff_r10[3];
    if (iVar8 == iVar12) {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
      }
LAB_0c28c08c:
      iVar8 = 0;
    }
    else {
      if (*(char *)(iVar8 + -4) != '\x02') {
        piVar25 = (int *)unaff_r10[1];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0xa0;
        }
        goto LAB_0c28c08c;
      }
      unaff_r10[3] = iVar8 + -8;
      iVar8 = *(int *)(iVar8 + -8);
      if (iVar8 < 0) goto LAB_0c28b3ba;
    }
    *(int *)(unaff_r7[0x17] + 0x78) = iVar8;
    iVar12 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0x10:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
    iVar12 = unaff_r7[0x17];
    if (*(int *)(iVar12 + 0x60) == 0) goto LAB_0c28ce62;
    iVar34 = 0xc28bf21;
    iVar8 = (**(code **)(*(int *)(iVar12 + 0x224) + 0xc))
                      (iVar12 + 0x5c,*(undefined4 *)(iVar12 + 0x78),*(undefined4 *)(iVar12 + 0x7c),
                       *(undefined4 *)(iVar12 + 0x80));
    uVar6 = extraout_s14_10;
    uVar36 = extraout_s15_10;
    if (iVar8 != 0) {
      iVar34 = 0xc28bf33;
      unaff_r5 = (code *)(**(code **)(*(int *)(iVar12 + 0x224) + 0x10))
                                   (iVar12 + 0x5c,*(undefined4 *)(iVar12 + 0x78),
                                    *(undefined4 *)(iVar12 + 0x7c),*(undefined4 *)(iVar12 + 0x80));
      uVar6 = extraout_s14_11;
      uVar36 = extraout_s15_11;
      if (unaff_r5 != (code *)0x0) {
        iVar34 = *(int *)(unaff_r7[0x17] + 4);
        goto LAB_0c28b4ac;
      }
    }
    pcVar4 = (code *)unaff_r10[2];
    pcVar13 = (code *)unaff_r10[3];
    if (pcVar13 == pcVar4) {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
        pcVar13 = (code *)unaff_r10[3];
      }
LAB_0c28d2f0:
      unaff_r10[3] = pcVar13;
    }
    else {
      if (pcVar13[-4] != (code)0x2) {
        piVar25 = (int *)unaff_r10[1];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0xa0;
          pcVar13 = (code *)unaff_r10[3];
        }
        goto LAB_0c28d2f0;
      }
      unaff_r10[3] = pcVar13 + -8;
      uVar17 = *(uint *)(pcVar13 + -8);
      unaff_r7[0xf] = (int)(pcVar13 + -8);
      if ((uint)unaff_r7[8] < uVar17) goto LAB_0c28c77a;
      iVar34 = *(int *)(unaff_r7[0x17] + 0x70) * uVar17;
      iVar12 = unaff_r7[0xf] - (int)pcVar4;
      pcVar19 = (code *)((iVar12 >> 3) - iVar34);
      pcVar13 = pcVar19 + uVar17;
      if (uVar17 == 0) {
        pcVar13 = (code *)unaff_r7[0xf];
        goto LAB_0c28d2f0;
      }
      *unaff_r7 = iVar34;
      unaff_r7[1] = uVar17;
      unaff_r7[0xb] = (int)pcVar13;
      do {
        in_r12 = (code *)(iVar12 >> 3);
        piVar25 = *(int **)(unaff_r7[0x17] + 0x74);
        if (pcVar19 < in_r12) {
          iVar34 = *(int *)(pcVar4 + (int)pcVar19 * 8);
          if (pcVar4[(int)pcVar19 * 8 + 4] == (code)0x1) {
            iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
          }
          else if (pcVar4[(int)pcVar19 * 8 + 4] == (code)0x2) {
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
            iVar12 = unaff_r10[3];
            pcVar4 = (code *)unaff_r10[2];
            unaff_r7[0xf] = iVar12;
            iVar12 = iVar12 - (int)pcVar4;
            in_r12 = (code *)(iVar12 >> 3);
            iVar34 = 0;
          }
        }
        pcVar29 = *(code **)(unaff_r7[0x17] + 0x70);
        if ((code *)0x1 < pcVar29) {
          pcVar5 = (code *)(1 - (int)pcVar13);
          unaff_r7[0xc] = (int)pcVar19;
          pcVar19 = pcVar13;
          do {
            piVar25 = piVar25 + 1;
            in_r12 = (code *)(iVar12 >> 3);
            iVar8 = *piVar25;
            pcVar13 = pcVar19 + 1;
            if (pcVar19 < in_r12) {
              iVar30 = *(int *)(pcVar4 + (int)pcVar19 * 8);
              if (pcVar4[(int)pcVar19 * 8 + 4] == (code)0x1) {
                iVar30 = iVar30 + 0x2000 + (iVar30 >> 0x1f) >> 0xe;
              }
              else if (pcVar4[(int)pcVar19 * 8 + 4] == (code)0x2) {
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
                pcVar4 = (code *)unaff_r10[2];
                unaff_r7[0xf] = unaff_r10[3];
                pcVar29 = *(code **)(unaff_r7[0x17] + 0x70);
                iVar12 = unaff_r7[0xf] - (int)pcVar4;
                in_r12 = (code *)(iVar12 >> 3);
                iVar30 = 0;
              }
            }
            lVar1 = (longlong)iVar30 * (longlong)iVar8 +
                    (ulonglong)((int)((longlong)iVar30 * (longlong)iVar8 >> 0x3f) + 0x8000);
            iVar34 = iVar34 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
            pcVar19 = pcVar13;
          } while (pcVar5 + (int)pcVar13 < pcVar29);
          pcVar19 = (code *)unaff_r7[0xc];
        }
        if (in_r12 < pcVar19) {
          piVar25 = (int *)unaff_r10[1];
          if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
            *piVar25 = 0x82;
            goto LAB_0c28d38e;
          }
        }
        else {
          *(int *)(pcVar4 + (int)pcVar19 * 8) = iVar34;
          *(undefined1 *)(unaff_r10[2] + (int)pcVar19 * 8 + 4) = 0;
LAB_0c28d38e:
          iVar12 = unaff_r10[3];
          pcVar4 = (code *)unaff_r10[2];
          unaff_r7[0xf] = iVar12;
          iVar12 = iVar12 - (int)pcVar4;
          in_r12 = (code *)(iVar12 >> 3);
        }
        pcVar19 = pcVar19 + 1;
      } while ((code *)unaff_r7[0xb] != pcVar19);
      iVar34 = *unaff_r7;
      if ((code *)(iVar34 - unaff_r7[1]) <= in_r12) {
        pcVar13 = (code *)(unaff_r7[0xf] + (iVar34 - unaff_r7[1]) * -8);
        goto LAB_0c28d2f0;
      }
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
      }
    }
    *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
    pcVar13 = *(code **)(unaff_r7[0x16] + 8);
    pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
    break;
  case (code *)0x13:
  case (code *)0x14:
    iVar12 = unaff_r10[2];
    if ((8 < (uint)(unaff_r10[3] - iVar12)) && ((char)unaff_r7[0x24] != '\0')) goto LAB_0c28b3ba;
    iVar34 = 0xc28b6dd;
    FUN_0c28a44c(unaff_r7[0x17]);
    if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
    uVar17 = unaff_r7[0x3e] + unaff_r7[0x36];
    pcVar4 = (code *)0x0;
    if (pcVar29 == (code *)0x13) {
      uVar6 = extraout_s14_01;
      uVar36 = extraout_s15_01;
      if (uVar17 < 0x61) {
        uVar7 = uVar17 + 7 >> 3;
        unaff_r7[0x25] = uVar17;
        unaff_r7[0x26] = uVar7;
        *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
        if (uVar17 != 0) {
          puVar15 = (undefined4 *)unaff_r7[0x16];
          puVar14 = (undefined1 *)puVar15[3];
          if (puVar14 < (undefined1 *)puVar15[2]) {
            puVar15[3] = puVar14 + 1;
            uVar11 = *puVar14;
            uVar7 = unaff_r7[0x26];
          }
          else {
            piVar25 = (int *)*puVar15;
            uVar11 = 0;
            if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
              *piVar25 = 0x55;
              uVar7 = unaff_r7[0x26];
            }
          }
          *(undefined1 *)(unaff_r7 + 0x27) = uVar11;
          if (1 < uVar7) {
            puVar15 = (undefined4 *)unaff_r7[0x16];
            puVar14 = (undefined1 *)puVar15[3];
            if (puVar14 < (undefined1 *)puVar15[2]) {
              puVar15[3] = puVar14 + 1;
              uVar11 = *puVar14;
              uVar7 = unaff_r7[0x26];
            }
            else {
              piVar25 = (int *)*puVar15;
              if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                uVar11 = 0;
              }
              else {
                *piVar25 = 0x55;
                uVar7 = unaff_r7[0x26];
                uVar11 = 0;
              }
            }
            *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar11;
            if (2 < uVar7) {
              puVar15 = (undefined4 *)unaff_r7[0x16];
              puVar14 = (undefined1 *)puVar15[3];
              if (puVar14 < (undefined1 *)puVar15[2]) {
                puVar15[3] = puVar14 + 1;
                uVar11 = *puVar14;
                uVar7 = unaff_r7[0x26];
              }
              else {
                piVar25 = (int *)*puVar15;
                if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                  uVar11 = 0;
                }
                else {
                  *piVar25 = 0x55;
                  uVar7 = unaff_r7[0x26];
                  uVar11 = 0;
                }
              }
              *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar11;
              if (3 < uVar7) {
                puVar15 = (undefined4 *)unaff_r7[0x16];
                puVar14 = (undefined1 *)puVar15[3];
                if (puVar14 < (undefined1 *)puVar15[2]) {
                  puVar15[3] = puVar14 + 1;
                  uVar11 = *puVar14;
                  uVar7 = unaff_r7[0x26];
                }
                else {
                  piVar25 = (int *)*puVar15;
                  if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                    uVar11 = 0;
                  }
                  else {
                    *piVar25 = 0x55;
                    uVar7 = unaff_r7[0x26];
                    uVar11 = 0;
                  }
                }
                *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar11;
                if (4 < uVar7) {
                  puVar15 = (undefined4 *)unaff_r7[0x16];
                  puVar14 = (undefined1 *)puVar15[3];
                  if (puVar14 < (undefined1 *)puVar15[2]) {
                    puVar15[3] = puVar14 + 1;
                    uVar11 = *puVar14;
                    uVar7 = unaff_r7[0x26];
                  }
                  else {
                    piVar25 = (int *)*puVar15;
                    if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                      uVar11 = 0;
                    }
                    else {
                      *piVar25 = 0x55;
                      uVar7 = unaff_r7[0x26];
                      uVar11 = 0;
                    }
                  }
                  *(undefined1 *)(unaff_r7 + 0x28) = uVar11;
                  if (5 < uVar7) {
                    puVar15 = (undefined4 *)unaff_r7[0x16];
                    puVar14 = (undefined1 *)puVar15[3];
                    if (puVar14 < (undefined1 *)puVar15[2]) {
                      puVar15[3] = puVar14 + 1;
                      uVar11 = *puVar14;
                      uVar7 = unaff_r7[0x26];
                    }
                    else {
                      piVar25 = (int *)*puVar15;
                      if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                        uVar11 = 0;
                      }
                      else {
                        *piVar25 = 0x55;
                        uVar7 = unaff_r7[0x26];
                        uVar11 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar11;
                    if (6 < uVar7) {
                      puVar15 = (undefined4 *)unaff_r7[0x16];
                      puVar14 = (undefined1 *)puVar15[3];
                      if (puVar14 < (undefined1 *)puVar15[2]) {
                        puVar15[3] = puVar14 + 1;
                        uVar11 = *puVar14;
                        uVar7 = unaff_r7[0x26];
                      }
                      else {
                        piVar25 = (int *)*puVar15;
                        if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                          uVar11 = 0;
                        }
                        else {
                          *piVar25 = 0x55;
                          uVar7 = unaff_r7[0x26];
                          uVar11 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar11;
                      if (7 < uVar7) {
                        puVar15 = (undefined4 *)unaff_r7[0x16];
                        puVar14 = (undefined1 *)puVar15[3];
                        if (puVar14 < (undefined1 *)puVar15[2]) {
                          puVar15[3] = puVar14 + 1;
                          uVar11 = *puVar14;
                          uVar7 = unaff_r7[0x26];
                        }
                        else {
                          piVar25 = (int *)*puVar15;
                          if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                            uVar11 = 0;
                          }
                          else {
                            *piVar25 = 0x55;
                            uVar7 = unaff_r7[0x26];
                            uVar11 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar11;
                        if (8 < uVar7) {
                          puVar15 = (undefined4 *)unaff_r7[0x16];
                          puVar14 = (undefined1 *)puVar15[3];
                          if (puVar14 < (undefined1 *)puVar15[2]) {
                            puVar15[3] = puVar14 + 1;
                            uVar11 = *puVar14;
                            uVar7 = unaff_r7[0x26];
                          }
                          else {
                            piVar25 = (int *)*puVar15;
                            if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                              uVar11 = 0;
                            }
                            else {
                              *piVar25 = 0x55;
                              uVar7 = unaff_r7[0x26];
                              uVar11 = 0;
                            }
                          }
                          *(undefined1 *)(unaff_r7 + 0x29) = uVar11;
                          if (9 < uVar7) {
                            puVar15 = (undefined4 *)unaff_r7[0x16];
                            puVar14 = (undefined1 *)puVar15[3];
                            if (puVar14 < (undefined1 *)puVar15[2]) {
                              puVar15[3] = puVar14 + 1;
                              uVar11 = *puVar14;
                              uVar7 = unaff_r7[0x26];
                            }
                            else {
                              piVar25 = (int *)*puVar15;
                              if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                                uVar11 = 0;
                              }
                              else {
                                *piVar25 = 0x55;
                                uVar7 = unaff_r7[0x26];
                                uVar11 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar11;
                            if (10 < uVar7) {
                              puVar15 = (undefined4 *)unaff_r7[0x16];
                              puVar14 = (undefined1 *)puVar15[3];
                              if (puVar14 < (undefined1 *)puVar15[2]) {
                                puVar15[3] = puVar14 + 1;
                                uVar11 = *puVar14;
                                uVar7 = unaff_r7[0x26];
                              }
                              else {
                                piVar25 = (int *)*puVar15;
                                if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                                  uVar11 = 0;
                                }
                                else {
                                  *piVar25 = 0x55;
                                  uVar7 = unaff_r7[0x26];
                                  uVar11 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar11;
                              if (0xb < uVar7) {
                                puVar15 = (undefined4 *)unaff_r7[0x16];
                                pbVar21 = (byte *)puVar15[3];
                                if (pbVar21 < (byte *)puVar15[2]) {
                                  puVar15[3] = pbVar21 + 1;
                                  pcVar4 = (code *)(uint)*pbVar21;
                                }
                                else {
                                  piVar25 = (int *)*puVar15;
                                  if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                                    *piVar25 = 0x55;
                                  }
                                }
                                *(char *)((int)unaff_r7 + 0xa7) = (char)pcVar4;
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
      piVar25 = (int *)unaff_r7[0x23];
      if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) goto LAB_0c28b3b6;
      *piVar25 = 0x12;
      iVar12 = unaff_r10[2];
    }
    else {
      func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
      iVar34 = unaff_r7[0x17];
      unaff_r7[0x2a] = unaff_r7[10];
      unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
      uVar11 = *(undefined1 *)(iVar34 + 0xb8);
      unaff_r7[0x65] = unaff_r7[0x10];
      unaff_r7[0x2c] = 0;
      unaff_r7[0x2d] = 0;
      unaff_r7[0x2e] = 0;
      unaff_r7[0x2f] = 0;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x30] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x191) = uVar11;
      unaff_r7[0x61] = iVar34;
      unaff_r7[0x62] = (int)(unaff_r7 + 3000);
      if (uVar17 < 0x61) {
        *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
        uVar7 = uVar17 + 7 >> 3;
        unaff_r7[0x2c] = uVar17;
        unaff_r7[0x2d] = uVar7;
        if (uVar17 != 0) {
          puVar15 = (undefined4 *)unaff_r7[0x16];
          puVar14 = (undefined1 *)puVar15[3];
          if (puVar14 < (undefined1 *)puVar15[2]) {
            puVar15[3] = puVar14 + 1;
            uVar11 = *puVar14;
          }
          else {
            piVar25 = (int *)*puVar15;
            if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
              *piVar25 = 0x55;
            }
            uVar11 = 0;
          }
          *(undefined1 *)(unaff_r7 + 0x2e) = uVar11;
          if (uVar7 != 1) {
            puVar15 = (undefined4 *)unaff_r7[0x16];
            puVar14 = (undefined1 *)puVar15[3];
            if (puVar14 < (undefined1 *)puVar15[2]) {
              puVar15[3] = puVar14 + 1;
              uVar11 = *puVar14;
            }
            else {
              piVar25 = (int *)*puVar15;
              if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                *piVar25 = 0x55;
              }
              uVar11 = 0;
            }
            *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar11;
            if (uVar7 != 2) {
              puVar15 = (undefined4 *)unaff_r7[0x16];
              puVar14 = (undefined1 *)puVar15[3];
              if (puVar14 < (undefined1 *)puVar15[2]) {
                puVar15[3] = puVar14 + 1;
                uVar11 = *puVar14;
              }
              else {
                piVar25 = (int *)*puVar15;
                if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                  *piVar25 = 0x55;
                }
                uVar11 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xba) = uVar11;
              if (uVar7 != 3) {
                puVar15 = (undefined4 *)unaff_r7[0x16];
                puVar14 = (undefined1 *)puVar15[3];
                if (puVar14 < (undefined1 *)puVar15[2]) {
                  puVar15[3] = puVar14 + 1;
                  uVar11 = *puVar14;
                }
                else {
                  piVar25 = (int *)*puVar15;
                  if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                    *piVar25 = 0x55;
                  }
                  uVar11 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar11;
                if (uVar7 != 4) {
                  puVar15 = (undefined4 *)unaff_r7[0x16];
                  puVar14 = (undefined1 *)puVar15[3];
                  if (puVar14 < (undefined1 *)puVar15[2]) {
                    puVar15[3] = puVar14 + 1;
                    uVar11 = *puVar14;
                  }
                  else {
                    piVar25 = (int *)*puVar15;
                    if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                      *piVar25 = 0x55;
                    }
                    uVar11 = 0;
                  }
                  *(undefined1 *)(unaff_r7 + 0x2f) = uVar11;
                  if (uVar7 != 5) {
                    puVar15 = (undefined4 *)unaff_r7[0x16];
                    puVar14 = (undefined1 *)puVar15[3];
                    if (puVar14 < (undefined1 *)puVar15[2]) {
                      puVar15[3] = puVar14 + 1;
                      uVar11 = *puVar14;
                    }
                    else {
                      piVar25 = (int *)*puVar15;
                      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                        *piVar25 = 0x55;
                      }
                      uVar11 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar11;
                    if (uVar7 != 6) {
                      puVar15 = (undefined4 *)unaff_r7[0x16];
                      puVar14 = (undefined1 *)puVar15[3];
                      if (puVar14 < (undefined1 *)puVar15[2]) {
                        puVar15[3] = puVar14 + 1;
                        uVar11 = *puVar14;
                      }
                      else {
                        piVar25 = (int *)*puVar15;
                        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                          *piVar25 = 0x55;
                        }
                        uVar11 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar11;
                      if (uVar7 != 7) {
                        puVar15 = (undefined4 *)unaff_r7[0x16];
                        puVar14 = (undefined1 *)puVar15[3];
                        if (puVar14 < (undefined1 *)puVar15[2]) {
                          puVar15[3] = puVar14 + 1;
                          uVar11 = *puVar14;
                        }
                        else {
                          piVar25 = (int *)*puVar15;
                          if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                            *piVar25 = 0x55;
                          }
                          uVar11 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar11;
                        if (uVar7 != 8) {
                          puVar15 = (undefined4 *)unaff_r7[0x16];
                          puVar14 = (undefined1 *)puVar15[3];
                          if (puVar14 < (undefined1 *)puVar15[2]) {
                            puVar15[3] = puVar14 + 1;
                            uVar11 = *puVar14;
                          }
                          else {
                            piVar25 = (int *)*puVar15;
                            if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                              *piVar25 = 0x55;
                            }
                            uVar11 = 0;
                          }
                          *(undefined1 *)(unaff_r7 + 0x30) = uVar11;
                          if (uVar7 != 9) {
                            puVar15 = (undefined4 *)unaff_r7[0x16];
                            puVar14 = (undefined1 *)puVar15[3];
                            if (puVar14 < (undefined1 *)puVar15[2]) {
                              puVar15[3] = puVar14 + 1;
                              uVar11 = *puVar14;
                            }
                            else {
                              piVar25 = (int *)*puVar15;
                              if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                                *piVar25 = 0x55;
                              }
                              uVar11 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar11;
                            if (uVar7 != 10) {
                              puVar15 = (undefined4 *)unaff_r7[0x16];
                              puVar14 = (undefined1 *)puVar15[3];
                              if (puVar14 < (undefined1 *)puVar15[2]) {
                                puVar15[3] = puVar14 + 1;
                                uVar11 = *puVar14;
                              }
                              else {
                                piVar25 = (int *)*puVar15;
                                if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                                  *piVar25 = 0x55;
                                }
                                uVar11 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar11;
                              if (uVar7 == 0xc) {
                                puVar15 = (undefined4 *)unaff_r7[0x16];
                                pbVar21 = (byte *)puVar15[3];
                                if (pbVar21 < (byte *)puVar15[2]) {
                                  puVar15[3] = pbVar21 + 1;
                                  pcVar4 = (code *)(uint)*pbVar21;
                                }
                                else {
                                  piVar25 = (int *)*puVar15;
                                  if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                                    *piVar25 = 0x55;
                                  }
                                }
                                *(char *)((int)unaff_r7 + 0xc3) = (char)pcVar4;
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
      iVar34 = 0xc28b91b;
      FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
      iVar12 = unaff_r10[2];
      uVar6 = extraout_s14_02;
      uVar36 = extraout_s15_02;
    }
    goto LAB_0c28b3ba;
  case (code *)0x15:
    piVar25 = (int *)unaff_r10[2];
    if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar25)) && (*(char *)((int)unaff_r7 + 99) == '\0')
       ) {
      if ((int *)unaff_r10[3] == piVar25) {
        piVar25 = (int *)unaff_r10[1];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0x82;
        }
        iVar12 = 0;
      }
      else {
        iVar12 = *piVar25;
        if ((char)piVar25[1] == '\x01') {
          iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar25[1] == '\x02') {
          iVar12 = iVar12 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar12 + unaff_r7[2];
    }
    cVar27 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar27 != '\0') goto LAB_0c28c77c;
    iVar12 = unaff_r10[2];
    iVar8 = unaff_r10[3];
    if (iVar8 == iVar12) {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
        iVar12 = unaff_r10[2];
        iVar20 = unaff_r10[3];
        iVar30 = 0;
        goto LAB_0c28bd5e;
      }
      iVar30 = unaff_r7[0xfb6];
LAB_0c28d87c:
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
      }
      iVar12 = 0;
    }
    else {
      iVar20 = iVar8 + -8;
      unaff_r10[3] = iVar20;
      if (*(char *)(iVar8 + -4) == '\x01') {
        iVar30 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar30 = *(int *)(iVar8 + -8);
        if (*(char *)(iVar8 + -4) == '\x02') {
          iVar30 = iVar30 << 0x10;
        }
      }
LAB_0c28bd5e:
      iVar30 = iVar30 + unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar30;
      if (iVar20 == iVar12) {
        piVar25 = (int *)unaff_r10[1];
        goto LAB_0c28d87c;
      }
      unaff_r10[3] = iVar20 + -8;
      if (*(char *)(iVar20 + -4) == '\x01') {
        iVar12 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar12 = *(int *)(iVar20 + -8);
        if (*(char *)(iVar20 + -4) == '\x02') {
          iVar12 = iVar12 << 0x10;
        }
      }
    }
    iVar8 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar12 + iVar8;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
    iVar34 = 0xc28bdbb;
    FUN_0c289f8c(unaff_r7 + 0x428,iVar12 + iVar8,iVar30);
    iVar12 = unaff_r10[2];
    uVar6 = extraout_s14_07;
    uVar36 = extraout_s15_07;
    goto LAB_0c28b3ba;
  case (code *)0x16:
    piVar25 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar25)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar25) {
        piVar25 = (int *)unaff_r10[1];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0x82;
        }
        iVar12 = 0;
      }
      else {
        iVar12 = *piVar25;
        if ((char)piVar25[1] == '\x01') {
          iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar25[1] == '\x02') {
          iVar12 = iVar12 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar12 + unaff_r7[2];
    }
    cVar27 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar27 != '\0') goto LAB_0c28c77c;
    iVar12 = unaff_r10[3];
    if (iVar12 == unaff_r10[2]) {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
      }
      iVar8 = 0;
    }
    else {
      unaff_r10[3] = iVar12 + -8;
      if (*(char *)(iVar12 + -4) == '\x01') {
        iVar8 = *(int *)(iVar12 + -8) + 0x2000 + (*(int *)(iVar12 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar8 = *(int *)(iVar12 + -8);
        if (*(char *)(iVar12 + -4) == '\x02') {
          iVar8 = iVar8 << 0x10;
        }
      }
    }
    iVar12 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar8 + iVar12;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
    iVar34 = 0xc28c5a3;
    FUN_0c289f8c(unaff_r7 + 0x428,iVar8 + iVar12,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
    iVar12 = unaff_r10[2];
    uVar6 = extraout_s14_15;
    uVar36 = extraout_s15_15;
    goto LAB_0c28b3ba;
  case (code *)0x19:
    iVar12 = unaff_r10[2];
    uVar7 = unaff_r10[3] - iVar12;
    uVar16 = 0;
    uVar17 = (int)uVar7 >> 3;
    if (0x30 < uVar7) {
      iVar8 = unaff_r7[0xfb5];
      pcVar5 = (code *)unaff_r7[0xfb6];
      pcVar4 = (code *)0x82;
      while( true ) {
        uVar7 = (int)uVar7 >> 3;
        if (uVar16 < uVar7) {
          cVar27 = *(char *)(iVar12 + uVar16 * 8 + 4);
          iVar34 = *(int *)(iVar12 + uVar16 * 8);
          if (cVar27 == '\x01') {
            iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
          }
          else if (cVar27 == '\x02') {
            iVar34 = iVar34 << 0x10;
          }
        }
        else {
          piVar25 = (int *)unaff_r10[1];
          if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
            iVar34 = 0;
          }
          else {
            *piVar25 = 0x82;
            iVar12 = unaff_r10[2];
            uVar7 = unaff_r10[3] - iVar12 >> 3;
            iVar34 = 0;
          }
        }
        iVar8 = iVar8 + iVar34;
        uVar33 = uVar16 + 1;
        unaff_r7[0xfb5] = iVar8;
        if (uVar33 < uVar7) {
          iVar34 = *(int *)(iVar12 + uVar33 * 8);
          cVar27 = *(char *)(iVar12 + uVar33 * 8 + 4);
          if (cVar27 == '\x01') {
            iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
          }
          else if (cVar27 == '\x02') {
            iVar34 = iVar34 << 0x10;
          }
        }
        else {
          piVar25 = (int *)unaff_r10[1];
          if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
            *piVar25 = 0x82;
          }
          iVar34 = 0;
        }
        pcVar5 = pcVar5 + iVar34;
        unaff_r7[0xfb6] = (int)pcVar5;
        iVar34 = 0xc28c4c5;
        FUN_0c289c1c(unaff_r7 + 0x428,iVar8,pcVar5);
        uVar7 = uVar16 + 8;
        uVar16 = uVar16 + 2;
        if (uVar17 <= uVar7) break;
        iVar12 = unaff_r10[2];
        uVar7 = unaff_r10[3] - iVar12;
      }
      iVar12 = unaff_r10[2];
      uVar6 = extraout_s14_14;
      uVar36 = extraout_s15_14;
    }
    if (uVar16 < uVar17) {
      pcVar4 = (code *)unaff_r7[0xfb5];
      uVar16 = uVar16 + 5;
      unaff_r7[0xf] = uVar17;
      pcVar13 = (code *)unaff_r7[0xfb6];
      do {
        uVar17 = unaff_r10[3] - iVar12 >> 3;
        if (uVar17 <= uVar16 - 5) {
          piVar25 = (int *)unaff_r10[1];
          if (piVar25 == (int *)0x0) {
            iVar34 = 0;
            goto LAB_0c28cbae;
          }
          if (*piVar25 == 0) {
            *piVar25 = 0x82;
            iVar12 = unaff_r10[2];
            uVar17 = unaff_r10[3] - iVar12 >> 3;
            if (uVar16 - 4 < uVar17) goto LAB_0c28cbba;
            goto LAB_0c28ccde;
          }
          if (uVar16 - 4 < uVar17) goto LAB_0c28cbba;
LAB_0c28ce1a:
          pcVar19 = pcVar4;
          if (uVar16 - 3 < uVar17) goto LAB_0c28cbe0;
LAB_0c28ce24:
          pcVar19 = pcVar4;
          if (uVar17 <= uVar16 - 2) goto LAB_0c28ce2e;
LAB_0c28cc02:
          iVar34 = uVar16 * 8 + -0x10;
          cVar27 = *(char *)(iVar12 + iVar34 + 4);
          iVar34 = *(int *)(iVar12 + iVar34);
          if (cVar27 == '\x01') {
            pcVar29 = pcVar13 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
          }
          else if (cVar27 == '\x02') {
            pcVar29 = pcVar13 + iVar34 * 0x10000;
          }
          else {
            pcVar29 = pcVar13 + iVar34;
          }
          if (uVar17 <= uVar16 - 1) goto LAB_0c28cd56;
          goto LAB_0c28cc26;
        }
        iVar34 = uVar16 * 8 + -0x28;
        cVar27 = *(char *)(iVar12 + iVar34 + 4);
        iVar34 = *(int *)(iVar12 + iVar34);
        if (cVar27 == '\x01') {
          iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
        }
        else if (cVar27 == '\x02') {
          iVar34 = iVar34 << 0x10;
        }
LAB_0c28cbae:
        pcVar4 = pcVar4 + iVar34;
        if (uVar16 - 4 < uVar17) {
LAB_0c28cbba:
          iVar34 = uVar16 * 8 + -0x20;
          cVar27 = *(char *)(iVar12 + iVar34 + 4);
          iVar34 = *(int *)(iVar12 + iVar34);
          if (cVar27 == '\x01') {
            iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
          }
          else if (cVar27 == '\x02') {
            iVar34 = iVar34 << 0x10;
          }
          pcVar13 = pcVar13 + iVar34;
          pcVar19 = pcVar4;
          if (uVar16 - 3 < uVar17) goto LAB_0c28cbe0;
LAB_0c28cd0a:
          piVar25 = (int *)unaff_r10[1];
          pcVar19 = pcVar4;
          if (piVar25 == (int *)0x0) goto LAB_0c28cbfa;
          if (*piVar25 != 0) goto LAB_0c28ce24;
          *piVar25 = 0x82;
          iVar12 = unaff_r10[2];
          uVar17 = unaff_r10[3] - iVar12 >> 3;
          if (uVar16 - 2 < uVar17) goto LAB_0c28cc02;
        }
        else {
LAB_0c28ccde:
          piVar25 = (int *)unaff_r10[1];
          pcVar19 = pcVar4;
          if (piVar25 == (int *)0x0) {
            if (uVar17 <= uVar16 - 3) goto LAB_0c28cbfa;
          }
          else {
            if (*piVar25 != 0) goto LAB_0c28ce1a;
            *piVar25 = 0x82;
            iVar12 = unaff_r10[2];
            uVar17 = unaff_r10[3] - iVar12 >> 3;
            if (uVar17 <= uVar16 - 3) goto LAB_0c28cd0a;
          }
LAB_0c28cbe0:
          iVar34 = uVar16 * 8 + -0x18;
          cVar27 = *(char *)(iVar12 + iVar34 + 4);
          iVar34 = *(int *)(iVar12 + iVar34);
          if (cVar27 == '\x01') {
            pcVar4 = pcVar19 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
          }
          else if (cVar27 == '\x02') {
            pcVar4 = pcVar19 + iVar34 * 0x10000;
          }
          else {
            pcVar4 = pcVar19 + iVar34;
          }
LAB_0c28cbfa:
          if (uVar16 - 2 < uVar17) goto LAB_0c28cc02;
        }
        piVar25 = (int *)unaff_r10[1];
        pcVar29 = pcVar13;
        if (piVar25 == (int *)0x0) {
          pcVar5 = pcVar13;
          if (uVar16 - 1 < uVar17) goto LAB_0c28cc26;
joined_r0x0c28d07e:
          pcVar13 = pcVar29;
          in_r12 = pcVar13;
          if (uVar16 < uVar17) goto LAB_0c28cc46;
        }
        else {
          if (*piVar25 == 0) {
            *piVar25 = 0x82;
            iVar12 = unaff_r10[2];
            uVar17 = unaff_r10[3] - iVar12 >> 3;
            if (uVar16 - 1 < uVar17) goto LAB_0c28cc26;
LAB_0c28cd56:
            piVar25 = (int *)unaff_r10[1];
            pcVar5 = pcVar13;
            if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) goto joined_r0x0c28d07e;
            *piVar25 = 0x82;
            iVar12 = unaff_r10[2];
            uVar17 = unaff_r10[3] - iVar12 >> 3;
            pcVar13 = pcVar29;
          }
          else {
LAB_0c28ce2e:
            pcVar29 = pcVar13;
            pcVar5 = pcVar13;
            if (uVar17 <= uVar16 - 1) goto joined_r0x0c28d07e;
LAB_0c28cc26:
            iVar34 = uVar16 * 8 + -8;
            cVar27 = *(char *)(iVar12 + iVar34 + 4);
            iVar34 = *(int *)(iVar12 + iVar34);
            pcVar5 = pcVar13;
            pcVar13 = pcVar29;
            if (cVar27 == '\x01') {
              pcVar4 = pcVar4 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
            }
            else if (cVar27 == '\x02') {
              pcVar4 = pcVar4 + iVar34 * 0x10000;
            }
            else {
              pcVar4 = pcVar4 + iVar34;
            }
          }
          in_r12 = pcVar13;
          if (uVar16 < uVar17) {
LAB_0c28cc46:
            cVar27 = *(char *)(iVar12 + uVar16 * 8 + 4);
            iVar34 = *(int *)(iVar12 + uVar16 * 8);
            if (cVar27 == '\x01') {
              pcVar13 = in_r12 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
            }
            else if (cVar27 == '\x02') {
              pcVar13 = in_r12 + iVar34 * 0x10000;
            }
            else {
              pcVar13 = in_r12 + iVar34;
            }
          }
          else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            piVar25 = (int *)unaff_r10[1];
            if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
              *piVar25 = 0x82;
            }
          }
        }
        iVar34 = 0xc28cc75;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar19,pcVar5);
        unaff_r7[0xfb5] = (int)pcVar4;
        unaff_r7[0xfb6] = (int)pcVar13;
        uVar17 = uVar16 + 1;
        iVar12 = unaff_r10[2];
        uVar16 = uVar16 + 6;
        uVar6 = extraout_s14_17;
        uVar36 = extraout_s15_17;
      } while (uVar17 < (uint)unaff_r7[0xf]);
    }
    goto LAB_0c28c788;
  case (code *)0x1a:
    in_r12 = (code *)unaff_r10[2];
    iVar12 = unaff_r10[3] - (int)in_r12;
    pcVar5 = (code *)(iVar12 >> 3 & 0xfffffffd);
    pcVar13 = (code *)(iVar12 >> 3 & 2);
    if (pcVar13 < pcVar5) {
      iVar8 = unaff_r7[0xfb5];
      pcVar4 = (code *)unaff_r7[0xfb6];
      do {
        pcVar19 = (code *)(iVar12 >> 3);
        iVar12 = iVar8;
        if (((int)pcVar5 - (int)pcVar13) * -0x80000000 < 0) {
          if (pcVar13 < pcVar19) {
            iVar12 = *(int *)(in_r12 + (int)pcVar13 * 8);
            if (in_r12[(int)pcVar13 * 8 + 4] == (code)0x1) {
              iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
            }
            else if (in_r12[(int)pcVar13 * 8 + 4] == (code)0x2) {
              iVar12 = iVar12 << 0x10;
            }
          }
          else {
            piVar25 = (int *)unaff_r10[1];
            if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
              iVar12 = 0;
            }
            else {
              *piVar25 = 0x82;
              in_r12 = (code *)unaff_r10[2];
              pcVar19 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
              iVar12 = 0;
            }
          }
          iVar12 = iVar8 + iVar12;
          pcVar13 = pcVar13 + 1;
        }
        pcVar29 = pcVar13 + 1;
        iVar8 = iVar12;
        if (pcVar13 < pcVar19) {
          iVar34 = *(int *)(in_r12 + (int)pcVar13 * 8);
          if (in_r12[(int)pcVar13 * 8 + 4] == (code)0x1) {
            iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
          }
          else if (in_r12[(int)pcVar13 * 8 + 4] == (code)0x2) {
            iVar34 = iVar34 << 0x10;
          }
LAB_0c28c5f6:
          pcVar4 = pcVar4 + iVar34;
          if (pcVar29 < pcVar19) {
LAB_0c28c600:
            iVar8 = *(int *)(in_r12 + (int)pcVar29 * 8);
            if (in_r12[(int)pcVar29 * 8 + 4] == (code)0x1) {
              iVar8 = iVar12 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
            }
            else if (in_r12[(int)pcVar29 * 8 + 4] == (code)0x2) {
              iVar8 = iVar12 + iVar8 * 0x10000;
            }
            else {
              iVar8 = iVar8 + iVar12;
            }
            pcVar29 = pcVar4;
            if (pcVar13 + 2 < pcVar19) goto LAB_0c28c620;
LAB_0c28c700:
            piVar25 = (int *)unaff_r10[1];
            pcVar4 = pcVar29;
            if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) goto LAB_0c28c86c;
            *piVar25 = 0x82;
            in_r12 = (code *)unaff_r10[2];
            if (pcVar13 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto LAB_0c28c646;
          }
          else {
LAB_0c28c6dc:
            piVar25 = (int *)unaff_r10[1];
            pcVar29 = pcVar4;
            if (piVar25 == (int *)0x0) {
              if (pcVar19 <= pcVar13 + 2) goto LAB_0c28c86c;
            }
            else {
              if (*piVar25 != 0) goto LAB_0c28c862;
              *piVar25 = 0x82;
              in_r12 = (code *)unaff_r10[2];
              pcVar19 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
              if (pcVar19 <= pcVar13 + 2) goto LAB_0c28c700;
            }
LAB_0c28c620:
            iVar34 = *(int *)(in_r12 + (int)(pcVar13 + 2) * 8);
            if (in_r12[(int)(pcVar13 + 2) * 8 + 4] == (code)0x1) {
              pcVar4 = pcVar29 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
            }
            else if (in_r12[(int)(pcVar13 + 2) * 8 + 4] == (code)0x2) {
              pcVar4 = pcVar29 + iVar34 * 0x10000;
            }
            else {
              pcVar4 = pcVar29 + iVar34;
            }
            if (pcVar13 + 3 < pcVar19) {
LAB_0c28c646:
              iVar34 = *(int *)(in_r12 + (int)(pcVar13 + 3) * 8);
              cVar2 = in_r12[(int)(pcVar13 + 3) * 8 + 4];
              if (cVar2 == (code)0x1) goto LAB_0c28c884;
LAB_0c28c656:
              if (cVar2 == (code)0x2) {
                pcVar4 = pcVar4 + iVar34 * 0x10000;
              }
              else {
                pcVar4 = pcVar4 + iVar34;
              }
              goto LAB_0c28c660;
            }
          }
          piVar25 = (int *)unaff_r10[1];
          if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
            *piVar25 = 0x82;
          }
        }
        else {
          piVar25 = (int *)unaff_r10[1];
          if (piVar25 == (int *)0x0) {
            iVar34 = 0;
            goto LAB_0c28c5f6;
          }
          if (*piVar25 == 0) {
            *piVar25 = 0x82;
            in_r12 = (code *)unaff_r10[2];
            pcVar19 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
            if (pcVar29 < pcVar19) goto LAB_0c28c600;
            goto LAB_0c28c6dc;
          }
          if (pcVar29 < pcVar19) goto LAB_0c28c600;
LAB_0c28c862:
          pcVar29 = pcVar4;
          if (pcVar13 + 2 < pcVar19) goto LAB_0c28c620;
LAB_0c28c86c:
          pcVar28 = pcVar13 + 3;
          pcVar29 = pcVar4;
          if (pcVar28 < pcVar19) {
            iVar34 = *(int *)(in_r12 + (int)pcVar28 * 8);
            cVar2 = in_r12[(int)pcVar28 * 8 + 4];
            if (cVar2 != (code)0x1) goto LAB_0c28c656;
LAB_0c28c884:
            pcVar4 = pcVar4 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
          }
        }
LAB_0c28c660:
        iVar34 = 0xc28c675;
        FUN_0c28a040(unaff_r7 + 0x428,iVar12,pcVar29,iVar8);
        unaff_r7[0xfb5] = iVar8;
        pcVar13 = pcVar13 + 4;
        unaff_r7[0xfb6] = (int)pcVar4;
        if (pcVar5 <= pcVar13) goto LAB_0c28cb5c;
        in_r12 = (code *)unaff_r10[2];
        iVar12 = unaff_r10[3] - (int)in_r12;
      } while( true );
    }
    goto LAB_0c28cb60;
  case (code *)0x1b:
    pcVar4 = (code *)unaff_r10[2];
    iVar12 = unaff_r10[3] - (int)pcVar4;
    pcVar5 = (code *)(iVar12 >> 3 & 0xfffffffd);
    pcVar13 = (code *)(iVar12 >> 3 & 2);
    if (pcVar13 < pcVar5) {
      iVar8 = unaff_r7[0xfb6];
      iVar30 = unaff_r7[0xfb5];
      do {
        pcVar19 = (code *)(iVar12 >> 3);
        if (((int)pcVar5 - (int)pcVar13) * -0x80000000 < 0) {
          if (pcVar13 < pcVar19) {
            iVar34 = *(int *)(pcVar4 + (int)pcVar13 * 8);
            if (pcVar4[(int)pcVar13 * 8 + 4] == (code)0x1) {
              iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
            }
            else if (pcVar4[(int)pcVar13 * 8 + 4] == (code)0x2) {
              iVar34 = iVar34 << 0x10;
            }
          }
          else {
            piVar25 = (int *)unaff_r10[1];
            if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
              iVar34 = 0;
            }
            else {
              *piVar25 = 0x82;
              pcVar4 = (code *)unaff_r10[2];
              pcVar19 = (code *)(unaff_r10[3] - (int)pcVar4 >> 3);
              iVar34 = 0;
            }
          }
          iVar8 = iVar8 + iVar34;
          pcVar13 = pcVar13 + 1;
        }
        pcVar29 = pcVar13 + 1;
        if (pcVar13 < pcVar19) {
          iVar34 = *(int *)(pcVar4 + (int)pcVar13 * 8);
          if (pcVar4[(int)pcVar13 * 8 + 4] == (code)0x1) {
            iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
          }
          else if (pcVar4[(int)pcVar13 * 8 + 4] == (code)0x2) {
            iVar34 = iVar34 << 0x10;
          }
LAB_0c28c30e:
          iVar30 = iVar34 + iVar30;
          unaff_r7[0xf] = iVar30;
          if (pcVar29 < pcVar19) {
LAB_0c28c316:
            iVar34 = *(int *)(pcVar4 + (int)pcVar29 * 8);
            if (pcVar4[(int)pcVar29 * 8 + 4] == (code)0x1) {
              iVar30 = iVar30 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
            }
            else if (pcVar4[(int)pcVar29 * 8 + 4] == (code)0x2) {
              iVar30 = iVar30 + iVar34 * 0x10000;
            }
            else {
              iVar30 = iVar30 + iVar34;
            }
            if (pcVar13 + 2 < pcVar19) goto LAB_0c28c33e;
LAB_0c28c424:
            piVar25 = (int *)unaff_r10[1];
            if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) goto LAB_0c28c830;
            *piVar25 = 0x82;
            pcVar4 = (code *)unaff_r10[2];
            if (pcVar13 + 3 < (code *)(unaff_r10[3] - (int)pcVar4 >> 3)) goto LAB_0c28c366;
          }
          else {
LAB_0c28c3fa:
            piVar25 = (int *)unaff_r10[1];
            if (piVar25 == (int *)0x0) {
              if (pcVar19 <= pcVar13 + 2) goto LAB_0c28c830;
            }
            else {
              if (*piVar25 != 0) goto LAB_0c28c826;
              *piVar25 = 0x82;
              pcVar4 = (code *)unaff_r10[2];
              pcVar19 = (code *)(unaff_r10[3] - (int)pcVar4 >> 3);
              if (pcVar19 <= pcVar13 + 2) goto LAB_0c28c424;
            }
LAB_0c28c33e:
            iVar34 = *(int *)(pcVar4 + (int)(pcVar13 + 2) * 8);
            if (pcVar4[(int)(pcVar13 + 2) * 8 + 4] == (code)0x1) {
              iVar8 = iVar8 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
            }
            else if (pcVar4[(int)(pcVar13 + 2) * 8 + 4] == (code)0x2) {
              iVar8 = iVar8 + iVar34 * 0x10000;
            }
            else {
              iVar8 = iVar34 + iVar8;
            }
            if (pcVar13 + 3 < pcVar19) {
LAB_0c28c366:
              cVar2 = pcVar4[(int)(pcVar13 + 3) * 8 + 4];
              iVar34 = *(int *)(pcVar4 + (int)(pcVar13 + 3) * 8);
              if (cVar2 == (code)0x1) goto LAB_0c28c84c;
LAB_0c28c376:
              if (cVar2 == (code)0x2) {
                iVar30 = iVar30 + iVar34 * 0x10000;
              }
              else {
                iVar30 = iVar34 + iVar30;
              }
              goto LAB_0c28c380;
            }
          }
          piVar25 = (int *)unaff_r10[1];
          if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
            *piVar25 = 0x82;
          }
        }
        else {
          piVar25 = (int *)unaff_r10[1];
          if (piVar25 == (int *)0x0) {
            iVar34 = 0;
            goto LAB_0c28c30e;
          }
          if (*piVar25 == 0) {
            *piVar25 = 0x82;
            pcVar4 = (code *)unaff_r10[2];
            pcVar19 = (code *)(unaff_r10[3] - (int)pcVar4 >> 3);
            unaff_r7[0xf] = iVar30;
            if (pcVar29 < pcVar19) goto LAB_0c28c316;
            goto LAB_0c28c3fa;
          }
          unaff_r7[0xf] = iVar30;
          if (pcVar29 < pcVar19) goto LAB_0c28c316;
LAB_0c28c826:
          if (pcVar13 + 2 < pcVar19) goto LAB_0c28c33e;
LAB_0c28c830:
          pcVar29 = pcVar13 + 3;
          if (pcVar29 < pcVar19) {
            cVar2 = pcVar4[(int)pcVar29 * 8 + 4];
            iVar34 = *(int *)(pcVar4 + (int)pcVar29 * 8);
            if (cVar2 != (code)0x1) goto LAB_0c28c376;
LAB_0c28c84c:
            iVar30 = iVar30 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
          }
        }
LAB_0c28c380:
        in_r12 = pcVar13 + 3;
        iVar34 = 0xc28c391;
        FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
        unaff_r7[0xfb5] = iVar30;
        pcVar13 = pcVar13 + 4;
        unaff_r7[0xfb6] = iVar8;
        if (pcVar5 <= pcVar13) goto LAB_0c28cdfe;
        pcVar4 = (code *)unaff_r10[2];
        iVar12 = unaff_r10[3] - (int)pcVar4;
      } while( true );
    }
    goto LAB_0c28ce02;
  case (code *)0x1c:
    puVar15 = (undefined4 *)unaff_r7[0x16];
    pcVar19 = (code *)puVar15[3];
    if (pcVar19 < pcVar13) {
      puVar15[3] = pcVar19 + 1;
      unaff_r5 = (code *)((int)(char)*pcVar19 << 8);
      pcVar19 = pcVar19 + 1;
LAB_0c28c27e:
      if (pcVar19 < (code *)puVar15[2]) {
LAB_0c28d11e:
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
        unaff_r5 = (code *)((uint)(byte)*pcVar19 | (uint)unaff_r5);
      }
      else {
        piVar25 = *(int **)unaff_r7[0x16];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0x55;
        }
      }
    }
    else {
      piVar25 = (int *)*puVar15;
      if (piVar25 == (int *)0x0) {
        if (pcVar19 < (code *)puVar15[2]) {
          unaff_r5 = (code *)0x0;
          goto LAB_0c28d11e;
        }
      }
      else {
        if (*piVar25 == 0) {
          *piVar25 = 0x55;
          pcVar19 = (code *)puVar15[3];
          unaff_r5 = (code *)0x0;
          goto LAB_0c28c27e;
        }
        if (pcVar19 < (code *)puVar15[2]) {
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
    piVar25 = (int *)unaff_r10[1];
    if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
      *piVar25 = 0x82;
      pcVar13 = *(code **)(unaff_r7[0x16] + 8);
      pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
      break;
    }
    goto LAB_0c28c2c0;
  case (code *)0x1e:
  case (code *)0x1f:
    iVar12 = unaff_r10[2];
    iVar8 = unaff_r10[3] - iVar12;
    uVar7 = iVar8 >> 3 & 0xfffffffd;
    uVar17 = iVar8 >> 3 & 2;
    pcVar5 = (code *)(uint)(pcVar29 == (code *)0x1f);
    if (uVar17 < uVar7) {
      iVar30 = unaff_r7[0xfb5];
      unaff_r7[0xb] = uVar7;
      unaff_r7[0xc] = (int)pcVar5;
      pcVar13 = (code *)unaff_r7[0xfb6];
      do {
        uVar16 = iVar8 >> 3;
        unaff_r7[0xf] = iVar30;
        uVar7 = uVar17 + 1;
        if (unaff_r7[0xc] == 0) {
          if (uVar17 < uVar16) {
            cVar27 = *(char *)(iVar12 + uVar17 * 8 + 4);
            iVar34 = *(int *)(iVar12 + uVar17 * 8);
            if (cVar27 == '\x01') {
              iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
            }
            else if (cVar27 == '\x02') {
              iVar34 = iVar34 << 0x10;
            }
LAB_0c28b628:
            pcVar13 = pcVar13 + iVar34;
            if (uVar7 < uVar16) {
              cVar27 = *(char *)(iVar12 + uVar7 * 8 + 4);
              iVar8 = *(int *)(iVar12 + uVar7 * 8);
              if (cVar27 == '\x01') {
                iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
              }
              else if (cVar27 == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
            else {
              piVar25 = (int *)unaff_r10[1];
              if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) goto LAB_0c28cea8;
              *piVar25 = 0x82;
              iVar12 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar12 >> 3;
              iVar8 = 0;
            }
            uVar33 = uVar17 + 2;
            iVar8 = iVar30 + iVar8;
            unaff_r7[0xf] = iVar8;
            if (uVar33 < uVar16) {
              cVar27 = *(char *)(iVar12 + uVar33 * 8 + 4);
              iVar34 = *(int *)(iVar12 + uVar33 * 8);
              if (cVar27 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
              if (cVar27 == '\x02') {
                in_r12 = pcVar13 + iVar34 * 0x10000;
              }
              else {
                in_r12 = pcVar13 + iVar34;
              }
            }
            else {
              piVar25 = (int *)unaff_r10[1];
              iVar34 = iVar8;
              if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) goto LAB_0c28ced8;
              *piVar25 = 0x82;
              iVar12 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar12 >> 3;
              in_r12 = pcVar13;
            }
LAB_0c28b674:
            if (uVar16 <= uVar17 + 3) {
              piVar25 = (int *)unaff_r10[1];
              iVar34 = unaff_r7[0xf];
              if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                *piVar25 = 0x82;
              }
              goto LAB_0c28b698;
            }
LAB_0c28b67c:
            cVar27 = *(char *)(iVar12 + (uVar17 + 3) * 8 + 4);
            iVar34 = *(int *)(iVar12 + (uVar17 + 3) * 8);
            if (cVar27 == '\x01') {
              iVar34 = unaff_r7[0xf] + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
              goto LAB_0c28b698;
            }
            if (cVar27 == '\x02') {
              iVar34 = unaff_r7[0xf] + iVar34 * 0x10000;
              goto LAB_0c28b698;
            }
            iVar20 = unaff_r7[0xb] - uVar17;
            iVar34 = unaff_r7[0xf] + iVar34;
          }
          else {
            piVar25 = (int *)unaff_r10[1];
            iVar34 = 0;
            if (piVar25 == (int *)0x0) goto LAB_0c28b628;
            if (*piVar25 == 0) {
              *piVar25 = 0x82;
              iVar12 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar12 >> 3;
              goto LAB_0c28b628;
            }
LAB_0c28cea8:
            uVar33 = uVar17 + 2;
            iVar34 = iVar30;
            if (uVar33 < uVar16) {
              cVar27 = *(char *)(iVar12 + uVar33 * 8 + 4);
              iVar34 = *(int *)(iVar12 + uVar33 * 8);
              iVar8 = iVar30;
              if (cVar27 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
              in_r12 = pcVar13 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
              goto LAB_0c28b674;
            }
LAB_0c28ced8:
            iVar8 = iVar34;
            in_r12 = pcVar13;
            if (uVar17 + 3 < uVar16) goto LAB_0c28b67c;
LAB_0c28b698:
            iVar20 = unaff_r7[0xb] - uVar17;
          }
          iVar12 = iVar30;
          iVar30 = iVar34;
          pcVar5 = in_r12;
          if (iVar20 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            iVar34 = unaff_r10[2];
            uVar16 = uVar17 + 4;
            if (uVar16 < (uint)(unaff_r10[3] - iVar34 >> 3)) {
              cVar27 = *(char *)(iVar34 + uVar16 * 8 + 4);
              iVar34 = *(int *)(iVar34 + uVar16 * 8);
              if (cVar27 == '\x01') {
                pcVar5 = in_r12 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
              }
              else if (cVar27 == '\x02') {
                pcVar5 = in_r12 + iVar34 * 0x10000;
              }
              else {
                pcVar5 = in_r12 + iVar34;
              }
            }
            else {
              piVar25 = (int *)unaff_r10[1];
              if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                *piVar25 = 0x82;
              }
            }
            unaff_r7[0xc] = 1;
          }
          else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            unaff_r7[0xc] = 1;
            uVar7 = uVar17;
          }
        }
        else {
          pcVar5 = pcVar13;
          in_r12 = pcVar13;
          if (uVar17 < uVar16) {
            cVar27 = *(char *)(iVar12 + uVar17 * 8 + 4);
            iVar34 = *(int *)(iVar12 + uVar17 * 8);
            if (cVar27 == '\x01') {
              iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
            }
            else if (cVar27 == '\x02') {
              iVar34 = iVar34 << 0x10;
            }
LAB_0c28b53e:
            iVar30 = iVar30 + iVar34;
            unaff_r7[0xf] = iVar30;
            if (uVar7 < uVar16) {
              cVar27 = *(char *)(iVar12 + uVar7 * 8 + 4);
              iVar34 = *(int *)(iVar12 + uVar7 * 8);
              if (cVar27 == '\x01') {
                iVar8 = iVar30 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
                unaff_r7[0xf] = iVar8;
              }
              else if (cVar27 == '\x02') {
                iVar8 = iVar30 + iVar34 * 0x10000;
                unaff_r7[0xf] = iVar8;
              }
              else {
                unaff_r7[0xf] = iVar34 + iVar30;
                iVar8 = iVar34 + iVar30;
              }
LAB_0c28b566:
              if (uVar17 + 2 < uVar16) goto LAB_0c28b570;
              piVar25 = (int *)unaff_r10[1];
              if (piVar25 != (int *)0x0) {
                if (*piVar25 != 0) goto LAB_0c28d158;
                *piVar25 = 0x82;
                iVar12 = unaff_r10[2];
                uVar16 = unaff_r10[3] - iVar12 >> 3;
                iVar34 = 0;
                goto LAB_0c28b588;
              }
            }
            else {
              piVar25 = (int *)unaff_r10[1];
              iVar8 = iVar30;
              if (piVar25 != (int *)0x0) {
                if (*piVar25 != 0) goto LAB_0c28d148;
                *piVar25 = 0x82;
                iVar12 = unaff_r10[2];
                uVar16 = unaff_r10[3] - iVar12 >> 3;
                goto LAB_0c28b566;
              }
              if (uVar17 + 2 < uVar16) goto LAB_0c28b570;
            }
            if (uVar17 + 3 < uVar16) goto LAB_0c28b594;
LAB_0c28b5ae:
            if (unaff_r7[0xb] - uVar17 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
            unaff_r7[0xc] = 0;
            iVar12 = iVar30;
            uVar7 = uVar17;
            iVar30 = iVar8;
          }
          else {
            piVar25 = (int *)unaff_r10[1];
            if (piVar25 == (int *)0x0) {
              iVar34 = 0;
              goto LAB_0c28b53e;
            }
            if (*piVar25 == 0) {
              *piVar25 = 0x82;
              iVar12 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar12 >> 3;
              iVar34 = 0;
              goto LAB_0c28b53e;
            }
LAB_0c28d148:
            iVar8 = iVar30;
            if (uVar16 <= uVar17 + 2) {
LAB_0c28d158:
              if (uVar16 <= uVar17 + 3) goto LAB_0c28caca;
LAB_0c28b594:
              cVar27 = *(char *)(iVar12 + (uVar17 + 3) * 8 + 4);
              iVar34 = *(int *)(iVar12 + (uVar17 + 3) * 8);
              if (cVar27 == '\x01') {
                pcVar5 = in_r12 + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
              }
              else if (cVar27 == '\x02') {
                pcVar5 = in_r12 + iVar34 * 0x10000;
              }
              else {
                pcVar5 = in_r12 + iVar34;
              }
              goto LAB_0c28b5ae;
            }
LAB_0c28b570:
            cVar27 = *(char *)(iVar12 + (uVar17 + 2) * 8 + 4);
            iVar34 = *(int *)(iVar12 + (uVar17 + 2) * 8);
            if (cVar27 == '\x01') {
              iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
            }
            else if (cVar27 == '\x02') {
              iVar34 = iVar34 << 0x10;
            }
LAB_0c28b588:
            pcVar5 = pcVar13 + iVar34;
            in_r12 = pcVar5;
            if (uVar17 + 3 < uVar16) goto LAB_0c28b594;
            piVar25 = (int *)unaff_r10[1];
            if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
              *piVar25 = 0x82;
            }
LAB_0c28caca:
            in_r12 = pcVar5;
            if (unaff_r7[0xb] - uVar17 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
            iVar34 = unaff_r10[2];
            uVar16 = uVar17 + 4;
            if (uVar16 < (uint)(unaff_r10[3] - iVar34 >> 3)) {
              cVar27 = *(char *)(iVar34 + uVar16 * 8 + 4);
              iVar34 = *(int *)(iVar34 + uVar16 * 8);
              if (cVar27 == '\x01') {
                iVar34 = unaff_r7[0xf] + (iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe);
              }
              else if (cVar27 == '\x02') {
                iVar34 = unaff_r7[0xf] + iVar34 * 0x10000;
              }
              else {
                iVar34 = unaff_r7[0xf] + iVar34;
              }
            }
            else {
              piVar25 = (int *)unaff_r10[1];
              iVar34 = iVar8;
              if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                *piVar25 = 0x82;
              }
            }
            unaff_r7[0xc] = 0;
            iVar12 = iVar30;
            iVar30 = iVar34;
          }
        }
        pcVar4 = (code *)(uVar17 + 3);
        iVar34 = 0xc28b5d1;
        FUN_0c28a040(unaff_r7 + 0x428,iVar12,pcVar13,iVar8);
        unaff_r7[0xfb5] = iVar30;
        unaff_r7[0xfb6] = (int)pcVar5;
        uVar17 = uVar7 + 4;
        if ((uint)unaff_r7[0xb] <= uVar17) goto LAB_0c28c784;
        iVar12 = unaff_r10[2];
        iVar8 = unaff_r10[3] - iVar12;
        pcVar13 = pcVar5;
      } while( true );
    }
    goto LAB_0c28c788;
  default:
    if (pcVar29 < (code *)0xf7) {
      if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
      goto LAB_0c28d6e6;
      *(undefined4 *)unaff_r10[3] = pcVar29 + -0x8b;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c28c2b6;
    }
    pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
    if (pcVar29 < (code *)0xfb) {
      iVar12 = (int)(pcVar29 + -0xf7) * 0x100;
      if (pcVar19 < pcVar13) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
        iVar12 = iVar12 + (uint)(byte)*pcVar19;
      }
      else {
        piVar25 = *(int **)unaff_r7[0x16];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0x55;
        }
      }
      iVar12 = iVar12 + 0x6c;
    }
    else {
      if (pcVar29 == (code *)0xff) {
        if (pcVar19 < pcVar13) {
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
          uVar17 = (uint)(byte)*pcVar19 << 0x18;
          pcVar19 = pcVar19 + 1;
LAB_0c28d68a:
          pcVar13 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar19 < pcVar13) {
LAB_0c28ec42:
            pcVar29 = pcVar19 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar29;
            uVar7 = (uint)(byte)*pcVar19 << 0x10;
LAB_0c28d6b0:
            if (pcVar13 <= pcVar29) {
              piVar25 = *(int **)unaff_r7[0x16];
              if (piVar25 == (int *)0x0) {
                cVar27 = *(char *)(unaff_r7[0x17] + 8);
                goto LAB_0c28d6c4;
              }
              goto LAB_0c28ec5c;
            }
            pcVar19 = pcVar29 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar19;
            uVar16 = (uint)(byte)*pcVar29 << 8;
            goto LAB_0c28ec6c;
          }
          piVar25 = *(int **)unaff_r7[0x16];
          if (piVar25 != (int *)0x0) {
            if (*piVar25 == 0) {
              *piVar25 = 0x55;
              pcVar13 = *(code **)(unaff_r7[0x16] + 8);
              pcVar29 = *(code **)(unaff_r7[0x16] + 0xc);
              uVar7 = 0;
              goto LAB_0c28d6b0;
            }
            uVar7 = 0;
            goto LAB_0c28eccc;
          }
          cVar27 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
          uVar7 = 0;
LAB_0c28d6c4:
          uVar16 = 0;
        }
        else {
          puVar15 = (undefined4 *)unaff_r7[0x16];
          piVar25 = (int *)*puVar15;
          if (piVar25 == (int *)0x0) {
            pcVar13 = *(code **)(unaff_r7[0x16] + 8);
            if (pcVar13 <= pcVar19) {
              uVar17 = 0;
              goto LAB_0c28ec9e;
            }
            uVar17 = 0;
            goto LAB_0c28ec42;
          }
          if (*piVar25 == 0) {
            *piVar25 = 0x55;
            uVar17 = 0;
            pcVar19 = (code *)puVar15[3];
            goto LAB_0c28d68a;
          }
          pcVar13 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar19 < pcVar13) {
            uVar17 = 0;
            goto LAB_0c28ec42;
          }
          uVar7 = 0;
          uVar17 = 0;
LAB_0c28ec5c:
          if (*piVar25 == 0) {
            *piVar25 = 0x55;
            pcVar13 = *(code **)(unaff_r7[0x16] + 8);
            pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar16 = 0;
LAB_0c28ec6c:
            if (pcVar19 < pcVar13) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
              uVar17 = uVar17 | (byte)*pcVar19;
              cVar27 = *(char *)(unaff_r7[0x17] + 8);
            }
            else {
              piVar25 = *(int **)unaff_r7[0x16];
              if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
                *piVar25 = 0x55;
              }
              cVar27 = *(char *)(unaff_r7[0x17] + 8);
            }
          }
          else {
LAB_0c28eccc:
            uVar16 = 0;
            cVar27 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        uVar17 = uVar16 | uVar7 | uVar17;
        puVar3 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
        puVar10 = (uint *)unaff_r10[3];
        if (cVar27 == '\0') {
          if (puVar10 == puVar3) goto LAB_0c28d6e6;
          *puVar10 = uVar17;
          *(undefined1 *)(unaff_r10[3] + 4) = 0;
        }
        else {
          iVar12 = unaff_r7[0xd];
          if (64000 < uVar17 + 32000) {
            iVar12 = 1;
          }
          unaff_r7[0xd] = iVar12;
          if (puVar10 == puVar3) goto LAB_0c28d6e6;
          *puVar10 = uVar17;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
        }
        goto LAB_0c28c2b6;
      }
      iVar12 = (int)(pcVar29 + -0xfb) * 0x100;
      if (pcVar19 < pcVar13) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
        iVar12 = iVar12 + (uint)(byte)*pcVar19;
      }
      else {
        piVar25 = *(int **)unaff_r7[0x16];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0x55;
        }
      }
      iVar12 = -0x6c - iVar12;
    }
    if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c28d6e6;
    *(int *)unaff_r10[3] = iVar12;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
    unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c28c2c0:
    pcVar13 = *(code **)(unaff_r7[0x16] + 8);
    pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  }
  goto LAB_0c28b258;
LAB_0c28c784:
  iVar12 = unaff_r10[2];
  uVar6 = extraout_s14_00;
  uVar36 = extraout_s15_00;
  goto LAB_0c28c788;
LAB_0c28cdfe:
  pcVar4 = (code *)unaff_r10[2];
  uVar6 = extraout_s14_13;
  uVar36 = extraout_s15_13;
LAB_0c28ce02:
  iVar12 = unaff_r7[0x16];
  unaff_r10[3] = pcVar4;
  pcVar13 = *(code **)(iVar12 + 8);
  pcVar19 = *(code **)(iVar12 + 0xc);
  goto LAB_0c28b258;
LAB_0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  uVar6 = extraout_s14_16;
  uVar36 = extraout_s15_16;
LAB_0c28cb60:
  iVar12 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar13 = *(code **)(iVar12 + 8);
  pcVar19 = *(code **)(iVar12 + 0xc);
  goto LAB_0c28b258;
  do {
    while (iVar12 = iVar30 + -1, iVar8 = iVar20, 0x10 < iVar30) {
LAB_0c28c12e:
      iVar20 = iVar20 + -0x10;
      iVar30 = iVar12;
      if (*(int *)(iVar26 + 4) == 0) {
        *(undefined4 *)(iVar26 + 4) = 0x82;
      }
    }
LAB_0c28c148:
    iVar20 = iVar8 + -0x10;
    bVar35 = iVar30 != 0;
    iVar30 = iVar12;
  } while (bVar35);
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar8;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar12 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar6 = extraout_s14_12;
  uVar36 = extraout_s15_12;
  goto LAB_0c28b3ba;
FUN_0c34e578:
  FUN_0c34eb64(pcVar28,pcVar9);
  uVar17 = basketball(*(undefined2 *)(pcVar5 + -2));
  if (*(ushort *)(pcVar13 + 2) != uVar17) {
    pcVar4 = (code *)0xfffffffc;
  }
  do {
    pcVar13 = pcVar13 + 4;
    pcVar5 = pcVar5 + 4;
    if (pcVar13 == unaff_r5) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar28 = (code *)(uint)*(ushort *)(pcVar5 + -2);
  } while ((code *)0xfff < pcVar28);
  pcVar9 = (code *)(uint)*(ushort *)(pcVar13 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar17 = basketball(*(undefined2 *)(pcVar19 + -2));
  if (*(ushort *)(pcVar13 + 2) != uVar17) {
    pcVar4 = (code *)0xfffffffc;
  }
  do {
    pcVar28 = pcVar13 + 4;
    pcVar19 = pcVar19 + 4;
    if (pcVar28 == pcVar5) {
code_r0x0c34e592:
      uVar17 = basketball(0x724);
      if ((uVar17 & 0xe0) == 0x20) {
        sVar23 = 0x10a;
        do {
          sVar24 = sVar23 + 0x1c;
          FUN_0c34ec44(sVar23,4,5,0);
          sVar23 = sVar24;
        } while (sVar24 != 0x1ea);
        return pcVar4;
      }
      return pcVar4;
    }
code_r0x0c34e5e6:
    pcVar13 = pcVar28;
    if (*(ushort *)(pcVar19 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar19 + -2),*(undefined2 *)(pcVar28 + 2));
  } while( true );
LAB_0c28cee6:
  iVar12 = unaff_r10[2];
  uVar16 = uVar16 + 1;
  uVar6 = extraout_s14_04;
  uVar36 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar29 == (code *)0x18) {
    uVar17 = unaff_r10[3] - iVar12 >> 3;
    if (uVar16 < uVar17) {
      cVar27 = *(char *)(iVar12 + uVar16 * 8 + 4);
      iVar34 = *(int *)(iVar12 + uVar16 * 8);
      if (cVar27 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar27 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
    }
    else {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
        iVar34 = 0;
      }
      else {
        *piVar25 = 0x82;
        iVar12 = unaff_r10[2];
        uVar17 = unaff_r10[3] - iVar12 >> 3;
        iVar34 = 0;
      }
    }
    uVar16 = uVar16 + 1;
    unaff_r7[0xfb5] = iVar34 + unaff_r7[0xfb5];
    if (uVar16 < uVar17) {
      iVar34 = *(int *)(iVar12 + uVar16 * 8);
      cVar27 = *(char *)(iVar12 + uVar16 * 8 + 4);
      if (cVar27 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar27 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
    }
    else {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0x82;
      }
      iVar34 = 0;
    }
    unaff_r7[0xfb6] = iVar34 + unaff_r7[0xfb6];
    iVar34 = 0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar12 = unaff_r10[2];
    uVar6 = extraout_s14_18;
    uVar36 = extraout_s15_18;
  }
LAB_0c28c788:
  iVar8 = unaff_r7[0x16];
  unaff_r10[3] = iVar12;
  pcVar13 = *(code **)(iVar8 + 8);
  pcVar19 = *(code **)(iVar8 + 0xc);
LAB_0c28b258:
  if (pcVar19 < pcVar13) goto LAB_0c28b3ca;
LAB_0c28b25e:
  cVar27 = *(char *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (cVar27 != '\0') {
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
  if (cVar27 == '\0') {
LAB_0c28b466:
    pcVar29 = (code *)0xb;
    goto LAB_0c28b294;
  }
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
code_r0x0c28bdc2:
  iVar12 = unaff_r10[2];
  iVar8 = unaff_r10[3] - iVar12;
  uVar17 = iVar8 >> 3;
  if (unaff_r10[3] == iVar12) goto LAB_0c28b3ba;
  iVar30 = unaff_r7[0xfb5];
  pcVar5 = (code *)unaff_r7[0xfb6];
  uVar7 = 0;
  pcVar4 = (code *)0x82;
  while( true ) {
    uVar16 = iVar8 >> 3;
    if (uVar7 < uVar16) {
      cVar27 = *(char *)(iVar12 + uVar7 * 8 + 4);
      iVar34 = *(int *)(iVar12 + uVar7 * 8);
      if (cVar27 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar27 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
    }
    else {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
        iVar34 = 0;
      }
      else {
        *piVar25 = 0x82;
        iVar12 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar12 >> 3;
        iVar34 = 0;
      }
    }
    iVar30 = iVar30 + iVar34;
    uVar33 = uVar7 + 1;
    unaff_r7[0xfb5] = iVar30;
    if (uVar33 < uVar16) {
      iVar34 = *(int *)(iVar12 + uVar33 * 8);
      cVar27 = *(char *)(iVar12 + uVar33 * 8 + 4);
      if (cVar27 == '\x01') {
        iVar34 = iVar34 + 0x2000 + (iVar34 >> 0x1f) >> 0xe;
      }
      else if (cVar27 == '\x02') {
        iVar34 = iVar34 << 0x10;
      }
    }
    else {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0x82;
      }
      iVar34 = 0;
    }
    pcVar5 = pcVar5 + iVar34;
    uVar7 = uVar7 + 2;
    unaff_r7[0xfb6] = (int)pcVar5;
    iVar34 = 0xc28be23;
    FUN_0c289c1c(unaff_r7 + 0x428,iVar30,pcVar5);
    uVar6 = extraout_s14_08;
    uVar36 = extraout_s15_08;
    if (uVar17 <= uVar7) break;
    iVar12 = unaff_r10[2];
    iVar8 = unaff_r10[3] - iVar12;
  }
  goto LAB_0c28b3b6;
code_r0x0c28be72:
  piVar25 = (int *)unaff_r10[2];
  if ((8 < (uint)((int)unaff_r10[3] - (int)piVar25)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
    if (piVar25 == (int *)unaff_r10[3]) {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0x82;
      }
      iVar12 = 0;
    }
    else {
      iVar12 = *piVar25;
      if ((char)piVar25[1] == '\x01') {
        iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
      }
      else if ((char)piVar25[1] == '\x02') {
        iVar12 = iVar12 << 0x10;
      }
    }
    *(int *)unaff_r7[0xfb7] = iVar12 + unaff_r7[2];
  }
  cVar27 = *(char *)(unaff_r7[0x13] + 0x224);
  *(undefined1 *)((int)unaff_r7 + 99) = 1;
  if (cVar27 != '\0') goto LAB_0c28c77c;
  iVar12 = unaff_r10[3];
  if (iVar12 == unaff_r10[2]) {
    piVar25 = (int *)unaff_r10[1];
    if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
      *piVar25 = 0xa1;
    }
    iVar8 = 0;
  }
  else {
    unaff_r10[3] = iVar12 + -8;
    if (*(char *)(iVar12 + -4) == '\x01') {
      iVar8 = *(int *)(iVar12 + -8) + 0x2000 + (*(int *)(iVar12 + -8) >> 0x1f) >> 0xe;
    }
    else {
      iVar8 = *(int *)(iVar12 + -8);
      if (*(char *)(iVar12 + -4) == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
    }
  }
  iVar12 = unaff_r7[0xfb6];
  unaff_r7[0xfb6] = iVar8 + iVar12;
  if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
  iVar34 = 0xc28bef1;
  FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar8 + iVar12,unaff_r7 + 0xfb5);
  iVar12 = unaff_r10[2];
  uVar6 = extraout_s14_09;
  uVar36 = extraout_s15_09;
  goto LAB_0c28b3ba;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar9;
    bVar32 = *(byte *)((int)unaff_r7 + 2);
    while (bVar32 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar32 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar18 = (code *)((uint)(pcVar18 + -1) & 0xffff);
  } while (pcVar18 != (code *)0x0);
  pcVar28 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar13 == (code *)0x0) {
    pcVar18 = (code *)0x3;
    pcVar9 = (code *)0x0;
    do {
      *(char *)((int)unaff_r7 + 3) = (char)pcVar9;
FUN_0c34ea4a:
      bVar32 = *(byte *)((int)unaff_r7 + 3);
      while (bVar32 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
        bVar32 = *(byte *)((int)unaff_r7 + 3);
      }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      pcVar18 = (code *)((uint)(pcVar18 + -1) & 0xffff);
    } while (pcVar18 != (code *)0x0);
    return pcVar28;
  }
  pcVar4 = (code *)(**(code **)pcVar13)(3);
  return pcVar4;
}


