// FUN_0c2eb480 @ 0xc2eb480  (thumb)

void FUN_0c2eb480(void)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int extraout_r1;
  undefined1 uVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  uint unaff_r5;
  char cVar23;
  undefined1 uVar24;
  int *piVar25;
  int *unaff_r7;
  undefined4 *unaff_r10;
  uint uVar26;
  int iVar27;
  bool bVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  
code_r0x0c2eb480:
  iVar5 = FUN_0c2e2be0();
  uVar6 = FUN_0c2e2be0();
  if (1 < (int)uVar6) {
    iVar27 = unaff_r10[2];
    if ((uint)(unaff_r10[3] - iVar27 >> 3) < uVar6) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
    }
    else {
      if (iVar5 < 0) {
        iVar5 = -(-iVar5 - uVar6 * (-iVar5 / (int)uVar6));
      }
      else {
        iVar5 = iVar5 - uVar6 * (iVar5 / (int)uVar6);
      }
      if (iVar5 != 0) {
        iVar20 = -1;
        uVar24 = 2;
        iVar21 = -1;
        unaff_r7[0xc] = (int)(unaff_r7 + 0x61);
        unaff_r7[0xf] = 0;
        while( true ) {
          uVar8 = unaff_r5;
          uVar11 = uVar24;
          if (iVar21 == iVar20) {
            iVar20 = iVar21 + 1;
            piVar17 = (int *)(iVar27 + iVar20 * 8);
            iVar21 = piVar17[1];
            unaff_r7[0x2a] = *piVar17;
            unaff_r7[0x2b] = iVar21;
            iVar21 = iVar20;
            uVar8 = *(uint *)(iVar27 + iVar20 * 8);
            uVar11 = (char)piVar17[1];
          }
          iVar20 = iVar20 + iVar5;
          if (iVar20 < (int)uVar6) {
            if (iVar20 < 0) {
              iVar20 = iVar20 + uVar6;
            }
          }
          else {
            iVar20 = iVar20 - uVar6;
          }
          piVar25 = (int *)unaff_r7[0xc];
          unaff_r7[0xf] = unaff_r7[0xf] + 1;
          piVar17 = (int *)(iVar27 + iVar20 * 8);
          iVar10 = piVar17[1];
          *piVar25 = *piVar17;
          piVar25[1] = iVar10;
          uVar24 = (undefined1)piVar17[1];
          unaff_r5 = *(uint *)(iVar27 + iVar20 * 8);
          unaff_r7[0x2a] = uVar8;
          *(undefined1 *)(unaff_r7 + 0x2b) = uVar11;
          iVar27 = unaff_r7[0x2b];
          *piVar17 = unaff_r7[0x2a];
          piVar17[1] = iVar27;
          iVar27 = piVar25[1];
          unaff_r7[0x2a] = *piVar25;
          unaff_r7[0x2b] = iVar27;
          if (uVar6 == unaff_r7[0xf]) break;
          iVar27 = unaff_r10[2];
        }
      }
    }
  }
LAB_0c2e9776:
  pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
LAB_0c2e8700:
  if (pbVar19 < pbVar13) goto LAB_0c2e8872;
LAB_0c2e8706:
  cVar23 = *(char *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (cVar23 != '\0') {
      if (unaff_r7[0x11] == 0) goto LAB_0c2e88ec;
      if (0 < unaff_r7[0x12]) {
        uVar6 = 0xe;
        unaff_r7[0x12] = unaff_r7[0xe];
        unaff_r7[0xd] = unaff_r7[0xe];
        goto LAB_0c2e873c;
      }
      if (unaff_r7[0xd] != 0) {
        unaff_r7[0xd] = unaff_r7[0xe];
      }
    }
    uVar6 = 0xe;
    goto LAB_0c2e873c;
  }
  if (cVar23 == '\0') {
LAB_0c2e890e:
    uVar6 = 0xb;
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
  uVar6 = 0xb;
  if (unaff_r7[0x12] < 1) goto LAB_0c2e9c26;
LAB_0c2e872c:
  if (unaff_r7[0xd] == 0) goto LAB_0c2e873c;
LAB_0c2e8730:
  unaff_r7[0xd] = (uint)(uVar6 == 0xc);
LAB_0c2e873c:
  if (*(int *)(unaff_r7[0x17] + 4) != 0) goto LAB_0c2e87a8;
  iVar5 = unaff_r7[0x15];
  unaff_r7[0x15] = iVar5 + -1;
  if (iVar5 + -1 == 0) goto LAB_0c2ea308;
  unaff_r5 = 0;
  switch(uVar6) {
  case 0:
  case 2:
  case 0x11:
    goto FUN_0c2e885e;
  case 1:
  case 0x12:
    if (cVar23 == '\0') {
      cVar23 = (char)unaff_r7[0x24];
joined_r0x0c2ea564:
      if (cVar23 != '\0') goto FUN_0c2e885e;
    }
    goto LAB_0c2e884a;
  case 3:
  case 0x17:
    if (cVar23 == '\0') {
      cVar23 = (char)unaff_r7[0x24];
      goto joined_r0x0c2ea564;
    }
LAB_0c2e884a:
    FUN_0c2e78f4(unaff_r7[0x17]);
    if (*(char *)(unaff_r7[0x13] + 0x224) == '\0') goto FUN_0c2e885e;
    goto LAB_0c2e9c40;
  case 4:
    piVar17 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar17)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar17) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar17;
        if ((char)piVar17[1] == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar17[1] == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar5 + unaff_r7[2];
    }
    cVar23 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar23 != '\0') goto LAB_0c2e9c40;
    iVar5 = unaff_r10[3];
    if (iVar5 == unaff_r10[2]) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
      }
      iVar27 = 0;
    }
    else {
      unaff_r10[3] = iVar5 + -8;
      if (*(char *)(iVar5 + -4) == '\x01') {
        iVar27 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar27 = *(int *)(iVar5 + -8);
        if (*(char *)(iVar5 + -4) == '\x02') {
          iVar27 = iVar27 << 0x10;
        }
      }
    }
    iVar5 = unaff_r7[0xfb6];
    unaff_r7[0xfb6] = iVar27 + iVar5;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar27 + iVar5,unaff_r7 + 0xfb5);
    iVar5 = unaff_r10[2];
    break;
  case 5:
    iVar5 = unaff_r10[2];
    iVar27 = unaff_r10[3] - iVar5;
    uVar6 = iVar27 >> 3;
    if (unaff_r10[3] != iVar5) {
      iVar20 = unaff_r7[0xfb5];
      iVar21 = unaff_r7[0xfb6];
      uVar8 = 0;
      while( true ) {
        uVar16 = iVar27 >> 3;
        if (uVar8 < uVar16) {
          cVar23 = *(char *)(iVar5 + uVar8 * 8 + 4);
          iVar27 = *(int *)(iVar5 + uVar8 * 8);
          if (cVar23 == '\x01') {
            iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
          }
          else if (cVar23 == '\x02') {
            iVar27 = iVar27 << 0x10;
          }
        }
        else {
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
            iVar27 = 0;
          }
          else {
            *piVar17 = 0x82;
            iVar5 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar5 >> 3;
            iVar27 = 0;
          }
        }
        iVar20 = iVar20 + iVar27;
        uVar26 = uVar8 + 1;
        unaff_r7[0xfb5] = iVar20;
        if (uVar26 < uVar16) {
          iVar27 = *(int *)(iVar5 + uVar26 * 8);
          cVar23 = *(char *)(iVar5 + uVar26 * 8 + 4);
          if (cVar23 == '\x01') {
            iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
          }
          else if (cVar23 == '\x02') {
            iVar27 = iVar27 << 0x10;
          }
        }
        else {
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
            *piVar17 = 0x82;
          }
          iVar27 = 0;
        }
        iVar21 = iVar21 + iVar27;
        uVar8 = uVar8 + 2;
        unaff_r7[0xfb6] = iVar21;
        FUN_0c2e70c4(unaff_r7 + 0x428,iVar20,iVar21);
        if (uVar6 <= uVar8) break;
        iVar5 = unaff_r10[2];
        iVar27 = unaff_r10[3] - iVar5;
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
    uVar16 = unaff_r10[3] - iVar5;
    uVar8 = (int)uVar16 >> 3;
    if (uVar16 < 0x29) {
      uVar26 = 0;
      goto LAB_0c2ea392;
    }
    iVar21 = unaff_r7[0xfb6];
    iVar27 = unaff_r7[0xfb5];
    uVar26 = 5;
    goto LAB_0c2e8fd6;
  case 9:
    if (cVar23 == '\0') goto FUN_0c2e885e;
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
    uVar8 = unaff_r7[0xe] + 1;
    if (uVar8 < 0x11) {
      unaff_r7[0x16] = unaff_r7[9] + uVar8 * 0x10;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      unaff_r7[0x16] = unaff_r7[9];
    }
    iVar5 = unaff_r10[3];
    if (iVar5 == unaff_r10[2]) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
        cVar23 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    else if (*(char *)(iVar5 + -4) == '\x02') {
      unaff_r10[3] = iVar5 + -8;
      unaff_r5 = *(uint *)(iVar5 + -8);
      cVar23 = *(char *)(unaff_r7[0x17] + 8);
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa0;
        cVar23 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    if ((cVar23 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
      puVar4 = (uint *)FUN_0c2db498(unaff_r5);
      if (puVar4 == (uint *)0x0) {
        unaff_r5 = 0xffffffff;
      }
      else {
        unaff_r5 = *puVar4;
      }
    }
    puVar14 = (undefined4 *)unaff_r7[0x16];
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    puVar14[3] = 0;
    iVar5 = unaff_r7[0x13];
    if (uVar6 == 0x1d) {
      uVar6 = *(int *)(iVar5 + 0x238) + unaff_r5;
      if (*(uint *)(iVar5 + 0x230) <= uVar6) goto LAB_0c2e9c3e;
      iVar27 = unaff_r7[0x13];
      iVar5 = unaff_r7[0x16];
      pbVar19 = *(byte **)(*(int *)(iVar27 + 0x240) + uVar6 * 4);
      *(byte **)(iVar5 + 0xc) = pbVar19;
      *(byte **)(iVar5 + 4) = pbVar19;
      pbVar13 = *(byte **)(*(int *)(iVar27 + 0x240) + uVar6 * 4 + 4);
      *(byte **)(iVar5 + 8) = pbVar13;
    }
    else {
      uVar6 = *(int *)(iVar5 + 0x234) + unaff_r5;
      if (*(uint *)(iVar5 + 0x22c) <= uVar6) goto LAB_0c2e9c3e;
      iVar5 = unaff_r7[0x13];
      pbVar19 = *(byte **)(*(int *)(iVar5 + 0x23c) + uVar6 * 4);
      *(byte **)(unaff_r7[0x16] + 4) = pbVar19;
      if (*(char *)(iVar5 + 0x30) == '\0') {
        pbVar13 = *(byte **)(*(int *)(iVar5 + 0x23c) + uVar6 * 4 + 4);
      }
      else if (*(int *)(iVar5 + 0x260) == 0) {
        if (-1 < *(int *)(iVar5 + 0x25c)) {
          pbVar19 = pbVar19 + *(int *)(iVar5 + 0x25c);
        }
        *(byte **)(unaff_r7[0x16] + 4) = pbVar19;
        pbVar13 = *(byte **)(*(int *)(iVar5 + 0x23c) + uVar6 * 4 + 4);
      }
      else if (pbVar19 == (byte *)0x0) {
        pbVar13 = (byte *)0x0;
      }
      else {
        pbVar13 = pbVar19 + *(int *)(*(int *)(iVar5 + 0x260) + uVar6 * 4);
      }
      iVar5 = unaff_r7[0x16];
      *(byte **)(iVar5 + 8) = pbVar13;
      *(byte **)(iVar5 + 0xc) = pbVar19;
    }
    unaff_r7[0xe] = uVar8;
    goto LAB_0c2e8700;
  case 0xb:
    if (unaff_r7[0xe] < 1) {
LAB_0c2ea308:
      unaff_r5 = 0x12;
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
    pbVar13 = *(byte **)(iVar5 + 8);
    pbVar19 = *(byte **)(iVar5 + 0xc);
    goto LAB_0c2e8700;
  case 0xc:
    puVar14 = (undefined4 *)unaff_r7[0x16];
    pbVar15 = (byte *)puVar14[3];
    if (pbVar13 <= pbVar15) {
      piVar17 = (int *)*puVar14;
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c2ea58c;
      }
      else {
        *piVar17 = 0x55;
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
          cVar23 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c2ea58c:
          if ((cVar23 != '\0') && (0 < unaff_r7[0x12])) {
LAB_0c2ea59a:
            iVar5 = unaff_r10[2];
            unaff_r7[0x12] = 0;
            break;
          }
        }
      }
      goto FUN_0c2e885e;
    }
    pbVar19 = pbVar15 + 1;
    puVar14[3] = pbVar19;
    bVar1 = *pbVar15;
    if (bVar1 == 0x23) {
      FUN_0c2e76b4();
      iVar5 = unaff_r10[2];
      break;
    }
    if (0x23 < bVar1) {
      if ((bVar1 != 0x24) && (bVar1 != 0x25)) goto FUN_0c2e885e;
LAB_0c2ea744:
      FUN_0c2e76b4();
      pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    }
    uVar6 = (uint)(byte)(bVar1 - 8);
    if (uVar6 < 0x1b) {
      if ((1 << uVar6 & 0x1820821U) != 0) goto FUN_0c2e885e;
      if (uVar6 == 0x1a) goto LAB_0c2ea744;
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
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 9:
FUN_0c2eb584:
        FUN_0c2e4288();
        goto code_r0x0c2eb54e;
      case 10:
FUN_0c2eb572:
        FUN_0c2e4288();
        FUN_0c2e4288();
        goto code_r0x0c2eb54e;
      case 0xb:
FUN_0c2eb970:
        FUN_0c2e4288();
        FUN_0c2e4288();
        goto code_r0x0c2eb54e;
      case 0xc:
FUN_0c2eb53a:
        FUN_0c2e4288();
        FUN_0c2e4288();
code_r0x0c2eb548:
        FUN_0c2dac90();
code_r0x0c2eb54e:
        FUN_0c2e4de8();
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 0xe:
FUN_0c2ebb54:
        FUN_0c2e4288();
        goto code_r0x0c2eb54e;
      case 0xf:
FUN_0c2ebb3e:
        FUN_0c2e4288();
        FUN_0c2e4288();
        break;
      case 0x10:
      case 0x11:
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        goto LAB_0c2e8700;
      case 0x12:
FUN_0c2ebf18:
        FUN_0c2e4288();
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 0x14:
FUN_0c2ebef2:
        FUN_0c2e2be0();
        uVar30 = FUN_0c2e4288();
        if (0x1fffffffff < uVar30) goto LAB_0c2e9776;
        unaff_r7[(int)(uVar30 >> 0x20) + 0x41] = (int)uVar30;
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 0x15:
FUN_0c2ec010:
        uVar6 = FUN_0c2e2be0();
        if (uVar6 < 0x20) goto code_r0x0c2eb54e;
        goto LAB_0c2e9776;
      case 0x16:
FUN_0c2eb59c:
        FUN_0c2e4288();
        FUN_0c2e4288();
        FUN_0c2e4288();
        FUN_0c2e4288();
        goto code_r0x0c2eb54e;
      case 0x17:
FUN_0c2eba20:
        uVar6 = *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288);
        uVar6 = uVar6 ^ uVar6 << 0xd;
        uVar6 = uVar6 ^ uVar6 >> 0x11;
        *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288) = uVar6 ^ uVar6 << 5;
        FUN_0c2e4de8();
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 0x18:
FUN_0c2eb9f6:
        FUN_0c2e4288();
        FUN_0c2e4288();
        goto code_r0x0c2eb54e;
      case 0x1a:
FUN_0c2eb9e8:
        iVar5 = FUN_0c2e4288();
        if (0 < iVar5) {
          iVar27 = iVar5;
          if (9 < iVar5) {
            iVar27 = iVar5 >> 1;
          }
          do {
            iVar21 = FUN_0c2dac90(iVar5,iVar27);
            iVar21 = iVar21 + iVar27 + 1 >> 1;
            bVar28 = iVar27 != iVar21;
            iVar27 = iVar21;
          } while (bVar28);
        }
        goto code_r0x0c2eb54e;
      case 0x1b:
FUN_0c2eb9cc:
        FUN_0c2e4288();
        FUN_0c2e4de8();
        FUN_0c2e4de8();
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 0x1c:
FUN_0c2ebaa4:
        FUN_0c2e4288();
        uVar22 = FUN_0c2e4288();
        uVar7 = FUN_0c2e4de8();
        FUN_0c2e4de8(uVar7,uVar22);
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 0x1d:
FUN_0c2eba72:
        FUN_0c2e2be0();
        if ((int)(unaff_r10[3] - unaff_r10[2]) >> 3 == 0) goto LAB_0c2e9776;
        FUN_0c2e4234();
        goto code_r0x0c2eb54e;
      case 0x1e:
        goto code_r0x0c2eb480;
      }
      FUN_0c2e42e4();
      pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    }
    if (0 < unaff_r7[0x12]) {
      if (bVar1 != 0x11) goto LAB_0c2ea59a;
      if (unaff_r7[3] < 1) {
code_r0x0c2eb304:
        unaff_r7[0x12] = unaff_r7[0x12] + -1;
        FUN_0c2e4de8();
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
      }
      else {
LAB_0c2eb322:
        unaff_r7[3] = unaff_r7[3] + -1;
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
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
      uVar22 = FUN_0c2e4da8();
      FUN_0c2e4234(uVar22,3);
      FUN_0c2e4da8();
      goto LAB_0c2e884a;
    case 3:
      goto FUN_0c2eb5c2;
    case 4:
      goto FUN_0c2eb828;
    case 5:
      goto FUN_0c2eb80c;
    case 6:
      iVar27 = *(int *)(unaff_r7[0x13] + 4);
      uVar6 = FUN_0c2e2be0();
      iVar5 = FUN_0c2e2be0();
      unaff_r7[0x16] = iVar5;
      iVar5 = FUN_0c2e4288();
      unaff_r7[0x15] = iVar5;
      FUN_0c2e4288();
      uVar29 = FUN_0c2e4288();
      iVar5 = (int)((ulonglong)uVar29 >> 0x20);
      unaff_r7[0x12] = (int)uVar29;
      if ((unaff_r7[5] == 0) && (*(char *)(unaff_r7[0x13] + 0x2f) == '\0')) {
        iVar27 = *(int *)(*(int *)(iVar27 + 0x80) + 0x34);
        if (*(int *)(unaff_r7[0x13] + 0x244) == 0) {
          if (iVar27 == 0) goto LAB_0c2e9c3e;
          iVar5 = **(int **)(unaff_r7[0x13] + 0x20) + iVar5;
        }
        else {
          iVar5 = **(int **)(unaff_r7[0x13] + 0x20) + iVar5;
          if (iVar27 == 0) {
            iVar21 = unaff_r7[0x13];
            iVar27 = FUN_0c2e39a8(iVar21,unaff_r7[0x16]);
            unaff_r7[0x16] = iVar27;
            uVar6 = FUN_0c2e39a8(iVar21,uVar6);
          }
        }
        if (-1 < (int)(unaff_r7[0x16] | uVar6)) {
          if (*(char *)(unaff_r7[0x13] + 0x2e) == '\0') {
            iVar5 = unaff_r7[0x13];
            FUN_0c2db3a0(*(undefined4 *)(iVar5 + 0xc));
            uVar22 = *(undefined4 *)(iVar5 + 4);
            unaff_r7[0x13] = iVar5;
            unaff_r5 = FUN_0c2e4d04(uVar22,unaff_r7[0x16],unaff_r7 + 0x61);
            if (unaff_r5 == 0) {
              puVar14 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
              piVar17 = *(int **)(unaff_r7[0x13] + 0x24);
              uVar22 = *puVar14;
              uVar7 = puVar14[1];
              unaff_r7[0x11] = *piVar17;
              unaff_r7[0x16] = piVar17[1];
              FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
              iVar5 = *(int *)(unaff_r7[0x13] + 4);
              unaff_r7[0x2a] = unaff_r7[0x62];
              unaff_r7[0x2b] = unaff_r7[99] - unaff_r7[0x62];
              piVar17 = *(int **)(*(int *)(iVar5 + 0x80) + 0x34);
              if (piVar17 != (int *)0x0) {
                (**(code **)(*piVar17 + 4))(piVar17[1],unaff_r7 + 0x2a);
              }
              puVar14 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
              if (*(char *)((int)unaff_r7 + 99) == '\0') {
                uVar22 = *puVar14;
                uVar7 = puVar14[1];
                piVar17 = *(int **)(unaff_r7[0x13] + 0x24);
                iVar5 = piVar17[1];
                unaff_r7[0x11] = *piVar17;
                unaff_r7[0x16] = iVar5;
              }
              iVar5 = unaff_r7[0x13];
              *puVar14 = 0;
              *(undefined4 *)(*(int *)(iVar5 + 0x20) + 4) = 0;
              unaff_r5 = FUN_0c2e4d04(*(undefined4 *)(iVar5 + 4),uVar6,unaff_r7 + 0x61);
              if (unaff_r5 == 0) {
                FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                iVar5 = *(int *)(unaff_r7[0x13] + 4);
                unaff_r7[0x2a] = unaff_r7[0x62];
                unaff_r7[0x2b] = unaff_r7[99] - unaff_r7[0x62];
                piVar17 = *(int **)(*(int *)(iVar5 + 0x80) + 0x34);
                if (piVar17 != (int *)0x0) {
                  (**(code **)(*piVar17 + 4))(piVar17[1],unaff_r7 + 0x2a);
                }
                iVar5 = unaff_r7[0x13];
                puVar14 = *(undefined4 **)(iVar5 + 0x20);
                *puVar14 = uVar22;
                puVar14[1] = uVar7;
                piVar17 = *(int **)(iVar5 + 0x24);
                *piVar17 = unaff_r7[0x11];
                piVar17[1] = unaff_r7[0x16];
              }
            }
          }
          else {
            iVar21 = *(int *)(unaff_r7[0x13] + 8);
            iVar27 = **(int **)(iVar21 + 0x9c);
            unaff_r5 = FUN_0c2db2e8(iVar27,2);
            if (unaff_r5 == 0) {
              iVar10 = unaff_r7[0x12];
              piVar17 = *(int **)(iVar27 + 0x58);
              iVar20 = unaff_r7[0x16];
              *(undefined2 *)(piVar17 + 1) = 0x202;
              *piVar17 = iVar20;
              piVar17[2] = 0;
              piVar17[3] = 0;
              piVar17[8] = uVar6;
              *(undefined2 *)(piVar17 + 9) = 2;
              iVar5 = FUN_0c2da9e8(iVar5 - iVar10);
              piVar17[10] = iVar5 >> 0x10;
              iVar5 = FUN_0c2da9e8(unaff_r7[0x15]);
              piVar17[0xb] = iVar5 >> 0x10;
              *(undefined4 *)(iVar21 + 0x80) = 2;
              *(undefined4 *)(iVar21 + 0x84) = *(undefined4 *)(iVar27 + 0x34);
              *(undefined4 *)(iVar21 + 0x48) = 0x636f6d70;
              *(undefined4 *)(iVar27 + 0x54) = 2;
            }
          }
          goto LAB_0c2e9c40;
        }
      }
      goto LAB_0c2e9c3e;
    case 7:
      iVar27 = unaff_r7[0x13];
      uVar29 = FUN_0c2e4288();
      *(int *)((int)((ulonglong)uVar29 >> 0x20) + 4) = (int)uVar29;
      uVar29 = FUN_0c2e4288();
      *(undefined4 *)((ulonglong)uVar29 >> 0x20) = (int)uVar29;
      FUN_0c2e4288();
      uVar29 = FUN_0c2e4288();
      iVar5 = (int)((ulonglong)uVar29 >> 0x20);
      piVar17 = *(int **)(iVar27 + 0x20);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      *piVar17 = *piVar17 + (int)uVar29;
      *(int *)(*(int *)(iVar27 + 0x20) + 4) = *(int *)(*(int *)(iVar27 + 0x20) + 4) + iVar5;
      if (*(char *)(iVar27 + 0x2f) != '\0') goto LAB_0c2e9c40;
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
      goto code_r0x0c2eb548;
    case 0xe:
      goto FUN_0c2ebb54;
    case 0xf:
      goto FUN_0c2ebb3e;
    case 0x10:
      iVar5 = FUN_0c2e2be0();
      unaff_r7[0x12] = iVar5;
      uVar29 = FUN_0c2e2be0();
      iVar5 = unaff_r10[2];
      iVar27 = unaff_r10[3];
      unaff_r7[3] = (int)uVar29;
      switch((int)((ulonglong)uVar29 >> 0x20)) {
      case 0:
        if ((unaff_r7[3] != 3) ||
           ((unaff_r7[0x11] != 0 &&
            ((*(int *)(unaff_r7[0x13] + 0x1d4) == 0 || (*(int *)(unaff_r7[0x13] + 0x1d8) != 7))))))
        break;
        uVar22 = FUN_0c2e4de8();
        FUN_0c2e4de8(uVar22,unaff_r7[0xfb6]);
        unaff_r7[3] = 2;
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 1:
        if (unaff_r7[3] == 0) {
          iVar5 = unaff_r7[0x11];
          if (iVar5 == 0) {
code_r0x0c2ebc26:
            unaff_r7[0x12] = iVar5;
            pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
          }
          else {
            iVar5 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),6);
            unaff_r7[0x12] = iVar5;
            if (iVar5 != 0) {
              unaff_r5 = unaff_r7[3];
              iVar5 = *(int *)(unaff_r7[0x17] + 4);
              goto LAB_0c2e8954;
            }
            iVar5 = unaff_r7[0x13];
            *(int *)(iVar5 + 0x1d8) = unaff_r7[3];
            *(undefined4 *)(iVar5 + 0x1d4) = 1;
            pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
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
            iVar27 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),1);
            unaff_r7[3] = iVar27;
            if (iVar27 == 0) {
              iVar27 = unaff_r7[0xfb6];
              if (iVar5 < 4) {
                unaff_r7[iVar5 * 2 + 0x1b] = unaff_r7[0xfb5];
                unaff_r7[iVar5 * 2 + 0x1c] = iVar27;
                if (iVar5 != 3) goto code_r0x0c2ec04c;
              }
              else {
                iVar21 = (iVar5 + -3) * 2;
                unaff_r7[iVar21 + 0x1b] = unaff_r7[0xfb5];
                unaff_r7[iVar21 + 0x1c] = iVar27;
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
          pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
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
        piVar17 = unaff_r7 + iVar5 + 0x1a;
        while (unaff_r7 + 0x1a != piVar17) {
          uVar29 = FUN_0c2e4288();
          piVar17 = (int *)((int)((ulonglong)uVar29 >> 0x20) + -4);
          *piVar17 = (int)uVar29;
        }
        unaff_r7[3] = 0;
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 0xc:
      case 0xd:
        unaff_r10[3] = iVar5;
        unaff_r7[0x12] = 0;
        unaff_r7[3] = 0;
        pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
        puVar4 = *(uint **)(unaff_r7[0x13] + 0x280);
        if (puVar4 == (uint *)0x0) break;
        iVar21 = unaff_r7[0x12] + -0xd;
        if (unaff_r7[0x12] == 0x12) {
          iVar21 = 6;
        }
        if (unaff_r7[3] == iVar21 * *puVar4) {
          iVar27 = (iVar27 - iVar5 >> 3) - unaff_r7[3];
          iVar5 = iVar27 + iVar21;
          unaff_r7[0x12] = iVar5;
          while( true ) {
            FUN_0c2e4234();
            uVar6 = 0;
            while( true ) {
              iVar20 = unaff_r7[0x12] + uVar6;
              uVar6 = uVar6 + 1;
              if (*puVar4 <= uVar6) break;
              FUN_0c2e4234();
            }
            iVar27 = iVar27 + 1;
            uVar22 = FUN_0c2e4da8();
            if (iVar27 == iVar5) break;
            unaff_r7[0x12] = iVar20;
          }
          FUN_0c2e41fc(uVar22,unaff_r7[3] - iVar21);
          unaff_r7[0x12] = 0;
          unaff_r7[3] = iVar21;
          pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        }
        break;
      case 0x13:
        if ((unaff_r7[3] == 1) && (*(int *)(unaff_r7[0x13] + 0x280) != 0)) {
          uVar29 = FUN_0c2e2be0();
          piVar17 = (int *)((ulonglong)uVar29 >> 0x20);
          iVar5 = (int)uVar29;
          if ((-1 < iVar5) &&
             (iVar27 = *piVar17, (uint)(iVar27 + iVar5) <= *(uint *)(unaff_r7[0x13] + 0x288))) {
            func_0x0c595e30(*(int *)(unaff_r7[0x13] + 0x284) + iVar5 * 4,piVar17[0x22],iVar27 << 2);
            unaff_r7[3] = 0;
            unaff_r7[0x12] = 0;
            pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
            pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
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
          pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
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
           ((uVar6 = FUN_0c2e2be0(), -1 < (int)uVar6 && (uVar6 < *(uint *)(unaff_r7[0x13] + 0x288)))
           )) {
          iVar5 = *(int *)(unaff_r7[0x13] + 0x284);
          uVar29 = FUN_0c2e4288();
          *(int *)(iVar5 + (int)((ulonglong)uVar29 >> 0x20) * 4) = (int)uVar29;
          unaff_r7[3] = 0;
          unaff_r7[0x12] = 0;
          pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        }
        break;
      case 0x19:
        if ((((unaff_r7[3] == 1) && (*(int *)(unaff_r7[0x13] + 0x280) != 0)) &&
            (uVar6 = FUN_0c2e2be0(), -1 < (int)uVar6)) &&
           (uVar6 < *(uint *)(unaff_r7[0x13] + 0x288))) {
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
          uVar6 = *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288);
          uVar6 = uVar6 ^ uVar6 << 0xd;
          uVar6 = uVar6 ^ uVar6 >> 0x11;
          *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288) = uVar6 ^ uVar6 << 5;
          FUN_0c2e4de8();
          unaff_r7[0x12] = unaff_r7[3];
          unaff_r7[3] = 1;
          pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
          pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
          goto LAB_0c2e8700;
        }
      }
      goto LAB_0c2e9c3e;
    case 0x11:
      if (0 < unaff_r7[3]) goto LAB_0c2eb322;
      if (unaff_r7[0x12] != 0) goto code_r0x0c2eb304;
LAB_0c2e9c3e:
      unaff_r5 = 0x12;
LAB_0c2e9c40:
      iVar5 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c2e8954:
      if (iVar5 == 0) {
LAB_0c2e895a:
        *(uint *)(unaff_r7[0x17] + 4) = unaff_r5;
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
        uVar22 = *unaff_r10;
        FUN_0c2de558(uVar22,unaff_r10[2]);
        unaff_r10[2] = 0;
        FUN_0c2de558(uVar22);
      }
      return;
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
      goto FUN_0c2eb9e8;
    case 0x1b:
      goto FUN_0c2eb9cc;
    case 0x1c:
      goto FUN_0c2ebaa4;
    case 0x1d:
      goto FUN_0c2eba72;
    case 0x1e:
      goto code_r0x0c2eb480;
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
    break;
  case 0xd:
    iVar5 = unaff_r10[2];
    if (cVar23 != '\0') {
      iVar27 = unaff_r10[3];
      piVar17 = *(int **)(unaff_r7[0x13] + 0x24);
      if (iVar27 == iVar5) {
        piVar25 = (int *)unaff_r10[1];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0xa1;
        }
        iVar5 = 0;
      }
      else {
        unaff_r10[3] = iVar27 + -8;
        if (*(char *)(iVar27 + -4) == '\x01') {
          iVar5 = *(int *)(iVar27 + -8) + 0x2000 + (*(int *)(iVar27 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar5 = *(int *)(iVar27 + -8);
          if (*(char *)(iVar27 + -4) == '\x02') {
            iVar5 = iVar5 << 0x10;
          }
        }
      }
      *piVar17 = iVar5;
      *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
      iVar5 = unaff_r10[3];
      if (iVar5 == unaff_r10[2]) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0xa1;
        }
        iVar27 = 0;
      }
      else {
        unaff_r10[3] = iVar5 + -8;
        if (*(char *)(iVar5 + -4) == '\x01') {
          iVar27 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar27 = *(int *)(iVar5 + -8);
          if (*(char *)(iVar5 + -4) == '\x02') {
            iVar27 = iVar27 << 0x10;
          }
        }
      }
      iVar5 = unaff_r7[0x13];
      piVar17 = *(int **)(iVar5 + 0x20);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      *piVar17 = *piVar17 + iVar27;
      if (*(char *)(iVar5 + 0x2f) != '\0') goto LAB_0c2e9c40;
      if (unaff_r7[0x11] == 0) goto FUN_0c2e885e;
      unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar27;
      iVar5 = unaff_r10[2];
    }
    break;
  case 0xe:
    if ((cVar23 != '\0') && (unaff_r7[0x11] == 0)) {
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
        iVar21 = unaff_r7[9] + (iVar5 + -1) * 0x10;
        iVar20 = unaff_r7[0x17];
        iVar27 = iVar5 + -1;
        iVar5 = iVar5 + -2;
        do {
          if (iVar27 < 0x11) {
            if (iVar27 == 0) goto code_r0x0c2e9602;
          }
          else if (*(int *)(iVar20 + 4) == 0) {
            *(undefined4 *)(iVar20 + 4) = 0x82;
          }
          iVar21 = iVar21 + -0x10;
          iVar27 = iVar5;
          iVar5 = iVar5 + -1;
        } while( true );
      }
      goto LAB_0c2e9606;
    }
    piVar17 = (int *)unaff_r10[2];
    if ((((int)unaff_r10[3] - (int)piVar17 & 0xffffffdfU) == 8) &&
       (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar17) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar17;
        if ((char)piVar17[1] == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar17[1] == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar5 + unaff_r7[2];
    }
    cVar23 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar23 == '\0') {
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
        iVar27 = unaff_r10[2];
        iVar5 = unaff_r10[3];
        if (8 < (uint)(iVar5 - iVar27)) {
          if (unaff_r7[5] != 0) goto LAB_0c2e9c3e;
          if (iVar5 == iVar27) {
            piVar17 = (int *)unaff_r10[1];
            if (piVar17 == (int *)0x0) {
              iVar21 = unaff_r7[5];
LAB_0c2eb684:
              iVar20 = iVar5;
              if (piVar17 != (int *)0x0) goto LAB_0c2eb686;
            }
            else {
              if (*piVar17 == 0) {
                *piVar17 = 0xa1;
LAB_0c2eaff4:
                iVar21 = 0;
                iVar27 = unaff_r10[2];
                goto LAB_0c2eaffa;
              }
              iVar21 = unaff_r7[5];
LAB_0c2eb686:
              iVar20 = iVar5;
              if (*piVar17 == 0) {
                *piVar17 = 0xa1;
                iVar27 = unaff_r10[2];
                uVar22 = 0;
                goto LAB_0c2eb020;
              }
            }
            uVar22 = 0;
LAB_0c2eb68c:
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
              iVar27 = unaff_r10[2];
              iVar20 = unaff_r10[3];
            }
            iVar5 = 0;
          }
          else {
            if (*(char *)(iVar5 + -4) == '\x02') {
              unaff_r10[3] = iVar5 + -8;
              iVar21 = *(int *)(iVar5 + -8);
LAB_0c2eaffa:
              iVar5 = unaff_r10[3];
              if (iVar5 == iVar27) {
                piVar17 = (int *)unaff_r10[1];
                goto LAB_0c2eb684;
              }
              if (*(char *)(iVar5 + -4) != '\x02') {
                piVar17 = (int *)unaff_r10[1];
                goto LAB_0c2eb260;
              }
              unaff_r10[3] = iVar5 + -8;
              uVar22 = *(undefined4 *)(iVar5 + -8);
LAB_0c2eb020:
              iVar20 = unaff_r10[3];
              iVar5 = iVar20;
              if (iVar20 == iVar27) goto LAB_0c2eb68c;
            }
            else {
              piVar17 = (int *)unaff_r10[1];
              if (piVar17 == (int *)0x0) {
                iVar21 = unaff_r7[5];
              }
              else {
                if (*piVar17 == 0) {
                  *piVar17 = 0xa0;
                  goto LAB_0c2eaff4;
                }
                iVar21 = unaff_r7[5];
LAB_0c2eb260:
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0xa0;
                  iVar27 = unaff_r10[2];
                  uVar22 = 0;
                  goto LAB_0c2eb020;
                }
              }
              uVar22 = 0;
            }
            iVar20 = iVar5 + -8;
            unaff_r10[3] = iVar20;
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
          if (iVar20 == iVar27) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
            iVar5 = 0;
          }
          else {
            unaff_r10[3] = iVar20 + -8;
            if (*(char *)(iVar20 + -4) == '\x01') {
              iVar5 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar5 = *(int *)(iVar20 + -8);
              if (*(char *)(iVar20 + -4) == '\x02') {
                iVar5 = iVar5 << 0x10;
              }
            }
          }
          iVar27 = unaff_r7[0x13];
          unaff_r7[0xfb5] = iVar5;
          unaff_r5 = FUN_0c2e33ac(iVar27,iVar21,unaff_r7 + 0x61);
          if (unaff_r5 == 0) {
            FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
            (**(code **)(iVar27 + 0x254))
                      (*(undefined4 *)(iVar27 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
            unaff_r5 = FUN_0c2e33ac(iVar27,uVar22,unaff_r7 + 0x61);
            if (unaff_r5 == 0) {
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
    iVar27 = unaff_r10[3];
    if (iVar27 == iVar5) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
      }
LAB_0c2e9542:
      iVar27 = 0;
    }
    else {
      if (*(char *)(iVar27 + -4) != '\x02') {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0xa0;
        }
        goto LAB_0c2e9542;
      }
      unaff_r10[3] = iVar27 + -8;
      iVar27 = *(int *)(iVar27 + -8);
      if (iVar27 < 0) break;
    }
    *(int *)(unaff_r7[0x17] + 0x78) = iVar27;
    iVar5 = unaff_r10[2];
    break;
  case 0x10:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto FUN_0c2e885e;
    iVar5 = unaff_r7[0x17];
    if (*(int *)(iVar5 + 0x60) == 0) goto LAB_0c2ea308;
    iVar27 = (**(code **)(*(int *)(iVar5 + 0x224) + 0xc))
                       (iVar5 + 0x5c,*(undefined4 *)(iVar5 + 0x78),*(undefined4 *)(iVar5 + 0x7c),
                        *(undefined4 *)(iVar5 + 0x80));
    if ((iVar27 != 0) &&
       (unaff_r5 = (**(code **)(*(int *)(iVar5 + 0x224) + 0x10))
                             (iVar5 + 0x5c,*(undefined4 *)(iVar5 + 0x78),
                              *(undefined4 *)(iVar5 + 0x7c),*(undefined4 *)(iVar5 + 0x80)),
       unaff_r5 != 0)) {
      iVar5 = *(int *)(unaff_r7[0x17] + 4);
      goto LAB_0c2e8954;
    }
    iVar27 = unaff_r10[2];
    iVar5 = unaff_r10[3];
    if (iVar5 == iVar27) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
        iVar5 = unaff_r10[3];
      }
      goto LAB_0c2ea796;
    }
    if (*(char *)(iVar5 + -4) != '\x02') {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa0;
        iVar5 = unaff_r10[3];
      }
      goto LAB_0c2ea796;
    }
    unaff_r10[3] = iVar5 + -8;
    uVar6 = *(uint *)(iVar5 + -8);
    unaff_r7[0xf] = iVar5 + -8;
    if ((uint)unaff_r7[8] < uVar6) goto LAB_0c2e9c3e;
    iVar21 = *(int *)(unaff_r7[0x17] + 0x70) * uVar6;
    iVar5 = unaff_r7[0xf] - iVar27;
    uVar16 = (iVar5 >> 3) - iVar21;
    uVar8 = uVar6 + uVar16;
    if (uVar6 == 0) {
      iVar5 = unaff_r7[0xf];
      goto LAB_0c2ea796;
    }
    *unaff_r7 = iVar21;
    unaff_r7[1] = uVar6;
    unaff_r7[0xb] = uVar8;
    goto LAB_0c2e943c;
  case 0x13:
  case 0x14:
    iVar5 = unaff_r10[2];
    if (((uint)(unaff_r10[3] - iVar5) < 9) || ((char)unaff_r7[0x24] == '\0')) {
      FUN_0c2e78f4(unaff_r7[0x17]);
      if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
      uVar8 = unaff_r7[0x3e] + unaff_r7[0x36];
      uVar24 = 0;
      if (uVar6 == 0x13) {
        if (uVar8 < 0x61) {
          uVar6 = uVar8 + 7 >> 3;
          unaff_r7[0x25] = uVar8;
          unaff_r7[0x26] = uVar6;
          *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
          if (uVar8 != 0) {
            puVar14 = (undefined4 *)unaff_r7[0x16];
            puVar12 = (undefined1 *)puVar14[3];
            if (puVar12 < (undefined1 *)puVar14[2]) {
              puVar14[3] = puVar12 + 1;
              uVar6 = unaff_r7[0x26];
              uVar11 = *puVar12;
            }
            else {
              piVar17 = (int *)*puVar14;
              uVar11 = uVar24;
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
                uVar6 = unaff_r7[0x26];
              }
            }
            *(undefined1 *)(unaff_r7 + 0x27) = uVar11;
            if (1 < uVar6) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar12 = (undefined1 *)puVar14[3];
              if (puVar12 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar12 + 1;
                uVar11 = *puVar12;
                uVar6 = unaff_r7[0x26];
              }
              else {
                piVar17 = (int *)*puVar14;
                if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                  uVar11 = 0;
                }
                else {
                  *piVar17 = 0x55;
                  uVar6 = unaff_r7[0x26];
                  uVar11 = 0;
                }
              }
              *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar11;
              if (2 < uVar6) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar14[3];
                if (puVar12 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar12 + 1;
                  uVar11 = *puVar12;
                  uVar6 = unaff_r7[0x26];
                }
                else {
                  piVar17 = (int *)*puVar14;
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                    uVar11 = 0;
                  }
                  else {
                    *piVar17 = 0x55;
                    uVar6 = unaff_r7[0x26];
                    uVar11 = 0;
                  }
                }
                *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar11;
                if (3 < uVar6) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar14[3];
                  if (puVar12 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar12 + 1;
                    uVar11 = *puVar12;
                    uVar6 = unaff_r7[0x26];
                  }
                  else {
                    piVar17 = (int *)*puVar14;
                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                      uVar11 = 0;
                    }
                    else {
                      *piVar17 = 0x55;
                      uVar6 = unaff_r7[0x26];
                      uVar11 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar11;
                  if (4 < uVar6) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar14[3];
                    if (puVar12 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar12 + 1;
                      uVar11 = *puVar12;
                      uVar6 = unaff_r7[0x26];
                    }
                    else {
                      piVar17 = (int *)*puVar14;
                      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                        uVar11 = 0;
                      }
                      else {
                        *piVar17 = 0x55;
                        uVar6 = unaff_r7[0x26];
                        uVar11 = 0;
                      }
                    }
                    *(undefined1 *)(unaff_r7 + 0x28) = uVar11;
                    if (5 < uVar6) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar14[3];
                      if (puVar12 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar12 + 1;
                        uVar11 = *puVar12;
                        uVar6 = unaff_r7[0x26];
                      }
                      else {
                        piVar17 = (int *)*puVar14;
                        if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                          uVar11 = 0;
                        }
                        else {
                          *piVar17 = 0x55;
                          uVar6 = unaff_r7[0x26];
                          uVar11 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar11;
                      if (6 < uVar6) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar14[3];
                        if (puVar12 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar12 + 1;
                          uVar11 = *puVar12;
                          uVar6 = unaff_r7[0x26];
                        }
                        else {
                          piVar17 = (int *)*puVar14;
                          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                            uVar11 = 0;
                          }
                          else {
                            *piVar17 = 0x55;
                            uVar6 = unaff_r7[0x26];
                            uVar11 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar11;
                        if (7 < uVar6) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar14[3];
                          if (puVar12 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar12 + 1;
                            uVar11 = *puVar12;
                            uVar6 = unaff_r7[0x26];
                          }
                          else {
                            piVar17 = (int *)*puVar14;
                            if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                              uVar11 = 0;
                            }
                            else {
                              *piVar17 = 0x55;
                              uVar6 = unaff_r7[0x26];
                              uVar11 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar11;
                          if (8 < uVar6) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar14[3];
                            if (puVar12 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar12 + 1;
                              uVar11 = *puVar12;
                              uVar6 = unaff_r7[0x26];
                            }
                            else {
                              piVar17 = (int *)*puVar14;
                              if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                uVar11 = 0;
                              }
                              else {
                                *piVar17 = 0x55;
                                uVar6 = unaff_r7[0x26];
                                uVar11 = 0;
                              }
                            }
                            *(undefined1 *)(unaff_r7 + 0x29) = uVar11;
                            if (9 < uVar6) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar14[3];
                              if (puVar12 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar12 + 1;
                                uVar11 = *puVar12;
                                uVar6 = unaff_r7[0x26];
                              }
                              else {
                                piVar17 = (int *)*puVar14;
                                if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                  uVar11 = 0;
                                }
                                else {
                                  *piVar17 = 0x55;
                                  uVar6 = unaff_r7[0x26];
                                  uVar11 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar11;
                              if (10 < uVar6) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar12 = (undefined1 *)puVar14[3];
                                if (puVar12 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar12 + 1;
                                  uVar11 = *puVar12;
                                  uVar6 = unaff_r7[0x26];
                                }
                                else {
                                  piVar17 = (int *)*puVar14;
                                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                    uVar11 = 0;
                                  }
                                  else {
                                    *piVar17 = 0x55;
                                    uVar6 = unaff_r7[0x26];
                                    uVar11 = 0;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar11;
                                if (0xb < uVar6) {
                                  puVar14 = (undefined4 *)unaff_r7[0x16];
                                  puVar12 = (undefined1 *)puVar14[3];
                                  if (puVar12 < (undefined1 *)puVar14[2]) {
                                    puVar14[3] = puVar12 + 1;
                                    uVar24 = *puVar12;
                                  }
                                  else {
                                    piVar17 = (int *)*puVar14;
                                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                      *piVar17 = 0x55;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa7) = uVar24;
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
          piVar17 = (int *)unaff_r7[0x23];
          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
            *piVar17 = 0x12;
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
        uVar6 = uVar8 + 7 >> 3;
        unaff_r7[0x2c] = uVar8;
        unaff_r7[0x2d] = uVar6;
        if (uVar8 != 0) {
          puVar14 = (undefined4 *)unaff_r7[0x16];
          puVar12 = (undefined1 *)puVar14[3];
          if (puVar12 < (undefined1 *)puVar14[2]) {
            puVar14[3] = puVar12 + 1;
            uVar11 = *puVar12;
          }
          else {
            piVar17 = (int *)*puVar14;
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0x55;
            }
            uVar11 = 0;
          }
          *(undefined1 *)(unaff_r7 + 0x2e) = uVar11;
          if (uVar6 != 1) {
            puVar14 = (undefined4 *)unaff_r7[0x16];
            puVar12 = (undefined1 *)puVar14[3];
            if (puVar12 < (undefined1 *)puVar14[2]) {
              puVar14[3] = puVar12 + 1;
              uVar11 = *puVar12;
            }
            else {
              piVar17 = (int *)*puVar14;
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
              }
              uVar11 = 0;
            }
            *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar11;
            if (uVar6 != 2) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar12 = (undefined1 *)puVar14[3];
              if (puVar12 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar12 + 1;
                uVar11 = *puVar12;
              }
              else {
                piVar17 = (int *)*puVar14;
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x55;
                }
                uVar11 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xba) = uVar11;
              if (uVar6 != 3) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar14[3];
                if (puVar12 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar12 + 1;
                  uVar11 = *puVar12;
                }
                else {
                  piVar17 = (int *)*puVar14;
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x55;
                  }
                  uVar11 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar11;
                if (uVar6 != 4) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar14[3];
                  if (puVar12 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar12 + 1;
                    uVar11 = *puVar12;
                  }
                  else {
                    piVar17 = (int *)*puVar14;
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x55;
                    }
                    uVar11 = 0;
                  }
                  *(undefined1 *)(unaff_r7 + 0x2f) = uVar11;
                  if (uVar6 != 5) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar14[3];
                    if (puVar12 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar12 + 1;
                      uVar11 = *puVar12;
                    }
                    else {
                      piVar17 = (int *)*puVar14;
                      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                        *piVar17 = 0x55;
                      }
                      uVar11 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar11;
                    if (uVar6 != 6) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar14[3];
                      if (puVar12 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar12 + 1;
                        uVar11 = *puVar12;
                      }
                      else {
                        piVar17 = (int *)*puVar14;
                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                          *piVar17 = 0x55;
                        }
                        uVar11 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar11;
                      if (uVar6 != 7) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar14[3];
                        if (puVar12 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar12 + 1;
                          uVar11 = *puVar12;
                        }
                        else {
                          piVar17 = (int *)*puVar14;
                          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                            *piVar17 = 0x55;
                          }
                          uVar11 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar11;
                        if (uVar6 != 8) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar14[3];
                          if (puVar12 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar12 + 1;
                            uVar11 = *puVar12;
                          }
                          else {
                            piVar17 = (int *)*puVar14;
                            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                              *piVar17 = 0x55;
                            }
                            uVar11 = 0;
                          }
                          *(undefined1 *)(unaff_r7 + 0x30) = uVar11;
                          if (uVar6 != 9) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar14[3];
                            if (puVar12 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar12 + 1;
                              uVar11 = *puVar12;
                            }
                            else {
                              piVar17 = (int *)*puVar14;
                              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                *piVar17 = 0x55;
                              }
                              uVar11 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar11;
                            if (uVar6 != 10) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar14[3];
                              if (puVar12 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar12 + 1;
                                uVar11 = *puVar12;
                              }
                              else {
                                piVar17 = (int *)*puVar14;
                                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                  *piVar17 = 0x55;
                                }
                                uVar11 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar11;
                              if (uVar6 == 0xc) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar12 = (undefined1 *)puVar14[3];
                                if (puVar12 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar12 + 1;
                                  uVar24 = *puVar12;
                                }
                                else {
                                  piVar17 = (int *)*puVar14;
                                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                    *piVar17 = 0x55;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc3) = uVar24;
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
    piVar17 = (int *)unaff_r10[2];
    if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar17)) && (*(char *)((int)unaff_r7 + 99) == '\0')
       ) {
      if ((int *)unaff_r10[3] == piVar17) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar17;
        if ((char)piVar17[1] == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar17[1] == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar5 + unaff_r7[2];
    }
    cVar23 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar23 != '\0') goto LAB_0c2e9c40;
    iVar5 = unaff_r10[2];
    iVar27 = unaff_r10[3];
    if (iVar27 == iVar5) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
        iVar5 = unaff_r10[2];
        iVar20 = unaff_r10[3];
        iVar21 = 0;
        goto LAB_0c2e9206;
      }
      iVar21 = unaff_r7[0xfb6];
LAB_0c2ead24:
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
      }
      iVar5 = 0;
    }
    else {
      iVar20 = iVar27 + -8;
      unaff_r10[3] = iVar20;
      if (*(char *)(iVar27 + -4) == '\x01') {
        iVar21 = *(int *)(iVar27 + -8) + 0x2000 + (*(int *)(iVar27 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar21 = *(int *)(iVar27 + -8);
        if (*(char *)(iVar27 + -4) == '\x02') {
          iVar21 = iVar21 << 0x10;
        }
      }
LAB_0c2e9206:
      iVar21 = iVar21 + unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar21;
      if (iVar20 == iVar5) {
        piVar17 = (int *)unaff_r10[1];
        goto LAB_0c2ead24;
      }
      unaff_r10[3] = iVar20 + -8;
      if (*(char *)(iVar20 + -4) == '\x01') {
        iVar5 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar5 = *(int *)(iVar20 + -8);
        if (*(char *)(iVar20 + -4) == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
    }
    iVar27 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar5 + iVar27;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,iVar5 + iVar27,iVar21);
    iVar5 = unaff_r10[2];
    break;
  case 0x16:
    piVar17 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar17)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar17) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar17;
        if ((char)piVar17[1] == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar17[1] == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar5 + unaff_r7[2];
    }
    cVar23 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar23 != '\0') goto LAB_0c2e9c40;
    iVar5 = unaff_r10[3];
    if (iVar5 == unaff_r10[2]) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
      }
      iVar27 = 0;
    }
    else {
      unaff_r10[3] = iVar5 + -8;
      if (*(char *)(iVar5 + -4) == '\x01') {
        iVar27 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar27 = *(int *)(iVar5 + -8);
        if (*(char *)(iVar5 + -4) == '\x02') {
          iVar27 = iVar27 << 0x10;
        }
      }
    }
    iVar5 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar27 + iVar5;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,iVar27 + iVar5,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
    iVar5 = unaff_r10[2];
    break;
  case 0x19:
    iVar5 = unaff_r10[2];
    uVar8 = unaff_r10[3] - iVar5;
    uVar16 = 0;
    uVar6 = (int)uVar8 >> 3;
    if (0x30 < uVar8) {
      iVar21 = unaff_r7[0xfb5];
      iVar27 = unaff_r7[0xfb6];
      while( true ) {
        uVar8 = (int)uVar8 >> 3;
        if (uVar16 < uVar8) {
          cVar23 = *(char *)(iVar5 + uVar16 * 8 + 4);
          iVar20 = *(int *)(iVar5 + uVar16 * 8);
          if (cVar23 == '\x01') {
            iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
          }
          else if (cVar23 == '\x02') {
            iVar20 = iVar20 << 0x10;
          }
        }
        else {
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
            iVar20 = 0;
          }
          else {
            *piVar17 = 0x82;
            iVar5 = unaff_r10[2];
            uVar8 = unaff_r10[3] - iVar5 >> 3;
            iVar20 = 0;
          }
        }
        iVar21 = iVar21 + iVar20;
        uVar26 = uVar16 + 1;
        unaff_r7[0xfb5] = iVar21;
        if (uVar26 < uVar8) {
          iVar20 = *(int *)(iVar5 + uVar26 * 8);
          cVar23 = *(char *)(iVar5 + uVar26 * 8 + 4);
          if (cVar23 == '\x01') {
            iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
          }
          else if (cVar23 == '\x02') {
            iVar20 = iVar20 << 0x10;
          }
        }
        else {
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
            *piVar17 = 0x82;
          }
          iVar20 = 0;
        }
        iVar27 = iVar27 + iVar20;
        unaff_r7[0xfb6] = iVar27;
        FUN_0c2e70c4(unaff_r7 + 0x428,iVar21,iVar27);
        uVar8 = uVar16 + 8;
        uVar16 = uVar16 + 2;
        if (uVar6 <= uVar8) break;
        iVar5 = unaff_r10[2];
        uVar8 = unaff_r10[3] - iVar5;
      }
      iVar5 = unaff_r10[2];
    }
    if (uVar16 < uVar6) {
      iVar27 = unaff_r7[0xfb5];
      uVar16 = uVar16 + 5;
      unaff_r7[0xf] = uVar6;
      iVar21 = unaff_r7[0xfb6];
      do {
        uVar6 = unaff_r10[3] - iVar5 >> 3;
        if (uVar6 <= uVar16 - 5) {
          piVar17 = (int *)unaff_r10[1];
          if (piVar17 == (int *)0x0) {
            iVar20 = 0;
            goto LAB_0c2ea054;
          }
          if (*piVar17 == 0) {
            *piVar17 = 0x82;
            iVar5 = unaff_r10[2];
            uVar6 = unaff_r10[3] - iVar5 >> 3;
            if (uVar16 - 4 < uVar6) goto LAB_0c2ea060;
            goto LAB_0c2ea184;
          }
          if (uVar16 - 4 < uVar6) goto LAB_0c2ea060;
LAB_0c2ea2c0:
          iVar20 = iVar27;
          if (uVar16 - 3 < uVar6) goto LAB_0c2ea086;
LAB_0c2ea2ca:
          iVar20 = iVar27;
          if (uVar6 <= uVar16 - 2) goto LAB_0c2ea2d4;
LAB_0c2ea0a8:
          iVar10 = uVar16 * 8 + -0x10;
          cVar23 = *(char *)(iVar5 + iVar10 + 4);
          iVar10 = *(int *)(iVar5 + iVar10);
          if (cVar23 == '\x01') {
            iVar10 = iVar21 + (iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe);
          }
          else if (cVar23 == '\x02') {
            iVar10 = iVar21 + iVar10 * 0x10000;
          }
          else {
            iVar10 = iVar21 + iVar10;
          }
          if (uVar6 <= uVar16 - 1) goto LAB_0c2ea1fc;
          goto LAB_0c2ea0cc;
        }
        iVar20 = uVar16 * 8 + -0x28;
        cVar23 = *(char *)(iVar5 + iVar20 + 4);
        iVar20 = *(int *)(iVar5 + iVar20);
        if (cVar23 == '\x01') {
          iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
        }
        else if (cVar23 == '\x02') {
          iVar20 = iVar20 << 0x10;
        }
LAB_0c2ea054:
        iVar27 = iVar20 + iVar27;
        if (uVar16 - 4 < uVar6) {
LAB_0c2ea060:
          iVar20 = uVar16 * 8 + -0x20;
          cVar23 = *(char *)(iVar5 + iVar20 + 4);
          iVar20 = *(int *)(iVar5 + iVar20);
          if (cVar23 == '\x01') {
            iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
          }
          else if (cVar23 == '\x02') {
            iVar20 = iVar20 << 0x10;
          }
          iVar21 = iVar20 + iVar21;
          iVar20 = iVar27;
          if (uVar16 - 3 < uVar6) goto LAB_0c2ea086;
LAB_0c2ea1b0:
          piVar17 = (int *)unaff_r10[1];
          iVar20 = iVar27;
          if (piVar17 == (int *)0x0) goto LAB_0c2ea0a0;
          if (*piVar17 != 0) goto LAB_0c2ea2ca;
          *piVar17 = 0x82;
          iVar5 = unaff_r10[2];
          uVar6 = unaff_r10[3] - iVar5 >> 3;
          if (uVar16 - 2 < uVar6) goto LAB_0c2ea0a8;
        }
        else {
LAB_0c2ea184:
          piVar17 = (int *)unaff_r10[1];
          iVar20 = iVar27;
          if (piVar17 == (int *)0x0) {
            if (uVar6 <= uVar16 - 3) goto LAB_0c2ea0a0;
          }
          else {
            if (*piVar17 != 0) goto LAB_0c2ea2c0;
            *piVar17 = 0x82;
            iVar5 = unaff_r10[2];
            uVar6 = unaff_r10[3] - iVar5 >> 3;
            if (uVar6 <= uVar16 - 3) goto LAB_0c2ea1b0;
          }
LAB_0c2ea086:
          iVar27 = uVar16 * 8 + -0x18;
          cVar23 = *(char *)(iVar5 + iVar27 + 4);
          iVar27 = *(int *)(iVar5 + iVar27);
          if (cVar23 == '\x01') {
            iVar27 = iVar20 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
          }
          else if (cVar23 == '\x02') {
            iVar27 = iVar20 + iVar27 * 0x10000;
          }
          else {
            iVar27 = iVar20 + iVar27;
          }
LAB_0c2ea0a0:
          if (uVar16 - 2 < uVar6) goto LAB_0c2ea0a8;
        }
        piVar17 = (int *)unaff_r10[1];
        iVar10 = iVar21;
        if (piVar17 == (int *)0x0) {
          iVar3 = iVar21;
          if (uVar16 - 1 < uVar6) goto LAB_0c2ea0cc;
joined_r0x0c2ea4ec:
          iVar21 = iVar10;
          if (uVar16 < uVar6) goto LAB_0c2ea0ec;
        }
        else {
          if (*piVar17 == 0) {
            *piVar17 = 0x82;
            iVar5 = unaff_r10[2];
            uVar6 = unaff_r10[3] - iVar5 >> 3;
            if (uVar16 - 1 < uVar6) goto LAB_0c2ea0cc;
LAB_0c2ea1fc:
            piVar17 = (int *)unaff_r10[1];
            iVar3 = iVar21;
            if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto joined_r0x0c2ea4ec;
            *piVar17 = 0x82;
            iVar5 = unaff_r10[2];
            uVar6 = unaff_r10[3] - iVar5 >> 3;
            iVar21 = iVar10;
          }
          else {
LAB_0c2ea2d4:
            iVar10 = iVar21;
            iVar3 = iVar21;
            if (uVar6 <= uVar16 - 1) goto joined_r0x0c2ea4ec;
LAB_0c2ea0cc:
            iVar3 = uVar16 * 8 + -8;
            cVar23 = *(char *)(iVar5 + iVar3 + 4);
            iVar18 = *(int *)(iVar5 + iVar3);
            iVar3 = iVar21;
            iVar21 = iVar10;
            if (cVar23 == '\x01') {
              iVar27 = iVar27 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
            }
            else if (cVar23 == '\x02') {
              iVar27 = iVar27 + iVar18 * 0x10000;
            }
            else {
              iVar27 = iVar18 + iVar27;
            }
          }
          if (uVar16 < uVar6) {
LAB_0c2ea0ec:
            cVar23 = *(char *)(iVar5 + uVar16 * 8 + 4);
            iVar5 = *(int *)(iVar5 + uVar16 * 8);
            if (cVar23 == '\x01') {
              iVar21 = iVar21 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
            }
            else if (cVar23 == '\x02') {
              iVar21 = iVar21 + iVar5 * 0x10000;
            }
            else {
              iVar21 = iVar5 + iVar21;
            }
          }
          else {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0x82;
            }
          }
        }
        FUN_0c2e74e8(unaff_r7 + 0x428,iVar20,iVar3);
        unaff_r7[0xfb5] = iVar27;
        unaff_r7[0xfb6] = iVar21;
        uVar6 = uVar16 + 1;
        iVar5 = unaff_r10[2];
        uVar16 = uVar16 + 6;
      } while (uVar6 < (uint)unaff_r7[0xf]);
    }
    goto LAB_0c2e9c4c;
  case 0x1a:
    iVar27 = unaff_r10[2];
    iVar5 = unaff_r10[3] - iVar27;
    uVar8 = iVar5 >> 3 & 0xfffffffd;
    uVar6 = iVar5 >> 3 & 2;
    if (uVar8 <= uVar6) goto LAB_0c2e9ff4;
    iVar21 = unaff_r7[0xfb5];
    iVar20 = unaff_r7[0xfb6];
    goto LAB_0c2e9b5a;
  case 0x1b:
    iVar27 = unaff_r10[2];
    iVar5 = unaff_r10[3] - iVar27;
    uVar8 = iVar5 >> 3 & 0xfffffffd;
    uVar6 = iVar5 >> 3 & 2;
    if (uVar8 <= uVar6) goto LAB_0c2ea2a8;
    iVar21 = unaff_r7[0xfb6];
    iVar20 = unaff_r7[0xfb5];
    goto LAB_0c2e986a;
  case 0x1c:
    goto code_r0x0c2e9720;
  case 0x1e:
  case 0x1f:
    iVar5 = unaff_r10[2];
    iVar27 = unaff_r10[3] - iVar5;
    uVar16 = iVar27 >> 3 & 0xfffffffd;
    uVar8 = iVar27 >> 3 & 2;
    if (uVar16 <= uVar8) goto LAB_0c2e9c4c;
    iVar20 = unaff_r7[0xfb5];
    unaff_r7[0xb] = uVar16;
    unaff_r7[0xc] = (uint)(uVar6 == 0x1f);
    iVar21 = unaff_r7[0xfb6];
    goto LAB_0c2e8a9e;
  default:
    if (uVar6 < 0xf7) {
      if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c2eab92;
      *(int *)unaff_r10[3] = uVar6 - 0x8b;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c2e976c;
    }
    pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
    if (uVar6 < 0xfb) {
      iVar5 = (uVar6 - 0xf7) * 0x100;
      if (pbVar19 < pbVar13) {
        *(byte **)(unaff_r7[0x16] + 0xc) = pbVar19 + 1;
        iVar5 = iVar5 + (uint)*pbVar19;
      }
      else {
        piVar17 = *(int **)unaff_r7[0x16];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x55;
        }
      }
      iVar5 = iVar5 + 0x6c;
    }
    else {
      if (uVar6 == 0xff) {
        if (pbVar19 < pbVar13) {
          *(byte **)(unaff_r7[0x16] + 0xc) = pbVar19 + 1;
          uVar6 = (uint)*pbVar19 << 0x18;
          pbVar19 = pbVar19 + 1;
LAB_0c2eab36:
          pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
          if (pbVar19 < pbVar13) {
LAB_0c2ec0ea:
            pbVar15 = pbVar19 + 1;
            *(byte **)(unaff_r7[0x16] + 0xc) = pbVar15;
            uVar8 = (uint)*pbVar19 << 0x10;
LAB_0c2eab5c:
            if (pbVar13 <= pbVar15) {
              piVar17 = *(int **)unaff_r7[0x16];
              if (piVar17 == (int *)0x0) {
                cVar23 = *(char *)(unaff_r7[0x17] + 8);
                goto LAB_0c2eab70;
              }
              goto LAB_0c2ec104;
            }
            pbVar19 = pbVar15 + 1;
            *(byte **)(unaff_r7[0x16] + 0xc) = pbVar19;
            uVar16 = (uint)*pbVar15 << 8;
            goto LAB_0c2ec114;
          }
          piVar17 = *(int **)unaff_r7[0x16];
          if (piVar17 != (int *)0x0) {
            if (*piVar17 == 0) {
              *piVar17 = 0x55;
              pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
              pbVar15 = *(byte **)(unaff_r7[0x16] + 0xc);
              uVar8 = 0;
              goto LAB_0c2eab5c;
            }
            uVar8 = 0;
            goto LAB_0c2ec174;
          }
          cVar23 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c2ec146:
          uVar8 = 0;
LAB_0c2eab70:
          uVar16 = 0;
        }
        else {
          puVar14 = (undefined4 *)unaff_r7[0x16];
          piVar17 = (int *)*puVar14;
          if (piVar17 == (int *)0x0) {
            pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
            if (pbVar13 <= pbVar19) {
              uVar6 = 0;
              goto LAB_0c2ec146;
            }
            uVar6 = 0;
            goto LAB_0c2ec0ea;
          }
          if (*piVar17 == 0) {
            *piVar17 = 0x55;
            uVar6 = 0;
            pbVar19 = (byte *)puVar14[3];
            goto LAB_0c2eab36;
          }
          pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
          if (pbVar19 < pbVar13) {
            uVar6 = 0;
            goto LAB_0c2ec0ea;
          }
          uVar8 = 0;
          uVar6 = 0;
LAB_0c2ec104:
          if (*piVar17 == 0) {
            *piVar17 = 0x55;
            pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
            uVar16 = 0;
LAB_0c2ec114:
            if (pbVar19 < pbVar13) {
              *(byte **)(unaff_r7[0x16] + 0xc) = pbVar19 + 1;
              uVar6 = uVar6 | *pbVar19;
              cVar23 = *(char *)(unaff_r7[0x17] + 8);
            }
            else {
              piVar17 = *(int **)unaff_r7[0x16];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
              }
              cVar23 = *(char *)(unaff_r7[0x17] + 8);
            }
          }
          else {
LAB_0c2ec174:
            uVar16 = 0;
            cVar23 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        uVar6 = uVar16 | uVar8 | uVar6;
        puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
        puVar9 = (uint *)unaff_r10[3];
        if (cVar23 == '\0') {
          if (puVar9 == puVar4) goto LAB_0c2eab92;
          *puVar9 = uVar6;
          *(undefined1 *)(unaff_r10[3] + 4) = 0;
        }
        else {
          iVar5 = unaff_r7[0xd];
          if (64000 < uVar6 + 32000) {
            iVar5 = 1;
          }
          unaff_r7[0xd] = iVar5;
          if (puVar9 == puVar4) goto LAB_0c2eab92;
          *puVar9 = uVar6;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
        }
        goto LAB_0c2e976c;
      }
      iVar5 = (uVar6 - 0xfb) * 0x100;
      if (pbVar19 < pbVar13) {
        *(byte **)(unaff_r7[0x16] + 0xc) = pbVar19 + 1;
        iVar5 = iVar5 + (uint)*pbVar19;
      }
      else {
        piVar17 = *(int **)unaff_r7[0x16];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x55;
        }
      }
      iVar5 = -0x6c - iVar5;
    }
    if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c2eab92;
    *(int *)unaff_r10[3] = iVar5;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c2e976c:
    unaff_r10[3] = unaff_r10[3] + 8;
    goto LAB_0c2e9776;
  }
  goto LAB_0c2e8862;
LAB_0c2e8a9e:
  uVar16 = iVar27 >> 3;
  unaff_r7[0xf] = iVar20;
  uVar6 = uVar8 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar8 < uVar16) {
      cVar23 = *(char *)(iVar5 + uVar8 * 8 + 4);
      iVar27 = *(int *)(iVar5 + uVar8 * 8);
      if (cVar23 == '\x01') {
        iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar27 = iVar27 << 0x10;
      }
LAB_0c2e8ad0:
      iVar21 = iVar21 + iVar27;
      if (uVar6 < uVar16) {
        cVar23 = *(char *)(iVar5 + uVar6 * 8 + 4);
        iVar27 = *(int *)(iVar5 + uVar6 * 8);
        if (cVar23 == '\x01') {
          iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
        }
        else if (cVar23 == '\x02') {
          iVar27 = iVar27 << 0x10;
        }
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2ea34e;
        *piVar17 = 0x82;
        iVar5 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar5 >> 3;
        iVar27 = 0;
      }
      uVar26 = uVar8 + 2;
      iVar27 = iVar20 + iVar27;
      unaff_r7[0xf] = iVar27;
      if (uVar26 < uVar16) {
        cVar23 = *(char *)(iVar5 + uVar26 * 8 + 4);
        iVar10 = *(int *)(iVar5 + uVar26 * 8);
        if (cVar23 == '\x01') goto LAB_0c2ea368;
LAB_0c2e8b10:
        if (cVar23 == '\x02') {
          iVar10 = iVar21 + iVar10 * 0x10000;
        }
        else {
          iVar10 = iVar10 + iVar21;
        }
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        iVar3 = iVar27;
        if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2ea37e;
        *piVar17 = 0x82;
        iVar5 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar5 >> 3;
        iVar10 = iVar21;
      }
LAB_0c2e8b1c:
      if (uVar16 <= uVar8 + 3) {
        piVar17 = (int *)unaff_r10[1];
        iVar3 = unaff_r7[0xf];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
        goto LAB_0c2e8b40;
      }
LAB_0c2e8b24:
      cVar23 = *(char *)(iVar5 + (uVar8 + 3) * 8 + 4);
      iVar3 = *(int *)(iVar5 + (uVar8 + 3) * 8);
      if (cVar23 == '\x01') {
        iVar3 = unaff_r7[0xf] + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        goto LAB_0c2e8b40;
      }
      if (cVar23 == '\x02') {
        iVar3 = unaff_r7[0xf] + iVar3 * 0x10000;
        goto LAB_0c2e8b40;
      }
      iVar18 = unaff_r7[0xb] - uVar8;
      iVar3 = unaff_r7[0xf] + iVar3;
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      iVar27 = 0;
      if (piVar17 == (int *)0x0) goto LAB_0c2e8ad0;
      if (*piVar17 == 0) {
        *piVar17 = 0x82;
        iVar5 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar5 >> 3;
        goto LAB_0c2e8ad0;
      }
LAB_0c2ea34e:
      uVar26 = uVar8 + 2;
      iVar3 = iVar20;
      if (uVar26 < uVar16) {
        cVar23 = *(char *)(iVar5 + uVar26 * 8 + 4);
        iVar10 = *(int *)(iVar5 + uVar26 * 8);
        iVar27 = iVar20;
        if (cVar23 != '\x01') goto LAB_0c2e8b10;
LAB_0c2ea368:
        iVar10 = iVar21 + (iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe);
        goto LAB_0c2e8b1c;
      }
LAB_0c2ea37e:
      iVar27 = iVar3;
      iVar10 = iVar21;
      if (uVar8 + 3 < uVar16) goto LAB_0c2e8b24;
LAB_0c2e8b40:
      iVar18 = unaff_r7[0xb] - uVar8;
    }
    iVar5 = iVar20;
    iVar20 = iVar3;
    if (iVar18 == 5) {
      iVar3 = unaff_r10[2];
      uVar8 = uVar8 + 4;
      if (uVar8 < (uint)(unaff_r10[3] - iVar3 >> 3)) {
        cVar23 = *(char *)(iVar3 + uVar8 * 8 + 4);
        iVar3 = *(int *)(iVar3 + uVar8 * 8);
        if (cVar23 == '\x01') {
          iVar10 = iVar10 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        }
        else if (cVar23 == '\x02') {
          iVar10 = iVar10 + iVar3 * 0x10000;
        }
        else {
          iVar10 = iVar3 + iVar10;
        }
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
      }
      unaff_r7[0xc] = 1;
    }
    else {
      unaff_r7[0xc] = 1;
      uVar6 = uVar8;
    }
  }
  else {
    iVar10 = iVar21;
    if (uVar8 < uVar16) {
      cVar23 = *(char *)(iVar5 + uVar8 * 8 + 4);
      iVar27 = *(int *)(iVar5 + uVar8 * 8);
      if (cVar23 == '\x01') {
        iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar27 = iVar27 << 0x10;
      }
LAB_0c2e89e6:
      iVar20 = iVar20 + iVar27;
      unaff_r7[0xf] = iVar20;
      if (uVar6 < uVar16) {
        cVar23 = *(char *)(iVar5 + uVar6 * 8 + 4);
        iVar27 = *(int *)(iVar5 + uVar6 * 8);
        if (cVar23 == '\x01') {
          iVar27 = iVar20 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
          unaff_r7[0xf] = iVar27;
        }
        else if (cVar23 == '\x02') {
          iVar27 = iVar20 + iVar27 * 0x10000;
          unaff_r7[0xf] = iVar27;
        }
        else {
          unaff_r7[0xf] = iVar27 + iVar20;
          iVar27 = iVar27 + iVar20;
        }
LAB_0c2e8a0e:
        if (uVar8 + 2 < uVar16) goto LAB_0c2e8a18;
        piVar17 = (int *)unaff_r10[1];
        if (piVar17 != (int *)0x0) {
          if (*piVar17 != 0) goto LAB_0c2ea5f8;
          *piVar17 = 0x82;
          iVar5 = unaff_r10[2];
          uVar16 = unaff_r10[3] - iVar5 >> 3;
          iVar10 = 0;
          goto LAB_0c2e8a30;
        }
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        iVar27 = iVar20;
        if (piVar17 != (int *)0x0) {
          if (*piVar17 != 0) goto LAB_0c2ea5ee;
          *piVar17 = 0x82;
          iVar5 = unaff_r10[2];
          uVar16 = unaff_r10[3] - iVar5 >> 3;
          goto LAB_0c2e8a0e;
        }
        if (uVar8 + 2 < uVar16) goto LAB_0c2e8a18;
      }
      if (uVar8 + 3 < uVar16) goto LAB_0c2e8a3c;
LAB_0c2e8a56:
      if (unaff_r7[0xb] - uVar8 == 5) goto LAB_0c2e9f56;
LAB_0c2e8a60:
      unaff_r7[0xc] = 0;
      iVar5 = iVar20;
      uVar6 = uVar8;
      iVar20 = iVar27;
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if (piVar17 == (int *)0x0) {
        iVar27 = 0;
        goto LAB_0c2e89e6;
      }
      if (*piVar17 == 0) {
        *piVar17 = 0x82;
        iVar5 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar5 >> 3;
        iVar27 = 0;
        goto LAB_0c2e89e6;
      }
LAB_0c2ea5ee:
      iVar27 = iVar20;
      if (uVar16 <= uVar8 + 2) {
LAB_0c2ea5f8:
        if (uVar16 <= uVar8 + 3) goto LAB_0c2e9f4c;
LAB_0c2e8a3c:
        cVar23 = *(char *)(iVar5 + (uVar8 + 3) * 8 + 4);
        iVar5 = *(int *)(iVar5 + (uVar8 + 3) * 8);
        if (cVar23 == '\x01') {
          iVar10 = iVar10 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
        }
        else if (cVar23 == '\x02') {
          iVar10 = iVar10 + iVar5 * 0x10000;
        }
        else {
          iVar10 = iVar5 + iVar10;
        }
        goto LAB_0c2e8a56;
      }
LAB_0c2e8a18:
      cVar23 = *(char *)(iVar5 + (uVar8 + 2) * 8 + 4);
      iVar10 = *(int *)(iVar5 + (uVar8 + 2) * 8);
      if (cVar23 == '\x01') {
        iVar10 = iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar10 = iVar10 << 0x10;
      }
LAB_0c2e8a30:
      iVar10 = iVar10 + iVar21;
      if (uVar8 + 3 < uVar16) goto LAB_0c2e8a3c;
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
LAB_0c2e9f4c:
      if (unaff_r7[0xb] - uVar8 != 5) goto LAB_0c2e8a60;
LAB_0c2e9f56:
      iVar5 = unaff_r10[2];
      uVar8 = uVar8 + 4;
      if (uVar8 < (uint)(unaff_r10[3] - iVar5 >> 3)) {
        cVar23 = *(char *)(iVar5 + uVar8 * 8 + 4);
        iVar5 = *(int *)(iVar5 + uVar8 * 8);
        if (cVar23 == '\x01') {
          iVar3 = unaff_r7[0xf] + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
        }
        else if (cVar23 == '\x02') {
          iVar3 = unaff_r7[0xf] + iVar5 * 0x10000;
        }
        else {
          iVar3 = unaff_r7[0xf] + iVar5;
        }
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        iVar3 = iVar27;
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      iVar5 = iVar20;
      iVar20 = iVar3;
    }
  }
  FUN_0c2e74e8(unaff_r7 + 0x428,iVar5,iVar21,iVar27);
  unaff_r7[0xfb5] = iVar20;
  unaff_r7[0xfb6] = iVar10;
  uVar8 = uVar6 + 4;
  if ((uint)unaff_r7[0xb] <= uVar8) goto LAB_0c2e9c48;
  iVar5 = unaff_r10[2];
  iVar27 = unaff_r10[3] - iVar5;
  iVar21 = iVar10;
  goto LAB_0c2e8a9e;
LAB_0c2e9c48:
  iVar5 = unaff_r10[2];
  goto LAB_0c2e9c4c;
code_r0x0c2e9720:
  puVar14 = (undefined4 *)unaff_r7[0x16];
  pbVar19 = (byte *)puVar14[3];
  if (pbVar19 < pbVar13) {
    puVar14[3] = pbVar19 + 1;
    unaff_r5 = (int)(char)*pbVar19 << 8;
    pbVar19 = pbVar19 + 1;
LAB_0c2e9734:
    if (pbVar19 < (byte *)puVar14[2]) {
LAB_0c2ea5d4:
      *(byte **)(unaff_r7[0x16] + 0xc) = pbVar19 + 1;
      unaff_r5 = *pbVar19 | unaff_r5;
    }
    else {
      piVar17 = *(int **)unaff_r7[0x16];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x55;
      }
    }
  }
  else {
    piVar17 = (int *)*puVar14;
    if (piVar17 == (int *)0x0) {
      if (pbVar19 < (byte *)puVar14[2]) {
        unaff_r5 = 0;
        goto LAB_0c2ea5d4;
      }
    }
    else {
      if (*piVar17 == 0) {
        *piVar17 = 0x55;
        pbVar19 = (byte *)puVar14[3];
        unaff_r5 = 0;
        goto LAB_0c2e9734;
      }
      if (pbVar19 < (byte *)puVar14[2]) {
        unaff_r5 = 0;
        goto LAB_0c2ea5d4;
      }
    }
  }
  if ((uint *)unaff_r10[3] != (uint *)(unaff_r10[2] + unaff_r10[4] * 8)) {
    *(uint *)unaff_r10[3] = unaff_r5;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
    goto LAB_0c2e976c;
  }
LAB_0c2eab92:
  piVar17 = (int *)unaff_r10[1];
  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9776;
  *piVar17 = 0x82;
  pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e986a:
  uVar16 = iVar5 >> 3;
  if ((int)((uVar8 - uVar6) * -0x80000000) < 0) {
    if (uVar6 < uVar16) {
      cVar23 = *(char *)(iVar27 + uVar6 * 8 + 4);
      iVar5 = *(int *)(iVar27 + uVar6 * 8);
      if (cVar23 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        iVar5 = 0;
      }
      else {
        *piVar17 = 0x82;
        iVar27 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar27 >> 3;
        iVar5 = 0;
      }
    }
    iVar21 = iVar21 + iVar5;
    uVar6 = uVar6 + 1;
  }
  uVar26 = uVar6 + 1;
  if (uVar6 < uVar16) {
    cVar23 = *(char *)(iVar27 + uVar6 * 8 + 4);
    iVar5 = *(int *)(iVar27 + uVar6 * 8);
    if (cVar23 == '\x01') {
      iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
    }
    else if (cVar23 == '\x02') {
      iVar5 = iVar5 << 0x10;
    }
LAB_0c2e97c4:
    iVar20 = iVar5 + iVar20;
    unaff_r7[0xf] = iVar20;
    if (uVar26 < uVar16) {
LAB_0c2e97cc:
      cVar23 = *(char *)(iVar27 + uVar26 * 8 + 4);
      iVar5 = *(int *)(iVar27 + uVar26 * 8);
      if (cVar23 == '\x01') {
        iVar20 = iVar20 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
      }
      else if (cVar23 == '\x02') {
        iVar20 = iVar20 + iVar5 * 0x10000;
      }
      else {
        iVar20 = iVar20 + iVar5;
      }
      if (uVar6 + 2 < uVar16) goto LAB_0c2e97f4;
LAB_0c2e98da:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9cde;
      *piVar17 = 0x82;
      iVar27 = unaff_r10[2];
      if (uVar6 + 3 < (uint)(unaff_r10[3] - iVar27 >> 3)) goto LAB_0c2e981c;
    }
    else {
LAB_0c2e98b0:
      piVar17 = (int *)unaff_r10[1];
      if (piVar17 == (int *)0x0) {
        if (uVar16 <= uVar6 + 2) goto LAB_0c2e9cde;
      }
      else {
        if (*piVar17 != 0) goto LAB_0c2e9cd4;
        *piVar17 = 0x82;
        iVar27 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar27 >> 3;
        if (uVar16 <= uVar6 + 2) goto LAB_0c2e98da;
      }
LAB_0c2e97f4:
      cVar23 = *(char *)(iVar27 + (uVar6 + 2) * 8 + 4);
      iVar5 = *(int *)(iVar27 + (uVar6 + 2) * 8);
      if (cVar23 == '\x01') {
        iVar21 = iVar21 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
      }
      else if (cVar23 == '\x02') {
        iVar21 = iVar21 + iVar5 * 0x10000;
      }
      else {
        iVar21 = iVar5 + iVar21;
      }
      if (uVar6 + 3 < uVar16) {
LAB_0c2e981c:
        cVar23 = *(char *)(iVar27 + (uVar6 + 3) * 8 + 4);
        iVar5 = *(int *)(iVar27 + (uVar6 + 3) * 8);
        if (cVar23 == '\x01') goto LAB_0c2e9cfa;
LAB_0c2e982c:
        if (cVar23 == '\x02') {
          iVar20 = iVar20 + iVar5 * 0x10000;
        }
        else {
          iVar20 = iVar5 + iVar20;
        }
        goto LAB_0c2e9836;
      }
    }
    piVar17 = (int *)unaff_r10[1];
    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
      *piVar17 = 0x82;
    }
  }
  else {
    piVar17 = (int *)unaff_r10[1];
    if (piVar17 == (int *)0x0) {
      iVar5 = 0;
      goto LAB_0c2e97c4;
    }
    if (*piVar17 == 0) {
      *piVar17 = 0x82;
      iVar27 = unaff_r10[2];
      uVar16 = unaff_r10[3] - iVar27 >> 3;
      unaff_r7[0xf] = iVar20;
      if (uVar26 < uVar16) goto LAB_0c2e97cc;
      goto LAB_0c2e98b0;
    }
    unaff_r7[0xf] = iVar20;
    if (uVar26 < uVar16) goto LAB_0c2e97cc;
LAB_0c2e9cd4:
    if (uVar6 + 2 < uVar16) goto LAB_0c2e97f4;
LAB_0c2e9cde:
    uVar26 = uVar6 + 3;
    if (uVar26 < uVar16) {
      cVar23 = *(char *)(iVar27 + uVar26 * 8 + 4);
      iVar5 = *(int *)(iVar27 + uVar26 * 8);
      if (cVar23 != '\x01') goto LAB_0c2e982c;
LAB_0c2e9cfa:
      iVar20 = iVar20 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
    }
  }
LAB_0c2e9836:
  FUN_0c2e74e8(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar20;
  uVar6 = uVar6 + 4;
  unaff_r7[0xfb6] = iVar21;
  if (uVar8 <= uVar6) goto LAB_0c2ea2a4;
  iVar27 = unaff_r10[2];
  iVar5 = unaff_r10[3] - iVar27;
  goto LAB_0c2e986a;
LAB_0c2ea2a4:
  iVar27 = unaff_r10[2];
LAB_0c2ea2a8:
  iVar5 = unaff_r7[0x16];
  unaff_r10[3] = iVar27;
  pbVar13 = *(byte **)(iVar5 + 8);
  pbVar19 = *(byte **)(iVar5 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9b5a:
  uVar16 = iVar5 >> 3;
  iVar5 = iVar21;
  if ((int)((uVar8 - uVar6) * -0x80000000) < 0) {
    if (uVar6 < uVar16) {
      cVar23 = *(char *)(iVar27 + uVar6 * 8 + 4);
      iVar5 = *(int *)(iVar27 + uVar6 * 8);
      if (cVar23 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        iVar5 = 0;
      }
      else {
        *piVar17 = 0x82;
        iVar27 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar27 >> 3;
        iVar5 = 0;
      }
    }
    iVar5 = iVar21 + iVar5;
    uVar6 = uVar6 + 1;
  }
  uVar26 = uVar6 + 1;
  iVar21 = iVar5;
  if (uVar6 < uVar16) {
    cVar23 = *(char *)(iVar27 + uVar6 * 8 + 4);
    iVar10 = *(int *)(iVar27 + uVar6 * 8);
    if (cVar23 == '\x01') {
      iVar10 = iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe;
    }
    else if (cVar23 == '\x02') {
      iVar10 = iVar10 << 0x10;
    }
LAB_0c2e9aba:
    iVar20 = iVar20 + iVar10;
    if (uVar26 < uVar16) {
LAB_0c2e9ac4:
      cVar23 = *(char *)(iVar27 + uVar26 * 8 + 4);
      iVar21 = *(int *)(iVar27 + uVar26 * 8);
      if (cVar23 == '\x01') {
        iVar21 = iVar5 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
      }
      else if (cVar23 == '\x02') {
        iVar21 = iVar5 + iVar21 * 0x10000;
      }
      else {
        iVar21 = iVar21 + iVar5;
      }
      iVar10 = iVar20;
      if (uVar6 + 2 < uVar16) goto LAB_0c2e9ae4;
LAB_0c2e9bc4:
      piVar17 = (int *)unaff_r10[1];
      iVar20 = iVar10;
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d1a;
      *piVar17 = 0x82;
      iVar27 = unaff_r10[2];
      if (uVar6 + 3 < (uint)(unaff_r10[3] - iVar27 >> 3)) goto LAB_0c2e9b0a;
    }
    else {
LAB_0c2e9ba0:
      piVar17 = (int *)unaff_r10[1];
      iVar10 = iVar20;
      if (piVar17 == (int *)0x0) {
        if (uVar16 <= uVar6 + 2) goto LAB_0c2e9d1a;
      }
      else {
        if (*piVar17 != 0) goto LAB_0c2e9d10;
        *piVar17 = 0x82;
        iVar27 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar27 >> 3;
        if (uVar16 <= uVar6 + 2) goto LAB_0c2e9bc4;
      }
LAB_0c2e9ae4:
      cVar23 = *(char *)(iVar27 + (uVar6 + 2) * 8 + 4);
      iVar20 = *(int *)(iVar27 + (uVar6 + 2) * 8);
      if (cVar23 == '\x01') {
        iVar20 = iVar10 + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
      }
      else if (cVar23 == '\x02') {
        iVar20 = iVar10 + iVar20 * 0x10000;
      }
      else {
        iVar20 = iVar10 + iVar20;
      }
      if (uVar6 + 3 < uVar16) {
LAB_0c2e9b0a:
        iVar3 = *(int *)(iVar27 + (uVar6 + 3) * 8);
        cVar23 = *(char *)(iVar27 + (uVar6 + 3) * 8 + 4);
        if (cVar23 == '\x01') goto LAB_0c2e9d32;
LAB_0c2e9b1a:
        if (cVar23 == '\x02') {
          iVar20 = iVar20 + iVar3 * 0x10000;
        }
        else {
          iVar20 = iVar3 + iVar20;
        }
        goto LAB_0c2e9b24;
      }
    }
    piVar17 = (int *)unaff_r10[1];
    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
      *piVar17 = 0x82;
    }
  }
  else {
    piVar17 = (int *)unaff_r10[1];
    if (piVar17 == (int *)0x0) {
      iVar10 = 0;
      goto LAB_0c2e9aba;
    }
    if (*piVar17 == 0) {
      *piVar17 = 0x82;
      iVar27 = unaff_r10[2];
      uVar16 = unaff_r10[3] - iVar27 >> 3;
      if (uVar26 < uVar16) goto LAB_0c2e9ac4;
      goto LAB_0c2e9ba0;
    }
    if (uVar26 < uVar16) goto LAB_0c2e9ac4;
LAB_0c2e9d10:
    iVar10 = iVar20;
    if (uVar6 + 2 < uVar16) goto LAB_0c2e9ae4;
LAB_0c2e9d1a:
    uVar26 = uVar6 + 3;
    iVar10 = iVar20;
    if (uVar26 < uVar16) {
      iVar3 = *(int *)(iVar27 + uVar26 * 8);
      cVar23 = *(char *)(iVar27 + uVar26 * 8 + 4);
      if (cVar23 != '\x01') goto LAB_0c2e9b1a;
LAB_0c2e9d32:
      iVar20 = iVar20 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
    }
  }
LAB_0c2e9b24:
  FUN_0c2e74e8(unaff_r7 + 0x428,iVar5,iVar10,iVar21);
  unaff_r7[0xfb5] = iVar21;
  uVar6 = uVar6 + 4;
  unaff_r7[0xfb6] = iVar20;
  if (uVar8 <= uVar6) goto LAB_0c2e9ff0;
  iVar27 = unaff_r10[2];
  iVar5 = unaff_r10[3] - iVar27;
  goto LAB_0c2e9b5a;
LAB_0c2e9ff0:
  iVar27 = unaff_r10[2];
LAB_0c2e9ff4:
  iVar5 = unaff_r7[0x16];
  unaff_r10[3] = iVar27;
  pbVar13 = *(byte **)(iVar5 + 8);
  pbVar19 = *(byte **)(iVar5 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e943c:
  do {
    uVar6 = iVar5 >> 3;
    piVar17 = *(int **)(unaff_r7[0x17] + 0x74);
    if (uVar16 < uVar6) {
      cVar23 = *(char *)(iVar27 + uVar16 * 8 + 4);
      iVar21 = *(int *)(iVar27 + uVar16 * 8);
      if (cVar23 == '\x01') {
        iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar21 = iVar21 << 0x10;
      }
    }
    else {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
        iVar21 = 0;
      }
      else {
        *piVar25 = 0x82;
        iVar5 = unaff_r10[3];
        iVar27 = unaff_r10[2];
        unaff_r7[0xf] = iVar5;
        iVar5 = iVar5 - iVar27;
        uVar6 = iVar5 >> 3;
        iVar21 = 0;
      }
    }
    uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
    if (1 < uVar26) {
      iVar20 = 1 - uVar8;
      unaff_r7[0xc] = uVar16;
      uVar16 = uVar8;
      do {
        piVar17 = piVar17 + 1;
        uVar6 = iVar5 >> 3;
        iVar10 = *piVar17;
        uVar8 = uVar16 + 1;
        if (uVar16 < uVar6) {
          cVar23 = *(char *)(iVar27 + uVar16 * 8 + 4);
          iVar3 = *(int *)(iVar27 + uVar16 * 8);
          if (cVar23 == '\x01') {
            iVar3 = iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe;
          }
          else if (cVar23 == '\x02') {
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
            iVar27 = unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
            iVar5 = unaff_r7[0xf] - iVar27;
            uVar6 = iVar5 >> 3;
            iVar3 = 0;
          }
        }
        lVar2 = (longlong)iVar3 * (longlong)iVar10 +
                (ulonglong)((int)((longlong)iVar3 * (longlong)iVar10 >> 0x3f) + 0x8000);
        iVar21 = iVar21 + ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
        uVar16 = uVar8;
      } while (iVar20 + uVar8 < uVar26);
      uVar16 = unaff_r7[0xc];
    }
    if (uVar6 < uVar16) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
        goto LAB_0c2ea836;
      }
    }
    else {
      *(int *)(iVar27 + uVar16 * 8) = iVar21;
      *(undefined1 *)(unaff_r10[2] + uVar16 * 8 + 4) = 0;
LAB_0c2ea836:
      iVar5 = unaff_r10[3];
      iVar27 = unaff_r10[2];
      unaff_r7[0xf] = iVar5;
      iVar5 = iVar5 - iVar27;
      uVar6 = iVar5 >> 3;
    }
    uVar16 = uVar16 + 1;
  } while (unaff_r7[0xb] != uVar16);
  if (uVar6 < (uint)(*unaff_r7 - unaff_r7[1])) {
    piVar17 = (int *)unaff_r10[1];
    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
      *piVar17 = 0xa1;
    }
  }
  else {
    iVar5 = unaff_r7[0xf] + (*unaff_r7 - unaff_r7[1]) * -8;
LAB_0c2ea796:
    unaff_r10[3] = iVar5;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e9602:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar21;
LAB_0c2e9606:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar5 = unaff_r10[2];
  unaff_r7[0x11] = 1;
LAB_0c2e8862:
  unaff_r10[3] = iVar5;
  pbVar13 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar19 = *(byte **)(unaff_r7[0x16] + 0xc);
  if (pbVar13 <= pbVar19) goto LAB_0c2e8706;
LAB_0c2e8872:
  *(byte **)(unaff_r7[0x16] + 0xc) = pbVar19 + 1;
  uVar6 = (uint)*pbVar19;
  iVar5 = unaff_r7[0x17];
  if ((uVar6 == 0xb) || (uVar6 == 0xe)) {
    cVar23 = *(char *)(iVar5 + 8);
    if (*(char *)(iVar5 + 9) == '\0') {
      if (cVar23 != '\0') {
        if (unaff_r7[0x11] == 0) {
          if (uVar6 == 0xb) goto LAB_0c2e8720;
LAB_0c2e88ec:
          uVar6 = 0xe;
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = 0;
        }
        else {
          if (unaff_r7[0x12] < 1) goto LAB_0c2e872c;
          if (uVar6 - 10 < 3) goto LAB_0c2e9194;
          uVar6 = 0xe;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
      }
      goto LAB_0c2e873c;
    }
    if (cVar23 == '\0') {
      uVar6 = 0;
      goto LAB_0c2e873c;
    }
    if (unaff_r7[0x11] != 0) {
      if (unaff_r7[0x12] < 1) {
        uVar6 = unaff_r7[0xd];
        if (uVar6 != 0) {
          uVar6 = 0;
          unaff_r7[0xd] = 0;
        }
      }
      else {
        uVar6 = 0;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
      goto LAB_0c2e873c;
    }
  }
  else {
    cVar23 = *(char *)(iVar5 + 8);
    if (cVar23 == '\0') goto LAB_0c2e873c;
    if (unaff_r7[0x11] != 0) {
      if (0 < unaff_r7[0x12]) {
        if (uVar6 - 10 < 3) goto LAB_0c2e872c;
        iVar5 = unaff_r7[0x12];
        if (uVar6 < 0x20) {
          iVar5 = 0;
        }
        unaff_r7[0x12] = iVar5;
        iVar5 = unaff_r7[0xd];
        if (uVar6 < 0x20) {
          iVar5 = 0;
        }
        unaff_r7[0xd] = iVar5;
        goto LAB_0c2e873c;
      }
      if ((unaff_r7[0xd] == 0) || (0x1f < uVar6)) goto LAB_0c2e873c;
      goto LAB_0c2e8730;
    }
    if ((uVar6 == 1) || ((uVar6 == 3 || (uVar6 == 0xd)))) {
      unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
      unaff_r7[0xd] = unaff_r7[0x11];
      goto LAB_0c2e873c;
    }
    if (uVar6 == 10) {
      if (0 < unaff_r7[0x12]) goto LAB_0c2e872c;
LAB_0c2e9c26:
      unaff_r7[0xd] = 0;
      goto LAB_0c2e873c;
    }
    if (uVar6 == 0xc) {
      if (0 < unaff_r7[0x12]) goto LAB_0c2e872c;
      goto LAB_0c2e873c;
    }
    if (0x1f < uVar6) goto LAB_0c2e873c;
  }
  iVar5 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r10[2];
  unaff_r7[0x11] = 0;
  pbVar13 = *(byte **)(iVar5 + 8);
  pbVar19 = *(byte **)(iVar5 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e8fd6:
  uVar16 = (int)uVar16 >> 3;
  if (uVar26 - 5 < uVar16) {
    iVar20 = uVar26 * 8 + -0x28;
    cVar23 = *(char *)(iVar5 + iVar20 + 4);
    iVar20 = *(int *)(iVar5 + iVar20);
    if (cVar23 == '\x01') {
      iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
    }
    else if (cVar23 == '\x02') {
      iVar20 = iVar20 << 0x10;
    }
    iVar27 = iVar20 + iVar27;
    if (uVar26 - 4 < uVar16) goto LAB_0c2e8ee4;
LAB_0c2e901a:
    piVar17 = (int *)unaff_r10[1];
    if (piVar17 != (int *)0x0) {
      if (*piVar17 != 0) goto LAB_0c2ea2f4;
      *piVar17 = 0x82;
      iVar5 = unaff_r10[2];
      uVar16 = unaff_r10[3] - iVar5 >> 3;
      unaff_r7[0xf] = iVar21;
      iVar20 = iVar27;
      if (uVar26 - 3 < uVar16) goto LAB_0c2e8f06;
      goto LAB_0c2e9044;
    }
LAB_0c2e9d4a:
    if (uVar26 - 3 < uVar16) goto LAB_0c2ea2fc;
LAB_0c2e9d52:
    unaff_r7[0xf] = iVar21;
LAB_0c2e9d54:
    iVar20 = iVar27;
    if (uVar16 <= uVar26 - 2) goto LAB_0c2e9d5e;
LAB_0c2e8f30:
    iVar10 = uVar26 * 8 + -0x10;
    cVar23 = *(char *)(iVar5 + iVar10 + 4);
    iVar10 = *(int *)(iVar5 + iVar10);
    if (cVar23 == '\x01') {
      iVar21 = iVar21 + (iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe);
    }
    else if (cVar23 == '\x02') {
      iVar21 = iVar21 + iVar10 * 0x10000;
    }
    else {
      iVar21 = iVar21 + iVar10;
    }
    if (uVar16 <= uVar26 - 1) goto LAB_0c2e9092;
LAB_0c2e8f5c:
    iVar10 = uVar26 * 8 + -8;
    cVar23 = *(char *)(iVar5 + iVar10 + 4);
    iVar10 = *(int *)(iVar5 + iVar10);
    if (cVar23 == '\x01') {
      iVar27 = iVar27 + (iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe);
    }
    else if (cVar23 == '\x02') {
      iVar27 = iVar27 + iVar10 * 0x10000;
    }
    else {
      iVar27 = iVar10 + iVar27;
    }
    if (uVar26 < uVar16) {
LAB_0c2e8f84:
      cVar23 = *(char *)(iVar5 + uVar26 * 8 + 4);
      iVar5 = *(int *)(iVar5 + uVar26 * 8);
      if (cVar23 == '\x01') {
        iVar21 = iVar21 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
      }
      else if (cVar23 == '\x02') {
        iVar21 = iVar21 + iVar5 * 0x10000;
      }
      else {
        iVar21 = iVar21 + iVar5;
      }
    }
    else {
LAB_0c2e90be:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
    }
  }
  else {
    piVar17 = (int *)unaff_r10[1];
    if (piVar17 == (int *)0x0) {
      if (uVar16 <= uVar26 - 4) goto LAB_0c2e9d4a;
LAB_0c2e8ee4:
      iVar20 = uVar26 * 8 + -0x20;
      cVar23 = *(char *)(iVar5 + iVar20 + 4);
      iVar20 = *(int *)(iVar5 + iVar20);
      if (cVar23 == '\x01') {
        iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar20 = iVar20 << 0x10;
      }
      iVar21 = iVar21 + iVar20;
      unaff_r7[0xf] = iVar21;
      iVar20 = iVar27;
      if (uVar26 - 3 < uVar16) goto LAB_0c2e8f06;
LAB_0c2e9044:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d54;
      *piVar17 = 0x82;
      iVar5 = unaff_r10[2];
      uVar16 = unaff_r10[3] - iVar5 >> 3;
      iVar20 = iVar27;
      if (uVar26 - 2 < uVar16) goto LAB_0c2e8f30;
    }
    else {
      if (*piVar17 == 0) {
        *piVar17 = 0x82;
        iVar5 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar5 >> 3;
        if (uVar16 <= uVar26 - 4) goto LAB_0c2e901a;
        goto LAB_0c2e8ee4;
      }
      if (uVar26 - 4 < uVar16) goto LAB_0c2e8ee4;
LAB_0c2ea2f4:
      if (uVar16 <= uVar26 - 3) goto LAB_0c2e9d52;
LAB_0c2ea2fc:
      unaff_r7[0xf] = iVar21;
      iVar20 = iVar27;
LAB_0c2e8f06:
      iVar27 = uVar26 * 8 + -0x18;
      cVar23 = *(char *)(iVar5 + iVar27 + 4);
      iVar27 = *(int *)(iVar5 + iVar27);
      if (cVar23 == '\x01') {
        iVar27 = iVar20 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
      }
      else if (cVar23 == '\x02') {
        iVar27 = iVar20 + iVar27 * 0x10000;
      }
      else {
        iVar27 = iVar20 + iVar27;
      }
      if (uVar26 - 2 < uVar16) goto LAB_0c2e8f30;
    }
    piVar17 = (int *)unaff_r10[1];
    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
      *piVar17 = 0x82;
      iVar5 = unaff_r10[2];
      uVar16 = unaff_r10[3] - iVar5 >> 3;
      if (uVar26 - 1 < uVar16) goto LAB_0c2e8f5c;
LAB_0c2e9092:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d68;
      *piVar17 = 0x82;
      iVar5 = unaff_r10[2];
      if (uVar26 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto LAB_0c2e8f84;
      goto LAB_0c2e90be;
    }
LAB_0c2e9d5e:
    if (uVar26 - 1 < uVar16) goto LAB_0c2e8f5c;
LAB_0c2e9d68:
    if (uVar26 < uVar16) goto LAB_0c2e8f84;
  }
  FUN_0c2e74e8(unaff_r7 + 0x428,iVar20,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar27;
  unaff_r7[0xfb6] = iVar21;
  if (uVar8 < uVar26 + 7) goto LAB_0c2ea38c;
  iVar5 = unaff_r10[2];
  uVar16 = unaff_r10[3] - iVar5;
  uVar26 = uVar26 + 6;
  goto LAB_0c2e8fd6;
LAB_0c2ea38c:
  iVar5 = unaff_r10[2];
  uVar26 = uVar26 + 1;
LAB_0c2ea392:
  if (uVar6 == 0x18) {
    uVar6 = unaff_r10[3] - iVar5 >> 3;
    if (uVar26 < uVar6) {
      cVar23 = *(char *)(iVar5 + uVar26 * 8 + 4);
      iVar27 = *(int *)(iVar5 + uVar26 * 8);
      if (cVar23 == '\x01') {
        iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar27 = iVar27 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        iVar27 = 0;
      }
      else {
        *piVar17 = 0x82;
        iVar5 = unaff_r10[2];
        uVar6 = unaff_r10[3] - iVar5 >> 3;
        iVar27 = 0;
      }
    }
    uVar26 = uVar26 + 1;
    unaff_r7[0xfb5] = iVar27 + unaff_r7[0xfb5];
    if (uVar26 < uVar6) {
      iVar27 = *(int *)(iVar5 + uVar26 * 8);
      cVar23 = *(char *)(iVar5 + uVar26 * 8 + 4);
      if (cVar23 == '\x01') {
        iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
      }
      else if (cVar23 == '\x02') {
        iVar27 = iVar27 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
      iVar27 = 0;
    }
    unaff_r7[0xfb6] = iVar27 + unaff_r7[0xfb6];
    FUN_0c2e70c4(unaff_r7 + 0x428);
    iVar5 = unaff_r10[2];
  }
LAB_0c2e9c4c:
  iVar27 = unaff_r7[0x16];
  unaff_r10[3] = iVar5;
  pbVar13 = *(byte **)(iVar27 + 8);
  pbVar19 = *(byte **)(iVar27 + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e90d6:
  iVar5 = unaff_r10[2];
  bVar28 = uVar6 == 6;
  uVar6 = unaff_r10[3] - iVar5 >> 3;
  if (unaff_r10[3] == iVar5) goto LAB_0c2ea006;
  uVar8 = 0;
  iVar21 = unaff_r7[0xfb5];
  iVar27 = unaff_r7[0xfb6];
  if (uVar6 == 0) goto LAB_0c2e9158;
LAB_0c2e9112:
  cVar23 = *(char *)(iVar5 + uVar8 * 8 + 4);
  iVar5 = *(int *)(iVar5 + uVar8 * 8);
  if (cVar23 == '\x01') {
    iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
  }
  else if (cVar23 == '\x02') {
    iVar5 = iVar5 << 0x10;
  }
  if (!bVar28) goto LAB_0c2e916a;
  while( true ) {
    iVar21 = iVar21 + iVar5;
    uVar8 = uVar8 + 1;
    unaff_r7[0xfb5] = iVar21;
    FUN_0c2e70c4(unaff_r7 + 0x428,iVar21,iVar27);
    if (uVar6 <= uVar8) break;
    bVar28 = false;
    while( true ) {
      iVar5 = unaff_r10[2];
      if (uVar8 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto LAB_0c2e9112;
LAB_0c2e9158:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
      iVar5 = 0;
      if (bVar28) break;
LAB_0c2e916a:
      iVar27 = iVar27 + iVar5;
      uVar8 = uVar8 + 1;
      unaff_r7[0xfb6] = iVar27;
      FUN_0c2e70c4(unaff_r7 + 0x428,iVar21,iVar27);
      if (uVar6 <= uVar8) goto LAB_0c2ea002;
      bVar28 = true;
    }
  }
LAB_0c2ea002:
  iVar5 = unaff_r10[2];
LAB_0c2ea006:
  iVar27 = unaff_r7[0x16];
  unaff_r10[3] = iVar5;
  pbVar13 = *(byte **)(iVar27 + 8);
  pbVar19 = *(byte **)(iVar27 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9194:
  uVar6 = 0xb;
  goto LAB_0c2e872c;
}


