// FUN_0c2eb6b6 @ 0xc2eb6b6  (thumb)

void FUN_0c2eb6b6(void)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  int extraout_r1;
  undefined1 uVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  undefined4 uVar18;
  uint unaff_r5;
  char cVar19;
  undefined1 uVar20;
  int iVar21;
  int iVar22;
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
  
code_r0x0c2eb6b6:
  iVar22 = unaff_r7[0x13];
  uVar29 = FUN_0c2e4288();
  *(int *)((int)((ulonglong)uVar29 >> 0x20) + 4) = (int)uVar29;
  uVar29 = FUN_0c2e4288();
  *(undefined4 *)((ulonglong)uVar29 >> 0x20) = (int)uVar29;
  FUN_0c2e4288();
  uVar29 = FUN_0c2e4288();
  iVar16 = (int)((ulonglong)uVar29 >> 0x20);
  piVar5 = *(int **)(iVar22 + 0x20);
  *(undefined1 *)((int)unaff_r7 + 99) = 1;
  *piVar5 = *piVar5 + (int)uVar29;
  *(int *)(*(int *)(iVar22 + 0x20) + 4) = *(int *)(*(int *)(iVar22 + 0x20) + 4) + iVar16;
  if (*(char *)(iVar22 + 0x2f) != '\0') {
LAB_0c2e9c40:
    iVar16 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c2e8954:
    if (iVar16 == 0) {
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
      uVar18 = *unaff_r10;
      FUN_0c2de558(uVar18,unaff_r10[2]);
      unaff_r10[2] = 0;
      FUN_0c2de558(uVar18);
    }
    return;
  }
  if (unaff_r7[0x11] == 0) goto FUN_0c2e885e;
  unaff_r7[0xfb5] = unaff_r7[0xfb5] + (int)uVar29;
  unaff_r7[0xfb6] = unaff_r7[0xfb6] + iVar16;
  iVar16 = unaff_r10[2];
LAB_0c2e8862:
  do {
    unaff_r10[3] = iVar16;
    pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
    if (pbVar10 <= pbVar17) goto LAB_0c2e8706;
LAB_0c2e8872:
    *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
    uVar23 = (uint)*pbVar17;
    iVar16 = unaff_r7[0x17];
    if ((uVar23 == 0xb) || (uVar23 == 0xe)) {
      cVar19 = *(char *)(iVar16 + 8);
      if (*(char *)(iVar16 + 9) == '\0') {
        if (cVar19 != '\0') {
          if (unaff_r7[0x11] == 0) {
            if (uVar23 != 0xb) goto LAB_0c2e88ec;
            goto LAB_0c2e8720;
          }
          if (unaff_r7[0x12] < 1) goto LAB_0c2e872c;
          if (uVar23 - 10 < 3) goto LAB_0c2e9194;
          uVar23 = 0xe;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
      }
      else if (cVar19 == '\0') {
        uVar23 = 0;
      }
      else {
        if (unaff_r7[0x11] == 0) {
LAB_0c2ea6ea:
          iVar16 = unaff_r7[0x16];
          unaff_r10[3] = unaff_r10[2];
          unaff_r7[0x11] = 0;
          pbVar10 = *(byte **)(iVar16 + 8);
          pbVar17 = *(byte **)(iVar16 + 0xc);
          goto LAB_0c2e8700;
        }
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
      }
    }
    else {
      cVar19 = *(char *)(iVar16 + 8);
      if (cVar19 != '\0') {
        if (unaff_r7[0x11] == 0) {
          if (((uVar23 == 1) || (uVar23 == 3)) || (uVar23 == 0xd)) {
            unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
            unaff_r7[0xd] = unaff_r7[0x11];
          }
          else {
            if (uVar23 == 10) {
              if (0 < unaff_r7[0x12]) goto LAB_0c2e872c;
              goto LAB_0c2e9c26;
            }
            if (uVar23 == 0xc) {
              if (0 < unaff_r7[0x12]) goto LAB_0c2e872c;
            }
            else if (uVar23 < 0x20) goto LAB_0c2ea6ea;
          }
        }
        else if (unaff_r7[0x12] < 1) {
          if ((unaff_r7[0xd] != 0) && (uVar23 < 0x20)) goto LAB_0c2e8730;
        }
        else {
          if (uVar23 - 10 < 3) goto LAB_0c2e872c;
          iVar16 = unaff_r7[0x12];
          if (uVar23 < 0x20) {
            iVar16 = 0;
          }
          unaff_r7[0x12] = iVar16;
          iVar16 = unaff_r7[0xd];
          if (uVar23 < 0x20) {
            iVar16 = 0;
          }
          unaff_r7[0xd] = iVar16;
        }
      }
    }
LAB_0c2e873c:
    if (*(int *)(unaff_r7[0x17] + 4) != 0) goto LAB_0c2e87a8;
    iVar16 = unaff_r7[0x15];
    unaff_r7[0x15] = iVar16 + -1;
    if (iVar16 + -1 == 0) {
LAB_0c2ea308:
      unaff_r5 = 0x12;
      goto LAB_0c2e895a;
    }
    unaff_r5 = 0;
    switch(uVar23) {
    case 0:
    case 2:
    case 0x11:
      goto FUN_0c2e885e;
    case 1:
    case 0x12:
      if ((cVar19 != '\0') || ((char)unaff_r7[0x24] == '\0')) goto LAB_0c2e884a;
      goto FUN_0c2e885e;
    case 3:
    case 0x17:
      if ((cVar19 == '\0') && ((char)unaff_r7[0x24] != '\0')) goto FUN_0c2e885e;
LAB_0c2e884a:
      FUN_0c2e78f4(unaff_r7[0x17]);
      if (*(char *)(unaff_r7[0x13] + 0x224) == '\0') goto FUN_0c2e885e;
      goto LAB_0c2e9c40;
    case 4:
      piVar5 = (int *)unaff_r10[2];
      if ((8 < (uint)((int)unaff_r10[3] - (int)piVar5)) && (*(char *)((int)unaff_r7 + 99) == '\0'))
      {
        if ((int *)unaff_r10[3] == piVar5) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x82;
          }
          iVar16 = 0;
        }
        else {
          iVar16 = *piVar5;
          if ((char)piVar5[1] == '\x01') {
            iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
          }
          else if ((char)piVar5[1] == '\x02') {
            iVar16 = iVar16 << 0x10;
          }
        }
        *(int *)unaff_r7[0xfb7] = iVar16 + unaff_r7[2];
      }
      cVar19 = *(char *)(unaff_r7[0x13] + 0x224);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      if (cVar19 != '\0') goto LAB_0c2e9c40;
      iVar16 = unaff_r10[3];
      if (iVar16 == unaff_r10[2]) {
        piVar5 = (int *)unaff_r10[1];
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa1;
        }
        iVar22 = 0;
      }
      else {
        unaff_r10[3] = iVar16 + -8;
        if (*(char *)(iVar16 + -4) == '\x01') {
          iVar22 = *(int *)(iVar16 + -8) + 0x2000 + (*(int *)(iVar16 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar22 = *(int *)(iVar16 + -8);
          if (*(char *)(iVar16 + -4) == '\x02') {
            iVar22 = iVar22 << 0x10;
          }
        }
      }
      iVar16 = unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar22 + iVar16;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
      FUN_0c2e7434(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar22 + iVar16,unaff_r7 + 0xfb5);
      iVar16 = unaff_r10[2];
      break;
    case 5:
      iVar16 = unaff_r10[2];
      iVar22 = unaff_r10[3] - iVar16;
      uVar23 = iVar22 >> 3;
      if (unaff_r10[3] == iVar16) break;
      iVar24 = unaff_r7[0xfb5];
      iVar11 = unaff_r7[0xfb6];
      uVar7 = 0;
      while( true ) {
        uVar15 = iVar22 >> 3;
        if (uVar7 < uVar15) {
          cVar19 = *(char *)(iVar16 + uVar7 * 8 + 4);
          iVar22 = *(int *)(iVar16 + uVar7 * 8);
          if (cVar19 == '\x01') {
            iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
          }
          else if (cVar19 == '\x02') {
            iVar22 = iVar22 << 0x10;
          }
        }
        else {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
            iVar22 = 0;
          }
          else {
            *piVar5 = 0x82;
            iVar16 = unaff_r10[2];
            uVar15 = unaff_r10[3] - iVar16 >> 3;
            iVar22 = 0;
          }
        }
        iVar24 = iVar24 + iVar22;
        uVar26 = uVar7 + 1;
        unaff_r7[0xfb5] = iVar24;
        if (uVar26 < uVar15) {
          iVar22 = *(int *)(iVar16 + uVar26 * 8);
          cVar19 = *(char *)(iVar16 + uVar26 * 8 + 4);
          if (cVar19 == '\x01') {
            iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
          }
          else if (cVar19 == '\x02') {
            iVar22 = iVar22 << 0x10;
          }
        }
        else {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x82;
          }
          iVar22 = 0;
        }
        iVar11 = iVar11 + iVar22;
        uVar7 = uVar7 + 2;
        unaff_r7[0xfb6] = iVar11;
        FUN_0c2e70c4(unaff_r7 + 0x428,iVar24,iVar11);
        if (uVar23 <= uVar7) break;
        iVar16 = unaff_r10[2];
        iVar22 = unaff_r10[3] - iVar16;
      }
FUN_0c2e885e:
      iVar16 = unaff_r10[2];
      break;
    case 6:
    case 7:
      iVar16 = unaff_r10[2];
      bVar28 = uVar23 == 6;
      uVar23 = unaff_r10[3] - iVar16 >> 3;
      if (unaff_r10[3] != iVar16) {
        uVar7 = 0;
        iVar11 = unaff_r7[0xfb5];
        iVar22 = unaff_r7[0xfb6];
        if (uVar23 == 0) goto LAB_0c2e9158;
LAB_0c2e9112:
        cVar19 = *(char *)(iVar16 + uVar7 * 8 + 4);
        iVar16 = *(int *)(iVar16 + uVar7 * 8);
        if (cVar19 == '\x01') {
          iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
        }
        else if (cVar19 == '\x02') {
          iVar16 = iVar16 << 0x10;
        }
        if (!bVar28) goto LAB_0c2e916a;
        while( true ) {
          iVar11 = iVar11 + iVar16;
          uVar7 = uVar7 + 1;
          unaff_r7[0xfb5] = iVar11;
          FUN_0c2e70c4(unaff_r7 + 0x428,iVar11,iVar22);
          if (uVar23 <= uVar7) break;
          bVar28 = false;
          while( true ) {
            iVar16 = unaff_r10[2];
            if (uVar7 < (uint)(unaff_r10[3] - iVar16 >> 3)) goto LAB_0c2e9112;
LAB_0c2e9158:
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0x82;
            }
            iVar16 = 0;
            if (bVar28) break;
LAB_0c2e916a:
            iVar22 = iVar22 + iVar16;
            uVar7 = uVar7 + 1;
            unaff_r7[0xfb6] = iVar22;
            FUN_0c2e70c4(unaff_r7 + 0x428,iVar11,iVar22);
            if (uVar23 <= uVar7) goto LAB_0c2ea002;
            bVar28 = true;
          }
        }
LAB_0c2ea002:
        iVar16 = unaff_r10[2];
      }
      iVar22 = unaff_r7[0x16];
      unaff_r10[3] = iVar16;
      pbVar10 = *(byte **)(iVar22 + 8);
      pbVar17 = *(byte **)(iVar22 + 0xc);
      goto LAB_0c2e8700;
    case 8:
    case 0x18:
      iVar16 = unaff_r10[2];
      uVar15 = unaff_r10[3] - iVar16;
      uVar7 = (int)uVar15 >> 3;
      if (0x28 < uVar15) {
        iVar11 = unaff_r7[0xfb6];
        iVar22 = unaff_r7[0xfb5];
        uVar26 = 5;
        do {
          uVar15 = (int)uVar15 >> 3;
          if (uVar26 - 5 < uVar15) {
            iVar24 = uVar26 * 8 + -0x28;
            cVar19 = *(char *)(iVar16 + iVar24 + 4);
            iVar24 = *(int *)(iVar16 + iVar24);
            if (cVar19 == '\x01') {
              iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
            }
            else if (cVar19 == '\x02') {
              iVar24 = iVar24 << 0x10;
            }
            iVar22 = iVar24 + iVar22;
            if (uVar26 - 4 < uVar15) goto LAB_0c2e8ee4;
LAB_0c2e901a:
            piVar5 = (int *)unaff_r10[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) goto LAB_0c2ea2f4;
              *piVar5 = 0x82;
              iVar16 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar16 >> 3;
              unaff_r7[0xf] = iVar11;
              iVar24 = iVar22;
              if (uVar26 - 3 < uVar15) goto LAB_0c2e8f06;
              goto LAB_0c2e9044;
            }
LAB_0c2e9d4a:
            if (uVar26 - 3 < uVar15) goto LAB_0c2ea2fc;
LAB_0c2e9d52:
            unaff_r7[0xf] = iVar11;
LAB_0c2e9d54:
            iVar24 = iVar22;
            if (uVar15 <= uVar26 - 2) goto LAB_0c2e9d5e;
LAB_0c2e8f30:
            iVar27 = uVar26 * 8 + -0x10;
            cVar19 = *(char *)(iVar16 + iVar27 + 4);
            iVar27 = *(int *)(iVar16 + iVar27);
            if (cVar19 == '\x01') {
              iVar11 = iVar11 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
            }
            else if (cVar19 == '\x02') {
              iVar11 = iVar11 + iVar27 * 0x10000;
            }
            else {
              iVar11 = iVar11 + iVar27;
            }
            if (uVar15 <= uVar26 - 1) goto LAB_0c2e9092;
LAB_0c2e8f5c:
            iVar27 = uVar26 * 8 + -8;
            cVar19 = *(char *)(iVar16 + iVar27 + 4);
            iVar27 = *(int *)(iVar16 + iVar27);
            if (cVar19 == '\x01') {
              iVar22 = iVar22 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
            }
            else if (cVar19 == '\x02') {
              iVar22 = iVar22 + iVar27 * 0x10000;
            }
            else {
              iVar22 = iVar27 + iVar22;
            }
            if (uVar26 < uVar15) {
LAB_0c2e8f84:
              cVar19 = *(char *)(iVar16 + uVar26 * 8 + 4);
              iVar16 = *(int *)(iVar16 + uVar26 * 8);
              if (cVar19 == '\x01') {
                iVar11 = iVar11 + (iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe);
              }
              else if (cVar19 == '\x02') {
                iVar11 = iVar11 + iVar16 * 0x10000;
              }
              else {
                iVar11 = iVar11 + iVar16;
              }
            }
            else {
LAB_0c2e90be:
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x82;
              }
            }
          }
          else {
            piVar5 = (int *)unaff_r10[1];
            if (piVar5 == (int *)0x0) {
              if (uVar15 <= uVar26 - 4) goto LAB_0c2e9d4a;
LAB_0c2e8ee4:
              iVar24 = uVar26 * 8 + -0x20;
              cVar19 = *(char *)(iVar16 + iVar24 + 4);
              iVar24 = *(int *)(iVar16 + iVar24);
              if (cVar19 == '\x01') {
                iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar24 = iVar24 << 0x10;
              }
              iVar11 = iVar11 + iVar24;
              unaff_r7[0xf] = iVar11;
              iVar24 = iVar22;
              if (uVar26 - 3 < uVar15) goto LAB_0c2e8f06;
LAB_0c2e9044:
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c2e9d54;
              *piVar5 = 0x82;
              iVar16 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar16 >> 3;
              iVar24 = iVar22;
              if (uVar26 - 2 < uVar15) goto LAB_0c2e8f30;
            }
            else {
              if (*piVar5 == 0) {
                *piVar5 = 0x82;
                iVar16 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar16 >> 3;
                if (uVar15 <= uVar26 - 4) goto LAB_0c2e901a;
                goto LAB_0c2e8ee4;
              }
              if (uVar26 - 4 < uVar15) goto LAB_0c2e8ee4;
LAB_0c2ea2f4:
              if (uVar15 <= uVar26 - 3) goto LAB_0c2e9d52;
LAB_0c2ea2fc:
              unaff_r7[0xf] = iVar11;
              iVar24 = iVar22;
LAB_0c2e8f06:
              iVar22 = uVar26 * 8 + -0x18;
              cVar19 = *(char *)(iVar16 + iVar22 + 4);
              iVar22 = *(int *)(iVar16 + iVar22);
              if (cVar19 == '\x01') {
                iVar22 = iVar24 + (iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe);
              }
              else if (cVar19 == '\x02') {
                iVar22 = iVar24 + iVar22 * 0x10000;
              }
              else {
                iVar22 = iVar24 + iVar22;
              }
              if (uVar26 - 2 < uVar15) goto LAB_0c2e8f30;
            }
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0x82;
              iVar16 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar16 >> 3;
              if (uVar26 - 1 < uVar15) goto LAB_0c2e8f5c;
LAB_0c2e9092:
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c2e9d68;
              *piVar5 = 0x82;
              iVar16 = unaff_r10[2];
              if (uVar26 < (uint)(unaff_r10[3] - iVar16 >> 3)) goto LAB_0c2e8f84;
              goto LAB_0c2e90be;
            }
LAB_0c2e9d5e:
            if (uVar26 - 1 < uVar15) goto LAB_0c2e8f5c;
LAB_0c2e9d68:
            if (uVar26 < uVar15) goto LAB_0c2e8f84;
          }
          FUN_0c2e74e8(unaff_r7 + 0x428,iVar24,unaff_r7[0xf]);
          unaff_r7[0xfb5] = iVar22;
          unaff_r7[0xfb6] = iVar11;
          if (uVar7 < uVar26 + 7) goto LAB_0c2ea38c;
          iVar16 = unaff_r10[2];
          uVar15 = unaff_r10[3] - iVar16;
          uVar26 = uVar26 + 6;
        } while( true );
      }
      uVar26 = 0;
      goto LAB_0c2ea392;
    case 9:
      if (cVar19 == '\0') goto FUN_0c2e885e;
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
      iVar16 = unaff_r10[2];
      break;
    case 10:
    case 0x1d:
      if (0x10 < unaff_r7[0xe]) goto LAB_0c2ea308;
      uVar7 = unaff_r7[0xe] + 1;
      if (uVar7 < 0x11) {
        unaff_r7[0x16] = unaff_r7[9] + uVar7 * 0x10;
      }
      else {
        *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
        unaff_r7[0x16] = unaff_r7[9];
      }
      iVar16 = unaff_r10[3];
      if (iVar16 == unaff_r10[2]) {
        piVar5 = (int *)unaff_r10[1];
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa1;
          cVar19 = *(char *)(unaff_r7[0x17] + 8);
        }
      }
      else if (*(char *)(iVar16 + -4) == '\x02') {
        unaff_r10[3] = iVar16 + -8;
        unaff_r5 = *(uint *)(iVar16 + -8);
        cVar19 = *(char *)(unaff_r7[0x17] + 8);
      }
      else {
        piVar5 = (int *)unaff_r10[1];
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa0;
          cVar19 = *(char *)(unaff_r7[0x17] + 8);
        }
      }
      if ((cVar19 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
        puVar4 = (uint *)FUN_0c2db498(unaff_r5);
        if (puVar4 == (uint *)0x0) {
          unaff_r5 = 0xffffffff;
        }
        else {
          unaff_r5 = *puVar4;
        }
      }
      puVar13 = (undefined4 *)unaff_r7[0x16];
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = 0;
      puVar13[3] = 0;
      iVar16 = unaff_r7[0x13];
      if (uVar23 == 0x1d) {
        uVar23 = *(int *)(iVar16 + 0x238) + unaff_r5;
        if (*(uint *)(iVar16 + 0x230) <= uVar23) goto LAB_0c2e9c3e;
        iVar22 = unaff_r7[0x13];
        iVar16 = unaff_r7[0x16];
        pbVar17 = *(byte **)(*(int *)(iVar22 + 0x240) + uVar23 * 4);
        *(byte **)(iVar16 + 0xc) = pbVar17;
        *(byte **)(iVar16 + 4) = pbVar17;
        pbVar10 = *(byte **)(*(int *)(iVar22 + 0x240) + uVar23 * 4 + 4);
        *(byte **)(iVar16 + 8) = pbVar10;
      }
      else {
        uVar23 = *(int *)(iVar16 + 0x234) + unaff_r5;
        if (*(uint *)(iVar16 + 0x22c) <= uVar23) goto LAB_0c2e9c3e;
        iVar16 = unaff_r7[0x13];
        pbVar17 = *(byte **)(*(int *)(iVar16 + 0x23c) + uVar23 * 4);
        *(byte **)(unaff_r7[0x16] + 4) = pbVar17;
        if (*(char *)(iVar16 + 0x30) == '\0') {
          pbVar10 = *(byte **)(*(int *)(iVar16 + 0x23c) + uVar23 * 4 + 4);
        }
        else if (*(int *)(iVar16 + 0x260) == 0) {
          if (-1 < *(int *)(iVar16 + 0x25c)) {
            pbVar17 = pbVar17 + *(int *)(iVar16 + 0x25c);
          }
          *(byte **)(unaff_r7[0x16] + 4) = pbVar17;
          pbVar10 = *(byte **)(*(int *)(iVar16 + 0x23c) + uVar23 * 4 + 4);
        }
        else if (pbVar17 == (byte *)0x0) {
          pbVar10 = (byte *)0x0;
        }
        else {
          pbVar10 = pbVar17 + *(int *)(*(int *)(iVar16 + 0x260) + uVar23 * 4);
        }
        iVar16 = unaff_r7[0x16];
        *(byte **)(iVar16 + 8) = pbVar10;
        *(byte **)(iVar16 + 0xc) = pbVar17;
      }
      unaff_r7[0xe] = uVar7;
      goto LAB_0c2e8700;
    case 0xb:
      if (unaff_r7[0xe] < 1) goto LAB_0c2ea308;
      iVar16 = unaff_r7[0xe] + -1;
      unaff_r7[0xe] = iVar16;
      if (iVar16 < 0x11) {
        iVar16 = unaff_r7[9] + iVar16 * 0x10;
        unaff_r7[0x16] = iVar16;
      }
      else {
        *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
        iVar16 = unaff_r7[9];
        unaff_r7[0x16] = iVar16;
      }
      pbVar10 = *(byte **)(iVar16 + 8);
      pbVar17 = *(byte **)(iVar16 + 0xc);
      goto LAB_0c2e8700;
    case 0xc:
      puVar13 = (undefined4 *)unaff_r7[0x16];
      pbVar14 = (byte *)puVar13[3];
      if (pbVar10 <= pbVar14) {
        piVar5 = (int *)*puVar13;
        if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
          if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto FUN_0c2e885e;
        }
        else {
          *piVar5 = 0x55;
          if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto FUN_0c2e885e;
          cVar19 = *(char *)(unaff_r7[0x17] + 8);
        }
        if ((cVar19 == '\0') || (unaff_r7[0x12] < 1)) goto FUN_0c2e885e;
LAB_0c2ea59a:
        iVar16 = unaff_r10[2];
        unaff_r7[0x12] = 0;
        break;
      }
      pbVar17 = pbVar14 + 1;
      puVar13[3] = pbVar17;
      bVar1 = *pbVar14;
      if (bVar1 == 0x23) {
        FUN_0c2e76b4();
        iVar16 = unaff_r10[2];
        break;
      }
      if (0x23 < bVar1) {
        if ((bVar1 == 0x24) || (bVar1 == 0x25)) {
LAB_0c2ea744:
          FUN_0c2e76b4();
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        }
        goto FUN_0c2e885e;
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
          goto LAB_0c2eb5da;
        case 4:
FUN_0c2eb828:
          FUN_0c2e4288();
          FUN_0c2e4288();
          goto LAB_0c2eb5da;
        case 5:
FUN_0c2eb80c:
          FUN_0c2e4288();
          FUN_0c2e42e4();
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        case 9:
FUN_0c2eb584:
          FUN_0c2e4288();
          break;
        case 10:
FUN_0c2eb572:
          FUN_0c2e4288();
          FUN_0c2e4288();
          break;
        case 0xb:
FUN_0c2eb970:
          FUN_0c2e4288();
          FUN_0c2e4288();
          break;
        case 0xc:
FUN_0c2eb53a:
          FUN_0c2e4288();
          FUN_0c2e4288();
LAB_0c2eb548:
          FUN_0c2dac90();
          break;
        case 0xe:
FUN_0c2ebb54:
          FUN_0c2e4288();
          break;
        case 0xf:
FUN_0c2ebb3e:
          FUN_0c2e4288();
          FUN_0c2e4288();
LAB_0c2eb5da:
          FUN_0c2e42e4();
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        case 0x10:
        case 0x11:
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          goto LAB_0c2e8700;
        case 0x12:
FUN_0c2ebf18:
          FUN_0c2e4288();
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        case 0x14:
FUN_0c2ebef2:
          FUN_0c2e2be0();
          uVar30 = FUN_0c2e4288();
          if (0x1fffffffff < uVar30) goto LAB_0c2e9776;
          unaff_r7[(int)(uVar30 >> 0x20) + 0x41] = (int)uVar30;
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        case 0x15:
FUN_0c2ec010:
          uVar23 = FUN_0c2e2be0();
          if (0x1f < uVar23) goto LAB_0c2e9776;
          break;
        case 0x16:
FUN_0c2eb59c:
          FUN_0c2e4288();
          FUN_0c2e4288();
          FUN_0c2e4288();
          FUN_0c2e4288();
          break;
        case 0x17:
FUN_0c2eba20:
          uVar23 = *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288);
          uVar23 = uVar23 ^ uVar23 << 0xd;
          uVar23 = uVar23 ^ uVar23 >> 0x11;
          *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288) = uVar23 ^ uVar23 << 5;
          FUN_0c2e4de8();
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        case 0x18:
FUN_0c2eb9f6:
          FUN_0c2e4288();
          FUN_0c2e4288();
          break;
        case 0x1a:
FUN_0c2eb9e8:
          iVar16 = FUN_0c2e4288();
          if (0 < iVar16) {
            iVar22 = iVar16;
            if (9 < iVar16) {
              iVar22 = iVar16 >> 1;
            }
            do {
              iVar11 = FUN_0c2dac90(iVar16,iVar22);
              iVar11 = iVar11 + iVar22 + 1 >> 1;
              bVar28 = iVar22 != iVar11;
              iVar22 = iVar11;
            } while (bVar28);
          }
          break;
        case 0x1b:
FUN_0c2eb9cc:
          FUN_0c2e4288();
          FUN_0c2e4de8();
          FUN_0c2e4de8();
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        case 0x1c:
FUN_0c2ebaa4:
          FUN_0c2e4288();
          uVar18 = FUN_0c2e4288();
          uVar6 = FUN_0c2e4de8();
          FUN_0c2e4de8(uVar6,uVar18);
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        case 0x1d:
FUN_0c2eba72:
          FUN_0c2e2be0();
          if ((int)(unaff_r10[3] - unaff_r10[2]) >> 3 == 0) goto LAB_0c2e9776;
          FUN_0c2e4234();
          break;
        case 0x1e:
FUN_0c2eb480:
          iVar16 = FUN_0c2e2be0();
          uVar23 = FUN_0c2e2be0();
          if (1 < (int)uVar23) {
            iVar22 = unaff_r10[2];
            if ((uint)(unaff_r10[3] - iVar22 >> 3) < uVar23) {
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x82;
              }
            }
            else {
              if (iVar16 < 0) {
                iVar16 = -(-iVar16 - uVar23 * (-iVar16 / (int)uVar23));
              }
              else {
                iVar16 = iVar16 - uVar23 * (iVar16 / (int)uVar23);
              }
              if (iVar16 != 0) {
                iVar27 = -1;
                uVar20 = 2;
                iVar24 = -1;
                unaff_r7[0xc] = (int)(unaff_r7 + 0x61);
                unaff_r7[0xf] = 0;
                iVar11 = 0;
                while( true ) {
                  iVar21 = iVar11;
                  uVar9 = uVar20;
                  if (iVar24 == iVar27) {
                    iVar27 = iVar24 + 1;
                    piVar5 = (int *)(iVar22 + iVar27 * 8);
                    iVar11 = piVar5[1];
                    unaff_r7[0x2a] = *piVar5;
                    unaff_r7[0x2b] = iVar11;
                    iVar24 = iVar27;
                    iVar21 = *(int *)(iVar22 + iVar27 * 8);
                    uVar9 = (char)piVar5[1];
                  }
                  iVar27 = iVar27 + iVar16;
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
                  piVar5 = (int *)(iVar22 + iVar27 * 8);
                  iVar11 = piVar5[1];
                  *piVar25 = *piVar5;
                  piVar25[1] = iVar11;
                  uVar20 = (undefined1)piVar5[1];
                  iVar11 = *(int *)(iVar22 + iVar27 * 8);
                  unaff_r7[0x2a] = iVar21;
                  *(undefined1 *)(unaff_r7 + 0x2b) = uVar9;
                  iVar22 = unaff_r7[0x2b];
                  *piVar5 = unaff_r7[0x2a];
                  piVar5[1] = iVar22;
                  iVar22 = piVar25[1];
                  unaff_r7[0x2a] = *piVar25;
                  unaff_r7[0x2b] = iVar22;
                  if (uVar23 == unaff_r7[0xf]) break;
                  iVar22 = unaff_r10[2];
                }
              }
            }
          }
          goto LAB_0c2e9776;
        }
        FUN_0c2e4de8();
        pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      }
      if (0 < unaff_r7[0x12]) {
        if (bVar1 != 0x11) goto LAB_0c2ea59a;
        if (0 < unaff_r7[3]) goto LAB_0c2eb322;
code_r0x0c2eb304:
        unaff_r7[0x12] = unaff_r7[0x12] + -1;
        FUN_0c2e4de8();
        pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      }
      switch(bVar1) {
      case 1:
      case 2:
        FUN_0c2e4234();
        FUN_0c2e4234();
        FUN_0c2e4234();
        FUN_0c2e4234();
        uVar18 = FUN_0c2e4da8();
        FUN_0c2e4234(uVar18,3);
        FUN_0c2e4da8();
        goto LAB_0c2e884a;
      case 3:
        goto FUN_0c2eb5c2;
      case 4:
        goto FUN_0c2eb828;
      case 5:
        goto FUN_0c2eb80c;
      case 6:
        iVar22 = *(int *)(unaff_r7[0x13] + 4);
        uVar23 = FUN_0c2e2be0();
        iVar16 = FUN_0c2e2be0();
        unaff_r7[0x16] = iVar16;
        iVar16 = FUN_0c2e4288();
        unaff_r7[0x15] = iVar16;
        FUN_0c2e4288();
        uVar29 = FUN_0c2e4288();
        iVar16 = (int)((ulonglong)uVar29 >> 0x20);
        unaff_r7[0x12] = (int)uVar29;
        if ((unaff_r7[5] == 0) && (*(char *)(unaff_r7[0x13] + 0x2f) == '\0')) {
          iVar22 = *(int *)(*(int *)(iVar22 + 0x80) + 0x34);
          if (*(int *)(unaff_r7[0x13] + 0x244) == 0) {
            if (iVar22 == 0) goto LAB_0c2e9c3e;
            iVar16 = **(int **)(unaff_r7[0x13] + 0x20) + iVar16;
          }
          else {
            iVar16 = **(int **)(unaff_r7[0x13] + 0x20) + iVar16;
            if (iVar22 == 0) {
              iVar11 = unaff_r7[0x13];
              iVar22 = FUN_0c2e39a8(iVar11,unaff_r7[0x16]);
              unaff_r7[0x16] = iVar22;
              uVar23 = FUN_0c2e39a8(iVar11,uVar23);
            }
          }
          if ((int)(unaff_r7[0x16] | uVar23) < 0) goto LAB_0c2e9c3e;
          if (*(char *)(unaff_r7[0x13] + 0x2e) == '\0') {
            iVar16 = unaff_r7[0x13];
            FUN_0c2db3a0(*(undefined4 *)(iVar16 + 0xc));
            uVar18 = *(undefined4 *)(iVar16 + 4);
            unaff_r7[0x13] = iVar16;
            unaff_r5 = FUN_0c2e4d04(uVar18,unaff_r7[0x16],unaff_r7 + 0x61);
            if (unaff_r5 == 0) {
              puVar13 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
              piVar5 = *(int **)(unaff_r7[0x13] + 0x24);
              uVar18 = *puVar13;
              uVar6 = puVar13[1];
              unaff_r7[0x11] = *piVar5;
              unaff_r7[0x16] = piVar5[1];
              FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
              iVar16 = *(int *)(unaff_r7[0x13] + 4);
              unaff_r7[0x2a] = unaff_r7[0x62];
              unaff_r7[0x2b] = unaff_r7[99] - unaff_r7[0x62];
              piVar5 = *(int **)(*(int *)(iVar16 + 0x80) + 0x34);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 4))(piVar5[1],unaff_r7 + 0x2a);
              }
              puVar13 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
              if (*(char *)((int)unaff_r7 + 99) == '\0') {
                uVar18 = *puVar13;
                uVar6 = puVar13[1];
                piVar5 = *(int **)(unaff_r7[0x13] + 0x24);
                iVar16 = piVar5[1];
                unaff_r7[0x11] = *piVar5;
                unaff_r7[0x16] = iVar16;
              }
              iVar16 = unaff_r7[0x13];
              *puVar13 = 0;
              *(undefined4 *)(*(int *)(iVar16 + 0x20) + 4) = 0;
              unaff_r5 = FUN_0c2e4d04(*(undefined4 *)(iVar16 + 4),uVar23,unaff_r7 + 0x61);
              if (unaff_r5 == 0) {
                FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                iVar16 = *(int *)(unaff_r7[0x13] + 4);
                unaff_r7[0x2a] = unaff_r7[0x62];
                unaff_r7[0x2b] = unaff_r7[99] - unaff_r7[0x62];
                piVar5 = *(int **)(*(int *)(iVar16 + 0x80) + 0x34);
                if (piVar5 != (int *)0x0) {
                  (**(code **)(*piVar5 + 4))(piVar5[1],unaff_r7 + 0x2a);
                }
                iVar16 = unaff_r7[0x13];
                puVar13 = *(undefined4 **)(iVar16 + 0x20);
                *puVar13 = uVar18;
                puVar13[1] = uVar6;
                piVar5 = *(int **)(iVar16 + 0x24);
                *piVar5 = unaff_r7[0x11];
                piVar5[1] = unaff_r7[0x16];
              }
            }
          }
          else {
            iVar11 = *(int *)(unaff_r7[0x13] + 8);
            iVar22 = **(int **)(iVar11 + 0x9c);
            unaff_r5 = FUN_0c2db2e8(iVar22,2);
            if (unaff_r5 == 0) {
              iVar27 = unaff_r7[0x12];
              piVar5 = *(int **)(iVar22 + 0x58);
              iVar24 = unaff_r7[0x16];
              *(undefined2 *)(piVar5 + 1) = 0x202;
              *piVar5 = iVar24;
              piVar5[2] = 0;
              piVar5[3] = 0;
              piVar5[8] = uVar23;
              *(undefined2 *)(piVar5 + 9) = 2;
              iVar16 = FUN_0c2da9e8(iVar16 - iVar27);
              piVar5[10] = iVar16 >> 0x10;
              iVar16 = FUN_0c2da9e8(unaff_r7[0x15]);
              piVar5[0xb] = iVar16 >> 0x10;
              *(undefined4 *)(iVar11 + 0x80) = 2;
              *(undefined4 *)(iVar11 + 0x84) = *(undefined4 *)(iVar22 + 0x34);
              *(undefined4 *)(iVar11 + 0x48) = 0x636f6d70;
              *(undefined4 *)(iVar22 + 0x54) = 2;
            }
          }
          goto LAB_0c2e9c40;
        }
LAB_0c2e9c3e:
        unaff_r5 = 0x12;
        goto LAB_0c2e9c40;
      case 7:
        goto code_r0x0c2eb6b6;
      default:
        goto FUN_0c2e885e;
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
        iVar16 = FUN_0c2e2be0();
        unaff_r7[0x12] = iVar16;
        uVar29 = FUN_0c2e2be0();
        iVar16 = unaff_r10[2];
        iVar22 = unaff_r10[3];
        unaff_r7[3] = (int)uVar29;
        switch((int)((ulonglong)uVar29 >> 0x20)) {
        case 0:
          if ((unaff_r7[3] != 3) ||
             ((unaff_r7[0x11] != 0 &&
              ((*(int *)(unaff_r7[0x13] + 0x1d4) == 0 || (*(int *)(unaff_r7[0x13] + 0x1d8) != 7)))))
             ) goto LAB_0c2e9c3e;
          uVar18 = FUN_0c2e4de8();
          FUN_0c2e4de8(uVar18,unaff_r7[0xfb6]);
          unaff_r7[3] = 2;
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          break;
        case 1:
          if (unaff_r7[3] != 0) goto LAB_0c2e9c3e;
          iVar16 = unaff_r7[0x11];
          if (iVar16 == 0) goto code_r0x0c2ebc26;
          iVar16 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),6);
          unaff_r7[0x12] = iVar16;
          if (iVar16 != 0) {
            unaff_r5 = unaff_r7[3];
            iVar16 = *(int *)(unaff_r7[0x17] + 4);
            goto LAB_0c2e8954;
          }
          iVar16 = unaff_r7[0x13];
          *(int *)(iVar16 + 0x1d8) = unaff_r7[3];
          *(undefined4 *)(iVar16 + 0x1d4) = 1;
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          break;
        case 2:
          if (unaff_r7[3] == 0) {
            iVar16 = unaff_r7[0x11];
            if (iVar16 == 0) goto code_r0x0c2ebc26;
            if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) {
              iVar16 = *(int *)(unaff_r7[0x13] + 0x1d8);
              *(int *)(unaff_r7[0x13] + 0x1d8) = iVar16 + 1;
              if (5 < iVar16 - 1U) goto code_r0x0c2ec04c;
              iVar22 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),1);
              unaff_r7[3] = iVar22;
              if (iVar22 == 0) {
                iVar22 = unaff_r7[0xfb6];
                if (iVar16 < 4) {
                  unaff_r7[iVar16 * 2 + 0x1b] = unaff_r7[0xfb5];
                  unaff_r7[iVar16 * 2 + 0x1c] = iVar22;
                  if (iVar16 != 3) goto code_r0x0c2ec04c;
                }
                else {
                  iVar11 = (iVar16 + -3) * 2;
                  unaff_r7[iVar11 + 0x1b] = unaff_r7[0xfb5];
                  unaff_r7[iVar11 + 0x1c] = iVar22;
                  if (iVar16 != 6) {
code_r0x0c2ec04c:
                    iVar16 = unaff_r7[3];
                    goto code_r0x0c2ebc26;
                  }
                }
                FUN_0c2e74e8(unaff_r7 + 0x428,unaff_r7[0x1d],unaff_r7[0x1e],unaff_r7[0x1f]);
                goto code_r0x0c2ebc24;
              }
            }
          }
          goto LAB_0c2e9c3e;
        case 3:
          if (unaff_r7[3] != 1) goto LAB_0c2e9c3e;
          iVar16 = unaff_r7[0x11];
          if (iVar16 == 0) goto code_r0x0c2ebc26;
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
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          break;
        default:
          if ((unaff_r7[3] < 0) || (unaff_r7[0x12] < 0)) goto LAB_0c2e9c3e;
          iVar16 = unaff_r7[3];
          if (2 < iVar16) {
            iVar16 = 3;
          }
          unaff_r7[0x12] = iVar16;
          piVar5 = unaff_r7 + iVar16 + 0x1a;
          while (unaff_r7 + 0x1a != piVar5) {
            uVar29 = FUN_0c2e4288();
            piVar5 = (int *)((int)((ulonglong)uVar29 >> 0x20) + -4);
            *piVar5 = (int)uVar29;
          }
          unaff_r7[3] = 0;
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          break;
        case 0xc:
        case 0xd:
          unaff_r10[3] = iVar16;
          unaff_r7[0x12] = 0;
          unaff_r7[3] = 0;
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          break;
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
          puVar4 = *(uint **)(unaff_r7[0x13] + 0x280);
          if (puVar4 != (uint *)0x0) {
            iVar11 = unaff_r7[0x12] + -0xd;
            if (unaff_r7[0x12] == 0x12) {
              iVar11 = 6;
            }
            if (unaff_r7[3] == iVar11 * *puVar4) {
              iVar22 = (iVar22 - iVar16 >> 3) - unaff_r7[3];
              iVar16 = iVar22 + iVar11;
              unaff_r7[0x12] = iVar16;
              while( true ) {
                FUN_0c2e4234();
                uVar23 = 0;
                while( true ) {
                  iVar24 = unaff_r7[0x12] + uVar23;
                  uVar23 = uVar23 + 1;
                  if (*puVar4 <= uVar23) break;
                  FUN_0c2e4234();
                }
                iVar22 = iVar22 + 1;
                uVar18 = FUN_0c2e4da8();
                if (iVar22 == iVar16) break;
                unaff_r7[0x12] = iVar24;
              }
              FUN_0c2e41fc(uVar18,unaff_r7[3] - iVar11);
              unaff_r7[0x12] = 0;
              unaff_r7[3] = iVar11;
              pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
              pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
              break;
            }
          }
          goto LAB_0c2e9c3e;
        case 0x13:
          if ((unaff_r7[3] == 1) && (*(int *)(unaff_r7[0x13] + 0x280) != 0)) {
            uVar29 = FUN_0c2e2be0();
            piVar5 = (int *)((ulonglong)uVar29 >> 0x20);
            iVar16 = (int)uVar29;
            if ((-1 < iVar16) &&
               (iVar22 = *piVar5, (uint)(iVar22 + iVar16) <= *(uint *)(unaff_r7[0x13] + 0x288))) {
              func_0x0c595e30(*(int *)(unaff_r7[0x13] + 0x284) + iVar16 * 4,piVar5[0x22],iVar22 << 2
                             );
              unaff_r7[3] = 0;
              unaff_r7[0x12] = 0;
              pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
              pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
              break;
            }
          }
          goto LAB_0c2e9c3e;
        case 0x14:
          if (unaff_r7[3] != 2) goto LAB_0c2e9c3e;
          FUN_0c2e4288();
          FUN_0c2e4288();
code_r0x0c2ebbd0:
          FUN_0c2e4de8();
          unaff_r7[0x12] = 0;
          unaff_r7[3] = 1;
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          break;
        case 0x15:
          if (unaff_r7[3] == 2) {
            FUN_0c2e4288();
            FUN_0c2e4288();
            goto code_r0x0c2ebbd0;
          }
          goto LAB_0c2e9c3e;
        case 0x16:
          if (unaff_r7[3] == 2) {
            FUN_0c2e4288();
            FUN_0c2e4288();
            goto code_r0x0c2ebbd0;
          }
          goto LAB_0c2e9c3e;
        case 0x17:
          if (unaff_r7[3] == 2) {
            FUN_0c2e4288();
            FUN_0c2e4288();
            if (extraout_r1 != 0) {
              FUN_0c2dac90();
              goto code_r0x0c2ebbd0;
            }
          }
          goto LAB_0c2e9c3e;
        case 0x18:
          if (((unaff_r7[3] != 2) || (*(int *)(unaff_r7[0x13] + 0x280) == 0)) ||
             ((uVar23 = FUN_0c2e2be0(), (int)uVar23 < 0 ||
              (*(uint *)(unaff_r7[0x13] + 0x288) <= uVar23)))) goto LAB_0c2e9c3e;
          iVar16 = *(int *)(unaff_r7[0x13] + 0x284);
          uVar29 = FUN_0c2e4288();
          *(int *)(iVar16 + (int)((ulonglong)uVar29 >> 0x20) * 4) = (int)uVar29;
          unaff_r7[3] = 0;
          unaff_r7[0x12] = 0;
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          break;
        case 0x19:
          if ((((unaff_r7[3] != 1) || (*(int *)(unaff_r7[0x13] + 0x280) == 0)) ||
              (uVar23 = FUN_0c2e2be0(), (int)uVar23 < 0)) ||
             (*(uint *)(unaff_r7[0x13] + 0x288) <= uVar23)) goto LAB_0c2e9c3e;
          FUN_0c2e4de8();
code_r0x0c2ebc24:
          iVar16 = 0;
code_r0x0c2ebc26:
          unaff_r7[0x12] = iVar16;
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          break;
        case 0x1b:
          if (unaff_r7[3] == 4) {
            FUN_0c2e4288();
            FUN_0c2e4288();
            FUN_0c2e4288();
            FUN_0c2e4288();
            goto code_r0x0c2ebbd0;
          }
          goto LAB_0c2e9c3e;
        case 0x1c:
          if (unaff_r7[3] != 0) goto LAB_0c2e9c3e;
          uVar23 = *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288);
          uVar23 = uVar23 ^ uVar23 << 0xd;
          uVar23 = uVar23 ^ uVar23 >> 0x11;
          *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288) = uVar23 ^ uVar23 << 5;
          FUN_0c2e4de8();
          unaff_r7[0x12] = unaff_r7[3];
          unaff_r7[3] = 1;
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
        }
        break;
      case 0x11:
        if (0 < unaff_r7[3]) {
LAB_0c2eb322:
          unaff_r7[3] = unaff_r7[3] + -1;
          pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
          break;
        }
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
        goto FUN_0c2eb9e8;
      case 0x1b:
        goto FUN_0c2eb9cc;
      case 0x1c:
        goto FUN_0c2ebaa4;
      case 0x1d:
        goto FUN_0c2eba72;
      case 0x1e:
        goto FUN_0c2eb480;
      case 0x21:
        if (unaff_r7[0x11] == 0) goto FUN_0c2e885e;
        iVar16 = FUN_0c2e4288();
        unaff_r7[0xfb6] = iVar16;
        iVar16 = FUN_0c2e4288();
        unaff_r7[0xfb5] = iVar16;
        *(undefined4 *)(unaff_r7[0x13] + 0x1d4) = 0;
        iVar16 = unaff_r10[2];
        goto LAB_0c2e8862;
      }
      goto LAB_0c2e8700;
    case 0xd:
      iVar16 = unaff_r10[2];
      if (cVar19 == '\0') break;
      iVar22 = unaff_r10[3];
      piVar5 = *(int **)(unaff_r7[0x13] + 0x24);
      if (iVar22 == iVar16) {
        piVar25 = (int *)unaff_r10[1];
        if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
          *piVar25 = 0xa1;
        }
        iVar16 = 0;
      }
      else {
        unaff_r10[3] = iVar22 + -8;
        if (*(char *)(iVar22 + -4) == '\x01') {
          iVar16 = *(int *)(iVar22 + -8) + 0x2000 + (*(int *)(iVar22 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar16 = *(int *)(iVar22 + -8);
          if (*(char *)(iVar22 + -4) == '\x02') {
            iVar16 = iVar16 << 0x10;
          }
        }
      }
      *piVar5 = iVar16;
      *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
      iVar16 = unaff_r10[3];
      if (iVar16 == unaff_r10[2]) {
        piVar5 = (int *)unaff_r10[1];
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa1;
        }
        iVar22 = 0;
      }
      else {
        unaff_r10[3] = iVar16 + -8;
        if (*(char *)(iVar16 + -4) == '\x01') {
          iVar22 = *(int *)(iVar16 + -8) + 0x2000 + (*(int *)(iVar16 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar22 = *(int *)(iVar16 + -8);
          if (*(char *)(iVar16 + -4) == '\x02') {
            iVar22 = iVar22 << 0x10;
          }
        }
      }
      iVar16 = unaff_r7[0x13];
      piVar5 = *(int **)(iVar16 + 0x20);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      *piVar5 = *piVar5 + iVar22;
      if (*(char *)(iVar16 + 0x2f) != '\0') goto LAB_0c2e9c40;
      if (unaff_r7[0x11] == 0) goto FUN_0c2e885e;
      unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar22;
      iVar16 = unaff_r10[2];
      break;
    case 0xe:
      if ((cVar19 != '\0') && (unaff_r7[0x11] == 0)) {
        FUN_0c2e7434(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
        unaff_r7[0x24] = 0;
        unaff_r7[0x25] = 0;
        *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
        unaff_r7[0x26] = 0;
        unaff_r7[0x27] = 0;
        unaff_r7[0x23] = unaff_r7[10];
        unaff_r7[0x3e] = 0;
        unaff_r7[0x36] = 0;
        iVar16 = unaff_r7[0xe];
        unaff_r7[0x28] = 0;
        unaff_r7[0x29] = 0;
        if (iVar16 < 1) goto LAB_0c2e9606;
        iVar11 = iVar16 + -1;
        iVar24 = unaff_r7[9] + iVar11 * 0x10;
        iVar27 = unaff_r7[0x17];
        iVar16 = iVar16 + -2;
        iVar22 = iVar24;
        if (iVar11 < 0x11) goto LAB_0c2e95fe;
        goto LAB_0c2e95e4;
      }
      piVar5 = (int *)unaff_r10[2];
      if ((((int)unaff_r10[3] - (int)piVar5 & 0xffffffdfU) == 8) &&
         (*(char *)((int)unaff_r7 + 99) == '\0')) {
        if ((int *)unaff_r10[3] == piVar5) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x82;
          }
          iVar16 = 0;
        }
        else {
          iVar16 = *piVar5;
          if ((char)piVar5[1] == '\x01') {
            iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
          }
          else if ((char)piVar5[1] == '\x02') {
            iVar16 = iVar16 << 0x10;
          }
        }
        *(int *)unaff_r7[0xfb7] = iVar16 + unaff_r7[2];
      }
      cVar19 = *(char *)(unaff_r7[0x13] + 0x224);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      if (cVar19 != '\0') goto LAB_0c2e9c40;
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
      if (*(short *)(unaff_r7[0x17] + 8) != 0) goto LAB_0c2e9c40;
      iVar22 = unaff_r10[2];
      iVar16 = unaff_r10[3];
      if ((uint)(iVar16 - iVar22) < 9) goto LAB_0c2e9c40;
      if (unaff_r7[5] != 0) goto LAB_0c2e9c3e;
      if (iVar16 == iVar22) {
        piVar5 = (int *)unaff_r10[1];
        if (piVar5 == (int *)0x0) {
          iVar11 = unaff_r7[5];
LAB_0c2eb684:
          iVar24 = iVar16;
          if (piVar5 != (int *)0x0) goto LAB_0c2eb686;
        }
        else {
          if (*piVar5 == 0) {
            *piVar5 = 0xa1;
LAB_0c2eaff4:
            iVar11 = 0;
            iVar22 = unaff_r10[2];
            goto LAB_0c2eaffa;
          }
          iVar11 = unaff_r7[5];
LAB_0c2eb686:
          iVar24 = iVar16;
          if (*piVar5 == 0) {
            *piVar5 = 0xa1;
            iVar22 = unaff_r10[2];
            uVar18 = 0;
            goto LAB_0c2eb020;
          }
        }
        uVar18 = 0;
LAB_0c2eb68c:
        piVar5 = (int *)unaff_r10[1];
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa1;
          iVar22 = unaff_r10[2];
          iVar24 = unaff_r10[3];
        }
        iVar16 = 0;
      }
      else {
        if (*(char *)(iVar16 + -4) == '\x02') {
          unaff_r10[3] = iVar16 + -8;
          iVar11 = *(int *)(iVar16 + -8);
LAB_0c2eaffa:
          iVar16 = unaff_r10[3];
          if (iVar16 == iVar22) {
            piVar5 = (int *)unaff_r10[1];
            goto LAB_0c2eb684;
          }
          if (*(char *)(iVar16 + -4) != '\x02') {
            piVar5 = (int *)unaff_r10[1];
            goto LAB_0c2eb260;
          }
          unaff_r10[3] = iVar16 + -8;
          uVar18 = *(undefined4 *)(iVar16 + -8);
LAB_0c2eb020:
          iVar24 = unaff_r10[3];
          iVar16 = iVar24;
          if (iVar24 == iVar22) goto LAB_0c2eb68c;
        }
        else {
          piVar5 = (int *)unaff_r10[1];
          if (piVar5 == (int *)0x0) {
            iVar11 = unaff_r7[5];
          }
          else {
            if (*piVar5 == 0) {
              *piVar5 = 0xa0;
              goto LAB_0c2eaff4;
            }
            iVar11 = unaff_r7[5];
LAB_0c2eb260:
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0xa0;
              iVar22 = unaff_r10[2];
              uVar18 = 0;
              goto LAB_0c2eb020;
            }
          }
          uVar18 = 0;
        }
        iVar24 = iVar16 + -8;
        unaff_r10[3] = iVar24;
        if (*(char *)(iVar16 + -4) == '\x01') {
          iVar16 = *(int *)(iVar16 + -8) + 0x2000 + (*(int *)(iVar16 + -8) >> 0x1f) >> 0xe;
        }
        else if (*(char *)(iVar16 + -4) == '\x02') {
          iVar16 = *(int *)(iVar16 + -8) << 0x10;
        }
        else {
          iVar16 = *(int *)(iVar16 + -8);
        }
      }
      unaff_r7[0xfb6] = iVar16;
      if (iVar24 == iVar22) {
        piVar5 = (int *)unaff_r10[1];
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa1;
        }
        iVar16 = 0;
      }
      else {
        unaff_r10[3] = iVar24 + -8;
        if (*(char *)(iVar24 + -4) == '\x01') {
          iVar16 = *(int *)(iVar24 + -8) + 0x2000 + (*(int *)(iVar24 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar16 = *(int *)(iVar24 + -8);
          if (*(char *)(iVar24 + -4) == '\x02') {
            iVar16 = iVar16 << 0x10;
          }
        }
      }
      iVar22 = unaff_r7[0x13];
      unaff_r7[0xfb5] = iVar16;
      unaff_r5 = FUN_0c2e33ac(iVar22,iVar11,unaff_r7 + 0x61);
      if (unaff_r5 != 0) goto LAB_0c2e9c40;
      FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
      (**(code **)(iVar22 + 0x254))
                (*(undefined4 *)(iVar22 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
      unaff_r5 = FUN_0c2e33ac(iVar22,uVar18,unaff_r7 + 0x61);
      if (unaff_r5 != 0) goto LAB_0c2e9c40;
      iVar16 = unaff_r7[0x17];
      FUN_0c2e842c(iVar16,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
      (**(code **)(unaff_r7[0x13] + 0x254))
                (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
      iVar16 = *(int *)(iVar16 + 4);
      goto LAB_0c2e8954;
    case 0xf:
      if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto FUN_0c2e885e;
      if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c2ea308;
      iVar16 = unaff_r10[2];
      iVar22 = unaff_r10[3];
      if (iVar22 == iVar16) {
        piVar5 = (int *)unaff_r10[1];
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa1;
        }
LAB_0c2e9542:
        iVar22 = 0;
      }
      else {
        if (*(char *)(iVar22 + -4) != '\x02') {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa0;
          }
          goto LAB_0c2e9542;
        }
        unaff_r10[3] = iVar22 + -8;
        iVar22 = *(int *)(iVar22 + -8);
        if (iVar22 < 0) break;
      }
      *(int *)(unaff_r7[0x17] + 0x78) = iVar22;
      iVar16 = unaff_r10[2];
      break;
    case 0x10:
      if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto FUN_0c2e885e;
      iVar16 = unaff_r7[0x17];
      if (*(int *)(iVar16 + 0x60) == 0) goto LAB_0c2ea308;
      iVar22 = (**(code **)(*(int *)(iVar16 + 0x224) + 0xc))
                         (iVar16 + 0x5c,*(undefined4 *)(iVar16 + 0x78),
                          *(undefined4 *)(iVar16 + 0x7c),*(undefined4 *)(iVar16 + 0x80));
      if ((iVar22 == 0) ||
         (unaff_r5 = (**(code **)(*(int *)(iVar16 + 0x224) + 0x10))
                               (iVar16 + 0x5c,*(undefined4 *)(iVar16 + 0x78),
                                *(undefined4 *)(iVar16 + 0x7c),*(undefined4 *)(iVar16 + 0x80)),
         unaff_r5 == 0)) {
        iVar22 = unaff_r10[2];
        iVar16 = unaff_r10[3];
        if (iVar16 == iVar22) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa1;
            iVar16 = unaff_r10[3];
          }
LAB_0c2ea796:
          unaff_r10[3] = iVar16;
        }
        else {
          if (*(char *)(iVar16 + -4) != '\x02') {
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0xa0;
              iVar16 = unaff_r10[3];
            }
            goto LAB_0c2ea796;
          }
          unaff_r10[3] = iVar16 + -8;
          uVar23 = *(uint *)(iVar16 + -8);
          unaff_r7[0xf] = iVar16 + -8;
          if ((uint)unaff_r7[8] < uVar23) goto LAB_0c2e9c3e;
          iVar11 = *(int *)(unaff_r7[0x17] + 0x70) * uVar23;
          iVar16 = unaff_r7[0xf] - iVar22;
          uVar15 = (iVar16 >> 3) - iVar11;
          uVar7 = uVar23 + uVar15;
          if (uVar23 == 0) {
            iVar16 = unaff_r7[0xf];
            goto LAB_0c2ea796;
          }
          *unaff_r7 = iVar11;
          unaff_r7[1] = uVar23;
          unaff_r7[0xb] = uVar7;
          do {
            uVar23 = iVar16 >> 3;
            piVar5 = *(int **)(unaff_r7[0x17] + 0x74);
            if (uVar15 < uVar23) {
              cVar19 = *(char *)(iVar22 + uVar15 * 8 + 4);
              iVar11 = *(int *)(iVar22 + uVar15 * 8);
              if (cVar19 == '\x01') {
                iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar11 = iVar11 << 0x10;
              }
            }
            else {
              piVar25 = (int *)unaff_r10[1];
              if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                iVar11 = 0;
              }
              else {
                *piVar25 = 0x82;
                iVar16 = unaff_r10[3];
                iVar22 = unaff_r10[2];
                unaff_r7[0xf] = iVar16;
                iVar16 = iVar16 - iVar22;
                uVar23 = iVar16 >> 3;
                iVar11 = 0;
              }
            }
            uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
            if (1 < uVar26) {
              iVar24 = 1 - uVar7;
              unaff_r7[0xc] = uVar15;
              uVar15 = uVar7;
              do {
                piVar5 = piVar5 + 1;
                uVar23 = iVar16 >> 3;
                iVar27 = *piVar5;
                uVar7 = uVar15 + 1;
                if (uVar15 < uVar23) {
                  cVar19 = *(char *)(iVar22 + uVar15 * 8 + 4);
                  iVar21 = *(int *)(iVar22 + uVar15 * 8);
                  if (cVar19 == '\x01') {
                    iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                  }
                  else if (cVar19 == '\x02') {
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
                    iVar22 = unaff_r10[2];
                    unaff_r7[0xf] = unaff_r10[3];
                    uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
                    iVar16 = unaff_r7[0xf] - iVar22;
                    uVar23 = iVar16 >> 3;
                    iVar21 = 0;
                  }
                }
                lVar2 = (longlong)iVar21 * (longlong)iVar27 +
                        (ulonglong)((int)((longlong)iVar21 * (longlong)iVar27 >> 0x3f) + 0x8000);
                iVar11 = iVar11 + ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
                uVar15 = uVar7;
              } while (iVar24 + uVar7 < uVar26);
              uVar15 = unaff_r7[0xc];
            }
            if (uVar23 < uVar15) {
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x82;
                goto LAB_0c2ea836;
              }
            }
            else {
              *(int *)(iVar22 + uVar15 * 8) = iVar11;
              *(undefined1 *)(unaff_r10[2] + uVar15 * 8 + 4) = 0;
LAB_0c2ea836:
              iVar16 = unaff_r10[3];
              iVar22 = unaff_r10[2];
              unaff_r7[0xf] = iVar16;
              iVar16 = iVar16 - iVar22;
              uVar23 = iVar16 >> 3;
            }
            uVar15 = uVar15 + 1;
          } while (unaff_r7[0xb] != uVar15);
          if ((uint)(*unaff_r7 - unaff_r7[1]) <= uVar23) {
            iVar16 = unaff_r7[0xf] + (*unaff_r7 - unaff_r7[1]) * -8;
            goto LAB_0c2ea796;
          }
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0xa1;
          }
        }
        *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
        pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      }
      iVar16 = *(int *)(unaff_r7[0x17] + 4);
      goto LAB_0c2e8954;
    case 0x13:
    case 0x14:
      iVar16 = unaff_r10[2];
      if ((8 < (uint)(unaff_r10[3] - iVar16)) && ((char)unaff_r7[0x24] != '\0')) break;
      FUN_0c2e78f4(unaff_r7[0x17]);
      if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
      uVar7 = unaff_r7[0x3e] + unaff_r7[0x36];
      uVar20 = 0;
      if (uVar23 == 0x13) {
        if (uVar7 < 0x61) {
          uVar23 = uVar7 + 7 >> 3;
          unaff_r7[0x25] = uVar7;
          unaff_r7[0x26] = uVar23;
          *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
          if (uVar7 != 0) {
            puVar13 = (undefined4 *)unaff_r7[0x16];
            puVar12 = (undefined1 *)puVar13[3];
            if (puVar12 < (undefined1 *)puVar13[2]) {
              puVar13[3] = puVar12 + 1;
              uVar23 = unaff_r7[0x26];
              uVar9 = *puVar12;
            }
            else {
              piVar5 = (int *)*puVar13;
              uVar9 = uVar20;
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x55;
                uVar23 = unaff_r7[0x26];
              }
            }
            *(undefined1 *)(unaff_r7 + 0x27) = uVar9;
            if (1 < uVar23) {
              puVar13 = (undefined4 *)unaff_r7[0x16];
              puVar12 = (undefined1 *)puVar13[3];
              if (puVar12 < (undefined1 *)puVar13[2]) {
                puVar13[3] = puVar12 + 1;
                uVar9 = *puVar12;
                uVar23 = unaff_r7[0x26];
              }
              else {
                piVar5 = (int *)*puVar13;
                if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                  uVar9 = 0;
                }
                else {
                  *piVar5 = 0x55;
                  uVar23 = unaff_r7[0x26];
                  uVar9 = 0;
                }
              }
              *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar9;
              if (2 < uVar23) {
                puVar13 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar13[3];
                if (puVar12 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar12 + 1;
                  uVar9 = *puVar12;
                  uVar23 = unaff_r7[0x26];
                }
                else {
                  piVar5 = (int *)*puVar13;
                  if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                    uVar9 = 0;
                  }
                  else {
                    *piVar5 = 0x55;
                    uVar23 = unaff_r7[0x26];
                    uVar9 = 0;
                  }
                }
                *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar9;
                if (3 < uVar23) {
                  puVar13 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar13[3];
                  if (puVar12 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar12 + 1;
                    uVar9 = *puVar12;
                    uVar23 = unaff_r7[0x26];
                  }
                  else {
                    piVar5 = (int *)*puVar13;
                    if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                      uVar9 = 0;
                    }
                    else {
                      *piVar5 = 0x55;
                      uVar23 = unaff_r7[0x26];
                      uVar9 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar9;
                  if (4 < uVar23) {
                    puVar13 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar13[3];
                    if (puVar12 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar12 + 1;
                      uVar9 = *puVar12;
                      uVar23 = unaff_r7[0x26];
                    }
                    else {
                      piVar5 = (int *)*puVar13;
                      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                        uVar9 = 0;
                      }
                      else {
                        *piVar5 = 0x55;
                        uVar23 = unaff_r7[0x26];
                        uVar9 = 0;
                      }
                    }
                    *(undefined1 *)(unaff_r7 + 0x28) = uVar9;
                    if (5 < uVar23) {
                      puVar13 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar13[3];
                      if (puVar12 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar12 + 1;
                        uVar9 = *puVar12;
                        uVar23 = unaff_r7[0x26];
                      }
                      else {
                        piVar5 = (int *)*puVar13;
                        if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                          uVar9 = 0;
                        }
                        else {
                          *piVar5 = 0x55;
                          uVar23 = unaff_r7[0x26];
                          uVar9 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar9;
                      if (6 < uVar23) {
                        puVar13 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar13[3];
                        if (puVar12 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar12 + 1;
                          uVar9 = *puVar12;
                          uVar23 = unaff_r7[0x26];
                        }
                        else {
                          piVar5 = (int *)*puVar13;
                          if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                            uVar9 = 0;
                          }
                          else {
                            *piVar5 = 0x55;
                            uVar23 = unaff_r7[0x26];
                            uVar9 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar9;
                        if (7 < uVar23) {
                          puVar13 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar13[3];
                          if (puVar12 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar12 + 1;
                            uVar9 = *puVar12;
                            uVar23 = unaff_r7[0x26];
                          }
                          else {
                            piVar5 = (int *)*puVar13;
                            if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                              uVar9 = 0;
                            }
                            else {
                              *piVar5 = 0x55;
                              uVar23 = unaff_r7[0x26];
                              uVar9 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar9;
                          if (8 < uVar23) {
                            puVar13 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar13[3];
                            if (puVar12 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar12 + 1;
                              uVar9 = *puVar12;
                              uVar23 = unaff_r7[0x26];
                            }
                            else {
                              piVar5 = (int *)*puVar13;
                              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                                uVar9 = 0;
                              }
                              else {
                                *piVar5 = 0x55;
                                uVar23 = unaff_r7[0x26];
                                uVar9 = 0;
                              }
                            }
                            *(undefined1 *)(unaff_r7 + 0x29) = uVar9;
                            if (9 < uVar23) {
                              puVar13 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar13[3];
                              if (puVar12 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar12 + 1;
                                uVar9 = *puVar12;
                                uVar23 = unaff_r7[0x26];
                              }
                              else {
                                piVar5 = (int *)*puVar13;
                                if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                                  uVar9 = 0;
                                }
                                else {
                                  *piVar5 = 0x55;
                                  uVar23 = unaff_r7[0x26];
                                  uVar9 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar9;
                              if (10 < uVar23) {
                                puVar13 = (undefined4 *)unaff_r7[0x16];
                                puVar12 = (undefined1 *)puVar13[3];
                                if (puVar12 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar12 + 1;
                                  uVar9 = *puVar12;
                                  uVar23 = unaff_r7[0x26];
                                }
                                else {
                                  piVar5 = (int *)*puVar13;
                                  if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                                    uVar9 = 0;
                                  }
                                  else {
                                    *piVar5 = 0x55;
                                    uVar23 = unaff_r7[0x26];
                                    uVar9 = 0;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar9;
                                if (0xb < uVar23) {
                                  puVar13 = (undefined4 *)unaff_r7[0x16];
                                  puVar12 = (undefined1 *)puVar13[3];
                                  if (puVar12 < (undefined1 *)puVar13[2]) {
                                    puVar13[3] = puVar12 + 1;
                                    uVar20 = *puVar12;
                                  }
                                  else {
                                    piVar5 = (int *)*puVar13;
                                    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                      *piVar5 = 0x55;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa7) = uVar20;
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
          goto FUN_0c2e885e;
        }
        piVar5 = (int *)unaff_r7[0x23];
        if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto FUN_0c2e885e;
        *piVar5 = 0x12;
        iVar16 = unaff_r10[2];
      }
      else {
        func_0x0c596e18(unaff_r7 + 0x61,0,0xf1c);
        iVar16 = unaff_r7[0x17];
        unaff_r7[0x2a] = unaff_r7[10];
        unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
        uVar9 = *(undefined1 *)(iVar16 + 0xb8);
        unaff_r7[0x65] = unaff_r7[0x10];
        unaff_r7[0x2c] = 0;
        unaff_r7[0x2d] = 0;
        unaff_r7[0x2e] = 0;
        unaff_r7[0x2f] = 0;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x30] = 0;
        *(undefined1 *)((int)unaff_r7 + 0x191) = uVar9;
        unaff_r7[0x61] = iVar16;
        unaff_r7[0x62] = (int)(unaff_r7 + 3000);
        if (uVar7 < 0x61) {
          *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
          uVar23 = uVar7 + 7 >> 3;
          unaff_r7[0x2c] = uVar7;
          unaff_r7[0x2d] = uVar23;
          if (uVar7 != 0) {
            puVar13 = (undefined4 *)unaff_r7[0x16];
            puVar12 = (undefined1 *)puVar13[3];
            if (puVar12 < (undefined1 *)puVar13[2]) {
              puVar13[3] = puVar12 + 1;
              uVar9 = *puVar12;
            }
            else {
              piVar5 = (int *)*puVar13;
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x55;
              }
              uVar9 = 0;
            }
            *(undefined1 *)(unaff_r7 + 0x2e) = uVar9;
            if (uVar23 != 1) {
              puVar13 = (undefined4 *)unaff_r7[0x16];
              puVar12 = (undefined1 *)puVar13[3];
              if (puVar12 < (undefined1 *)puVar13[2]) {
                puVar13[3] = puVar12 + 1;
                uVar9 = *puVar12;
              }
              else {
                piVar5 = (int *)*puVar13;
                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                  *piVar5 = 0x55;
                }
                uVar9 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar9;
              if (uVar23 != 2) {
                puVar13 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar13[3];
                if (puVar12 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar12 + 1;
                  uVar9 = *puVar12;
                }
                else {
                  piVar5 = (int *)*puVar13;
                  if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                    *piVar5 = 0x55;
                  }
                  uVar9 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xba) = uVar9;
                if (uVar23 != 3) {
                  puVar13 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar13[3];
                  if (puVar12 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar12 + 1;
                    uVar9 = *puVar12;
                  }
                  else {
                    piVar5 = (int *)*puVar13;
                    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                      *piVar5 = 0x55;
                    }
                    uVar9 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar9;
                  if (uVar23 != 4) {
                    puVar13 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar13[3];
                    if (puVar12 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar12 + 1;
                      uVar9 = *puVar12;
                    }
                    else {
                      piVar5 = (int *)*puVar13;
                      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                        *piVar5 = 0x55;
                      }
                      uVar9 = 0;
                    }
                    *(undefined1 *)(unaff_r7 + 0x2f) = uVar9;
                    if (uVar23 != 5) {
                      puVar13 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar13[3];
                      if (puVar12 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar12 + 1;
                        uVar9 = *puVar12;
                      }
                      else {
                        piVar5 = (int *)*puVar13;
                        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                          *piVar5 = 0x55;
                        }
                        uVar9 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar9;
                      if (uVar23 != 6) {
                        puVar13 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar13[3];
                        if (puVar12 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar12 + 1;
                          uVar9 = *puVar12;
                        }
                        else {
                          piVar5 = (int *)*puVar13;
                          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                            *piVar5 = 0x55;
                          }
                          uVar9 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar9;
                        if (uVar23 != 7) {
                          puVar13 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar13[3];
                          if (puVar12 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar12 + 1;
                            uVar9 = *puVar12;
                          }
                          else {
                            piVar5 = (int *)*puVar13;
                            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                              *piVar5 = 0x55;
                            }
                            uVar9 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar9;
                          if (uVar23 != 8) {
                            puVar13 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar13[3];
                            if (puVar12 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar12 + 1;
                              uVar9 = *puVar12;
                            }
                            else {
                              piVar5 = (int *)*puVar13;
                              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                *piVar5 = 0x55;
                              }
                              uVar9 = 0;
                            }
                            *(undefined1 *)(unaff_r7 + 0x30) = uVar9;
                            if (uVar23 != 9) {
                              puVar13 = (undefined4 *)unaff_r7[0x16];
                              puVar12 = (undefined1 *)puVar13[3];
                              if (puVar12 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar12 + 1;
                                uVar9 = *puVar12;
                              }
                              else {
                                piVar5 = (int *)*puVar13;
                                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                  *piVar5 = 0x55;
                                }
                                uVar9 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar9;
                              if (uVar23 != 10) {
                                puVar13 = (undefined4 *)unaff_r7[0x16];
                                puVar12 = (undefined1 *)puVar13[3];
                                if (puVar12 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar12 + 1;
                                  uVar9 = *puVar12;
                                }
                                else {
                                  piVar5 = (int *)*puVar13;
                                  if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                    *piVar5 = 0x55;
                                  }
                                  uVar9 = 0;
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar9;
                                if (uVar23 == 0xc) {
                                  puVar13 = (undefined4 *)unaff_r7[0x16];
                                  puVar12 = (undefined1 *)puVar13[3];
                                  if (puVar12 < (undefined1 *)puVar13[2]) {
                                    puVar13[3] = puVar12 + 1;
                                    uVar20 = *puVar12;
                                  }
                                  else {
                                    piVar5 = (int *)*puVar13;
                                    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                                      *piVar5 = 0x55;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc3) = uVar20;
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
        else if (*(int *)(iVar16 + 4) == 0) {
          *(undefined4 *)(iVar16 + 4) = 0x12;
        }
        FUN_0c2e4320(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
        iVar16 = unaff_r10[2];
      }
      break;
    case 0x15:
      piVar5 = (int *)unaff_r10[2];
      if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar5)) &&
         (*(char *)((int)unaff_r7 + 99) == '\0')) {
        if ((int *)unaff_r10[3] == piVar5) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x82;
          }
          iVar16 = 0;
        }
        else {
          iVar16 = *piVar5;
          if ((char)piVar5[1] == '\x01') {
            iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
          }
          else if ((char)piVar5[1] == '\x02') {
            iVar16 = iVar16 << 0x10;
          }
        }
        *(int *)unaff_r7[0xfb7] = iVar16 + unaff_r7[2];
      }
      cVar19 = *(char *)(unaff_r7[0x13] + 0x224);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      if (cVar19 != '\0') goto LAB_0c2e9c40;
      iVar16 = unaff_r10[2];
      iVar22 = unaff_r10[3];
      if (iVar22 == iVar16) {
        piVar5 = (int *)unaff_r10[1];
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa1;
          iVar16 = unaff_r10[2];
          iVar24 = unaff_r10[3];
          iVar11 = 0;
          goto LAB_0c2e9206;
        }
        iVar11 = unaff_r7[0xfb6];
LAB_0c2ead24:
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa1;
        }
        iVar16 = 0;
      }
      else {
        iVar24 = iVar22 + -8;
        unaff_r10[3] = iVar24;
        if (*(char *)(iVar22 + -4) == '\x01') {
          iVar11 = *(int *)(iVar22 + -8) + 0x2000 + (*(int *)(iVar22 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar11 = *(int *)(iVar22 + -8);
          if (*(char *)(iVar22 + -4) == '\x02') {
            iVar11 = iVar11 << 0x10;
          }
        }
LAB_0c2e9206:
        iVar11 = iVar11 + unaff_r7[0xfb6];
        unaff_r7[0xfb6] = iVar11;
        if (iVar24 == iVar16) {
          piVar5 = (int *)unaff_r10[1];
          goto LAB_0c2ead24;
        }
        unaff_r10[3] = iVar24 + -8;
        if (*(char *)(iVar24 + -4) == '\x01') {
          iVar16 = *(int *)(iVar24 + -8) + 0x2000 + (*(int *)(iVar24 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar16 = *(int *)(iVar24 + -8);
          if (*(char *)(iVar24 + -4) == '\x02') {
            iVar16 = iVar16 << 0x10;
          }
        }
      }
      iVar22 = unaff_r7[0xfb5];
      unaff_r7[0xfb5] = iVar16 + iVar22;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
      FUN_0c2e7434(unaff_r7 + 0x428,iVar16 + iVar22,iVar11);
      iVar16 = unaff_r10[2];
      break;
    case 0x16:
      piVar5 = (int *)unaff_r10[2];
      if ((8 < (uint)((int)unaff_r10[3] - (int)piVar5)) && (*(char *)((int)unaff_r7 + 99) == '\0'))
      {
        if ((int *)unaff_r10[3] == piVar5) {
          piVar5 = (int *)unaff_r10[1];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x82;
          }
          iVar16 = 0;
        }
        else {
          iVar16 = *piVar5;
          if ((char)piVar5[1] == '\x01') {
            iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
          }
          else if ((char)piVar5[1] == '\x02') {
            iVar16 = iVar16 << 0x10;
          }
        }
        *(int *)unaff_r7[0xfb7] = iVar16 + unaff_r7[2];
      }
      cVar19 = *(char *)(unaff_r7[0x13] + 0x224);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      if (cVar19 != '\0') goto LAB_0c2e9c40;
      iVar16 = unaff_r10[3];
      if (iVar16 == unaff_r10[2]) {
        piVar5 = (int *)unaff_r10[1];
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0xa1;
        }
        iVar22 = 0;
      }
      else {
        unaff_r10[3] = iVar16 + -8;
        if (*(char *)(iVar16 + -4) == '\x01') {
          iVar22 = *(int *)(iVar16 + -8) + 0x2000 + (*(int *)(iVar16 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar22 = *(int *)(iVar16 + -8);
          if (*(char *)(iVar16 + -4) == '\x02') {
            iVar22 = iVar22 << 0x10;
          }
        }
      }
      iVar16 = unaff_r7[0xfb5];
      unaff_r7[0xfb5] = iVar22 + iVar16;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
      FUN_0c2e7434(unaff_r7 + 0x428,iVar22 + iVar16,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
      iVar16 = unaff_r10[2];
      break;
    case 0x19:
      iVar16 = unaff_r10[2];
      uVar7 = unaff_r10[3] - iVar16;
      uVar15 = 0;
      uVar23 = (int)uVar7 >> 3;
      if (0x30 < uVar7) {
        iVar11 = unaff_r7[0xfb5];
        iVar22 = unaff_r7[0xfb6];
        while( true ) {
          uVar7 = (int)uVar7 >> 3;
          if (uVar15 < uVar7) {
            cVar19 = *(char *)(iVar16 + uVar15 * 8 + 4);
            iVar24 = *(int *)(iVar16 + uVar15 * 8);
            if (cVar19 == '\x01') {
              iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
            }
            else if (cVar19 == '\x02') {
              iVar24 = iVar24 << 0x10;
            }
          }
          else {
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
              iVar24 = 0;
            }
            else {
              *piVar5 = 0x82;
              iVar16 = unaff_r10[2];
              uVar7 = unaff_r10[3] - iVar16 >> 3;
              iVar24 = 0;
            }
          }
          iVar11 = iVar11 + iVar24;
          uVar26 = uVar15 + 1;
          unaff_r7[0xfb5] = iVar11;
          if (uVar26 < uVar7) {
            iVar24 = *(int *)(iVar16 + uVar26 * 8);
            cVar19 = *(char *)(iVar16 + uVar26 * 8 + 4);
            if (cVar19 == '\x01') {
              iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
            }
            else if (cVar19 == '\x02') {
              iVar24 = iVar24 << 0x10;
            }
          }
          else {
            piVar5 = (int *)unaff_r10[1];
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
              *piVar5 = 0x82;
            }
            iVar24 = 0;
          }
          iVar22 = iVar22 + iVar24;
          unaff_r7[0xfb6] = iVar22;
          FUN_0c2e70c4(unaff_r7 + 0x428,iVar11,iVar22);
          uVar7 = uVar15 + 8;
          uVar15 = uVar15 + 2;
          if (uVar23 <= uVar7) break;
          iVar16 = unaff_r10[2];
          uVar7 = unaff_r10[3] - iVar16;
        }
        iVar16 = unaff_r10[2];
      }
      if (uVar15 < uVar23) {
        iVar22 = unaff_r7[0xfb5];
        uVar15 = uVar15 + 5;
        unaff_r7[0xf] = uVar23;
        iVar11 = unaff_r7[0xfb6];
        do {
          uVar23 = unaff_r10[3] - iVar16 >> 3;
          if (uVar23 <= uVar15 - 5) {
            piVar5 = (int *)unaff_r10[1];
            if (piVar5 == (int *)0x0) {
              iVar24 = 0;
              goto LAB_0c2ea054;
            }
            if (*piVar5 == 0) {
              *piVar5 = 0x82;
              iVar16 = unaff_r10[2];
              uVar23 = unaff_r10[3] - iVar16 >> 3;
              if (uVar15 - 4 < uVar23) goto LAB_0c2ea060;
              goto LAB_0c2ea184;
            }
            if (uVar15 - 4 < uVar23) goto LAB_0c2ea060;
LAB_0c2ea2c0:
            iVar24 = iVar22;
            if (uVar15 - 3 < uVar23) goto LAB_0c2ea086;
LAB_0c2ea2ca:
            iVar24 = iVar22;
            if (uVar23 <= uVar15 - 2) goto LAB_0c2ea2d4;
LAB_0c2ea0a8:
            iVar27 = uVar15 * 8 + -0x10;
            cVar19 = *(char *)(iVar16 + iVar27 + 4);
            iVar27 = *(int *)(iVar16 + iVar27);
            if (cVar19 == '\x01') {
              iVar27 = iVar11 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
            }
            else if (cVar19 == '\x02') {
              iVar27 = iVar11 + iVar27 * 0x10000;
            }
            else {
              iVar27 = iVar11 + iVar27;
            }
            if (uVar23 <= uVar15 - 1) goto LAB_0c2ea1fc;
            goto LAB_0c2ea0cc;
          }
          iVar24 = uVar15 * 8 + -0x28;
          cVar19 = *(char *)(iVar16 + iVar24 + 4);
          iVar24 = *(int *)(iVar16 + iVar24);
          if (cVar19 == '\x01') {
            iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
          }
          else if (cVar19 == '\x02') {
            iVar24 = iVar24 << 0x10;
          }
LAB_0c2ea054:
          iVar22 = iVar24 + iVar22;
          if (uVar15 - 4 < uVar23) {
LAB_0c2ea060:
            iVar24 = uVar15 * 8 + -0x20;
            cVar19 = *(char *)(iVar16 + iVar24 + 4);
            iVar24 = *(int *)(iVar16 + iVar24);
            if (cVar19 == '\x01') {
              iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
            }
            else if (cVar19 == '\x02') {
              iVar24 = iVar24 << 0x10;
            }
            iVar11 = iVar24 + iVar11;
            iVar24 = iVar22;
            if (uVar15 - 3 < uVar23) goto LAB_0c2ea086;
LAB_0c2ea1b0:
            piVar5 = (int *)unaff_r10[1];
            iVar24 = iVar22;
            if (piVar5 == (int *)0x0) goto LAB_0c2ea0a0;
            if (*piVar5 != 0) goto LAB_0c2ea2ca;
            *piVar5 = 0x82;
            iVar16 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar16 >> 3;
            if (uVar15 - 2 < uVar23) goto LAB_0c2ea0a8;
          }
          else {
LAB_0c2ea184:
            piVar5 = (int *)unaff_r10[1];
            iVar24 = iVar22;
            if (piVar5 == (int *)0x0) {
              if (uVar23 <= uVar15 - 3) goto LAB_0c2ea0a0;
            }
            else {
              if (*piVar5 != 0) goto LAB_0c2ea2c0;
              *piVar5 = 0x82;
              iVar16 = unaff_r10[2];
              uVar23 = unaff_r10[3] - iVar16 >> 3;
              if (uVar23 <= uVar15 - 3) goto LAB_0c2ea1b0;
            }
LAB_0c2ea086:
            iVar22 = uVar15 * 8 + -0x18;
            cVar19 = *(char *)(iVar16 + iVar22 + 4);
            iVar22 = *(int *)(iVar16 + iVar22);
            if (cVar19 == '\x01') {
              iVar22 = iVar24 + (iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe);
            }
            else if (cVar19 == '\x02') {
              iVar22 = iVar24 + iVar22 * 0x10000;
            }
            else {
              iVar22 = iVar24 + iVar22;
            }
LAB_0c2ea0a0:
            if (uVar15 - 2 < uVar23) goto LAB_0c2ea0a8;
          }
          piVar5 = (int *)unaff_r10[1];
          iVar27 = iVar11;
          if (piVar5 == (int *)0x0) {
            iVar21 = iVar11;
            if (uVar15 - 1 < uVar23) goto LAB_0c2ea0cc;
joined_r0x0c2ea4ec:
            iVar11 = iVar27;
            if (uVar15 < uVar23) goto LAB_0c2ea0ec;
          }
          else {
            if (*piVar5 == 0) {
              *piVar5 = 0x82;
              iVar16 = unaff_r10[2];
              uVar23 = unaff_r10[3] - iVar16 >> 3;
              if (uVar15 - 1 < uVar23) goto LAB_0c2ea0cc;
LAB_0c2ea1fc:
              piVar5 = (int *)unaff_r10[1];
              iVar21 = iVar11;
              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto joined_r0x0c2ea4ec;
              *piVar5 = 0x82;
              iVar16 = unaff_r10[2];
              uVar23 = unaff_r10[3] - iVar16 >> 3;
              iVar11 = iVar27;
            }
            else {
LAB_0c2ea2d4:
              iVar27 = iVar11;
              iVar21 = iVar11;
              if (uVar23 <= uVar15 - 1) goto joined_r0x0c2ea4ec;
LAB_0c2ea0cc:
              iVar21 = uVar15 * 8 + -8;
              cVar19 = *(char *)(iVar16 + iVar21 + 4);
              iVar3 = *(int *)(iVar16 + iVar21);
              iVar21 = iVar11;
              iVar11 = iVar27;
              if (cVar19 == '\x01') {
                iVar22 = iVar22 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
              }
              else if (cVar19 == '\x02') {
                iVar22 = iVar22 + iVar3 * 0x10000;
              }
              else {
                iVar22 = iVar3 + iVar22;
              }
            }
            if (uVar15 < uVar23) {
LAB_0c2ea0ec:
              cVar19 = *(char *)(iVar16 + uVar15 * 8 + 4);
              iVar16 = *(int *)(iVar16 + uVar15 * 8);
              if (cVar19 == '\x01') {
                iVar11 = iVar11 + (iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe);
              }
              else if (cVar19 == '\x02') {
                iVar11 = iVar11 + iVar16 * 0x10000;
              }
              else {
                iVar11 = iVar16 + iVar11;
              }
            }
            else {
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x82;
              }
            }
          }
          FUN_0c2e74e8(unaff_r7 + 0x428,iVar24,iVar21);
          unaff_r7[0xfb5] = iVar22;
          unaff_r7[0xfb6] = iVar11;
          uVar23 = uVar15 + 1;
          iVar16 = unaff_r10[2];
          uVar15 = uVar15 + 6;
        } while (uVar23 < (uint)unaff_r7[0xf]);
      }
      goto LAB_0c2e9c4c;
    case 0x1a:
      iVar22 = unaff_r10[2];
      iVar16 = unaff_r10[3] - iVar22;
      uVar7 = iVar16 >> 3 & 0xfffffffd;
      uVar23 = iVar16 >> 3 & 2;
      if (uVar23 < uVar7) {
        iVar11 = unaff_r7[0xfb5];
        iVar24 = unaff_r7[0xfb6];
        do {
          uVar15 = iVar16 >> 3;
          iVar16 = iVar11;
          if ((int)((uVar7 - uVar23) * -0x80000000) < 0) {
            if (uVar23 < uVar15) {
              cVar19 = *(char *)(iVar22 + uVar23 * 8 + 4);
              iVar16 = *(int *)(iVar22 + uVar23 * 8);
              if (cVar19 == '\x01') {
                iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar16 = iVar16 << 0x10;
              }
            }
            else {
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                iVar16 = 0;
              }
              else {
                *piVar5 = 0x82;
                iVar22 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar22 >> 3;
                iVar16 = 0;
              }
            }
            iVar16 = iVar11 + iVar16;
            uVar23 = uVar23 + 1;
          }
          uVar26 = uVar23 + 1;
          iVar11 = iVar16;
          if (uVar23 < uVar15) {
            cVar19 = *(char *)(iVar22 + uVar23 * 8 + 4);
            iVar27 = *(int *)(iVar22 + uVar23 * 8);
            if (cVar19 == '\x01') {
              iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
            }
            else if (cVar19 == '\x02') {
              iVar27 = iVar27 << 0x10;
            }
LAB_0c2e9aba:
            iVar24 = iVar24 + iVar27;
            if (uVar26 < uVar15) {
LAB_0c2e9ac4:
              cVar19 = *(char *)(iVar22 + uVar26 * 8 + 4);
              iVar11 = *(int *)(iVar22 + uVar26 * 8);
              if (cVar19 == '\x01') {
                iVar11 = iVar16 + (iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe);
              }
              else if (cVar19 == '\x02') {
                iVar11 = iVar16 + iVar11 * 0x10000;
              }
              else {
                iVar11 = iVar11 + iVar16;
              }
              iVar27 = iVar24;
              if (uVar23 + 2 < uVar15) goto LAB_0c2e9ae4;
LAB_0c2e9bc4:
              piVar5 = (int *)unaff_r10[1];
              iVar24 = iVar27;
              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c2e9d1a;
              *piVar5 = 0x82;
              iVar22 = unaff_r10[2];
              if (uVar23 + 3 < (uint)(unaff_r10[3] - iVar22 >> 3)) goto LAB_0c2e9b0a;
            }
            else {
LAB_0c2e9ba0:
              piVar5 = (int *)unaff_r10[1];
              iVar27 = iVar24;
              if (piVar5 == (int *)0x0) {
                if (uVar15 <= uVar23 + 2) goto LAB_0c2e9d1a;
              }
              else {
                if (*piVar5 != 0) goto LAB_0c2e9d10;
                *piVar5 = 0x82;
                iVar22 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar22 >> 3;
                if (uVar15 <= uVar23 + 2) goto LAB_0c2e9bc4;
              }
LAB_0c2e9ae4:
              cVar19 = *(char *)(iVar22 + (uVar23 + 2) * 8 + 4);
              iVar24 = *(int *)(iVar22 + (uVar23 + 2) * 8);
              if (cVar19 == '\x01') {
                iVar24 = iVar27 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
              }
              else if (cVar19 == '\x02') {
                iVar24 = iVar27 + iVar24 * 0x10000;
              }
              else {
                iVar24 = iVar27 + iVar24;
              }
              if (uVar23 + 3 < uVar15) {
LAB_0c2e9b0a:
                iVar21 = *(int *)(iVar22 + (uVar23 + 3) * 8);
                cVar19 = *(char *)(iVar22 + (uVar23 + 3) * 8 + 4);
                if (cVar19 != '\x01') goto LAB_0c2e9b1a;
LAB_0c2e9d32:
                iVar24 = iVar24 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                goto LAB_0c2e9b24;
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
              iVar27 = 0;
              goto LAB_0c2e9aba;
            }
            if (*piVar5 == 0) {
              *piVar5 = 0x82;
              iVar22 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar22 >> 3;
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
              iVar21 = *(int *)(iVar22 + uVar26 * 8);
              cVar19 = *(char *)(iVar22 + uVar26 * 8 + 4);
              if (cVar19 == '\x01') goto LAB_0c2e9d32;
LAB_0c2e9b1a:
              if (cVar19 == '\x02') {
                iVar24 = iVar24 + iVar21 * 0x10000;
              }
              else {
                iVar24 = iVar21 + iVar24;
              }
            }
          }
LAB_0c2e9b24:
          FUN_0c2e74e8(unaff_r7 + 0x428,iVar16,iVar27,iVar11);
          unaff_r7[0xfb5] = iVar11;
          uVar23 = uVar23 + 4;
          unaff_r7[0xfb6] = iVar24;
          if (uVar7 <= uVar23) goto LAB_0c2e9ff0;
          iVar22 = unaff_r10[2];
          iVar16 = unaff_r10[3] - iVar22;
        } while( true );
      }
      goto LAB_0c2e9ff4;
    case 0x1b:
      iVar22 = unaff_r10[2];
      iVar16 = unaff_r10[3] - iVar22;
      uVar7 = iVar16 >> 3 & 0xfffffffd;
      uVar23 = iVar16 >> 3 & 2;
      if (uVar23 < uVar7) {
        iVar11 = unaff_r7[0xfb6];
        iVar24 = unaff_r7[0xfb5];
        do {
          uVar15 = iVar16 >> 3;
          if ((int)((uVar7 - uVar23) * -0x80000000) < 0) {
            if (uVar23 < uVar15) {
              cVar19 = *(char *)(iVar22 + uVar23 * 8 + 4);
              iVar16 = *(int *)(iVar22 + uVar23 * 8);
              if (cVar19 == '\x01') {
                iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar16 = iVar16 << 0x10;
              }
            }
            else {
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
                iVar16 = 0;
              }
              else {
                *piVar5 = 0x82;
                iVar22 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar22 >> 3;
                iVar16 = 0;
              }
            }
            iVar11 = iVar11 + iVar16;
            uVar23 = uVar23 + 1;
          }
          uVar26 = uVar23 + 1;
          if (uVar23 < uVar15) {
            cVar19 = *(char *)(iVar22 + uVar23 * 8 + 4);
            iVar16 = *(int *)(iVar22 + uVar23 * 8);
            if (cVar19 == '\x01') {
              iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
            }
            else if (cVar19 == '\x02') {
              iVar16 = iVar16 << 0x10;
            }
LAB_0c2e97c4:
            iVar24 = iVar16 + iVar24;
            unaff_r7[0xf] = iVar24;
            if (uVar26 < uVar15) {
LAB_0c2e97cc:
              cVar19 = *(char *)(iVar22 + uVar26 * 8 + 4);
              iVar16 = *(int *)(iVar22 + uVar26 * 8);
              if (cVar19 == '\x01') {
                iVar24 = iVar24 + (iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe);
              }
              else if (cVar19 == '\x02') {
                iVar24 = iVar24 + iVar16 * 0x10000;
              }
              else {
                iVar24 = iVar24 + iVar16;
              }
              if (uVar23 + 2 < uVar15) goto LAB_0c2e97f4;
LAB_0c2e98da:
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c2e9cde;
              *piVar5 = 0x82;
              iVar22 = unaff_r10[2];
              if (uVar23 + 3 < (uint)(unaff_r10[3] - iVar22 >> 3)) goto LAB_0c2e981c;
            }
            else {
LAB_0c2e98b0:
              piVar5 = (int *)unaff_r10[1];
              if (piVar5 == (int *)0x0) {
                if (uVar15 <= uVar23 + 2) goto LAB_0c2e9cde;
              }
              else {
                if (*piVar5 != 0) goto LAB_0c2e9cd4;
                *piVar5 = 0x82;
                iVar22 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar22 >> 3;
                if (uVar15 <= uVar23 + 2) goto LAB_0c2e98da;
              }
LAB_0c2e97f4:
              cVar19 = *(char *)(iVar22 + (uVar23 + 2) * 8 + 4);
              iVar16 = *(int *)(iVar22 + (uVar23 + 2) * 8);
              if (cVar19 == '\x01') {
                iVar11 = iVar11 + (iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe);
              }
              else if (cVar19 == '\x02') {
                iVar11 = iVar11 + iVar16 * 0x10000;
              }
              else {
                iVar11 = iVar16 + iVar11;
              }
              if (uVar23 + 3 < uVar15) {
LAB_0c2e981c:
                cVar19 = *(char *)(iVar22 + (uVar23 + 3) * 8 + 4);
                iVar16 = *(int *)(iVar22 + (uVar23 + 3) * 8);
                if (cVar19 != '\x01') goto LAB_0c2e982c;
LAB_0c2e9cfa:
                iVar24 = iVar24 + (iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe);
                goto LAB_0c2e9836;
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
              iVar16 = 0;
              goto LAB_0c2e97c4;
            }
            if (*piVar5 == 0) {
              *piVar5 = 0x82;
              iVar22 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar22 >> 3;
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
              cVar19 = *(char *)(iVar22 + uVar26 * 8 + 4);
              iVar16 = *(int *)(iVar22 + uVar26 * 8);
              if (cVar19 == '\x01') goto LAB_0c2e9cfa;
LAB_0c2e982c:
              if (cVar19 == '\x02') {
                iVar24 = iVar24 + iVar16 * 0x10000;
              }
              else {
                iVar24 = iVar16 + iVar24;
              }
            }
          }
LAB_0c2e9836:
          FUN_0c2e74e8(unaff_r7 + 0x428,unaff_r7[0xf]);
          unaff_r7[0xfb5] = iVar24;
          uVar23 = uVar23 + 4;
          unaff_r7[0xfb6] = iVar11;
          if (uVar7 <= uVar23) goto LAB_0c2ea2a4;
          iVar22 = unaff_r10[2];
          iVar16 = unaff_r10[3] - iVar22;
        } while( true );
      }
      goto LAB_0c2ea2a8;
    case 0x1c:
      puVar13 = (undefined4 *)unaff_r7[0x16];
      pbVar17 = (byte *)puVar13[3];
      if (pbVar17 < pbVar10) {
        puVar13[3] = pbVar17 + 1;
        unaff_r5 = (int)(char)*pbVar17 << 8;
        pbVar17 = pbVar17 + 1;
LAB_0c2e9734:
        if (pbVar17 < (byte *)puVar13[2]) {
LAB_0c2ea5d4:
          *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
          unaff_r5 = *pbVar17 | unaff_r5;
        }
        else {
          piVar5 = *(int **)unaff_r7[0x16];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x55;
          }
        }
      }
      else {
        piVar5 = (int *)*puVar13;
        if (piVar5 == (int *)0x0) {
          if (pbVar17 < (byte *)puVar13[2]) {
            unaff_r5 = 0;
            goto LAB_0c2ea5d4;
          }
        }
        else {
          if (*piVar5 == 0) {
            *piVar5 = 0x55;
            pbVar17 = (byte *)puVar13[3];
            unaff_r5 = 0;
            goto LAB_0c2e9734;
          }
          if (pbVar17 < (byte *)puVar13[2]) {
            unaff_r5 = 0;
            goto LAB_0c2ea5d4;
          }
        }
      }
      if ((uint *)unaff_r10[3] != (uint *)(unaff_r10[2] + unaff_r10[4] * 8)) {
        *(uint *)unaff_r10[3] = unaff_r5;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c2e976c:
        unaff_r10[3] = unaff_r10[3] + 8;
        goto LAB_0c2e9776;
      }
      goto LAB_0c2eab92;
    case 0x1e:
    case 0x1f:
      iVar16 = unaff_r10[2];
      iVar22 = unaff_r10[3] - iVar16;
      uVar15 = iVar22 >> 3 & 0xfffffffd;
      uVar7 = iVar22 >> 3 & 2;
      if (uVar7 < uVar15) {
        iVar24 = unaff_r7[0xfb5];
        unaff_r7[0xb] = uVar15;
        unaff_r7[0xc] = (uint)(uVar23 == 0x1f);
        iVar11 = unaff_r7[0xfb6];
        do {
          uVar15 = iVar22 >> 3;
          unaff_r7[0xf] = iVar24;
          uVar23 = uVar7 + 1;
          if (unaff_r7[0xc] == 0) {
            if (uVar7 < uVar15) {
              cVar19 = *(char *)(iVar16 + uVar7 * 8 + 4);
              iVar22 = *(int *)(iVar16 + uVar7 * 8);
              if (cVar19 == '\x01') {
                iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar22 = iVar22 << 0x10;
              }
LAB_0c2e8ad0:
              iVar11 = iVar11 + iVar22;
              if (uVar23 < uVar15) {
                cVar19 = *(char *)(iVar16 + uVar23 * 8 + 4);
                iVar22 = *(int *)(iVar16 + uVar23 * 8);
                if (cVar19 == '\x01') {
                  iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
                }
                else if (cVar19 == '\x02') {
                  iVar22 = iVar22 << 0x10;
                }
              }
              else {
                piVar5 = (int *)unaff_r10[1];
                if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c2ea34e;
                *piVar5 = 0x82;
                iVar16 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar16 >> 3;
                iVar22 = 0;
              }
              uVar26 = uVar7 + 2;
              iVar22 = iVar24 + iVar22;
              unaff_r7[0xf] = iVar22;
              if (uVar26 < uVar15) {
                cVar19 = *(char *)(iVar16 + uVar26 * 8 + 4);
                iVar27 = *(int *)(iVar16 + uVar26 * 8);
                if (cVar19 != '\x01') goto LAB_0c2e8b10;
LAB_0c2ea368:
                iVar27 = iVar11 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
              }
              else {
                piVar5 = (int *)unaff_r10[1];
                iVar3 = iVar22;
                if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) goto LAB_0c2ea37e;
                *piVar5 = 0x82;
                iVar16 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar16 >> 3;
                iVar27 = iVar11;
              }
LAB_0c2e8b1c:
              if (uVar15 <= uVar7 + 3) {
                piVar5 = (int *)unaff_r10[1];
                iVar3 = unaff_r7[0xf];
                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                  *piVar5 = 0x82;
                }
                goto LAB_0c2e8b40;
              }
LAB_0c2e8b24:
              cVar19 = *(char *)(iVar16 + (uVar7 + 3) * 8 + 4);
              iVar3 = *(int *)(iVar16 + (uVar7 + 3) * 8);
              if (cVar19 == '\x01') {
                iVar3 = unaff_r7[0xf] + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
                goto LAB_0c2e8b40;
              }
              if (cVar19 == '\x02') {
                iVar3 = unaff_r7[0xf] + iVar3 * 0x10000;
                goto LAB_0c2e8b40;
              }
              iVar16 = unaff_r7[0xb] - uVar7;
              iVar3 = unaff_r7[0xf] + iVar3;
            }
            else {
              piVar5 = (int *)unaff_r10[1];
              iVar22 = 0;
              if (piVar5 == (int *)0x0) goto LAB_0c2e8ad0;
              if (*piVar5 == 0) {
                *piVar5 = 0x82;
                iVar16 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar16 >> 3;
                goto LAB_0c2e8ad0;
              }
LAB_0c2ea34e:
              uVar26 = uVar7 + 2;
              iVar3 = iVar24;
              if (uVar26 < uVar15) {
                cVar19 = *(char *)(iVar16 + uVar26 * 8 + 4);
                iVar27 = *(int *)(iVar16 + uVar26 * 8);
                iVar22 = iVar24;
                if (cVar19 == '\x01') goto LAB_0c2ea368;
LAB_0c2e8b10:
                if (cVar19 == '\x02') {
                  iVar27 = iVar11 + iVar27 * 0x10000;
                }
                else {
                  iVar27 = iVar27 + iVar11;
                }
                goto LAB_0c2e8b1c;
              }
LAB_0c2ea37e:
              iVar22 = iVar3;
              iVar27 = iVar11;
              if (uVar7 + 3 < uVar15) goto LAB_0c2e8b24;
LAB_0c2e8b40:
              iVar16 = unaff_r7[0xb] - uVar7;
            }
            iVar21 = iVar24;
            iVar24 = iVar3;
            if (iVar16 == 5) {
              iVar16 = unaff_r10[2];
              uVar7 = uVar7 + 4;
              if (uVar7 < (uint)(unaff_r10[3] - iVar16 >> 3)) {
                cVar19 = *(char *)(iVar16 + uVar7 * 8 + 4);
                iVar16 = *(int *)(iVar16 + uVar7 * 8);
                if (cVar19 == '\x01') {
                  iVar27 = iVar27 + (iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe);
                }
                else if (cVar19 == '\x02') {
                  iVar27 = iVar27 + iVar16 * 0x10000;
                }
                else {
                  iVar27 = iVar16 + iVar27;
                }
              }
              else {
                piVar5 = (int *)unaff_r10[1];
                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                  *piVar5 = 0x82;
                }
              }
              unaff_r7[0xc] = 1;
            }
            else {
              unaff_r7[0xc] = 1;
              uVar23 = uVar7;
            }
          }
          else {
            iVar27 = iVar11;
            if (uVar7 < uVar15) {
              cVar19 = *(char *)(iVar16 + uVar7 * 8 + 4);
              iVar22 = *(int *)(iVar16 + uVar7 * 8);
              if (cVar19 == '\x01') {
                iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar22 = iVar22 << 0x10;
              }
LAB_0c2e89e6:
              iVar24 = iVar24 + iVar22;
              unaff_r7[0xf] = iVar24;
              if (uVar23 < uVar15) {
                cVar19 = *(char *)(iVar16 + uVar23 * 8 + 4);
                iVar22 = *(int *)(iVar16 + uVar23 * 8);
                if (cVar19 == '\x01') {
                  iVar22 = iVar24 + (iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe);
                  unaff_r7[0xf] = iVar22;
                }
                else if (cVar19 == '\x02') {
                  iVar22 = iVar24 + iVar22 * 0x10000;
                  unaff_r7[0xf] = iVar22;
                }
                else {
                  unaff_r7[0xf] = iVar22 + iVar24;
                  iVar22 = iVar22 + iVar24;
                }
LAB_0c2e8a0e:
                if (uVar7 + 2 < uVar15) goto LAB_0c2e8a18;
                piVar5 = (int *)unaff_r10[1];
                if (piVar5 != (int *)0x0) {
                  if (*piVar5 != 0) goto LAB_0c2ea5f8;
                  *piVar5 = 0x82;
                  iVar16 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar16 >> 3;
                  iVar27 = 0;
                  goto LAB_0c2e8a30;
                }
              }
              else {
                piVar5 = (int *)unaff_r10[1];
                iVar22 = iVar24;
                if (piVar5 != (int *)0x0) {
                  if (*piVar5 != 0) goto LAB_0c2ea5ee;
                  *piVar5 = 0x82;
                  iVar16 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar16 >> 3;
                  goto LAB_0c2e8a0e;
                }
                if (uVar7 + 2 < uVar15) goto LAB_0c2e8a18;
              }
              if (uVar7 + 3 < uVar15) goto LAB_0c2e8a3c;
LAB_0c2e8a56:
              if (unaff_r7[0xb] - uVar7 != 5) goto LAB_0c2e8a60;
LAB_0c2e9f56:
              iVar16 = unaff_r10[2];
              uVar7 = uVar7 + 4;
              if (uVar7 < (uint)(unaff_r10[3] - iVar16 >> 3)) {
                cVar19 = *(char *)(iVar16 + uVar7 * 8 + 4);
                iVar16 = *(int *)(iVar16 + uVar7 * 8);
                if (cVar19 == '\x01') {
                  iVar16 = unaff_r7[0xf] + (iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe);
                }
                else if (cVar19 == '\x02') {
                  iVar16 = unaff_r7[0xf] + iVar16 * 0x10000;
                }
                else {
                  iVar16 = unaff_r7[0xf] + iVar16;
                }
              }
              else {
                piVar5 = (int *)unaff_r10[1];
                iVar16 = iVar22;
                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                  *piVar5 = 0x82;
                }
              }
              unaff_r7[0xc] = 0;
              iVar21 = iVar24;
              iVar24 = iVar16;
            }
            else {
              piVar5 = (int *)unaff_r10[1];
              if (piVar5 == (int *)0x0) {
                iVar22 = 0;
                goto LAB_0c2e89e6;
              }
              if (*piVar5 == 0) {
                *piVar5 = 0x82;
                iVar16 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar16 >> 3;
                iVar22 = 0;
                goto LAB_0c2e89e6;
              }
LAB_0c2ea5ee:
              iVar22 = iVar24;
              if (uVar15 <= uVar7 + 2) {
LAB_0c2ea5f8:
                if (uVar15 <= uVar7 + 3) goto LAB_0c2e9f4c;
LAB_0c2e8a3c:
                cVar19 = *(char *)(iVar16 + (uVar7 + 3) * 8 + 4);
                iVar16 = *(int *)(iVar16 + (uVar7 + 3) * 8);
                if (cVar19 == '\x01') {
                  iVar27 = iVar27 + (iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe);
                }
                else if (cVar19 == '\x02') {
                  iVar27 = iVar27 + iVar16 * 0x10000;
                }
                else {
                  iVar27 = iVar16 + iVar27;
                }
                goto LAB_0c2e8a56;
              }
LAB_0c2e8a18:
              cVar19 = *(char *)(iVar16 + (uVar7 + 2) * 8 + 4);
              iVar27 = *(int *)(iVar16 + (uVar7 + 2) * 8);
              if (cVar19 == '\x01') {
                iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar27 = iVar27 << 0x10;
              }
LAB_0c2e8a30:
              iVar27 = iVar27 + iVar11;
              if (uVar7 + 3 < uVar15) goto LAB_0c2e8a3c;
              piVar5 = (int *)unaff_r10[1];
              if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                *piVar5 = 0x82;
              }
LAB_0c2e9f4c:
              if (unaff_r7[0xb] - uVar7 == 5) goto LAB_0c2e9f56;
LAB_0c2e8a60:
              unaff_r7[0xc] = 0;
              iVar21 = iVar24;
              uVar23 = uVar7;
              iVar24 = iVar22;
            }
          }
          FUN_0c2e74e8(unaff_r7 + 0x428,iVar21,iVar11,iVar22);
          unaff_r7[0xfb5] = iVar24;
          unaff_r7[0xfb6] = iVar27;
          uVar7 = uVar23 + 4;
          if ((uint)unaff_r7[0xb] <= uVar7) goto LAB_0c2e9c48;
          iVar16 = unaff_r10[2];
          iVar22 = unaff_r10[3] - iVar16;
          iVar11 = iVar27;
        } while( true );
      }
      goto LAB_0c2e9c4c;
    default:
      if (uVar23 < 0xf7) {
        if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
          *(int *)unaff_r10[3] = uVar23 - 0x8b;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c2e976c;
        }
        goto LAB_0c2eab92;
      }
      pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
      if (uVar23 < 0xfb) {
        iVar16 = (uVar23 - 0xf7) * 0x100;
        if (pbVar17 < pbVar10) {
          *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
          iVar16 = iVar16 + (uint)*pbVar17;
        }
        else {
          piVar5 = *(int **)unaff_r7[0x16];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x55;
          }
        }
        iVar16 = iVar16 + 0x6c;
      }
      else {
        if (uVar23 == 0xff) {
          if (pbVar17 < pbVar10) {
            *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
            uVar23 = (uint)*pbVar17 << 0x18;
            pbVar17 = pbVar17 + 1;
LAB_0c2eab36:
            pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
            if (pbVar17 < pbVar10) {
LAB_0c2ec0ea:
              pbVar14 = pbVar17 + 1;
              *(byte **)(unaff_r7[0x16] + 0xc) = pbVar14;
              uVar7 = (uint)*pbVar17 << 0x10;
LAB_0c2eab5c:
              if (pbVar10 <= pbVar14) {
                piVar5 = *(int **)unaff_r7[0x16];
                if (piVar5 == (int *)0x0) {
                  cVar19 = *(char *)(unaff_r7[0x17] + 8);
                  goto LAB_0c2eab70;
                }
                goto LAB_0c2ec104;
              }
              pbVar17 = pbVar14 + 1;
              *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17;
              uVar15 = (uint)*pbVar14 << 8;
              goto LAB_0c2ec114;
            }
            piVar5 = *(int **)unaff_r7[0x16];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 == 0) {
                *piVar5 = 0x55;
                pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
                pbVar14 = *(byte **)(unaff_r7[0x16] + 0xc);
                uVar7 = 0;
                goto LAB_0c2eab5c;
              }
              uVar7 = 0;
              goto LAB_0c2ec174;
            }
            cVar19 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c2ec146:
            uVar7 = 0;
LAB_0c2eab70:
            uVar15 = 0;
          }
          else {
            puVar13 = (undefined4 *)unaff_r7[0x16];
            piVar5 = (int *)*puVar13;
            if (piVar5 == (int *)0x0) {
              pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
              if (pbVar10 <= pbVar17) {
                uVar23 = 0;
                goto LAB_0c2ec146;
              }
              uVar23 = 0;
              goto LAB_0c2ec0ea;
            }
            if (*piVar5 == 0) {
              *piVar5 = 0x55;
              uVar23 = 0;
              pbVar17 = (byte *)puVar13[3];
              goto LAB_0c2eab36;
            }
            pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
            if (pbVar17 < pbVar10) {
              uVar23 = 0;
              goto LAB_0c2ec0ea;
            }
            uVar7 = 0;
            uVar23 = 0;
LAB_0c2ec104:
            if (*piVar5 == 0) {
              *piVar5 = 0x55;
              pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
              pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
              uVar15 = 0;
LAB_0c2ec114:
              if (pbVar17 < pbVar10) {
                *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
                uVar23 = uVar23 | *pbVar17;
                cVar19 = *(char *)(unaff_r7[0x17] + 8);
              }
              else {
                piVar5 = *(int **)unaff_r7[0x16];
                if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
                  *piVar5 = 0x55;
                }
                cVar19 = *(char *)(unaff_r7[0x17] + 8);
              }
            }
            else {
LAB_0c2ec174:
              uVar15 = 0;
              cVar19 = *(char *)(unaff_r7[0x17] + 8);
            }
          }
          uVar23 = uVar15 | uVar7 | uVar23;
          puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
          puVar8 = (uint *)unaff_r10[3];
          if (cVar19 == '\0') {
            if (puVar8 != puVar4) {
              *puVar8 = uVar23;
              *(undefined1 *)(unaff_r10[3] + 4) = 0;
              goto LAB_0c2e976c;
            }
          }
          else {
            iVar16 = unaff_r7[0xd];
            if (64000 < uVar23 + 32000) {
              iVar16 = 1;
            }
            unaff_r7[0xd] = iVar16;
            if (puVar8 != puVar4) {
              *puVar8 = uVar23;
              *(undefined1 *)(unaff_r10[3] + 4) = 2;
              goto LAB_0c2e976c;
            }
          }
          goto LAB_0c2eab92;
        }
        iVar16 = (uVar23 - 0xfb) * 0x100;
        if (pbVar17 < pbVar10) {
          *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
          iVar16 = iVar16 + (uint)*pbVar17;
        }
        else {
          piVar5 = *(int **)unaff_r7[0x16];
          if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
            *piVar5 = 0x55;
          }
        }
        iVar16 = -0x6c - iVar16;
      }
      if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
        *(int *)unaff_r10[3] = iVar16;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
        goto LAB_0c2e976c;
      }
LAB_0c2eab92:
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
LAB_0c2e9776:
        pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
      }
      else {
        *piVar5 = 0x82;
        pbVar10 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
      }
      goto LAB_0c2e8700;
    }
  } while( true );
LAB_0c2e9c48:
  iVar16 = unaff_r10[2];
  goto LAB_0c2e9c4c;
LAB_0c2ea2a4:
  iVar22 = unaff_r10[2];
LAB_0c2ea2a8:
  iVar16 = unaff_r7[0x16];
  unaff_r10[3] = iVar22;
  pbVar10 = *(byte **)(iVar16 + 8);
  pbVar17 = *(byte **)(iVar16 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9ff0:
  iVar22 = unaff_r10[2];
LAB_0c2e9ff4:
  iVar16 = unaff_r7[0x16];
  unaff_r10[3] = iVar22;
  pbVar10 = *(byte **)(iVar16 + 8);
  pbVar17 = *(byte **)(iVar16 + 0xc);
  goto LAB_0c2e8700;
  do {
    while (iVar16 = iVar11 + -1, iVar22 = iVar24, 0x10 < iVar11) {
LAB_0c2e95e4:
      iVar24 = iVar24 + -0x10;
      iVar11 = iVar16;
      if (*(int *)(iVar27 + 4) == 0) {
        *(undefined4 *)(iVar27 + 4) = 0x82;
      }
    }
LAB_0c2e95fe:
    iVar24 = iVar22 + -0x10;
    bVar28 = iVar11 != 0;
    iVar11 = iVar16;
  } while (bVar28);
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar22;
LAB_0c2e9606:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar16 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  goto LAB_0c2e8862;
LAB_0c2ea38c:
  iVar16 = unaff_r10[2];
  uVar26 = uVar26 + 1;
LAB_0c2ea392:
  if (uVar23 == 0x18) {
    uVar23 = unaff_r10[3] - iVar16 >> 3;
    if (uVar26 < uVar23) {
      cVar19 = *(char *)(iVar16 + uVar26 * 8 + 4);
      iVar22 = *(int *)(iVar16 + uVar26 * 8);
      if (cVar19 == '\x01') {
        iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
      }
      else if (cVar19 == '\x02') {
        iVar22 = iVar22 << 0x10;
      }
    }
    else {
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
        iVar22 = 0;
      }
      else {
        *piVar5 = 0x82;
        iVar16 = unaff_r10[2];
        uVar23 = unaff_r10[3] - iVar16 >> 3;
        iVar22 = 0;
      }
    }
    uVar26 = uVar26 + 1;
    unaff_r7[0xfb5] = iVar22 + unaff_r7[0xfb5];
    if (uVar26 < uVar23) {
      iVar22 = *(int *)(iVar16 + uVar26 * 8);
      cVar19 = *(char *)(iVar16 + uVar26 * 8 + 4);
      if (cVar19 == '\x01') {
        iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
      }
      else if (cVar19 == '\x02') {
        iVar22 = iVar22 << 0x10;
      }
    }
    else {
      piVar5 = (int *)unaff_r10[1];
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x82;
      }
      iVar22 = 0;
    }
    unaff_r7[0xfb6] = iVar22 + unaff_r7[0xfb6];
    FUN_0c2e70c4(unaff_r7 + 0x428);
    iVar16 = unaff_r10[2];
  }
LAB_0c2e9c4c:
  iVar22 = unaff_r7[0x16];
  unaff_r10[3] = iVar16;
  pbVar10 = *(byte **)(iVar22 + 8);
  pbVar17 = *(byte **)(iVar22 + 0xc);
LAB_0c2e8700:
  if (pbVar17 < pbVar10) goto LAB_0c2e8872;
LAB_0c2e8706:
  cVar19 = *(char *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (cVar19 != '\0') {
      if (unaff_r7[0x11] == 0) {
LAB_0c2e88ec:
        uVar23 = 0xe;
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = 0;
        goto LAB_0c2e873c;
      }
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
  if (cVar19 != '\0') {
    if (unaff_r7[0x11] == 0) {
LAB_0c2e8720:
      uVar23 = 0xb;
      if (unaff_r7[0x12] < 1) {
LAB_0c2e9c26:
        unaff_r7[0xd] = 0;
        goto LAB_0c2e873c;
      }
    }
    else {
      if (unaff_r7[0x12] < 1) {
        if (unaff_r7[0xd] != 0) {
          unaff_r7[0xd] = 0;
        }
        goto LAB_0c2e890e;
      }
LAB_0c2e9194:
      uVar23 = 0xb;
    }
LAB_0c2e872c:
    if (unaff_r7[0xd] != 0) {
LAB_0c2e8730:
      unaff_r7[0xd] = (uint)(uVar23 == 0xc);
    }
    goto LAB_0c2e873c;
  }
LAB_0c2e890e:
  uVar23 = 0xb;
  goto LAB_0c2e873c;
}


