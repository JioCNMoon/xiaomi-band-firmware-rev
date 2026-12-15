// FUN_0c2eb9e8 @ 0xc2eb9e8  (thumb)

void FUN_0c2eb9e8(void)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int extraout_r1;
  undefined1 uVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  int *piVar19;
  undefined4 uVar20;
  char cVar21;
  undefined1 uVar22;
  int *unaff_r7;
  uint uVar23;
  int iVar24;
  int *piVar25;
  undefined4 *unaff_r10;
  uint uVar26;
  int iVar27;
  bool bVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  
code_r0x0c2eb9e8:
  iVar5 = FUN_0c2e4288();
  if (0 < iVar5) {
    iVar9 = iVar5;
    if (9 < iVar5) {
      iVar9 = iVar5 >> 1;
    }
    do {
      iVar6 = FUN_0c2dac90(iVar5,iVar9);
      iVar6 = iVar6 + iVar9 + 1 >> 1;
      bVar28 = iVar9 != iVar6;
      iVar9 = iVar6;
    } while (bVar28);
  }
LAB_0c2eb54e:
  FUN_0c2e4de8();
  pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
LAB_0c2e8700:
  if (pbVar18 < pbVar16) goto LAB_0c2e8872;
LAB_0c2e8706:
  cVar21 = *(char *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (cVar21 != '\0') {
      if (unaff_r7[0x11] == 0) goto LAB_0c2e88ec;
      if (0 < unaff_r7[0x12]) {
        uVar23 = 0xe;
        unaff_r7[0x12] = unaff_r7[0xe];
        unaff_r7[0xd] = unaff_r7[0xe];
        goto LAB_0c2e873c;
      }
      if (unaff_r7[0xd] != 0) {
        unaff_r7[0xd] = unaff_r7[0xe];
      }
    }
    uVar23 = 0xe;
    goto LAB_0c2e873c;
  }
  if (cVar21 == '\0') {
LAB_0c2e890e:
    uVar23 = 0xb;
    goto LAB_0c2e873c;
  }
  if (unaff_r7[0x11] != 0) {
    if (0 < unaff_r7[0x12]) goto LAB_0c2e9194;
    if (unaff_r7[0xd] != 0) {
      unaff_r7[0xd] = 0;
    }
    goto LAB_0c2e890e;
  }
LAB_0c2e8720:
  uVar23 = 0xb;
  if (unaff_r7[0x12] < 1) goto LAB_0c2e9c26;
LAB_0c2e872c:
  if (unaff_r7[0xd] == 0) goto LAB_0c2e873c;
LAB_0c2e8730:
  unaff_r7[0xd] = (uint)(uVar23 == 0xc);
LAB_0c2e873c:
  if (*(int *)(unaff_r7[0x17] + 4) != 0) goto LAB_0c2e87a8;
  iVar5 = unaff_r7[0x15];
  unaff_r7[0x15] = iVar5 + -1;
  if (iVar5 + -1 == 0) goto LAB_0c2ea308;
  uVar8 = 0;
  switch(uVar23) {
  case 0:
  case 2:
  case 0x11:
    goto FUN_0c2e885e;
  case 1:
  case 0x12:
    if (cVar21 == '\0') {
      cVar21 = (char)unaff_r7[0x24];
joined_r0x0c2ea564:
      if (cVar21 != '\0') goto FUN_0c2e885e;
    }
    goto LAB_0c2e884a;
  case 3:
  case 0x17:
    if (cVar21 == '\0') {
      cVar21 = (char)unaff_r7[0x24];
      goto joined_r0x0c2ea564;
    }
LAB_0c2e884a:
    FUN_0c2e78f4(unaff_r7[0x17]);
    if (*(char *)(unaff_r7[0x13] + 0x224) == '\0') goto FUN_0c2e885e;
    goto LAB_0c2e9c40;
  case 4:
    piVar19 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar19)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar19) {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x82;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar19;
        if ((char)piVar19[1] == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar19[1] == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar5 + unaff_r7[2];
    }
    cVar21 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar21 != '\0') goto LAB_0c2e9c40;
    iVar5 = unaff_r10[3];
    if (iVar5 == unaff_r10[2]) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
      }
      iVar9 = 0;
    }
    else {
      unaff_r10[3] = iVar5 + -8;
      if (*(char *)(iVar5 + -4) == '\x01') {
        iVar9 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar9 = *(int *)(iVar5 + -8);
        if (*(char *)(iVar5 + -4) == '\x02') {
          iVar9 = iVar9 << 0x10;
        }
      }
    }
    iVar5 = unaff_r7[0xfb6];
    unaff_r7[0xfb6] = iVar9 + iVar5;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar9 + iVar5,unaff_r7 + 0xfb5);
    iVar5 = unaff_r10[2];
    break;
  case 5:
    iVar5 = unaff_r10[2];
    iVar9 = unaff_r10[3] - iVar5;
    uVar23 = iVar9 >> 3;
    if (unaff_r10[3] != iVar5) {
      iVar24 = unaff_r7[0xfb5];
      iVar6 = unaff_r7[0xfb6];
      uVar8 = 0;
      while( true ) {
        uVar15 = iVar9 >> 3;
        if (uVar8 < uVar15) {
          cVar21 = *(char *)(iVar5 + uVar8 * 8 + 4);
          iVar9 = *(int *)(iVar5 + uVar8 * 8);
          if (cVar21 == '\x01') {
            iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar9 = iVar9 << 0x10;
          }
        }
        else {
          piVar19 = (int *)unaff_r10[1];
          if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
            iVar9 = 0;
          }
          else {
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar15 = unaff_r10[3] - iVar5 >> 3;
            iVar9 = 0;
          }
        }
        iVar24 = iVar24 + iVar9;
        uVar26 = uVar8 + 1;
        unaff_r7[0xfb5] = iVar24;
        if (uVar26 < uVar15) {
          iVar9 = *(int *)(iVar5 + uVar26 * 8);
          cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
          if (cVar21 == '\x01') {
            iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar9 = iVar9 << 0x10;
          }
        }
        else {
          piVar19 = (int *)unaff_r10[1];
          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
            *piVar19 = 0x82;
          }
          iVar9 = 0;
        }
        iVar6 = iVar6 + iVar9;
        uVar8 = uVar8 + 2;
        unaff_r7[0xfb6] = iVar6;
        FUN_0c2e70c4(unaff_r7 + 0x428,iVar24,iVar6);
        if (uVar23 <= uVar8) break;
        iVar5 = unaff_r10[2];
        iVar9 = unaff_r10[3] - iVar5;
      }
      goto FUN_0c2e885e;
    }
    break;
  case 6:
  case 7:
    goto code_r0x0c2e90d6;
  case 8:
  case 0x18:
    iVar5 = unaff_r10[2];
    uVar15 = unaff_r10[3] - iVar5;
    uVar8 = (int)uVar15 >> 3;
    if (uVar15 < 0x29) {
      uVar26 = 0;
      goto LAB_0c2ea392;
    }
    iVar6 = unaff_r7[0xfb6];
    iVar9 = unaff_r7[0xfb5];
    uVar26 = 5;
    goto LAB_0c2e8fd6;
  case 9:
    if (cVar21 == '\0') goto FUN_0c2e885e;
    if ((char)unaff_r7[0xf8c] != '\0') {
      *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
      FUN_0c2e70c4(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
      if ((char)unaff_r7[4000] != '\0') {
        FUN_0c2e3d68(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
      }
      *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
      *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
      *(undefined1 *)(unaff_r7 + 4000) = 0;
    }
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    iVar5 = unaff_r10[2];
    break;
  case 10:
  case 0x1d:
    if (0x10 < unaff_r7[0xe]) goto LAB_0c2ea308;
    uVar15 = unaff_r7[0xe] + 1;
    if (uVar15 < 0x11) {
      unaff_r7[0x16] = unaff_r7[9] + uVar15 * 0x10;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      unaff_r7[0x16] = unaff_r7[9];
    }
    iVar5 = unaff_r10[3];
    if (iVar5 == unaff_r10[2]) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
        cVar21 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    else if (*(char *)(iVar5 + -4) == '\x02') {
      unaff_r10[3] = iVar5 + -8;
      uVar8 = *(uint *)(iVar5 + -8);
      cVar21 = *(char *)(unaff_r7[0x17] + 8);
    }
    else {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa0;
        cVar21 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    if ((cVar21 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
      puVar4 = (uint *)FUN_0c2db498(uVar8);
      if (puVar4 == (uint *)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = *puVar4;
      }
    }
    puVar13 = (undefined4 *)unaff_r7[0x16];
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar13[2] = 0;
    puVar13[3] = 0;
    iVar5 = unaff_r7[0x13];
    if (uVar23 == 0x1d) {
      uVar8 = *(int *)(iVar5 + 0x238) + uVar8;
      if (*(uint *)(iVar5 + 0x230) <= uVar8) goto LAB_0c2e9c3e;
      iVar9 = unaff_r7[0x13];
      iVar5 = unaff_r7[0x16];
      pbVar18 = *(byte **)(*(int *)(iVar9 + 0x240) + uVar8 * 4);
      *(byte **)(iVar5 + 0xc) = pbVar18;
      *(byte **)(iVar5 + 4) = pbVar18;
      pbVar16 = *(byte **)(*(int *)(iVar9 + 0x240) + uVar8 * 4 + 4);
      *(byte **)(iVar5 + 8) = pbVar16;
    }
    else {
      uVar8 = *(int *)(iVar5 + 0x234) + uVar8;
      if (*(uint *)(iVar5 + 0x22c) <= uVar8) goto LAB_0c2e9c3e;
      iVar5 = unaff_r7[0x13];
      pbVar18 = *(byte **)(*(int *)(iVar5 + 0x23c) + uVar8 * 4);
      *(byte **)(unaff_r7[0x16] + 4) = pbVar18;
      if (*(char *)(iVar5 + 0x30) == '\0') {
        pbVar16 = *(byte **)(*(int *)(iVar5 + 0x23c) + uVar8 * 4 + 4);
      }
      else if (*(int *)(iVar5 + 0x260) == 0) {
        if (-1 < *(int *)(iVar5 + 0x25c)) {
          pbVar18 = pbVar18 + *(int *)(iVar5 + 0x25c);
        }
        *(byte **)(unaff_r7[0x16] + 4) = pbVar18;
        pbVar16 = *(byte **)(*(int *)(iVar5 + 0x23c) + uVar8 * 4 + 4);
      }
      else if (pbVar18 == (byte *)0x0) {
        pbVar16 = (byte *)0x0;
      }
      else {
        pbVar16 = pbVar18 + *(int *)(*(int *)(iVar5 + 0x260) + uVar8 * 4);
      }
      iVar5 = unaff_r7[0x16];
      *(byte **)(iVar5 + 8) = pbVar16;
      *(byte **)(iVar5 + 0xc) = pbVar18;
    }
    unaff_r7[0xe] = uVar15;
    goto LAB_0c2e8700;
  case 0xb:
    if (unaff_r7[0xe] < 1) {
LAB_0c2ea308:
      uVar8 = 0x12;
      goto LAB_0c2e895a;
    }
    iVar5 = unaff_r7[0xe] + -1;
    unaff_r7[0xe] = iVar5;
    if (iVar5 < 0x11) {
      iVar5 = unaff_r7[9] + iVar5 * 0x10;
      unaff_r7[0x16] = iVar5;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      iVar5 = unaff_r7[9];
      unaff_r7[0x16] = iVar5;
    }
    pbVar16 = *(byte **)(iVar5 + 8);
    pbVar18 = *(byte **)(iVar5 + 0xc);
    goto LAB_0c2e8700;
  case 0xc:
    goto code_r0x0c2e96ba;
  case 0xd:
    iVar5 = unaff_r10[2];
    if (cVar21 != '\0') {
      iVar9 = unaff_r10[3];
      piVar19 = *(int **)(unaff_r7[0x13] + 0x24);
      if (iVar9 == iVar5) {
        piVar25 = (int *)unaff_r10[1];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0xa1;
        }
        iVar5 = 0;
      }
      else {
        unaff_r10[3] = iVar9 + -8;
        if (*(char *)(iVar9 + -4) == '\x01') {
          iVar5 = *(int *)(iVar9 + -8) + 0x2000 + (*(int *)(iVar9 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar5 = *(int *)(iVar9 + -8);
          if (*(char *)(iVar9 + -4) == '\x02') {
            iVar5 = iVar5 << 0x10;
          }
        }
      }
      *piVar19 = iVar5;
      *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
      iVar5 = unaff_r10[3];
      if (iVar5 == unaff_r10[2]) {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0xa1;
        }
        iVar9 = 0;
      }
      else {
        unaff_r10[3] = iVar5 + -8;
        if (*(char *)(iVar5 + -4) == '\x01') {
          iVar9 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar9 = *(int *)(iVar5 + -8);
          if (*(char *)(iVar5 + -4) == '\x02') {
            iVar9 = iVar9 << 0x10;
          }
        }
      }
      iVar5 = unaff_r7[0x13];
      piVar19 = *(int **)(iVar5 + 0x20);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      *piVar19 = *piVar19 + iVar9;
      if (*(char *)(iVar5 + 0x2f) != '\0') goto LAB_0c2e9c40;
      if (unaff_r7[0x11] == 0) goto FUN_0c2e885e;
      unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar9;
      iVar5 = unaff_r10[2];
    }
    break;
  case 0xe:
    if ((cVar21 != '\0') && (unaff_r7[0x11] == 0)) {
      FUN_0c2e7434(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
      unaff_r7[0x24] = 0;
      unaff_r7[0x25] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
      unaff_r7[0x26] = 0;
      unaff_r7[0x27] = 0;
      unaff_r7[0x23] = unaff_r7[10];
      unaff_r7[0x3e] = 0;
      unaff_r7[0x36] = 0;
      iVar5 = unaff_r7[0xe];
      unaff_r7[0x28] = 0;
      unaff_r7[0x29] = 0;
      if (0 < iVar5) {
        iVar6 = unaff_r7[9] + (iVar5 + -1) * 0x10;
        iVar24 = unaff_r7[0x17];
        iVar9 = iVar5 + -1;
        iVar5 = iVar5 + -2;
        do {
          if (iVar9 < 0x11) {
            if (iVar9 == 0) goto code_r0x0c2e9602;
          }
          else if (*(int *)(iVar24 + 4) == 0) {
            *(undefined4 *)(iVar24 + 4) = 0x82;
          }
          iVar6 = iVar6 + -0x10;
          iVar9 = iVar5;
          iVar5 = iVar5 + -1;
        } while( true );
      }
      goto LAB_0c2e9606;
    }
    piVar19 = (int *)unaff_r10[2];
    if ((((int)unaff_r10[3] - (int)piVar19 & 0xffffffdfU) == 8) &&
       (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar19) {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x82;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar19;
        if ((char)piVar19[1] == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar19[1] == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar5 + unaff_r7[2];
    }
    cVar21 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar21 == '\0') {
      if ((char)unaff_r7[0xf8c] != '\0') {
        *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
        FUN_0c2e70c4(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
        if ((char)unaff_r7[4000] != '\0') {
          FUN_0c2e3d68(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
        }
        *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
        *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
        *(undefined1 *)(unaff_r7 + 4000) = 0;
      }
      if (*(short *)(unaff_r7[0x17] + 8) == 0) {
        iVar9 = unaff_r10[2];
        iVar5 = unaff_r10[3];
        if (8 < (uint)(iVar5 - iVar9)) {
          if (unaff_r7[5] != 0) goto LAB_0c2e9c3e;
          if (iVar5 == iVar9) {
            piVar19 = (int *)unaff_r10[1];
            if (piVar19 == (int *)0x0) {
              iVar6 = unaff_r7[5];
LAB_0c2eb684:
              iVar24 = iVar5;
              if (piVar19 != (int *)0x0) goto LAB_0c2eb686;
            }
            else {
              if (*piVar19 == 0) {
                *piVar19 = 0xa1;
LAB_0c2eaff4:
                iVar6 = 0;
                iVar9 = unaff_r10[2];
                goto LAB_0c2eaffa;
              }
              iVar6 = unaff_r7[5];
LAB_0c2eb686:
              iVar24 = iVar5;
              if (*piVar19 == 0) {
                *piVar19 = 0xa1;
                iVar9 = unaff_r10[2];
                uVar20 = 0;
                goto LAB_0c2eb020;
              }
            }
            uVar20 = 0;
LAB_0c2eb68c:
            piVar19 = (int *)unaff_r10[1];
            if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
              *piVar19 = 0xa1;
              iVar9 = unaff_r10[2];
              iVar24 = unaff_r10[3];
            }
            iVar5 = 0;
          }
          else {
            if (*(char *)(iVar5 + -4) == '\x02') {
              unaff_r10[3] = iVar5 + -8;
              iVar6 = *(int *)(iVar5 + -8);
LAB_0c2eaffa:
              iVar5 = unaff_r10[3];
              if (iVar5 == iVar9) {
                piVar19 = (int *)unaff_r10[1];
                goto LAB_0c2eb684;
              }
              if (*(char *)(iVar5 + -4) != '\x02') {
                piVar19 = (int *)unaff_r10[1];
                goto LAB_0c2eb260;
              }
              unaff_r10[3] = iVar5 + -8;
              uVar20 = *(undefined4 *)(iVar5 + -8);
LAB_0c2eb020:
              iVar24 = unaff_r10[3];
              iVar5 = iVar24;
              if (iVar24 == iVar9) goto LAB_0c2eb68c;
            }
            else {
              piVar19 = (int *)unaff_r10[1];
              if (piVar19 == (int *)0x0) {
                iVar6 = unaff_r7[5];
              }
              else {
                if (*piVar19 == 0) {
                  *piVar19 = 0xa0;
                  goto LAB_0c2eaff4;
                }
                iVar6 = unaff_r7[5];
LAB_0c2eb260:
                if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                  *piVar19 = 0xa0;
                  iVar9 = unaff_r10[2];
                  uVar20 = 0;
                  goto LAB_0c2eb020;
                }
              }
              uVar20 = 0;
            }
            iVar24 = iVar5 + -8;
            unaff_r10[3] = iVar24;
            if (*(char *)(iVar5 + -4) == '\x01') {
              iVar5 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
            }
            else if (*(char *)(iVar5 + -4) == '\x02') {
              iVar5 = *(int *)(iVar5 + -8) << 0x10;
            }
            else {
              iVar5 = *(int *)(iVar5 + -8);
            }
          }
          unaff_r7[0xfb6] = iVar5;
          if (iVar24 == iVar9) {
            piVar19 = (int *)unaff_r10[1];
            if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
              *piVar19 = 0xa1;
            }
            iVar5 = 0;
          }
          else {
            unaff_r10[3] = iVar24 + -8;
            if (*(char *)(iVar24 + -4) == '\x01') {
              iVar5 = *(int *)(iVar24 + -8) + 0x2000 + (*(int *)(iVar24 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar5 = *(int *)(iVar24 + -8);
              if (*(char *)(iVar24 + -4) == '\x02') {
                iVar5 = iVar5 << 0x10;
              }
            }
          }
          iVar9 = unaff_r7[0x13];
          unaff_r7[0xfb5] = iVar5;
          uVar8 = FUN_0c2e33ac(iVar9,iVar6,unaff_r7 + 0x61);
          if (uVar8 == 0) {
            FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
            (**(code **)(iVar9 + 0x254))
                      (*(undefined4 *)(iVar9 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
            uVar8 = FUN_0c2e33ac(iVar9,uVar20,unaff_r7 + 0x61);
            if (uVar8 == 0) {
              iVar5 = unaff_r7[0x17];
              FUN_0c2e842c(iVar5,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
              (**(code **)(unaff_r7[0x13] + 0x254))
                        (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                         unaff_r7[99] - unaff_r7[0x62]);
              iVar5 = *(int *)(iVar5 + 4);
              goto LAB_0c2e8954;
            }
          }
        }
      }
    }
    goto LAB_0c2e9c40;
  case 0xf:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto FUN_0c2e885e;
    if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c2ea308;
    iVar5 = unaff_r10[2];
    iVar9 = unaff_r10[3];
    if (iVar9 == iVar5) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
      }
LAB_0c2e9542:
      iVar9 = 0;
    }
    else {
      if (*(char *)(iVar9 + -4) != '\x02') {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0xa0;
        }
        goto LAB_0c2e9542;
      }
      unaff_r10[3] = iVar9 + -8;
      iVar9 = *(int *)(iVar9 + -8);
      if (iVar9 < 0) break;
    }
    *(int *)(unaff_r7[0x17] + 0x78) = iVar9;
    iVar5 = unaff_r10[2];
    break;
  case 0x10:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto FUN_0c2e885e;
    iVar5 = unaff_r7[0x17];
    if (*(int *)(iVar5 + 0x60) == 0) goto LAB_0c2ea308;
    iVar9 = (**(code **)(*(int *)(iVar5 + 0x224) + 0xc))
                      (iVar5 + 0x5c,*(undefined4 *)(iVar5 + 0x78),*(undefined4 *)(iVar5 + 0x7c),
                       *(undefined4 *)(iVar5 + 0x80));
    if ((iVar9 != 0) &&
       (uVar8 = (**(code **)(*(int *)(iVar5 + 0x224) + 0x10))
                          (iVar5 + 0x5c,*(undefined4 *)(iVar5 + 0x78),*(undefined4 *)(iVar5 + 0x7c),
                           *(undefined4 *)(iVar5 + 0x80)), uVar8 != 0)) {
      iVar5 = *(int *)(unaff_r7[0x17] + 4);
      goto LAB_0c2e8954;
    }
    iVar9 = unaff_r10[2];
    iVar5 = unaff_r10[3];
    if (iVar5 == iVar9) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
        iVar5 = unaff_r10[3];
      }
      goto LAB_0c2ea796;
    }
    if (*(char *)(iVar5 + -4) != '\x02') {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa0;
        iVar5 = unaff_r10[3];
      }
      goto LAB_0c2ea796;
    }
    unaff_r10[3] = iVar5 + -8;
    uVar23 = *(uint *)(iVar5 + -8);
    unaff_r7[0xf] = iVar5 + -8;
    if ((uint)unaff_r7[8] < uVar23) goto LAB_0c2e9c3e;
    iVar6 = *(int *)(unaff_r7[0x17] + 0x70) * uVar23;
    iVar5 = unaff_r7[0xf] - iVar9;
    uVar15 = (iVar5 >> 3) - iVar6;
    uVar8 = uVar23 + uVar15;
    if (uVar23 == 0) {
      iVar5 = unaff_r7[0xf];
      goto LAB_0c2ea796;
    }
    *unaff_r7 = iVar6;
    unaff_r7[1] = uVar23;
    unaff_r7[0xb] = uVar8;
    goto LAB_0c2e943c;
  case 0x13:
  case 0x14:
    iVar5 = unaff_r10[2];
    if (((uint)(unaff_r10[3] - iVar5) < 9) || ((char)unaff_r7[0x24] == '\0')) {
      FUN_0c2e78f4(unaff_r7[0x17]);
      if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
      uVar8 = unaff_r7[0x3e] + unaff_r7[0x36];
      uVar22 = 0;
      if (uVar23 == 0x13) {
        if (uVar8 < 0x61) {
          uVar23 = uVar8 + 7 >> 3;
          unaff_r7[0x25] = uVar8;
          unaff_r7[0x26] = uVar23;
          *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
          if (uVar8 != 0) {
            puVar13 = (undefined4 *)unaff_r7[0x16];
            puVar12 = (undefined1 *)puVar13[3];
            if (puVar12 < (undefined1 *)puVar13[2]) {
              puVar13[3] = puVar12 + 1;
              uVar23 = unaff_r7[0x26];
              uVar11 = *puVar12;
            }
            else {
              piVar19 = (int *)*puVar13;
              uVar11 = uVar22;
              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                *piVar19 = 0x55;
                uVar23 = unaff_r7[0x26];
              }
            }
            *(undefined1 *)(unaff_r7 + 0x27) = uVar11;
            if (1 < uVar23) {
              puVar13 = (undefined4 *)unaff_r7[0x16];
              puVar12 = (undefined1 *)puVar13[3];
              if (puVar12 < (undefined1 *)puVar13[2]) {
                puVar13[3] = puVar12 + 1;
                uVar11 = *puVar12;
                uVar23 = unaff_r7[0x26];
              }
              else {
                piVar19 = (int *)*puVar13;
                if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                  uVar11 = 0;
                }
                else {
                  *piVar19 = 0x55;
                  uVar23 = unaff_r7[0x26];
                  uVar11 = 0;
                }
              }
              *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar11;
              if (2 < uVar23) {
                puVar13 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar13[3];
                if (puVar12 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar12 + 1;
                  uVar11 = *puVar12;
                  uVar23 = unaff_r7[0x26];
                }
                else {
                  piVar19 = (int *)*puVar13;
                  if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                    uVar11 = 0;
                  }
                  else {
                    *piVar19 = 0x55;
                    uVar23 = unaff_r7[0x26];
                    uVar11 = 0;
                  }
                }
                *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar11;
                if (3 < uVar23) {
                  puVar13 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar13[3];
                  if (puVar12 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar12 + 1;
                    uVar11 = *puVar12;
                    uVar23 = unaff_r7[0x26];
                  }
                  else {
                    piVar19 = (int *)*puVar13;
                    if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                      uVar11 = 0;
                    }
                    else {
                      *piVar19 = 0x55;
                      uVar23 = unaff_r7[0x26];
                      uVar11 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar11;
                  if (4 < uVar23) {
                    puVar13 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar13[3];
                    if (puVar12 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar12 + 1;
                      uVar11 = *puVar12;
                      uVar23 = unaff_r7[0x26];
                    }
                    else {
                      piVar19 = (int *)*puVar13;
                      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                        uVar11 = 0;
                      }
                      else {
                        *piVar19 = 0x55;
                        uVar23 = unaff_r7[0x26];
                        uVar11 = 0;
                      }
                    }
                    *(undefined1 *)(unaff_r7 + 0x28) = uVar11;
                    if (5 < uVar23) {
                      puVar13 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar13[3];
                      if (puVar12 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar12 + 1;
                        uVar11 = *puVar12;
                        uVar23 = unaff_r7[0x26];
                      }
                      else {
                        piVar19 = (int *)*puVar13;
                        if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                          uVar11 = 0;
                        }
                        else {
                          *piVar19 = 0x55;
                          uVar23 = unaff_r7[0x26];
                          uVar11 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar11;
                      if (6 < uVar23) {
                        puVar13 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar13[3];
                        if (puVar12 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar12 + 1;
                          uVar11 = *puVar12;
                          uVar23 = unaff_r7[0x26];
                        }
                        else {
                          piVar19 = (int *)*puVar13;
                          if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                            uVar11 = 0;
                          }
                          else {
                            *piVar19 = 0x55;
                            uVar23 = unaff_r7[0x26];
                            uVar11 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar11;
                        if (7 < uVar23) {
                          puVar13 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar13[3];
                          if (puVar12 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar12 + 1;
                            uVar11 = *puVar12;
                            uVar23 = unaff_r7[0x26];
                          }
                          else {
                            piVar19 = (int *)*puVar13;
                            if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                              uVar11 = 0;
                            }
                            else {
                              *piVar19 = 0x55;
                              uVar23 = unaff_r7[0x26];
                              uVar11 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar11;
                          if (8 < uVar23) {
                            puVar13 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar13[3];
                            if (puVar12 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar12 + 1;
                              uVar11 = *puVar12;
                              uVar23 = unaff_r7[0x26];
                            }
                            else {
                              piVar19 = (int *)*puVar13;
                              if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                                uVar11 = 0;
                              }
                              else {
                                *piVar19 = 0x55;
                                uVar23 = unaff_r7[0x26];
                                uVar11 = 0;
                              }
                            }
                            *(undefined1 *)(unaff_r7 + 0x29) = uVar11;
                            if (9 < uVar23) {
                              puVar13 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar13[3];
                              if (puVar12 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar12 + 1;
                                uVar11 = *puVar12;
                                uVar23 = unaff_r7[0x26];
                              }
                              else {
                                piVar19 = (int *)*puVar13;
                                if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                                  uVar11 = 0;
                                }
                                else {
                                  *piVar19 = 0x55;
                                  uVar23 = unaff_r7[0x26];
                                  uVar11 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar11;
                              if (10 < uVar23) {
                                puVar13 = (undefined4 *)unaff_r7[0x16];
                                puVar12 = (undefined1 *)puVar13[3];
                                if (puVar12 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar12 + 1;
                                  uVar11 = *puVar12;
                                  uVar23 = unaff_r7[0x26];
                                }
                                else {
                                  piVar19 = (int *)*puVar13;
                                  if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                                    uVar11 = 0;
                                  }
                                  else {
                                    *piVar19 = 0x55;
                                    uVar23 = unaff_r7[0x26];
                                    uVar11 = 0;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar11;
                                if (0xb < uVar23) {
                                  puVar13 = (undefined4 *)unaff_r7[0x16];
                                  puVar12 = (undefined1 *)puVar13[3];
                                  if (puVar12 < (undefined1 *)puVar13[2]) {
                                    puVar13[3] = puVar12 + 1;
                                    uVar22 = *puVar12;
                                  }
                                  else {
                                    piVar19 = (int *)*puVar13;
                                    if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                                      *piVar19 = 0x55;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa7) = uVar22;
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
          piVar19 = (int *)unaff_r7[0x23];
          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
            *piVar19 = 0x12;
            iVar5 = unaff_r10[2];
            break;
          }
        }
        goto FUN_0c2e885e;
      }
      func_0x0c596e18(unaff_r7 + 0x61,0,0xf1c);
      iVar5 = unaff_r7[0x17];
      unaff_r7[0x2a] = unaff_r7[10];
      unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
      uVar11 = *(undefined1 *)(iVar5 + 0xb8);
      unaff_r7[0x65] = unaff_r7[0x10];
      unaff_r7[0x2c] = 0;
      unaff_r7[0x2d] = 0;
      unaff_r7[0x2e] = 0;
      unaff_r7[0x2f] = 0;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x30] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x191) = uVar11;
      unaff_r7[0x61] = iVar5;
      unaff_r7[0x62] = (int)(unaff_r7 + 3000);
      if (uVar8 < 0x61) {
        *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
        uVar23 = uVar8 + 7 >> 3;
        unaff_r7[0x2c] = uVar8;
        unaff_r7[0x2d] = uVar23;
        if (uVar8 != 0) {
          puVar13 = (undefined4 *)unaff_r7[0x16];
          puVar12 = (undefined1 *)puVar13[3];
          if (puVar12 < (undefined1 *)puVar13[2]) {
            puVar13[3] = puVar12 + 1;
            uVar11 = *puVar12;
          }
          else {
            piVar19 = (int *)*puVar13;
            if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
              *piVar19 = 0x55;
            }
            uVar11 = 0;
          }
          *(undefined1 *)(unaff_r7 + 0x2e) = uVar11;
          if (uVar23 != 1) {
            puVar13 = (undefined4 *)unaff_r7[0x16];
            puVar12 = (undefined1 *)puVar13[3];
            if (puVar12 < (undefined1 *)puVar13[2]) {
              puVar13[3] = puVar12 + 1;
              uVar11 = *puVar12;
            }
            else {
              piVar19 = (int *)*puVar13;
              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                *piVar19 = 0x55;
              }
              uVar11 = 0;
            }
            *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar11;
            if (uVar23 != 2) {
              puVar13 = (undefined4 *)unaff_r7[0x16];
              puVar12 = (undefined1 *)puVar13[3];
              if (puVar12 < (undefined1 *)puVar13[2]) {
                puVar13[3] = puVar12 + 1;
                uVar11 = *puVar12;
              }
              else {
                piVar19 = (int *)*puVar13;
                if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                  *piVar19 = 0x55;
                }
                uVar11 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xba) = uVar11;
              if (uVar23 != 3) {
                puVar13 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar13[3];
                if (puVar12 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar12 + 1;
                  uVar11 = *puVar12;
                }
                else {
                  piVar19 = (int *)*puVar13;
                  if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                    *piVar19 = 0x55;
                  }
                  uVar11 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar11;
                if (uVar23 != 4) {
                  puVar13 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar13[3];
                  if (puVar12 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar12 + 1;
                    uVar11 = *puVar12;
                  }
                  else {
                    piVar19 = (int *)*puVar13;
                    if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                      *piVar19 = 0x55;
                    }
                    uVar11 = 0;
                  }
                  *(undefined1 *)(unaff_r7 + 0x2f) = uVar11;
                  if (uVar23 != 5) {
                    puVar13 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar13[3];
                    if (puVar12 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar12 + 1;
                      uVar11 = *puVar12;
                    }
                    else {
                      piVar19 = (int *)*puVar13;
                      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                        *piVar19 = 0x55;
                      }
                      uVar11 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar11;
                    if (uVar23 != 6) {
                      puVar13 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar13[3];
                      if (puVar12 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar12 + 1;
                        uVar11 = *puVar12;
                      }
                      else {
                        piVar19 = (int *)*puVar13;
                        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                          *piVar19 = 0x55;
                        }
                        uVar11 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar11;
                      if (uVar23 != 7) {
                        puVar13 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar13[3];
                        if (puVar12 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar12 + 1;
                          uVar11 = *puVar12;
                        }
                        else {
                          piVar19 = (int *)*puVar13;
                          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                            *piVar19 = 0x55;
                          }
                          uVar11 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar11;
                        if (uVar23 != 8) {
                          puVar13 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar13[3];
                          if (puVar12 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar12 + 1;
                            uVar11 = *puVar12;
                          }
                          else {
                            piVar19 = (int *)*puVar13;
                            if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                              *piVar19 = 0x55;
                            }
                            uVar11 = 0;
                          }
                          *(undefined1 *)(unaff_r7 + 0x30) = uVar11;
                          if (uVar23 != 9) {
                            puVar13 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar13[3];
                            if (puVar12 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar12 + 1;
                              uVar11 = *puVar12;
                            }
                            else {
                              piVar19 = (int *)*puVar13;
                              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                                *piVar19 = 0x55;
                              }
                              uVar11 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar11;
                            if (uVar23 != 10) {
                              puVar13 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar13[3];
                              if (puVar12 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar12 + 1;
                                uVar11 = *puVar12;
                              }
                              else {
                                piVar19 = (int *)*puVar13;
                                if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                                  *piVar19 = 0x55;
                                }
                                uVar11 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar11;
                              if (uVar23 == 0xc) {
                                puVar13 = (undefined4 *)unaff_r7[0x16];
                                puVar12 = (undefined1 *)puVar13[3];
                                if (puVar12 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar12 + 1;
                                  uVar22 = *puVar12;
                                }
                                else {
                                  piVar19 = (int *)*puVar13;
                                  if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                                    *piVar19 = 0x55;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc3) = uVar22;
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
      else if (*(int *)(iVar5 + 4) == 0) {
        *(undefined4 *)(iVar5 + 4) = 0x12;
      }
      FUN_0c2e4320(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
      iVar5 = unaff_r10[2];
    }
    break;
  case 0x15:
    piVar19 = (int *)unaff_r10[2];
    if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar19)) && (*(char *)((int)unaff_r7 + 99) == '\0')
       ) {
      if ((int *)unaff_r10[3] == piVar19) {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x82;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar19;
        if ((char)piVar19[1] == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar19[1] == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar5 + unaff_r7[2];
    }
    cVar21 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar21 != '\0') goto LAB_0c2e9c40;
    iVar5 = unaff_r10[2];
    iVar9 = unaff_r10[3];
    if (iVar9 == iVar5) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
        iVar5 = unaff_r10[2];
        iVar24 = unaff_r10[3];
        iVar6 = 0;
        goto LAB_0c2e9206;
      }
      iVar6 = unaff_r7[0xfb6];
LAB_0c2ead24:
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
      }
      iVar5 = 0;
    }
    else {
      iVar24 = iVar9 + -8;
      unaff_r10[3] = iVar24;
      if (*(char *)(iVar9 + -4) == '\x01') {
        iVar6 = *(int *)(iVar9 + -8) + 0x2000 + (*(int *)(iVar9 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar6 = *(int *)(iVar9 + -8);
        if (*(char *)(iVar9 + -4) == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
LAB_0c2e9206:
      iVar6 = iVar6 + unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar6;
      if (iVar24 == iVar5) {
        piVar19 = (int *)unaff_r10[1];
        goto LAB_0c2ead24;
      }
      unaff_r10[3] = iVar24 + -8;
      if (*(char *)(iVar24 + -4) == '\x01') {
        iVar5 = *(int *)(iVar24 + -8) + 0x2000 + (*(int *)(iVar24 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar5 = *(int *)(iVar24 + -8);
        if (*(char *)(iVar24 + -4) == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
    }
    iVar9 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar5 + iVar9;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,iVar5 + iVar9,iVar6);
    iVar5 = unaff_r10[2];
    break;
  case 0x16:
    piVar19 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar19)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar19) {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x82;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar19;
        if ((char)piVar19[1] == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar19[1] == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar5 + unaff_r7[2];
    }
    cVar21 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar21 != '\0') goto LAB_0c2e9c40;
    iVar5 = unaff_r10[3];
    if (iVar5 == unaff_r10[2]) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
      }
      iVar9 = 0;
    }
    else {
      unaff_r10[3] = iVar5 + -8;
      if (*(char *)(iVar5 + -4) == '\x01') {
        iVar9 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar9 = *(int *)(iVar5 + -8);
        if (*(char *)(iVar5 + -4) == '\x02') {
          iVar9 = iVar9 << 0x10;
        }
      }
    }
    iVar5 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar9 + iVar5;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,iVar9 + iVar5,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
    iVar5 = unaff_r10[2];
    break;
  case 0x19:
    iVar5 = unaff_r10[2];
    uVar8 = unaff_r10[3] - iVar5;
    uVar15 = 0;
    uVar23 = (int)uVar8 >> 3;
    if (0x30 < uVar8) {
      iVar6 = unaff_r7[0xfb5];
      iVar9 = unaff_r7[0xfb6];
      while( true ) {
        uVar8 = (int)uVar8 >> 3;
        if (uVar15 < uVar8) {
          cVar21 = *(char *)(iVar5 + uVar15 * 8 + 4);
          iVar24 = *(int *)(iVar5 + uVar15 * 8);
          if (cVar21 == '\x01') {
            iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar24 = iVar24 << 0x10;
          }
        }
        else {
          piVar19 = (int *)unaff_r10[1];
          if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
            iVar24 = 0;
          }
          else {
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar8 = unaff_r10[3] - iVar5 >> 3;
            iVar24 = 0;
          }
        }
        iVar6 = iVar6 + iVar24;
        uVar26 = uVar15 + 1;
        unaff_r7[0xfb5] = iVar6;
        if (uVar26 < uVar8) {
          iVar24 = *(int *)(iVar5 + uVar26 * 8);
          cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
          if (cVar21 == '\x01') {
            iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar24 = iVar24 << 0x10;
          }
        }
        else {
          piVar19 = (int *)unaff_r10[1];
          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
            *piVar19 = 0x82;
          }
          iVar24 = 0;
        }
        iVar9 = iVar9 + iVar24;
        unaff_r7[0xfb6] = iVar9;
        FUN_0c2e70c4(unaff_r7 + 0x428,iVar6,iVar9);
        uVar8 = uVar15 + 8;
        uVar15 = uVar15 + 2;
        if (uVar23 <= uVar8) break;
        iVar5 = unaff_r10[2];
        uVar8 = unaff_r10[3] - iVar5;
      }
      iVar5 = unaff_r10[2];
    }
    if (uVar15 < uVar23) {
      iVar9 = unaff_r7[0xfb5];
      uVar15 = uVar15 + 5;
      unaff_r7[0xf] = uVar23;
      iVar6 = unaff_r7[0xfb6];
      do {
        uVar23 = unaff_r10[3] - iVar5 >> 3;
        if (uVar23 <= uVar15 - 5) {
          piVar19 = (int *)unaff_r10[1];
          if (piVar19 == (int *)0x0) {
            iVar24 = 0;
            goto LAB_0c2ea054;
          }
          if (*piVar19 == 0) {
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar5 >> 3;
            if (uVar15 - 4 < uVar23) goto LAB_0c2ea060;
            goto LAB_0c2ea184;
          }
          if (uVar15 - 4 < uVar23) goto LAB_0c2ea060;
LAB_0c2ea2c0:
          iVar24 = iVar9;
          if (uVar15 - 3 < uVar23) goto LAB_0c2ea086;
LAB_0c2ea2ca:
          iVar24 = iVar9;
          if (uVar23 <= uVar15 - 2) goto LAB_0c2ea2d4;
LAB_0c2ea0a8:
          iVar27 = uVar15 * 8 + -0x10;
          cVar21 = *(char *)(iVar5 + iVar27 + 4);
          iVar27 = *(int *)(iVar5 + iVar27);
          if (cVar21 == '\x01') {
            iVar27 = iVar6 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
          }
          else if (cVar21 == '\x02') {
            iVar27 = iVar6 + iVar27 * 0x10000;
          }
          else {
            iVar27 = iVar6 + iVar27;
          }
          if (uVar23 <= uVar15 - 1) goto LAB_0c2ea1fc;
          goto LAB_0c2ea0cc;
        }
        iVar24 = uVar15 * 8 + -0x28;
        cVar21 = *(char *)(iVar5 + iVar24 + 4);
        iVar24 = *(int *)(iVar5 + iVar24);
        if (cVar21 == '\x01') {
          iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
        }
        else if (cVar21 == '\x02') {
          iVar24 = iVar24 << 0x10;
        }
LAB_0c2ea054:
        iVar9 = iVar24 + iVar9;
        if (uVar15 - 4 < uVar23) {
LAB_0c2ea060:
          iVar24 = uVar15 * 8 + -0x20;
          cVar21 = *(char *)(iVar5 + iVar24 + 4);
          iVar24 = *(int *)(iVar5 + iVar24);
          if (cVar21 == '\x01') {
            iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar24 = iVar24 << 0x10;
          }
          iVar6 = iVar24 + iVar6;
          iVar24 = iVar9;
          if (uVar15 - 3 < uVar23) goto LAB_0c2ea086;
LAB_0c2ea1b0:
          piVar19 = (int *)unaff_r10[1];
          iVar24 = iVar9;
          if (piVar19 == (int *)0x0) goto LAB_0c2ea0a0;
          if (*piVar19 != 0) goto LAB_0c2ea2ca;
          *piVar19 = 0x82;
          iVar5 = unaff_r10[2];
          uVar23 = unaff_r10[3] - iVar5 >> 3;
          if (uVar15 - 2 < uVar23) goto LAB_0c2ea0a8;
        }
        else {
LAB_0c2ea184:
          piVar19 = (int *)unaff_r10[1];
          iVar24 = iVar9;
          if (piVar19 == (int *)0x0) {
            if (uVar23 <= uVar15 - 3) goto LAB_0c2ea0a0;
          }
          else {
            if (*piVar19 != 0) goto LAB_0c2ea2c0;
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar5 >> 3;
            if (uVar23 <= uVar15 - 3) goto LAB_0c2ea1b0;
          }
LAB_0c2ea086:
          iVar9 = uVar15 * 8 + -0x18;
          cVar21 = *(char *)(iVar5 + iVar9 + 4);
          iVar9 = *(int *)(iVar5 + iVar9);
          if (cVar21 == '\x01') {
            iVar9 = iVar24 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
          }
          else if (cVar21 == '\x02') {
            iVar9 = iVar24 + iVar9 * 0x10000;
          }
          else {
            iVar9 = iVar24 + iVar9;
          }
LAB_0c2ea0a0:
          if (uVar15 - 2 < uVar23) goto LAB_0c2ea0a8;
        }
        piVar19 = (int *)unaff_r10[1];
        iVar27 = iVar6;
        if (piVar19 == (int *)0x0) {
          iVar3 = iVar6;
          if (uVar15 - 1 < uVar23) goto LAB_0c2ea0cc;
joined_r0x0c2ea4ec:
          iVar6 = iVar27;
          if (uVar15 < uVar23) goto LAB_0c2ea0ec;
        }
        else {
          if (*piVar19 == 0) {
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar5 >> 3;
            if (uVar15 - 1 < uVar23) goto LAB_0c2ea0cc;
LAB_0c2ea1fc:
            piVar19 = (int *)unaff_r10[1];
            iVar3 = iVar6;
            if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto joined_r0x0c2ea4ec;
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar5 >> 3;
            iVar6 = iVar27;
          }
          else {
LAB_0c2ea2d4:
            iVar27 = iVar6;
            iVar3 = iVar6;
            if (uVar23 <= uVar15 - 1) goto joined_r0x0c2ea4ec;
LAB_0c2ea0cc:
            iVar3 = uVar15 * 8 + -8;
            cVar21 = *(char *)(iVar5 + iVar3 + 4);
            iVar17 = *(int *)(iVar5 + iVar3);
            iVar3 = iVar6;
            iVar6 = iVar27;
            if (cVar21 == '\x01') {
              iVar9 = iVar9 + (iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar9 = iVar9 + iVar17 * 0x10000;
            }
            else {
              iVar9 = iVar17 + iVar9;
            }
          }
          if (uVar15 < uVar23) {
LAB_0c2ea0ec:
            cVar21 = *(char *)(iVar5 + uVar15 * 8 + 4);
            iVar5 = *(int *)(iVar5 + uVar15 * 8);
            if (cVar21 == '\x01') {
              iVar6 = iVar6 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar6 = iVar6 + iVar5 * 0x10000;
            }
            else {
              iVar6 = iVar5 + iVar6;
            }
          }
          else {
            piVar19 = (int *)unaff_r10[1];
            if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
              *piVar19 = 0x82;
            }
          }
        }
        FUN_0c2e74e8(unaff_r7 + 0x428,iVar24,iVar3);
        unaff_r7[0xfb5] = iVar9;
        unaff_r7[0xfb6] = iVar6;
        uVar23 = uVar15 + 1;
        iVar5 = unaff_r10[2];
        uVar15 = uVar15 + 6;
      } while (uVar23 < (uint)unaff_r7[0xf]);
    }
    goto LAB_0c2e9c4c;
  case 0x1a:
    iVar9 = unaff_r10[2];
    iVar5 = unaff_r10[3] - iVar9;
    uVar8 = iVar5 >> 3 & 0xfffffffd;
    uVar23 = iVar5 >> 3 & 2;
    if (uVar8 <= uVar23) goto LAB_0c2e9ff4;
    iVar6 = unaff_r7[0xfb5];
    iVar24 = unaff_r7[0xfb6];
    goto LAB_0c2e9b5a;
  case 0x1b:
    iVar9 = unaff_r10[2];
    iVar5 = unaff_r10[3] - iVar9;
    uVar8 = iVar5 >> 3 & 0xfffffffd;
    uVar23 = iVar5 >> 3 & 2;
    if (uVar8 <= uVar23) goto LAB_0c2ea2a8;
    iVar6 = unaff_r7[0xfb6];
    iVar24 = unaff_r7[0xfb5];
    goto LAB_0c2e986a;
  case 0x1c:
    goto code_r0x0c2e9720;
  case 0x1e:
  case 0x1f:
    iVar5 = unaff_r10[2];
    iVar9 = unaff_r10[3] - iVar5;
    uVar15 = iVar9 >> 3 & 0xfffffffd;
    uVar8 = iVar9 >> 3 & 2;
    if (uVar15 <= uVar8) goto LAB_0c2e9c4c;
    iVar24 = unaff_r7[0xfb5];
    unaff_r7[0xb] = uVar15;
    unaff_r7[0xc] = (uint)(uVar23 == 0x1f);
    iVar6 = unaff_r7[0xfb6];
    goto LAB_0c2e8a9e;
  default:
    if (uVar23 < 0xf7) {
      if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c2eab92;
      *(int *)unaff_r10[3] = uVar23 - 0x8b;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c2e976c;
    }
    pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
    if (uVar23 < 0xfb) {
      iVar5 = (uVar23 - 0xf7) * 0x100;
      if (pbVar18 < pbVar16) {
        *(byte **)(unaff_r7[0x16] + 0xc) = pbVar18 + 1;
        iVar5 = iVar5 + (uint)*pbVar18;
      }
      else {
        piVar19 = *(int **)unaff_r7[0x16];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x55;
        }
      }
      iVar5 = iVar5 + 0x6c;
    }
    else {
      if (uVar23 == 0xff) {
        if (pbVar18 < pbVar16) {
          *(byte **)(unaff_r7[0x16] + 0xc) = pbVar18 + 1;
          uVar23 = (uint)*pbVar18 << 0x18;
          pbVar18 = pbVar18 + 1;
LAB_0c2eab36:
          pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
          if (pbVar18 < pbVar16) {
LAB_0c2ec0ea:
            pbVar14 = pbVar18 + 1;
            *(byte **)(unaff_r7[0x16] + 0xc) = pbVar14;
            uVar8 = (uint)*pbVar18 << 0x10;
LAB_0c2eab5c:
            if (pbVar16 <= pbVar14) {
              piVar19 = *(int **)unaff_r7[0x16];
              if (piVar19 == (int *)0x0) {
                cVar21 = *(char *)(unaff_r7[0x17] + 8);
                goto LAB_0c2eab70;
              }
              goto LAB_0c2ec104;
            }
            pbVar18 = pbVar14 + 1;
            *(byte **)(unaff_r7[0x16] + 0xc) = pbVar18;
            uVar15 = (uint)*pbVar14 << 8;
            goto LAB_0c2ec114;
          }
          piVar19 = *(int **)unaff_r7[0x16];
          if (piVar19 != (int *)0x0) {
            if (*piVar19 == 0) {
              *piVar19 = 0x55;
              pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
              pbVar14 = *(byte **)(unaff_r7[0x16] + 0xc);
              uVar8 = 0;
              goto LAB_0c2eab5c;
            }
            uVar8 = 0;
            goto LAB_0c2ec174;
          }
          cVar21 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c2ec146:
          uVar8 = 0;
LAB_0c2eab70:
          uVar15 = 0;
        }
        else {
          puVar13 = (undefined4 *)unaff_r7[0x16];
          piVar19 = (int *)*puVar13;
          if (piVar19 == (int *)0x0) {
            pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
            if (pbVar16 <= pbVar18) {
              uVar23 = 0;
              goto LAB_0c2ec146;
            }
            uVar23 = 0;
            goto LAB_0c2ec0ea;
          }
          if (*piVar19 == 0) {
            *piVar19 = 0x55;
            uVar23 = 0;
            pbVar18 = (byte *)puVar13[3];
            goto LAB_0c2eab36;
          }
          pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
          if (pbVar18 < pbVar16) {
            uVar23 = 0;
            goto LAB_0c2ec0ea;
          }
          uVar8 = 0;
          uVar23 = 0;
LAB_0c2ec104:
          if (*piVar19 == 0) {
            *piVar19 = 0x55;
            pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
            uVar15 = 0;
LAB_0c2ec114:
            if (pbVar18 < pbVar16) {
              *(byte **)(unaff_r7[0x16] + 0xc) = pbVar18 + 1;
              uVar23 = uVar23 | *pbVar18;
              cVar21 = *(char *)(unaff_r7[0x17] + 8);
            }
            else {
              piVar19 = *(int **)unaff_r7[0x16];
              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                *piVar19 = 0x55;
              }
              cVar21 = *(char *)(unaff_r7[0x17] + 8);
            }
          }
          else {
LAB_0c2ec174:
            uVar15 = 0;
            cVar21 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        uVar23 = uVar15 | uVar8 | uVar23;
        puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
        puVar10 = (uint *)unaff_r10[3];
        if (cVar21 == '\0') {
          if (puVar10 == puVar4) goto LAB_0c2eab92;
          *puVar10 = uVar23;
          *(undefined1 *)(unaff_r10[3] + 4) = 0;
        }
        else {
          iVar5 = unaff_r7[0xd];
          if (64000 < uVar23 + 32000) {
            iVar5 = 1;
          }
          unaff_r7[0xd] = iVar5;
          if (puVar10 == puVar4) goto LAB_0c2eab92;
          *puVar10 = uVar23;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
        }
        goto LAB_0c2e976c;
      }
      iVar5 = (uVar23 - 0xfb) * 0x100;
      if (pbVar18 < pbVar16) {
        *(byte **)(unaff_r7[0x16] + 0xc) = pbVar18 + 1;
        iVar5 = iVar5 + (uint)*pbVar18;
      }
      else {
        piVar19 = *(int **)unaff_r7[0x16];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x55;
        }
      }
      iVar5 = -0x6c - iVar5;
    }
    if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c2eab92;
    *(int *)unaff_r10[3] = iVar5;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c2e976c:
    unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c2e9776:
    pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c2e8700;
  }
  goto LAB_0c2e8862;
LAB_0c2e8a9e:
  uVar15 = iVar9 >> 3;
  unaff_r7[0xf] = iVar24;
  uVar23 = uVar8 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar8 < uVar15) {
      cVar21 = *(char *)(iVar5 + uVar8 * 8 + 4);
      iVar9 = *(int *)(iVar5 + uVar8 * 8);
      if (cVar21 == '\x01') {
        iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar9 = iVar9 << 0x10;
      }
LAB_0c2e8ad0:
      iVar6 = iVar6 + iVar9;
      if (uVar23 < uVar15) {
        cVar21 = *(char *)(iVar5 + uVar23 * 8 + 4);
        iVar9 = *(int *)(iVar5 + uVar23 * 8);
        if (cVar21 == '\x01') {
          iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
        }
        else if (cVar21 == '\x02') {
          iVar9 = iVar9 << 0x10;
        }
      }
      else {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2ea34e;
        *piVar19 = 0x82;
        iVar5 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar5 >> 3;
        iVar9 = 0;
      }
      uVar26 = uVar8 + 2;
      iVar9 = iVar24 + iVar9;
      unaff_r7[0xf] = iVar9;
      if (uVar26 < uVar15) {
        cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
        iVar27 = *(int *)(iVar5 + uVar26 * 8);
        if (cVar21 == '\x01') goto LAB_0c2ea368;
LAB_0c2e8b10:
        if (cVar21 == '\x02') {
          iVar27 = iVar6 + iVar27 * 0x10000;
        }
        else {
          iVar27 = iVar27 + iVar6;
        }
      }
      else {
        piVar19 = (int *)unaff_r10[1];
        iVar3 = iVar9;
        if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2ea37e;
        *piVar19 = 0x82;
        iVar5 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar5 >> 3;
        iVar27 = iVar6;
      }
LAB_0c2e8b1c:
      if (uVar15 <= uVar8 + 3) {
        piVar19 = (int *)unaff_r10[1];
        iVar3 = unaff_r7[0xf];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x82;
        }
        goto LAB_0c2e8b40;
      }
LAB_0c2e8b24:
      cVar21 = *(char *)(iVar5 + (uVar8 + 3) * 8 + 4);
      iVar3 = *(int *)(iVar5 + (uVar8 + 3) * 8);
      if (cVar21 == '\x01') {
        iVar3 = unaff_r7[0xf] + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        goto LAB_0c2e8b40;
      }
      if (cVar21 == '\x02') {
        iVar3 = unaff_r7[0xf] + iVar3 * 0x10000;
        goto LAB_0c2e8b40;
      }
      iVar17 = unaff_r7[0xb] - uVar8;
      iVar3 = unaff_r7[0xf] + iVar3;
    }
    else {
      piVar19 = (int *)unaff_r10[1];
      iVar9 = 0;
      if (piVar19 == (int *)0x0) goto LAB_0c2e8ad0;
      if (*piVar19 == 0) {
        *piVar19 = 0x82;
        iVar5 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar5 >> 3;
        goto LAB_0c2e8ad0;
      }
LAB_0c2ea34e:
      uVar26 = uVar8 + 2;
      iVar3 = iVar24;
      if (uVar26 < uVar15) {
        cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
        iVar27 = *(int *)(iVar5 + uVar26 * 8);
        iVar9 = iVar24;
        if (cVar21 != '\x01') goto LAB_0c2e8b10;
LAB_0c2ea368:
        iVar27 = iVar6 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
        goto LAB_0c2e8b1c;
      }
LAB_0c2ea37e:
      iVar9 = iVar3;
      iVar27 = iVar6;
      if (uVar8 + 3 < uVar15) goto LAB_0c2e8b24;
LAB_0c2e8b40:
      iVar17 = unaff_r7[0xb] - uVar8;
    }
    iVar5 = iVar24;
    iVar24 = iVar3;
    if (iVar17 == 5) {
      iVar3 = unaff_r10[2];
      uVar8 = uVar8 + 4;
      if (uVar8 < (uint)(unaff_r10[3] - iVar3 >> 3)) {
        cVar21 = *(char *)(iVar3 + uVar8 * 8 + 4);
        iVar3 = *(int *)(iVar3 + uVar8 * 8);
        if (cVar21 == '\x01') {
          iVar27 = iVar27 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        }
        else if (cVar21 == '\x02') {
          iVar27 = iVar27 + iVar3 * 0x10000;
        }
        else {
          iVar27 = iVar3 + iVar27;
        }
      }
      else {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x82;
        }
      }
      unaff_r7[0xc] = 1;
    }
    else {
      unaff_r7[0xc] = 1;
      uVar23 = uVar8;
    }
  }
  else {
    iVar27 = iVar6;
    if (uVar8 < uVar15) {
      cVar21 = *(char *)(iVar5 + uVar8 * 8 + 4);
      iVar9 = *(int *)(iVar5 + uVar8 * 8);
      if (cVar21 == '\x01') {
        iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar9 = iVar9 << 0x10;
      }
LAB_0c2e89e6:
      iVar24 = iVar24 + iVar9;
      unaff_r7[0xf] = iVar24;
      if (uVar23 < uVar15) {
        cVar21 = *(char *)(iVar5 + uVar23 * 8 + 4);
        iVar9 = *(int *)(iVar5 + uVar23 * 8);
        if (cVar21 == '\x01') {
          iVar9 = iVar24 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
          unaff_r7[0xf] = iVar9;
        }
        else if (cVar21 == '\x02') {
          iVar9 = iVar24 + iVar9 * 0x10000;
          unaff_r7[0xf] = iVar9;
        }
        else {
          unaff_r7[0xf] = iVar9 + iVar24;
          iVar9 = iVar9 + iVar24;
        }
LAB_0c2e8a0e:
        if (uVar8 + 2 < uVar15) goto LAB_0c2e8a18;
        piVar19 = (int *)unaff_r10[1];
        if (piVar19 != (int *)0x0) {
          if (*piVar19 != 0) goto LAB_0c2ea5f8;
          *piVar19 = 0x82;
          iVar5 = unaff_r10[2];
          uVar15 = unaff_r10[3] - iVar5 >> 3;
          iVar27 = 0;
          goto LAB_0c2e8a30;
        }
      }
      else {
        piVar19 = (int *)unaff_r10[1];
        iVar9 = iVar24;
        if (piVar19 != (int *)0x0) {
          if (*piVar19 != 0) goto LAB_0c2ea5ee;
          *piVar19 = 0x82;
          iVar5 = unaff_r10[2];
          uVar15 = unaff_r10[3] - iVar5 >> 3;
          goto LAB_0c2e8a0e;
        }
        if (uVar8 + 2 < uVar15) goto LAB_0c2e8a18;
      }
      if (uVar8 + 3 < uVar15) goto LAB_0c2e8a3c;
LAB_0c2e8a56:
      if (unaff_r7[0xb] - uVar8 == 5) goto LAB_0c2e9f56;
LAB_0c2e8a60:
      unaff_r7[0xc] = 0;
      iVar5 = iVar24;
      uVar23 = uVar8;
      iVar24 = iVar9;
    }
    else {
      piVar19 = (int *)unaff_r10[1];
      if (piVar19 == (int *)0x0) {
        iVar9 = 0;
        goto LAB_0c2e89e6;
      }
      if (*piVar19 == 0) {
        *piVar19 = 0x82;
        iVar5 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar5 >> 3;
        iVar9 = 0;
        goto LAB_0c2e89e6;
      }
LAB_0c2ea5ee:
      iVar9 = iVar24;
      if (uVar15 <= uVar8 + 2) {
LAB_0c2ea5f8:
        if (uVar15 <= uVar8 + 3) goto LAB_0c2e9f4c;
LAB_0c2e8a3c:
        cVar21 = *(char *)(iVar5 + (uVar8 + 3) * 8 + 4);
        iVar5 = *(int *)(iVar5 + (uVar8 + 3) * 8);
        if (cVar21 == '\x01') {
          iVar27 = iVar27 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
        }
        else if (cVar21 == '\x02') {
          iVar27 = iVar27 + iVar5 * 0x10000;
        }
        else {
          iVar27 = iVar5 + iVar27;
        }
        goto LAB_0c2e8a56;
      }
LAB_0c2e8a18:
      cVar21 = *(char *)(iVar5 + (uVar8 + 2) * 8 + 4);
      iVar27 = *(int *)(iVar5 + (uVar8 + 2) * 8);
      if (cVar21 == '\x01') {
        iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar27 = iVar27 << 0x10;
      }
LAB_0c2e8a30:
      iVar27 = iVar27 + iVar6;
      if (uVar8 + 3 < uVar15) goto LAB_0c2e8a3c;
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0x82;
      }
LAB_0c2e9f4c:
      if (unaff_r7[0xb] - uVar8 != 5) goto LAB_0c2e8a60;
LAB_0c2e9f56:
      iVar5 = unaff_r10[2];
      uVar8 = uVar8 + 4;
      if (uVar8 < (uint)(unaff_r10[3] - iVar5 >> 3)) {
        cVar21 = *(char *)(iVar5 + uVar8 * 8 + 4);
        iVar5 = *(int *)(iVar5 + uVar8 * 8);
        if (cVar21 == '\x01') {
          iVar3 = unaff_r7[0xf] + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
        }
        else if (cVar21 == '\x02') {
          iVar3 = unaff_r7[0xf] + iVar5 * 0x10000;
        }
        else {
          iVar3 = unaff_r7[0xf] + iVar5;
        }
      }
      else {
        piVar19 = (int *)unaff_r10[1];
        iVar3 = iVar9;
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      iVar5 = iVar24;
      iVar24 = iVar3;
    }
  }
  FUN_0c2e74e8(unaff_r7 + 0x428,iVar5,iVar6,iVar9);
  unaff_r7[0xfb5] = iVar24;
  unaff_r7[0xfb6] = iVar27;
  uVar8 = uVar23 + 4;
  if ((uint)unaff_r7[0xb] <= uVar8) goto LAB_0c2e9c48;
  iVar5 = unaff_r10[2];
  iVar9 = unaff_r10[3] - iVar5;
  iVar6 = iVar27;
  goto LAB_0c2e8a9e;
LAB_0c2e9c48:
  iVar5 = unaff_r10[2];
  goto LAB_0c2e9c4c;
code_r0x0c2e9720:
  puVar13 = (undefined4 *)unaff_r7[0x16];
  pbVar18 = (byte *)puVar13[3];
  if (pbVar18 < pbVar16) {
    puVar13[3] = pbVar18 + 1;
    uVar8 = (int)(char)*pbVar18 << 8;
    pbVar18 = pbVar18 + 1;
LAB_0c2e9734:
    if (pbVar18 < (byte *)puVar13[2]) {
LAB_0c2ea5d4:
      *(byte **)(unaff_r7[0x16] + 0xc) = pbVar18 + 1;
      uVar8 = *pbVar18 | uVar8;
    }
    else {
      piVar19 = *(int **)unaff_r7[0x16];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0x55;
      }
    }
  }
  else {
    piVar19 = (int *)*puVar13;
    if (piVar19 == (int *)0x0) {
      if (pbVar18 < (byte *)puVar13[2]) {
        uVar8 = 0;
        goto LAB_0c2ea5d4;
      }
    }
    else {
      if (*piVar19 == 0) {
        *piVar19 = 0x55;
        pbVar18 = (byte *)puVar13[3];
        uVar8 = 0;
        goto LAB_0c2e9734;
      }
      if (pbVar18 < (byte *)puVar13[2]) {
        uVar8 = 0;
        goto LAB_0c2ea5d4;
      }
    }
  }
  if ((uint *)unaff_r10[3] != (uint *)(unaff_r10[2] + unaff_r10[4] * 8)) {
    *(uint *)unaff_r10[3] = uVar8;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
    goto LAB_0c2e976c;
  }
LAB_0c2eab92:
  piVar19 = (int *)unaff_r10[1];
  if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2e9776;
  *piVar19 = 0x82;
  pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e986a:
  uVar15 = iVar5 >> 3;
  if ((int)((uVar8 - uVar23) * -0x80000000) < 0) {
    if (uVar23 < uVar15) {
      cVar21 = *(char *)(iVar9 + uVar23 * 8 + 4);
      iVar5 = *(int *)(iVar9 + uVar23 * 8);
      if (cVar21 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
        iVar5 = 0;
      }
      else {
        *piVar19 = 0x82;
        iVar9 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar9 >> 3;
        iVar5 = 0;
      }
    }
    iVar6 = iVar6 + iVar5;
    uVar23 = uVar23 + 1;
  }
  uVar26 = uVar23 + 1;
  if (uVar23 < uVar15) {
    cVar21 = *(char *)(iVar9 + uVar23 * 8 + 4);
    iVar5 = *(int *)(iVar9 + uVar23 * 8);
    if (cVar21 == '\x01') {
      iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
    }
    else if (cVar21 == '\x02') {
      iVar5 = iVar5 << 0x10;
    }
LAB_0c2e97c4:
    iVar24 = iVar5 + iVar24;
    unaff_r7[0xf] = iVar24;
    if (uVar26 < uVar15) {
LAB_0c2e97cc:
      cVar21 = *(char *)(iVar9 + uVar26 * 8 + 4);
      iVar5 = *(int *)(iVar9 + uVar26 * 8);
      if (cVar21 == '\x01') {
        iVar24 = iVar24 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
      }
      else if (cVar21 == '\x02') {
        iVar24 = iVar24 + iVar5 * 0x10000;
      }
      else {
        iVar24 = iVar24 + iVar5;
      }
      if (uVar23 + 2 < uVar15) goto LAB_0c2e97f4;
LAB_0c2e98da:
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2e9cde;
      *piVar19 = 0x82;
      iVar9 = unaff_r10[2];
      if (uVar23 + 3 < (uint)(unaff_r10[3] - iVar9 >> 3)) goto LAB_0c2e981c;
    }
    else {
LAB_0c2e98b0:
      piVar19 = (int *)unaff_r10[1];
      if (piVar19 == (int *)0x0) {
        if (uVar15 <= uVar23 + 2) goto LAB_0c2e9cde;
      }
      else {
        if (*piVar19 != 0) goto LAB_0c2e9cd4;
        *piVar19 = 0x82;
        iVar9 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar9 >> 3;
        if (uVar15 <= uVar23 + 2) goto LAB_0c2e98da;
      }
LAB_0c2e97f4:
      cVar21 = *(char *)(iVar9 + (uVar23 + 2) * 8 + 4);
      iVar5 = *(int *)(iVar9 + (uVar23 + 2) * 8);
      if (cVar21 == '\x01') {
        iVar6 = iVar6 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
      }
      else if (cVar21 == '\x02') {
        iVar6 = iVar6 + iVar5 * 0x10000;
      }
      else {
        iVar6 = iVar5 + iVar6;
      }
      if (uVar23 + 3 < uVar15) {
LAB_0c2e981c:
        cVar21 = *(char *)(iVar9 + (uVar23 + 3) * 8 + 4);
        iVar5 = *(int *)(iVar9 + (uVar23 + 3) * 8);
        if (cVar21 == '\x01') goto LAB_0c2e9cfa;
LAB_0c2e982c:
        if (cVar21 == '\x02') {
          iVar24 = iVar24 + iVar5 * 0x10000;
        }
        else {
          iVar24 = iVar5 + iVar24;
        }
        goto LAB_0c2e9836;
      }
    }
    piVar19 = (int *)unaff_r10[1];
    if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
      *piVar19 = 0x82;
    }
  }
  else {
    piVar19 = (int *)unaff_r10[1];
    if (piVar19 == (int *)0x0) {
      iVar5 = 0;
      goto LAB_0c2e97c4;
    }
    if (*piVar19 == 0) {
      *piVar19 = 0x82;
      iVar9 = unaff_r10[2];
      uVar15 = unaff_r10[3] - iVar9 >> 3;
      unaff_r7[0xf] = iVar24;
      if (uVar26 < uVar15) goto LAB_0c2e97cc;
      goto LAB_0c2e98b0;
    }
    unaff_r7[0xf] = iVar24;
    if (uVar26 < uVar15) goto LAB_0c2e97cc;
LAB_0c2e9cd4:
    if (uVar23 + 2 < uVar15) goto LAB_0c2e97f4;
LAB_0c2e9cde:
    uVar26 = uVar23 + 3;
    if (uVar26 < uVar15) {
      cVar21 = *(char *)(iVar9 + uVar26 * 8 + 4);
      iVar5 = *(int *)(iVar9 + uVar26 * 8);
      if (cVar21 != '\x01') goto LAB_0c2e982c;
LAB_0c2e9cfa:
      iVar24 = iVar24 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
    }
  }
LAB_0c2e9836:
  FUN_0c2e74e8(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar24;
  uVar23 = uVar23 + 4;
  unaff_r7[0xfb6] = iVar6;
  if (uVar8 <= uVar23) goto LAB_0c2ea2a4;
  iVar9 = unaff_r10[2];
  iVar5 = unaff_r10[3] - iVar9;
  goto LAB_0c2e986a;
LAB_0c2ea2a4:
  iVar9 = unaff_r10[2];
LAB_0c2ea2a8:
  iVar5 = unaff_r7[0x16];
  unaff_r10[3] = iVar9;
  pbVar16 = *(byte **)(iVar5 + 8);
  pbVar18 = *(byte **)(iVar5 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9b5a:
  uVar15 = iVar5 >> 3;
  iVar5 = iVar6;
  if ((int)((uVar8 - uVar23) * -0x80000000) < 0) {
    if (uVar23 < uVar15) {
      cVar21 = *(char *)(iVar9 + uVar23 * 8 + 4);
      iVar5 = *(int *)(iVar9 + uVar23 * 8);
      if (cVar21 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
        iVar5 = 0;
      }
      else {
        *piVar19 = 0x82;
        iVar9 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar9 >> 3;
        iVar5 = 0;
      }
    }
    iVar5 = iVar6 + iVar5;
    uVar23 = uVar23 + 1;
  }
  uVar26 = uVar23 + 1;
  iVar6 = iVar5;
  if (uVar23 < uVar15) {
    cVar21 = *(char *)(iVar9 + uVar23 * 8 + 4);
    iVar27 = *(int *)(iVar9 + uVar23 * 8);
    if (cVar21 == '\x01') {
      iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
    }
    else if (cVar21 == '\x02') {
      iVar27 = iVar27 << 0x10;
    }
LAB_0c2e9aba:
    iVar24 = iVar24 + iVar27;
    if (uVar26 < uVar15) {
LAB_0c2e9ac4:
      cVar21 = *(char *)(iVar9 + uVar26 * 8 + 4);
      iVar6 = *(int *)(iVar9 + uVar26 * 8);
      if (cVar21 == '\x01') {
        iVar6 = iVar5 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
      }
      else if (cVar21 == '\x02') {
        iVar6 = iVar5 + iVar6 * 0x10000;
      }
      else {
        iVar6 = iVar6 + iVar5;
      }
      iVar27 = iVar24;
      if (uVar23 + 2 < uVar15) goto LAB_0c2e9ae4;
LAB_0c2e9bc4:
      piVar19 = (int *)unaff_r10[1];
      iVar24 = iVar27;
      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2e9d1a;
      *piVar19 = 0x82;
      iVar9 = unaff_r10[2];
      if (uVar23 + 3 < (uint)(unaff_r10[3] - iVar9 >> 3)) goto LAB_0c2e9b0a;
    }
    else {
LAB_0c2e9ba0:
      piVar19 = (int *)unaff_r10[1];
      iVar27 = iVar24;
      if (piVar19 == (int *)0x0) {
        if (uVar15 <= uVar23 + 2) goto LAB_0c2e9d1a;
      }
      else {
        if (*piVar19 != 0) goto LAB_0c2e9d10;
        *piVar19 = 0x82;
        iVar9 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar9 >> 3;
        if (uVar15 <= uVar23 + 2) goto LAB_0c2e9bc4;
      }
LAB_0c2e9ae4:
      cVar21 = *(char *)(iVar9 + (uVar23 + 2) * 8 + 4);
      iVar24 = *(int *)(iVar9 + (uVar23 + 2) * 8);
      if (cVar21 == '\x01') {
        iVar24 = iVar27 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
      }
      else if (cVar21 == '\x02') {
        iVar24 = iVar27 + iVar24 * 0x10000;
      }
      else {
        iVar24 = iVar27 + iVar24;
      }
      if (uVar23 + 3 < uVar15) {
LAB_0c2e9b0a:
        iVar3 = *(int *)(iVar9 + (uVar23 + 3) * 8);
        cVar21 = *(char *)(iVar9 + (uVar23 + 3) * 8 + 4);
        if (cVar21 == '\x01') goto LAB_0c2e9d32;
LAB_0c2e9b1a:
        if (cVar21 == '\x02') {
          iVar24 = iVar24 + iVar3 * 0x10000;
        }
        else {
          iVar24 = iVar3 + iVar24;
        }
        goto LAB_0c2e9b24;
      }
    }
    piVar19 = (int *)unaff_r10[1];
    if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
      *piVar19 = 0x82;
    }
  }
  else {
    piVar19 = (int *)unaff_r10[1];
    if (piVar19 == (int *)0x0) {
      iVar27 = 0;
      goto LAB_0c2e9aba;
    }
    if (*piVar19 == 0) {
      *piVar19 = 0x82;
      iVar9 = unaff_r10[2];
      uVar15 = unaff_r10[3] - iVar9 >> 3;
      if (uVar26 < uVar15) goto LAB_0c2e9ac4;
      goto LAB_0c2e9ba0;
    }
    if (uVar26 < uVar15) goto LAB_0c2e9ac4;
LAB_0c2e9d10:
    iVar27 = iVar24;
    if (uVar23 + 2 < uVar15) goto LAB_0c2e9ae4;
LAB_0c2e9d1a:
    uVar26 = uVar23 + 3;
    iVar27 = iVar24;
    if (uVar26 < uVar15) {
      iVar3 = *(int *)(iVar9 + uVar26 * 8);
      cVar21 = *(char *)(iVar9 + uVar26 * 8 + 4);
      if (cVar21 != '\x01') goto LAB_0c2e9b1a;
LAB_0c2e9d32:
      iVar24 = iVar24 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
    }
  }
LAB_0c2e9b24:
  FUN_0c2e74e8(unaff_r7 + 0x428,iVar5,iVar27,iVar6);
  unaff_r7[0xfb5] = iVar6;
  uVar23 = uVar23 + 4;
  unaff_r7[0xfb6] = iVar24;
  if (uVar8 <= uVar23) goto LAB_0c2e9ff0;
  iVar9 = unaff_r10[2];
  iVar5 = unaff_r10[3] - iVar9;
  goto LAB_0c2e9b5a;
LAB_0c2e9ff0:
  iVar9 = unaff_r10[2];
LAB_0c2e9ff4:
  iVar5 = unaff_r7[0x16];
  unaff_r10[3] = iVar9;
  pbVar16 = *(byte **)(iVar5 + 8);
  pbVar18 = *(byte **)(iVar5 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e943c:
  do {
    uVar23 = iVar5 >> 3;
    piVar19 = *(int **)(unaff_r7[0x17] + 0x74);
    if (uVar15 < uVar23) {
      cVar21 = *(char *)(iVar9 + uVar15 * 8 + 4);
      iVar6 = *(int *)(iVar9 + uVar15 * 8);
      if (cVar21 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
        iVar6 = 0;
      }
      else {
        *piVar25 = 0x82;
        iVar5 = unaff_r10[3];
        iVar9 = unaff_r10[2];
        unaff_r7[0xf] = iVar5;
        iVar5 = iVar5 - iVar9;
        uVar23 = iVar5 >> 3;
        iVar6 = 0;
      }
    }
    uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
    if (1 < uVar26) {
      iVar24 = 1 - uVar8;
      unaff_r7[0xc] = uVar15;
      uVar15 = uVar8;
      do {
        piVar19 = piVar19 + 1;
        uVar23 = iVar5 >> 3;
        iVar27 = *piVar19;
        uVar8 = uVar15 + 1;
        if (uVar15 < uVar23) {
          cVar21 = *(char *)(iVar9 + uVar15 * 8 + 4);
          iVar3 = *(int *)(iVar9 + uVar15 * 8);
          if (cVar21 == '\x01') {
            iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar3 = iVar3 << 0x10;
          }
        }
        else {
          piVar25 = (int *)unaff_r10[1];
          if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
            iVar3 = 0;
          }
          else {
            *piVar25 = 0x82;
            iVar9 = unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
            iVar5 = unaff_r7[0xf] - iVar9;
            uVar23 = iVar5 >> 3;
            iVar3 = 0;
          }
        }
        lVar2 = (longlong)iVar3 * (longlong)iVar27 +
                (ulonglong)((int)((longlong)iVar3 * (longlong)iVar27 >> 0x3f) + 0x8000);
        iVar6 = iVar6 + ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
        uVar15 = uVar8;
      } while (iVar24 + uVar8 < uVar26);
      uVar15 = unaff_r7[0xc];
    }
    if (uVar23 < uVar15) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0x82;
        goto LAB_0c2ea836;
      }
    }
    else {
      *(int *)(iVar9 + uVar15 * 8) = iVar6;
      *(undefined1 *)(unaff_r10[2] + uVar15 * 8 + 4) = 0;
LAB_0c2ea836:
      iVar5 = unaff_r10[3];
      iVar9 = unaff_r10[2];
      unaff_r7[0xf] = iVar5;
      iVar5 = iVar5 - iVar9;
      uVar23 = iVar5 >> 3;
    }
    uVar15 = uVar15 + 1;
  } while (unaff_r7[0xb] != uVar15);
  if (uVar23 < (uint)(*unaff_r7 - unaff_r7[1])) {
    piVar19 = (int *)unaff_r10[1];
    if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
      *piVar19 = 0xa1;
    }
  }
  else {
    iVar5 = unaff_r7[0xf] + (*unaff_r7 - unaff_r7[1]) * -8;
LAB_0c2ea796:
    unaff_r10[3] = iVar5;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e9602:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar6;
LAB_0c2e9606:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar5 = unaff_r10[2];
  unaff_r7[0x11] = 1;
LAB_0c2e8862:
  unaff_r10[3] = iVar5;
  pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
  if (pbVar16 <= pbVar18) goto LAB_0c2e8706;
LAB_0c2e8872:
  *(byte **)(unaff_r7[0x16] + 0xc) = pbVar18 + 1;
  uVar23 = (uint)*pbVar18;
  iVar5 = unaff_r7[0x17];
  if ((uVar23 == 0xb) || (uVar23 == 0xe)) {
    cVar21 = *(char *)(iVar5 + 8);
    if (*(char *)(iVar5 + 9) == '\0') {
      if (cVar21 != '\0') {
        if (unaff_r7[0x11] == 0) {
          if (uVar23 == 0xb) goto LAB_0c2e8720;
LAB_0c2e88ec:
          uVar23 = 0xe;
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = 0;
        }
        else {
          if (unaff_r7[0x12] < 1) goto LAB_0c2e872c;
          if (uVar23 - 10 < 3) goto LAB_0c2e9194;
          uVar23 = 0xe;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
      }
      goto LAB_0c2e873c;
    }
    if (cVar21 == '\0') {
      uVar23 = 0;
      goto LAB_0c2e873c;
    }
    if (unaff_r7[0x11] != 0) {
      if (unaff_r7[0x12] < 1) {
        uVar23 = unaff_r7[0xd];
        if (uVar23 != 0) {
          uVar23 = 0;
          unaff_r7[0xd] = 0;
        }
      }
      else {
        uVar23 = 0;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
      goto LAB_0c2e873c;
    }
  }
  else {
    cVar21 = *(char *)(iVar5 + 8);
    if (cVar21 == '\0') goto LAB_0c2e873c;
    if (unaff_r7[0x11] != 0) {
      if (0 < unaff_r7[0x12]) {
        if (uVar23 - 10 < 3) goto LAB_0c2e872c;
        iVar5 = unaff_r7[0x12];
        if (uVar23 < 0x20) {
          iVar5 = 0;
        }
        unaff_r7[0x12] = iVar5;
        iVar5 = unaff_r7[0xd];
        if (uVar23 < 0x20) {
          iVar5 = 0;
        }
        unaff_r7[0xd] = iVar5;
        goto LAB_0c2e873c;
      }
      if ((unaff_r7[0xd] == 0) || (0x1f < uVar23)) goto LAB_0c2e873c;
      goto LAB_0c2e8730;
    }
    if ((uVar23 == 1) || ((uVar23 == 3 || (uVar23 == 0xd)))) {
      unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
      unaff_r7[0xd] = unaff_r7[0x11];
      goto LAB_0c2e873c;
    }
    if (uVar23 == 10) {
      if (0 < unaff_r7[0x12]) goto LAB_0c2e872c;
LAB_0c2e9c26:
      unaff_r7[0xd] = 0;
      goto LAB_0c2e873c;
    }
    if (uVar23 == 0xc) {
      if (0 < unaff_r7[0x12]) goto LAB_0c2e872c;
      goto LAB_0c2e873c;
    }
    if (0x1f < uVar23) goto LAB_0c2e873c;
  }
  iVar5 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r10[2];
  unaff_r7[0x11] = 0;
  pbVar16 = *(byte **)(iVar5 + 8);
  pbVar18 = *(byte **)(iVar5 + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e96ba:
  puVar13 = (undefined4 *)unaff_r7[0x16];
  pbVar14 = (byte *)puVar13[3];
  if (pbVar16 <= pbVar14) {
    piVar19 = (int *)*puVar13;
    if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
      if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c2ea58c;
    }
    else {
      *piVar19 = 0x55;
      if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
        cVar21 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c2ea58c:
        if ((cVar21 != '\0') && (0 < unaff_r7[0x12])) {
LAB_0c2ea59a:
          iVar5 = unaff_r10[2];
          unaff_r7[0x12] = 0;
          goto LAB_0c2e8862;
        }
      }
    }
    goto FUN_0c2e885e;
  }
  pbVar18 = pbVar14 + 1;
  puVar13[3] = pbVar18;
  bVar1 = *pbVar14;
  if (bVar1 == 0x23) {
    FUN_0c2e76b4();
    iVar5 = unaff_r10[2];
    goto LAB_0c2e8862;
  }
  if (0x23 < bVar1) {
    if ((bVar1 != 0x24) && (bVar1 != 0x25)) goto FUN_0c2e885e;
LAB_0c2ea744:
    FUN_0c2e76b4();
    pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c2e8700;
  }
  uVar23 = (uint)(byte)(bVar1 - 8);
  if (uVar23 < 0x1b) {
    if ((1 << uVar23 & 0x1820821U) != 0) goto FUN_0c2e885e;
    if (uVar23 == 0x1a) goto LAB_0c2ea744;
  }
  if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto FUN_0c2e885e;
  if (*(char *)(unaff_r7[0x17] + 8) == '\0') {
    switch(bVar1) {
    default:
      goto FUN_0c2e885e;
    case 3:
FUN_0c2eb5c2:
      FUN_0c2e4288();
      FUN_0c2e4288();
      break;
    case 4:
FUN_0c2eb828:
      FUN_0c2e4288();
      FUN_0c2e4288();
      break;
    case 5:
FUN_0c2eb80c:
      FUN_0c2e4288();
      FUN_0c2e42e4();
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 9:
FUN_0c2eb584:
      FUN_0c2e4288();
      goto LAB_0c2eb54e;
    case 10:
FUN_0c2eb572:
      FUN_0c2e4288();
      FUN_0c2e4288();
      goto LAB_0c2eb54e;
    case 0xb:
FUN_0c2eb970:
      FUN_0c2e4288();
      FUN_0c2e4288();
      goto LAB_0c2eb54e;
    case 0xc:
FUN_0c2eb53a:
      FUN_0c2e4288();
      FUN_0c2e4288();
LAB_0c2eb548:
      FUN_0c2dac90();
      goto LAB_0c2eb54e;
    case 0xe:
FUN_0c2ebb54:
      FUN_0c2e4288();
      goto LAB_0c2eb54e;
    case 0xf:
FUN_0c2ebb3e:
      FUN_0c2e4288();
      FUN_0c2e4288();
      break;
    case 0x10:
    case 0x11:
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      goto LAB_0c2e8700;
    case 0x12:
FUN_0c2ebf18:
      FUN_0c2e4288();
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x14:
FUN_0c2ebef2:
      FUN_0c2e2be0();
      uVar30 = FUN_0c2e4288();
      if (0x1fffffffff < uVar30) goto LAB_0c2e9776;
      unaff_r7[(int)(uVar30 >> 0x20) + 0x41] = (int)uVar30;
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x15:
FUN_0c2ec010:
      uVar23 = FUN_0c2e2be0();
      if (uVar23 < 0x20) goto LAB_0c2eb54e;
      goto LAB_0c2e9776;
    case 0x16:
FUN_0c2eb59c:
      FUN_0c2e4288();
      FUN_0c2e4288();
      FUN_0c2e4288();
      FUN_0c2e4288();
      goto LAB_0c2eb54e;
    case 0x17:
FUN_0c2eba20:
      uVar23 = *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288);
      uVar23 = uVar23 ^ uVar23 << 0xd;
      uVar23 = uVar23 ^ uVar23 >> 0x11;
      *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288) = uVar23 ^ uVar23 << 5;
      FUN_0c2e4de8();
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x18:
FUN_0c2eb9f6:
      FUN_0c2e4288();
      FUN_0c2e4288();
      goto LAB_0c2eb54e;
    case 0x1a:
      goto code_r0x0c2eb9e8;
    case 0x1b:
FUN_0c2eb9cc:
      FUN_0c2e4288();
      FUN_0c2e4de8();
      FUN_0c2e4de8();
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x1c:
FUN_0c2ebaa4:
      FUN_0c2e4288();
      uVar20 = FUN_0c2e4288();
      uVar7 = FUN_0c2e4de8();
      FUN_0c2e4de8(uVar7,uVar20);
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x1d:
FUN_0c2eba72:
      FUN_0c2e2be0();
      if ((int)(unaff_r10[3] - unaff_r10[2]) >> 3 == 0) goto LAB_0c2e9776;
      FUN_0c2e4234();
      goto LAB_0c2eb54e;
    case 0x1e:
FUN_0c2eb480:
      iVar5 = FUN_0c2e2be0();
      uVar23 = FUN_0c2e2be0();
      if (1 < (int)uVar23) {
        iVar9 = unaff_r10[2];
        if ((uint)(unaff_r10[3] - iVar9 >> 3) < uVar23) {
          piVar19 = (int *)unaff_r10[1];
          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
            *piVar19 = 0x82;
          }
        }
        else {
          if (iVar5 < 0) {
            iVar5 = -(-iVar5 - uVar23 * (-iVar5 / (int)uVar23));
          }
          else {
            iVar5 = iVar5 - uVar23 * (iVar5 / (int)uVar23);
          }
          if (iVar5 != 0) {
            iVar27 = -1;
            uVar22 = 2;
            iVar24 = -1;
            unaff_r7[0xc] = (int)(unaff_r7 + 0x61);
            unaff_r7[0xf] = 0;
            iVar6 = 0;
            while( true ) {
              iVar3 = iVar6;
              uVar11 = uVar22;
              if (iVar24 == iVar27) {
                iVar27 = iVar24 + 1;
                piVar19 = (int *)(iVar9 + iVar27 * 8);
                iVar6 = piVar19[1];
                unaff_r7[0x2a] = *piVar19;
                unaff_r7[0x2b] = iVar6;
                iVar24 = iVar27;
                iVar3 = *(int *)(iVar9 + iVar27 * 8);
                uVar11 = (char)piVar19[1];
              }
              iVar27 = iVar27 + iVar5;
              if (iVar27 < (int)uVar23) {
                if (iVar27 < 0) {
                  iVar27 = iVar27 + uVar23;
                }
              }
              else {
                iVar27 = iVar27 - uVar23;
              }
              piVar25 = (int *)unaff_r7[0xc];
              unaff_r7[0xf] = unaff_r7[0xf] + 1;
              piVar19 = (int *)(iVar9 + iVar27 * 8);
              iVar6 = piVar19[1];
              *piVar25 = *piVar19;
              piVar25[1] = iVar6;
              uVar22 = (undefined1)piVar19[1];
              iVar6 = *(int *)(iVar9 + iVar27 * 8);
              unaff_r7[0x2a] = iVar3;
              *(undefined1 *)(unaff_r7 + 0x2b) = uVar11;
              iVar9 = unaff_r7[0x2b];
              *piVar19 = unaff_r7[0x2a];
              piVar19[1] = iVar9;
              iVar9 = piVar25[1];
              unaff_r7[0x2a] = *piVar25;
              unaff_r7[0x2b] = iVar9;
              if (uVar23 == unaff_r7[0xf]) break;
              iVar9 = unaff_r10[2];
            }
          }
        }
      }
      goto LAB_0c2e9776;
    }
    FUN_0c2e42e4();
    pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c2e8700;
  }
  if (0 < unaff_r7[0x12]) {
    if (bVar1 != 0x11) goto LAB_0c2ea59a;
    if (unaff_r7[3] < 1) {
code_r0x0c2eb304:
      unaff_r7[0x12] = unaff_r7[0x12] + -1;
      FUN_0c2e4de8();
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
    }
    else {
LAB_0c2eb322:
      unaff_r7[3] = unaff_r7[3] + -1;
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
    }
    goto LAB_0c2e8700;
  }
  switch(bVar1) {
  case 1:
  case 2:
    FUN_0c2e4234();
    FUN_0c2e4234();
    FUN_0c2e4234();
    FUN_0c2e4234();
    uVar20 = FUN_0c2e4da8();
    FUN_0c2e4234(uVar20,3);
    FUN_0c2e4da8();
    goto LAB_0c2e884a;
  case 3:
    goto FUN_0c2eb5c2;
  case 4:
    goto FUN_0c2eb828;
  case 5:
    goto FUN_0c2eb80c;
  case 6:
    iVar9 = *(int *)(unaff_r7[0x13] + 4);
    uVar23 = FUN_0c2e2be0();
    iVar5 = FUN_0c2e2be0();
    unaff_r7[0x16] = iVar5;
    iVar5 = FUN_0c2e4288();
    unaff_r7[0x15] = iVar5;
    FUN_0c2e4288();
    uVar29 = FUN_0c2e4288();
    iVar5 = (int)((ulonglong)uVar29 >> 0x20);
    unaff_r7[0x12] = (int)uVar29;
    if ((unaff_r7[5] == 0) && (*(char *)(unaff_r7[0x13] + 0x2f) == '\0')) {
      iVar9 = *(int *)(*(int *)(iVar9 + 0x80) + 0x34);
      if (*(int *)(unaff_r7[0x13] + 0x244) == 0) {
        if (iVar9 == 0) goto LAB_0c2e9c3e;
        iVar5 = **(int **)(unaff_r7[0x13] + 0x20) + iVar5;
      }
      else {
        iVar5 = **(int **)(unaff_r7[0x13] + 0x20) + iVar5;
        if (iVar9 == 0) {
          iVar6 = unaff_r7[0x13];
          iVar9 = FUN_0c2e39a8(iVar6,unaff_r7[0x16]);
          unaff_r7[0x16] = iVar9;
          uVar23 = FUN_0c2e39a8(iVar6,uVar23);
        }
      }
      if (-1 < (int)(unaff_r7[0x16] | uVar23)) {
        if (*(char *)(unaff_r7[0x13] + 0x2e) == '\0') {
          iVar5 = unaff_r7[0x13];
          FUN_0c2db3a0(*(undefined4 *)(iVar5 + 0xc));
          uVar20 = *(undefined4 *)(iVar5 + 4);
          unaff_r7[0x13] = iVar5;
          uVar8 = FUN_0c2e4d04(uVar20,unaff_r7[0x16],unaff_r7 + 0x61);
          if (uVar8 == 0) {
            puVar13 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
            piVar19 = *(int **)(unaff_r7[0x13] + 0x24);
            uVar20 = *puVar13;
            uVar7 = puVar13[1];
            unaff_r7[0x11] = *piVar19;
            unaff_r7[0x16] = piVar19[1];
            FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
            iVar5 = *(int *)(unaff_r7[0x13] + 4);
            unaff_r7[0x2a] = unaff_r7[0x62];
            unaff_r7[0x2b] = unaff_r7[99] - unaff_r7[0x62];
            piVar19 = *(int **)(*(int *)(iVar5 + 0x80) + 0x34);
            if (piVar19 != (int *)0x0) {
              (**(code **)(*piVar19 + 4))(piVar19[1],unaff_r7 + 0x2a);
            }
            puVar13 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
            if (*(char *)((int)unaff_r7 + 99) == '\0') {
              uVar20 = *puVar13;
              uVar7 = puVar13[1];
              piVar19 = *(int **)(unaff_r7[0x13] + 0x24);
              iVar5 = piVar19[1];
              unaff_r7[0x11] = *piVar19;
              unaff_r7[0x16] = iVar5;
            }
            iVar5 = unaff_r7[0x13];
            *puVar13 = 0;
            *(undefined4 *)(*(int *)(iVar5 + 0x20) + 4) = 0;
            uVar8 = FUN_0c2e4d04(*(undefined4 *)(iVar5 + 4),uVar23,unaff_r7 + 0x61);
            if (uVar8 == 0) {
              FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
              iVar5 = *(int *)(unaff_r7[0x13] + 4);
              unaff_r7[0x2a] = unaff_r7[0x62];
              unaff_r7[0x2b] = unaff_r7[99] - unaff_r7[0x62];
              piVar19 = *(int **)(*(int *)(iVar5 + 0x80) + 0x34);
              if (piVar19 != (int *)0x0) {
                (**(code **)(*piVar19 + 4))(piVar19[1],unaff_r7 + 0x2a);
              }
              iVar5 = unaff_r7[0x13];
              puVar13 = *(undefined4 **)(iVar5 + 0x20);
              *puVar13 = uVar20;
              puVar13[1] = uVar7;
              piVar19 = *(int **)(iVar5 + 0x24);
              *piVar19 = unaff_r7[0x11];
              piVar19[1] = unaff_r7[0x16];
            }
          }
        }
        else {
          iVar6 = *(int *)(unaff_r7[0x13] + 8);
          iVar9 = **(int **)(iVar6 + 0x9c);
          uVar8 = FUN_0c2db2e8(iVar9,2);
          if (uVar8 == 0) {
            iVar27 = unaff_r7[0x12];
            piVar19 = *(int **)(iVar9 + 0x58);
            iVar24 = unaff_r7[0x16];
            *(undefined2 *)(piVar19 + 1) = 0x202;
            *piVar19 = iVar24;
            piVar19[2] = 0;
            piVar19[3] = 0;
            piVar19[8] = uVar23;
            *(undefined2 *)(piVar19 + 9) = 2;
            iVar5 = FUN_0c2da9e8(iVar5 - iVar27);
            piVar19[10] = iVar5 >> 0x10;
            iVar5 = FUN_0c2da9e8(unaff_r7[0x15]);
            piVar19[0xb] = iVar5 >> 0x10;
            *(undefined4 *)(iVar6 + 0x80) = 2;
            *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(iVar9 + 0x34);
            *(undefined4 *)(iVar6 + 0x48) = 0x636f6d70;
            *(undefined4 *)(iVar9 + 0x54) = 2;
          }
        }
        goto LAB_0c2e9c40;
      }
    }
    goto LAB_0c2e9c3e;
  case 7:
    iVar9 = unaff_r7[0x13];
    uVar29 = FUN_0c2e4288();
    *(int *)((int)((ulonglong)uVar29 >> 0x20) + 4) = (int)uVar29;
    uVar29 = FUN_0c2e4288();
    *(undefined4 *)((ulonglong)uVar29 >> 0x20) = (int)uVar29;
    FUN_0c2e4288();
    uVar29 = FUN_0c2e4288();
    iVar5 = (int)((ulonglong)uVar29 >> 0x20);
    piVar19 = *(int **)(iVar9 + 0x20);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    *piVar19 = *piVar19 + (int)uVar29;
    *(int *)(*(int *)(iVar9 + 0x20) + 4) = *(int *)(*(int *)(iVar9 + 0x20) + 4) + iVar5;
    if (*(char *)(iVar9 + 0x2f) != '\0') goto LAB_0c2e9c40;
    if (unaff_r7[0x11] != 0) {
      unaff_r7[0xfb5] = unaff_r7[0xfb5] + (int)uVar29;
      unaff_r7[0xfb6] = unaff_r7[0xfb6] + iVar5;
      iVar5 = unaff_r10[2];
      goto LAB_0c2e8862;
    }
    break;
  case 9:
    goto FUN_0c2eb584;
  case 10:
    goto FUN_0c2eb572;
  case 0xb:
    goto FUN_0c2eb970;
  case 0xc:
    if (unaff_r7[0xd] == 0) goto FUN_0c2eb53a;
    FUN_0c2e2be0();
    FUN_0c2e2be0();
    unaff_r7[0xd] = 0;
    goto LAB_0c2eb548;
  case 0xe:
    goto FUN_0c2ebb54;
  case 0xf:
    goto FUN_0c2ebb3e;
  case 0x10:
    iVar5 = FUN_0c2e2be0();
    unaff_r7[0x12] = iVar5;
    uVar29 = FUN_0c2e2be0();
    iVar5 = unaff_r10[2];
    iVar9 = unaff_r10[3];
    unaff_r7[3] = (int)uVar29;
    switch((int)((ulonglong)uVar29 >> 0x20)) {
    case 0:
      if ((unaff_r7[3] != 3) ||
         ((unaff_r7[0x11] != 0 &&
          ((*(int *)(unaff_r7[0x13] + 0x1d4) == 0 || (*(int *)(unaff_r7[0x13] + 0x1d8) != 7))))))
      break;
      uVar20 = FUN_0c2e4de8();
      FUN_0c2e4de8(uVar20,unaff_r7[0xfb6]);
      unaff_r7[3] = 2;
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 1:
      if (unaff_r7[3] == 0) {
        iVar5 = unaff_r7[0x11];
        if (iVar5 == 0) {
code_r0x0c2ebc26:
          unaff_r7[0x12] = iVar5;
          pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
        }
        else {
          iVar5 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),6);
          unaff_r7[0x12] = iVar5;
          if (iVar5 != 0) {
            uVar8 = unaff_r7[3];
            iVar5 = *(int *)(unaff_r7[0x17] + 4);
            goto LAB_0c2e8954;
          }
          iVar5 = unaff_r7[0x13];
          *(int *)(iVar5 + 0x1d8) = unaff_r7[3];
          *(undefined4 *)(iVar5 + 0x1d4) = 1;
          pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
        }
        goto LAB_0c2e8700;
      }
      break;
    case 2:
      if (unaff_r7[3] == 0) {
        iVar5 = unaff_r7[0x11];
        if (iVar5 == 0) goto code_r0x0c2ebc26;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) {
          iVar5 = *(int *)(unaff_r7[0x13] + 0x1d8);
          *(int *)(unaff_r7[0x13] + 0x1d8) = iVar5 + 1;
          if (5 < iVar5 - 1U) goto code_r0x0c2ec04c;
          iVar9 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),1);
          unaff_r7[3] = iVar9;
          if (iVar9 == 0) {
            iVar9 = unaff_r7[0xfb6];
            if (iVar5 < 4) {
              unaff_r7[iVar5 * 2 + 0x1b] = unaff_r7[0xfb5];
              unaff_r7[iVar5 * 2 + 0x1c] = iVar9;
              if (iVar5 != 3) goto code_r0x0c2ec04c;
            }
            else {
              iVar6 = (iVar5 + -3) * 2;
              unaff_r7[iVar6 + 0x1b] = unaff_r7[0xfb5];
              unaff_r7[iVar6 + 0x1c] = iVar9;
              if (iVar5 != 6) {
code_r0x0c2ec04c:
                iVar5 = unaff_r7[3];
                goto code_r0x0c2ebc26;
              }
            }
            FUN_0c2e74e8(unaff_r7 + 0x428,unaff_r7[0x1d],unaff_r7[0x1e],unaff_r7[0x1f]);
            goto code_r0x0c2ebc24;
          }
        }
      }
      break;
    case 3:
      if (unaff_r7[3] == 1) {
        iVar5 = unaff_r7[0x11];
        if (iVar5 == 0) goto code_r0x0c2ebc26;
        unaff_r7[0x3e] = 0;
        unaff_r7[0x36] = 0;
        unaff_r7[0x24] = 0;
        unaff_r7[0x25] = 0;
        unaff_r7[0x26] = 0;
        unaff_r7[0x27] = 0;
        unaff_r7[0x28] = 0;
        unaff_r7[0x29] = 0;
        unaff_r7[0x12] = 0;
        unaff_r7[0x23] = unaff_r7[10];
        *(char *)((int)unaff_r7 + 0x91) = (char)unaff_r7[3];
        pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      }
      break;
    default:
      if ((unaff_r7[3] < 0) || (unaff_r7[0x12] < 0)) break;
      iVar5 = unaff_r7[3];
      if (2 < iVar5) {
        iVar5 = 3;
      }
      unaff_r7[0x12] = iVar5;
      piVar19 = unaff_r7 + iVar5 + 0x1a;
      while (unaff_r7 + 0x1a != piVar19) {
        uVar29 = FUN_0c2e4288();
        piVar19 = (int *)((int)((ulonglong)uVar29 >> 0x20) + -4);
        *piVar19 = (int)uVar29;
      }
      unaff_r7[3] = 0;
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0xc:
    case 0xd:
      unaff_r10[3] = iVar5;
      unaff_r7[0x12] = 0;
      unaff_r7[3] = 0;
      pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      puVar4 = *(uint **)(unaff_r7[0x13] + 0x280);
      if (puVar4 == (uint *)0x0) break;
      iVar6 = unaff_r7[0x12] + -0xd;
      if (unaff_r7[0x12] == 0x12) {
        iVar6 = 6;
      }
      if (unaff_r7[3] == iVar6 * *puVar4) {
        iVar9 = (iVar9 - iVar5 >> 3) - unaff_r7[3];
        iVar5 = iVar9 + iVar6;
        unaff_r7[0x12] = iVar5;
        while( true ) {
          FUN_0c2e4234();
          uVar23 = 0;
          while( true ) {
            iVar24 = unaff_r7[0x12] + uVar23;
            uVar23 = uVar23 + 1;
            if (*puVar4 <= uVar23) break;
            FUN_0c2e4234();
          }
          iVar9 = iVar9 + 1;
          uVar20 = FUN_0c2e4da8();
          if (iVar9 == iVar5) break;
          unaff_r7[0x12] = iVar24;
        }
        FUN_0c2e41fc(uVar20,unaff_r7[3] - iVar6);
        unaff_r7[0x12] = 0;
        unaff_r7[3] = iVar6;
        pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      }
      break;
    case 0x13:
      if ((unaff_r7[3] == 1) && (*(int *)(unaff_r7[0x13] + 0x280) != 0)) {
        uVar29 = FUN_0c2e2be0();
        piVar19 = (int *)((ulonglong)uVar29 >> 0x20);
        iVar5 = (int)uVar29;
        if ((-1 < iVar5) &&
           (iVar9 = *piVar19, (uint)(iVar9 + iVar5) <= *(uint *)(unaff_r7[0x13] + 0x288))) {
          func_0x0c595e30(*(int *)(unaff_r7[0x13] + 0x284) + iVar5 * 4,piVar19[0x22],iVar9 << 2);
          unaff_r7[3] = 0;
          unaff_r7[0x12] = 0;
          pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
          pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
          goto LAB_0c2e8700;
        }
      }
      break;
    case 0x14:
      if (unaff_r7[3] == 2) {
        FUN_0c2e4288();
        FUN_0c2e4288();
code_r0x0c2ebbd0:
        FUN_0c2e4de8();
        unaff_r7[0x12] = 0;
        unaff_r7[3] = 1;
        pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      }
      break;
    case 0x15:
      if (unaff_r7[3] == 2) {
        FUN_0c2e4288();
        FUN_0c2e4288();
        goto code_r0x0c2ebbd0;
      }
      break;
    case 0x16:
      if (unaff_r7[3] == 2) {
        FUN_0c2e4288();
        FUN_0c2e4288();
        goto code_r0x0c2ebbd0;
      }
      break;
    case 0x17:
      if (unaff_r7[3] == 2) {
        FUN_0c2e4288();
        FUN_0c2e4288();
        if (extraout_r1 != 0) {
          FUN_0c2dac90();
          goto code_r0x0c2ebbd0;
        }
      }
      break;
    case 0x18:
      if (((unaff_r7[3] == 2) && (*(int *)(unaff_r7[0x13] + 0x280) != 0)) &&
         ((uVar23 = FUN_0c2e2be0(), -1 < (int)uVar23 && (uVar23 < *(uint *)(unaff_r7[0x13] + 0x288))
          ))) {
        iVar5 = *(int *)(unaff_r7[0x13] + 0x284);
        uVar29 = FUN_0c2e4288();
        *(int *)(iVar5 + (int)((ulonglong)uVar29 >> 0x20) * 4) = (int)uVar29;
        unaff_r7[3] = 0;
        unaff_r7[0x12] = 0;
        pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      }
      break;
    case 0x19:
      if ((((unaff_r7[3] == 1) && (*(int *)(unaff_r7[0x13] + 0x280) != 0)) &&
          (uVar23 = FUN_0c2e2be0(), -1 < (int)uVar23)) &&
         (uVar23 < *(uint *)(unaff_r7[0x13] + 0x288))) {
        FUN_0c2e4de8();
code_r0x0c2ebc24:
        iVar5 = 0;
        goto code_r0x0c2ebc26;
      }
      break;
    case 0x1b:
      if (unaff_r7[3] == 4) {
        FUN_0c2e4288();
        FUN_0c2e4288();
        FUN_0c2e4288();
        FUN_0c2e4288();
        goto code_r0x0c2ebbd0;
      }
      break;
    case 0x1c:
      if (unaff_r7[3] == 0) {
        uVar23 = *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288);
        uVar23 = uVar23 ^ uVar23 << 0xd;
        uVar23 = uVar23 ^ uVar23 >> 0x11;
        *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288) = uVar23 ^ uVar23 << 5;
        FUN_0c2e4de8();
        unaff_r7[0x12] = unaff_r7[3];
        unaff_r7[3] = 1;
        pbVar18 = *(byte **)(unaff_r7[0x16] + 0xc);
        pbVar16 = *(byte **)(unaff_r7[0x16] + 8);
        goto LAB_0c2e8700;
      }
    }
LAB_0c2e9c3e:
    uVar8 = 0x12;
LAB_0c2e9c40:
    iVar5 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c2e8954:
    if (iVar5 == 0) {
LAB_0c2e895a:
      *(uint *)(unaff_r7[0x17] + 4) = uVar8;
    }
LAB_0c2e87a8:
    unaff_r7[0xf82] = 0;
    unaff_r7[0xf84] = 0;
    unaff_r7[0xf85] = 0;
    FUN_0c2de558(unaff_r7[0xf7f],unaff_r7[0xf86]);
    unaff_r7[0xf86] = 0;
    unaff_r7[0x3e] = 0;
    unaff_r7[0x3f] = 0;
    unaff_r7[0x3c] = 0;
    FUN_0c2de558(unaff_r7[0x39],unaff_r7[0x40]);
    unaff_r7[0x36] = 0;
    unaff_r7[0x37] = 0;
    unaff_r7[0x40] = 0;
    unaff_r7[0x34] = 0;
    FUN_0c2de558(unaff_r7[0x31],unaff_r7[0x38]);
    unaff_r7[0x38] = 0;
    FUN_0c2de558(unaff_r7[0x14],unaff_r7[9]);
    if (unaff_r10 != (undefined4 *)0x0) {
      uVar20 = *unaff_r10;
      FUN_0c2de558(uVar20,unaff_r10[2]);
      unaff_r10[2] = 0;
      FUN_0c2de558(uVar20);
    }
    return;
  case 0x11:
    if (0 < unaff_r7[3]) goto LAB_0c2eb322;
    if (unaff_r7[0x12] != 0) goto code_r0x0c2eb304;
    goto LAB_0c2e9c3e;
  case 0x12:
    goto FUN_0c2ebf18;
  case 0x14:
    goto FUN_0c2ebef2;
  case 0x15:
    goto FUN_0c2ec010;
  case 0x16:
    goto FUN_0c2eb59c;
  case 0x17:
    goto FUN_0c2eba20;
  case 0x18:
    goto FUN_0c2eb9f6;
  case 0x1a:
    goto code_r0x0c2eb9e8;
  case 0x1b:
    goto FUN_0c2eb9cc;
  case 0x1c:
    goto FUN_0c2ebaa4;
  case 0x1d:
    goto FUN_0c2eba72;
  case 0x1e:
    goto FUN_0c2eb480;
  case 0x21:
    if (unaff_r7[0x11] != 0) {
      iVar5 = FUN_0c2e4288();
      unaff_r7[0xfb6] = iVar5;
      iVar5 = FUN_0c2e4288();
      unaff_r7[0xfb5] = iVar5;
      *(undefined4 *)(unaff_r7[0x13] + 0x1d4) = 0;
      iVar5 = unaff_r10[2];
      goto LAB_0c2e8862;
    }
  }
FUN_0c2e885e:
  iVar5 = unaff_r10[2];
  goto LAB_0c2e8862;
LAB_0c2e8fd6:
  uVar15 = (int)uVar15 >> 3;
  if (uVar26 - 5 < uVar15) {
    iVar24 = uVar26 * 8 + -0x28;
    cVar21 = *(char *)(iVar5 + iVar24 + 4);
    iVar24 = *(int *)(iVar5 + iVar24);
    if (cVar21 == '\x01') {
      iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
    }
    else if (cVar21 == '\x02') {
      iVar24 = iVar24 << 0x10;
    }
    iVar9 = iVar24 + iVar9;
    if (uVar26 - 4 < uVar15) goto LAB_0c2e8ee4;
LAB_0c2e901a:
    piVar19 = (int *)unaff_r10[1];
    if (piVar19 != (int *)0x0) {
      if (*piVar19 != 0) goto LAB_0c2ea2f4;
      *piVar19 = 0x82;
      iVar5 = unaff_r10[2];
      uVar15 = unaff_r10[3] - iVar5 >> 3;
      unaff_r7[0xf] = iVar6;
      iVar24 = iVar9;
      if (uVar26 - 3 < uVar15) goto LAB_0c2e8f06;
      goto LAB_0c2e9044;
    }
LAB_0c2e9d4a:
    if (uVar26 - 3 < uVar15) goto LAB_0c2ea2fc;
LAB_0c2e9d52:
    unaff_r7[0xf] = iVar6;
LAB_0c2e9d54:
    iVar24 = iVar9;
    if (uVar15 <= uVar26 - 2) goto LAB_0c2e9d5e;
LAB_0c2e8f30:
    iVar27 = uVar26 * 8 + -0x10;
    cVar21 = *(char *)(iVar5 + iVar27 + 4);
    iVar27 = *(int *)(iVar5 + iVar27);
    if (cVar21 == '\x01') {
      iVar6 = iVar6 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
    }
    else if (cVar21 == '\x02') {
      iVar6 = iVar6 + iVar27 * 0x10000;
    }
    else {
      iVar6 = iVar6 + iVar27;
    }
    if (uVar15 <= uVar26 - 1) goto LAB_0c2e9092;
LAB_0c2e8f5c:
    iVar27 = uVar26 * 8 + -8;
    cVar21 = *(char *)(iVar5 + iVar27 + 4);
    iVar27 = *(int *)(iVar5 + iVar27);
    if (cVar21 == '\x01') {
      iVar9 = iVar9 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
    }
    else if (cVar21 == '\x02') {
      iVar9 = iVar9 + iVar27 * 0x10000;
    }
    else {
      iVar9 = iVar27 + iVar9;
    }
    if (uVar26 < uVar15) {
LAB_0c2e8f84:
      cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
      iVar5 = *(int *)(iVar5 + uVar26 * 8);
      if (cVar21 == '\x01') {
        iVar6 = iVar6 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
      }
      else if (cVar21 == '\x02') {
        iVar6 = iVar6 + iVar5 * 0x10000;
      }
      else {
        iVar6 = iVar6 + iVar5;
      }
    }
    else {
LAB_0c2e90be:
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0x82;
      }
    }
  }
  else {
    piVar19 = (int *)unaff_r10[1];
    if (piVar19 == (int *)0x0) {
      if (uVar15 <= uVar26 - 4) goto LAB_0c2e9d4a;
LAB_0c2e8ee4:
      iVar24 = uVar26 * 8 + -0x20;
      cVar21 = *(char *)(iVar5 + iVar24 + 4);
      iVar24 = *(int *)(iVar5 + iVar24);
      if (cVar21 == '\x01') {
        iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar24 = iVar24 << 0x10;
      }
      iVar6 = iVar6 + iVar24;
      unaff_r7[0xf] = iVar6;
      iVar24 = iVar9;
      if (uVar26 - 3 < uVar15) goto LAB_0c2e8f06;
LAB_0c2e9044:
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2e9d54;
      *piVar19 = 0x82;
      iVar5 = unaff_r10[2];
      uVar15 = unaff_r10[3] - iVar5 >> 3;
      iVar24 = iVar9;
      if (uVar26 - 2 < uVar15) goto LAB_0c2e8f30;
    }
    else {
      if (*piVar19 == 0) {
        *piVar19 = 0x82;
        iVar5 = unaff_r10[2];
        uVar15 = unaff_r10[3] - iVar5 >> 3;
        if (uVar15 <= uVar26 - 4) goto LAB_0c2e901a;
        goto LAB_0c2e8ee4;
      }
      if (uVar26 - 4 < uVar15) goto LAB_0c2e8ee4;
LAB_0c2ea2f4:
      if (uVar15 <= uVar26 - 3) goto LAB_0c2e9d52;
LAB_0c2ea2fc:
      unaff_r7[0xf] = iVar6;
      iVar24 = iVar9;
LAB_0c2e8f06:
      iVar9 = uVar26 * 8 + -0x18;
      cVar21 = *(char *)(iVar5 + iVar9 + 4);
      iVar9 = *(int *)(iVar5 + iVar9);
      if (cVar21 == '\x01') {
        iVar9 = iVar24 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
      }
      else if (cVar21 == '\x02') {
        iVar9 = iVar24 + iVar9 * 0x10000;
      }
      else {
        iVar9 = iVar24 + iVar9;
      }
      if (uVar26 - 2 < uVar15) goto LAB_0c2e8f30;
    }
    piVar19 = (int *)unaff_r10[1];
    if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
      *piVar19 = 0x82;
      iVar5 = unaff_r10[2];
      uVar15 = unaff_r10[3] - iVar5 >> 3;
      if (uVar26 - 1 < uVar15) goto LAB_0c2e8f5c;
LAB_0c2e9092:
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2e9d68;
      *piVar19 = 0x82;
      iVar5 = unaff_r10[2];
      if (uVar26 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto LAB_0c2e8f84;
      goto LAB_0c2e90be;
    }
LAB_0c2e9d5e:
    if (uVar26 - 1 < uVar15) goto LAB_0c2e8f5c;
LAB_0c2e9d68:
    if (uVar26 < uVar15) goto LAB_0c2e8f84;
  }
  FUN_0c2e74e8(unaff_r7 + 0x428,iVar24,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar9;
  unaff_r7[0xfb6] = iVar6;
  if (uVar8 < uVar26 + 7) goto LAB_0c2ea38c;
  iVar5 = unaff_r10[2];
  uVar15 = unaff_r10[3] - iVar5;
  uVar26 = uVar26 + 6;
  goto LAB_0c2e8fd6;
LAB_0c2ea38c:
  iVar5 = unaff_r10[2];
  uVar26 = uVar26 + 1;
LAB_0c2ea392:
  if (uVar23 == 0x18) {
    uVar23 = unaff_r10[3] - iVar5 >> 3;
    if (uVar26 < uVar23) {
      cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
      iVar9 = *(int *)(iVar5 + uVar26 * 8);
      if (cVar21 == '\x01') {
        iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar9 = iVar9 << 0x10;
      }
    }
    else {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
        iVar9 = 0;
      }
      else {
        *piVar19 = 0x82;
        iVar5 = unaff_r10[2];
        uVar23 = unaff_r10[3] - iVar5 >> 3;
        iVar9 = 0;
      }
    }
    uVar26 = uVar26 + 1;
    unaff_r7[0xfb5] = iVar9 + unaff_r7[0xfb5];
    if (uVar26 < uVar23) {
      iVar9 = *(int *)(iVar5 + uVar26 * 8);
      cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
      if (cVar21 == '\x01') {
        iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar9 = iVar9 << 0x10;
      }
    }
    else {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0x82;
      }
      iVar9 = 0;
    }
    unaff_r7[0xfb6] = iVar9 + unaff_r7[0xfb6];
    FUN_0c2e70c4(unaff_r7 + 0x428);
    iVar5 = unaff_r10[2];
  }
LAB_0c2e9c4c:
  iVar9 = unaff_r7[0x16];
  unaff_r10[3] = iVar5;
  pbVar16 = *(byte **)(iVar9 + 8);
  pbVar18 = *(byte **)(iVar9 + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e90d6:
  iVar5 = unaff_r10[2];
  bVar28 = uVar23 == 6;
  uVar23 = unaff_r10[3] - iVar5 >> 3;
  if (unaff_r10[3] == iVar5) goto LAB_0c2ea006;
  uVar8 = 0;
  iVar6 = unaff_r7[0xfb5];
  iVar9 = unaff_r7[0xfb6];
  if (uVar23 == 0) goto LAB_0c2e9158;
LAB_0c2e9112:
  cVar21 = *(char *)(iVar5 + uVar8 * 8 + 4);
  iVar5 = *(int *)(iVar5 + uVar8 * 8);
  if (cVar21 == '\x01') {
    iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
  }
  else if (cVar21 == '\x02') {
    iVar5 = iVar5 << 0x10;
  }
  if (!bVar28) goto LAB_0c2e916a;
  while( true ) {
    iVar6 = iVar6 + iVar5;
    uVar8 = uVar8 + 1;
    unaff_r7[0xfb5] = iVar6;
    FUN_0c2e70c4(unaff_r7 + 0x428,iVar6,iVar9);
    if (uVar23 <= uVar8) break;
    bVar28 = false;
    while( true ) {
      iVar5 = unaff_r10[2];
      if (uVar8 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto LAB_0c2e9112;
LAB_0c2e9158:
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0x82;
      }
      iVar5 = 0;
      if (bVar28) break;
LAB_0c2e916a:
      iVar9 = iVar9 + iVar5;
      uVar8 = uVar8 + 1;
      unaff_r7[0xfb6] = iVar9;
      FUN_0c2e70c4(unaff_r7 + 0x428,iVar6,iVar9);
      if (uVar23 <= uVar8) goto LAB_0c2ea002;
      bVar28 = true;
    }
  }
LAB_0c2ea002:
  iVar5 = unaff_r10[2];
LAB_0c2ea006:
  iVar9 = unaff_r7[0x16];
  unaff_r10[3] = iVar5;
  pbVar16 = *(byte **)(iVar9 + 8);
  pbVar18 = *(byte **)(iVar9 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9194:
  uVar23 = 0xb;
  goto LAB_0c2e872c;
}


