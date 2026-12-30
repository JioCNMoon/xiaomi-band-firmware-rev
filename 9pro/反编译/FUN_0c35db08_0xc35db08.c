// FUN_0c35db08 @ 0xc35db08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c35db08(void)

{
  ulonglong uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int iVar9;
  uint uVar10;
  int *unaff_r7;
  uint uVar11;
  uint uVar12;
  int unaff_r10;
  int iVar13;
  uint uVar14;
  int unaff_r11;
  bool bVar15;
  
  iVar2 = FUN_0c4865f8();
  if (iVar2 != 0) {
    unaff_r10 = unaff_r10 + 1;
  }
  iVar13 = (unaff_r10 >> 3) + 1;
  unaff_r7[0xf] = iVar13 * -8 + 0x15c;
  iVar2 = *(int *)(iVar13 * 8 + 0x2c70f964);
  unaff_r7[0x1a] = *(int *)(iVar13 * 8 + 0x2c70f960);
  unaff_r7[0x1b] = iVar2;
  unaff_r7[0x1c] = (int)*(short *)(iVar13 * 2 + 0x2c70f8ac);
  if (unaff_r5 == 0) {
    iVar2 = LZCOUNT(unaff_r6) + 0x20;
  }
  else {
    iVar2 = LZCOUNT(unaff_r5);
  }
  unaff_r7[0x28] = unaff_r11 - iVar2;
  unaff_r7[0x26] = unaff_r6 << iVar2;
  unaff_r7[0x27] =
       unaff_r5 << iVar2 | unaff_r6 << (iVar2 - 0x20U & 0xff) | unaff_r6 >> (0x20U - iVar2 & 0xff);
  FUN_0c35ac74(unaff_r7 + 0x1e,unaff_r7 + 0x26,unaff_r7 + 0x1a);
  FUN_0c35ac74(unaff_r7 + 0x22,unaff_r7 + 0x16,unaff_r7 + 0x1a);
  FUN_0c35ac74(unaff_r7 + 0x26,unaff_r7 + 0x12,unaff_r7 + 0x1a);
  iVar2 = 1;
  iVar9 = unaff_r7[0x24];
  unaff_r7[6] = unaff_r7[0x26];
  uVar10 = -iVar9;
  unaff_r7[5] = unaff_r7[0x27];
  unaff_r7[4] = unaff_r7[0x22];
  unaff_r7[3] = unaff_r7[0x23];
  uVar4 = unaff_r7[4] - 1;
  uVar5 = unaff_r7[3] + -1 + (uint)(unaff_r7[4] != 0);
  uVar11 = uVar4 - unaff_r7[6];
  iVar13 = (uVar5 - unaff_r7[5]) - (uint)(uVar4 < (uint)unaff_r7[6]);
  uVar14 = uVar11 - 1;
  uVar12 = iVar13 + -1 + (uint)(uVar11 != 0);
  *unaff_r7 = iVar13;
  unaff_r7[0xe] = 1 << (uVar10 - 0x20 & 0xff) | 1U >> (iVar9 + 0x20U & 0xff);
  unaff_r7[0xc] = 1 << (uVar10 & 0xff);
  unaff_r7[9] = unaff_r7[0x1e];
  unaff_r7[8] = unaff_r7[0x1f];
  unaff_r7[0xb] = uVar4 - unaff_r7[9];
  unaff_r7[7] = (uVar5 - unaff_r7[8]) - (uint)(uVar4 < (uint)unaff_r7[9]);
  uVar6 = uVar4 >> (uVar10 & 0xff) | uVar5 << (iVar9 + 0x20U & 0xff) |
          uVar5 >> (uVar10 - 0x20 & 0xff);
  unaff_r7[2] = unaff_r7[0xc] + -1;
  unaff_r7[1] = unaff_r7[0xe] + -1 + (uint)(unaff_r7[0xc] != 0);
  uVar4 = uVar4 & unaff_r7[2];
  uVar5 = uVar5 & unaff_r7[1];
  if (9 < uVar6) {
    if (uVar6 < 100) {
      iVar2 = 2;
    }
    else if (uVar6 < 1000) {
      iVar2 = 3;
    }
    else if (uVar6 < 10000) {
      iVar2 = 4;
    }
    else if (uVar6 < 100000) {
      iVar2 = 5;
    }
    else if (_FUN_0c35dce4 < uVar6) {
      if (uVar6 < 10000000) {
        iVar2 = 7;
      }
      else if (uVar6 < 100000000) {
        iVar2 = 8;
      }
      else {
        iVar2 = 9;
      }
    }
    else {
      iVar2 = 6;
    }
  }
  unaff_r7[0x11] = 0;
  do {
    switch(iVar2) {
    case 2:
      uVar8 = 10;
      break;
    case 3:
      uVar8 = 100;
      break;
    case 4:
      uVar8 = 1000;
      break;
    case 5:
      uVar8 = 10000;
      break;
    case 6:
      uVar8 = 100000;
      break;
    case 7:
      uVar8 = 1000000;
      break;
    case 8:
      uVar8 = 10000000;
      break;
    case 9:
      uVar8 = 100000000;
      break;
    default:
      uVar7 = uVar6;
      uVar6 = 0;
      goto LAB_0c35dd02;
    }
    uVar7 = uVar6 / uVar8;
    uVar6 = uVar6 - uVar8 * uVar7;
LAB_0c35dd02:
    if ((uVar7 != 0) || (unaff_r7[0x11] != 0)) {
      iVar13 = unaff_r7[0x11];
      unaff_r4[iVar13] = (char)uVar7 + '0';
      unaff_r7[0x11] = iVar13 + 1;
    }
    uVar7 = uVar6 << (uVar10 & 0xff);
    uVar8 = uVar7 + uVar4;
    uVar7 = uVar5 + (uVar6 << (uVar10 - 0x20 & 0xff) | uVar6 >> (iVar9 + 0x20U & 0xff)) +
                    (uint)CARRY4(uVar7,uVar4);
    iVar2 = iVar2 + -1;
    if (uVar7 < uVar12 || uVar12 - uVar7 < (uint)(uVar8 <= uVar14)) {
      unaff_r7[0xf] = unaff_r7[0xf] + iVar2;
      uVar6 = *(uint *)(iVar2 * 4 + 0x2c70fc18);
      uVar5 = uVar6 << (uVar10 - 0x20 & 0xff) | uVar6 >> (iVar9 + 0x20U & 0xff);
      uVar4 = uVar11 - uVar8;
      iVar13 = (*unaff_r7 - uVar7) - (uint)(uVar11 < uVar8);
      iVar2 = unaff_r7[0x11];
      uVar6 = uVar6 << (uVar10 & 0xff);
      goto LAB_0c35dd72;
    }
  } while (iVar2 != 0);
  iVar2 = 0;
  do {
    iVar13 = iVar2;
    uVar6 = (uint)((ulonglong)uVar4 * 10);
    uVar5 = uVar5 * 10 + (int)((ulonglong)uVar4 * 10 >> 0x20);
    uVar1 = (ulonglong)uVar14;
    uVar14 = (uint)(uVar1 * 10);
    uVar12 = (int)(uVar1 * 10 >> 0x20) + uVar12 * 10;
    uVar4 = uVar6 >> (uVar10 & 0xff) | uVar5 << (iVar9 + 0x20U & 0xff) |
            uVar5 >> (uVar10 - 0x20 & 0xff);
    if (((uVar4 & 0xff) != 0) || (unaff_r7[0x11] != 0)) {
      iVar2 = unaff_r7[0x11];
      unaff_r4[iVar2] = (char)uVar4 + '0';
      unaff_r7[0x11] = iVar2 + 1;
    }
    iVar2 = iVar13 + -1;
    uVar4 = uVar6 & unaff_r7[2];
    uVar5 = unaff_r7[1] & uVar5;
  } while (uVar12 < uVar5 || uVar5 - uVar12 < (uint)(uVar14 <= uVar4));
  unaff_r7[0xf] = unaff_r7[0xf] + iVar2;
  if (iVar13 + 7 < 0 == SCARRY4(iVar2,8)) {
    uVar10 = *(uint *)(iVar2 * -4 + 0x2c70fc18);
  }
  else {
    uVar10 = 0;
  }
  iVar2 = unaff_r7[0x11];
  uVar6 = (uint)((ulonglong)(uint)unaff_r7[0xb] * (ulonglong)uVar10);
  uVar11 = (int)((ulonglong)(uint)unaff_r7[0xb] * (ulonglong)uVar10 >> 0x20) + uVar10 * unaff_r7[7];
  uVar10 = uVar14 - uVar4;
  for (uVar7 = (uVar12 - uVar5) - (uint)(uVar14 < uVar4);
      (uVar5 <= uVar11 && (uint)(uVar6 <= uVar4) <= uVar5 - uVar11 &&
      ((uint)unaff_r7[0xe] < uVar7 || uVar7 - unaff_r7[0xe] < (uint)((uint)unaff_r7[0xc] <= uVar10))
      ); uVar7 = (uVar7 - iVar13) - (uint)bVar15) {
    bVar15 = CARRY4(unaff_r7[0xc],uVar4);
    uVar4 = unaff_r7[0xc] + uVar4;
    uVar5 = unaff_r7[0xe] + uVar5 + bVar15;
    if (uVar11 < uVar5 || uVar5 - uVar11 < (uint)(uVar6 <= uVar4)) {
      unaff_r7[0xb] = uVar4 - uVar6;
      unaff_r7[9] = (uVar5 - uVar11) - (uint)(uVar4 < uVar6);
      uVar8 = uVar7 + ((uVar11 - uVar12) - (uint)(uVar6 < uVar14)) +
                      (uint)CARRY4(uVar6 - uVar14,uVar10);
      if (uVar8 < (uint)unaff_r7[9] ||
          unaff_r7[9] - uVar8 < (uint)((uVar6 - uVar14) + uVar10 <= (uint)unaff_r7[0xb])) break;
    }
    bVar15 = uVar10 < (uint)unaff_r7[0xc];
    uVar10 = uVar10 - unaff_r7[0xc];
    iVar13 = unaff_r7[0xe];
    unaff_r4[iVar2 + -1] = unaff_r4[iVar2 + -1] + -1;
  }
LAB_0c35ddde:
  iVar2 = unaff_r7[0x11] + unaff_r7[0xf];
  if ((unaff_r7[0xf] < 0) || (0x15 < iVar2)) {
    if (iVar2 - 1U < 0x15) {
      func_0x0c434b28(unaff_r4 + iVar2 + 1,unaff_r4 + iVar2,-unaff_r7[0xf]);
      unaff_r4[iVar2] = 0x2e;
      if (-1 < unaff_r7[0x10] + unaff_r7[0xf]) {
        puVar3 = unaff_r4 + unaff_r7[0x11] + 1;
        goto LAB_0c35da04;
      }
      for (iVar13 = unaff_r7[0x10] + iVar2; iVar2 + 1 < iVar13; iVar13 = iVar13 + -1) {
        if (unaff_r4[iVar13] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35de0a;
    }
    if (5 < iVar2 + 5U) {
      if (iVar2 + unaff_r7[0x10] < 0 == SBORROW4(iVar2,-unaff_r7[0x10])) {
        puVar3 = unaff_r4 + 2;
        if (unaff_r7[0x11] == 1) {
          unaff_r4[1] = 0x65;
        }
        else {
          func_0x0c434b28(puVar3,unaff_r4 + 1,unaff_r7[0x11] + -1);
          unaff_r4[1] = 0x2e;
          iVar13 = unaff_r7[0x11];
          unaff_r4[unaff_r7[0x11] + 1] = 0x65;
          puVar3 = unaff_r4 + iVar13 + 2;
        }
        puVar3 = (undefined1 *)FUN_0c35b284(iVar2 - 1U,puVar3);
        goto LAB_0c35da04;
      }
      *unaff_r4 = 0x30;
      unaff_r4[1] = 0x2e;
      unaff_r4[2] = 0x30;
LAB_0c35dffa:
      puVar3 = unaff_r4 + 3;
      goto LAB_0c35da04;
    }
    func_0x0c434b28(unaff_r4 + (2 - iVar2));
    unaff_r4[1] = 0x2e;
    *unaff_r4 = 0x30;
    for (puVar3 = unaff_r4 + 2; unaff_r4 + (2 - iVar2) != puVar3; puVar3 = puVar3 + 1) {
      *puVar3 = 0x30;
    }
    iVar13 = unaff_r7[0x10];
    if (iVar13 + unaff_r7[0xf] < 0 != SBORROW4(iVar13,-unaff_r7[0xf])) {
      for (iVar13 = iVar13 + 1; iVar13 != 2; iVar13 = iVar13 + -1) {
        if (unaff_r4[iVar13] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35dffa;
    }
    iVar2 = (2 - iVar2) + unaff_r7[0x11];
  }
  else {
    while (unaff_r7[0x11] < iVar2) {
      iVar13 = unaff_r7[0x11];
      unaff_r4[iVar13] = 0x30;
      unaff_r7[0x11] = iVar13 + 1;
    }
    unaff_r4[iVar2] = 0x2e;
    unaff_r4[iVar2 + 1] = 0x30;
LAB_0c35de0a:
    iVar2 = iVar2 + 2;
  }
  puVar3 = unaff_r4 + iVar2;
LAB_0c35da04:
  FUN_0c355148(*(undefined4 *)unaff_r7[10],0x19 - ((int)puVar3 - unaff_r7[0xd]));
  return 1;
LAB_0c35dd72:
  if (((uint)unaff_r7[7] < uVar7 || uVar7 - unaff_r7[7] < (uint)((uint)unaff_r7[0xb] <= uVar8)) ||
     (uVar10 = iVar13 + -1 + (uint)(uVar4 != 0),
     uVar10 <= uVar5 && (uint)(uVar6 <= uVar4 - 1) <= uVar10 - uVar5)) goto LAB_0c35ddde;
  bVar15 = CARRY4(uVar6,uVar8);
  uVar8 = uVar6 + uVar8;
  uVar7 = uVar7 + uVar5 + bVar15;
  if (((uint)unaff_r7[7] < uVar7 || uVar7 - unaff_r7[7] < (uint)((uint)unaff_r7[0xb] <= uVar8)) &&
     (uVar10 = unaff_r7[9] + 1, uVar11 = uVar10 - unaff_r7[4], unaff_r7[0xe] = uVar11 + uVar8,
     uVar12 = uVar7 + (((unaff_r7[8] + (uint)(0xfffffffe < (uint)unaff_r7[9])) - unaff_r7[3]) -
                      (uint)(uVar10 < (uint)unaff_r7[4])) + (uint)CARRY4(uVar11,uVar8),
     uVar10 = unaff_r7[6] - unaff_r7[9],
     uVar11 = iVar13 + ((unaff_r7[5] - unaff_r7[8]) - (uint)((uint)unaff_r7[6] < (uint)unaff_r7[9]))
                       + (uint)CARRY4(uVar10,uVar4),
     uVar11 < uVar12 || uVar12 - uVar11 < (uint)(uVar10 + uVar4 <= (uint)unaff_r7[0xe])))
  goto LAB_0c35ddde;
  bVar15 = uVar4 < uVar6;
  uVar4 = uVar4 - uVar6;
  unaff_r4[iVar2 + -1] = unaff_r4[iVar2 + -1] + -1;
  iVar13 = (iVar13 - uVar5) - (uint)bVar15;
  goto LAB_0c35dd72;
LAB_0c35df98:
  puVar3 = unaff_r4 + iVar13 + 1;
  goto LAB_0c35da04;
}


