// FUN_0c2ebae4 @ 0xc2ebae4  (thumb)

void FUN_0c2ebae4(void)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  int extraout_r1;
  int iVar8;
  undefined1 uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  char cVar20;
  undefined1 uVar21;
  int iVar22;
  int *unaff_r7;
  uint uVar23;
  int *piVar24;
  int iVar25;
  undefined4 *unaff_r10;
  uint uVar26;
  int iVar27;
  bool bVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  
code_r0x0c2ebae4:
  iVar6 = FUN_0c2e2be0();
  unaff_r7[0x12] = iVar6;
  uVar29 = FUN_0c2e2be0();
  iVar6 = unaff_r10[2];
  iVar25 = unaff_r10[3];
  unaff_r7[3] = (int)uVar29;
  switch((int)((ulonglong)uVar29 >> 0x20)) {
  case 0:
    if ((unaff_r7[3] != 3) ||
       ((unaff_r7[0x11] != 0 &&
        ((*(int *)(unaff_r7[0x13] + 0x1d4) == 0 || (*(int *)(unaff_r7[0x13] + 0x1d8) != 7))))))
    goto LAB_0c2e9c3e;
    uVar19 = FUN_0c2e4de8();
    FUN_0c2e4de8(uVar19,unaff_r7[0xfb6]);
    unaff_r7[3] = 2;
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    break;
  case 1:
    if (unaff_r7[3] != 0) goto LAB_0c2e9c3e;
    iVar6 = unaff_r7[0x11];
    if (iVar6 == 0) goto code_r0x0c2ebc26;
    iVar6 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),6);
    unaff_r7[0x12] = iVar6;
    if (iVar6 != 0) {
      uVar14 = unaff_r7[3];
      iVar6 = *(int *)(unaff_r7[0x17] + 4);
      goto LAB_0c2e8954;
    }
    iVar6 = unaff_r7[0x13];
    *(int *)(iVar6 + 0x1d8) = unaff_r7[3];
    *(undefined4 *)(iVar6 + 0x1d4) = 1;
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    break;
  case 2:
    if (unaff_r7[3] != 0) goto LAB_0c2e9c3e;
    iVar6 = unaff_r7[0x11];
    if (iVar6 != 0) {
      if (*(int *)(unaff_r7[0x13] + 0x1d4) == 0) goto LAB_0c2e9c3e;
      iVar6 = *(int *)(unaff_r7[0x13] + 0x1d8);
      *(int *)(unaff_r7[0x13] + 0x1d8) = iVar6 + 1;
      if (iVar6 - 1U < 6) {
        iVar25 = FUN_0c2e419c(*(undefined4 *)(unaff_r7[0x13] + 0xc),1);
        unaff_r7[3] = iVar25;
        if (iVar25 != 0) goto LAB_0c2e9c3e;
        iVar25 = unaff_r7[0xfb6];
        if (iVar6 < 4) {
          unaff_r7[iVar6 * 2 + 0x1b] = unaff_r7[0xfb5];
          unaff_r7[iVar6 * 2 + 0x1c] = iVar25;
          if (iVar6 == 3) goto code_r0x0c2ebed0;
        }
        else {
          iVar18 = (iVar6 + -3) * 2;
          unaff_r7[iVar18 + 0x1b] = unaff_r7[0xfb5];
          unaff_r7[iVar18 + 0x1c] = iVar25;
          if (iVar6 == 6) {
code_r0x0c2ebed0:
            FUN_0c2e74e8(unaff_r7 + 0x428,unaff_r7[0x1d],unaff_r7[0x1e],unaff_r7[0x1f]);
            goto code_r0x0c2ebc24;
          }
        }
      }
      iVar6 = unaff_r7[3];
    }
    goto code_r0x0c2ebc26;
  case 3:
    if (unaff_r7[3] != 1) goto LAB_0c2e9c3e;
    iVar6 = unaff_r7[0x11];
    if (iVar6 == 0) goto code_r0x0c2ebc26;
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
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    break;
  default:
    if ((unaff_r7[3] < 0) || (unaff_r7[0x12] < 0)) goto LAB_0c2e9c3e;
    iVar6 = unaff_r7[3];
    if (2 < iVar6) {
      iVar6 = 3;
    }
    unaff_r7[0x12] = iVar6;
    piVar17 = unaff_r7 + iVar6 + 0x1a;
    while (unaff_r7 + 0x1a != piVar17) {
      uVar29 = FUN_0c2e4288();
      piVar17 = (int *)((int)((ulonglong)uVar29 >> 0x20) + -4);
      *piVar17 = (int)uVar29;
    }
    unaff_r7[3] = 0;
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    break;
  case 0xc:
  case 0xd:
    unaff_r10[3] = iVar6;
    unaff_r7[0x12] = 0;
    unaff_r7[3] = 0;
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    break;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    puVar4 = *(uint **)(unaff_r7[0x13] + 0x280);
    if (puVar4 == (uint *)0x0) goto LAB_0c2e9c3e;
    iVar18 = unaff_r7[0x12] + -0xd;
    if (unaff_r7[0x12] == 0x12) {
      iVar18 = 6;
    }
    if (unaff_r7[3] != iVar18 * *puVar4) goto LAB_0c2e9c3e;
    iVar25 = (iVar25 - iVar6 >> 3) - unaff_r7[3];
    iVar6 = iVar25 + iVar18;
    unaff_r7[0x12] = iVar6;
    while( true ) {
      FUN_0c2e4234();
      uVar14 = 0;
      while( true ) {
        iVar8 = unaff_r7[0x12] + uVar14;
        uVar14 = uVar14 + 1;
        if (*puVar4 <= uVar14) break;
        FUN_0c2e4234();
      }
      iVar25 = iVar25 + 1;
      uVar19 = FUN_0c2e4da8();
      if (iVar25 == iVar6) break;
      unaff_r7[0x12] = iVar8;
    }
    FUN_0c2e41fc(uVar19,unaff_r7[3] - iVar18);
    unaff_r7[0x12] = 0;
    unaff_r7[3] = iVar18;
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    break;
  case 0x13:
    if ((unaff_r7[3] != 1) || (*(int *)(unaff_r7[0x13] + 0x280) == 0)) goto LAB_0c2e9c3e;
    uVar29 = FUN_0c2e2be0();
    piVar17 = (int *)((ulonglong)uVar29 >> 0x20);
    iVar6 = (int)uVar29;
    if ((iVar6 < 0) ||
       (iVar25 = *piVar17, *(uint *)(unaff_r7[0x13] + 0x288) < (uint)(iVar25 + iVar6)))
    goto LAB_0c2e9c3e;
    func_0x0c595e30(*(int *)(unaff_r7[0x13] + 0x284) + iVar6 * 4,piVar17[0x22],iVar25 << 2);
    unaff_r7[3] = 0;
    unaff_r7[0x12] = 0;
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    break;
  case 0x14:
    if (unaff_r7[3] == 2) {
      FUN_0c2e4288();
      FUN_0c2e4288();
      goto code_r0x0c2ebbd0;
    }
    goto LAB_0c2e9c3e;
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
       ((uVar14 = FUN_0c2e2be0(), (int)uVar14 < 0 || (*(uint *)(unaff_r7[0x13] + 0x288) <= uVar14)))
       ) goto LAB_0c2e9c3e;
    iVar6 = *(int *)(unaff_r7[0x13] + 0x284);
    uVar29 = FUN_0c2e4288();
    *(int *)(iVar6 + (int)((ulonglong)uVar29 >> 0x20) * 4) = (int)uVar29;
    unaff_r7[3] = 0;
    unaff_r7[0x12] = 0;
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    break;
  case 0x19:
    if ((((unaff_r7[3] != 1) || (*(int *)(unaff_r7[0x13] + 0x280) == 0)) ||
        (uVar14 = FUN_0c2e2be0(), (int)uVar14 < 0)) || (*(uint *)(unaff_r7[0x13] + 0x288) <= uVar14)
       ) goto LAB_0c2e9c3e;
    FUN_0c2e4de8();
code_r0x0c2ebc24:
    iVar6 = 0;
code_r0x0c2ebc26:
    unaff_r7[0x12] = iVar6;
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    break;
  case 0x1b:
    if (unaff_r7[3] != 4) goto LAB_0c2e9c3e;
    FUN_0c2e4288();
    FUN_0c2e4288();
    FUN_0c2e4288();
    FUN_0c2e4288();
code_r0x0c2ebbd0:
    FUN_0c2e4de8();
    unaff_r7[0x12] = 0;
    unaff_r7[3] = 1;
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    break;
  case 0x1c:
    if (unaff_r7[3] != 0) goto LAB_0c2e9c3e;
    uVar14 = *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288);
    uVar14 = uVar14 ^ uVar14 << 0xd;
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288) = uVar14 ^ uVar14 << 5;
    FUN_0c2e4de8();
    unaff_r7[0x12] = unaff_r7[3];
    unaff_r7[3] = 1;
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
  }
LAB_0c2e8700:
  if (pbVar16 < pbVar15) goto LAB_0c2e8872;
LAB_0c2e8706:
  cVar20 = *(char *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (cVar20 != '\0') {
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
  if (cVar20 == '\0') {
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
  iVar6 = unaff_r7[0x15];
  unaff_r7[0x15] = iVar6 + -1;
  if (iVar6 + -1 == 0) goto LAB_0c2ea308;
  uVar14 = 0;
  switch(uVar23) {
  case 0:
  case 2:
  case 0x11:
    goto FUN_0c2e885e;
  case 1:
  case 0x12:
    if ((cVar20 == '\0') && ((char)unaff_r7[0x24] != '\0')) goto FUN_0c2e885e;
LAB_0c2e884a:
    FUN_0c2e78f4(unaff_r7[0x17]);
    if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
    goto FUN_0c2e885e;
  case 3:
  case 0x17:
    if ((cVar20 != '\0') || ((char)unaff_r7[0x24] == '\0')) goto LAB_0c2e884a;
    goto FUN_0c2e885e;
  case 4:
    piVar17 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar17)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar17) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar17;
        if ((char)piVar17[1] == '\x01') {
          iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar17[1] == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar6 + unaff_r7[2];
    }
    cVar20 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar20 == '\0') {
      iVar6 = unaff_r10[3];
      if (iVar6 == unaff_r10[2]) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0xa1;
        }
        iVar25 = 0;
      }
      else {
        unaff_r10[3] = iVar6 + -8;
        if (*(char *)(iVar6 + -4) == '\x01') {
          iVar25 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar25 = *(int *)(iVar6 + -8);
          if (*(char *)(iVar6 + -4) == '\x02') {
            iVar25 = iVar25 << 0x10;
          }
        }
      }
      iVar6 = unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar25 + iVar6;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
      FUN_0c2e7434(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar25 + iVar6,unaff_r7 + 0xfb5);
      iVar6 = unaff_r10[2];
      break;
    }
    goto LAB_0c2e9c40;
  case 5:
    iVar6 = unaff_r10[2];
    iVar25 = unaff_r10[3] - iVar6;
    uVar14 = iVar25 >> 3;
    if (unaff_r10[3] != iVar6) {
      iVar8 = unaff_r7[0xfb5];
      iVar18 = unaff_r7[0xfb6];
      uVar23 = 0;
      while( true ) {
        uVar13 = iVar25 >> 3;
        if (uVar23 < uVar13) {
          cVar20 = *(char *)(iVar6 + uVar23 * 8 + 4);
          iVar25 = *(int *)(iVar6 + uVar23 * 8);
          if (cVar20 == '\x01') {
            iVar25 = iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe;
          }
          else if (cVar20 == '\x02') {
            iVar25 = iVar25 << 0x10;
          }
        }
        else {
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
            iVar25 = 0;
          }
          else {
            *piVar17 = 0x82;
            iVar6 = unaff_r10[2];
            uVar13 = unaff_r10[3] - iVar6 >> 3;
            iVar25 = 0;
          }
        }
        iVar8 = iVar8 + iVar25;
        uVar26 = uVar23 + 1;
        unaff_r7[0xfb5] = iVar8;
        if (uVar26 < uVar13) {
          iVar25 = *(int *)(iVar6 + uVar26 * 8);
          cVar20 = *(char *)(iVar6 + uVar26 * 8 + 4);
          if (cVar20 == '\x01') {
            iVar25 = iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe;
          }
          else if (cVar20 == '\x02') {
            iVar25 = iVar25 << 0x10;
          }
        }
        else {
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
            *piVar17 = 0x82;
          }
          iVar25 = 0;
        }
        iVar18 = iVar18 + iVar25;
        uVar23 = uVar23 + 2;
        unaff_r7[0xfb6] = iVar18;
        FUN_0c2e70c4(unaff_r7 + 0x428,iVar8,iVar18);
        if (uVar14 <= uVar23) break;
        iVar6 = unaff_r10[2];
        iVar25 = unaff_r10[3] - iVar6;
      }
      goto FUN_0c2e885e;
    }
    break;
  case 6:
  case 7:
    goto code_r0x0c2e90d6;
  case 8:
  case 0x18:
    iVar6 = unaff_r10[2];
    uVar13 = unaff_r10[3] - iVar6;
    uVar14 = (int)uVar13 >> 3;
    if (0x28 < uVar13) {
      iVar18 = unaff_r7[0xfb6];
      iVar25 = unaff_r7[0xfb5];
      uVar26 = 5;
      goto LAB_0c2e8fd6;
    }
    uVar26 = 0;
    goto LAB_0c2ea392;
  case 9:
    if (cVar20 == '\0') goto FUN_0c2e885e;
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
    iVar6 = unaff_r10[2];
    break;
  case 10:
  case 0x1d:
    if (0x10 < unaff_r7[0xe]) goto LAB_0c2ea308;
    uVar13 = unaff_r7[0xe] + 1;
    if (uVar13 < 0x11) {
      unaff_r7[0x16] = unaff_r7[9] + uVar13 * 0x10;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      unaff_r7[0x16] = unaff_r7[9];
    }
    iVar6 = unaff_r10[3];
    if (iVar6 == unaff_r10[2]) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
        cVar20 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    else if (*(char *)(iVar6 + -4) == '\x02') {
      unaff_r10[3] = iVar6 + -8;
      uVar14 = *(uint *)(iVar6 + -8);
      cVar20 = *(char *)(unaff_r7[0x17] + 8);
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa0;
        cVar20 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    if ((cVar20 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
      puVar4 = (uint *)FUN_0c2db498(uVar14);
      if (puVar4 == (uint *)0x0) {
        uVar14 = 0xffffffff;
      }
      else {
        uVar14 = *puVar4;
      }
    }
    puVar11 = (undefined4 *)unaff_r7[0x16];
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    iVar6 = unaff_r7[0x13];
    if (uVar23 == 0x1d) {
      uVar14 = *(int *)(iVar6 + 0x238) + uVar14;
      if (*(uint *)(iVar6 + 0x230) <= uVar14) goto LAB_0c2e9c3e;
      iVar25 = unaff_r7[0x13];
      iVar6 = unaff_r7[0x16];
      pbVar16 = *(byte **)(*(int *)(iVar25 + 0x240) + uVar14 * 4);
      *(byte **)(iVar6 + 0xc) = pbVar16;
      *(byte **)(iVar6 + 4) = pbVar16;
      pbVar15 = *(byte **)(*(int *)(iVar25 + 0x240) + uVar14 * 4 + 4);
      *(byte **)(iVar6 + 8) = pbVar15;
    }
    else {
      uVar14 = *(int *)(iVar6 + 0x234) + uVar14;
      if (*(uint *)(iVar6 + 0x22c) <= uVar14) goto LAB_0c2e9c3e;
      iVar6 = unaff_r7[0x13];
      pbVar16 = *(byte **)(*(int *)(iVar6 + 0x23c) + uVar14 * 4);
      *(byte **)(unaff_r7[0x16] + 4) = pbVar16;
      if (*(char *)(iVar6 + 0x30) == '\0') {
        pbVar15 = *(byte **)(*(int *)(iVar6 + 0x23c) + uVar14 * 4 + 4);
      }
      else if (*(int *)(iVar6 + 0x260) == 0) {
        if (-1 < *(int *)(iVar6 + 0x25c)) {
          pbVar16 = pbVar16 + *(int *)(iVar6 + 0x25c);
        }
        *(byte **)(unaff_r7[0x16] + 4) = pbVar16;
        pbVar15 = *(byte **)(*(int *)(iVar6 + 0x23c) + uVar14 * 4 + 4);
      }
      else if (pbVar16 == (byte *)0x0) {
        pbVar15 = (byte *)0x0;
      }
      else {
        pbVar15 = pbVar16 + *(int *)(*(int *)(iVar6 + 0x260) + uVar14 * 4);
      }
      iVar6 = unaff_r7[0x16];
      *(byte **)(iVar6 + 8) = pbVar15;
      *(byte **)(iVar6 + 0xc) = pbVar16;
    }
    unaff_r7[0xe] = uVar13;
    goto LAB_0c2e8700;
  case 0xb:
    if (unaff_r7[0xe] < 1) {
LAB_0c2ea308:
      uVar14 = 0x12;
      goto LAB_0c2e895a;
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
    pbVar15 = *(byte **)(iVar6 + 8);
    pbVar16 = *(byte **)(iVar6 + 0xc);
    goto LAB_0c2e8700;
  case 0xc:
    puVar11 = (undefined4 *)unaff_r7[0x16];
    pbVar12 = (byte *)puVar11[3];
    if (pbVar15 <= pbVar12) {
      piVar17 = (int *)*puVar11;
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c2ea58c;
      }
      else {
        *piVar17 = 0x55;
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
          cVar20 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c2ea58c:
          if ((cVar20 != '\0') && (0 < unaff_r7[0x12])) goto LAB_0c2ea59a;
        }
      }
      goto FUN_0c2e885e;
    }
    pbVar16 = pbVar12 + 1;
    puVar11[3] = pbVar16;
    bVar1 = *pbVar12;
    if (bVar1 == 0x23) {
      FUN_0c2e76b4();
      iVar6 = unaff_r10[2];
      break;
    }
    if (0x23 < bVar1) {
      if ((bVar1 == 0x24) || (bVar1 == 0x25)) {
LAB_0c2ea744:
        FUN_0c2e76b4();
        pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
        pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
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
    if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
      if (0 < unaff_r7[0x12]) {
        if (bVar1 == 0x11) {
          if (0 < unaff_r7[3]) goto LAB_0c2eb322;
          goto LAB_0c2eb304;
        }
LAB_0c2ea59a:
        iVar6 = unaff_r10[2];
        unaff_r7[0x12] = 0;
        break;
      }
      switch(bVar1) {
      case 1:
      case 2:
        FUN_0c2e4234();
        FUN_0c2e4234();
        FUN_0c2e4234();
        FUN_0c2e4234();
        uVar19 = FUN_0c2e4da8();
        FUN_0c2e4234(uVar19,3);
        FUN_0c2e4da8();
        goto LAB_0c2e884a;
      case 3:
        goto FUN_0c2eb5c2;
      case 4:
        goto FUN_0c2eb828;
      case 5:
        goto FUN_0c2eb80c;
      case 6:
        iVar25 = *(int *)(unaff_r7[0x13] + 4);
        uVar23 = FUN_0c2e2be0();
        iVar6 = FUN_0c2e2be0();
        unaff_r7[0x16] = iVar6;
        iVar6 = FUN_0c2e4288();
        unaff_r7[0x15] = iVar6;
        FUN_0c2e4288();
        uVar29 = FUN_0c2e4288();
        iVar6 = (int)((ulonglong)uVar29 >> 0x20);
        unaff_r7[0x12] = (int)uVar29;
        if ((unaff_r7[5] != 0) || (*(char *)(unaff_r7[0x13] + 0x2f) != '\0')) goto LAB_0c2e9c3e;
        iVar25 = *(int *)(*(int *)(iVar25 + 0x80) + 0x34);
        if (*(int *)(unaff_r7[0x13] + 0x244) == 0) {
          if (iVar25 == 0) goto LAB_0c2e9c3e;
          iVar6 = **(int **)(unaff_r7[0x13] + 0x20) + iVar6;
        }
        else {
          iVar6 = **(int **)(unaff_r7[0x13] + 0x20) + iVar6;
          if (iVar25 == 0) {
            iVar18 = unaff_r7[0x13];
            iVar25 = FUN_0c2e39a8(iVar18,unaff_r7[0x16]);
            unaff_r7[0x16] = iVar25;
            uVar23 = FUN_0c2e39a8(iVar18,uVar23);
          }
        }
        if ((int)(unaff_r7[0x16] | uVar23) < 0) goto LAB_0c2e9c3e;
        if (*(char *)(unaff_r7[0x13] + 0x2e) == '\0') {
          iVar6 = unaff_r7[0x13];
          FUN_0c2db3a0(*(undefined4 *)(iVar6 + 0xc));
          uVar19 = *(undefined4 *)(iVar6 + 4);
          unaff_r7[0x13] = iVar6;
          uVar14 = FUN_0c2e4d04(uVar19,unaff_r7[0x16],unaff_r7 + 0x61);
          if (uVar14 == 0) {
            puVar11 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
            piVar17 = *(int **)(unaff_r7[0x13] + 0x24);
            uVar19 = *puVar11;
            uVar5 = puVar11[1];
            unaff_r7[0x11] = *piVar17;
            unaff_r7[0x16] = piVar17[1];
            FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
            iVar6 = *(int *)(unaff_r7[0x13] + 4);
            unaff_r7[0x2a] = unaff_r7[0x62];
            unaff_r7[0x2b] = unaff_r7[99] - unaff_r7[0x62];
            piVar17 = *(int **)(*(int *)(iVar6 + 0x80) + 0x34);
            if (piVar17 != (int *)0x0) {
              (**(code **)(*piVar17 + 4))(piVar17[1],unaff_r7 + 0x2a);
            }
            puVar11 = *(undefined4 **)(unaff_r7[0x13] + 0x20);
            if (*(char *)((int)unaff_r7 + 99) == '\0') {
              uVar19 = *puVar11;
              uVar5 = puVar11[1];
              piVar17 = *(int **)(unaff_r7[0x13] + 0x24);
              iVar6 = piVar17[1];
              unaff_r7[0x11] = *piVar17;
              unaff_r7[0x16] = iVar6;
            }
            iVar6 = unaff_r7[0x13];
            *puVar11 = 0;
            *(undefined4 *)(*(int *)(iVar6 + 0x20) + 4) = 0;
            uVar14 = FUN_0c2e4d04(*(undefined4 *)(iVar6 + 4),uVar23,unaff_r7 + 0x61);
            if (uVar14 == 0) {
              FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
              iVar6 = *(int *)(unaff_r7[0x13] + 4);
              unaff_r7[0x2a] = unaff_r7[0x62];
              unaff_r7[0x2b] = unaff_r7[99] - unaff_r7[0x62];
              piVar17 = *(int **)(*(int *)(iVar6 + 0x80) + 0x34);
              if (piVar17 != (int *)0x0) {
                (**(code **)(*piVar17 + 4))(piVar17[1],unaff_r7 + 0x2a);
              }
              iVar6 = unaff_r7[0x13];
              puVar11 = *(undefined4 **)(iVar6 + 0x20);
              *puVar11 = uVar19;
              puVar11[1] = uVar5;
              piVar17 = *(int **)(iVar6 + 0x24);
              *piVar17 = unaff_r7[0x11];
              piVar17[1] = unaff_r7[0x16];
            }
          }
        }
        else {
          iVar18 = *(int *)(unaff_r7[0x13] + 8);
          iVar25 = **(int **)(iVar18 + 0x9c);
          uVar14 = FUN_0c2db2e8(iVar25,2);
          if (uVar14 == 0) {
            iVar27 = unaff_r7[0x12];
            piVar17 = *(int **)(iVar25 + 0x58);
            iVar8 = unaff_r7[0x16];
            *(undefined2 *)(piVar17 + 1) = 0x202;
            *piVar17 = iVar8;
            piVar17[2] = 0;
            piVar17[3] = 0;
            piVar17[8] = uVar23;
            *(undefined2 *)(piVar17 + 9) = 2;
            iVar6 = FUN_0c2da9e8(iVar6 - iVar27);
            piVar17[10] = iVar6 >> 0x10;
            iVar6 = FUN_0c2da9e8(unaff_r7[0x15]);
            piVar17[0xb] = iVar6 >> 0x10;
            *(undefined4 *)(iVar18 + 0x80) = 2;
            *(undefined4 *)(iVar18 + 0x84) = *(undefined4 *)(iVar25 + 0x34);
            *(undefined4 *)(iVar18 + 0x48) = 0x636f6d70;
            *(undefined4 *)(iVar25 + 0x54) = 2;
          }
        }
        goto LAB_0c2e9c40;
      case 7:
        iVar25 = unaff_r7[0x13];
        uVar29 = FUN_0c2e4288();
        *(int *)((int)((ulonglong)uVar29 >> 0x20) + 4) = (int)uVar29;
        uVar29 = FUN_0c2e4288();
        *(undefined4 *)((ulonglong)uVar29 >> 0x20) = (int)uVar29;
        FUN_0c2e4288();
        uVar29 = FUN_0c2e4288();
        iVar6 = (int)((ulonglong)uVar29 >> 0x20);
        piVar17 = *(int **)(iVar25 + 0x20);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        *piVar17 = *piVar17 + (int)uVar29;
        *(int *)(*(int *)(iVar25 + 0x20) + 4) = *(int *)(*(int *)(iVar25 + 0x20) + 4) + iVar6;
        if (*(char *)(iVar25 + 0x2f) == '\0') {
          if (unaff_r7[0x11] != 0) {
            unaff_r7[0xfb5] = unaff_r7[0xfb5] + (int)uVar29;
            unaff_r7[0xfb6] = unaff_r7[0xfb6] + iVar6;
            iVar6 = unaff_r10[2];
            goto LAB_0c2e8862;
          }
          break;
        }
        goto LAB_0c2e9c40;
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
        goto code_r0x0c2ebae4;
      case 0x11:
        if (unaff_r7[3] < 1) {
          if (unaff_r7[0x12] == 0) goto LAB_0c2e9c3e;
LAB_0c2eb304:
          unaff_r7[0x12] = unaff_r7[0x12] + -1;
          FUN_0c2e4de8();
          pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
        }
        else {
LAB_0c2eb322:
          unaff_r7[3] = unaff_r7[3] + -1;
          pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
        }
        goto LAB_0c2e8700;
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
        if (unaff_r7[0x11] != 0) {
          iVar6 = FUN_0c2e4288();
          unaff_r7[0xfb6] = iVar6;
          iVar6 = FUN_0c2e4288();
          unaff_r7[0xfb5] = iVar6;
          *(undefined4 *)(unaff_r7[0x13] + 0x1d4) = 0;
          iVar6 = unaff_r10[2];
          goto LAB_0c2e8862;
        }
      }
      goto FUN_0c2e885e;
    }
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
      pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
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
LAB_0c2eb54e:
      FUN_0c2e4de8();
      pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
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
      pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
      goto LAB_0c2e8700;
    case 0x12:
FUN_0c2ebf18:
      FUN_0c2e4288();
      pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x14:
FUN_0c2ebef2:
      FUN_0c2e2be0();
      uVar30 = FUN_0c2e4288();
      if (0x1fffffffff < uVar30) goto LAB_0c2e9776;
      unaff_r7[(int)(uVar30 >> 0x20) + 0x41] = (int)uVar30;
      pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x15:
FUN_0c2ec010:
      uVar14 = FUN_0c2e2be0();
      if (0x1f < uVar14) goto LAB_0c2e9776;
      goto LAB_0c2eb54e;
    case 0x16:
FUN_0c2eb59c:
      FUN_0c2e4288();
      FUN_0c2e4288();
      FUN_0c2e4288();
      FUN_0c2e4288();
      goto LAB_0c2eb54e;
    case 0x17:
FUN_0c2eba20:
      uVar14 = *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288);
      uVar14 = uVar14 ^ uVar14 << 0xd;
      uVar14 = uVar14 ^ uVar14 >> 0x11;
      *(uint *)(*(int *)(unaff_r7[0x13] + 0x218) + 0x288) = uVar14 ^ uVar14 << 5;
      FUN_0c2e4de8();
      pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x18:
FUN_0c2eb9f6:
      FUN_0c2e4288();
      FUN_0c2e4288();
      goto LAB_0c2eb54e;
    case 0x1a:
FUN_0c2eb9e8:
      iVar6 = FUN_0c2e4288();
      if (0 < iVar6) {
        iVar25 = iVar6;
        if (9 < iVar6) {
          iVar25 = iVar6 >> 1;
        }
        do {
          iVar18 = FUN_0c2dac90(iVar6,iVar25);
          iVar18 = iVar18 + iVar25 + 1 >> 1;
          bVar28 = iVar25 != iVar18;
          iVar25 = iVar18;
        } while (bVar28);
      }
      goto LAB_0c2eb54e;
    case 0x1b:
FUN_0c2eb9cc:
      FUN_0c2e4288();
      FUN_0c2e4de8();
      FUN_0c2e4de8();
      pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x1c:
FUN_0c2ebaa4:
      FUN_0c2e4288();
      uVar19 = FUN_0c2e4288();
      uVar5 = FUN_0c2e4de8();
      FUN_0c2e4de8(uVar5,uVar19);
      pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
      pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
      goto LAB_0c2e8700;
    case 0x1d:
FUN_0c2eba72:
      FUN_0c2e2be0();
      if ((int)(unaff_r10[3] - unaff_r10[2]) >> 3 == 0) goto LAB_0c2e9776;
      FUN_0c2e4234();
      goto LAB_0c2eb54e;
    case 0x1e:
FUN_0c2eb480:
      iVar6 = FUN_0c2e2be0();
      uVar14 = FUN_0c2e2be0();
      if (1 < (int)uVar14) {
        iVar25 = unaff_r10[2];
        if ((uint)(unaff_r10[3] - iVar25 >> 3) < uVar14) {
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
            *piVar17 = 0x82;
          }
        }
        else {
          if (iVar6 < 0) {
            iVar6 = -(-iVar6 - uVar14 * (-iVar6 / (int)uVar14));
          }
          else {
            iVar6 = iVar6 - uVar14 * (iVar6 / (int)uVar14);
          }
          if (iVar6 != 0) {
            iVar27 = -1;
            uVar21 = 2;
            iVar8 = -1;
            unaff_r7[0xc] = (int)(unaff_r7 + 0x61);
            unaff_r7[0xf] = 0;
            iVar18 = 0;
            while( true ) {
              iVar22 = iVar18;
              uVar9 = uVar21;
              if (iVar8 == iVar27) {
                iVar27 = iVar8 + 1;
                piVar17 = (int *)(iVar25 + iVar27 * 8);
                iVar18 = piVar17[1];
                unaff_r7[0x2a] = *piVar17;
                unaff_r7[0x2b] = iVar18;
                iVar8 = iVar27;
                iVar22 = *(int *)(iVar25 + iVar27 * 8);
                uVar9 = (char)piVar17[1];
              }
              iVar27 = iVar27 + iVar6;
              if (iVar27 < (int)uVar14) {
                if (iVar27 < 0) {
                  iVar27 = iVar27 + uVar14;
                }
              }
              else {
                iVar27 = iVar27 - uVar14;
              }
              piVar24 = (int *)unaff_r7[0xc];
              unaff_r7[0xf] = unaff_r7[0xf] + 1;
              piVar17 = (int *)(iVar25 + iVar27 * 8);
              iVar18 = piVar17[1];
              *piVar24 = *piVar17;
              piVar24[1] = iVar18;
              uVar21 = (undefined1)piVar17[1];
              iVar18 = *(int *)(iVar25 + iVar27 * 8);
              unaff_r7[0x2a] = iVar22;
              *(undefined1 *)(unaff_r7 + 0x2b) = uVar9;
              iVar25 = unaff_r7[0x2b];
              *piVar17 = unaff_r7[0x2a];
              piVar17[1] = iVar25;
              iVar25 = piVar24[1];
              unaff_r7[0x2a] = *piVar24;
              unaff_r7[0x2b] = iVar25;
              if (uVar14 == unaff_r7[0xf]) break;
              iVar25 = unaff_r10[2];
            }
          }
        }
      }
      goto LAB_0c2e9776;
    }
    FUN_0c2e42e4();
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c2e8700;
  case 0xd:
    iVar6 = unaff_r10[2];
    if (cVar20 != '\0') {
      iVar25 = unaff_r10[3];
      piVar17 = *(int **)(unaff_r7[0x13] + 0x24);
      if (iVar25 == iVar6) {
        piVar24 = (int *)unaff_r10[1];
        if ((piVar24 != (int *)0x0) && (*piVar24 == 0)) {
          *piVar24 = 0xa1;
        }
        iVar6 = 0;
      }
      else {
        unaff_r10[3] = iVar25 + -8;
        if (*(char *)(iVar25 + -4) == '\x01') {
          iVar6 = *(int *)(iVar25 + -8) + 0x2000 + (*(int *)(iVar25 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar6 = *(int *)(iVar25 + -8);
          if (*(char *)(iVar25 + -4) == '\x02') {
            iVar6 = iVar6 << 0x10;
          }
        }
      }
      *piVar17 = iVar6;
      *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
      iVar6 = unaff_r10[3];
      if (iVar6 == unaff_r10[2]) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0xa1;
        }
        iVar25 = 0;
      }
      else {
        unaff_r10[3] = iVar6 + -8;
        if (*(char *)(iVar6 + -4) == '\x01') {
          iVar25 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar25 = *(int *)(iVar6 + -8);
          if (*(char *)(iVar6 + -4) == '\x02') {
            iVar25 = iVar25 << 0x10;
          }
        }
      }
      iVar6 = unaff_r7[0x13];
      piVar17 = *(int **)(iVar6 + 0x20);
      *(undefined1 *)((int)unaff_r7 + 99) = 1;
      *piVar17 = *piVar17 + iVar25;
      if (*(char *)(iVar6 + 0x2f) != '\0') goto LAB_0c2e9c40;
      if (unaff_r7[0x11] == 0) goto FUN_0c2e885e;
      unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar25;
      iVar6 = unaff_r10[2];
    }
    break;
  case 0xe:
    if ((cVar20 != '\0') && (unaff_r7[0x11] == 0)) {
      FUN_0c2e7434(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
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
        iVar18 = unaff_r7[9] + (iVar6 + -1) * 0x10;
        iVar8 = unaff_r7[0x17];
        iVar25 = iVar6 + -1;
        iVar6 = iVar6 + -2;
        do {
          if (iVar25 < 0x11) {
            if (iVar25 == 0) goto code_r0x0c2e9602;
          }
          else if (*(int *)(iVar8 + 4) == 0) {
            *(undefined4 *)(iVar8 + 4) = 0x82;
          }
          iVar18 = iVar18 + -0x10;
          iVar25 = iVar6;
          iVar6 = iVar6 + -1;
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
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar17;
        if ((char)piVar17[1] == '\x01') {
          iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar17[1] == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar6 + unaff_r7[2];
    }
    cVar20 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar20 != '\0') goto LAB_0c2e9c40;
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
    iVar25 = unaff_r10[2];
    iVar6 = unaff_r10[3];
    if ((uint)(iVar6 - iVar25) < 9) goto LAB_0c2e9c40;
    if (unaff_r7[5] != 0) goto LAB_0c2e9c3e;
    if (iVar6 == iVar25) {
      piVar17 = (int *)unaff_r10[1];
      if (piVar17 == (int *)0x0) {
        iVar18 = unaff_r7[5];
LAB_0c2eb684:
        iVar8 = iVar6;
        if (piVar17 != (int *)0x0) goto LAB_0c2eb686;
      }
      else {
        if (*piVar17 == 0) {
          *piVar17 = 0xa1;
LAB_0c2eaff4:
          iVar18 = 0;
          iVar25 = unaff_r10[2];
          goto LAB_0c2eaffa;
        }
        iVar18 = unaff_r7[5];
LAB_0c2eb686:
        iVar8 = iVar6;
        if (*piVar17 == 0) {
          *piVar17 = 0xa1;
          iVar25 = unaff_r10[2];
          uVar19 = 0;
          goto LAB_0c2eb020;
        }
      }
      uVar19 = 0;
LAB_0c2eb68c:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
        iVar25 = unaff_r10[2];
        iVar8 = unaff_r10[3];
      }
      iVar6 = 0;
    }
    else {
      if (*(char *)(iVar6 + -4) == '\x02') {
        unaff_r10[3] = iVar6 + -8;
        iVar18 = *(int *)(iVar6 + -8);
LAB_0c2eaffa:
        iVar6 = unaff_r10[3];
        if (iVar6 == iVar25) {
          piVar17 = (int *)unaff_r10[1];
          goto LAB_0c2eb684;
        }
        if (*(char *)(iVar6 + -4) != '\x02') {
          piVar17 = (int *)unaff_r10[1];
          goto LAB_0c2eb260;
        }
        unaff_r10[3] = iVar6 + -8;
        uVar19 = *(undefined4 *)(iVar6 + -8);
LAB_0c2eb020:
        iVar8 = unaff_r10[3];
        iVar6 = iVar8;
        if (iVar8 == iVar25) goto LAB_0c2eb68c;
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        if (piVar17 == (int *)0x0) {
          iVar18 = unaff_r7[5];
        }
        else {
          if (*piVar17 == 0) {
            *piVar17 = 0xa0;
            goto LAB_0c2eaff4;
          }
          iVar18 = unaff_r7[5];
LAB_0c2eb260:
          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
            *piVar17 = 0xa0;
            iVar25 = unaff_r10[2];
            uVar19 = 0;
            goto LAB_0c2eb020;
          }
        }
        uVar19 = 0;
      }
      iVar8 = iVar6 + -8;
      unaff_r10[3] = iVar8;
      if (*(char *)(iVar6 + -4) == '\x01') {
        iVar6 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
      }
      else if (*(char *)(iVar6 + -4) == '\x02') {
        iVar6 = *(int *)(iVar6 + -8) << 0x10;
      }
      else {
        iVar6 = *(int *)(iVar6 + -8);
      }
    }
    unaff_r7[0xfb6] = iVar6;
    if (iVar8 == iVar25) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
      }
      iVar6 = 0;
    }
    else {
      unaff_r10[3] = iVar8 + -8;
      if (*(char *)(iVar8 + -4) == '\x01') {
        iVar6 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar6 = *(int *)(iVar8 + -8);
        if (*(char *)(iVar8 + -4) == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
    }
    iVar25 = unaff_r7[0x13];
    unaff_r7[0xfb5] = iVar6;
    uVar14 = FUN_0c2e33ac(iVar25,iVar18,unaff_r7 + 0x61);
    if (uVar14 != 0) goto LAB_0c2e9c40;
    FUN_0c2e842c(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
    (**(code **)(iVar25 + 0x254))
              (*(undefined4 *)(iVar25 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
    uVar14 = FUN_0c2e33ac(iVar25,uVar19,unaff_r7 + 0x61);
    if (uVar14 != 0) goto LAB_0c2e9c40;
    iVar6 = unaff_r7[0x17];
    FUN_0c2e842c(iVar6,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
    (**(code **)(unaff_r7[0x13] + 0x254))
              (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
    iVar6 = *(int *)(iVar6 + 4);
    goto LAB_0c2e8954;
  case 0xf:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto FUN_0c2e885e;
    if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c2ea308;
    iVar6 = unaff_r10[2];
    iVar25 = unaff_r10[3];
    if (iVar25 == iVar6) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
      }
LAB_0c2e9542:
      iVar25 = 0;
    }
    else {
      if (*(char *)(iVar25 + -4) != '\x02') {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0xa0;
        }
        goto LAB_0c2e9542;
      }
      unaff_r10[3] = iVar25 + -8;
      iVar25 = *(int *)(iVar25 + -8);
      if (iVar25 < 0) break;
    }
    *(int *)(unaff_r7[0x17] + 0x78) = iVar25;
    iVar6 = unaff_r10[2];
    break;
  case 0x10:
    if (*(char *)(unaff_r7[0x17] + 9) != '\0') {
      iVar6 = unaff_r7[0x17];
      if (*(int *)(iVar6 + 0x60) == 0) goto LAB_0c2ea308;
      iVar25 = (**(code **)(*(int *)(iVar6 + 0x224) + 0xc))
                         (iVar6 + 0x5c,*(undefined4 *)(iVar6 + 0x78),*(undefined4 *)(iVar6 + 0x7c),
                          *(undefined4 *)(iVar6 + 0x80));
      if ((iVar25 != 0) &&
         (uVar14 = (**(code **)(*(int *)(iVar6 + 0x224) + 0x10))
                             (iVar6 + 0x5c,*(undefined4 *)(iVar6 + 0x78),
                              *(undefined4 *)(iVar6 + 0x7c),*(undefined4 *)(iVar6 + 0x80)),
         uVar14 != 0)) {
        iVar6 = *(int *)(unaff_r7[0x17] + 4);
        goto LAB_0c2e8954;
      }
      iVar25 = unaff_r10[2];
      iVar6 = unaff_r10[3];
      if (iVar6 == iVar25) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0xa1;
          iVar6 = unaff_r10[3];
        }
        goto LAB_0c2ea796;
      }
      if (*(char *)(iVar6 + -4) != '\x02') {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0xa0;
          iVar6 = unaff_r10[3];
        }
        goto LAB_0c2ea796;
      }
      unaff_r10[3] = iVar6 + -8;
      uVar14 = *(uint *)(iVar6 + -8);
      unaff_r7[0xf] = iVar6 + -8;
      if ((uint)unaff_r7[8] < uVar14) goto LAB_0c2e9c3e;
      iVar18 = *(int *)(unaff_r7[0x17] + 0x70) * uVar14;
      iVar6 = unaff_r7[0xf] - iVar25;
      uVar13 = (iVar6 >> 3) - iVar18;
      uVar23 = uVar14 + uVar13;
      if (uVar14 != 0) {
        *unaff_r7 = iVar18;
        unaff_r7[1] = uVar14;
        unaff_r7[0xb] = uVar23;
        goto LAB_0c2e943c;
      }
      iVar6 = unaff_r7[0xf];
      goto LAB_0c2ea796;
    }
FUN_0c2e885e:
    iVar6 = unaff_r10[2];
    break;
  case 0x13:
  case 0x14:
    iVar6 = unaff_r10[2];
    if (((uint)(unaff_r10[3] - iVar6) < 9) || ((char)unaff_r7[0x24] == '\0')) {
      FUN_0c2e78f4(unaff_r7[0x17]);
      if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
      uVar14 = unaff_r7[0x3e] + unaff_r7[0x36];
      uVar21 = 0;
      if (uVar23 == 0x13) {
        if (uVar14 < 0x61) {
          uVar23 = uVar14 + 7 >> 3;
          unaff_r7[0x25] = uVar14;
          unaff_r7[0x26] = uVar23;
          *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
          if (uVar14 != 0) {
            puVar11 = (undefined4 *)unaff_r7[0x16];
            puVar10 = (undefined1 *)puVar11[3];
            if (puVar10 < (undefined1 *)puVar11[2]) {
              puVar11[3] = puVar10 + 1;
              uVar23 = unaff_r7[0x26];
              uVar9 = *puVar10;
            }
            else {
              piVar17 = (int *)*puVar11;
              uVar9 = uVar21;
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
                uVar23 = unaff_r7[0x26];
              }
            }
            *(undefined1 *)(unaff_r7 + 0x27) = uVar9;
            if (1 < uVar23) {
              puVar11 = (undefined4 *)unaff_r7[0x16];
              puVar10 = (undefined1 *)puVar11[3];
              if (puVar10 < (undefined1 *)puVar11[2]) {
                puVar11[3] = puVar10 + 1;
                uVar9 = *puVar10;
                uVar23 = unaff_r7[0x26];
              }
              else {
                piVar17 = (int *)*puVar11;
                if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                  uVar9 = 0;
                }
                else {
                  *piVar17 = 0x55;
                  uVar23 = unaff_r7[0x26];
                  uVar9 = 0;
                }
              }
              *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar9;
              if (2 < uVar23) {
                puVar11 = (undefined4 *)unaff_r7[0x16];
                puVar10 = (undefined1 *)puVar11[3];
                if (puVar10 < (undefined1 *)puVar11[2]) {
                  puVar11[3] = puVar10 + 1;
                  uVar9 = *puVar10;
                  uVar23 = unaff_r7[0x26];
                }
                else {
                  piVar17 = (int *)*puVar11;
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                    uVar9 = 0;
                  }
                  else {
                    *piVar17 = 0x55;
                    uVar23 = unaff_r7[0x26];
                    uVar9 = 0;
                  }
                }
                *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar9;
                if (3 < uVar23) {
                  puVar11 = (undefined4 *)unaff_r7[0x16];
                  puVar10 = (undefined1 *)puVar11[3];
                  if (puVar10 < (undefined1 *)puVar11[2]) {
                    puVar11[3] = puVar10 + 1;
                    uVar9 = *puVar10;
                    uVar23 = unaff_r7[0x26];
                  }
                  else {
                    piVar17 = (int *)*puVar11;
                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                      uVar9 = 0;
                    }
                    else {
                      *piVar17 = 0x55;
                      uVar23 = unaff_r7[0x26];
                      uVar9 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar9;
                  if (4 < uVar23) {
                    puVar11 = (undefined4 *)unaff_r7[0x16];
                    puVar10 = (undefined1 *)puVar11[3];
                    if (puVar10 < (undefined1 *)puVar11[2]) {
                      puVar11[3] = puVar10 + 1;
                      uVar9 = *puVar10;
                      uVar23 = unaff_r7[0x26];
                    }
                    else {
                      piVar17 = (int *)*puVar11;
                      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                        uVar9 = 0;
                      }
                      else {
                        *piVar17 = 0x55;
                        uVar23 = unaff_r7[0x26];
                        uVar9 = 0;
                      }
                    }
                    *(undefined1 *)(unaff_r7 + 0x28) = uVar9;
                    if (5 < uVar23) {
                      puVar11 = (undefined4 *)unaff_r7[0x16];
                      puVar10 = (undefined1 *)puVar11[3];
                      if (puVar10 < (undefined1 *)puVar11[2]) {
                        puVar11[3] = puVar10 + 1;
                        uVar9 = *puVar10;
                        uVar23 = unaff_r7[0x26];
                      }
                      else {
                        piVar17 = (int *)*puVar11;
                        if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                          uVar9 = 0;
                        }
                        else {
                          *piVar17 = 0x55;
                          uVar23 = unaff_r7[0x26];
                          uVar9 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar9;
                      if (6 < uVar23) {
                        puVar11 = (undefined4 *)unaff_r7[0x16];
                        puVar10 = (undefined1 *)puVar11[3];
                        if (puVar10 < (undefined1 *)puVar11[2]) {
                          puVar11[3] = puVar10 + 1;
                          uVar9 = *puVar10;
                          uVar23 = unaff_r7[0x26];
                        }
                        else {
                          piVar17 = (int *)*puVar11;
                          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                            uVar9 = 0;
                          }
                          else {
                            *piVar17 = 0x55;
                            uVar23 = unaff_r7[0x26];
                            uVar9 = 0;
                          }
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar9;
                        if (7 < uVar23) {
                          puVar11 = (undefined4 *)unaff_r7[0x16];
                          puVar10 = (undefined1 *)puVar11[3];
                          if (puVar10 < (undefined1 *)puVar11[2]) {
                            puVar11[3] = puVar10 + 1;
                            uVar9 = *puVar10;
                            uVar23 = unaff_r7[0x26];
                          }
                          else {
                            piVar17 = (int *)*puVar11;
                            if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                              uVar9 = 0;
                            }
                            else {
                              *piVar17 = 0x55;
                              uVar23 = unaff_r7[0x26];
                              uVar9 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar9;
                          if (8 < uVar23) {
                            puVar11 = (undefined4 *)unaff_r7[0x16];
                            puVar10 = (undefined1 *)puVar11[3];
                            if (puVar10 < (undefined1 *)puVar11[2]) {
                              puVar11[3] = puVar10 + 1;
                              uVar9 = *puVar10;
                              uVar23 = unaff_r7[0x26];
                            }
                            else {
                              piVar17 = (int *)*puVar11;
                              if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                uVar9 = 0;
                              }
                              else {
                                *piVar17 = 0x55;
                                uVar23 = unaff_r7[0x26];
                                uVar9 = 0;
                              }
                            }
                            *(undefined1 *)(unaff_r7 + 0x29) = uVar9;
                            if (9 < uVar23) {
                              puVar11 = (undefined4 *)unaff_r7[0x16];
                              puVar10 = (undefined1 *)puVar11[3];
                              if (puVar10 < (undefined1 *)puVar11[2]) {
                                puVar11[3] = puVar10 + 1;
                                uVar9 = *puVar10;
                                uVar23 = unaff_r7[0x26];
                              }
                              else {
                                piVar17 = (int *)*puVar11;
                                if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                  uVar9 = 0;
                                }
                                else {
                                  *piVar17 = 0x55;
                                  uVar23 = unaff_r7[0x26];
                                  uVar9 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar9;
                              if (10 < uVar23) {
                                puVar11 = (undefined4 *)unaff_r7[0x16];
                                puVar10 = (undefined1 *)puVar11[3];
                                if (puVar10 < (undefined1 *)puVar11[2]) {
                                  puVar11[3] = puVar10 + 1;
                                  uVar9 = *puVar10;
                                  uVar23 = unaff_r7[0x26];
                                }
                                else {
                                  piVar17 = (int *)*puVar11;
                                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                    uVar9 = 0;
                                  }
                                  else {
                                    *piVar17 = 0x55;
                                    uVar23 = unaff_r7[0x26];
                                    uVar9 = 0;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar9;
                                if (0xb < uVar23) {
                                  puVar11 = (undefined4 *)unaff_r7[0x16];
                                  puVar10 = (undefined1 *)puVar11[3];
                                  if (puVar10 < (undefined1 *)puVar11[2]) {
                                    puVar11[3] = puVar10 + 1;
                                    uVar21 = *puVar10;
                                  }
                                  else {
                                    piVar17 = (int *)*puVar11;
                                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                      *piVar17 = 0x55;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa7) = uVar21;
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
            iVar6 = unaff_r10[2];
            break;
          }
        }
        goto FUN_0c2e885e;
      }
      func_0x0c596e18(unaff_r7 + 0x61,0,0xf1c);
      iVar6 = unaff_r7[0x17];
      unaff_r7[0x2a] = unaff_r7[10];
      unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
      uVar9 = *(undefined1 *)(iVar6 + 0xb8);
      unaff_r7[0x65] = unaff_r7[0x10];
      unaff_r7[0x2c] = 0;
      unaff_r7[0x2d] = 0;
      unaff_r7[0x2e] = 0;
      unaff_r7[0x2f] = 0;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x30] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x191) = uVar9;
      unaff_r7[0x61] = iVar6;
      unaff_r7[0x62] = (int)(unaff_r7 + 3000);
      if (uVar14 < 0x61) {
        *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
        uVar23 = uVar14 + 7 >> 3;
        unaff_r7[0x2c] = uVar14;
        unaff_r7[0x2d] = uVar23;
        if (uVar14 != 0) {
          puVar11 = (undefined4 *)unaff_r7[0x16];
          puVar10 = (undefined1 *)puVar11[3];
          if (puVar10 < (undefined1 *)puVar11[2]) {
            puVar11[3] = puVar10 + 1;
            uVar9 = *puVar10;
          }
          else {
            piVar17 = (int *)*puVar11;
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0x55;
            }
            uVar9 = 0;
          }
          *(undefined1 *)(unaff_r7 + 0x2e) = uVar9;
          if (uVar23 != 1) {
            puVar11 = (undefined4 *)unaff_r7[0x16];
            puVar10 = (undefined1 *)puVar11[3];
            if (puVar10 < (undefined1 *)puVar11[2]) {
              puVar11[3] = puVar10 + 1;
              uVar9 = *puVar10;
            }
            else {
              piVar17 = (int *)*puVar11;
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
              }
              uVar9 = 0;
            }
            *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar9;
            if (uVar23 != 2) {
              puVar11 = (undefined4 *)unaff_r7[0x16];
              puVar10 = (undefined1 *)puVar11[3];
              if (puVar10 < (undefined1 *)puVar11[2]) {
                puVar11[3] = puVar10 + 1;
                uVar9 = *puVar10;
              }
              else {
                piVar17 = (int *)*puVar11;
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x55;
                }
                uVar9 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xba) = uVar9;
              if (uVar23 != 3) {
                puVar11 = (undefined4 *)unaff_r7[0x16];
                puVar10 = (undefined1 *)puVar11[3];
                if (puVar10 < (undefined1 *)puVar11[2]) {
                  puVar11[3] = puVar10 + 1;
                  uVar9 = *puVar10;
                }
                else {
                  piVar17 = (int *)*puVar11;
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x55;
                  }
                  uVar9 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar9;
                if (uVar23 != 4) {
                  puVar11 = (undefined4 *)unaff_r7[0x16];
                  puVar10 = (undefined1 *)puVar11[3];
                  if (puVar10 < (undefined1 *)puVar11[2]) {
                    puVar11[3] = puVar10 + 1;
                    uVar9 = *puVar10;
                  }
                  else {
                    piVar17 = (int *)*puVar11;
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x55;
                    }
                    uVar9 = 0;
                  }
                  *(undefined1 *)(unaff_r7 + 0x2f) = uVar9;
                  if (uVar23 != 5) {
                    puVar11 = (undefined4 *)unaff_r7[0x16];
                    puVar10 = (undefined1 *)puVar11[3];
                    if (puVar10 < (undefined1 *)puVar11[2]) {
                      puVar11[3] = puVar10 + 1;
                      uVar9 = *puVar10;
                    }
                    else {
                      piVar17 = (int *)*puVar11;
                      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                        *piVar17 = 0x55;
                      }
                      uVar9 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar9;
                    if (uVar23 != 6) {
                      puVar11 = (undefined4 *)unaff_r7[0x16];
                      puVar10 = (undefined1 *)puVar11[3];
                      if (puVar10 < (undefined1 *)puVar11[2]) {
                        puVar11[3] = puVar10 + 1;
                        uVar9 = *puVar10;
                      }
                      else {
                        piVar17 = (int *)*puVar11;
                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                          *piVar17 = 0x55;
                        }
                        uVar9 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar9;
                      if (uVar23 != 7) {
                        puVar11 = (undefined4 *)unaff_r7[0x16];
                        puVar10 = (undefined1 *)puVar11[3];
                        if (puVar10 < (undefined1 *)puVar11[2]) {
                          puVar11[3] = puVar10 + 1;
                          uVar9 = *puVar10;
                        }
                        else {
                          piVar17 = (int *)*puVar11;
                          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                            *piVar17 = 0x55;
                          }
                          uVar9 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar9;
                        if (uVar23 != 8) {
                          puVar11 = (undefined4 *)unaff_r7[0x16];
                          puVar10 = (undefined1 *)puVar11[3];
                          if (puVar10 < (undefined1 *)puVar11[2]) {
                            puVar11[3] = puVar10 + 1;
                            uVar9 = *puVar10;
                          }
                          else {
                            piVar17 = (int *)*puVar11;
                            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                              *piVar17 = 0x55;
                            }
                            uVar9 = 0;
                          }
                          *(undefined1 *)(unaff_r7 + 0x30) = uVar9;
                          if (uVar23 != 9) {
                            puVar11 = (undefined4 *)unaff_r7[0x16];
                            puVar10 = (undefined1 *)puVar11[3];
                            if (puVar10 < (undefined1 *)puVar11[2]) {
                              puVar11[3] = puVar10 + 1;
                              uVar9 = *puVar10;
                            }
                            else {
                              piVar17 = (int *)*puVar11;
                              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                *piVar17 = 0x55;
                              }
                              uVar9 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar9;
                            if (uVar23 != 10) {
                              puVar11 = (undefined4 *)unaff_r7[0x16];
                              puVar10 = (undefined1 *)puVar11[3];
                              if (puVar10 < (undefined1 *)puVar11[2]) {
                                puVar11[3] = puVar10 + 1;
                                uVar9 = *puVar10;
                              }
                              else {
                                piVar17 = (int *)*puVar11;
                                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                  *piVar17 = 0x55;
                                }
                                uVar9 = 0;
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar9;
                              if (uVar23 == 0xc) {
                                puVar11 = (undefined4 *)unaff_r7[0x16];
                                puVar10 = (undefined1 *)puVar11[3];
                                if (puVar10 < (undefined1 *)puVar11[2]) {
                                  puVar11[3] = puVar10 + 1;
                                  uVar21 = *puVar10;
                                }
                                else {
                                  piVar17 = (int *)*puVar11;
                                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                    *piVar17 = 0x55;
                                  }
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc3) = uVar21;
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
      else if (*(int *)(iVar6 + 4) == 0) {
        *(undefined4 *)(iVar6 + 4) = 0x12;
      }
      FUN_0c2e4320(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
      iVar6 = unaff_r10[2];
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
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar17;
        if ((char)piVar17[1] == '\x01') {
          iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar17[1] == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar6 + unaff_r7[2];
    }
    cVar20 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar20 != '\0') goto LAB_0c2e9c40;
    iVar6 = unaff_r10[2];
    iVar25 = unaff_r10[3];
    if (iVar25 == iVar6) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
        iVar6 = unaff_r10[2];
        iVar8 = unaff_r10[3];
        iVar18 = 0;
        goto LAB_0c2e9206;
      }
      iVar18 = unaff_r7[0xfb6];
LAB_0c2ead24:
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
      }
      iVar6 = 0;
    }
    else {
      iVar8 = iVar25 + -8;
      unaff_r10[3] = iVar8;
      if (*(char *)(iVar25 + -4) == '\x01') {
        iVar18 = *(int *)(iVar25 + -8) + 0x2000 + (*(int *)(iVar25 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar18 = *(int *)(iVar25 + -8);
        if (*(char *)(iVar25 + -4) == '\x02') {
          iVar18 = iVar18 << 0x10;
        }
      }
LAB_0c2e9206:
      iVar18 = iVar18 + unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar18;
      if (iVar8 == iVar6) {
        piVar17 = (int *)unaff_r10[1];
        goto LAB_0c2ead24;
      }
      unaff_r10[3] = iVar8 + -8;
      if (*(char *)(iVar8 + -4) == '\x01') {
        iVar6 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar6 = *(int *)(iVar8 + -8);
        if (*(char *)(iVar8 + -4) == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
    }
    iVar25 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar6 + iVar25;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,iVar6 + iVar25,iVar18);
    iVar6 = unaff_r10[2];
    break;
  case 0x16:
    piVar17 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar17)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar17) {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar17;
        if ((char)piVar17[1] == '\x01') {
          iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar17[1] == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar6 + unaff_r7[2];
    }
    cVar20 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar20 != '\0') goto LAB_0c2e9c40;
    iVar6 = unaff_r10[3];
    if (iVar6 == unaff_r10[2]) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0xa1;
      }
      iVar25 = 0;
    }
    else {
      unaff_r10[3] = iVar6 + -8;
      if (*(char *)(iVar6 + -4) == '\x01') {
        iVar25 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar25 = *(int *)(iVar6 + -8);
        if (*(char *)(iVar6 + -4) == '\x02') {
          iVar25 = iVar25 << 0x10;
        }
      }
    }
    iVar6 = unaff_r7[0xfb5];
    unaff_r7[0xfb5] = iVar25 + iVar6;
    if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
    FUN_0c2e7434(unaff_r7 + 0x428,iVar25 + iVar6,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
    iVar6 = unaff_r10[2];
    break;
  case 0x19:
    iVar6 = unaff_r10[2];
    uVar23 = unaff_r10[3] - iVar6;
    uVar13 = 0;
    uVar14 = (int)uVar23 >> 3;
    if (0x30 < uVar23) {
      iVar18 = unaff_r7[0xfb5];
      iVar25 = unaff_r7[0xfb6];
      while( true ) {
        uVar23 = (int)uVar23 >> 3;
        if (uVar13 < uVar23) {
          cVar20 = *(char *)(iVar6 + uVar13 * 8 + 4);
          iVar8 = *(int *)(iVar6 + uVar13 * 8);
          if (cVar20 == '\x01') {
            iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
          }
          else if (cVar20 == '\x02') {
            iVar8 = iVar8 << 0x10;
          }
        }
        else {
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
            iVar8 = 0;
          }
          else {
            *piVar17 = 0x82;
            iVar6 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar6 >> 3;
            iVar8 = 0;
          }
        }
        iVar18 = iVar18 + iVar8;
        uVar26 = uVar13 + 1;
        unaff_r7[0xfb5] = iVar18;
        if (uVar26 < uVar23) {
          iVar8 = *(int *)(iVar6 + uVar26 * 8);
          cVar20 = *(char *)(iVar6 + uVar26 * 8 + 4);
          if (cVar20 == '\x01') {
            iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
          }
          else if (cVar20 == '\x02') {
            iVar8 = iVar8 << 0x10;
          }
        }
        else {
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
            *piVar17 = 0x82;
          }
          iVar8 = 0;
        }
        iVar25 = iVar25 + iVar8;
        unaff_r7[0xfb6] = iVar25;
        FUN_0c2e70c4(unaff_r7 + 0x428,iVar18,iVar25);
        uVar23 = uVar13 + 8;
        uVar13 = uVar13 + 2;
        if (uVar14 <= uVar23) break;
        iVar6 = unaff_r10[2];
        uVar23 = unaff_r10[3] - iVar6;
      }
      iVar6 = unaff_r10[2];
    }
    if (uVar13 < uVar14) {
      iVar25 = unaff_r7[0xfb5];
      uVar13 = uVar13 + 5;
      unaff_r7[0xf] = uVar14;
      iVar18 = unaff_r7[0xfb6];
      do {
        uVar14 = unaff_r10[3] - iVar6 >> 3;
        if (uVar14 <= uVar13 - 5) {
          piVar17 = (int *)unaff_r10[1];
          if (piVar17 == (int *)0x0) {
            iVar8 = 0;
            goto LAB_0c2ea054;
          }
          if (*piVar17 == 0) {
            *piVar17 = 0x82;
            iVar6 = unaff_r10[2];
            uVar14 = unaff_r10[3] - iVar6 >> 3;
            if (uVar13 - 4 < uVar14) goto LAB_0c2ea060;
            goto LAB_0c2ea184;
          }
          if (uVar13 - 4 < uVar14) goto LAB_0c2ea060;
LAB_0c2ea2c0:
          iVar8 = iVar25;
          if (uVar13 - 3 < uVar14) goto LAB_0c2ea086;
LAB_0c2ea2ca:
          iVar8 = iVar25;
          if (uVar14 <= uVar13 - 2) goto LAB_0c2ea2d4;
LAB_0c2ea0a8:
          iVar27 = uVar13 * 8 + -0x10;
          cVar20 = *(char *)(iVar6 + iVar27 + 4);
          iVar27 = *(int *)(iVar6 + iVar27);
          if (cVar20 == '\x01') {
            iVar27 = iVar18 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
          }
          else if (cVar20 == '\x02') {
            iVar27 = iVar18 + iVar27 * 0x10000;
          }
          else {
            iVar27 = iVar18 + iVar27;
          }
          if (uVar14 <= uVar13 - 1) goto LAB_0c2ea1fc;
          goto LAB_0c2ea0cc;
        }
        iVar8 = uVar13 * 8 + -0x28;
        cVar20 = *(char *)(iVar6 + iVar8 + 4);
        iVar8 = *(int *)(iVar6 + iVar8);
        if (cVar20 == '\x01') {
          iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
        }
        else if (cVar20 == '\x02') {
          iVar8 = iVar8 << 0x10;
        }
LAB_0c2ea054:
        iVar25 = iVar8 + iVar25;
        if (uVar13 - 4 < uVar14) {
LAB_0c2ea060:
          iVar8 = uVar13 * 8 + -0x20;
          cVar20 = *(char *)(iVar6 + iVar8 + 4);
          iVar8 = *(int *)(iVar6 + iVar8);
          if (cVar20 == '\x01') {
            iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
          }
          else if (cVar20 == '\x02') {
            iVar8 = iVar8 << 0x10;
          }
          iVar18 = iVar8 + iVar18;
          iVar8 = iVar25;
          if (uVar13 - 3 < uVar14) goto LAB_0c2ea086;
LAB_0c2ea1b0:
          piVar17 = (int *)unaff_r10[1];
          iVar8 = iVar25;
          if (piVar17 == (int *)0x0) goto LAB_0c2ea0a0;
          if (*piVar17 != 0) goto LAB_0c2ea2ca;
          *piVar17 = 0x82;
          iVar6 = unaff_r10[2];
          uVar14 = unaff_r10[3] - iVar6 >> 3;
          if (uVar13 - 2 < uVar14) goto LAB_0c2ea0a8;
        }
        else {
LAB_0c2ea184:
          piVar17 = (int *)unaff_r10[1];
          iVar8 = iVar25;
          if (piVar17 == (int *)0x0) {
            if (uVar14 <= uVar13 - 3) goto LAB_0c2ea0a0;
          }
          else {
            if (*piVar17 != 0) goto LAB_0c2ea2c0;
            *piVar17 = 0x82;
            iVar6 = unaff_r10[2];
            uVar14 = unaff_r10[3] - iVar6 >> 3;
            if (uVar14 <= uVar13 - 3) goto LAB_0c2ea1b0;
          }
LAB_0c2ea086:
          iVar25 = uVar13 * 8 + -0x18;
          cVar20 = *(char *)(iVar6 + iVar25 + 4);
          iVar25 = *(int *)(iVar6 + iVar25);
          if (cVar20 == '\x01') {
            iVar25 = iVar8 + (iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe);
          }
          else if (cVar20 == '\x02') {
            iVar25 = iVar8 + iVar25 * 0x10000;
          }
          else {
            iVar25 = iVar8 + iVar25;
          }
LAB_0c2ea0a0:
          if (uVar13 - 2 < uVar14) goto LAB_0c2ea0a8;
        }
        piVar17 = (int *)unaff_r10[1];
        iVar27 = iVar18;
        if (piVar17 == (int *)0x0) {
          iVar22 = iVar18;
          if (uVar13 - 1 < uVar14) goto LAB_0c2ea0cc;
joined_r0x0c2ea4ec:
          iVar18 = iVar27;
          if (uVar13 < uVar14) goto LAB_0c2ea0ec;
        }
        else {
          if (*piVar17 == 0) {
            *piVar17 = 0x82;
            iVar6 = unaff_r10[2];
            uVar14 = unaff_r10[3] - iVar6 >> 3;
            if (uVar13 - 1 < uVar14) goto LAB_0c2ea0cc;
LAB_0c2ea1fc:
            piVar17 = (int *)unaff_r10[1];
            iVar22 = iVar18;
            if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto joined_r0x0c2ea4ec;
            *piVar17 = 0x82;
            iVar6 = unaff_r10[2];
            uVar14 = unaff_r10[3] - iVar6 >> 3;
            iVar18 = iVar27;
          }
          else {
LAB_0c2ea2d4:
            iVar27 = iVar18;
            iVar22 = iVar18;
            if (uVar14 <= uVar13 - 1) goto joined_r0x0c2ea4ec;
LAB_0c2ea0cc:
            iVar22 = uVar13 * 8 + -8;
            cVar20 = *(char *)(iVar6 + iVar22 + 4);
            iVar3 = *(int *)(iVar6 + iVar22);
            iVar22 = iVar18;
            iVar18 = iVar27;
            if (cVar20 == '\x01') {
              iVar25 = iVar25 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
            }
            else if (cVar20 == '\x02') {
              iVar25 = iVar25 + iVar3 * 0x10000;
            }
            else {
              iVar25 = iVar3 + iVar25;
            }
          }
          if (uVar13 < uVar14) {
LAB_0c2ea0ec:
            cVar20 = *(char *)(iVar6 + uVar13 * 8 + 4);
            iVar6 = *(int *)(iVar6 + uVar13 * 8);
            if (cVar20 == '\x01') {
              iVar18 = iVar18 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
            }
            else if (cVar20 == '\x02') {
              iVar18 = iVar18 + iVar6 * 0x10000;
            }
            else {
              iVar18 = iVar6 + iVar18;
            }
          }
          else {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0x82;
            }
          }
        }
        FUN_0c2e74e8(unaff_r7 + 0x428,iVar8,iVar22);
        unaff_r7[0xfb5] = iVar25;
        unaff_r7[0xfb6] = iVar18;
        uVar14 = uVar13 + 1;
        iVar6 = unaff_r10[2];
        uVar13 = uVar13 + 6;
      } while (uVar14 < (uint)unaff_r7[0xf]);
    }
    goto LAB_0c2e9c4c;
  case 0x1a:
    iVar25 = unaff_r10[2];
    iVar6 = unaff_r10[3] - iVar25;
    uVar23 = iVar6 >> 3 & 0xfffffffd;
    uVar14 = iVar6 >> 3 & 2;
    if (uVar23 <= uVar14) goto LAB_0c2e9ff4;
    iVar18 = unaff_r7[0xfb5];
    iVar8 = unaff_r7[0xfb6];
    goto LAB_0c2e9b5a;
  case 0x1b:
    iVar25 = unaff_r10[2];
    iVar6 = unaff_r10[3] - iVar25;
    uVar23 = iVar6 >> 3 & 0xfffffffd;
    uVar14 = iVar6 >> 3 & 2;
    if (uVar23 <= uVar14) goto LAB_0c2ea2a8;
    iVar18 = unaff_r7[0xfb6];
    iVar8 = unaff_r7[0xfb5];
    goto LAB_0c2e986a;
  case 0x1c:
    puVar11 = (undefined4 *)unaff_r7[0x16];
    pbVar16 = (byte *)puVar11[3];
    if (pbVar16 < pbVar15) {
      puVar11[3] = pbVar16 + 1;
      uVar14 = (int)(char)*pbVar16 << 8;
      pbVar16 = pbVar16 + 1;
LAB_0c2e9734:
      if (pbVar16 < (byte *)puVar11[2]) {
LAB_0c2ea5d4:
        *(byte **)(unaff_r7[0x16] + 0xc) = pbVar16 + 1;
        uVar14 = *pbVar16 | uVar14;
      }
      else {
        piVar17 = *(int **)unaff_r7[0x16];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x55;
        }
      }
    }
    else {
      piVar17 = (int *)*puVar11;
      if (piVar17 == (int *)0x0) {
        if (pbVar16 < (byte *)puVar11[2]) {
          uVar14 = 0;
          goto LAB_0c2ea5d4;
        }
      }
      else {
        if (*piVar17 == 0) {
          *piVar17 = 0x55;
          pbVar16 = (byte *)puVar11[3];
          uVar14 = 0;
          goto LAB_0c2e9734;
        }
        if (pbVar16 < (byte *)puVar11[2]) {
          uVar14 = 0;
          goto LAB_0c2ea5d4;
        }
      }
    }
    if ((uint *)unaff_r10[3] == (uint *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c2eab92;
    *(uint *)unaff_r10[3] = uVar14;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c2e976c:
    unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c2e9776:
    pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
    pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c2e8700;
  case 0x1e:
  case 0x1f:
    iVar6 = unaff_r10[2];
    iVar25 = unaff_r10[3] - iVar6;
    uVar13 = iVar25 >> 3 & 0xfffffffd;
    uVar14 = iVar25 >> 3 & 2;
    if (uVar13 <= uVar14) goto LAB_0c2e9c4c;
    iVar8 = unaff_r7[0xfb5];
    unaff_r7[0xb] = uVar13;
    unaff_r7[0xc] = (uint)(uVar23 == 0x1f);
    iVar18 = unaff_r7[0xfb6];
    goto LAB_0c2e8a9e;
  default:
    goto LAB_0c2eaafc;
  }
  goto LAB_0c2e8862;
LAB_0c2eaafc:
  if (uVar23 < 0xf7) {
    if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
      *(int *)unaff_r10[3] = uVar23 - 0x8b;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c2e976c;
    }
    goto LAB_0c2eab92;
  }
  pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
  if (uVar23 < 0xfb) {
    iVar6 = (uVar23 - 0xf7) * 0x100;
    if (pbVar16 < pbVar15) {
      *(byte **)(unaff_r7[0x16] + 0xc) = pbVar16 + 1;
      iVar6 = iVar6 + (uint)*pbVar16;
    }
    else {
      piVar17 = *(int **)unaff_r7[0x16];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x55;
      }
    }
    iVar6 = iVar6 + 0x6c;
  }
  else {
    if (uVar23 == 0xff) {
      if (pbVar16 < pbVar15) {
        *(byte **)(unaff_r7[0x16] + 0xc) = pbVar16 + 1;
        uVar14 = (uint)*pbVar16 << 0x18;
        pbVar16 = pbVar16 + 1;
LAB_0c2eab36:
        pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
        if (pbVar16 < pbVar15) {
LAB_0c2ec0ea:
          pbVar12 = pbVar16 + 1;
          *(byte **)(unaff_r7[0x16] + 0xc) = pbVar12;
          uVar23 = (uint)*pbVar16 << 0x10;
LAB_0c2eab5c:
          if (pbVar15 <= pbVar12) {
            piVar17 = *(int **)unaff_r7[0x16];
            if (piVar17 == (int *)0x0) {
              cVar20 = *(char *)(unaff_r7[0x17] + 8);
              goto LAB_0c2eab70;
            }
            goto LAB_0c2ec104;
          }
          pbVar16 = pbVar12 + 1;
          *(byte **)(unaff_r7[0x16] + 0xc) = pbVar16;
          uVar13 = (uint)*pbVar12 << 8;
          goto LAB_0c2ec114;
        }
        piVar17 = *(int **)unaff_r7[0x16];
        if (piVar17 != (int *)0x0) {
          if (*piVar17 == 0) {
            *piVar17 = 0x55;
            pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
            pbVar12 = *(byte **)(unaff_r7[0x16] + 0xc);
            uVar23 = 0;
            goto LAB_0c2eab5c;
          }
          uVar23 = 0;
          goto LAB_0c2ec174;
        }
        cVar20 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c2ec146:
        uVar23 = 0;
LAB_0c2eab70:
        uVar13 = 0;
      }
      else {
        puVar11 = (undefined4 *)unaff_r7[0x16];
        piVar17 = (int *)*puVar11;
        if (piVar17 == (int *)0x0) {
          pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
          if (pbVar15 <= pbVar16) {
            uVar14 = 0;
            goto LAB_0c2ec146;
          }
          uVar14 = 0;
          goto LAB_0c2ec0ea;
        }
        if (*piVar17 == 0) {
          *piVar17 = 0x55;
          uVar14 = 0;
          pbVar16 = (byte *)puVar11[3];
          goto LAB_0c2eab36;
        }
        pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
        if (pbVar16 < pbVar15) {
          uVar14 = 0;
          goto LAB_0c2ec0ea;
        }
        uVar23 = 0;
        uVar14 = 0;
LAB_0c2ec104:
        if (*piVar17 == 0) {
          *piVar17 = 0x55;
          pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
          pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
          uVar13 = 0;
LAB_0c2ec114:
          if (pbVar16 < pbVar15) {
            *(byte **)(unaff_r7[0x16] + 0xc) = pbVar16 + 1;
            uVar14 = uVar14 | *pbVar16;
            cVar20 = *(char *)(unaff_r7[0x17] + 8);
          }
          else {
            piVar17 = *(int **)unaff_r7[0x16];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0x55;
            }
            cVar20 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        else {
LAB_0c2ec174:
          uVar13 = 0;
          cVar20 = *(char *)(unaff_r7[0x17] + 8);
        }
      }
      uVar14 = uVar13 | uVar23 | uVar14;
      puVar4 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
      puVar7 = (uint *)unaff_r10[3];
      if (cVar20 == '\0') {
        if (puVar7 != puVar4) {
          *puVar7 = uVar14;
          *(undefined1 *)(unaff_r10[3] + 4) = 0;
          goto LAB_0c2e976c;
        }
      }
      else {
        iVar6 = unaff_r7[0xd];
        if (64000 < uVar14 + 32000) {
          iVar6 = 1;
        }
        unaff_r7[0xd] = iVar6;
        if (puVar7 != puVar4) {
          *puVar7 = uVar14;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c2e976c;
        }
      }
      goto LAB_0c2eab92;
    }
    iVar6 = (uVar23 - 0xfb) * 0x100;
    if (pbVar16 < pbVar15) {
      *(byte **)(unaff_r7[0x16] + 0xc) = pbVar16 + 1;
      iVar6 = iVar6 + (uint)*pbVar16;
    }
    else {
      piVar17 = *(int **)unaff_r7[0x16];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x55;
      }
    }
    iVar6 = -0x6c - iVar6;
  }
  if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
    *(int *)unaff_r10[3] = iVar6;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
    goto LAB_0c2e976c;
  }
LAB_0c2eab92:
  piVar17 = (int *)unaff_r10[1];
  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9776;
  *piVar17 = 0x82;
  pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e8a9e:
  uVar13 = iVar25 >> 3;
  unaff_r7[0xf] = iVar8;
  uVar23 = uVar14 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar14 < uVar13) {
      cVar20 = *(char *)(iVar6 + uVar14 * 8 + 4);
      iVar25 = *(int *)(iVar6 + uVar14 * 8);
      if (cVar20 == '\x01') {
        iVar25 = iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar25 = iVar25 << 0x10;
      }
LAB_0c2e8ad0:
      iVar18 = iVar18 + iVar25;
      if (uVar23 < uVar13) {
        cVar20 = *(char *)(iVar6 + uVar23 * 8 + 4);
        iVar25 = *(int *)(iVar6 + uVar23 * 8);
        if (cVar20 == '\x01') {
          iVar25 = iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe;
        }
        else if (cVar20 == '\x02') {
          iVar25 = iVar25 << 0x10;
        }
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2ea34e;
        *piVar17 = 0x82;
        iVar6 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar6 >> 3;
        iVar25 = 0;
      }
      uVar26 = uVar14 + 2;
      iVar25 = iVar8 + iVar25;
      unaff_r7[0xf] = iVar25;
      if (uVar26 < uVar13) {
        cVar20 = *(char *)(iVar6 + uVar26 * 8 + 4);
        iVar27 = *(int *)(iVar6 + uVar26 * 8);
        if (cVar20 != '\x01') goto LAB_0c2e8b10;
LAB_0c2ea368:
        iVar27 = iVar18 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        iVar3 = iVar25;
        if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2ea37e;
        *piVar17 = 0x82;
        iVar6 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar6 >> 3;
        iVar27 = iVar18;
      }
LAB_0c2e8b1c:
      if (uVar13 <= uVar14 + 3) {
        piVar17 = (int *)unaff_r10[1];
        iVar3 = unaff_r7[0xf];
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
        goto LAB_0c2e8b40;
      }
LAB_0c2e8b24:
      cVar20 = *(char *)(iVar6 + (uVar14 + 3) * 8 + 4);
      iVar3 = *(int *)(iVar6 + (uVar14 + 3) * 8);
      if (cVar20 == '\x01') {
        iVar3 = unaff_r7[0xf] + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        goto LAB_0c2e8b40;
      }
      if (cVar20 == '\x02') {
        iVar3 = unaff_r7[0xf] + iVar3 * 0x10000;
        goto LAB_0c2e8b40;
      }
      iVar6 = unaff_r7[0xb] - uVar14;
      iVar3 = unaff_r7[0xf] + iVar3;
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      iVar25 = 0;
      if (piVar17 == (int *)0x0) goto LAB_0c2e8ad0;
      if (*piVar17 == 0) {
        *piVar17 = 0x82;
        iVar6 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar6 >> 3;
        goto LAB_0c2e8ad0;
      }
LAB_0c2ea34e:
      uVar26 = uVar14 + 2;
      iVar3 = iVar8;
      if (uVar26 < uVar13) {
        cVar20 = *(char *)(iVar6 + uVar26 * 8 + 4);
        iVar27 = *(int *)(iVar6 + uVar26 * 8);
        iVar25 = iVar8;
        if (cVar20 == '\x01') goto LAB_0c2ea368;
LAB_0c2e8b10:
        if (cVar20 == '\x02') {
          iVar27 = iVar18 + iVar27 * 0x10000;
        }
        else {
          iVar27 = iVar27 + iVar18;
        }
        goto LAB_0c2e8b1c;
      }
LAB_0c2ea37e:
      iVar25 = iVar3;
      iVar27 = iVar18;
      if (uVar14 + 3 < uVar13) goto LAB_0c2e8b24;
LAB_0c2e8b40:
      iVar6 = unaff_r7[0xb] - uVar14;
    }
    iVar22 = iVar8;
    iVar8 = iVar3;
    if (iVar6 == 5) {
      iVar6 = unaff_r10[2];
      uVar14 = uVar14 + 4;
      if (uVar14 < (uint)(unaff_r10[3] - iVar6 >> 3)) {
        cVar20 = *(char *)(iVar6 + uVar14 * 8 + 4);
        iVar6 = *(int *)(iVar6 + uVar14 * 8);
        if (cVar20 == '\x01') {
          iVar27 = iVar27 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
        }
        else if (cVar20 == '\x02') {
          iVar27 = iVar27 + iVar6 * 0x10000;
        }
        else {
          iVar27 = iVar6 + iVar27;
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
      uVar23 = uVar14;
    }
  }
  else {
    iVar27 = iVar18;
    if (uVar14 < uVar13) {
      cVar20 = *(char *)(iVar6 + uVar14 * 8 + 4);
      iVar25 = *(int *)(iVar6 + uVar14 * 8);
      if (cVar20 == '\x01') {
        iVar25 = iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar25 = iVar25 << 0x10;
      }
LAB_0c2e89e6:
      iVar8 = iVar8 + iVar25;
      unaff_r7[0xf] = iVar8;
      if (uVar23 < uVar13) {
        cVar20 = *(char *)(iVar6 + uVar23 * 8 + 4);
        iVar25 = *(int *)(iVar6 + uVar23 * 8);
        if (cVar20 == '\x01') {
          iVar25 = iVar8 + (iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe);
          unaff_r7[0xf] = iVar25;
        }
        else if (cVar20 == '\x02') {
          iVar25 = iVar8 + iVar25 * 0x10000;
          unaff_r7[0xf] = iVar25;
        }
        else {
          unaff_r7[0xf] = iVar25 + iVar8;
          iVar25 = iVar25 + iVar8;
        }
LAB_0c2e8a0e:
        if (uVar14 + 2 < uVar13) goto LAB_0c2e8a18;
        piVar17 = (int *)unaff_r10[1];
        if (piVar17 != (int *)0x0) {
          if (*piVar17 != 0) goto LAB_0c2ea5f8;
          *piVar17 = 0x82;
          iVar6 = unaff_r10[2];
          uVar13 = unaff_r10[3] - iVar6 >> 3;
          iVar27 = 0;
          goto LAB_0c2e8a30;
        }
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        iVar25 = iVar8;
        if (piVar17 != (int *)0x0) {
          if (*piVar17 != 0) goto LAB_0c2ea5ee;
          *piVar17 = 0x82;
          iVar6 = unaff_r10[2];
          uVar13 = unaff_r10[3] - iVar6 >> 3;
          goto LAB_0c2e8a0e;
        }
        if (uVar14 + 2 < uVar13) goto LAB_0c2e8a18;
      }
      if (uVar14 + 3 < uVar13) goto LAB_0c2e8a3c;
LAB_0c2e8a56:
      if (unaff_r7[0xb] - uVar14 != 5) goto LAB_0c2e8a60;
LAB_0c2e9f56:
      iVar6 = unaff_r10[2];
      uVar14 = uVar14 + 4;
      if (uVar14 < (uint)(unaff_r10[3] - iVar6 >> 3)) {
        cVar20 = *(char *)(iVar6 + uVar14 * 8 + 4);
        iVar6 = *(int *)(iVar6 + uVar14 * 8);
        if (cVar20 == '\x01') {
          iVar6 = unaff_r7[0xf] + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
        }
        else if (cVar20 == '\x02') {
          iVar6 = unaff_r7[0xf] + iVar6 * 0x10000;
        }
        else {
          iVar6 = unaff_r7[0xf] + iVar6;
        }
      }
      else {
        piVar17 = (int *)unaff_r10[1];
        iVar6 = iVar25;
        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
          *piVar17 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      iVar22 = iVar8;
      iVar8 = iVar6;
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if (piVar17 == (int *)0x0) {
        iVar25 = 0;
        goto LAB_0c2e89e6;
      }
      if (*piVar17 == 0) {
        *piVar17 = 0x82;
        iVar6 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar6 >> 3;
        iVar25 = 0;
        goto LAB_0c2e89e6;
      }
LAB_0c2ea5ee:
      iVar25 = iVar8;
      if (uVar13 <= uVar14 + 2) {
LAB_0c2ea5f8:
        if (uVar13 <= uVar14 + 3) goto LAB_0c2e9f4c;
LAB_0c2e8a3c:
        cVar20 = *(char *)(iVar6 + (uVar14 + 3) * 8 + 4);
        iVar6 = *(int *)(iVar6 + (uVar14 + 3) * 8);
        if (cVar20 == '\x01') {
          iVar27 = iVar27 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
        }
        else if (cVar20 == '\x02') {
          iVar27 = iVar27 + iVar6 * 0x10000;
        }
        else {
          iVar27 = iVar6 + iVar27;
        }
        goto LAB_0c2e8a56;
      }
LAB_0c2e8a18:
      cVar20 = *(char *)(iVar6 + (uVar14 + 2) * 8 + 4);
      iVar27 = *(int *)(iVar6 + (uVar14 + 2) * 8);
      if (cVar20 == '\x01') {
        iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar27 = iVar27 << 0x10;
      }
LAB_0c2e8a30:
      iVar27 = iVar27 + iVar18;
      if (uVar14 + 3 < uVar13) goto LAB_0c2e8a3c;
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
LAB_0c2e9f4c:
      if (unaff_r7[0xb] - uVar14 == 5) goto LAB_0c2e9f56;
LAB_0c2e8a60:
      unaff_r7[0xc] = 0;
      iVar22 = iVar8;
      uVar23 = uVar14;
      iVar8 = iVar25;
    }
  }
  FUN_0c2e74e8(unaff_r7 + 0x428,iVar22,iVar18,iVar25);
  unaff_r7[0xfb5] = iVar8;
  unaff_r7[0xfb6] = iVar27;
  uVar14 = uVar23 + 4;
  if ((uint)unaff_r7[0xb] <= uVar14) goto LAB_0c2e9c48;
  iVar6 = unaff_r10[2];
  iVar25 = unaff_r10[3] - iVar6;
  iVar18 = iVar27;
  goto LAB_0c2e8a9e;
LAB_0c2e9c48:
  iVar6 = unaff_r10[2];
  goto LAB_0c2e9c4c;
LAB_0c2e986a:
  uVar13 = iVar6 >> 3;
  if ((int)((uVar23 - uVar14) * -0x80000000) < 0) {
    if (uVar14 < uVar13) {
      cVar20 = *(char *)(iVar25 + uVar14 * 8 + 4);
      iVar6 = *(int *)(iVar25 + uVar14 * 8);
      if (cVar20 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        iVar6 = 0;
      }
      else {
        *piVar17 = 0x82;
        iVar25 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar25 >> 3;
        iVar6 = 0;
      }
    }
    iVar18 = iVar18 + iVar6;
    uVar14 = uVar14 + 1;
  }
  uVar26 = uVar14 + 1;
  if (uVar14 < uVar13) {
    cVar20 = *(char *)(iVar25 + uVar14 * 8 + 4);
    iVar6 = *(int *)(iVar25 + uVar14 * 8);
    if (cVar20 == '\x01') {
      iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
    }
    else if (cVar20 == '\x02') {
      iVar6 = iVar6 << 0x10;
    }
LAB_0c2e97c4:
    iVar8 = iVar6 + iVar8;
    unaff_r7[0xf] = iVar8;
    if (uVar26 < uVar13) {
LAB_0c2e97cc:
      cVar20 = *(char *)(iVar25 + uVar26 * 8 + 4);
      iVar6 = *(int *)(iVar25 + uVar26 * 8);
      if (cVar20 == '\x01') {
        iVar8 = iVar8 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
      }
      else if (cVar20 == '\x02') {
        iVar8 = iVar8 + iVar6 * 0x10000;
      }
      else {
        iVar8 = iVar8 + iVar6;
      }
      if (uVar14 + 2 < uVar13) goto LAB_0c2e97f4;
LAB_0c2e98da:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9cde;
      *piVar17 = 0x82;
      iVar25 = unaff_r10[2];
      if (uVar14 + 3 < (uint)(unaff_r10[3] - iVar25 >> 3)) goto LAB_0c2e981c;
    }
    else {
LAB_0c2e98b0:
      piVar17 = (int *)unaff_r10[1];
      if (piVar17 == (int *)0x0) {
        if (uVar13 <= uVar14 + 2) goto LAB_0c2e9cde;
      }
      else {
        if (*piVar17 != 0) goto LAB_0c2e9cd4;
        *piVar17 = 0x82;
        iVar25 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar25 >> 3;
        if (uVar13 <= uVar14 + 2) goto LAB_0c2e98da;
      }
LAB_0c2e97f4:
      cVar20 = *(char *)(iVar25 + (uVar14 + 2) * 8 + 4);
      iVar6 = *(int *)(iVar25 + (uVar14 + 2) * 8);
      if (cVar20 == '\x01') {
        iVar18 = iVar18 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
      }
      else if (cVar20 == '\x02') {
        iVar18 = iVar18 + iVar6 * 0x10000;
      }
      else {
        iVar18 = iVar6 + iVar18;
      }
      if (uVar14 + 3 < uVar13) {
LAB_0c2e981c:
        cVar20 = *(char *)(iVar25 + (uVar14 + 3) * 8 + 4);
        iVar6 = *(int *)(iVar25 + (uVar14 + 3) * 8);
        if (cVar20 != '\x01') goto LAB_0c2e982c;
LAB_0c2e9cfa:
        iVar8 = iVar8 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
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
      iVar6 = 0;
      goto LAB_0c2e97c4;
    }
    if (*piVar17 == 0) {
      *piVar17 = 0x82;
      iVar25 = unaff_r10[2];
      uVar13 = unaff_r10[3] - iVar25 >> 3;
      unaff_r7[0xf] = iVar8;
      if (uVar26 < uVar13) goto LAB_0c2e97cc;
      goto LAB_0c2e98b0;
    }
    unaff_r7[0xf] = iVar8;
    if (uVar26 < uVar13) goto LAB_0c2e97cc;
LAB_0c2e9cd4:
    if (uVar14 + 2 < uVar13) goto LAB_0c2e97f4;
LAB_0c2e9cde:
    uVar26 = uVar14 + 3;
    if (uVar26 < uVar13) {
      cVar20 = *(char *)(iVar25 + uVar26 * 8 + 4);
      iVar6 = *(int *)(iVar25 + uVar26 * 8);
      if (cVar20 == '\x01') goto LAB_0c2e9cfa;
LAB_0c2e982c:
      if (cVar20 == '\x02') {
        iVar8 = iVar8 + iVar6 * 0x10000;
      }
      else {
        iVar8 = iVar6 + iVar8;
      }
    }
  }
LAB_0c2e9836:
  FUN_0c2e74e8(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar8;
  uVar14 = uVar14 + 4;
  unaff_r7[0xfb6] = iVar18;
  if (uVar23 <= uVar14) goto LAB_0c2ea2a4;
  iVar25 = unaff_r10[2];
  iVar6 = unaff_r10[3] - iVar25;
  goto LAB_0c2e986a;
LAB_0c2ea2a4:
  iVar25 = unaff_r10[2];
LAB_0c2ea2a8:
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = iVar25;
  pbVar15 = *(byte **)(iVar6 + 8);
  pbVar16 = *(byte **)(iVar6 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9b5a:
  uVar13 = iVar6 >> 3;
  iVar6 = iVar18;
  if ((int)((uVar23 - uVar14) * -0x80000000) < 0) {
    if (uVar14 < uVar13) {
      cVar20 = *(char *)(iVar25 + uVar14 * 8 + 4);
      iVar6 = *(int *)(iVar25 + uVar14 * 8);
      if (cVar20 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        iVar6 = 0;
      }
      else {
        *piVar17 = 0x82;
        iVar25 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar25 >> 3;
        iVar6 = 0;
      }
    }
    iVar6 = iVar18 + iVar6;
    uVar14 = uVar14 + 1;
  }
  uVar26 = uVar14 + 1;
  iVar18 = iVar6;
  if (uVar14 < uVar13) {
    cVar20 = *(char *)(iVar25 + uVar14 * 8 + 4);
    iVar27 = *(int *)(iVar25 + uVar14 * 8);
    if (cVar20 == '\x01') {
      iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
    }
    else if (cVar20 == '\x02') {
      iVar27 = iVar27 << 0x10;
    }
LAB_0c2e9aba:
    iVar8 = iVar8 + iVar27;
    if (uVar26 < uVar13) {
LAB_0c2e9ac4:
      cVar20 = *(char *)(iVar25 + uVar26 * 8 + 4);
      iVar18 = *(int *)(iVar25 + uVar26 * 8);
      if (cVar20 == '\x01') {
        iVar18 = iVar6 + (iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe);
      }
      else if (cVar20 == '\x02') {
        iVar18 = iVar6 + iVar18 * 0x10000;
      }
      else {
        iVar18 = iVar18 + iVar6;
      }
      iVar27 = iVar8;
      if (uVar14 + 2 < uVar13) goto LAB_0c2e9ae4;
LAB_0c2e9bc4:
      piVar17 = (int *)unaff_r10[1];
      iVar8 = iVar27;
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d1a;
      *piVar17 = 0x82;
      iVar25 = unaff_r10[2];
      if (uVar14 + 3 < (uint)(unaff_r10[3] - iVar25 >> 3)) goto LAB_0c2e9b0a;
    }
    else {
LAB_0c2e9ba0:
      piVar17 = (int *)unaff_r10[1];
      iVar27 = iVar8;
      if (piVar17 == (int *)0x0) {
        if (uVar13 <= uVar14 + 2) goto LAB_0c2e9d1a;
      }
      else {
        if (*piVar17 != 0) goto LAB_0c2e9d10;
        *piVar17 = 0x82;
        iVar25 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar25 >> 3;
        if (uVar13 <= uVar14 + 2) goto LAB_0c2e9bc4;
      }
LAB_0c2e9ae4:
      cVar20 = *(char *)(iVar25 + (uVar14 + 2) * 8 + 4);
      iVar8 = *(int *)(iVar25 + (uVar14 + 2) * 8);
      if (cVar20 == '\x01') {
        iVar8 = iVar27 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
      }
      else if (cVar20 == '\x02') {
        iVar8 = iVar27 + iVar8 * 0x10000;
      }
      else {
        iVar8 = iVar27 + iVar8;
      }
      if (uVar14 + 3 < uVar13) {
LAB_0c2e9b0a:
        iVar22 = *(int *)(iVar25 + (uVar14 + 3) * 8);
        cVar20 = *(char *)(iVar25 + (uVar14 + 3) * 8 + 4);
        if (cVar20 != '\x01') goto LAB_0c2e9b1a;
LAB_0c2e9d32:
        iVar8 = iVar8 + (iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe);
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
      iVar27 = 0;
      goto LAB_0c2e9aba;
    }
    if (*piVar17 == 0) {
      *piVar17 = 0x82;
      iVar25 = unaff_r10[2];
      uVar13 = unaff_r10[3] - iVar25 >> 3;
      if (uVar26 < uVar13) goto LAB_0c2e9ac4;
      goto LAB_0c2e9ba0;
    }
    if (uVar26 < uVar13) goto LAB_0c2e9ac4;
LAB_0c2e9d10:
    iVar27 = iVar8;
    if (uVar14 + 2 < uVar13) goto LAB_0c2e9ae4;
LAB_0c2e9d1a:
    uVar26 = uVar14 + 3;
    iVar27 = iVar8;
    if (uVar26 < uVar13) {
      iVar22 = *(int *)(iVar25 + uVar26 * 8);
      cVar20 = *(char *)(iVar25 + uVar26 * 8 + 4);
      if (cVar20 == '\x01') goto LAB_0c2e9d32;
LAB_0c2e9b1a:
      if (cVar20 == '\x02') {
        iVar8 = iVar8 + iVar22 * 0x10000;
      }
      else {
        iVar8 = iVar22 + iVar8;
      }
    }
  }
LAB_0c2e9b24:
  FUN_0c2e74e8(unaff_r7 + 0x428,iVar6,iVar27,iVar18);
  unaff_r7[0xfb5] = iVar18;
  uVar14 = uVar14 + 4;
  unaff_r7[0xfb6] = iVar8;
  if (uVar23 <= uVar14) goto LAB_0c2e9ff0;
  iVar25 = unaff_r10[2];
  iVar6 = unaff_r10[3] - iVar25;
  goto LAB_0c2e9b5a;
LAB_0c2e9ff0:
  iVar25 = unaff_r10[2];
LAB_0c2e9ff4:
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = iVar25;
  pbVar15 = *(byte **)(iVar6 + 8);
  pbVar16 = *(byte **)(iVar6 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e943c:
  do {
    uVar14 = iVar6 >> 3;
    piVar17 = *(int **)(unaff_r7[0x17] + 0x74);
    if (uVar13 < uVar14) {
      cVar20 = *(char *)(iVar25 + uVar13 * 8 + 4);
      iVar18 = *(int *)(iVar25 + uVar13 * 8);
      if (cVar20 == '\x01') {
        iVar18 = iVar18 + 0x2000 + (iVar18 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar18 = iVar18 << 0x10;
      }
    }
    else {
      piVar24 = (int *)unaff_r10[1];
      if ((piVar24 == (int *)0x0) || (*piVar24 != 0)) {
        iVar18 = 0;
      }
      else {
        *piVar24 = 0x82;
        iVar6 = unaff_r10[3];
        iVar25 = unaff_r10[2];
        unaff_r7[0xf] = iVar6;
        iVar6 = iVar6 - iVar25;
        uVar14 = iVar6 >> 3;
        iVar18 = 0;
      }
    }
    uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
    if (1 < uVar26) {
      iVar8 = 1 - uVar23;
      unaff_r7[0xc] = uVar13;
      uVar13 = uVar23;
      do {
        piVar17 = piVar17 + 1;
        uVar14 = iVar6 >> 3;
        iVar27 = *piVar17;
        uVar23 = uVar13 + 1;
        if (uVar13 < uVar14) {
          cVar20 = *(char *)(iVar25 + uVar13 * 8 + 4);
          iVar22 = *(int *)(iVar25 + uVar13 * 8);
          if (cVar20 == '\x01') {
            iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
          }
          else if (cVar20 == '\x02') {
            iVar22 = iVar22 << 0x10;
          }
        }
        else {
          piVar24 = (int *)unaff_r10[1];
          if ((piVar24 == (int *)0x0) || (*piVar24 != 0)) {
            iVar22 = 0;
          }
          else {
            *piVar24 = 0x82;
            iVar25 = unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            uVar26 = *(uint *)(unaff_r7[0x17] + 0x70);
            iVar6 = unaff_r7[0xf] - iVar25;
            uVar14 = iVar6 >> 3;
            iVar22 = 0;
          }
        }
        lVar2 = (longlong)iVar22 * (longlong)iVar27 +
                (ulonglong)((int)((longlong)iVar22 * (longlong)iVar27 >> 0x3f) + 0x8000);
        iVar18 = iVar18 + ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
        uVar13 = uVar23;
      } while (iVar8 + uVar23 < uVar26);
      uVar13 = unaff_r7[0xc];
    }
    if (uVar14 < uVar13) {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
        goto LAB_0c2ea836;
      }
    }
    else {
      *(int *)(iVar25 + uVar13 * 8) = iVar18;
      *(undefined1 *)(unaff_r10[2] + uVar13 * 8 + 4) = 0;
LAB_0c2ea836:
      iVar6 = unaff_r10[3];
      iVar25 = unaff_r10[2];
      unaff_r7[0xf] = iVar6;
      iVar6 = iVar6 - iVar25;
      uVar14 = iVar6 >> 3;
    }
    uVar13 = uVar13 + 1;
  } while (unaff_r7[0xb] != uVar13);
  if (uVar14 < (uint)(*unaff_r7 - unaff_r7[1])) {
    piVar17 = (int *)unaff_r10[1];
    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
      *piVar17 = 0xa1;
    }
  }
  else {
    iVar6 = unaff_r7[0xf] + (*unaff_r7 - unaff_r7[1]) * -8;
LAB_0c2ea796:
    unaff_r10[3] = iVar6;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e9602:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar18;
LAB_0c2e9606:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar6 = unaff_r10[2];
  unaff_r7[0x11] = 1;
LAB_0c2e8862:
  unaff_r10[3] = iVar6;
  pbVar15 = *(byte **)(unaff_r7[0x16] + 8);
  pbVar16 = *(byte **)(unaff_r7[0x16] + 0xc);
  if (pbVar15 <= pbVar16) goto LAB_0c2e8706;
LAB_0c2e8872:
  *(byte **)(unaff_r7[0x16] + 0xc) = pbVar16 + 1;
  uVar23 = (uint)*pbVar16;
  iVar6 = unaff_r7[0x17];
  if ((uVar23 == 0xb) || (uVar23 == 0xe)) {
    cVar20 = *(char *)(iVar6 + 8);
    if (*(char *)(iVar6 + 9) == '\0') {
      if (cVar20 != '\0') {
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
    if (cVar20 == '\0') {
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
    cVar20 = *(char *)(iVar6 + 8);
    if (cVar20 == '\0') goto LAB_0c2e873c;
    if (unaff_r7[0x11] != 0) {
      if (0 < unaff_r7[0x12]) {
        if (uVar23 - 10 < 3) goto LAB_0c2e872c;
        iVar6 = unaff_r7[0x12];
        if (uVar23 < 0x20) {
          iVar6 = 0;
        }
        unaff_r7[0x12] = iVar6;
        iVar6 = unaff_r7[0xd];
        if (uVar23 < 0x20) {
          iVar6 = 0;
        }
        unaff_r7[0xd] = iVar6;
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
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r10[2];
  unaff_r7[0x11] = 0;
  pbVar15 = *(byte **)(iVar6 + 8);
  pbVar16 = *(byte **)(iVar6 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e8fd6:
  uVar13 = (int)uVar13 >> 3;
  if (uVar26 - 5 < uVar13) {
    iVar8 = uVar26 * 8 + -0x28;
    cVar20 = *(char *)(iVar6 + iVar8 + 4);
    iVar8 = *(int *)(iVar6 + iVar8);
    if (cVar20 == '\x01') {
      iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
    }
    else if (cVar20 == '\x02') {
      iVar8 = iVar8 << 0x10;
    }
    iVar25 = iVar8 + iVar25;
    if (uVar26 - 4 < uVar13) goto LAB_0c2e8ee4;
LAB_0c2e901a:
    piVar17 = (int *)unaff_r10[1];
    if (piVar17 != (int *)0x0) {
      if (*piVar17 != 0) goto LAB_0c2ea2f4;
      *piVar17 = 0x82;
      iVar6 = unaff_r10[2];
      uVar13 = unaff_r10[3] - iVar6 >> 3;
      unaff_r7[0xf] = iVar18;
      iVar8 = iVar25;
      if (uVar26 - 3 < uVar13) goto LAB_0c2e8f06;
      goto LAB_0c2e9044;
    }
LAB_0c2e9d4a:
    if (uVar26 - 3 < uVar13) goto LAB_0c2ea2fc;
LAB_0c2e9d52:
    unaff_r7[0xf] = iVar18;
LAB_0c2e9d54:
    iVar8 = iVar25;
    if (uVar13 <= uVar26 - 2) goto LAB_0c2e9d5e;
LAB_0c2e8f30:
    iVar27 = uVar26 * 8 + -0x10;
    cVar20 = *(char *)(iVar6 + iVar27 + 4);
    iVar27 = *(int *)(iVar6 + iVar27);
    if (cVar20 == '\x01') {
      iVar18 = iVar18 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
    }
    else if (cVar20 == '\x02') {
      iVar18 = iVar18 + iVar27 * 0x10000;
    }
    else {
      iVar18 = iVar18 + iVar27;
    }
    if (uVar13 <= uVar26 - 1) goto LAB_0c2e9092;
LAB_0c2e8f5c:
    iVar27 = uVar26 * 8 + -8;
    cVar20 = *(char *)(iVar6 + iVar27 + 4);
    iVar27 = *(int *)(iVar6 + iVar27);
    if (cVar20 == '\x01') {
      iVar25 = iVar25 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
    }
    else if (cVar20 == '\x02') {
      iVar25 = iVar25 + iVar27 * 0x10000;
    }
    else {
      iVar25 = iVar27 + iVar25;
    }
    if (uVar26 < uVar13) {
LAB_0c2e8f84:
      cVar20 = *(char *)(iVar6 + uVar26 * 8 + 4);
      iVar6 = *(int *)(iVar6 + uVar26 * 8);
      if (cVar20 == '\x01') {
        iVar18 = iVar18 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
      }
      else if (cVar20 == '\x02') {
        iVar18 = iVar18 + iVar6 * 0x10000;
      }
      else {
        iVar18 = iVar18 + iVar6;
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
      if (uVar13 <= uVar26 - 4) goto LAB_0c2e9d4a;
LAB_0c2e8ee4:
      iVar8 = uVar26 * 8 + -0x20;
      cVar20 = *(char *)(iVar6 + iVar8 + 4);
      iVar8 = *(int *)(iVar6 + iVar8);
      if (cVar20 == '\x01') {
        iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar8 = iVar8 << 0x10;
      }
      iVar18 = iVar18 + iVar8;
      unaff_r7[0xf] = iVar18;
      iVar8 = iVar25;
      if (uVar26 - 3 < uVar13) goto LAB_0c2e8f06;
LAB_0c2e9044:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d54;
      *piVar17 = 0x82;
      iVar6 = unaff_r10[2];
      uVar13 = unaff_r10[3] - iVar6 >> 3;
      iVar8 = iVar25;
      if (uVar26 - 2 < uVar13) goto LAB_0c2e8f30;
    }
    else {
      if (*piVar17 == 0) {
        *piVar17 = 0x82;
        iVar6 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar6 >> 3;
        if (uVar13 <= uVar26 - 4) goto LAB_0c2e901a;
        goto LAB_0c2e8ee4;
      }
      if (uVar26 - 4 < uVar13) goto LAB_0c2e8ee4;
LAB_0c2ea2f4:
      if (uVar13 <= uVar26 - 3) goto LAB_0c2e9d52;
LAB_0c2ea2fc:
      unaff_r7[0xf] = iVar18;
      iVar8 = iVar25;
LAB_0c2e8f06:
      iVar25 = uVar26 * 8 + -0x18;
      cVar20 = *(char *)(iVar6 + iVar25 + 4);
      iVar25 = *(int *)(iVar6 + iVar25);
      if (cVar20 == '\x01') {
        iVar25 = iVar8 + (iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe);
      }
      else if (cVar20 == '\x02') {
        iVar25 = iVar8 + iVar25 * 0x10000;
      }
      else {
        iVar25 = iVar8 + iVar25;
      }
      if (uVar26 - 2 < uVar13) goto LAB_0c2e8f30;
    }
    piVar17 = (int *)unaff_r10[1];
    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
      *piVar17 = 0x82;
      iVar6 = unaff_r10[2];
      uVar13 = unaff_r10[3] - iVar6 >> 3;
      if (uVar26 - 1 < uVar13) goto LAB_0c2e8f5c;
LAB_0c2e9092:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d68;
      *piVar17 = 0x82;
      iVar6 = unaff_r10[2];
      if (uVar26 < (uint)(unaff_r10[3] - iVar6 >> 3)) goto LAB_0c2e8f84;
      goto LAB_0c2e90be;
    }
LAB_0c2e9d5e:
    if (uVar26 - 1 < uVar13) goto LAB_0c2e8f5c;
LAB_0c2e9d68:
    if (uVar26 < uVar13) goto LAB_0c2e8f84;
  }
  FUN_0c2e74e8(unaff_r7 + 0x428,iVar8,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar25;
  unaff_r7[0xfb6] = iVar18;
  if (uVar14 < uVar26 + 7) goto LAB_0c2ea38c;
  iVar6 = unaff_r10[2];
  uVar13 = unaff_r10[3] - iVar6;
  uVar26 = uVar26 + 6;
  goto LAB_0c2e8fd6;
LAB_0c2ea38c:
  iVar6 = unaff_r10[2];
  uVar26 = uVar26 + 1;
LAB_0c2ea392:
  if (uVar23 == 0x18) {
    uVar14 = unaff_r10[3] - iVar6 >> 3;
    if (uVar26 < uVar14) {
      cVar20 = *(char *)(iVar6 + uVar26 * 8 + 4);
      iVar25 = *(int *)(iVar6 + uVar26 * 8);
      if (cVar20 == '\x01') {
        iVar25 = iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar25 = iVar25 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        iVar25 = 0;
      }
      else {
        *piVar17 = 0x82;
        iVar6 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar6 >> 3;
        iVar25 = 0;
      }
    }
    uVar26 = uVar26 + 1;
    unaff_r7[0xfb5] = iVar25 + unaff_r7[0xfb5];
    if (uVar26 < uVar14) {
      iVar25 = *(int *)(iVar6 + uVar26 * 8);
      cVar20 = *(char *)(iVar6 + uVar26 * 8 + 4);
      if (cVar20 == '\x01') {
        iVar25 = iVar25 + 0x2000 + (iVar25 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar25 = iVar25 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
      iVar25 = 0;
    }
    unaff_r7[0xfb6] = iVar25 + unaff_r7[0xfb6];
    FUN_0c2e70c4(unaff_r7 + 0x428);
    iVar6 = unaff_r10[2];
  }
LAB_0c2e9c4c:
  iVar25 = unaff_r7[0x16];
  unaff_r10[3] = iVar6;
  pbVar15 = *(byte **)(iVar25 + 8);
  pbVar16 = *(byte **)(iVar25 + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e90d6:
  iVar6 = unaff_r10[2];
  bVar28 = uVar23 == 6;
  uVar14 = unaff_r10[3] - iVar6 >> 3;
  if (unaff_r10[3] == iVar6) goto LAB_0c2ea006;
  uVar23 = 0;
  iVar18 = unaff_r7[0xfb5];
  iVar25 = unaff_r7[0xfb6];
  if (uVar14 == 0) goto LAB_0c2e9158;
LAB_0c2e9112:
  cVar20 = *(char *)(iVar6 + uVar23 * 8 + 4);
  iVar6 = *(int *)(iVar6 + uVar23 * 8);
  if (cVar20 == '\x01') {
    iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
  }
  else if (cVar20 == '\x02') {
    iVar6 = iVar6 << 0x10;
  }
  if (!bVar28) goto LAB_0c2e916a;
  while( true ) {
    iVar18 = iVar18 + iVar6;
    uVar23 = uVar23 + 1;
    unaff_r7[0xfb5] = iVar18;
    FUN_0c2e70c4(unaff_r7 + 0x428,iVar18,iVar25);
    if (uVar14 <= uVar23) break;
    bVar28 = false;
    while( true ) {
      iVar6 = unaff_r10[2];
      if (uVar23 < (uint)(unaff_r10[3] - iVar6 >> 3)) goto LAB_0c2e9112;
LAB_0c2e9158:
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
      iVar6 = 0;
      if (bVar28) break;
LAB_0c2e916a:
      iVar25 = iVar25 + iVar6;
      uVar23 = uVar23 + 1;
      unaff_r7[0xfb6] = iVar25;
      FUN_0c2e70c4(unaff_r7 + 0x428,iVar18,iVar25);
      if (uVar14 <= uVar23) goto LAB_0c2ea002;
      bVar28 = true;
    }
  }
LAB_0c2ea002:
  iVar6 = unaff_r10[2];
LAB_0c2ea006:
  iVar25 = unaff_r7[0x16];
  unaff_r10[3] = iVar6;
  pbVar15 = *(byte **)(iVar25 + 8);
  pbVar16 = *(byte **)(iVar25 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9194:
  uVar23 = 0xb;
  goto LAB_0c2e872c;
LAB_0c2e9c3e:
  uVar14 = 0x12;
LAB_0c2e9c40:
  iVar6 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c2e8954:
  if (iVar6 == 0) {
LAB_0c2e895a:
    *(uint *)(unaff_r7[0x17] + 4) = uVar14;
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
    uVar19 = *unaff_r10;
    FUN_0c2de558(uVar19,unaff_r10[2]);
    unaff_r10[2] = 0;
    FUN_0c2de558(uVar19);
  }
  return;
}


