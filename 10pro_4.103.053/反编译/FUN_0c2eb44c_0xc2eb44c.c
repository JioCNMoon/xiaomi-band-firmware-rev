// FUN_0c2eb44c @ 0xc2eb44c  (thumb)

void FUN_0c2eb44c(void)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int extraout_r1;
  undefined1 uVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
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
  
code_r0x0c2eb44c:
  if (unaff_r7[0x11] == 0) goto FUN_0c2e885e;
  iVar5 = FUN_0c2e4288();
  unaff_r7[0xfb6] = iVar5;
  iVar5 = FUN_0c2e4288();
  unaff_r7[0xfb5] = iVar5;
  *(undefined4 *)(unaff_r7[0x13] + 0x1d4) = 0;
  iVar5 = unaff_r10[2];
LAB_0c2e8862:
  unaff_r10[3] = iVar5;
  pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
  if (pbVar11 <= pbVar17) goto LAB_0c2e8706;
LAB_0c2e8872:
  *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
  uVar23 = (uint)*pbVar17;
  iVar5 = unaff_r7[0x17];
  if ((uVar23 == 0xb) || (uVar23 == 0xe)) {
    cVar21 = *(char *)(iVar5 + 8);
    if (*(char *)(iVar5 + 9) == '\0') {
      if (cVar21 != '\0') {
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
    else if (cVar21 == '\0') {
      uVar23 = 0;
    }
    else {
      if (unaff_r7[0x11] == 0) {
LAB_0c2ea6ea:
        iVar5 = unaff_r7[0x16];
        unaff_r10[3] = unaff_r10[2];
        unaff_r7[0x11] = 0;
        pbVar11 = *(byte **)(iVar5 + 8);
        pbVar17 = *(byte **)(iVar5 + 0xc);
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
    cVar21 = *(char *)(iVar5 + 8);
    if (cVar21 != '\0') {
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
      }
    }
  }
LAB_0c2e873c:
  if (*(int *)(unaff_r7[0x17] + 4) != 0) goto LAB_0c2e87a8;
  iVar5 = unaff_r7[0x15];
  unaff_r7[0x15] = iVar5 + -1;
  if (iVar5 + -1 == 0) {
LAB_0c2ea308:
    uVar7 = 0x12;
    goto LAB_0c2e895a;
  }
  uVar7 = 0;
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
      if (cVar21 == '\0') break;
      goto FUN_0c2e885e;
    }
    break;
  case 3:
  case 0x17:
    if (cVar21 == '\0') {
      cVar21 = (char)unaff_r7[0x24];
      goto joined_r0x0c2ea564;
    }
    break;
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
      iVar8 = 0;
    }
    else {
      unaff_r10[3] = iVar5 + -8;
      if (*(char *)(iVar5 + -4) == '\x01') {
        iVar8 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar8 = *(int *)(iVar5 + -8);
        if (*(char *)(iVar5 + -4) == '\x02') {
          iVar8 = iVar8 << 0x10;
        }
      }
    }
    iVar5 = unaff_r7[0xfb6];
    unaff_r7[0xfb6] = iVar8 + iVar5;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar8 + iVar5,unaff_r7 + 0xfb5);
    iVar5 = unaff_r10[2];
    goto LAB_0c2e8862;
  case 5:
    iVar5 = unaff_r10[2];
    iVar8 = unaff_r10[3] - iVar5;
    uVar23 = iVar8 >> 3;
    if (unaff_r10[3] == iVar5) goto LAB_0c2e8862;
    iVar24 = unaff_r7[0xfb5];
    iVar12 = unaff_r7[0xfb6];
    uVar7 = 0;
    while( true ) {
      uVar16 = iVar8 >> 3;
      if (uVar7 < uVar16) {
        cVar21 = *(char *)(iVar5 + uVar7 * 8 + 4);
        iVar8 = *(int *)(iVar5 + uVar7 * 8);
        if (cVar21 == '\x01') {
          iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
        }
        else if (cVar21 == '\x02') {
          iVar8 = iVar8 << 0x10;
        }
      }
      else {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
          iVar8 = 0;
        }
        else {
          *piVar19 = 0x82;
          iVar5 = unaff_r10[2];
          uVar16 = unaff_r10[3] - iVar5 >> 3;
          iVar8 = 0;
        }
      }
      iVar24 = iVar24 + iVar8;
      uVar26 = uVar7 + 1;
      unaff_r7[0xfb5] = iVar24;
      if (uVar26 < uVar16) {
        iVar8 = *(int *)(iVar5 + uVar26 * 8);
        cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
        if (cVar21 == '\x01') {
          iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
        }
        else if (cVar21 == '\x02') {
          iVar8 = iVar8 << 0x10;
        }
      }
      else {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x82;
        }
        iVar8 = 0;
      }
      iVar12 = iVar12 + iVar8;
      uVar7 = uVar7 + 2;
      unaff_r7[0xfb6] = iVar12;
      FUN_0c2e70c4(unaff_r7 + 0x428,iVar24,iVar12);
      if (uVar23 <= uVar7) break;
      iVar5 = unaff_r10[2];
      iVar8 = unaff_r10[3] - iVar5;
    }
FUN_0c2e885e:
    iVar5 = unaff_r10[2];
    goto LAB_0c2e8862;
  case 6:
  case 7:
    iVar5 = unaff_r10[2];
    bVar28 = uVar23 == 6;
    uVar23 = unaff_r10[3] - iVar5 >> 3;
    if (unaff_r10[3] != iVar5) {
      uVar7 = 0;
      iVar12 = unaff_r7[0xfb5];
      iVar8 = unaff_r7[0xfb6];
      if (uVar23 == 0) goto LAB_0c2e9158;
LAB_0c2e9112:
      cVar21 = *(char *)(iVar5 + uVar7 * 8 + 4);
      iVar5 = *(int *)(iVar5 + uVar7 * 8);
      if (cVar21 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
      if (!bVar28) goto LAB_0c2e916a;
      while( true ) {
        iVar12 = iVar12 + iVar5;
        uVar7 = uVar7 + 1;
        unaff_r7[0xfb5] = iVar12;
        FUN_0c2e70c4(unaff_r7 + 0x428,iVar12,iVar8);
        if (uVar23 <= uVar7) break;
        bVar28 = false;
        while( true ) {
          iVar5 = unaff_r10[2];
          if (uVar7 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto LAB_0c2e9112;
LAB_0c2e9158:
          piVar19 = (int *)unaff_r10[1];
          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
            *piVar19 = 0x82;
          }
          iVar5 = 0;
          if (bVar28) break;
LAB_0c2e916a:
          iVar8 = iVar8 + iVar5;
          uVar7 = uVar7 + 1;
          unaff_r7[0xfb6] = iVar8;
          FUN_0c2e70c4(unaff_r7 + 0x428,iVar12,iVar8);
          if (uVar23 <= uVar7) goto LAB_0c2ea002;
          bVar28 = true;
        }
      }
LAB_0c2ea002:
      iVar5 = unaff_r10[2];
    }
    iVar8 = unaff_r7[0x16];
    unaff_r10[3] = iVar5;
    pbVar11 = *(byte **)(iVar8 + 8);
    pbVar17 = *(byte **)(iVar8 + 0xc);
    goto LAB_0c2e8700;
  case 8:
  case 0x18:
    iVar5 = unaff_r10[2];
    uVar16 = unaff_r10[3] - iVar5;
    uVar7 = (int)uVar16 >> 3;
    if (0x28 < uVar16) {
      iVar12 = unaff_r7[0xfb6];
      iVar8 = unaff_r7[0xfb5];
      uVar26 = 5;
      do {
        uVar16 = (int)uVar16 >> 3;
        if (uVar26 - 5 < uVar16) {
          iVar24 = uVar26 * 8 + -0x28;
          cVar21 = *(char *)(iVar5 + iVar24 + 4);
          iVar24 = *(int *)(iVar5 + iVar24);
          if (cVar21 == '\x01') {
            iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar24 = iVar24 << 0x10;
          }
          iVar8 = iVar24 + iVar8;
          if (uVar26 - 4 < uVar16) goto LAB_0c2e8ee4;
LAB_0c2e901a:
          piVar19 = (int *)unaff_r10[1];
          if (piVar19 != (int *)0x0) {
            if (*piVar19 != 0) goto LAB_0c2ea2f4;
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar5 >> 3;
            unaff_r7[0xf] = iVar12;
            iVar24 = iVar8;
            if (uVar26 - 3 < uVar16) goto LAB_0c2e8f06;
            goto LAB_0c2e9044;
          }
LAB_0c2e9d4a:
          if (uVar26 - 3 < uVar16) goto LAB_0c2ea2fc;
LAB_0c2e9d52:
          unaff_r7[0xf] = iVar12;
LAB_0c2e9d54:
          iVar24 = iVar8;
          if (uVar16 <= uVar26 - 2) goto LAB_0c2e9d5e;
LAB_0c2e8f30:
          iVar27 = uVar26 * 8 + -0x10;
          cVar21 = *(char *)(iVar5 + iVar27 + 4);
          iVar27 = *(int *)(iVar5 + iVar27);
          if (cVar21 == '\x01') {
            iVar12 = iVar12 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
          }
          else if (cVar21 == '\x02') {
            iVar12 = iVar12 + iVar27 * 0x10000;
          }
          else {
            iVar12 = iVar12 + iVar27;
          }
          if (uVar16 <= uVar26 - 1) goto LAB_0c2e9092;
LAB_0c2e8f5c:
          iVar27 = uVar26 * 8 + -8;
          cVar21 = *(char *)(iVar5 + iVar27 + 4);
          iVar27 = *(int *)(iVar5 + iVar27);
          if (cVar21 == '\x01') {
            iVar8 = iVar8 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
          }
          else if (cVar21 == '\x02') {
            iVar8 = iVar8 + iVar27 * 0x10000;
          }
          else {
            iVar8 = iVar27 + iVar8;
          }
          if (uVar26 < uVar16) {
LAB_0c2e8f84:
            cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
            iVar5 = *(int *)(iVar5 + uVar26 * 8);
            if (cVar21 == '\x01') {
              iVar12 = iVar12 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar12 = iVar12 + iVar5 * 0x10000;
            }
            else {
              iVar12 = iVar12 + iVar5;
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
            if (uVar16 <= uVar26 - 4) goto LAB_0c2e9d4a;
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
            iVar12 = iVar12 + iVar24;
            unaff_r7[0xf] = iVar12;
            iVar24 = iVar8;
            if (uVar26 - 3 < uVar16) goto LAB_0c2e8f06;
LAB_0c2e9044:
            piVar19 = (int *)unaff_r10[1];
            if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2e9d54;
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar5 >> 3;
            iVar24 = iVar8;
            if (uVar26 - 2 < uVar16) goto LAB_0c2e8f30;
          }
          else {
            if (*piVar19 == 0) {
              *piVar19 = 0x82;
              iVar5 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar5 >> 3;
              if (uVar16 <= uVar26 - 4) goto LAB_0c2e901a;
              goto LAB_0c2e8ee4;
            }
            if (uVar26 - 4 < uVar16) goto LAB_0c2e8ee4;
LAB_0c2ea2f4:
            if (uVar16 <= uVar26 - 3) goto LAB_0c2e9d52;
LAB_0c2ea2fc:
            unaff_r7[0xf] = iVar12;
            iVar24 = iVar8;
LAB_0c2e8f06:
            iVar8 = uVar26 * 8 + -0x18;
            cVar21 = *(char *)(iVar5 + iVar8 + 4);
            iVar8 = *(int *)(iVar5 + iVar8);
            if (cVar21 == '\x01') {
              iVar8 = iVar24 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar8 = iVar24 + iVar8 * 0x10000;
            }
            else {
              iVar8 = iVar24 + iVar8;
            }
            if (uVar26 - 2 < uVar16) goto LAB_0c2e8f30;
          }
          piVar19 = (int *)unaff_r10[1];
          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar5 >> 3;
            if (uVar26 - 1 < uVar16) goto LAB_0c2e8f5c;
LAB_0c2e9092:
            piVar19 = (int *)unaff_r10[1];
            if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2e9d68;
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            if (uVar26 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto LAB_0c2e8f84;
            goto LAB_0c2e90be;
          }
LAB_0c2e9d5e:
          if (uVar26 - 1 < uVar16) goto LAB_0c2e8f5c;
LAB_0c2e9d68:
          if (uVar26 < uVar16) goto LAB_0c2e8f84;
        }
        FUN_0c2e74e8(unaff_r7 + 0x428,iVar24,unaff_r7[0xf]);
        unaff_r7[0xfb5] = iVar8;
        unaff_r7[0xfb6] = iVar12;
        if (uVar7 < uVar26 + 7) goto LAB_0c2ea38c;
        iVar5 = unaff_r10[2];
        uVar16 = unaff_r10[3] - iVar5;
        uVar26 = uVar26 + 6;
      } while( true );
    }
    uVar26 = 0;
    goto LAB_0c2ea392;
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
    goto LAB_0c2e8862;
  case 10:
  case 0x1d:
    if (0x10 < unaff_r7[0xe]) goto LAB_0c2ea308;
    uVar16 = unaff_r7[0xe] + 1;
    if (uVar16 < 0x11) {
      unaff_r7[0x16] = unaff_r7[9] + uVar16 * 0x10;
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
      uVar7 = *(uint *)(iVar5 + -8);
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
      puVar4 = (uint *)FUN_0c2db498(uVar7);
      if (puVar4 == (uint *)0x0) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = *puVar4;
      }
    }
    puVar14 = (undefined4 *)unaff_r7[0x16];
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    puVar14[3] = 0;
    iVar5 = unaff_r7[0x13];
    if (uVar23 == 0x1d) {
      uVar7 = *(int *)(iVar5 + 0x238) + uVar7;
      if (*(uint *)(iVar5 + 0x230) <= uVar7) goto LAB_0c2e9c3e;
      iVar8 = unaff_r7[0x13];
      iVar5 = unaff_r7[0x16];
      pbVar17 = *(byte **)(*(int *)(iVar8 + 0x240) + uVar7 * 4);
      *(byte **)(iVar5 + 0xc) = pbVar17;
      *(byte **)(iVar5 + 4) = pbVar17;
      pbVar11 = *(byte **)(*(int *)(iVar8 + 0x240) + uVar7 * 4 + 4);
      *(byte **)(iVar5 + 8) = pbVar11;
    }
    else {
      uVar7 = *(int *)(iVar5 + 0x234) + uVar7;
      if (*(uint *)(iVar5 + 0x22c) <= uVar7) goto LAB_0c2e9c3e;
      iVar5 = unaff_r7[0x13];
      pbVar17 = *(byte **)(*(int *)(iVar5 + 0x23c) + uVar7 * 4);
      *(byte **)(unaff_r7[0x16] + 4) = pbVar17;
      if (*(char *)(iVar5 + 0x30) == '\0') {
        pbVar11 = *(byte **)(*(int *)(iVar5 + 0x23c) + uVar7 * 4 + 4);
      }
      else if (*(int *)(iVar5 + 0x260) == 0) {
        if (-1 < *(int *)(iVar5 + 0x25c)) {
          pbVar17 = pbVar17 + *(int *)(iVar5 + 0x25c);
        }
        *(byte **)(unaff_r7[0x16] + 4) = pbVar17;
        pbVar11 = *(byte **)(*(int *)(iVar5 + 0x23c) + uVar7 * 4 + 4);
      }
      else if (pbVar17 == (byte *)0x0) {
        pbVar11 = (byte *)0x0;
      }
      else {
        pbVar11 = pbVar17 + *(int *)(*(int *)(iVar5 + 0x260) + uVar7 * 4);
      }
      iVar5 = unaff_r7[0x16];
      *(byte **)(iVar5 + 8) = pbVar11;
      *(byte **)(iVar5 + 0xc) = pbVar17;
    }
    unaff_r7[0xe] = uVar16;
    goto LAB_0c2e8700;
  case 0xb:
    if (unaff_r7[0xe] < 1) goto LAB_0c2ea308;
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
    pbVar11 = *(byte **)(iVar5 + 8);
    pbVar17 = *(byte **)(iVar5 + 0xc);
    goto LAB_0c2e8700;
  case 0xc:
    puVar14 = (undefined4 *)unaff_r7[0x16];
    pbVar15 = (byte *)puVar14[3];
    if (pbVar15 < pbVar11) {
      pbVar17 = pbVar15 + 1;
      puVar14[3] = pbVar17;
      bVar1 = *pbVar15;
      if (bVar1 != 0x23) {
        if (0x23 < bVar1) {
          if ((bVar1 == 0x24) || (bVar1 == 0x25)) {
LAB_0c2ea744:
            FUN_0c2e76b4();
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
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
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
          if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
            if (0 < unaff_r7[0x12]) {
              if (bVar1 != 0x11) goto LAB_0c2ea59a;
              if (0 < unaff_r7[3]) goto LAB_0c2eb322;
code_r0x0c2eb304:
              unaff_r7[0x12] = unaff_r7[0x12] + -1;
              FUN_0c2e4de8();
              pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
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
              iVar8 = *(int *)(unaff_r7[0x13] + 4);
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
                iVar8 = *(int *)(*(int *)(iVar8 + 0x80) + 0x34);
                if (*(int *)(unaff_r7[0x13] + 0x244) == 0) {
                  if (iVar8 == 0) goto LAB_0c2e9c3e;
                  iVar5 = **(int **)(unaff_r7[0x13] + 0x20) + iVar5;
                }
                else {
                  iVar5 = **(int **)(unaff_r7[0x13] + 0x20) + iVar5;
                  if (iVar8 == 0) {
                    iVar12 = unaff_r7[0x13];
                    iVar8 = FUN_0c2e39a8(iVar12,unaff_r7[0x16]);
                    unaff_r7[0x16] = iVar8;
                    uVar23 = FUN_0c2e39a8(iVar12,uVar23);
                  }
                }
                if (-1 < (int)(unaff_r7[0x16] | uVar23)) {
                  if (*(char *)(unaff_r7[0x13] + 0x2e) == '\0') {
                    iVar5 = unaff_r7[0x13];
                    FUN_0c2db3a0(*(undefined4 *)(iVar5 + 0xc));
                    uVar20 = *(undefined4 *)(iVar5 + 4);
                    unaff_r7[0x13] = iVar5;
                    uVar7 = FUN_0c2e4d04(uVar20,unaff_r7[0x16],unaff_r7 + 0x61);
                    if (uVar7 == 0) {
                      puVar14 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
                      piVar19 = *(int **)(unaff_r7[0x13] + 0x24);
                      uVar20 = *puVar14;
                      uVar6 = puVar14[1];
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
                      puVar14 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
                      if (*(char *)((int)unaff_r7 + 99) == '\0') {
                        uVar20 = *puVar14;
                        uVar6 = puVar14[1];
                        piVar19 = *(int **)(unaff_r7[0x13] + 0x24);
                        iVar5 = piVar19[1];
                        unaff_r7[0x11] = *piVar19;
                        unaff_r7[0x16] = iVar5;
                      }
                      iVar5 = unaff_r7[0x13];
                      *puVar14 = 0;
                      *(undefined4 *)(*(int *)(iVar5 + 0x20) + 4) = 0;
                      uVar7 = FUN_0c2e4d04(*(undefined4 *)(iVar5 + 4),uVar23,unaff_r7 + 0x61);
                      if (uVar7 == 0) {
                        FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
                        iVar5 = *(int *)(unaff_r7[0x13] + 4);
                        unaff_r7[0x2a] = unaff_r7[0x62];
                        unaff_r7[0x2b] = unaff_r7[99] - unaff_r7[0x62];
                        piVar19 = *(int **)(*(int *)(iVar5 + 0x80) + 0x34);
                        if (piVar19 != (int *)0x0) {
                          (**(code **)(*piVar19 + 4))(piVar19[1],unaff_r7 + 0x2a);
                        }
                        iVar5 = unaff_r7[0x13];
                        puVar14 = *(undefined4 **)(iVar5 + 0x20);
                        *puVar14 = uVar20;
                        puVar14[1] = uVar6;
                        piVar19 = *(int **)(iVar5 + 0x24);
                        *piVar19 = unaff_r7[0x11];
                        piVar19[1] = unaff_r7[0x16];
                      }
                    }
                  }
                  else {
                    iVar12 = *(int *)(unaff_r7[0x13] + 8);
                    iVar8 = **(int **)(iVar12 + 0x9c);
                    uVar7 = FUN_0c2db2e8(iVar8,2);
                    if (uVar7 == 0) {
                      iVar27 = unaff_r7[0x12];
                      piVar19 = *(int **)(iVar8 + 0x58);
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
                      *(undefined4 *)(iVar12 + 0x80) = 2;
                      *(undefined4 *)(iVar12 + 0x84) = *(undefined4 *)(iVar8 + 0x34);
                      *(undefined4 *)(iVar12 + 0x48) = 0x636f6d70;
                      *(undefined4 *)(iVar8 + 0x54) = 2;
                    }
                  }
                  goto LAB_0c2e9c40;
                }
              }
              goto LAB_0c2e9c3e;
            case 7:
              goto FUN_0c2eb6b6;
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
              iVar8 = unaff_r10[3];
              unaff_r7[3] = (int)uVar29;
              switch((int)((ulonglong)uVar29 >> 0x20)) {
              case 0:
                if ((unaff_r7[3] != 3) ||
                   ((unaff_r7[0x11] != 0 &&
                    ((*(int *)(unaff_r7[0x13] + 0x1d4) == 0 ||
                     (*(int *)(unaff_r7[0x13] + 0x1d8) != 7)))))) goto LAB_0c2e9c3e;
                uVar20 = FUN_0c2e4de8();
                FUN_0c2e4de8(uVar20,unaff_r7[0xfb6]);
                unaff_r7[3] = 2;
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
                pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
                break;
              case 1:
                if (unaff_r7[3] != 0) goto LAB_0c2e9c3e;
                iVar5 = unaff_r7[0x11];
                if (iVar5 == 0) goto code_r0x0c2ebc26;
                iVar5 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),6);
                unaff_r7[0x12] = iVar5;
                if (iVar5 != 0) {
                  uVar7 = unaff_r7[3];
                  iVar5 = *(int *)(unaff_r7[0x17] + 4);
                  goto LAB_0c2e8954;
                }
                iVar5 = unaff_r7[0x13];
                *(int *)(iVar5 + 0x1d8) = unaff_r7[3];
                *(undefined4 *)(iVar5 + 0x1d4) = 1;
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
                pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
                break;
              case 2:
                if (unaff_r7[3] == 0) {
                  iVar5 = unaff_r7[0x11];
                  if (iVar5 == 0) goto code_r0x0c2ebc26;
                  if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) {
                    iVar5 = *(int *)(unaff_r7[0x13] + 0x1d8);
                    *(int *)(unaff_r7[0x13] + 0x1d8) = iVar5 + 1;
                    if (5 < iVar5 - 1U) goto code_r0x0c2ec04c;
                    iVar8 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),1);
                    unaff_r7[3] = iVar8;
                    if (iVar8 == 0) {
                      iVar8 = unaff_r7[0xfb6];
                      if (iVar5 < 4) {
                        unaff_r7[iVar5 * 2 + 0x1b] = unaff_r7[0xfb5];
                        unaff_r7[iVar5 * 2 + 0x1c] = iVar8;
                        if (iVar5 != 3) goto code_r0x0c2ec04c;
                      }
                      else {
                        iVar12 = (iVar5 + -3) * 2;
                        unaff_r7[iVar12 + 0x1b] = unaff_r7[0xfb5];
                        unaff_r7[iVar12 + 0x1c] = iVar8;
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
                goto LAB_0c2e9c3e;
              case 3:
                if (unaff_r7[3] != 1) goto LAB_0c2e9c3e;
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
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
                pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
                break;
              default:
                if ((unaff_r7[3] < 0) || (unaff_r7[0x12] < 0)) goto LAB_0c2e9c3e;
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
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
                pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
                break;
              case 0xc:
              case 0xd:
                unaff_r10[3] = iVar5;
                unaff_r7[0x12] = 0;
                unaff_r7[3] = 0;
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
                pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
                break;
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x12:
                puVar4 = *(uint **)(unaff_r7[0x13] + 0x280);
                if (puVar4 != (uint *)0x0) {
                  iVar12 = unaff_r7[0x12] + -0xd;
                  if (unaff_r7[0x12] == 0x12) {
                    iVar12 = 6;
                  }
                  if (unaff_r7[3] == iVar12 * *puVar4) {
                    iVar8 = (iVar8 - iVar5 >> 3) - unaff_r7[3];
                    iVar5 = iVar8 + iVar12;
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
                      iVar8 = iVar8 + 1;
                      uVar20 = FUN_0c2e4da8();
                      if (iVar8 == iVar5) break;
                      unaff_r7[0x12] = iVar24;
                    }
                    FUN_0c2e41fc(uVar20,unaff_r7[3] - iVar12);
                    unaff_r7[0x12] = 0;
                    unaff_r7[3] = iVar12;
                    pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
                    pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
                    break;
                  }
                }
                goto LAB_0c2e9c3e;
              case 0x13:
                if ((unaff_r7[3] == 1) && (*(int *)(unaff_r7[0x13] + 0x280) != 0)) {
                  uVar29 = FUN_0c2e2be0();
                  piVar19 = (int *)((ulonglong)uVar29 >> 0x20);
                  iVar5 = (int)uVar29;
                  if ((-1 < iVar5) &&
                     (iVar8 = *piVar19, (uint)(iVar8 + iVar5) <= *(uint *)(unaff_r7[0x13] + 0x288)))
                  {
                    func_0x0c595e30(*(int *)(unaff_r7[0x13] + 0x284) + iVar5 * 4,piVar19[0x22],
                                    iVar8 << 2);
                    unaff_r7[3] = 0;
                    unaff_r7[0x12] = 0;
                    pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
                    pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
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
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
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
                iVar5 = *(int *)(unaff_r7[0x13] + 0x284);
                uVar29 = FUN_0c2e4288();
                *(int *)(iVar5 + (int)((ulonglong)uVar29 >> 0x20) * 4) = (int)uVar29;
                unaff_r7[3] = 0;
                unaff_r7[0x12] = 0;
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
                pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
                break;
              case 0x19:
                if ((((unaff_r7[3] != 1) || (*(int *)(unaff_r7[0x13] + 0x280) == 0)) ||
                    (uVar23 = FUN_0c2e2be0(), (int)uVar23 < 0)) ||
                   (*(uint *)(unaff_r7[0x13] + 0x288) <= uVar23)) goto LAB_0c2e9c3e;
                FUN_0c2e4de8();
code_r0x0c2ebc24:
                iVar5 = 0;
code_r0x0c2ebc26:
                unaff_r7[0x12] = iVar5;
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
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
LAB_0c2e9c3e:
                uVar7 = 0x12;
                goto LAB_0c2e9c40;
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
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
              }
              goto LAB_0c2e8700;
            case 0x11:
              if (0 < unaff_r7[3]) {
LAB_0c2eb322:
                unaff_r7[3] = unaff_r7[3] + -1;
                pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
                goto LAB_0c2e8700;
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
              goto code_r0x0c2eb44c;
            }
          }
          switch(bVar1) {
          default:
            goto FUN_0c2e885e;
          case 3:
FUN_0c2eb5c2:
            FUN_0c2e4288();
            FUN_0c2e4288();
            goto code_r0x0c2eb5da;
          case 4:
FUN_0c2eb828:
            FUN_0c2e4288();
            FUN_0c2e4288();
            goto code_r0x0c2eb5da;
          case 5:
FUN_0c2eb80c:
            FUN_0c2e4288();
            FUN_0c2e42e4();
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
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
code_r0x0c2eb548:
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
code_r0x0c2eb5da:
            FUN_0c2e42e4();
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x10:
          case 0x11:
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
            goto LAB_0c2e8700;
          case 0x12:
FUN_0c2ebf18:
            FUN_0c2e4288();
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x14:
FUN_0c2ebef2:
            FUN_0c2e2be0();
            uVar30 = FUN_0c2e4288();
            if (0x1fffffffff < uVar30) goto LAB_0c2e9776;
            unaff_r7[(int)(uVar30 >> 0x20) + 0x41] = (int)uVar30;
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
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
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x18:
FUN_0c2eb9f6:
            FUN_0c2e4288();
            FUN_0c2e4288();
            break;
          case 0x1a:
FUN_0c2eb9e8:
            iVar5 = FUN_0c2e4288();
            if (0 < iVar5) {
              iVar8 = iVar5;
              if (9 < iVar5) {
                iVar8 = iVar5 >> 1;
              }
              do {
                iVar12 = FUN_0c2dac90(iVar5,iVar8);
                iVar12 = iVar12 + iVar8 + 1 >> 1;
                bVar28 = iVar8 != iVar12;
                iVar8 = iVar12;
              } while (bVar28);
            }
            break;
          case 0x1b:
FUN_0c2eb9cc:
            FUN_0c2e4288();
            FUN_0c2e4de8();
            FUN_0c2e4de8();
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x1c:
FUN_0c2ebaa4:
            FUN_0c2e4288();
            uVar20 = FUN_0c2e4288();
            uVar6 = FUN_0c2e4de8();
            FUN_0c2e4de8(uVar6,uVar20);
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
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
            iVar5 = FUN_0c2e2be0();
            uVar23 = FUN_0c2e2be0();
            if (1 < (int)uVar23) {
              iVar8 = unaff_r10[2];
              if ((uint)(unaff_r10[3] - iVar8 >> 3) < uVar23) {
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
                  iVar12 = 0;
                  while( true ) {
                    iVar3 = iVar12;
                    uVar10 = uVar22;
                    if (iVar24 == iVar27) {
                      iVar27 = iVar24 + 1;
                      piVar19 = (int *)(iVar8 + iVar27 * 8);
                      iVar12 = piVar19[1];
                      unaff_r7[0x2a] = *piVar19;
                      unaff_r7[0x2b] = iVar12;
                      iVar24 = iVar27;
                      iVar3 = *(int *)(iVar8 + iVar27 * 8);
                      uVar10 = (char)piVar19[1];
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
                    piVar19 = (int *)(iVar8 + iVar27 * 8);
                    iVar12 = piVar19[1];
                    *piVar25 = *piVar19;
                    piVar25[1] = iVar12;
                    uVar22 = (undefined1)piVar19[1];
                    iVar12 = *(int *)(iVar8 + iVar27 * 8);
                    unaff_r7[0x2a] = iVar3;
                    *(undefined1 *)(unaff_r7 + 0x2b) = uVar10;
                    iVar8 = unaff_r7[0x2b];
                    *piVar19 = unaff_r7[0x2a];
                    piVar19[1] = iVar8;
                    iVar8 = piVar25[1];
                    unaff_r7[0x2a] = *piVar25;
                    unaff_r7[0x2b] = iVar8;
                    if (uVar23 == unaff_r7[0xf]) break;
                    iVar8 = unaff_r10[2];
                  }
                }
              }
            }
            goto LAB_0c2e9776;
          }
          FUN_0c2e4de8();
          pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
          goto LAB_0c2e8700;
        }
        goto FUN_0c2e885e;
      }
      FUN_0c2e76b4();
      iVar5 = unaff_r10[2];
      goto LAB_0c2e8862;
    }
    piVar19 = (int *)*puVar14;
    if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto FUN_0c2e885e;
    }
    else {
      *piVar19 = 0x55;
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto FUN_0c2e885e;
      cVar21 = *(char *)(unaff_r7[0x17] + 8);
    }
    if ((cVar21 == '\0') || (unaff_r7[0x12] < 1)) goto FUN_0c2e885e;
LAB_0c2ea59a:
    iVar5 = unaff_r10[2];
    unaff_r7[0x12] = 0;
    goto LAB_0c2e8862;
  case 0xd:
    iVar5 = unaff_r10[2];
    if (cVar21 == '\0') goto LAB_0c2e8862;
    iVar8 = unaff_r10[3];
    piVar19 = *(int **)(unaff_r7[0x13] + 0x24);
    if (iVar8 == iVar5) {
      piVar25 = (int *)unaff_r10[1];
      if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
        *piVar25 = 0xa1;
      }
      iVar5 = 0;
    }
    else {
      unaff_r10[3] = iVar8 + -8;
      if (*(char *)(iVar8 + -4) == '\x01') {
        iVar5 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar5 = *(int *)(iVar8 + -8);
        if (*(char *)(iVar8 + -4) == '\x02') {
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
      iVar8 = 0;
    }
    else {
      unaff_r10[3] = iVar5 + -8;
      if (*(char *)(iVar5 + -4) == '\x01') {
        iVar8 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar8 = *(int *)(iVar5 + -8);
        if (*(char *)(iVar5 + -4) == '\x02') {
          iVar8 = iVar8 << 0x10;
        }
      }
    }
    iVar5 = unaff_r7[0x13];
    piVar19 = *(int **)(iVar5 + 0x20);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    *piVar19 = *piVar19 + iVar8;
    if (*(char *)(iVar5 + 0x2f) != '\0') goto LAB_0c2e9c40;
    if (unaff_r7[0x11] == 0) goto FUN_0c2e885e;
    unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar8;
    iVar5 = unaff_r10[2];
    goto LAB_0c2e8862;
  case 0xe:
    if ((cVar21 == '\0') || (unaff_r7[0x11] != 0)) {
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
          iVar8 = unaff_r10[2];
          iVar5 = unaff_r10[3];
          if (8 < (uint)(iVar5 - iVar8)) {
            if (unaff_r7[5] != 0) goto LAB_0c2e9c3e;
            if (iVar5 == iVar8) {
              piVar19 = (int *)unaff_r10[1];
              if (piVar19 == (int *)0x0) {
                iVar12 = unaff_r7[5];
LAB_0c2eb684:
                iVar24 = iVar5;
                if (piVar19 != (int *)0x0) goto LAB_0c2eb686;
              }
              else {
                if (*piVar19 == 0) {
                  *piVar19 = 0xa1;
LAB_0c2eaff4:
                  iVar12 = 0;
                  iVar8 = unaff_r10[2];
                  goto LAB_0c2eaffa;
                }
                iVar12 = unaff_r7[5];
LAB_0c2eb686:
                iVar24 = iVar5;
                if (*piVar19 == 0) {
                  *piVar19 = 0xa1;
                  iVar8 = unaff_r10[2];
                  uVar20 = 0;
                  goto LAB_0c2eb020;
                }
              }
              uVar20 = 0;
LAB_0c2eb68c:
              piVar19 = (int *)unaff_r10[1];
              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                *piVar19 = 0xa1;
                iVar8 = unaff_r10[2];
                iVar24 = unaff_r10[3];
              }
              iVar5 = 0;
            }
            else {
              if (*(char *)(iVar5 + -4) == '\x02') {
                unaff_r10[3] = iVar5 + -8;
                iVar12 = *(int *)(iVar5 + -8);
LAB_0c2eaffa:
                iVar5 = unaff_r10[3];
                if (iVar5 == iVar8) {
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
                if (iVar24 == iVar8) goto LAB_0c2eb68c;
              }
              else {
                piVar19 = (int *)unaff_r10[1];
                if (piVar19 == (int *)0x0) {
                  iVar12 = unaff_r7[5];
                }
                else {
                  if (*piVar19 == 0) {
                    *piVar19 = 0xa0;
                    goto LAB_0c2eaff4;
                  }
                  iVar12 = unaff_r7[5];
LAB_0c2eb260:
                  if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                    *piVar19 = 0xa0;
                    iVar8 = unaff_r10[2];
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
            if (iVar24 == iVar8) {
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
            iVar8 = unaff_r7[0x13];
            unaff_r7[0xfb5] = iVar5;
            uVar7 = FUN_0c2e33ac(iVar8,iVar12,unaff_r7 + 0x61);
            if (uVar7 == 0) {
              FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
              (**(code **)(iVar8 + 0x254))
                        (*(undefined4 *)(iVar8 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
              uVar7 = FUN_0c2e33ac(iVar8,uVar20,unaff_r7 + 0x61);
              if (uVar7 == 0) {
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
    }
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
    if (iVar5 < 1) goto LAB_0c2e9606;
    iVar12 = iVar5 + -1;
    iVar24 = unaff_r7[9] + iVar12 * 0x10;
    iVar27 = unaff_r7[0x17];
    iVar5 = iVar5 + -2;
    iVar8 = iVar24;
    if (iVar12 < 0x11) goto LAB_0c2e95fe;
    goto LAB_0c2e95e4;
  case 0xf:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto FUN_0c2e885e;
    if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c2ea308;
    iVar5 = unaff_r10[2];
    iVar8 = unaff_r10[3];
    if (iVar8 == iVar5) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
      }
LAB_0c2e9542:
      iVar8 = 0;
    }
    else {
      if (*(char *)(iVar8 + -4) != '\x02') {
        piVar19 = (int *)unaff_r10[1];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0xa0;
        }
        goto LAB_0c2e9542;
      }
      unaff_r10[3] = iVar8 + -8;
      iVar8 = *(int *)(iVar8 + -8);
      if (iVar8 < 0) goto LAB_0c2e8862;
    }
    *(int *)(unaff_r7[0x17] + 0x78) = iVar8;
    iVar5 = unaff_r10[2];
    goto LAB_0c2e8862;
  case 0x10:
    if (*(char *)(unaff_r7[0x17] + 9) != '\0') {
      iVar5 = unaff_r7[0x17];
      if (*(int *)(iVar5 + 0x60) == 0) goto LAB_0c2ea308;
      iVar8 = (**(code **)(*(int *)(iVar5 + 0x224) + 0xc))
                        (iVar5 + 0x5c,*(undefined4 *)(iVar5 + 0x78),*(undefined4 *)(iVar5 + 0x7c),
                         *(undefined4 *)(iVar5 + 0x80));
      if ((iVar8 == 0) ||
         (uVar7 = (**(code **)(*(int *)(iVar5 + 0x224) + 0x10))
                            (iVar5 + 0x5c,*(undefined4 *)(iVar5 + 0x78),
                             *(undefined4 *)(iVar5 + 0x7c),*(undefined4 *)(iVar5 + 0x80)),
         uVar7 == 0)) {
        iVar8 = unaff_r10[2];
        iVar5 = unaff_r10[3];
        if (iVar5 == iVar8) {
          piVar19 = (int *)unaff_r10[1];
          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
            *piVar19 = 0xa1;
            iVar5 = unaff_r10[3];
          }
LAB_0c2ea796:
          unaff_r10[3] = iVar5;
        }
        else {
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
          iVar12 = *(int *)(unaff_r7[0x17] + 0x70) * uVar23;
          iVar5 = unaff_r7[0xf] - iVar8;
          uVar16 = (iVar5 >> 3) - iVar12;
          uVar7 = uVar23 + uVar16;
          if (uVar23 == 0) {
            iVar5 = unaff_r7[0xf];
            goto LAB_0c2ea796;
          }
          *unaff_r7 = iVar12;
          unaff_r7[1] = uVar23;
          unaff_r7[0xb] = uVar7;
          do {
            uVar23 = iVar5 >> 3;
            piVar19 = *(int **)(unaff_r7[0x17] + 0x74);
            if (uVar16 < uVar23) {
              cVar21 = *(char *)(iVar8 + uVar16 * 8 + 4);
              iVar12 = *(int *)(iVar8 + uVar16 * 8);
              if (cVar21 == '\x01') {
                iVar12 = iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe;
              }
              else if (cVar21 == '\x02') {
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
                iVar5 = unaff_r10[3];
                iVar8 = unaff_r10[2];
                unaff_r7[0xf] = iVar5;
                iVar5 = iVar5 - iVar8;
                uVar23 = iVar5 >> 3;
                iVar12 = 0;
              }
            }
            uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
            if (1 < uVar26) {
              iVar24 = 1 - uVar7;
              unaff_r7[0xc] = uVar16;
              uVar16 = uVar7;
              do {
                piVar19 = piVar19 + 1;
                uVar23 = iVar5 >> 3;
                iVar27 = *piVar19;
                uVar7 = uVar16 + 1;
                if (uVar16 < uVar23) {
                  cVar21 = *(char *)(iVar8 + uVar16 * 8 + 4);
                  iVar3 = *(int *)(iVar8 + uVar16 * 8);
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
                    iVar8 = unaff_r10[2];
                    unaff_r7[0xf] = unaff_r10[3];
                    uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
                    iVar5 = unaff_r7[0xf] - iVar8;
                    uVar23 = iVar5 >> 3;
                    iVar3 = 0;
                  }
                }
                lVar2 = (longlong)iVar3 * (longlong)iVar27 +
                        (ulonglong)((int)((longlong)iVar3 * (longlong)iVar27 >> 0x3f) + 0x8000);
                iVar12 = iVar12 + ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
                uVar16 = uVar7;
              } while (iVar24 + uVar7 < uVar26);
              uVar16 = unaff_r7[0xc];
            }
            if (uVar23 < uVar16) {
              piVar19 = (int *)unaff_r10[1];
              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                *piVar19 = 0x82;
                goto LAB_0c2ea836;
              }
            }
            else {
              *(int *)(iVar8 + uVar16 * 8) = iVar12;
              *(undefined1 *)(unaff_r10[2] + uVar16 * 8 + 4) = 0;
LAB_0c2ea836:
              iVar5 = unaff_r10[3];
              iVar8 = unaff_r10[2];
              unaff_r7[0xf] = iVar5;
              iVar5 = iVar5 - iVar8;
              uVar23 = iVar5 >> 3;
            }
            uVar16 = uVar16 + 1;
          } while (unaff_r7[0xb] != uVar16);
          if ((uint)(*unaff_r7 - unaff_r7[1]) <= uVar23) {
            iVar5 = unaff_r7[0xf] + (*unaff_r7 - unaff_r7[1]) * -8;
            goto LAB_0c2ea796;
          }
          piVar19 = (int *)unaff_r10[1];
          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
            *piVar19 = 0xa1;
          }
        }
        *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
        pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c2e8700;
      }
      iVar5 = *(int *)(unaff_r7[0x17] + 4);
      goto LAB_0c2e8954;
    }
    goto FUN_0c2e885e;
  case 0x13:
  case 0x14:
    iVar5 = unaff_r10[2];
    if ((8 < (uint)(unaff_r10[3] - iVar5)) && ((char)unaff_r7[0x24] != '\0')) goto LAB_0c2e8862;
    FUN_0c2e78f4(unaff_r7[0x17]);
    if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
    uVar7 = unaff_r7[0x3e] + unaff_r7[0x36];
    uVar22 = 0;
    if (uVar23 == 0x13) {
      if (uVar7 < 0x61) {
        uVar23 = uVar7 + 7 >> 3;
        unaff_r7[0x25] = uVar7;
        unaff_r7[0x26] = uVar23;
        *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
        if (uVar7 != 0) {
          puVar14 = (undefined4 *)unaff_r7[0x16];
          puVar13 = (undefined1 *)puVar14[3];
          if (puVar13 < (undefined1 *)puVar14[2]) {
            puVar14[3] = puVar13 + 1;
            uVar23 = unaff_r7[0x26];
            uVar10 = *puVar13;
          }
          else {
            piVar19 = (int *)*puVar14;
            uVar10 = uVar22;
            if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
              *piVar19 = 0x55;
              uVar23 = unaff_r7[0x26];
            }
          }
          *(undefined1 *)(unaff_r7 + 0x27) = uVar10;
          if (1 < uVar23) {
            puVar14 = (undefined4 *)unaff_r7[0x16];
            puVar13 = (undefined1 *)puVar14[3];
            if (puVar13 < (undefined1 *)puVar14[2]) {
              puVar14[3] = puVar13 + 1;
              uVar10 = *puVar13;
              uVar23 = unaff_r7[0x26];
            }
            else {
              piVar19 = (int *)*puVar14;
              if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                uVar10 = 0;
              }
              else {
                *piVar19 = 0x55;
                uVar23 = unaff_r7[0x26];
                uVar10 = 0;
              }
            }
            *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar10;
            if (2 < uVar23) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar13 = (undefined1 *)puVar14[3];
              if (puVar13 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar13 + 1;
                uVar10 = *puVar13;
                uVar23 = unaff_r7[0x26];
              }
              else {
                piVar19 = (int *)*puVar14;
                if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                  uVar10 = 0;
                }
                else {
                  *piVar19 = 0x55;
                  uVar23 = unaff_r7[0x26];
                  uVar10 = 0;
                }
              }
              *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar10;
              if (3 < uVar23) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar13 = (undefined1 *)puVar14[3];
                if (puVar13 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar13 + 1;
                  uVar10 = *puVar13;
                  uVar23 = unaff_r7[0x26];
                }
                else {
                  piVar19 = (int *)*puVar14;
                  if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                    uVar10 = 0;
                  }
                  else {
                    *piVar19 = 0x55;
                    uVar23 = unaff_r7[0x26];
                    uVar10 = 0;
                  }
                }
                *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar10;
                if (4 < uVar23) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar13 = (undefined1 *)puVar14[3];
                  if (puVar13 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar13 + 1;
                    uVar10 = *puVar13;
                    uVar23 = unaff_r7[0x26];
                  }
                  else {
                    piVar19 = (int *)*puVar14;
                    if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                      uVar10 = 0;
                    }
                    else {
                      *piVar19 = 0x55;
                      uVar23 = unaff_r7[0x26];
                      uVar10 = 0;
                    }
                  }
                  *(undefined1 *)(unaff_r7 + 0x28) = uVar10;
                  if (5 < uVar23) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar13 = (undefined1 *)puVar14[3];
                    if (puVar13 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar13 + 1;
                      uVar10 = *puVar13;
                      uVar23 = unaff_r7[0x26];
                    }
                    else {
                      piVar19 = (int *)*puVar14;
                      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                        uVar10 = 0;
                      }
                      else {
                        *piVar19 = 0x55;
                        uVar23 = unaff_r7[0x26];
                        uVar10 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar10;
                    if (6 < uVar23) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar13 = (undefined1 *)puVar14[3];
                      if (puVar13 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar13 + 1;
                        uVar10 = *puVar13;
                        uVar23 = unaff_r7[0x26];
                      }
                      else {
                        piVar19 = (int *)*puVar14;
                        if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                          uVar10 = 0;
                        }
                        else {
                          *piVar19 = 0x55;
                          uVar23 = unaff_r7[0x26];
                          uVar10 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar10;
                      if (7 < uVar23) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar13 = (undefined1 *)puVar14[3];
                        if (puVar13 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar13 + 1;
                          uVar10 = *puVar13;
                          uVar23 = unaff_r7[0x26];
                        }
                        else {
                          piVar19 = (int *)*puVar14;
                          if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                            uVar10 = 0;
                          }
                          else {
                            *piVar19 = 0x55;
                            uVar23 = unaff_r7[0x26];
                            uVar10 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar10;
                        if (8 < uVar23) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar13 = (undefined1 *)puVar14[3];
                          if (puVar13 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar13 + 1;
                            uVar10 = *puVar13;
                            uVar23 = unaff_r7[0x26];
                          }
                          else {
                            piVar19 = (int *)*puVar14;
                            if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                              uVar10 = 0;
                            }
                            else {
                              *piVar19 = 0x55;
                              uVar23 = unaff_r7[0x26];
                              uVar10 = 0;
                            }
                          }
                          *(undefined1 *)(unaff_r7 + 0x29) = uVar10;
                          if (9 < uVar23) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar13 = (undefined1 *)puVar14[3];
                            if (puVar13 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar13 + 1;
                              uVar10 = *puVar13;
                              uVar23 = unaff_r7[0x26];
                            }
                            else {
                              piVar19 = (int *)*puVar14;
                              if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                                uVar10 = 0;
                              }
                              else {
                                *piVar19 = 0x55;
                                uVar23 = unaff_r7[0x26];
                                uVar10 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar10;
                            if (10 < uVar23) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar13 = (undefined1 *)puVar14[3];
                              if (puVar13 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar13 + 1;
                                uVar10 = *puVar13;
                                uVar23 = unaff_r7[0x26];
                              }
                              else {
                                piVar19 = (int *)*puVar14;
                                if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
                                  uVar10 = 0;
                                }
                                else {
                                  *piVar19 = 0x55;
                                  uVar23 = unaff_r7[0x26];
                                  uVar10 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar10;
                              if (0xb < uVar23) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar13 = (undefined1 *)puVar14[3];
                                if (puVar13 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar13 + 1;
                                  uVar22 = *puVar13;
                                }
                                else {
                                  piVar19 = (int *)*puVar14;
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
        goto FUN_0c2e885e;
      }
      piVar19 = (int *)unaff_r7[0x23];
      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto FUN_0c2e885e;
      *piVar19 = 0x12;
      iVar5 = unaff_r10[2];
    }
    else {
      func_0x0c596e18(unaff_r7 + 0x61,0,0xf1c);
      iVar5 = unaff_r7[0x17];
      unaff_r7[0x2a] = unaff_r7[10];
      unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
      uVar10 = *(undefined1 *)(iVar5 + 0xb8);
      unaff_r7[0x65] = unaff_r7[0x10];
      unaff_r7[0x2c] = 0;
      unaff_r7[0x2d] = 0;
      unaff_r7[0x2e] = 0;
      unaff_r7[0x2f] = 0;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x30] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x191) = uVar10;
      unaff_r7[0x61] = iVar5;
      unaff_r7[0x62] = (int)(unaff_r7 + 3000);
      if (uVar7 < 0x61) {
        *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
        uVar23 = uVar7 + 7 >> 3;
        unaff_r7[0x2c] = uVar7;
        unaff_r7[0x2d] = uVar23;
        if (uVar7 != 0) {
          puVar14 = (undefined4 *)unaff_r7[0x16];
          puVar13 = (undefined1 *)puVar14[3];
          if (puVar13 < (undefined1 *)puVar14[2]) {
            puVar14[3] = puVar13 + 1;
            uVar10 = *puVar13;
          }
          else {
            piVar19 = (int *)*puVar14;
            if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
              *piVar19 = 0x55;
            }
            uVar10 = 0;
          }
          *(undefined1 *)(unaff_r7 + 0x2e) = uVar10;
          if (uVar23 != 1) {
            puVar14 = (undefined4 *)unaff_r7[0x16];
            puVar13 = (undefined1 *)puVar14[3];
            if (puVar13 < (undefined1 *)puVar14[2]) {
              puVar14[3] = puVar13 + 1;
              uVar10 = *puVar13;
            }
            else {
              piVar19 = (int *)*puVar14;
              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                *piVar19 = 0x55;
              }
              uVar10 = 0;
            }
            *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar10;
            if (uVar23 != 2) {
              puVar14 = (undefined4 *)unaff_r7[0x16];
              puVar13 = (undefined1 *)puVar14[3];
              if (puVar13 < (undefined1 *)puVar14[2]) {
                puVar14[3] = puVar13 + 1;
                uVar10 = *puVar13;
              }
              else {
                piVar19 = (int *)*puVar14;
                if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                  *piVar19 = 0x55;
                }
                uVar10 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xba) = uVar10;
              if (uVar23 != 3) {
                puVar14 = (undefined4 *)unaff_r7[0x16];
                puVar13 = (undefined1 *)puVar14[3];
                if (puVar13 < (undefined1 *)puVar14[2]) {
                  puVar14[3] = puVar13 + 1;
                  uVar10 = *puVar13;
                }
                else {
                  piVar19 = (int *)*puVar14;
                  if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                    *piVar19 = 0x55;
                  }
                  uVar10 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar10;
                if (uVar23 != 4) {
                  puVar14 = (undefined4 *)unaff_r7[0x16];
                  puVar13 = (undefined1 *)puVar14[3];
                  if (puVar13 < (undefined1 *)puVar14[2]) {
                    puVar14[3] = puVar13 + 1;
                    uVar10 = *puVar13;
                  }
                  else {
                    piVar19 = (int *)*puVar14;
                    if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                      *piVar19 = 0x55;
                    }
                    uVar10 = 0;
                  }
                  *(undefined1 *)(unaff_r7 + 0x2f) = uVar10;
                  if (uVar23 != 5) {
                    puVar14 = (undefined4 *)unaff_r7[0x16];
                    puVar13 = (undefined1 *)puVar14[3];
                    if (puVar13 < (undefined1 *)puVar14[2]) {
                      puVar14[3] = puVar13 + 1;
                      uVar10 = *puVar13;
                    }
                    else {
                      piVar19 = (int *)*puVar14;
                      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                        *piVar19 = 0x55;
                      }
                      uVar10 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar10;
                    if (uVar23 != 6) {
                      puVar14 = (undefined4 *)unaff_r7[0x16];
                      puVar13 = (undefined1 *)puVar14[3];
                      if (puVar13 < (undefined1 *)puVar14[2]) {
                        puVar14[3] = puVar13 + 1;
                        uVar10 = *puVar13;
                      }
                      else {
                        piVar19 = (int *)*puVar14;
                        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                          *piVar19 = 0x55;
                        }
                        uVar10 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar10;
                      if (uVar23 != 7) {
                        puVar14 = (undefined4 *)unaff_r7[0x16];
                        puVar13 = (undefined1 *)puVar14[3];
                        if (puVar13 < (undefined1 *)puVar14[2]) {
                          puVar14[3] = puVar13 + 1;
                          uVar10 = *puVar13;
                        }
                        else {
                          piVar19 = (int *)*puVar14;
                          if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                            *piVar19 = 0x55;
                          }
                          uVar10 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar10;
                        if (uVar23 != 8) {
                          puVar14 = (undefined4 *)unaff_r7[0x16];
                          puVar13 = (undefined1 *)puVar14[3];
                          if (puVar13 < (undefined1 *)puVar14[2]) {
                            puVar14[3] = puVar13 + 1;
                            uVar10 = *puVar13;
                          }
                          else {
                            piVar19 = (int *)*puVar14;
                            if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                              *piVar19 = 0x55;
                            }
                            uVar10 = 0;
                          }
                          *(undefined1 *)(unaff_r7 + 0x30) = uVar10;
                          if (uVar23 != 9) {
                            puVar14 = (undefined4 *)unaff_r7[0x16];
                            puVar13 = (undefined1 *)puVar14[3];
                            if (puVar13 < (undefined1 *)puVar14[2]) {
                              puVar14[3] = puVar13 + 1;
                              uVar10 = *puVar13;
                            }
                            else {
                              piVar19 = (int *)*puVar14;
                              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                                *piVar19 = 0x55;
                              }
                              uVar10 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar10;
                            if (uVar23 != 10) {
                              puVar14 = (undefined4 *)unaff_r7[0x16];
                              puVar13 = (undefined1 *)puVar14[3];
                              if (puVar13 < (undefined1 *)puVar14[2]) {
                                puVar14[3] = puVar13 + 1;
                                uVar10 = *puVar13;
                              }
                              else {
                                piVar19 = (int *)*puVar14;
                                if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                                  *piVar19 = 0x55;
                                }
                                uVar10 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar10;
                              if (uVar23 == 0xc) {
                                puVar14 = (undefined4 *)unaff_r7[0x16];
                                puVar13 = (undefined1 *)puVar14[3];
                                if (puVar13 < (undefined1 *)puVar14[2]) {
                                  puVar14[3] = puVar13 + 1;
                                  uVar22 = *puVar13;
                                }
                                else {
                                  piVar19 = (int *)*puVar14;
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
    goto LAB_0c2e8862;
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
    iVar8 = unaff_r10[3];
    if (iVar8 == iVar5) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
        iVar5 = unaff_r10[2];
        iVar24 = unaff_r10[3];
        iVar12 = 0;
        goto LAB_0c2e9206;
      }
      iVar12 = unaff_r7[0xfb6];
LAB_0c2ead24:
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
      }
      iVar5 = 0;
    }
    else {
      iVar24 = iVar8 + -8;
      unaff_r10[3] = iVar24;
      if (*(char *)(iVar8 + -4) == '\x01') {
        iVar12 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar12 = *(int *)(iVar8 + -8);
        if (*(char *)(iVar8 + -4) == '\x02') {
          iVar12 = iVar12 << 0x10;
        }
      }
LAB_0c2e9206:
      iVar12 = iVar12 + unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar12;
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
    iVar8 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar5 + iVar8;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,iVar5 + iVar8,iVar12);
    iVar5 = unaff_r10[2];
    goto LAB_0c2e8862;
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
    if (cVar21 != '\0') {
LAB_0c2e9c40:
      iVar5 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c2e8954:
      if (iVar5 == 0) {
LAB_0c2e895a:
        *(uint *)(unaff_r7[0x17] + 4) = uVar7;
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
    }
    iVar5 = unaff_r10[3];
    if (iVar5 == unaff_r10[2]) {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0xa1;
      }
      iVar8 = 0;
    }
    else {
      unaff_r10[3] = iVar5 + -8;
      if (*(char *)(iVar5 + -4) == '\x01') {
        iVar8 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar8 = *(int *)(iVar5 + -8);
        if (*(char *)(iVar5 + -4) == '\x02') {
          iVar8 = iVar8 << 0x10;
        }
      }
    }
    iVar5 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar8 + iVar5;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,iVar8 + iVar5,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
    iVar5 = unaff_r10[2];
    goto LAB_0c2e8862;
  case 0x19:
    iVar5 = unaff_r10[2];
    uVar7 = unaff_r10[3] - iVar5;
    uVar16 = 0;
    uVar23 = (int)uVar7 >> 3;
    if (0x30 < uVar7) {
      iVar12 = unaff_r7[0xfb5];
      iVar8 = unaff_r7[0xfb6];
      while( true ) {
        uVar7 = (int)uVar7 >> 3;
        if (uVar16 < uVar7) {
          cVar21 = *(char *)(iVar5 + uVar16 * 8 + 4);
          iVar24 = *(int *)(iVar5 + uVar16 * 8);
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
            uVar7 = unaff_r10[3] - iVar5 >> 3;
            iVar24 = 0;
          }
        }
        iVar12 = iVar12 + iVar24;
        uVar26 = uVar16 + 1;
        unaff_r7[0xfb5] = iVar12;
        if (uVar26 < uVar7) {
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
        iVar8 = iVar8 + iVar24;
        unaff_r7[0xfb6] = iVar8;
        FUN_0c2e70c4(unaff_r7 + 0x428,iVar12,iVar8);
        uVar7 = uVar16 + 8;
        uVar16 = uVar16 + 2;
        if (uVar23 <= uVar7) break;
        iVar5 = unaff_r10[2];
        uVar7 = unaff_r10[3] - iVar5;
      }
      iVar5 = unaff_r10[2];
    }
    if (uVar16 < uVar23) {
      iVar8 = unaff_r7[0xfb5];
      uVar16 = uVar16 + 5;
      unaff_r7[0xf] = uVar23;
      iVar12 = unaff_r7[0xfb6];
      do {
        uVar23 = unaff_r10[3] - iVar5 >> 3;
        if (uVar23 <= uVar16 - 5) {
          piVar19 = (int *)unaff_r10[1];
          if (piVar19 == (int *)0x0) {
            iVar24 = 0;
            goto LAB_0c2ea054;
          }
          if (*piVar19 == 0) {
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar5 >> 3;
            if (uVar16 - 4 < uVar23) goto LAB_0c2ea060;
            goto LAB_0c2ea184;
          }
          if (uVar16 - 4 < uVar23) goto LAB_0c2ea060;
LAB_0c2ea2c0:
          iVar24 = iVar8;
          if (uVar16 - 3 < uVar23) goto LAB_0c2ea086;
LAB_0c2ea2ca:
          iVar24 = iVar8;
          if (uVar23 <= uVar16 - 2) goto LAB_0c2ea2d4;
LAB_0c2ea0a8:
          iVar27 = uVar16 * 8 + -0x10;
          cVar21 = *(char *)(iVar5 + iVar27 + 4);
          iVar27 = *(int *)(iVar5 + iVar27);
          if (cVar21 == '\x01') {
            iVar27 = iVar12 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
          }
          else if (cVar21 == '\x02') {
            iVar27 = iVar12 + iVar27 * 0x10000;
          }
          else {
            iVar27 = iVar12 + iVar27;
          }
          if (uVar23 <= uVar16 - 1) goto LAB_0c2ea1fc;
          goto LAB_0c2ea0cc;
        }
        iVar24 = uVar16 * 8 + -0x28;
        cVar21 = *(char *)(iVar5 + iVar24 + 4);
        iVar24 = *(int *)(iVar5 + iVar24);
        if (cVar21 == '\x01') {
          iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
        }
        else if (cVar21 == '\x02') {
          iVar24 = iVar24 << 0x10;
        }
LAB_0c2ea054:
        iVar8 = iVar24 + iVar8;
        if (uVar16 - 4 < uVar23) {
LAB_0c2ea060:
          iVar24 = uVar16 * 8 + -0x20;
          cVar21 = *(char *)(iVar5 + iVar24 + 4);
          iVar24 = *(int *)(iVar5 + iVar24);
          if (cVar21 == '\x01') {
            iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar24 = iVar24 << 0x10;
          }
          iVar12 = iVar24 + iVar12;
          iVar24 = iVar8;
          if (uVar16 - 3 < uVar23) goto LAB_0c2ea086;
LAB_0c2ea1b0:
          piVar19 = (int *)unaff_r10[1];
          iVar24 = iVar8;
          if (piVar19 == (int *)0x0) goto LAB_0c2ea0a0;
          if (*piVar19 != 0) goto LAB_0c2ea2ca;
          *piVar19 = 0x82;
          iVar5 = unaff_r10[2];
          uVar23 = unaff_r10[3] - iVar5 >> 3;
          if (uVar16 - 2 < uVar23) goto LAB_0c2ea0a8;
        }
        else {
LAB_0c2ea184:
          piVar19 = (int *)unaff_r10[1];
          iVar24 = iVar8;
          if (piVar19 == (int *)0x0) {
            if (uVar23 <= uVar16 - 3) goto LAB_0c2ea0a0;
          }
          else {
            if (*piVar19 != 0) goto LAB_0c2ea2c0;
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar5 >> 3;
            if (uVar23 <= uVar16 - 3) goto LAB_0c2ea1b0;
          }
LAB_0c2ea086:
          iVar8 = uVar16 * 8 + -0x18;
          cVar21 = *(char *)(iVar5 + iVar8 + 4);
          iVar8 = *(int *)(iVar5 + iVar8);
          if (cVar21 == '\x01') {
            iVar8 = iVar24 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
          }
          else if (cVar21 == '\x02') {
            iVar8 = iVar24 + iVar8 * 0x10000;
          }
          else {
            iVar8 = iVar24 + iVar8;
          }
LAB_0c2ea0a0:
          if (uVar16 - 2 < uVar23) goto LAB_0c2ea0a8;
        }
        piVar19 = (int *)unaff_r10[1];
        iVar27 = iVar12;
        if (piVar19 == (int *)0x0) {
          iVar3 = iVar12;
          if (uVar16 - 1 < uVar23) goto LAB_0c2ea0cc;
joined_r0x0c2ea4ec:
          iVar12 = iVar27;
          if (uVar16 < uVar23) goto LAB_0c2ea0ec;
        }
        else {
          if (*piVar19 == 0) {
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar5 >> 3;
            if (uVar16 - 1 < uVar23) goto LAB_0c2ea0cc;
LAB_0c2ea1fc:
            piVar19 = (int *)unaff_r10[1];
            iVar3 = iVar12;
            if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto joined_r0x0c2ea4ec;
            *piVar19 = 0x82;
            iVar5 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar5 >> 3;
            iVar12 = iVar27;
          }
          else {
LAB_0c2ea2d4:
            iVar27 = iVar12;
            iVar3 = iVar12;
            if (uVar23 <= uVar16 - 1) goto joined_r0x0c2ea4ec;
LAB_0c2ea0cc:
            iVar3 = uVar16 * 8 + -8;
            cVar21 = *(char *)(iVar5 + iVar3 + 4);
            iVar18 = *(int *)(iVar5 + iVar3);
            iVar3 = iVar12;
            iVar12 = iVar27;
            if (cVar21 == '\x01') {
              iVar8 = iVar8 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar8 = iVar8 + iVar18 * 0x10000;
            }
            else {
              iVar8 = iVar18 + iVar8;
            }
          }
          if (uVar16 < uVar23) {
LAB_0c2ea0ec:
            cVar21 = *(char *)(iVar5 + uVar16 * 8 + 4);
            iVar5 = *(int *)(iVar5 + uVar16 * 8);
            if (cVar21 == '\x01') {
              iVar12 = iVar12 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar12 = iVar12 + iVar5 * 0x10000;
            }
            else {
              iVar12 = iVar5 + iVar12;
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
        unaff_r7[0xfb5] = iVar8;
        unaff_r7[0xfb6] = iVar12;
        uVar23 = uVar16 + 1;
        iVar5 = unaff_r10[2];
        uVar16 = uVar16 + 6;
      } while (uVar23 < (uint)unaff_r7[0xf]);
    }
    goto LAB_0c2e9c4c;
  case 0x1a:
    iVar8 = unaff_r10[2];
    iVar5 = unaff_r10[3] - iVar8;
    uVar7 = iVar5 >> 3 & 0xfffffffd;
    uVar23 = iVar5 >> 3 & 2;
    if (uVar23 < uVar7) {
      iVar12 = unaff_r7[0xfb5];
      iVar24 = unaff_r7[0xfb6];
      do {
        uVar16 = iVar5 >> 3;
        iVar5 = iVar12;
        if ((int)((uVar7 - uVar23) * -0x80000000) < 0) {
          if (uVar23 < uVar16) {
            cVar21 = *(char *)(iVar8 + uVar23 * 8 + 4);
            iVar5 = *(int *)(iVar8 + uVar23 * 8);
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
              iVar8 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar8 >> 3;
              iVar5 = 0;
            }
          }
          iVar5 = iVar12 + iVar5;
          uVar23 = uVar23 + 1;
        }
        uVar26 = uVar23 + 1;
        iVar12 = iVar5;
        if (uVar23 < uVar16) {
          cVar21 = *(char *)(iVar8 + uVar23 * 8 + 4);
          iVar27 = *(int *)(iVar8 + uVar23 * 8);
          if (cVar21 == '\x01') {
            iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar27 = iVar27 << 0x10;
          }
LAB_0c2e9aba:
          iVar24 = iVar24 + iVar27;
          if (uVar26 < uVar16) {
LAB_0c2e9ac4:
            cVar21 = *(char *)(iVar8 + uVar26 * 8 + 4);
            iVar12 = *(int *)(iVar8 + uVar26 * 8);
            if (cVar21 == '\x01') {
              iVar12 = iVar5 + (iVar12 + 0x2000 + (iVar12 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar12 = iVar5 + iVar12 * 0x10000;
            }
            else {
              iVar12 = iVar12 + iVar5;
            }
            iVar27 = iVar24;
            if (uVar23 + 2 < uVar16) goto LAB_0c2e9ae4;
LAB_0c2e9bc4:
            piVar19 = (int *)unaff_r10[1];
            iVar24 = iVar27;
            if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2e9d1a;
            *piVar19 = 0x82;
            iVar8 = unaff_r10[2];
            if (uVar23 + 3 < (uint)(unaff_r10[3] - iVar8 >> 3)) goto LAB_0c2e9b0a;
          }
          else {
LAB_0c2e9ba0:
            piVar19 = (int *)unaff_r10[1];
            iVar27 = iVar24;
            if (piVar19 == (int *)0x0) {
              if (uVar16 <= uVar23 + 2) goto LAB_0c2e9d1a;
            }
            else {
              if (*piVar19 != 0) goto LAB_0c2e9d10;
              *piVar19 = 0x82;
              iVar8 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar8 >> 3;
              if (uVar16 <= uVar23 + 2) goto LAB_0c2e9bc4;
            }
LAB_0c2e9ae4:
            cVar21 = *(char *)(iVar8 + (uVar23 + 2) * 8 + 4);
            iVar24 = *(int *)(iVar8 + (uVar23 + 2) * 8);
            if (cVar21 == '\x01') {
              iVar24 = iVar27 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar24 = iVar27 + iVar24 * 0x10000;
            }
            else {
              iVar24 = iVar27 + iVar24;
            }
            if (uVar23 + 3 < uVar16) {
LAB_0c2e9b0a:
              iVar3 = *(int *)(iVar8 + (uVar23 + 3) * 8);
              cVar21 = *(char *)(iVar8 + (uVar23 + 3) * 8 + 4);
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
            iVar8 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar8 >> 3;
            if (uVar26 < uVar16) goto LAB_0c2e9ac4;
            goto LAB_0c2e9ba0;
          }
          if (uVar26 < uVar16) goto LAB_0c2e9ac4;
LAB_0c2e9d10:
          iVar27 = iVar24;
          if (uVar23 + 2 < uVar16) goto LAB_0c2e9ae4;
LAB_0c2e9d1a:
          uVar26 = uVar23 + 3;
          iVar27 = iVar24;
          if (uVar26 < uVar16) {
            iVar3 = *(int *)(iVar8 + uVar26 * 8);
            cVar21 = *(char *)(iVar8 + uVar26 * 8 + 4);
            if (cVar21 != '\x01') goto LAB_0c2e9b1a;
LAB_0c2e9d32:
            iVar24 = iVar24 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
          }
        }
LAB_0c2e9b24:
        FUN_0c2e74e8(unaff_r7 + 0x428,iVar5,iVar27,iVar12);
        unaff_r7[0xfb5] = iVar12;
        uVar23 = uVar23 + 4;
        unaff_r7[0xfb6] = iVar24;
        if (uVar7 <= uVar23) goto LAB_0c2e9ff0;
        iVar8 = unaff_r10[2];
        iVar5 = unaff_r10[3] - iVar8;
      } while( true );
    }
    goto LAB_0c2e9ff4;
  case 0x1b:
    iVar8 = unaff_r10[2];
    iVar5 = unaff_r10[3] - iVar8;
    uVar7 = iVar5 >> 3 & 0xfffffffd;
    uVar23 = iVar5 >> 3 & 2;
    if (uVar23 < uVar7) {
      iVar12 = unaff_r7[0xfb6];
      iVar24 = unaff_r7[0xfb5];
      do {
        uVar16 = iVar5 >> 3;
        if ((int)((uVar7 - uVar23) * -0x80000000) < 0) {
          if (uVar23 < uVar16) {
            cVar21 = *(char *)(iVar8 + uVar23 * 8 + 4);
            iVar5 = *(int *)(iVar8 + uVar23 * 8);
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
              iVar8 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar8 >> 3;
              iVar5 = 0;
            }
          }
          iVar12 = iVar12 + iVar5;
          uVar23 = uVar23 + 1;
        }
        uVar26 = uVar23 + 1;
        if (uVar23 < uVar16) {
          cVar21 = *(char *)(iVar8 + uVar23 * 8 + 4);
          iVar5 = *(int *)(iVar8 + uVar23 * 8);
          if (cVar21 == '\x01') {
            iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
          }
          else if (cVar21 == '\x02') {
            iVar5 = iVar5 << 0x10;
          }
LAB_0c2e97c4:
          iVar24 = iVar5 + iVar24;
          unaff_r7[0xf] = iVar24;
          if (uVar26 < uVar16) {
LAB_0c2e97cc:
            cVar21 = *(char *)(iVar8 + uVar26 * 8 + 4);
            iVar5 = *(int *)(iVar8 + uVar26 * 8);
            if (cVar21 == '\x01') {
              iVar24 = iVar24 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar24 = iVar24 + iVar5 * 0x10000;
            }
            else {
              iVar24 = iVar24 + iVar5;
            }
            if (uVar23 + 2 < uVar16) goto LAB_0c2e97f4;
LAB_0c2e98da:
            piVar19 = (int *)unaff_r10[1];
            if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2e9cde;
            *piVar19 = 0x82;
            iVar8 = unaff_r10[2];
            if (uVar23 + 3 < (uint)(unaff_r10[3] - iVar8 >> 3)) goto LAB_0c2e981c;
          }
          else {
LAB_0c2e98b0:
            piVar19 = (int *)unaff_r10[1];
            if (piVar19 == (int *)0x0) {
              if (uVar16 <= uVar23 + 2) goto LAB_0c2e9cde;
            }
            else {
              if (*piVar19 != 0) goto LAB_0c2e9cd4;
              *piVar19 = 0x82;
              iVar8 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar8 >> 3;
              if (uVar16 <= uVar23 + 2) goto LAB_0c2e98da;
            }
LAB_0c2e97f4:
            cVar21 = *(char *)(iVar8 + (uVar23 + 2) * 8 + 4);
            iVar5 = *(int *)(iVar8 + (uVar23 + 2) * 8);
            if (cVar21 == '\x01') {
              iVar12 = iVar12 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
            }
            else if (cVar21 == '\x02') {
              iVar12 = iVar12 + iVar5 * 0x10000;
            }
            else {
              iVar12 = iVar5 + iVar12;
            }
            if (uVar23 + 3 < uVar16) {
LAB_0c2e981c:
              cVar21 = *(char *)(iVar8 + (uVar23 + 3) * 8 + 4);
              iVar5 = *(int *)(iVar8 + (uVar23 + 3) * 8);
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
            iVar8 = unaff_r10[2];
            uVar16 = unaff_r10[3] - iVar8 >> 3;
            unaff_r7[0xf] = iVar24;
            if (uVar26 < uVar16) goto LAB_0c2e97cc;
            goto LAB_0c2e98b0;
          }
          unaff_r7[0xf] = iVar24;
          if (uVar26 < uVar16) goto LAB_0c2e97cc;
LAB_0c2e9cd4:
          if (uVar23 + 2 < uVar16) goto LAB_0c2e97f4;
LAB_0c2e9cde:
          uVar26 = uVar23 + 3;
          if (uVar26 < uVar16) {
            cVar21 = *(char *)(iVar8 + uVar26 * 8 + 4);
            iVar5 = *(int *)(iVar8 + uVar26 * 8);
            if (cVar21 != '\x01') goto LAB_0c2e982c;
LAB_0c2e9cfa:
            iVar24 = iVar24 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
          }
        }
LAB_0c2e9836:
        FUN_0c2e74e8(unaff_r7 + 0x428,unaff_r7[0xf]);
        unaff_r7[0xfb5] = iVar24;
        uVar23 = uVar23 + 4;
        unaff_r7[0xfb6] = iVar12;
        if (uVar7 <= uVar23) goto LAB_0c2ea2a4;
        iVar8 = unaff_r10[2];
        iVar5 = unaff_r10[3] - iVar8;
      } while( true );
    }
    goto LAB_0c2ea2a8;
  case 0x1c:
    puVar14 = (undefined4 *)unaff_r7[0x16];
    pbVar17 = (byte *)puVar14[3];
    if (pbVar17 < pbVar11) {
      puVar14[3] = pbVar17 + 1;
      uVar7 = (int)(char)*pbVar17 << 8;
      pbVar17 = pbVar17 + 1;
LAB_0c2e9734:
      if (pbVar17 < (byte *)puVar14[2]) {
LAB_0c2ea5d4:
        *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
        uVar7 = *pbVar17 | uVar7;
      }
      else {
        piVar19 = *(int **)unaff_r7[0x16];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x55;
        }
      }
    }
    else {
      piVar19 = (int *)*puVar14;
      if (piVar19 == (int *)0x0) {
        if (pbVar17 < (byte *)puVar14[2]) {
          uVar7 = 0;
          goto LAB_0c2ea5d4;
        }
      }
      else {
        if (*piVar19 == 0) {
          *piVar19 = 0x55;
          pbVar17 = (byte *)puVar14[3];
          uVar7 = 0;
          goto LAB_0c2e9734;
        }
        if (pbVar17 < (byte *)puVar14[2]) {
          uVar7 = 0;
          goto LAB_0c2ea5d4;
        }
      }
    }
    if ((uint *)unaff_r10[3] != (uint *)(unaff_r10[2] + unaff_r10[4] * 8)) {
      *(uint *)unaff_r10[3] = uVar7;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c2e976c:
      unaff_r10[3] = unaff_r10[3] + 8;
      goto LAB_0c2e9776;
    }
    goto LAB_0c2eab92;
  case 0x1e:
  case 0x1f:
    iVar5 = unaff_r10[2];
    iVar8 = unaff_r10[3] - iVar5;
    uVar16 = iVar8 >> 3 & 0xfffffffd;
    uVar7 = iVar8 >> 3 & 2;
    if (uVar7 < uVar16) {
      iVar24 = unaff_r7[0xfb5];
      unaff_r7[0xb] = uVar16;
      unaff_r7[0xc] = (uint)(uVar23 == 0x1f);
      iVar12 = unaff_r7[0xfb6];
      do {
        uVar16 = iVar8 >> 3;
        unaff_r7[0xf] = iVar24;
        uVar23 = uVar7 + 1;
        if (unaff_r7[0xc] == 0) {
          if (uVar7 < uVar16) {
            cVar21 = *(char *)(iVar5 + uVar7 * 8 + 4);
            iVar8 = *(int *)(iVar5 + uVar7 * 8);
            if (cVar21 == '\x01') {
              iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
            }
            else if (cVar21 == '\x02') {
              iVar8 = iVar8 << 0x10;
            }
LAB_0c2e8ad0:
            iVar12 = iVar12 + iVar8;
            if (uVar23 < uVar16) {
              cVar21 = *(char *)(iVar5 + uVar23 * 8 + 4);
              iVar8 = *(int *)(iVar5 + uVar23 * 8);
              if (cVar21 == '\x01') {
                iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
              }
              else if (cVar21 == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
            else {
              piVar19 = (int *)unaff_r10[1];
              if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2ea34e;
              *piVar19 = 0x82;
              iVar5 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar5 >> 3;
              iVar8 = 0;
            }
            uVar26 = uVar7 + 2;
            iVar8 = iVar24 + iVar8;
            unaff_r7[0xf] = iVar8;
            if (uVar26 < uVar16) {
              cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
              iVar27 = *(int *)(iVar5 + uVar26 * 8);
              if (cVar21 == '\x01') goto LAB_0c2ea368;
LAB_0c2e8b10:
              if (cVar21 == '\x02') {
                iVar27 = iVar12 + iVar27 * 0x10000;
              }
              else {
                iVar27 = iVar27 + iVar12;
              }
            }
            else {
              piVar19 = (int *)unaff_r10[1];
              iVar3 = iVar8;
              if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) goto LAB_0c2ea37e;
              *piVar19 = 0x82;
              iVar5 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar5 >> 3;
              iVar27 = iVar12;
            }
LAB_0c2e8b1c:
            if (uVar16 <= uVar7 + 3) {
              piVar19 = (int *)unaff_r10[1];
              iVar3 = unaff_r7[0xf];
              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                *piVar19 = 0x82;
              }
              goto LAB_0c2e8b40;
            }
LAB_0c2e8b24:
            cVar21 = *(char *)(iVar5 + (uVar7 + 3) * 8 + 4);
            iVar3 = *(int *)(iVar5 + (uVar7 + 3) * 8);
            if (cVar21 == '\x01') {
              iVar3 = unaff_r7[0xf] + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
              goto LAB_0c2e8b40;
            }
            if (cVar21 == '\x02') {
              iVar3 = unaff_r7[0xf] + iVar3 * 0x10000;
              goto LAB_0c2e8b40;
            }
            iVar18 = unaff_r7[0xb] - uVar7;
            iVar3 = unaff_r7[0xf] + iVar3;
          }
          else {
            piVar19 = (int *)unaff_r10[1];
            iVar8 = 0;
            if (piVar19 == (int *)0x0) goto LAB_0c2e8ad0;
            if (*piVar19 == 0) {
              *piVar19 = 0x82;
              iVar5 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar5 >> 3;
              goto LAB_0c2e8ad0;
            }
LAB_0c2ea34e:
            uVar26 = uVar7 + 2;
            iVar3 = iVar24;
            if (uVar26 < uVar16) {
              cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
              iVar27 = *(int *)(iVar5 + uVar26 * 8);
              iVar8 = iVar24;
              if (cVar21 != '\x01') goto LAB_0c2e8b10;
LAB_0c2ea368:
              iVar27 = iVar12 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
              goto LAB_0c2e8b1c;
            }
LAB_0c2ea37e:
            iVar8 = iVar3;
            iVar27 = iVar12;
            if (uVar7 + 3 < uVar16) goto LAB_0c2e8b24;
LAB_0c2e8b40:
            iVar18 = unaff_r7[0xb] - uVar7;
          }
          iVar5 = iVar24;
          iVar24 = iVar3;
          if (iVar18 == 5) {
            iVar3 = unaff_r10[2];
            uVar7 = uVar7 + 4;
            if (uVar7 < (uint)(unaff_r10[3] - iVar3 >> 3)) {
              cVar21 = *(char *)(iVar3 + uVar7 * 8 + 4);
              iVar3 = *(int *)(iVar3 + uVar7 * 8);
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
            uVar23 = uVar7;
          }
        }
        else {
          iVar27 = iVar12;
          if (uVar7 < uVar16) {
            cVar21 = *(char *)(iVar5 + uVar7 * 8 + 4);
            iVar8 = *(int *)(iVar5 + uVar7 * 8);
            if (cVar21 == '\x01') {
              iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
            }
            else if (cVar21 == '\x02') {
              iVar8 = iVar8 << 0x10;
            }
LAB_0c2e89e6:
            iVar24 = iVar24 + iVar8;
            unaff_r7[0xf] = iVar24;
            if (uVar23 < uVar16) {
              cVar21 = *(char *)(iVar5 + uVar23 * 8 + 4);
              iVar8 = *(int *)(iVar5 + uVar23 * 8);
              if (cVar21 == '\x01') {
                iVar8 = iVar24 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
                unaff_r7[0xf] = iVar8;
              }
              else if (cVar21 == '\x02') {
                iVar8 = iVar24 + iVar8 * 0x10000;
                unaff_r7[0xf] = iVar8;
              }
              else {
                unaff_r7[0xf] = iVar8 + iVar24;
                iVar8 = iVar8 + iVar24;
              }
LAB_0c2e8a0e:
              if (uVar7 + 2 < uVar16) goto LAB_0c2e8a18;
              piVar19 = (int *)unaff_r10[1];
              if (piVar19 != (int *)0x0) {
                if (*piVar19 != 0) goto LAB_0c2ea5f8;
                *piVar19 = 0x82;
                iVar5 = unaff_r10[2];
                uVar16 = unaff_r10[3] - iVar5 >> 3;
                iVar27 = 0;
                goto LAB_0c2e8a30;
              }
            }
            else {
              piVar19 = (int *)unaff_r10[1];
              iVar8 = iVar24;
              if (piVar19 != (int *)0x0) {
                if (*piVar19 != 0) goto LAB_0c2ea5ee;
                *piVar19 = 0x82;
                iVar5 = unaff_r10[2];
                uVar16 = unaff_r10[3] - iVar5 >> 3;
                goto LAB_0c2e8a0e;
              }
              if (uVar7 + 2 < uVar16) goto LAB_0c2e8a18;
            }
            if (uVar7 + 3 < uVar16) goto LAB_0c2e8a3c;
LAB_0c2e8a56:
            if (unaff_r7[0xb] - uVar7 == 5) goto LAB_0c2e9f56;
LAB_0c2e8a60:
            unaff_r7[0xc] = 0;
            iVar5 = iVar24;
            uVar23 = uVar7;
            iVar24 = iVar8;
          }
          else {
            piVar19 = (int *)unaff_r10[1];
            if (piVar19 == (int *)0x0) {
              iVar8 = 0;
              goto LAB_0c2e89e6;
            }
            if (*piVar19 == 0) {
              *piVar19 = 0x82;
              iVar5 = unaff_r10[2];
              uVar16 = unaff_r10[3] - iVar5 >> 3;
              iVar8 = 0;
              goto LAB_0c2e89e6;
            }
LAB_0c2ea5ee:
            iVar8 = iVar24;
            if (uVar16 <= uVar7 + 2) {
LAB_0c2ea5f8:
              if (uVar16 <= uVar7 + 3) goto LAB_0c2e9f4c;
LAB_0c2e8a3c:
              cVar21 = *(char *)(iVar5 + (uVar7 + 3) * 8 + 4);
              iVar5 = *(int *)(iVar5 + (uVar7 + 3) * 8);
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
            cVar21 = *(char *)(iVar5 + (uVar7 + 2) * 8 + 4);
            iVar27 = *(int *)(iVar5 + (uVar7 + 2) * 8);
            if (cVar21 == '\x01') {
              iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
            }
            else if (cVar21 == '\x02') {
              iVar27 = iVar27 << 0x10;
            }
LAB_0c2e8a30:
            iVar27 = iVar27 + iVar12;
            if (uVar7 + 3 < uVar16) goto LAB_0c2e8a3c;
            piVar19 = (int *)unaff_r10[1];
            if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
              *piVar19 = 0x82;
            }
LAB_0c2e9f4c:
            if (unaff_r7[0xb] - uVar7 != 5) goto LAB_0c2e8a60;
LAB_0c2e9f56:
            iVar5 = unaff_r10[2];
            uVar7 = uVar7 + 4;
            if (uVar7 < (uint)(unaff_r10[3] - iVar5 >> 3)) {
              cVar21 = *(char *)(iVar5 + uVar7 * 8 + 4);
              iVar5 = *(int *)(iVar5 + uVar7 * 8);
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
              iVar3 = iVar8;
              if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
                *piVar19 = 0x82;
              }
            }
            unaff_r7[0xc] = 0;
            iVar5 = iVar24;
            iVar24 = iVar3;
          }
        }
        FUN_0c2e74e8(unaff_r7 + 0x428,iVar5,iVar12,iVar8);
        unaff_r7[0xfb5] = iVar24;
        unaff_r7[0xfb6] = iVar27;
        uVar7 = uVar23 + 4;
        if ((uint)unaff_r7[0xb] <= uVar7) goto LAB_0c2e9c48;
        iVar5 = unaff_r10[2];
        iVar8 = unaff_r10[3] - iVar5;
        iVar12 = iVar27;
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
      iVar5 = (uVar23 - 0xf7) * 0x100;
      if (pbVar17 < pbVar11) {
        *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
        iVar5 = iVar5 + (uint)*pbVar17;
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
        if (pbVar17 < pbVar11) {
          *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
          uVar23 = (uint)*pbVar17 << 0x18;
          pbVar17 = pbVar17 + 1;
LAB_0c2eab36:
          pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
          if (pbVar17 < pbVar11) {
LAB_0c2ec0ea:
            pbVar15 = pbVar17 + 1;
            *(byte **)(unaff_r7[0x16] + 0xc) = pbVar15;
            uVar7 = (uint)*pbVar17 << 0x10;
LAB_0c2eab5c:
            if (pbVar11 <= pbVar15) {
              piVar19 = *(int **)unaff_r7[0x16];
              if (piVar19 == (int *)0x0) {
                cVar21 = *(char *)(unaff_r7[0x17] + 8);
                goto LAB_0c2eab70;
              }
              goto LAB_0c2ec104;
            }
            pbVar17 = pbVar15 + 1;
            *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17;
            uVar16 = (uint)*pbVar15 << 8;
            goto LAB_0c2ec114;
          }
          piVar19 = *(int **)unaff_r7[0x16];
          if (piVar19 != (int *)0x0) {
            if (*piVar19 == 0) {
              *piVar19 = 0x55;
              pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
              pbVar15 = *(byte **)(unaff_r7[0x16] + 0xc);
              uVar7 = 0;
              goto LAB_0c2eab5c;
            }
            uVar7 = 0;
            goto LAB_0c2ec174;
          }
          cVar21 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c2ec146:
          uVar7 = 0;
LAB_0c2eab70:
          uVar16 = 0;
        }
        else {
          puVar14 = (undefined4 *)unaff_r7[0x16];
          piVar19 = (int *)*puVar14;
          if (piVar19 == (int *)0x0) {
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
            if (pbVar11 <= pbVar17) {
              uVar23 = 0;
              goto LAB_0c2ec146;
            }
            uVar23 = 0;
            goto LAB_0c2ec0ea;
          }
          if (*piVar19 == 0) {
            *piVar19 = 0x55;
            uVar23 = 0;
            pbVar17 = (byte *)puVar14[3];
            goto LAB_0c2eab36;
          }
          pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
          if (pbVar17 < pbVar11) {
            uVar23 = 0;
            goto LAB_0c2ec0ea;
          }
          uVar7 = 0;
          uVar23 = 0;
LAB_0c2ec104:
          if (*piVar19 == 0) {
            *piVar19 = 0x55;
            pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
            uVar16 = 0;
LAB_0c2ec114:
            if (pbVar17 < pbVar11) {
              *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
              uVar23 = uVar23 | *pbVar17;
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
            uVar16 = 0;
            cVar21 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        uVar23 = uVar16 | uVar7 | uVar23;
        puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
        puVar9 = (uint *)unaff_r10[3];
        if (cVar21 == '\0') {
          if (puVar9 != puVar4) {
            *puVar9 = uVar23;
            *(undefined1 *)(unaff_r10[3] + 4) = 0;
            goto LAB_0c2e976c;
          }
        }
        else {
          iVar5 = unaff_r7[0xd];
          if (64000 < uVar23 + 32000) {
            iVar5 = 1;
          }
          unaff_r7[0xd] = iVar5;
          if (puVar9 != puVar4) {
            *puVar9 = uVar23;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c2e976c;
          }
        }
        goto LAB_0c2eab92;
      }
      iVar5 = (uVar23 - 0xfb) * 0x100;
      if (pbVar17 < pbVar11) {
        *(byte **)(unaff_r7[0x16] + 0xc) = pbVar17 + 1;
        iVar5 = iVar5 + (uint)*pbVar17;
      }
      else {
        piVar19 = *(int **)unaff_r7[0x16];
        if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
          *piVar19 = 0x55;
        }
      }
      iVar5 = -0x6c - iVar5;
    }
    if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
      *(int *)unaff_r10[3] = iVar5;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c2e976c;
    }
LAB_0c2eab92:
    piVar19 = (int *)unaff_r10[1];
    if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
LAB_0c2e9776:
      pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
    }
    else {
      *piVar19 = 0x82;
      pbVar11 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar17 = *(byte **)(unaff_r7[0x16] + 0xc);
    }
    goto LAB_0c2e8700;
  }
LAB_0c2e884a:
  FUN_0c2e78f4(unaff_r7[0x17]);
  if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
  goto FUN_0c2e885e;
LAB_0c2e9c48:
  iVar5 = unaff_r10[2];
  goto LAB_0c2e9c4c;
LAB_0c2ea2a4:
  iVar8 = unaff_r10[2];
LAB_0c2ea2a8:
  iVar5 = unaff_r7[0x16];
  unaff_r10[3] = iVar8;
  pbVar11 = *(byte **)(iVar5 + 8);
  pbVar17 = *(byte **)(iVar5 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9ff0:
  iVar8 = unaff_r10[2];
LAB_0c2e9ff4:
  iVar5 = unaff_r7[0x16];
  unaff_r10[3] = iVar8;
  pbVar11 = *(byte **)(iVar5 + 8);
  pbVar17 = *(byte **)(iVar5 + 0xc);
  goto LAB_0c2e8700;
  do {
    while (iVar5 = iVar12 + -1, iVar8 = iVar24, 0x10 < iVar12) {
LAB_0c2e95e4:
      iVar24 = iVar24 + -0x10;
      iVar12 = iVar5;
      if (*(int *)(iVar27 + 4) == 0) {
        *(undefined4 *)(iVar27 + 4) = 0x82;
      }
    }
LAB_0c2e95fe:
    iVar24 = iVar8 + -0x10;
    bVar28 = iVar12 != 0;
    iVar12 = iVar5;
  } while (bVar28);
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar8;
LAB_0c2e9606:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar5 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  goto LAB_0c2e8862;
FUN_0c2eb6b6:
  iVar8 = unaff_r7[0x13];
  uVar29 = FUN_0c2e4288();
  *(int *)((int)((ulonglong)uVar29 >> 0x20) + 4) = (int)uVar29;
  uVar29 = FUN_0c2e4288();
  *(undefined4 *)((ulonglong)uVar29 >> 0x20) = (int)uVar29;
  FUN_0c2e4288();
  uVar29 = FUN_0c2e4288();
  iVar5 = (int)((ulonglong)uVar29 >> 0x20);
  piVar19 = *(int **)(iVar8 + 0x20);
  *(undefined1 *)((int)unaff_r7 + 99) = 1;
  *piVar19 = *piVar19 + (int)uVar29;
  *(int *)(*(int *)(iVar8 + 0x20) + 4) = *(int *)(*(int *)(iVar8 + 0x20) + 4) + iVar5;
  if (*(char *)(iVar8 + 0x2f) != '\0') goto LAB_0c2e9c40;
  if (unaff_r7[0x11] == 0) goto FUN_0c2e885e;
  unaff_r7[0xfb5] = unaff_r7[0xfb5] + (int)uVar29;
  unaff_r7[0xfb6] = unaff_r7[0xfb6] + iVar5;
  iVar5 = unaff_r10[2];
  goto LAB_0c2e8862;
LAB_0c2ea38c:
  iVar5 = unaff_r10[2];
  uVar26 = uVar26 + 1;
LAB_0c2ea392:
  if (uVar23 == 0x18) {
    uVar23 = unaff_r10[3] - iVar5 >> 3;
    if (uVar26 < uVar23) {
      cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
      iVar8 = *(int *)(iVar5 + uVar26 * 8);
      if (cVar21 == '\x01') {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
    }
    else {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 == (int *)0x0) || (*piVar19 != 0)) {
        iVar8 = 0;
      }
      else {
        *piVar19 = 0x82;
        iVar5 = unaff_r10[2];
        uVar23 = unaff_r10[3] - iVar5 >> 3;
        iVar8 = 0;
      }
    }
    uVar26 = uVar26 + 1;
    unaff_r7[0xfb5] = iVar8 + unaff_r7[0xfb5];
    if (uVar26 < uVar23) {
      iVar8 = *(int *)(iVar5 + uVar26 * 8);
      cVar21 = *(char *)(iVar5 + uVar26 * 8 + 4);
      if (cVar21 == '\x01') {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (cVar21 == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
    }
    else {
      piVar19 = (int *)unaff_r10[1];
      if ((piVar19 != (int *)0x0) && (*piVar19 == 0)) {
        *piVar19 = 0x82;
      }
      iVar8 = 0;
    }
    unaff_r7[0xfb6] = iVar8 + unaff_r7[0xfb6];
    FUN_0c2e70c4(unaff_r7 + 0x428);
    iVar5 = unaff_r10[2];
  }
LAB_0c2e9c4c:
  iVar8 = unaff_r7[0x16];
  unaff_r10[3] = iVar5;
  pbVar11 = *(byte **)(iVar8 + 8);
  pbVar17 = *(byte **)(iVar8 + 0xc);
LAB_0c2e8700:
  if (pbVar17 < pbVar11) goto LAB_0c2e8872;
LAB_0c2e8706:
  cVar21 = *(char *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (cVar21 != '\0') {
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
  if (cVar21 == '\0') {
LAB_0c2e890e:
    uVar23 = 0xb;
    goto LAB_0c2e873c;
  }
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


