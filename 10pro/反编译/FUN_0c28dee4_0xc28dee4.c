// FUN_0c28dee4 @ 0xc28dee4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28dee4(void)

{
  longlong lVar1;
  code cVar2;
  code *pcVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint *puVar9;
  uint extraout_r1;
  undefined1 uVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  code *pcVar16;
  int iVar17;
  byte *pbVar18;
  code *pcVar19;
  code *pcVar20;
  short sVar21;
  short sVar22;
  uint unaff_r4;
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
  int unaff_r9;
  undefined4 *unaff_r10;
  byte bVar30;
  uint uVar31;
  code *pcVar32;
  int iVar33;
  bool in_CY;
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
  undefined4 extraout_s14_24;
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
  undefined4 extraout_s15_24;
  float unaff_s16;
  undefined8 uVar36;
  uint uStack_10;
  int *piStack_c;
  
  pcVar32 = (code *)((unaff_r9 - (unaff_r4 >> 1)) - (uint)!in_CY);
  iVar33 = 0xc28e0ad;
  FUN_0c286e5c();
  pcVar16 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  uVar24 = extraout_s14_24;
  uVar35 = extraout_s15_24;
LAB_0c28b258:
  if (pcVar19 < pcVar16) goto LAB_0c28b3ca;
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
  piVar23 = *(int **)(unaff_r7[0x17] + 4);
  if (piVar23 != (int *)0x0) goto LAB_0c28b300;
  iVar6 = unaff_r7[0x15];
  unaff_r7[0x15] = iVar6 + -1;
  if (iVar6 + -1 == 0) goto LAB_0c28ce62;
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
    iVar33 = 0xc28b3ab;
    FUN_0c28a44c(unaff_r7[0x17]);
    uVar24 = extraout_s14;
    uVar35 = extraout_s15;
    if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') {
LAB_0c28c77c:
      iVar33 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
      if (iVar33 == 0) {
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
      pcVar32 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
      if (unaff_r10 != (undefined4 *)0x0) {
        uVar24 = *unaff_r10;
        FUN_0c2812cc(uVar24,unaff_r10[2]);
        unaff_r10[2] = 0;
        pcVar32 = (code *)FUN_0c2812cc(uVar24);
      }
      return pcVar32;
    }
LAB_0c28b3b6:
    iVar6 = unaff_r10[2];
    break;
  case (code *)0x4:
    piVar23 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar23)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if (piVar23 == (int *)unaff_r10[3]) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar23;
        if ((char)piVar23[1] == '\x01') {
          iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar23[1] == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar6 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 != '\0') goto LAB_0c28c77c;
    iVar6 = unaff_r10[3];
    if (iVar6 == unaff_r10[2]) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
      }
      iVar7 = 0;
    }
    else {
      unaff_r10[3] = iVar6 + -8;
      if (*(char *)(iVar6 + -4) == '\x01') {
        iVar7 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar7 = *(int *)(iVar6 + -8);
        if (*(char *)(iVar6 + -4) == '\x02') {
          iVar7 = iVar7 << 0x10;
        }
      }
    }
    iVar6 = unaff_r7[0xfb6];
    unaff_r7[0xfb6] = iVar7 + iVar6;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
    iVar33 = 0xc28bef1;
    FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar7 + iVar6,unaff_r7 + 0xfb5);
    iVar6 = unaff_r10[2];
    uVar24 = extraout_s14_09;
    uVar35 = extraout_s15_09;
    break;
  case (code *)0x5:
    iVar6 = unaff_r10[2];
    iVar7 = unaff_r10[3] - iVar6;
    uVar14 = iVar7 >> 3;
    if (unaff_r10[3] != iVar6) {
      iVar28 = unaff_r7[0xfb5];
      unaff_r8 = (code *)unaff_r7[0xfb6];
      uVar5 = 0;
      unaff_r6 = (code *)0x82;
      while( true ) {
        uVar13 = iVar7 >> 3;
        if (uVar5 < uVar13) {
          cVar26 = *(char *)(iVar6 + uVar5 * 8 + 4);
          iVar33 = *(int *)(iVar6 + uVar5 * 8);
          if (cVar26 == '\x01') {
            iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar33 = iVar33 << 0x10;
          }
        }
        else {
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
            iVar33 = 0;
          }
          else {
            *piVar23 = 0x82;
            iVar6 = unaff_r10[2];
            uVar13 = unaff_r10[3] - iVar6 >> 3;
            iVar33 = 0;
          }
        }
        iVar28 = iVar28 + iVar33;
        uVar31 = uVar5 + 1;
        unaff_r7[0xfb5] = iVar28;
        if (uVar31 < uVar13) {
          iVar33 = *(int *)(iVar6 + uVar31 * 8);
          cVar26 = *(char *)(iVar6 + uVar31 * 8 + 4);
          if (cVar26 == '\x01') {
            iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar33 = iVar33 << 0x10;
          }
        }
        else {
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0x82;
          }
          iVar33 = 0;
        }
        unaff_r8 = unaff_r8 + iVar33;
        uVar5 = uVar5 + 2;
        unaff_r7[0xfb6] = (int)unaff_r8;
        iVar33 = 0xc28be23;
        FUN_0c289c1c(unaff_r7 + 0x428,iVar28,unaff_r8);
        uVar24 = extraout_s14_08;
        uVar35 = extraout_s15_08;
        if (uVar14 <= uVar5) break;
        iVar6 = unaff_r10[2];
        iVar7 = unaff_r10[3] - iVar6;
      }
      goto LAB_0c28b3b6;
    }
    break;
  case (code *)0x6:
  case (code *)0x7:
    goto code_r0x0c28bc2e;
  case (code *)0x8:
  case (code *)0x18:
    iVar6 = unaff_r10[2];
    uVar5 = unaff_r10[3] - iVar6;
    uVar14 = (int)uVar5 >> 3;
    if (0x28 < uVar5) {
      unaff_r6 = (code *)unaff_r7[0xfb5];
      pcVar16 = (code *)unaff_r7[0xfb6];
      uVar13 = 5;
      unaff_r8 = unaff_r6;
      goto LAB_0c28bb2e;
    }
    uVar13 = 0;
    goto LAB_0c28ceec;
  case (code *)0x9:
    if (cVar26 == '\0') goto LAB_0c28b3b6;
    if ((char)unaff_r7[0xf8c] != '\0') {
      *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
      iVar33 = 0xc28d811;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
      uVar24 = extraout_s14_21;
      uVar35 = extraout_s15_21;
      if ((char)unaff_r7[4000] != '\0') {
        iVar33 = 0xc28da1f;
        FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
        uVar24 = extraout_s14_22;
        uVar35 = extraout_s15_22;
      }
      *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
      *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
      *(undefined1 *)(unaff_r7 + 4000) = 0;
    }
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    iVar6 = unaff_r10[2];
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
    iVar6 = unaff_r10[3];
    if (iVar6 == unaff_r10[2]) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
        cVar26 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    else if (*(char *)(iVar6 + -4) == '\x02') {
      unaff_r10[3] = iVar6 + -8;
      pcVar25 = *(code **)(iVar6 + -8);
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
      iVar33 = 0xc28b96f;
      puVar12 = (undefined4 *)FUN_0c27e0e8(pcVar25);
      uVar24 = extraout_s14_03;
      uVar35 = extraout_s15_03;
      if (puVar12 == (undefined4 *)0x0) {
        pcVar25 = (code *)0xffffffff;
      }
      else {
        pcVar25 = (code *)*puVar12;
      }
    }
    puVar12 = (undefined4 *)unaff_r7[0x16];
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    iVar6 = unaff_r7[0x13];
    if (pcVar27 == (code *)0x1d) {
      pcVar25 = pcVar25 + *(int *)(iVar6 + 0x238);
      if (*(code **)(iVar6 + 0x230) <= pcVar25) goto LAB_0c28c77a;
      iVar7 = unaff_r7[0x13];
      iVar6 = unaff_r7[0x16];
      pcVar19 = *(code **)(*(int *)(iVar7 + 0x240) + (int)pcVar25 * 4);
      *(code **)(iVar6 + 0xc) = pcVar19;
      *(code **)(iVar6 + 4) = pcVar19;
      pcVar16 = *(code **)(*(int *)(iVar7 + 0x240) + (int)pcVar25 * 4 + 4);
      *(code **)(iVar6 + 8) = pcVar16;
    }
    else {
      pcVar25 = pcVar25 + *(int *)(iVar6 + 0x234);
      if (*(code **)(iVar6 + 0x22c) <= pcVar25) {
LAB_0c28c77a:
        pcVar25 = (code *)0x12;
        goto LAB_0c28c77c;
      }
      iVar6 = unaff_r7[0x13];
      pcVar19 = *(code **)(*(int *)(iVar6 + 0x23c) + (int)pcVar25 * 4);
      *(code **)(unaff_r7[0x16] + 4) = pcVar19;
      if (*(char *)(iVar6 + 0x30) == '\0') {
        pcVar16 = *(code **)(*(int *)(iVar6 + 0x23c) + (int)pcVar25 * 4 + 4);
      }
      else if (*(int *)(iVar6 + 0x260) == 0) {
        if (-1 < *(int *)(iVar6 + 0x25c)) {
          pcVar19 = pcVar19 + *(int *)(iVar6 + 0x25c);
        }
        *(code **)(unaff_r7[0x16] + 4) = pcVar19;
        pcVar16 = *(code **)(*(int *)(iVar6 + 0x23c) + (int)pcVar25 * 4 + 4);
      }
      else if (pcVar19 == (code *)0x0) {
        pcVar16 = (code *)0x0;
      }
      else {
        pcVar16 = pcVar19 + *(int *)(*(int *)(iVar6 + 0x260) + (int)pcVar25 * 4);
      }
      iVar6 = unaff_r7[0x16];
      *(code **)(iVar6 + 8) = pcVar16;
      *(code **)(iVar6 + 0xc) = pcVar19;
    }
    unaff_r7[0xe] = uVar14;
    goto LAB_0c28b258;
  case (code *)0xb:
    if (unaff_r7[0xe] < 1) {
LAB_0c28ce62:
      pcVar25 = (code *)0x12;
      goto LAB_0c28b4b2;
    }
    iVar6 = unaff_r7[0xe] + -1;
    unaff_r7[0xe] = iVar6;
    if (iVar6 < 0x11) {
      iVar6 = unaff_r7[9] + iVar6 * 0x10;
      unaff_r7[0x16] = iVar6;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      iVar6 = unaff_r7[9];
      unaff_r7[0x16] = iVar6;
    }
    pcVar16 = *(code **)(iVar6 + 8);
    pcVar19 = *(code **)(iVar6 + 0xc);
    goto LAB_0c28b258;
  case (code *)0xc:
    pcVar3 = (code *)unaff_r7[0x16];
    pcVar8 = *(code **)(pcVar3 + 0xc);
    if (pcVar16 <= pcVar8) {
      piVar23 = *(int **)pcVar3;
      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28d0d6;
      }
      else {
        *piVar23 = 0x55;
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
          cVar26 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28d0d6:
          if ((cVar26 != '\0') && (0 < unaff_r7[0x12])) {
LAB_0c28d0e4:
            iVar6 = unaff_r10[2];
            unaff_r7[0x12] = 0;
            break;
          }
        }
      }
      goto LAB_0c28b3b6;
    }
    pcVar19 = pcVar8 + 1;
    *(code **)(pcVar3 + 0xc) = pcVar19;
    pcVar16 = (code *)(uint)(byte)*pcVar8;
    if (pcVar16 == (code *)0x23) {
      iVar33 = 0xc28d7eb;
      FUN_0c28a20c();
      iVar6 = unaff_r10[2];
      uVar24 = extraout_s14_20;
      uVar35 = extraout_s15_20;
      break;
    }
    if ((code *)0x23 < pcVar16) {
      if ((pcVar16 != (code *)0x24) && (pcVar16 != (code *)0x25)) goto LAB_0c28b3b6;
LAB_0c28d29e:
      iVar33 = 0xc28d2b7;
      FUN_0c28a20c();
      pcVar16 = *(code **)(unaff_r7[0x16] + 8);
      pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
      uVar24 = extraout_s14_19;
      uVar35 = extraout_s15_19;
      goto LAB_0c28b258;
    }
    pcVar8 = (code *)((uint)(pcVar16 + -8) & 0xff);
    if (pcVar8 < (code *)0x1b) {
      pcVar3 = (code *)0x1820821;
      if ((1 << (int)pcVar8 & 0x1820821U) != 0) goto LAB_0c28b3b6;
      if (pcVar8 == (code *)0x1a) goto LAB_0c28d29e;
    }
    if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
    pcVar20 = pcVar19;
    if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
      if (unaff_r7[0x12] < 1) {
        pcVar15 = pcVar16 + -1;
        pcVar8 = (code *)0xc28de98;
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
          pcVar32 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 != (code *)0x0) {
            pcVar32 = (code *)(*pcRam20107120)(3);
            return pcVar32;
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
          return pcVar32;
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
            FUN_0c34dae0(pcVar16,0xc28de98,pcVar16 + -0x61);
          }
          pcVar32 = (code *)FUN_0c34d4c8(pcVar16);
          return pcVar32;
        default:
          goto LAB_0c28b3b6;
        }
      }
      if (pcVar16 != (code *)0x11) goto LAB_0c28d0e4;
      if (unaff_r7[3] < 1) {
        unaff_r7[0x12] = unaff_r7[0x12] + -1;
        iVar33 = 0xc28de71;
        FUN_0c286e5c();
        pcVar16 = *(code **)(unaff_r7[0x16] + 8);
        pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
        uVar24 = extraout_s14_23;
        uVar35 = extraout_s15_23;
      }
      else {
        unaff_r7[3] = unaff_r7[3] + -1;
        pcVar16 = *(code **)(unaff_r7[0x16] + 8);
      }
      goto LAB_0c28b258;
    }
    pcVar16 = pcVar16 + -1;
    pcVar15 = (code *)0xc28df2c;
    switch(pcVar16) {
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
        iVar33 = 5;
      }
      else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
        unaff_s16 = 800.0;
        iVar33 = 6;
      }
      else {
        if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
          bVar30 = 5;
          goto code_r0x0c34b2da;
        }
        unaff_s16 = 1600.0;
        iVar33 = 7;
      }
      bVar30 = *(byte *)(iVar33 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
      iVar33 = (int)unaff_r7 + 7;
      bRam000001e4 = bVar30 | bRam000001e4 & 0xf0;
      *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
      FUN_0c349adc(0,0x21,iVar33,1);
      iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
      *(int *)pcVar16 = iRam00000050;
      *(undefined1 *)((int)unaff_r7 + 7) = 4;
      FUN_0c349adc(0,2,iVar33,1);
      FUN_0c135d0c(10);
      cVar26 = -1;
      do {
        if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
          return (code *)0x0;
        }
        FUN_0c349b78(0,2,iVar33,1);
        cVar26 = cVar26 + -1;
      } while (cVar26 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      return (code *)0x0;
    case (code *)0x2:
      goto FUN_0c34e11a;
    case (code *)0x3:
FUN_0c34e380:
      pcVar32 = (code *)FUN_0c350400(0x201070f8,0);
      return pcVar32;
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
      pcVar32 = (code *)FUN_0c35047c();
      *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
      return pcVar32;
    case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      LAB_0c28df38 = SUB41(pcVar3,0);
FUN_0c34e08e:
      *(ulonglong *)(pcVar16 + 0x28) = CONCAT44(uVar35,uVar24);
      *(ulonglong *)(pcVar16 + 0x60) = CONCAT44(uVar35,uVar24);
      *(ulonglong *)(pcVar16 + 0x98) = CONCAT44(uVar35,uVar24);
      *(ulonglong *)(pcVar16 + 0xd0) = CONCAT44(uVar35,uVar24);
      *(int *)(pcVar16 + 0x140) = 0;
      *(int *)(pcVar16 + 0xc) = 0x2cd0b258;
      *(int *)(pcVar16 + 0x44) = 0x2cd0b258;
      *(int *)(pcVar16 + 0x7c) = 0x2cd0b258;
      *(int *)(pcVar16 + 0xb4) = 0x2cd0b258;
      pcVar16[0x34] = (code)0x0;
      pcVar16[0x6c] = SUB41(pcVar3,0);
      *(int *)(pcVar16 + 0x30) = 10000;
      *(int *)(pcVar16 + 0x68) = 10000;
      *(int *)(pcVar16 + 0xa0) = 10000;
      *(int *)(pcVar16 + 0xd8) = 10000;
      break;
    case (code *)0xd:
FUN_0c34e6ac:
      pcVar3 = pcVar8;
FUN_0c34e696:
      *(char *)(unaff_r7 + 2) = (char)pcVar3;
      pcVar19 = *(code **)pcVar19;
      *(char *)((int)unaff_r7 + 9) = (char)iVar33;
      *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
      *(char *)((int)unaff_r7 + 0xb) = (char)pcVar32;
      *(char *)((int)unaff_r7 + 0xd) = (char)pcVar15;
      (*pcVar19)(unaff_r7 + 2,7);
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
      pcVar32 = (code *)(*pcRam00000000)(1);
      if (pcRam20107120 != (code *)0x0) {
        pcVar32 = (code *)(*pcRam20107120)(3);
        return pcVar32;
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
      return pcVar32;
    case (code *)0xe:
      goto FUN_0c34e696;
    case (code *)0xf:
    case (code *)0x10:
      pcVar19 = (code *)LZCOUNT(unaff_r7);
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
      cVar2 = SUB41(pcVar15,0);
      uVar36 = FUN_0c83f708();
      pcVar8 = (code *)((ulonglong)uVar36 >> 0x20);
      *(short *)((int)uVar36 + 0x3c) = (short)unaff_r7;
      unaff_r7 = (int *)((int)uVar36 * 0x40000000);
      *(char *)(unaff_r7 + 1) = (char)pcVar16;
      uRam00000015 = 0x10;
      pcVar16[5] = cVar2;
      pcVar16[5] = SUB81((ulonglong)uVar36 >> 0x20,0);
      pcVar16[5] = (code)0x10;
      pcVar3 = (code *)0x10;
FUN_0c34e540:
      pcVar15 = (code *)&stack0x000002a8;
      pcVar3[5] = SUB41(pcVar16,0);
      pcVar3 = (code *)0x10;
      piStack_c = unaff_r7;
FUN_0c34e54e:
      if (pcVar3 == (code *)0x0) {
        unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
      }
      else {
        if (pcVar8 != (code *)0x0) {
          if (pcVar15 != (code *)0x0) {
            unaff_r6 = (code *)0x0;
            unaff_r8 = pcVar3 + 2;
            pcVar25 = pcVar3 + (int)pcVar8 * 4;
            pcVar16 = pcVar3;
            goto code_r0x0c34e56c;
          }
          pcVar19 = pcVar3 + 2;
          pcVar32 = pcVar3 + (int)pcVar8 * 4;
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
      if (pcVar3 != (code *)0x0) {
        piVar23 = *(int **)(*(int *)(pcVar3 + 0x140) + 0x18);
        (**(code **)(*piVar23 + 4))(piVar23,*(undefined1 *)(*(int *)(pcVar3 + 0x140) + 4),2,6);
        *(undefined4 *)(pcVar3 + 0x1a5a) = 0;
        shuffle_ball();
        FUN_0c3513f4();
        pcVar32 = (code *)FUN_0c34d4c8(pcVar3);
        if ((pcVar3[0x1a60] != (code)0x0) &&
           (pcVar32 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar3[0x1a60] != (code)0x0)) {
          pcVar32 = (code *)FUN_0c34dae0(pcVar3);
          return pcVar32;
        }
        return pcVar32;
      }
      FUN_0c124180(0x2cb6dfdc,0x6c5);
      uVar14 = extraout_r1;
      do {
        bVar30 = (byte)pcVar3;
        uStack_10 = (uint)pcVar3 & 0xff;
        while (bVar30 < 9) {
          bVar30 = (char)uStack_10 + 1;
          uStack_10 = (uint)bVar30;
        }
        uVar14 = uVar14 - 1 & 0xffff;
      } while (uVar14 != 0);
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
      pcVar32 = (code *)(*pcRam00000000)(1);
      if (pcRam00000000 != (code *)0x0) {
        pcVar32 = (code *)(*pcRam00000000)(3);
        return pcVar32;
      }
      sVar21 = 3;
      do {
        bVar30 = 0;
        do {
          bVar30 = bVar30 + 1;
        } while (bVar30 < 9);
        sVar21 = sVar21 + -1;
      } while (sVar21 != 0);
      return pcVar32;
    default:
      goto LAB_0c28b3b6;
    }
FUN_0c34e0ca:
    *(code **)(pcVar16 + 0x24) = pcVar16;
    *(code **)(pcVar16 + 0x5c) = pcVar16;
    *(code **)(pcVar16 + 0x94) = pcVar16;
    *(code **)(pcVar16 + 0xcc) = pcVar16;
    pcVar16[0xdc] = SUB41(pcVar27,0);
    pcVar16[0xa4] = SUB41(unaff_r10,0);
    indoor_skating(pcVar3);
    iVar33 = FUN_0c351d24();
    if (iVar33 == 0) {
      pcVar20 = *(code **)(pcVar16 + 0x140);
      pcVar3 = *(code **)(pcVar20 + 0x18);
      pcVar15 = (code *)0x0;
FUN_0c34e0f4:
      pcVar19 = pcVar16;
      (**(code **)(*(int *)pcVar3 + 8))(pcVar3,pcVar20[8],pcVar15);
      puVar12 = *(undefined4 **)(*(int *)(pcVar19 + 0x140) + 0x18);
      pcVar32 = (code *)(**(code **)*puVar12)
                                  (puVar12,*(undefined1 *)(*(int *)(pcVar19 + 0x140) + 4));
      pcVar16 = pcVar19;
      if ((int)pcVar32 < 0) {
        FUN_0c130d20(pcVar27,0x2cb6e43c,0x2cd0b248,pcVar32);
      }
      else {
        pcVar3 = *(code **)(*(int *)(pcVar19 + 0x140) + 0x18);
        pcVar8 = (code *)(uint)*(byte *)(*(int *)(pcVar19 + 0x140) + 4);
FUN_0c34e11a:
        pcVar25 = (code *)0x0;
        iVar33 = (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3,pcVar8,&UNK_0c40d9b9,pcVar19);
        if (iVar33 == 0) {
          FUN_0c130d20(pcVar27,0x2cb6e460,0x2cd0b248,0xfffffffb);
          pcVar32 = (code *)0xfffffffb;
        }
        else {
          piVar23 = *(int **)(*(int *)(pcVar16 + 0x140) + 0x18);
          pcVar32 = (code *)(**(code **)(*piVar23 + 4))
                                      (piVar23,*(undefined1 *)(*(int *)(pcVar16 + 0x140) + 4));
          if ((int)pcVar32 < 0) {
            FUN_0c130d20(pcVar27,0x2cb6e47c,0x2cd0b248,pcVar32);
          }
          else {
            unaff_r8 = (code *)((int)unaff_r8 << 2);
            pcVar27 = pcVar16;
FUN_0c34e142:
            while( true ) {
              pcVar32 = (code *)FUN_0c0e9c78(pcVar27,unaff_r8 + (int)pcVar25);
              if ((int)pcVar32 < 0) break;
              pcVar25 = pcVar25 + 1;
              pcVar27 = pcVar27 + 0x38;
              if (pcVar25 == (code *)0x4) {
                FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                return pcVar32;
              }
            }
            FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)pcVar25);
            if (((uint)pcVar25 & 0xff) != 0) {
              uVar14 = ((uint)pcVar25 & 0xff) - 1;
              pcVar27 = pcVar16 + (uVar14 & 0xff) * 0x38;
              pcVar19 = unaff_r8 + (uVar14 & 0xff);
              do {
                FUN_0c0e9cfc(pcVar27,pcVar19);
                bVar34 = pcVar19 != unaff_r8;
                pcVar27 = pcVar27 + -0x38;
                pcVar19 = pcVar19 + -1;
              } while (bVar34);
            }
          }
          (**(code **)(**(int **)(*(int *)(pcVar16 + 0x140) + 0x18) + 0x18))
                    (*(int **)(*(int *)(pcVar16 + 0x140) + 0x18),&UNK_0c40d9b9);
        }
      }
    }
    else {
      pcVar32 = (code *)-iVar33;
      FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar32);
    }
    aod_alarm_cb(pcVar16);
    return pcVar32;
  case (code *)0xd:
    iVar6 = unaff_r10[2];
    if (cVar26 != '\0') {
      iVar7 = unaff_r10[3];
      piVar23 = *(int **)(unaff_r7[0x13] + 0x24);
      if (iVar7 == iVar6) {
        piVar29 = (int *)unaff_r10[1];
        if ((piVar29 != (int *)0x0) && (*piVar29 == 0)) {
          *piVar29 = 0xa1;
        }
        iVar6 = 0;
      }
      else {
        unaff_r10[3] = iVar7 + -8;
        if (*(char *)(iVar7 + -4) == '\x01') {
          iVar6 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar6 = *(int *)(iVar7 + -8);
          if (*(char *)(iVar7 + -4) == '\x02') {
            iVar6 = iVar6 << 0x10;
          }
        }
      }
      *piVar23 = iVar6;
      *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
      iVar6 = unaff_r10[3];
      if (iVar6 == unaff_r10[2]) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0xa1;
        }
        iVar7 = 0;
      }
      else {
        unaff_r10[3] = iVar6 + -8;
        if (*(char *)(iVar6 + -4) == '\x01') {
          iVar7 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar7 = *(int *)(iVar6 + -8);
          if (*(char *)(iVar6 + -4) == '\x02') {
            iVar7 = iVar7 << 0x10;
          }
        }
      }
      iVar6 = unaff_r7[0x13];
      piVar23 = *(int **)(iVar6 + 0x20);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      *piVar23 = *piVar23 + iVar7;
      if (*(char *)(iVar6 + 0x2f) != '\0') goto LAB_0c28c77c;
      if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
      unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar7;
      iVar6 = unaff_r10[2];
    }
    break;
  case (code *)0xe:
    if ((cVar26 != '\0') && (unaff_r7[0x11] == 0)) {
      iVar33 = 0xc28c0e5;
      FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
      unaff_r7[0x24] = 0;
      unaff_r7[0x25] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
      unaff_r7[0x26] = 0;
      unaff_r7[0x27] = 0;
      unaff_r7[0x23] = unaff_r7[10];
      unaff_r7[0x3e] = 0;
      unaff_r7[0x36] = 0;
      iVar6 = unaff_r7[0xe];
      unaff_r7[0x28] = 0;
      unaff_r7[0x29] = 0;
      if (0 < iVar6) {
        iVar28 = unaff_r7[9] + (iVar6 + -1) * 0x10;
        iVar17 = unaff_r7[0x17];
        iVar7 = iVar6 + -1;
        iVar6 = iVar6 + -2;
        do {
          if (iVar7 < 0x11) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            if (iVar7 == 0) goto code_r0x0c28c14c;
          }
          else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            if (*(int *)(iVar17 + 4) == 0) {
              *(undefined4 *)(iVar17 + 4) = 0x82;
            }
          }
          iVar28 = iVar28 + -0x10;
          iVar7 = iVar6;
          iVar6 = iVar6 + -1;
        } while( true );
      }
      goto LAB_0c28c150;
    }
    piVar23 = (int *)unaff_r10[2];
    if ((((int)unaff_r10[3] - (int)piVar23 & 0xffffffdfU) == 8) &&
       (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar23) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        iVar33 = 0;
      }
      else {
        iVar33 = *piVar23;
        if ((char)piVar23[1] == '\x01') {
          iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar23[1] == '\x02') {
          iVar33 = iVar33 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar33 + unaff_r7[2];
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
        iVar6 = unaff_r10[2];
        iVar33 = unaff_r10[3];
        if (8 < (uint)(iVar33 - iVar6)) {
          if (unaff_r7[5] != 0) goto LAB_0c28c77a;
          if (iVar33 == iVar6) {
            piVar23 = (int *)unaff_r10[1];
            if (piVar23 == (int *)0x0) {
              iVar7 = unaff_r7[5];
LAB_0c28e1dc:
              iVar28 = iVar33;
              if (piVar23 != (int *)0x0) goto LAB_0c28e1de;
            }
            else {
              if (*piVar23 == 0) {
                *piVar23 = 0xa1;
LAB_0c28db4c:
                iVar7 = 0;
                iVar6 = unaff_r10[2];
                goto LAB_0c28db52;
              }
              iVar7 = unaff_r7[5];
LAB_0c28e1de:
              iVar28 = iVar33;
              if (*piVar23 == 0) {
                *piVar23 = 0xa1;
                iVar6 = unaff_r10[2];
                uVar24 = 0;
                goto LAB_0c28db78;
              }
            }
            uVar24 = 0;
LAB_0c28e1e4:
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
              *piVar23 = 0xa1;
              iVar6 = unaff_r10[2];
              iVar28 = unaff_r10[3];
            }
            iVar33 = 0;
          }
          else {
            if (*(char *)(iVar33 + -4) == '\x02') {
              unaff_r10[3] = iVar33 + -8;
              iVar7 = *(int *)(iVar33 + -8);
LAB_0c28db52:
              iVar33 = unaff_r10[3];
              if (iVar33 == iVar6) {
                piVar23 = (int *)unaff_r10[1];
                goto LAB_0c28e1dc;
              }
              if (*(char *)(iVar33 + -4) != '\x02') {
                piVar23 = (int *)unaff_r10[1];
                goto LAB_0c28ddb8;
              }
              unaff_r10[3] = iVar33 + -8;
              uVar24 = *(undefined4 *)(iVar33 + -8);
LAB_0c28db78:
              iVar28 = unaff_r10[3];
              iVar33 = iVar28;
              if (iVar28 == iVar6) goto LAB_0c28e1e4;
            }
            else {
              piVar23 = (int *)unaff_r10[1];
              if (piVar23 == (int *)0x0) {
                iVar7 = unaff_r7[5];
              }
              else {
                if (*piVar23 == 0) {
                  *piVar23 = 0xa0;
                  goto LAB_0c28db4c;
                }
                iVar7 = unaff_r7[5];
LAB_0c28ddb8:
                if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                  *piVar23 = 0xa0;
                  iVar6 = unaff_r10[2];
                  uVar24 = 0;
                  goto LAB_0c28db78;
                }
              }
              uVar24 = 0;
            }
            iVar28 = iVar33 + -8;
            unaff_r10[3] = iVar28;
            if (*(char *)(iVar33 + -4) == '\x01') {
              iVar33 = *(int *)(iVar33 + -8) + 0x2000 + (*(int *)(iVar33 + -8) >> 0x1f) >> 0xe;
            }
            else if (*(char *)(iVar33 + -4) == '\x02') {
              iVar33 = *(int *)(iVar33 + -8) << 0x10;
            }
            else {
              iVar33 = *(int *)(iVar33 + -8);
            }
          }
          unaff_r7[0xfb6] = iVar33;
          if (iVar28 == iVar6) {
            piVar23 = (int *)unaff_r10[1];
            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
              *piVar23 = 0xa1;
            }
            iVar33 = 0;
          }
          else {
            unaff_r10[3] = iVar28 + -8;
            if (*(char *)(iVar28 + -4) == '\x01') {
              iVar33 = *(int *)(iVar28 + -8) + 0x2000 + (*(int *)(iVar28 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar33 = *(int *)(iVar28 + -8);
              if (*(char *)(iVar28 + -4) == '\x02') {
                iVar33 = iVar33 << 0x10;
              }
            }
          }
          iVar6 = unaff_r7[0x13];
          unaff_r7[0xfb5] = iVar33;
          pcVar25 = (code *)FUN_0c285adc(iVar6,iVar7,unaff_r7 + 0x61);
          if (pcVar25 == (code *)0x0) {
            FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
            (**(code **)(iVar6 + 0x254))
                      (*(undefined4 *)(iVar6 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
            pcVar25 = (code *)FUN_0c285adc(iVar6,uVar24,unaff_r7 + 0x61);
            if (pcVar25 == (code *)0x0) {
              iVar33 = unaff_r7[0x17];
              FUN_0c28af84(iVar33,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
              (**(code **)(unaff_r7[0x13] + 0x254))
                        (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                         unaff_r7[99] - unaff_r7[0x62]);
              iVar33 = *(int *)(iVar33 + 4);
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
    iVar6 = unaff_r10[2];
    iVar7 = unaff_r10[3];
    if (iVar7 == iVar6) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
      }
LAB_0c28c08c:
      iVar7 = 0;
    }
    else {
      if (*(char *)(iVar7 + -4) != '\x02') {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0xa0;
        }
        goto LAB_0c28c08c;
      }
      unaff_r10[3] = iVar7 + -8;
      iVar7 = *(int *)(iVar7 + -8);
      if (iVar7 < 0) break;
    }
    *(int *)(unaff_r7[0x17] + 0x78) = iVar7;
    iVar6 = unaff_r10[2];
    break;
  case (code *)0x10:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
    iVar6 = unaff_r7[0x17];
    if (*(int *)(iVar6 + 0x60) == 0) goto LAB_0c28ce62;
    iVar33 = 0xc28bf21;
    iVar7 = (**(code **)(*(int *)(iVar6 + 0x224) + 0xc))
                      (iVar6 + 0x5c,*(undefined4 *)(iVar6 + 0x78),*(undefined4 *)(iVar6 + 0x7c),
                       *(undefined4 *)(iVar6 + 0x80));
    uVar24 = extraout_s14_10;
    uVar35 = extraout_s15_10;
    if (iVar7 != 0) {
      iVar33 = 0xc28bf33;
      pcVar25 = (code *)(**(code **)(*(int *)(iVar6 + 0x224) + 0x10))
                                  (iVar6 + 0x5c,*(undefined4 *)(iVar6 + 0x78),
                                   *(undefined4 *)(iVar6 + 0x7c),*(undefined4 *)(iVar6 + 0x80));
      uVar24 = extraout_s14_11;
      uVar35 = extraout_s15_11;
      if (pcVar25 == (code *)0x0) goto LAB_0c28bf38;
      iVar33 = *(int *)(unaff_r7[0x17] + 4);
      goto LAB_0c28b4ac;
    }
LAB_0c28bf38:
    unaff_r6 = (code *)unaff_r10[2];
    pcVar16 = (code *)unaff_r10[3];
    if (pcVar16 == unaff_r6) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
        pcVar16 = (code *)unaff_r10[3];
      }
      goto LAB_0c28d2f0;
    }
    if (pcVar16[-4] != (code)0x2) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa0;
        pcVar16 = (code *)unaff_r10[3];
      }
      goto LAB_0c28d2f0;
    }
    unaff_r10[3] = pcVar16 + -8;
    uVar14 = *(uint *)(pcVar16 + -8);
    unaff_r7[0xf] = (int)(pcVar16 + -8);
    if ((uint)unaff_r7[8] < uVar14) goto LAB_0c28c77a;
    iVar33 = *(int *)(unaff_r7[0x17] + 0x70) * uVar14;
    iVar6 = unaff_r7[0xf] - (int)unaff_r6;
    pcVar19 = (code *)((iVar6 >> 3) - iVar33);
    pcVar16 = pcVar19 + uVar14;
    if (uVar14 != 0) {
      *unaff_r7 = iVar33;
      unaff_r7[1] = uVar14;
      unaff_r7[0xb] = (int)pcVar16;
      goto LAB_0c28bf86;
    }
    pcVar16 = (code *)unaff_r7[0xf];
    goto LAB_0c28d2f0;
  case (code *)0x13:
  case (code *)0x14:
    iVar6 = unaff_r10[2];
    if (((uint)(unaff_r10[3] - iVar6) < 9) || ((char)unaff_r7[0x24] == '\0')) {
      iVar33 = 0xc28b6dd;
      FUN_0c28a44c(unaff_r7[0x17]);
      if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
      uVar14 = unaff_r7[0x3e] + unaff_r7[0x36];
      unaff_r6 = (code *)0x0;
      if (pcVar27 == (code *)0x13) {
        uVar24 = extraout_s14_01;
        uVar35 = extraout_s15_01;
        if (uVar14 < 0x61) {
          uVar5 = uVar14 + 7 >> 3;
          unaff_r7[0x25] = uVar14;
          unaff_r7[0x26] = uVar5;
          *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
          if (uVar14 != 0) {
            puVar12 = (undefined4 *)unaff_r7[0x16];
            puVar11 = (undefined1 *)puVar12[3];
            if (puVar11 < (undefined1 *)puVar12[2]) {
              puVar12[3] = puVar11 + 1;
              uVar10 = *puVar11;
              uVar5 = unaff_r7[0x26];
            }
            else {
              piVar23 = (int *)*puVar12;
              uVar10 = 0;
              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                *piVar23 = 0x55;
                uVar5 = unaff_r7[0x26];
              }
            }
            *(undefined1 *)(unaff_r7 + 0x27) = uVar10;
            if (1 < uVar5) {
              puVar12 = (undefined4 *)unaff_r7[0x16];
              puVar11 = (undefined1 *)puVar12[3];
              if (puVar11 < (undefined1 *)puVar12[2]) {
                puVar12[3] = puVar11 + 1;
                uVar10 = *puVar11;
                uVar5 = unaff_r7[0x26];
              }
              else {
                piVar23 = (int *)*puVar12;
                if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                  uVar10 = 0;
                }
                else {
                  *piVar23 = 0x55;
                  uVar5 = unaff_r7[0x26];
                  uVar10 = 0;
                }
              }
              *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar10;
              if (2 < uVar5) {
                puVar12 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar12[3];
                if (puVar11 < (undefined1 *)puVar12[2]) {
                  puVar12[3] = puVar11 + 1;
                  uVar10 = *puVar11;
                  uVar5 = unaff_r7[0x26];
                }
                else {
                  piVar23 = (int *)*puVar12;
                  if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                    uVar10 = 0;
                  }
                  else {
                    *piVar23 = 0x55;
                    uVar5 = unaff_r7[0x26];
                    uVar10 = 0;
                  }
                }
                *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar10;
                if (3 < uVar5) {
                  puVar12 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar12[3];
                  if (puVar11 < (undefined1 *)puVar12[2]) {
                    puVar12[3] = puVar11 + 1;
                    uVar10 = *puVar11;
                    uVar5 = unaff_r7[0x26];
                  }
                  else {
                    piVar23 = (int *)*puVar12;
                    if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                      uVar10 = 0;
                    }
                    else {
                      *piVar23 = 0x55;
                      uVar5 = unaff_r7[0x26];
                      uVar10 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar10;
                  if (4 < uVar5) {
                    puVar12 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar12[3];
                    if (puVar11 < (undefined1 *)puVar12[2]) {
                      puVar12[3] = puVar11 + 1;
                      uVar10 = *puVar11;
                      uVar5 = unaff_r7[0x26];
                    }
                    else {
                      piVar23 = (int *)*puVar12;
                      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                        uVar10 = 0;
                      }
                      else {
                        *piVar23 = 0x55;
                        uVar5 = unaff_r7[0x26];
                        uVar10 = 0;
                      }
                    }
                    *(undefined1 *)(unaff_r7 + 0x28) = uVar10;
                    if (5 < uVar5) {
                      puVar12 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar12[3];
                      if (puVar11 < (undefined1 *)puVar12[2]) {
                        puVar12[3] = puVar11 + 1;
                        uVar10 = *puVar11;
                        uVar5 = unaff_r7[0x26];
                      }
                      else {
                        piVar23 = (int *)*puVar12;
                        if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                          uVar10 = 0;
                        }
                        else {
                          *piVar23 = 0x55;
                          uVar5 = unaff_r7[0x26];
                          uVar10 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar10;
                      if (6 < uVar5) {
                        puVar12 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar12[3];
                        if (puVar11 < (undefined1 *)puVar12[2]) {
                          puVar12[3] = puVar11 + 1;
                          uVar10 = *puVar11;
                          uVar5 = unaff_r7[0x26];
                        }
                        else {
                          piVar23 = (int *)*puVar12;
                          if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                            uVar10 = 0;
                          }
                          else {
                            *piVar23 = 0x55;
                            uVar5 = unaff_r7[0x26];
                            uVar10 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar10;
                        if (7 < uVar5) {
                          puVar12 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar12[3];
                          if (puVar11 < (undefined1 *)puVar12[2]) {
                            puVar12[3] = puVar11 + 1;
                            uVar10 = *puVar11;
                            uVar5 = unaff_r7[0x26];
                          }
                          else {
                            piVar23 = (int *)*puVar12;
                            if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                              uVar10 = 0;
                            }
                            else {
                              *piVar23 = 0x55;
                              uVar5 = unaff_r7[0x26];
                              uVar10 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar10;
                          if (8 < uVar5) {
                            puVar12 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar12[3];
                            if (puVar11 < (undefined1 *)puVar12[2]) {
                              puVar12[3] = puVar11 + 1;
                              uVar10 = *puVar11;
                              uVar5 = unaff_r7[0x26];
                            }
                            else {
                              piVar23 = (int *)*puVar12;
                              if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                                uVar10 = 0;
                              }
                              else {
                                *piVar23 = 0x55;
                                uVar5 = unaff_r7[0x26];
                                uVar10 = 0;
                              }
                            }
                            *(undefined1 *)(unaff_r7 + 0x29) = uVar10;
                            if (9 < uVar5) {
                              puVar12 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar12[3];
                              if (puVar11 < (undefined1 *)puVar12[2]) {
                                puVar12[3] = puVar11 + 1;
                                uVar10 = *puVar11;
                                uVar5 = unaff_r7[0x26];
                              }
                              else {
                                piVar23 = (int *)*puVar12;
                                if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                                  uVar10 = 0;
                                }
                                else {
                                  *piVar23 = 0x55;
                                  uVar5 = unaff_r7[0x26];
                                  uVar10 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar10;
                              if (10 < uVar5) {
                                puVar12 = (undefined4 *)unaff_r7[0x16];
                                puVar11 = (undefined1 *)puVar12[3];
                                if (puVar11 < (undefined1 *)puVar12[2]) {
                                  puVar12[3] = puVar11 + 1;
                                  uVar10 = *puVar11;
                                  uVar5 = unaff_r7[0x26];
                                }
                                else {
                                  piVar23 = (int *)*puVar12;
                                  if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
                                    uVar10 = 0;
                                  }
                                  else {
                                    *piVar23 = 0x55;
                                    uVar5 = unaff_r7[0x26];
                                    uVar10 = 0;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar10;
                                if (0xb < uVar5) {
                                  puVar12 = (undefined4 *)unaff_r7[0x16];
                                  pbVar18 = (byte *)puVar12[3];
                                  if (pbVar18 < (byte *)puVar12[2]) {
                                    puVar12[3] = pbVar18 + 1;
                                    unaff_r6 = (code *)(uint)*pbVar18;
                                  }
                                  else {
                                    piVar23 = (int *)*puVar12;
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
        }
        else {
          piVar23 = (int *)unaff_r7[0x23];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0x12;
            iVar6 = unaff_r10[2];
            break;
          }
        }
        goto LAB_0c28b3b6;
      }
      func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
      iVar33 = unaff_r7[0x17];
      unaff_r7[0x2a] = unaff_r7[10];
      unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
      uVar10 = *(undefined1 *)(iVar33 + 0xb8);
      unaff_r7[0x65] = unaff_r7[0x10];
      unaff_r7[0x2c] = 0;
      unaff_r7[0x2d] = 0;
      unaff_r7[0x2e] = 0;
      unaff_r7[0x2f] = 0;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x30] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x191) = uVar10;
      unaff_r7[0x61] = iVar33;
      unaff_r7[0x62] = (int)(unaff_r7 + 3000);
      if (uVar14 < 0x61) {
        *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
        uVar5 = uVar14 + 7 >> 3;
        unaff_r7[0x2c] = uVar14;
        unaff_r7[0x2d] = uVar5;
        if (uVar14 != 0) {
          puVar12 = (undefined4 *)unaff_r7[0x16];
          puVar11 = (undefined1 *)puVar12[3];
          if (puVar11 < (undefined1 *)puVar12[2]) {
            puVar12[3] = puVar11 + 1;
            uVar10 = *puVar11;
          }
          else {
            piVar23 = (int *)*puVar12;
            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
              *piVar23 = 0x55;
            }
            uVar10 = 0;
          }
          *(undefined1 *)(unaff_r7 + 0x2e) = uVar10;
          if (uVar5 != 1) {
            puVar12 = (undefined4 *)unaff_r7[0x16];
            puVar11 = (undefined1 *)puVar12[3];
            if (puVar11 < (undefined1 *)puVar12[2]) {
              puVar12[3] = puVar11 + 1;
              uVar10 = *puVar11;
            }
            else {
              piVar23 = (int *)*puVar12;
              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                *piVar23 = 0x55;
              }
              uVar10 = 0;
            }
            *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar10;
            if (uVar5 != 2) {
              puVar12 = (undefined4 *)unaff_r7[0x16];
              puVar11 = (undefined1 *)puVar12[3];
              if (puVar11 < (undefined1 *)puVar12[2]) {
                puVar12[3] = puVar11 + 1;
                uVar10 = *puVar11;
              }
              else {
                piVar23 = (int *)*puVar12;
                if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                  *piVar23 = 0x55;
                }
                uVar10 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xba) = uVar10;
              if (uVar5 != 3) {
                puVar12 = (undefined4 *)unaff_r7[0x16];
                puVar11 = (undefined1 *)puVar12[3];
                if (puVar11 < (undefined1 *)puVar12[2]) {
                  puVar12[3] = puVar11 + 1;
                  uVar10 = *puVar11;
                }
                else {
                  piVar23 = (int *)*puVar12;
                  if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                    *piVar23 = 0x55;
                  }
                  uVar10 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar10;
                if (uVar5 != 4) {
                  puVar12 = (undefined4 *)unaff_r7[0x16];
                  puVar11 = (undefined1 *)puVar12[3];
                  if (puVar11 < (undefined1 *)puVar12[2]) {
                    puVar12[3] = puVar11 + 1;
                    uVar10 = *puVar11;
                  }
                  else {
                    piVar23 = (int *)*puVar12;
                    if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                      *piVar23 = 0x55;
                    }
                    uVar10 = 0;
                  }
                  *(undefined1 *)(unaff_r7 + 0x2f) = uVar10;
                  if (uVar5 != 5) {
                    puVar12 = (undefined4 *)unaff_r7[0x16];
                    puVar11 = (undefined1 *)puVar12[3];
                    if (puVar11 < (undefined1 *)puVar12[2]) {
                      puVar12[3] = puVar11 + 1;
                      uVar10 = *puVar11;
                    }
                    else {
                      piVar23 = (int *)*puVar12;
                      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                        *piVar23 = 0x55;
                      }
                      uVar10 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar10;
                    if (uVar5 != 6) {
                      puVar12 = (undefined4 *)unaff_r7[0x16];
                      puVar11 = (undefined1 *)puVar12[3];
                      if (puVar11 < (undefined1 *)puVar12[2]) {
                        puVar12[3] = puVar11 + 1;
                        uVar10 = *puVar11;
                      }
                      else {
                        piVar23 = (int *)*puVar12;
                        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                          *piVar23 = 0x55;
                        }
                        uVar10 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar10;
                      if (uVar5 != 7) {
                        puVar12 = (undefined4 *)unaff_r7[0x16];
                        puVar11 = (undefined1 *)puVar12[3];
                        if (puVar11 < (undefined1 *)puVar12[2]) {
                          puVar12[3] = puVar11 + 1;
                          uVar10 = *puVar11;
                        }
                        else {
                          piVar23 = (int *)*puVar12;
                          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                            *piVar23 = 0x55;
                          }
                          uVar10 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar10;
                        if (uVar5 != 8) {
                          puVar12 = (undefined4 *)unaff_r7[0x16];
                          puVar11 = (undefined1 *)puVar12[3];
                          if (puVar11 < (undefined1 *)puVar12[2]) {
                            puVar12[3] = puVar11 + 1;
                            uVar10 = *puVar11;
                          }
                          else {
                            piVar23 = (int *)*puVar12;
                            if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                              *piVar23 = 0x55;
                            }
                            uVar10 = 0;
                          }
                          *(undefined1 *)(unaff_r7 + 0x30) = uVar10;
                          if (uVar5 != 9) {
                            puVar12 = (undefined4 *)unaff_r7[0x16];
                            puVar11 = (undefined1 *)puVar12[3];
                            if (puVar11 < (undefined1 *)puVar12[2]) {
                              puVar12[3] = puVar11 + 1;
                              uVar10 = *puVar11;
                            }
                            else {
                              piVar23 = (int *)*puVar12;
                              if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                                *piVar23 = 0x55;
                              }
                              uVar10 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar10;
                            if (uVar5 != 10) {
                              puVar12 = (undefined4 *)unaff_r7[0x16];
                              puVar11 = (undefined1 *)puVar12[3];
                              if (puVar11 < (undefined1 *)puVar12[2]) {
                                puVar12[3] = puVar11 + 1;
                                uVar10 = *puVar11;
                              }
                              else {
                                piVar23 = (int *)*puVar12;
                                if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
                                  *piVar23 = 0x55;
                                }
                                uVar10 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar10;
                              if (uVar5 == 0xc) {
                                puVar12 = (undefined4 *)unaff_r7[0x16];
                                pbVar18 = (byte *)puVar12[3];
                                if (pbVar18 < (byte *)puVar12[2]) {
                                  puVar12[3] = pbVar18 + 1;
                                  unaff_r6 = (code *)(uint)*pbVar18;
                                }
                                else {
                                  piVar23 = (int *)*puVar12;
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
      else if (*(int *)(iVar33 + 4) == 0) {
        *(undefined4 *)(iVar33 + 4) = 0x12;
      }
      iVar33 = 0xc28b91b;
      FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
      iVar6 = unaff_r10[2];
      uVar24 = extraout_s14_02;
      uVar35 = extraout_s15_02;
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
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar23;
        if ((char)piVar23[1] == '\x01') {
          iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar23[1] == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar6 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 != '\0') goto LAB_0c28c77c;
    iVar6 = unaff_r10[2];
    iVar7 = unaff_r10[3];
    if (iVar7 == iVar6) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
        iVar6 = unaff_r10[2];
        iVar17 = unaff_r10[3];
        iVar28 = 0;
        goto LAB_0c28bd5e;
      }
      iVar28 = unaff_r7[0xfb6];
LAB_0c28d87c:
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
      }
      iVar6 = 0;
    }
    else {
      iVar17 = iVar7 + -8;
      unaff_r10[3] = iVar17;
      if (*(char *)(iVar7 + -4) == '\x01') {
        iVar28 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar28 = *(int *)(iVar7 + -8);
        if (*(char *)(iVar7 + -4) == '\x02') {
          iVar28 = iVar28 << 0x10;
        }
      }
LAB_0c28bd5e:
      iVar28 = iVar28 + unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar28;
      if (iVar17 == iVar6) {
        piVar23 = (int *)unaff_r10[1];
        goto LAB_0c28d87c;
      }
      unaff_r10[3] = iVar17 + -8;
      if (*(char *)(iVar17 + -4) == '\x01') {
        iVar6 = *(int *)(iVar17 + -8) + 0x2000 + (*(int *)(iVar17 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar6 = *(int *)(iVar17 + -8);
        if (*(char *)(iVar17 + -4) == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
    }
    iVar7 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar6 + iVar7;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
    iVar33 = 0xc28bdbb;
    FUN_0c289f8c(unaff_r7 + 0x428,iVar6 + iVar7,iVar28);
    iVar6 = unaff_r10[2];
    uVar24 = extraout_s14_07;
    uVar35 = extraout_s15_07;
    break;
  case (code *)0x16:
    piVar23 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar23)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar23) {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar23;
        if ((char)piVar23[1] == '\x01') {
          iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar23[1] == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar6 + unaff_r7[2];
    }
    cVar26 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar26 != '\0') goto LAB_0c28c77c;
    iVar6 = unaff_r10[3];
    if (iVar6 == unaff_r10[2]) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0xa1;
      }
      iVar7 = 0;
    }
    else {
      unaff_r10[3] = iVar6 + -8;
      if (*(char *)(iVar6 + -4) == '\x01') {
        iVar7 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar7 = *(int *)(iVar6 + -8);
        if (*(char *)(iVar6 + -4) == '\x02') {
          iVar7 = iVar7 << 0x10;
        }
      }
    }
    iVar6 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar7 + iVar6;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
    iVar33 = 0xc28c5a3;
    FUN_0c289f8c(unaff_r7 + 0x428,iVar7 + iVar6,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
    iVar6 = unaff_r10[2];
    uVar24 = extraout_s14_15;
    uVar35 = extraout_s15_15;
    break;
  case (code *)0x19:
    iVar6 = unaff_r10[2];
    uVar5 = unaff_r10[3] - iVar6;
    uVar13 = 0;
    uVar14 = (int)uVar5 >> 3;
    if (0x30 < uVar5) {
      iVar7 = unaff_r7[0xfb5];
      unaff_r8 = (code *)unaff_r7[0xfb6];
      unaff_r6 = (code *)0x82;
      while( true ) {
        uVar5 = (int)uVar5 >> 3;
        if (uVar13 < uVar5) {
          cVar26 = *(char *)(iVar6 + uVar13 * 8 + 4);
          iVar33 = *(int *)(iVar6 + uVar13 * 8);
          if (cVar26 == '\x01') {
            iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar33 = iVar33 << 0x10;
          }
        }
        else {
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
            iVar33 = 0;
          }
          else {
            *piVar23 = 0x82;
            iVar6 = unaff_r10[2];
            uVar5 = unaff_r10[3] - iVar6 >> 3;
            iVar33 = 0;
          }
        }
        iVar7 = iVar7 + iVar33;
        uVar31 = uVar13 + 1;
        unaff_r7[0xfb5] = iVar7;
        if (uVar31 < uVar5) {
          iVar33 = *(int *)(iVar6 + uVar31 * 8);
          cVar26 = *(char *)(iVar6 + uVar31 * 8 + 4);
          if (cVar26 == '\x01') {
            iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar33 = iVar33 << 0x10;
          }
        }
        else {
          piVar23 = (int *)unaff_r10[1];
          if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
            *piVar23 = 0x82;
          }
          iVar33 = 0;
        }
        unaff_r8 = unaff_r8 + iVar33;
        unaff_r7[0xfb6] = (int)unaff_r8;
        iVar33 = 0xc28c4c5;
        FUN_0c289c1c(unaff_r7 + 0x428,iVar7,unaff_r8);
        uVar5 = uVar13 + 8;
        uVar13 = uVar13 + 2;
        if (uVar14 <= uVar5) break;
        iVar6 = unaff_r10[2];
        uVar5 = unaff_r10[3] - iVar6;
      }
      iVar6 = unaff_r10[2];
      uVar24 = extraout_s14_14;
      uVar35 = extraout_s15_14;
    }
    if (uVar13 < uVar14) {
      unaff_r6 = (code *)unaff_r7[0xfb5];
      uVar13 = uVar13 + 5;
      unaff_r7[0xf] = uVar14;
      pcVar16 = (code *)unaff_r7[0xfb6];
      do {
        uVar14 = unaff_r10[3] - iVar6 >> 3;
        if (uVar14 <= uVar13 - 5) {
          piVar23 = (int *)unaff_r10[1];
          if (piVar23 == (int *)0x0) {
            iVar33 = 0;
            goto LAB_0c28cbae;
          }
          if (*piVar23 == 0) {
            *piVar23 = 0x82;
            iVar6 = unaff_r10[2];
            uVar14 = unaff_r10[3] - iVar6 >> 3;
            if (uVar13 - 4 < uVar14) goto LAB_0c28cbba;
            goto LAB_0c28ccde;
          }
          if (uVar13 - 4 < uVar14) goto LAB_0c28cbba;
LAB_0c28ce1a:
          pcVar19 = unaff_r6;
          if (uVar13 - 3 < uVar14) goto LAB_0c28cbe0;
LAB_0c28ce24:
          pcVar19 = unaff_r6;
          if (uVar14 <= uVar13 - 2) goto LAB_0c28ce2e;
LAB_0c28cc02:
          iVar33 = uVar13 * 8 + -0x10;
          cVar26 = *(char *)(iVar6 + iVar33 + 4);
          iVar33 = *(int *)(iVar6 + iVar33);
          if (cVar26 == '\x01') {
            pcVar32 = pcVar16 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
          }
          else if (cVar26 == '\x02') {
            pcVar32 = pcVar16 + iVar33 * 0x10000;
          }
          else {
            pcVar32 = pcVar16 + iVar33;
          }
          if (uVar14 <= uVar13 - 1) goto LAB_0c28cd56;
          goto LAB_0c28cc26;
        }
        iVar33 = uVar13 * 8 + -0x28;
        cVar26 = *(char *)(iVar6 + iVar33 + 4);
        iVar33 = *(int *)(iVar6 + iVar33);
        if (cVar26 == '\x01') {
          iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
        }
        else if (cVar26 == '\x02') {
          iVar33 = iVar33 << 0x10;
        }
LAB_0c28cbae:
        unaff_r6 = unaff_r6 + iVar33;
        if (uVar13 - 4 < uVar14) {
LAB_0c28cbba:
          iVar33 = uVar13 * 8 + -0x20;
          cVar26 = *(char *)(iVar6 + iVar33 + 4);
          iVar33 = *(int *)(iVar6 + iVar33);
          if (cVar26 == '\x01') {
            iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
          }
          else if (cVar26 == '\x02') {
            iVar33 = iVar33 << 0x10;
          }
          pcVar16 = pcVar16 + iVar33;
          pcVar19 = unaff_r6;
          if (uVar13 - 3 < uVar14) goto LAB_0c28cbe0;
LAB_0c28cd0a:
          piVar23 = (int *)unaff_r10[1];
          pcVar19 = unaff_r6;
          if (piVar23 == (int *)0x0) goto LAB_0c28cbfa;
          if (*piVar23 != 0) goto LAB_0c28ce24;
          *piVar23 = 0x82;
          iVar6 = unaff_r10[2];
          uVar14 = unaff_r10[3] - iVar6 >> 3;
          if (uVar13 - 2 < uVar14) goto LAB_0c28cc02;
        }
        else {
LAB_0c28ccde:
          piVar23 = (int *)unaff_r10[1];
          pcVar19 = unaff_r6;
          if (piVar23 == (int *)0x0) {
            if (uVar14 <= uVar13 - 3) goto LAB_0c28cbfa;
          }
          else {
            if (*piVar23 != 0) goto LAB_0c28ce1a;
            *piVar23 = 0x82;
            iVar6 = unaff_r10[2];
            uVar14 = unaff_r10[3] - iVar6 >> 3;
            if (uVar14 <= uVar13 - 3) goto LAB_0c28cd0a;
          }
LAB_0c28cbe0:
          iVar33 = uVar13 * 8 + -0x18;
          cVar26 = *(char *)(iVar6 + iVar33 + 4);
          iVar33 = *(int *)(iVar6 + iVar33);
          if (cVar26 == '\x01') {
            unaff_r6 = pcVar19 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
          }
          else if (cVar26 == '\x02') {
            unaff_r6 = pcVar19 + iVar33 * 0x10000;
          }
          else {
            unaff_r6 = pcVar19 + iVar33;
          }
LAB_0c28cbfa:
          if (uVar13 - 2 < uVar14) goto LAB_0c28cc02;
        }
        piVar23 = (int *)unaff_r10[1];
        pcVar32 = pcVar16;
        if (piVar23 == (int *)0x0) {
          unaff_r8 = pcVar16;
          if (uVar13 - 1 < uVar14) goto LAB_0c28cc26;
joined_r0x0c28d07e:
          pcVar16 = pcVar32;
          pcVar32 = pcVar16;
          if (uVar13 < uVar14) goto LAB_0c28cc46;
        }
        else {
          if (*piVar23 == 0) {
            *piVar23 = 0x82;
            iVar6 = unaff_r10[2];
            uVar14 = unaff_r10[3] - iVar6 >> 3;
            if (uVar13 - 1 < uVar14) goto LAB_0c28cc26;
LAB_0c28cd56:
            piVar23 = (int *)unaff_r10[1];
            unaff_r8 = pcVar16;
            if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto joined_r0x0c28d07e;
            *piVar23 = 0x82;
            iVar6 = unaff_r10[2];
            uVar14 = unaff_r10[3] - iVar6 >> 3;
            pcVar16 = pcVar32;
          }
          else {
LAB_0c28ce2e:
            pcVar32 = pcVar16;
            unaff_r8 = pcVar16;
            if (uVar14 <= uVar13 - 1) goto joined_r0x0c28d07e;
LAB_0c28cc26:
            iVar33 = uVar13 * 8 + -8;
            cVar26 = *(char *)(iVar6 + iVar33 + 4);
            iVar33 = *(int *)(iVar6 + iVar33);
            unaff_r8 = pcVar16;
            pcVar16 = pcVar32;
            if (cVar26 == '\x01') {
              unaff_r6 = unaff_r6 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              unaff_r6 = unaff_r6 + iVar33 * 0x10000;
            }
            else {
              unaff_r6 = unaff_r6 + iVar33;
            }
          }
          pcVar32 = pcVar16;
          if (uVar13 < uVar14) {
LAB_0c28cc46:
            cVar26 = *(char *)(iVar6 + uVar13 * 8 + 4);
            iVar33 = *(int *)(iVar6 + uVar13 * 8);
            if (cVar26 == '\x01') {
              pcVar16 = pcVar32 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
            }
            else if (cVar26 == '\x02') {
              pcVar16 = pcVar32 + iVar33 * 0x10000;
            }
            else {
              pcVar16 = pcVar32 + iVar33;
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
        iVar33 = 0xc28cc75;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar19,unaff_r8);
        unaff_r7[0xfb5] = (int)unaff_r6;
        unaff_r7[0xfb6] = (int)pcVar16;
        uVar14 = uVar13 + 1;
        iVar6 = unaff_r10[2];
        uVar13 = uVar13 + 6;
        uVar24 = extraout_s14_17;
        uVar35 = extraout_s15_17;
      } while (uVar14 < (uint)unaff_r7[0xf]);
    }
    goto LAB_0c28c788;
  case (code *)0x1a:
    pcVar32 = (code *)unaff_r10[2];
    iVar6 = unaff_r10[3] - (int)pcVar32;
    unaff_r8 = (code *)(iVar6 >> 3 & 0xfffffffd);
    pcVar16 = (code *)(iVar6 >> 3 & 2);
    if (unaff_r8 <= pcVar16) goto LAB_0c28cb60;
    iVar7 = unaff_r7[0xfb5];
    unaff_r6 = (code *)unaff_r7[0xfb6];
    goto LAB_0c28c696;
  case (code *)0x1b:
    unaff_r6 = (code *)unaff_r10[2];
    iVar6 = unaff_r10[3] - (int)unaff_r6;
    unaff_r8 = (code *)(iVar6 >> 3 & 0xfffffffd);
    pcVar16 = (code *)(iVar6 >> 3 & 2);
    if (unaff_r8 <= pcVar16) goto LAB_0c28ce02;
    iVar7 = unaff_r7[0xfb6];
    iVar28 = unaff_r7[0xfb5];
    goto LAB_0c28c3b4;
  case (code *)0x1c:
    puVar12 = (undefined4 *)unaff_r7[0x16];
    pcVar19 = (code *)puVar12[3];
    if (pcVar19 < pcVar16) {
      puVar12[3] = pcVar19 + 1;
      pcVar25 = (code *)((int)(char)*pcVar19 << 8);
      pcVar19 = pcVar19 + 1;
LAB_0c28c27e:
      if (pcVar19 < (code *)puVar12[2]) {
LAB_0c28d11e:
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
        pcVar25 = (code *)((uint)(byte)*pcVar19 | (uint)pcVar25);
      }
      else {
        piVar23 = *(int **)unaff_r7[0x16];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x55;
        }
      }
    }
    else {
      piVar23 = (int *)*puVar12;
      if (piVar23 == (int *)0x0) {
        if (pcVar19 < (code *)puVar12[2]) {
          pcVar25 = (code *)0x0;
          goto LAB_0c28d11e;
        }
      }
      else {
        if (*piVar23 == 0) {
          *piVar23 = 0x55;
          pcVar19 = (code *)puVar12[3];
          pcVar25 = (code *)0x0;
          goto LAB_0c28c27e;
        }
        if (pcVar19 < (code *)puVar12[2]) {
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
    piVar23 = (int *)unaff_r10[1];
    if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28c2c0;
    *piVar23 = 0x82;
    pcVar16 = *(code **)(unaff_r7[0x16] + 8);
    pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c28b258;
  case (code *)0x1e:
  case (code *)0x1f:
    iVar6 = unaff_r10[2];
    iVar7 = unaff_r10[3] - iVar6;
    uVar5 = iVar7 >> 3 & 0xfffffffd;
    uVar14 = iVar7 >> 3 & 2;
    unaff_r8 = (code *)(uint)(pcVar27 == (code *)0x1f);
    if (uVar5 <= uVar14) goto LAB_0c28c788;
    iVar28 = unaff_r7[0xfb5];
    unaff_r7[0xb] = uVar5;
    unaff_r7[0xc] = (int)unaff_r8;
    pcVar16 = (code *)unaff_r7[0xfb6];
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
      iVar6 = (int)(pcVar27 + -0xf7) * 0x100;
      if (pcVar19 < pcVar16) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
        iVar6 = iVar6 + (uint)(byte)*pcVar19;
      }
      else {
        piVar23 = *(int **)unaff_r7[0x16];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x55;
        }
      }
      iVar6 = iVar6 + 0x6c;
    }
    else {
      if (pcVar27 == (code *)0xff) {
        if (pcVar19 < pcVar16) {
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
          uVar14 = (uint)(byte)*pcVar19 << 0x18;
          pcVar19 = pcVar19 + 1;
LAB_0c28d68a:
          pcVar16 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar19 < pcVar16) {
LAB_0c28ec42:
            pcVar27 = pcVar19 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar27;
            uVar5 = (uint)(byte)*pcVar19 << 0x10;
LAB_0c28d6b0:
            if (pcVar16 <= pcVar27) {
              piVar23 = *(int **)unaff_r7[0x16];
              if (piVar23 == (int *)0x0) {
                cVar26 = *(char *)(unaff_r7[0x17] + 8);
                goto LAB_0c28d6c4;
              }
              goto LAB_0c28ec5c;
            }
            pcVar19 = pcVar27 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar19;
            uVar13 = (uint)(byte)*pcVar27 << 8;
            goto LAB_0c28ec6c;
          }
          piVar23 = *(int **)unaff_r7[0x16];
          if (piVar23 != (int *)0x0) {
            if (*piVar23 == 0) {
              *piVar23 = 0x55;
              pcVar16 = *(code **)(unaff_r7[0x16] + 8);
              pcVar27 = *(code **)(unaff_r7[0x16] + 0xc);
              uVar5 = 0;
              goto LAB_0c28d6b0;
            }
            uVar5 = 0;
            goto LAB_0c28eccc;
          }
          cVar26 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
          uVar5 = 0;
LAB_0c28d6c4:
          uVar13 = 0;
        }
        else {
          puVar12 = (undefined4 *)unaff_r7[0x16];
          piVar23 = (int *)*puVar12;
          if (piVar23 == (int *)0x0) {
            pcVar16 = *(code **)(unaff_r7[0x16] + 8);
            if (pcVar16 <= pcVar19) {
              uVar14 = 0;
              goto LAB_0c28ec9e;
            }
            uVar14 = 0;
            goto LAB_0c28ec42;
          }
          if (*piVar23 == 0) {
            *piVar23 = 0x55;
            uVar14 = 0;
            pcVar19 = (code *)puVar12[3];
            goto LAB_0c28d68a;
          }
          pcVar16 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar19 < pcVar16) {
            uVar14 = 0;
            goto LAB_0c28ec42;
          }
          uVar5 = 0;
          uVar14 = 0;
LAB_0c28ec5c:
          if (*piVar23 == 0) {
            *piVar23 = 0x55;
            pcVar16 = *(code **)(unaff_r7[0x16] + 8);
            pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar13 = 0;
LAB_0c28ec6c:
            if (pcVar19 < pcVar16) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
              uVar14 = uVar14 | (byte)*pcVar19;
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
            uVar13 = 0;
            cVar26 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        uVar14 = uVar13 | uVar5 | uVar14;
        puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
        puVar9 = (uint *)unaff_r10[3];
        if (cVar26 == '\0') {
          if (puVar9 == puVar4) goto LAB_0c28d6e6;
          *puVar9 = uVar14;
          *(undefined1 *)(unaff_r10[3] + 4) = 0;
        }
        else {
          iVar6 = unaff_r7[0xd];
          if (64000 < uVar14 + 32000) {
            iVar6 = 1;
          }
          unaff_r7[0xd] = iVar6;
          if (puVar9 == puVar4) goto LAB_0c28d6e6;
          *puVar9 = uVar14;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
        }
        goto LAB_0c28c2b6;
      }
      iVar6 = (int)(pcVar27 + -0xfb) * 0x100;
      if (pcVar19 < pcVar16) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
        iVar6 = iVar6 + (uint)(byte)*pcVar19;
      }
      else {
        piVar23 = *(int **)unaff_r7[0x16];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x55;
        }
      }
      iVar6 = -0x6c - iVar6;
    }
    if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c28d6e6;
    *(int *)unaff_r10[3] = iVar6;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
    unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c28c2c0:
    pcVar16 = *(code **)(unaff_r7[0x16] + 8);
    pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c28b258;
  }
  goto LAB_0c28b3ba;
LAB_0c28b5f6:
  uVar13 = iVar7 >> 3;
  unaff_r7[0xf] = iVar28;
  uVar5 = uVar14 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar14 < uVar13) {
      cVar26 = *(char *)(iVar6 + uVar14 * 8 + 4);
      iVar33 = *(int *)(iVar6 + uVar14 * 8);
      if (cVar26 == '\x01') {
        iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar33 = iVar33 << 0x10;
      }
LAB_0c28b628:
      pcVar16 = pcVar16 + iVar33;
      if (uVar5 < uVar13) {
        cVar26 = *(char *)(iVar6 + uVar5 * 8 + 4);
        iVar7 = *(int *)(iVar6 + uVar5 * 8);
        if (cVar26 == '\x01') {
          iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
        }
        else if (cVar26 == '\x02') {
          iVar7 = iVar7 << 0x10;
        }
      }
      else {
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28cea8;
        *piVar23 = 0x82;
        iVar6 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar6 >> 3;
        iVar7 = 0;
      }
      uVar31 = uVar14 + 2;
      iVar7 = iVar28 + iVar7;
      unaff_r7[0xf] = iVar7;
      if (uVar31 < uVar13) {
        cVar26 = *(char *)(iVar6 + uVar31 * 8 + 4);
        iVar33 = *(int *)(iVar6 + uVar31 * 8);
        if (cVar26 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
        pcVar32 = pcVar16 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
      }
      else {
        piVar23 = (int *)unaff_r10[1];
        iVar33 = iVar7;
        if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28ced8;
        *piVar23 = 0x82;
        iVar6 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar6 >> 3;
        pcVar32 = pcVar16;
      }
LAB_0c28b674:
      if (uVar13 <= uVar14 + 3) {
        piVar23 = (int *)unaff_r10[1];
        iVar33 = unaff_r7[0xf];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        goto LAB_0c28b698;
      }
LAB_0c28b67c:
      cVar26 = *(char *)(iVar6 + (uVar14 + 3) * 8 + 4);
      iVar33 = *(int *)(iVar6 + (uVar14 + 3) * 8);
      if (cVar26 == '\x01') {
        iVar33 = unaff_r7[0xf] + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
        goto LAB_0c28b698;
      }
      if (cVar26 == '\x02') {
        iVar33 = unaff_r7[0xf] + iVar33 * 0x10000;
        goto LAB_0c28b698;
      }
      iVar17 = unaff_r7[0xb] - uVar14;
      iVar33 = unaff_r7[0xf] + iVar33;
    }
    else {
      piVar23 = (int *)unaff_r10[1];
      iVar33 = 0;
      if (piVar23 == (int *)0x0) goto LAB_0c28b628;
      if (*piVar23 == 0) {
        *piVar23 = 0x82;
        iVar6 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar6 >> 3;
        goto LAB_0c28b628;
      }
LAB_0c28cea8:
      uVar31 = uVar14 + 2;
      iVar33 = iVar28;
      if (uVar31 < uVar13) {
        cVar26 = *(char *)(iVar6 + uVar31 * 8 + 4);
        iVar33 = *(int *)(iVar6 + uVar31 * 8);
        iVar7 = iVar28;
        if (cVar26 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
        if (cVar26 == '\x02') {
          pcVar32 = pcVar16 + iVar33 * 0x10000;
        }
        else {
          pcVar32 = pcVar16 + iVar33;
        }
        goto LAB_0c28b674;
      }
LAB_0c28ced8:
      iVar7 = iVar33;
      pcVar32 = pcVar16;
      if (uVar14 + 3 < uVar13) goto LAB_0c28b67c;
LAB_0c28b698:
      iVar17 = unaff_r7[0xb] - uVar14;
    }
    iVar6 = iVar28;
    iVar28 = iVar33;
    unaff_r8 = pcVar32;
    if (iVar17 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      iVar33 = unaff_r10[2];
      uVar13 = uVar14 + 4;
      if (uVar13 < (uint)(unaff_r10[3] - iVar33 >> 3)) {
        cVar26 = *(char *)(iVar33 + uVar13 * 8 + 4);
        iVar33 = *(int *)(iVar33 + uVar13 * 8);
        if (cVar26 == '\x01') {
          unaff_r8 = pcVar32 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
        }
        else if (cVar26 == '\x02') {
          unaff_r8 = pcVar32 + iVar33 * 0x10000;
        }
        else {
          unaff_r8 = pcVar32 + iVar33;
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
      uVar5 = uVar14;
    }
  }
  else {
    unaff_r8 = pcVar16;
    pcVar32 = pcVar16;
    if (uVar14 < uVar13) {
      cVar26 = *(char *)(iVar6 + uVar14 * 8 + 4);
      iVar33 = *(int *)(iVar6 + uVar14 * 8);
      if (cVar26 == '\x01') {
        iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar33 = iVar33 << 0x10;
      }
LAB_0c28b53e:
      iVar28 = iVar28 + iVar33;
      unaff_r7[0xf] = iVar28;
      if (uVar5 < uVar13) {
        cVar26 = *(char *)(iVar6 + uVar5 * 8 + 4);
        iVar33 = *(int *)(iVar6 + uVar5 * 8);
        if (cVar26 == '\x01') {
          iVar7 = iVar28 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
          unaff_r7[0xf] = iVar7;
        }
        else if (cVar26 == '\x02') {
          iVar7 = iVar28 + iVar33 * 0x10000;
          unaff_r7[0xf] = iVar7;
        }
        else {
          unaff_r7[0xf] = iVar33 + iVar28;
          iVar7 = iVar33 + iVar28;
        }
LAB_0c28b566:
        if (uVar14 + 2 < uVar13) goto LAB_0c28b570;
        piVar23 = (int *)unaff_r10[1];
        if (piVar23 != (int *)0x0) {
          if (*piVar23 != 0) goto LAB_0c28d158;
          *piVar23 = 0x82;
          iVar6 = unaff_r10[2];
          uVar13 = unaff_r10[3] - iVar6 >> 3;
          iVar33 = 0;
          goto LAB_0c28b588;
        }
      }
      else {
        piVar23 = (int *)unaff_r10[1];
        iVar7 = iVar28;
        if (piVar23 != (int *)0x0) {
          if (*piVar23 != 0) goto LAB_0c28d148;
          *piVar23 = 0x82;
          iVar6 = unaff_r10[2];
          uVar13 = unaff_r10[3] - iVar6 >> 3;
          goto LAB_0c28b566;
        }
        if (uVar14 + 2 < uVar13) goto LAB_0c28b570;
      }
      if (uVar14 + 3 < uVar13) goto LAB_0c28b594;
LAB_0c28b5ae:
      if (unaff_r7[0xb] - uVar14 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
      iVar33 = unaff_r10[2];
      uVar13 = uVar14 + 4;
      if (uVar13 < (uint)(unaff_r10[3] - iVar33 >> 3)) {
        cVar26 = *(char *)(iVar33 + uVar13 * 8 + 4);
        iVar33 = *(int *)(iVar33 + uVar13 * 8);
        if (cVar26 == '\x01') {
          iVar33 = unaff_r7[0xf] + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
        }
        else if (cVar26 == '\x02') {
          iVar33 = unaff_r7[0xf] + iVar33 * 0x10000;
        }
        else {
          iVar33 = unaff_r7[0xf] + iVar33;
        }
      }
      else {
        piVar23 = (int *)unaff_r10[1];
        iVar33 = iVar7;
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      iVar6 = iVar28;
      iVar28 = iVar33;
    }
    else {
      piVar23 = (int *)unaff_r10[1];
      if (piVar23 == (int *)0x0) {
        iVar33 = 0;
        goto LAB_0c28b53e;
      }
      if (*piVar23 == 0) {
        *piVar23 = 0x82;
        iVar6 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar6 >> 3;
        iVar33 = 0;
        goto LAB_0c28b53e;
      }
LAB_0c28d148:
      iVar7 = iVar28;
      if (uVar13 <= uVar14 + 2) {
LAB_0c28d158:
        if (uVar13 <= uVar14 + 3) goto LAB_0c28caca;
LAB_0c28b594:
        cVar26 = *(char *)(iVar6 + (uVar14 + 3) * 8 + 4);
        iVar33 = *(int *)(iVar6 + (uVar14 + 3) * 8);
        if (cVar26 == '\x01') {
          unaff_r8 = pcVar32 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
        }
        else if (cVar26 == '\x02') {
          unaff_r8 = pcVar32 + iVar33 * 0x10000;
        }
        else {
          unaff_r8 = pcVar32 + iVar33;
        }
        goto LAB_0c28b5ae;
      }
LAB_0c28b570:
      cVar26 = *(char *)(iVar6 + (uVar14 + 2) * 8 + 4);
      iVar33 = *(int *)(iVar6 + (uVar14 + 2) * 8);
      if (cVar26 == '\x01') {
        iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar33 = iVar33 << 0x10;
      }
LAB_0c28b588:
      unaff_r8 = pcVar16 + iVar33;
      pcVar32 = unaff_r8;
      if (uVar14 + 3 < uVar13) goto LAB_0c28b594;
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0x82;
      }
LAB_0c28caca:
      pcVar32 = unaff_r8;
      if (unaff_r7[0xb] - uVar14 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
      unaff_r7[0xc] = 0;
      iVar6 = iVar28;
      uVar5 = uVar14;
      iVar28 = iVar7;
    }
  }
  unaff_r6 = (code *)(uVar14 + 3);
  iVar33 = 0xc28b5d1;
  FUN_0c28a040(unaff_r7 + 0x428,iVar6,pcVar16,iVar7);
  unaff_r7[0xfb5] = iVar28;
  unaff_r7[0xfb6] = (int)unaff_r8;
  uVar14 = uVar5 + 4;
  if ((uint)unaff_r7[0xb] <= uVar14) goto LAB_0c28c784;
  iVar6 = unaff_r10[2];
  iVar7 = unaff_r10[3] - iVar6;
  pcVar16 = unaff_r8;
  goto LAB_0c28b5f6;
LAB_0c28c784:
  iVar6 = unaff_r10[2];
  uVar24 = extraout_s14_00;
  uVar35 = extraout_s15_00;
  goto LAB_0c28c788;
LAB_0c28c3b4:
  pcVar32 = (code *)(iVar6 >> 3);
  if (((int)unaff_r8 - (int)pcVar16) * -0x80000000 < 0) {
    if (pcVar16 < pcVar32) {
      iVar33 = *(int *)(unaff_r6 + (int)pcVar16 * 8);
      if (unaff_r6[(int)pcVar16 * 8 + 4] == (code)0x1) {
        iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar16 * 8 + 4] == (code)0x2) {
        iVar33 = iVar33 << 0x10;
      }
    }
    else {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
        iVar33 = 0;
      }
      else {
        *piVar23 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar32 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        iVar33 = 0;
      }
    }
    iVar7 = iVar7 + iVar33;
    pcVar16 = pcVar16 + 1;
  }
  pcVar19 = pcVar16 + 1;
  if (pcVar16 < pcVar32) {
    iVar33 = *(int *)(unaff_r6 + (int)pcVar16 * 8);
    if (unaff_r6[(int)pcVar16 * 8 + 4] == (code)0x1) {
      iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
    }
    else if (unaff_r6[(int)pcVar16 * 8 + 4] == (code)0x2) {
      iVar33 = iVar33 << 0x10;
    }
LAB_0c28c30e:
    iVar28 = iVar33 + iVar28;
    unaff_r7[0xf] = iVar28;
    if (pcVar19 < pcVar32) {
LAB_0c28c316:
      iVar33 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
      if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x1) {
        iVar28 = iVar28 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x2) {
        iVar28 = iVar28 + iVar33 * 0x10000;
      }
      else {
        iVar28 = iVar28 + iVar33;
      }
      if (pcVar16 + 2 < pcVar32) goto LAB_0c28c33e;
LAB_0c28c424:
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28c830;
      *piVar23 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      if (pcVar16 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto LAB_0c28c366;
    }
    else {
LAB_0c28c3fa:
      piVar23 = (int *)unaff_r10[1];
      if (piVar23 == (int *)0x0) {
        if (pcVar32 <= pcVar16 + 2) goto LAB_0c28c830;
      }
      else {
        if (*piVar23 != 0) goto LAB_0c28c826;
        *piVar23 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar32 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        if (pcVar32 <= pcVar16 + 2) goto LAB_0c28c424;
      }
LAB_0c28c33e:
      iVar33 = *(int *)(unaff_r6 + (int)(pcVar16 + 2) * 8);
      if (unaff_r6[(int)(pcVar16 + 2) * 8 + 4] == (code)0x1) {
        iVar7 = iVar7 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)(pcVar16 + 2) * 8 + 4] == (code)0x2) {
        iVar7 = iVar7 + iVar33 * 0x10000;
      }
      else {
        iVar7 = iVar33 + iVar7;
      }
      if (pcVar16 + 3 < pcVar32) {
LAB_0c28c366:
        cVar2 = unaff_r6[(int)(pcVar16 + 3) * 8 + 4];
        iVar33 = *(int *)(unaff_r6 + (int)(pcVar16 + 3) * 8);
        if (cVar2 != (code)0x1) goto LAB_0c28c376;
LAB_0c28c84c:
        iVar28 = iVar28 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
        goto LAB_0c28c380;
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
      iVar33 = 0;
      goto LAB_0c28c30e;
    }
    if (*piVar23 == 0) {
      *piVar23 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      pcVar32 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
      unaff_r7[0xf] = iVar28;
      if (pcVar19 < pcVar32) goto LAB_0c28c316;
      goto LAB_0c28c3fa;
    }
    unaff_r7[0xf] = iVar28;
    if (pcVar19 < pcVar32) goto LAB_0c28c316;
LAB_0c28c826:
    if (pcVar16 + 2 < pcVar32) goto LAB_0c28c33e;
LAB_0c28c830:
    pcVar19 = pcVar16 + 3;
    if (pcVar19 < pcVar32) {
      cVar2 = unaff_r6[(int)pcVar19 * 8 + 4];
      iVar33 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
      if (cVar2 == (code)0x1) goto LAB_0c28c84c;
LAB_0c28c376:
      if (cVar2 == (code)0x2) {
        iVar28 = iVar28 + iVar33 * 0x10000;
      }
      else {
        iVar28 = iVar33 + iVar28;
      }
    }
  }
LAB_0c28c380:
  pcVar32 = pcVar16 + 3;
  iVar33 = 0xc28c391;
  FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar28;
  pcVar16 = pcVar16 + 4;
  unaff_r7[0xfb6] = iVar7;
  if (unaff_r8 <= pcVar16) goto LAB_0c28cdfe;
  unaff_r6 = (code *)unaff_r10[2];
  iVar6 = unaff_r10[3] - (int)unaff_r6;
  goto LAB_0c28c3b4;
LAB_0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  uVar24 = extraout_s14_13;
  uVar35 = extraout_s15_13;
LAB_0c28ce02:
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar16 = *(code **)(iVar6 + 8);
  pcVar19 = *(code **)(iVar6 + 0xc);
  goto LAB_0c28b258;
LAB_0c28c696:
  pcVar19 = (code *)(iVar6 >> 3);
  iVar6 = iVar7;
  if (((int)unaff_r8 - (int)pcVar16) * -0x80000000 < 0) {
    if (pcVar16 < pcVar19) {
      iVar6 = *(int *)(pcVar32 + (int)pcVar16 * 8);
      if (pcVar32[(int)pcVar16 * 8 + 4] == (code)0x1) {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (pcVar32[(int)pcVar16 * 8 + 4] == (code)0x2) {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
        iVar6 = 0;
      }
      else {
        *piVar23 = 0x82;
        pcVar32 = (code *)unaff_r10[2];
        pcVar19 = (code *)(unaff_r10[3] - (int)pcVar32 >> 3);
        iVar6 = 0;
      }
    }
    iVar6 = iVar7 + iVar6;
    pcVar16 = pcVar16 + 1;
  }
  pcVar27 = pcVar16 + 1;
  iVar7 = iVar6;
  if (pcVar16 < pcVar19) {
    iVar33 = *(int *)(pcVar32 + (int)pcVar16 * 8);
    if (pcVar32[(int)pcVar16 * 8 + 4] == (code)0x1) {
      iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
    }
    else if (pcVar32[(int)pcVar16 * 8 + 4] == (code)0x2) {
      iVar33 = iVar33 << 0x10;
    }
LAB_0c28c5f6:
    unaff_r6 = unaff_r6 + iVar33;
    if (pcVar27 < pcVar19) {
LAB_0c28c600:
      iVar7 = *(int *)(pcVar32 + (int)pcVar27 * 8);
      if (pcVar32[(int)pcVar27 * 8 + 4] == (code)0x1) {
        iVar7 = iVar6 + (iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe);
      }
      else if (pcVar32[(int)pcVar27 * 8 + 4] == (code)0x2) {
        iVar7 = iVar6 + iVar7 * 0x10000;
      }
      else {
        iVar7 = iVar7 + iVar6;
      }
      pcVar27 = unaff_r6;
      if (pcVar16 + 2 < pcVar19) goto LAB_0c28c620;
LAB_0c28c700:
      piVar23 = (int *)unaff_r10[1];
      unaff_r6 = pcVar27;
      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28c86c;
      *piVar23 = 0x82;
      pcVar32 = (code *)unaff_r10[2];
      if (pcVar16 + 3 < (code *)(unaff_r10[3] - (int)pcVar32 >> 3)) goto LAB_0c28c646;
    }
    else {
LAB_0c28c6dc:
      piVar23 = (int *)unaff_r10[1];
      pcVar27 = unaff_r6;
      if (piVar23 == (int *)0x0) {
        if (pcVar19 <= pcVar16 + 2) goto LAB_0c28c86c;
      }
      else {
        if (*piVar23 != 0) goto LAB_0c28c862;
        *piVar23 = 0x82;
        pcVar32 = (code *)unaff_r10[2];
        pcVar19 = (code *)(unaff_r10[3] - (int)pcVar32 >> 3);
        if (pcVar19 <= pcVar16 + 2) goto LAB_0c28c700;
      }
LAB_0c28c620:
      iVar33 = *(int *)(pcVar32 + (int)(pcVar16 + 2) * 8);
      if (pcVar32[(int)(pcVar16 + 2) * 8 + 4] == (code)0x1) {
        unaff_r6 = pcVar27 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
      }
      else if (pcVar32[(int)(pcVar16 + 2) * 8 + 4] == (code)0x2) {
        unaff_r6 = pcVar27 + iVar33 * 0x10000;
      }
      else {
        unaff_r6 = pcVar27 + iVar33;
      }
      if (pcVar16 + 3 < pcVar19) {
LAB_0c28c646:
        iVar33 = *(int *)(pcVar32 + (int)(pcVar16 + 3) * 8);
        cVar2 = pcVar32[(int)(pcVar16 + 3) * 8 + 4];
        if (cVar2 != (code)0x1) goto LAB_0c28c656;
LAB_0c28c884:
        unaff_r6 = unaff_r6 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
        goto LAB_0c28c660;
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
      iVar33 = 0;
      goto LAB_0c28c5f6;
    }
    if (*piVar23 == 0) {
      *piVar23 = 0x82;
      pcVar32 = (code *)unaff_r10[2];
      pcVar19 = (code *)(unaff_r10[3] - (int)pcVar32 >> 3);
      if (pcVar27 < pcVar19) goto LAB_0c28c600;
      goto LAB_0c28c6dc;
    }
    if (pcVar27 < pcVar19) goto LAB_0c28c600;
LAB_0c28c862:
    pcVar27 = unaff_r6;
    if (pcVar16 + 2 < pcVar19) goto LAB_0c28c620;
LAB_0c28c86c:
    pcVar25 = pcVar16 + 3;
    pcVar27 = unaff_r6;
    if (pcVar25 < pcVar19) {
      iVar33 = *(int *)(pcVar32 + (int)pcVar25 * 8);
      cVar2 = pcVar32[(int)pcVar25 * 8 + 4];
      if (cVar2 == (code)0x1) goto LAB_0c28c884;
LAB_0c28c656:
      if (cVar2 == (code)0x2) {
        unaff_r6 = unaff_r6 + iVar33 * 0x10000;
      }
      else {
        unaff_r6 = unaff_r6 + iVar33;
      }
    }
  }
LAB_0c28c660:
  iVar33 = 0xc28c675;
  FUN_0c28a040(unaff_r7 + 0x428,iVar6,pcVar27,iVar7);
  unaff_r7[0xfb5] = iVar7;
  pcVar16 = pcVar16 + 4;
  unaff_r7[0xfb6] = (int)unaff_r6;
  if (unaff_r8 <= pcVar16) goto LAB_0c28cb5c;
  pcVar32 = (code *)unaff_r10[2];
  iVar6 = unaff_r10[3] - (int)pcVar32;
  goto LAB_0c28c696;
LAB_0c28cb5c:
  pcVar32 = (code *)unaff_r10[2];
  uVar24 = extraout_s14_16;
  uVar35 = extraout_s15_16;
LAB_0c28cb60:
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = pcVar32;
  pcVar16 = *(code **)(iVar6 + 8);
  pcVar19 = *(code **)(iVar6 + 0xc);
  goto LAB_0c28b258;
LAB_0c28bf86:
  do {
    pcVar32 = (code *)(iVar6 >> 3);
    piVar23 = *(int **)(unaff_r7[0x17] + 0x74);
    if (pcVar19 < pcVar32) {
      iVar33 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
      if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x1) {
        iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x2) {
        iVar33 = iVar33 << 0x10;
      }
    }
    else {
      piVar29 = (int *)unaff_r10[1];
      if ((piVar29 == (int *)0x0) || (*piVar29 != 0)) {
        iVar33 = 0;
      }
      else {
        *piVar29 = 0x82;
        iVar6 = unaff_r10[3];
        unaff_r6 = (code *)unaff_r10[2];
        unaff_r7[0xf] = iVar6;
        iVar6 = iVar6 - (int)unaff_r6;
        pcVar32 = (code *)(iVar6 >> 3);
        iVar33 = 0;
      }
    }
    pcVar27 = *(code **)(unaff_r7[0x17] + 0x70);
    if ((code *)0x1 < pcVar27) {
      unaff_r8 = (code *)(1 - (int)pcVar16);
      unaff_r7[0xc] = (int)pcVar19;
      pcVar19 = pcVar16;
      do {
        piVar23 = piVar23 + 1;
        pcVar32 = (code *)(iVar6 >> 3);
        iVar7 = *piVar23;
        pcVar16 = pcVar19 + 1;
        if (pcVar19 < pcVar32) {
          iVar28 = *(int *)(unaff_r6 + (int)pcVar19 * 8);
          if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x1) {
            iVar28 = iVar28 + 0x2000 + (iVar28 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar19 * 8 + 4] == (code)0x2) {
            iVar28 = iVar28 << 0x10;
          }
        }
        else {
          piVar29 = (int *)unaff_r10[1];
          if ((piVar29 == (int *)0x0) || (*piVar29 != 0)) {
            iVar28 = 0;
          }
          else {
            *piVar29 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            pcVar27 = *(code **)(unaff_r7[0x17] + 0x70);
            iVar6 = unaff_r7[0xf] - (int)unaff_r6;
            pcVar32 = (code *)(iVar6 >> 3);
            iVar28 = 0;
          }
        }
        lVar1 = (longlong)iVar28 * (longlong)iVar7 +
                (ulonglong)((int)((longlong)iVar28 * (longlong)iVar7 >> 0x3f) + 0x8000);
        iVar33 = iVar33 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        pcVar19 = pcVar16;
      } while (unaff_r8 + (int)pcVar16 < pcVar27);
      pcVar19 = (code *)unaff_r7[0xc];
    }
    if (pcVar32 < pcVar19) {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0x82;
        goto LAB_0c28d38e;
      }
    }
    else {
      *(int *)(unaff_r6 + (int)pcVar19 * 8) = iVar33;
      *(undefined1 *)(unaff_r10[2] + (int)pcVar19 * 8 + 4) = 0;
LAB_0c28d38e:
      iVar6 = unaff_r10[3];
      unaff_r6 = (code *)unaff_r10[2];
      unaff_r7[0xf] = iVar6;
      iVar6 = iVar6 - (int)unaff_r6;
      pcVar32 = (code *)(iVar6 >> 3);
    }
    pcVar19 = pcVar19 + 1;
  } while ((code *)unaff_r7[0xb] != pcVar19);
  iVar33 = *unaff_r7;
  if (pcVar32 < (code *)(iVar33 - unaff_r7[1])) {
    piVar23 = (int *)unaff_r10[1];
    if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
      *piVar23 = 0xa1;
    }
  }
  else {
    pcVar16 = (code *)(unaff_r7[0xf] + (iVar33 - unaff_r7[1]) * -8);
LAB_0c28d2f0:
    unaff_r10[3] = pcVar16;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pcVar16 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c14c:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar28;
LAB_0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar6 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  uVar24 = extraout_s14_12;
  uVar35 = extraout_s15_12;
LAB_0c28b3ba:
  unaff_r10[3] = iVar6;
  pcVar16 = *(code **)(unaff_r7[0x16] + 8);
  pcVar19 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar16 <= pcVar19) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar19 + 1;
  pcVar27 = (code *)(uint)(byte)*pcVar19;
  iVar6 = unaff_r7[0x17];
  if ((pcVar27 == (code *)0xb) || (pcVar27 == (code *)0xe)) {
    cVar26 = *(char *)(iVar6 + 8);
    if (*(char *)(iVar6 + 9) != '\0') {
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
      iVar6 = unaff_r7[0x16];
      unaff_r10[3] = unaff_r10[2];
      unaff_r7[0x11] = 0;
      pcVar16 = *(code **)(iVar6 + 8);
      pcVar19 = *(code **)(iVar6 + 0xc);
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
      iVar6 = unaff_r7[0x12];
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
    cVar26 = *(char *)(iVar6 + 8);
    if (cVar26 == '\0') goto LAB_0c28b294;
    if (unaff_r7[0x11] == 0) {
      if (((pcVar27 == (code *)0x1) || (pcVar27 == (code *)0x3)) || (pcVar27 == (code *)0xd)) {
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = unaff_r7[0x11];
        goto LAB_0c28b294;
      }
      if (pcVar27 == (code *)0xa) {
        iVar6 = unaff_r7[0x12];
joined_r0x0c28b280:
        if (iVar6 < 1) {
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
        iVar6 = unaff_r7[0x12];
        if (pcVar27 < (code *)0x20) {
          iVar6 = 0;
        }
        unaff_r7[0x12] = iVar6;
        iVar6 = unaff_r7[0xd];
        if (pcVar27 < (code *)0x20) {
          iVar6 = 0;
        }
        unaff_r7[0xd] = iVar6;
        goto LAB_0c28b294;
      }
    }
  }
  if (unaff_r7[0xd] == 0) goto LAB_0c28b294;
LAB_0c28b288:
  unaff_r7[0xd] = (uint)(pcVar27 == (code *)0xc);
  goto LAB_0c28b294;
FUN_0c34e578:
  FUN_0c34eb64(pcVar3,pcVar8);
  uVar14 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar16 + 2) != uVar14) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar16 = pcVar16 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar16 == pcVar25) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar3 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar3);
  pcVar8 = (code *)(uint)*(ushort *)(pcVar16 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar14 = basketball(*(undefined2 *)(pcVar19 + -2));
  if (*(ushort *)(pcVar16 + 2) != uVar14) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar3 = pcVar16 + 4;
    pcVar19 = pcVar19 + 4;
    if (pcVar3 == pcVar32) {
code_r0x0c34e592:
      uVar14 = basketball(0x724);
      if ((uVar14 & 0xe0) != 0x20) {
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
    pcVar16 = pcVar3;
    if (*(ushort *)(pcVar19 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar19 + -2),*(undefined2 *)(pcVar3 + 2));
  } while( true );
LAB_0c28bb2e:
  uVar5 = (int)uVar5 >> 3;
  if (uVar13 - 5 < uVar5) {
    iVar33 = uVar13 * 8 + -0x28;
    cVar26 = *(char *)(iVar6 + iVar33 + 4);
    iVar33 = *(int *)(iVar6 + iVar33);
    if (cVar26 == '\x01') {
      iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
    }
    else if (cVar26 == '\x02') {
      iVar33 = iVar33 << 0x10;
    }
    unaff_r6 = unaff_r6 + iVar33;
    if (uVar13 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28bb72:
    piVar23 = (int *)unaff_r10[1];
    if (piVar23 != (int *)0x0) {
      if (*piVar23 != 0) goto LAB_0c28ce4e;
      *piVar23 = 0x82;
      iVar6 = unaff_r10[2];
      uVar5 = unaff_r10[3] - iVar6 >> 3;
      unaff_r7[0xf] = (int)pcVar16;
      pcVar19 = unaff_r6;
      if (uVar13 - 3 < uVar5) goto LAB_0c28ba5e;
      goto LAB_0c28bb9c;
    }
LAB_0c28c89c:
    if (uVar13 - 3 < uVar5) goto LAB_0c28ce56;
LAB_0c28c8a4:
    unaff_r7[0xf] = (int)pcVar16;
LAB_0c28c8a6:
    pcVar19 = unaff_r6;
    if (uVar5 <= uVar13 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
    iVar33 = uVar13 * 8 + -0x10;
    cVar26 = *(char *)(iVar6 + iVar33 + 4);
    iVar33 = *(int *)(iVar6 + iVar33);
    if (cVar26 == '\x01') {
      pcVar16 = pcVar16 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
    }
    else if (cVar26 == '\x02') {
      pcVar16 = pcVar16 + iVar33 * 0x10000;
    }
    else {
      pcVar16 = pcVar16 + iVar33;
    }
    if (uVar5 <= uVar13 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
    iVar33 = uVar13 * 8 + -8;
    unaff_r8 = (code *)(uint)*(byte *)(iVar6 + iVar33 + 4);
    iVar33 = *(int *)(iVar6 + iVar33);
    if (unaff_r8 == (code *)0x1) {
      unaff_r8 = (code *)(iVar33 + 0x2000);
      unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar33 >> 0x1f)) >> 0xe);
    }
    else if (unaff_r8 == (code *)0x2) {
      unaff_r6 = unaff_r6 + iVar33 * 0x10000;
    }
    else {
      unaff_r6 = unaff_r6 + iVar33;
    }
    pcVar32 = pcVar16;
    if (uVar13 < uVar5) {
LAB_0c28badc:
      cVar26 = *(char *)(iVar6 + uVar13 * 8 + 4);
      iVar33 = *(int *)(iVar6 + uVar13 * 8);
      if (cVar26 == '\x01') {
        pcVar16 = pcVar32 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
      }
      else if (cVar26 == '\x02') {
        pcVar16 = pcVar32 + iVar33 * 0x10000;
      }
      else {
        pcVar16 = pcVar32 + iVar33;
      }
    }
    else {
LAB_0c28bc16:
      piVar23 = (int *)unaff_r10[1];
      pcVar32 = pcVar16;
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0x82;
      }
    }
  }
  else {
    piVar23 = (int *)unaff_r10[1];
    if (piVar23 == (int *)0x0) {
      if (uVar5 <= uVar13 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
      iVar33 = uVar13 * 8 + -0x20;
      cVar26 = *(char *)(iVar6 + iVar33 + 4);
      iVar33 = *(int *)(iVar6 + iVar33);
      if (cVar26 == '\x01') {
        iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar33 = iVar33 << 0x10;
      }
      pcVar16 = pcVar16 + iVar33;
      unaff_r7[0xf] = (int)pcVar16;
      pcVar19 = unaff_r6;
      if (uVar13 - 3 < uVar5) goto LAB_0c28ba5e;
LAB_0c28bb9c:
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) goto LAB_0c28c8a6;
      *piVar23 = 0x82;
      iVar6 = unaff_r10[2];
      uVar5 = unaff_r10[3] - iVar6 >> 3;
      pcVar19 = unaff_r6;
      if (uVar13 - 2 < uVar5) goto LAB_0c28ba88;
    }
    else {
      if (*piVar23 == 0) {
        *piVar23 = 0x82;
        iVar6 = unaff_r10[2];
        uVar5 = unaff_r10[3] - iVar6 >> 3;
        if (uVar5 <= uVar13 - 4) goto LAB_0c28bb72;
        goto LAB_0c28ba3c;
      }
      if (uVar13 - 4 < uVar5) goto LAB_0c28ba3c;
LAB_0c28ce4e:
      if (uVar5 <= uVar13 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
      unaff_r7[0xf] = (int)pcVar16;
      pcVar19 = unaff_r6;
LAB_0c28ba5e:
      iVar33 = uVar13 * 8 + -0x18;
      cVar26 = *(char *)(iVar6 + iVar33 + 4);
      iVar33 = *(int *)(iVar6 + iVar33);
      if (cVar26 == '\x01') {
        unaff_r6 = pcVar19 + (iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe);
      }
      else if (cVar26 == '\x02') {
        unaff_r6 = pcVar19 + iVar33 * 0x10000;
      }
      else {
        unaff_r6 = pcVar19 + iVar33;
      }
      if (uVar13 - 2 < uVar5) goto LAB_0c28ba88;
    }
    piVar23 = (int *)unaff_r10[1];
    if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
      *piVar23 = 0x82;
      iVar6 = unaff_r10[2];
      uVar5 = unaff_r10[3] - iVar6 >> 3;
      if (uVar13 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28bbea:
      unaff_r8 = (code *)unaff_r10[1];
      if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto LAB_0c28c8ba;
      *(int *)unaff_r8 = 0x82;
      iVar6 = unaff_r10[2];
      pcVar32 = pcVar16;
      if (uVar13 < (uint)(unaff_r10[3] - iVar6 >> 3)) goto LAB_0c28badc;
      goto LAB_0c28bc16;
    }
LAB_0c28c8b0:
    if (uVar13 - 1 < uVar5) goto LAB_0c28bab4;
LAB_0c28c8ba:
    pcVar32 = pcVar16;
    if (uVar13 < uVar5) goto LAB_0c28badc;
  }
  iVar33 = 0xc28bb0b;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar19,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)unaff_r6;
  unaff_r7[0xfb6] = (int)pcVar16;
  if (uVar14 < uVar13 + 7) goto LAB_0c28cee6;
  iVar6 = unaff_r10[2];
  uVar5 = unaff_r10[3] - iVar6;
  uVar13 = uVar13 + 6;
  goto LAB_0c28bb2e;
LAB_0c28cee6:
  iVar6 = unaff_r10[2];
  uVar13 = uVar13 + 1;
  uVar24 = extraout_s14_04;
  uVar35 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar27 == (code *)0x18) {
    uVar14 = unaff_r10[3] - iVar6 >> 3;
    if (uVar13 < uVar14) {
      cVar26 = *(char *)(iVar6 + uVar13 * 8 + 4);
      iVar33 = *(int *)(iVar6 + uVar13 * 8);
      if (cVar26 == '\x01') {
        iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar33 = iVar33 << 0x10;
      }
    }
    else {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 == (int *)0x0) || (*piVar23 != 0)) {
        iVar33 = 0;
      }
      else {
        *piVar23 = 0x82;
        iVar6 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar6 >> 3;
        iVar33 = 0;
      }
    }
    uVar13 = uVar13 + 1;
    unaff_r7[0xfb5] = iVar33 + unaff_r7[0xfb5];
    if (uVar13 < uVar14) {
      iVar33 = *(int *)(iVar6 + uVar13 * 8);
      cVar26 = *(char *)(iVar6 + uVar13 * 8 + 4);
      if (cVar26 == '\x01') {
        iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
      }
      else if (cVar26 == '\x02') {
        iVar33 = iVar33 << 0x10;
      }
    }
    else {
      piVar23 = (int *)unaff_r10[1];
      if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
        *piVar23 = 0x82;
      }
      iVar33 = 0;
    }
    unaff_r7[0xfb6] = iVar33 + unaff_r7[0xfb6];
    iVar33 = 0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar6 = unaff_r10[2];
    uVar24 = extraout_s14_18;
    uVar35 = extraout_s15_18;
  }
LAB_0c28c788:
  iVar7 = unaff_r7[0x16];
  unaff_r10[3] = iVar6;
  pcVar16 = *(code **)(iVar7 + 8);
  pcVar19 = *(code **)(iVar7 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28bc2e:
  iVar6 = unaff_r10[2];
  bVar34 = pcVar27 == (code *)0x6;
  uVar14 = unaff_r10[3] - iVar6 >> 3;
  if (unaff_r10[3] != iVar6) {
    uVar5 = 0;
    unaff_r8 = (code *)unaff_r7[0xfb5];
    unaff_r6 = (code *)unaff_r7[0xfb6];
    if (uVar14 == 0) goto LAB_0c28bcb0;
LAB_0c28bc6a:
    cVar26 = *(char *)(iVar6 + uVar5 * 8 + 4);
    iVar33 = *(int *)(iVar6 + uVar5 * 8);
    if (cVar26 == '\x01') {
      iVar33 = iVar33 + 0x2000 + (iVar33 >> 0x1f) >> 0xe;
    }
    else if (cVar26 == '\x02') {
      iVar33 = iVar33 << 0x10;
    }
    if (!bVar34) goto LAB_0c28bcc2;
    while( true ) {
      unaff_r8 = unaff_r8 + iVar33;
      uVar5 = uVar5 + 1;
      unaff_r7[0xfb5] = (int)unaff_r8;
      iVar33 = 0xc28bc9d;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
      uVar24 = extraout_s14_05;
      uVar35 = extraout_s15_05;
      if (uVar14 <= uVar5) break;
      bVar34 = false;
      while( true ) {
        iVar6 = unaff_r10[2];
        if (uVar5 < (uint)(unaff_r10[3] - iVar6 >> 3)) goto LAB_0c28bc6a;
LAB_0c28bcb0:
        piVar23 = (int *)unaff_r10[1];
        if ((piVar23 != (int *)0x0) && (*piVar23 == 0)) {
          *piVar23 = 0x82;
        }
        iVar33 = 0;
        if (bVar34) break;
LAB_0c28bcc2:
        unaff_r6 = unaff_r6 + iVar33;
        uVar5 = uVar5 + 1;
        unaff_r7[0xfb6] = (int)unaff_r6;
        iVar33 = 0xc28bcdb;
        FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
        uVar24 = extraout_s14_06;
        uVar35 = extraout_s15_06;
        if (uVar14 <= uVar5) goto LAB_0c28cb4a;
        bVar34 = true;
      }
    }
LAB_0c28cb4a:
    iVar6 = unaff_r10[2];
  }
  iVar7 = unaff_r7[0x16];
  unaff_r10[3] = iVar6;
  pcVar16 = *(code **)(iVar7 + 8);
  pcVar19 = *(code **)(iVar7 + 0xc);
  goto LAB_0c28b258;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar8;
    bVar30 = *(byte *)((int)unaff_r7 + 2);
    while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar30 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar15 = (code *)((uint)(pcVar15 + -1) & 0xffff);
  } while (pcVar15 != (code *)0x0);
  pcVar3 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar16 != (code *)0x0) {
    pcVar32 = (code *)(**(code **)pcVar16)(3);
    return pcVar32;
  }
  pcVar15 = (code *)0x3;
  pcVar8 = (code *)0x0;
  do {
    *(char *)((int)unaff_r7 + 3) = (char)pcVar8;
FUN_0c34ea4a:
    bVar30 = *(byte *)((int)unaff_r7 + 3);
    while (bVar30 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
      bVar30 = *(byte *)((int)unaff_r7 + 3);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar15 = (code *)((uint)(pcVar15 + -1) & 0xffff);
  } while (pcVar15 != (code *)0x0);
  return pcVar3;
}


