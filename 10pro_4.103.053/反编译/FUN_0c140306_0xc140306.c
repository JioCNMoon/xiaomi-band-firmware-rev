// FUN_0c140306 @ 0xc140306  (thumb)

undefined4 FUN_0c140306(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int iVar14;
  int unaff_r9;
  int unaff_r11;
  char in_ZR;
  
  unaff_r7[0xc] = param_1;
  if (in_ZR == '\0') {
    unaff_r4 = unaff_r4 + unaff_r5;
  }
  iVar8 = func_0x0c195d2c();
  iVar10 = iVar8;
  if ((unaff_r8 & 8) != 0) {
    iVar10 = iVar8 + unaff_r5;
  }
  unaff_r7[0xc] = iVar8;
  uVar4 = func_0x0c195d2c();
  unaff_r7[0xc] = uVar4;
  uVar5 = func_0x0c195d2c();
  unaff_r7[0xc] = uVar5;
  if (((uVar4 & 0x60000000) == 0x20000000) && (uVar3 = uVar4 & 0x9fffffff, (int)uVar3 < 0x7d1)) {
    if (1000 < (int)uVar3) {
      uVar3 = 1000 - uVar3;
    }
    uVar4 = (int)(unaff_r9 * uVar3) / 100;
  }
  if (((uVar5 & 0x60000000) == 0x20000000) && (uVar3 = uVar5 & 0x9fffffff, (int)uVar3 < 0x7d1)) {
    if (1000 < (int)uVar3) {
      uVar3 = 1000 - uVar3;
    }
    uVar5 = (int)(unaff_r9 * uVar3) / 100;
  }
  uVar3 = unaff_r4 + iVar10;
  if ((int)uVar5 <= unaff_r4 + iVar10) {
    uVar3 = uVar5;
  }
  if ((int)uVar3 < (int)uVar4) {
    uVar3 = uVar4;
  }
  bVar1 = *(byte *)(unaff_r11 + 0x33);
  unaff_r7[5] = uVar3;
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    uVar5 = (*(int *)(unaff_r11 + 0x28) - *(int *)(unaff_r11 + 0x20)) + 1;
    if ((*(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r11 + 0x1c)) + 1U == uVar3) {
      return 0;
    }
    goto LAB_0c13fe02;
  }
  uVar5 = func_0x0c195d2c();
  unaff_r7[0xc] = uVar5;
  if (((uVar5 & 0x60000000) == 0x20000000) && (uVar4 = uVar5 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
    iVar10 = FUN_0c13f554();
    unaff_r7[4] = iVar10;
    if (uVar5 == 0x200007d1) {
LAB_0c140050:
      iVar10 = FUN_0c1416f0();
      iVar8 = *(int *)(unaff_r11 + 8);
      *unaff_r7 = iVar10;
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x28) = 0;
      }
      iVar10 = func_0x0c195d2c();
      unaff_r7[0xc] = iVar10;
      uVar5 = func_0x0c195d2c();
      unaff_r7[0xc] = uVar5;
      iVar8 = func_0x0c195d2c();
      unaff_r7[0xc] = iVar8;
      unaff_r7[2] = iVar8;
      if ((uVar5 & 2) != 0) {
        unaff_r7[2] = iVar8 + iVar10;
      }
      iVar8 = func_0x0c195d2c();
      unaff_r7[3] = iVar8;
      if ((uVar5 & 1) != 0) {
        unaff_r7[3] = iVar8 + iVar10;
      }
      iVar8 = 0;
      unaff_r7[0xc] = -0x1fffffff;
      unaff_r7[0xd] = 0;
      func_0x0c196174();
      uVar5 = unaff_r7[0xd] + unaff_r7[2] + unaff_r7[3];
      iVar10 = FUN_0c143fc0();
      if (iVar10 == 0) {
        if (*(int *)(unaff_r11 + 8) != 0) {
          *(int *)(*(int *)(unaff_r11 + 8) + 0x28) = -*unaff_r7;
        }
      }
      else {
        iVar14 = -0x1fffffff;
        unaff_r7[1] = uVar5;
        do {
          iVar13 = *(int *)(**(int **)(unaff_r11 + 8) + iVar8 * 4);
          iVar6 = FUN_0c13d758(iVar13,0x40001);
          if (iVar6 == 0) {
            iVar6 = FUN_0c13d758(iVar13,0x60001);
            if ((iVar6 == 0) && (iVar6 = FUN_0c143f18(iVar13), iVar6 != 0)) {
              uVar5 = func_0x0c195d2c(iVar6,0,0x16);
              unaff_r7[0xc] = uVar5;
              if ((uVar5 & 0xffff) == 0) goto LAB_0c14012a;
LAB_0c14013e:
              iVar6 = (*(int *)(iVar13 + 0x28) - *(int *)(unaff_r11 + 0x20)) + 1;
            }
            else {
LAB_0c14012a:
              uVar5 = func_0x0c195d2c(iVar13,0,10);
              unaff_r7[0xc] = uVar5;
              if ((uVar5 & 0xfc) == 0) goto LAB_0c14013e;
              iVar6 = func_0x0c195d2c(iVar13,0,9);
              unaff_r7[0xc] = iVar6;
              if (iVar6 == 0) {
                iVar11 = *(int *)(iVar13 + 0x28);
                iVar7 = *(int *)(iVar13 + 0x20);
                iVar12 = unaff_r7[2];
                iVar6 = func_0x0c195d2c(iVar13,0,0x18);
                unaff_r7[0xc] = iVar6;
                iVar6 = (iVar11 - iVar7) + 1 + iVar12 + iVar6;
              }
              else {
                iVar6 = -0x1fffffff;
              }
            }
            iVar7 = func_0x0c195d2c(iVar13,0,0x19);
            unaff_r7[0xc] = iVar7;
            if (iVar14 <= iVar7 + iVar6) {
              iVar14 = func_0x0c195d2c(iVar13,0,0x19);
              unaff_r7[0xc] = iVar14;
              iVar14 = iVar6 + iVar14;
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar10 != iVar8);
        uVar5 = unaff_r7[1];
        if (*(int *)(unaff_r11 + 8) != 0) {
          *(int *)(*(int *)(unaff_r11 + 8) + 0x28) = -*unaff_r7;
        }
        if ((iVar14 != -0x1fffffff) && ((int)uVar5 < unaff_r7[3] + iVar14)) {
          uVar5 = unaff_r7[3] + iVar14;
        }
      }
    }
    else {
      if ((*(byte *)(unaff_r6 + 0x33) & 4) == 0) {
        iVar10 = func_0x0c195d2c();
        unaff_r7[0xc] = iVar10;
        if (iVar10 == 0x200007d1) {
          iVar10 = func_0x0c195d2c();
          unaff_r7[0xc] = iVar10;
          uVar5 = func_0x0c195d2c();
          unaff_r7[0xc] = uVar5;
          iVar8 = func_0x0c195d2c();
          unaff_r7[0xc] = iVar8;
          if ((uVar5 & 2) != 0) {
            iVar8 = iVar8 + iVar10;
          }
          iVar6 = func_0x0c195d2c();
          iVar14 = iVar6;
          if ((uVar5 & 1) != 0) {
            iVar14 = iVar6 + iVar10;
          }
          unaff_r7[0xc] = iVar6;
          uVar5 = iVar8 + iVar14;
          goto LAB_0c13fcf2;
        }
      }
      iVar10 = unaff_r7[4];
      if (1000 < (int)uVar4) {
        uVar4 = 1000 - uVar4;
      }
      iVar8 = func_0x0c195d2c();
      unaff_r7[0xc] = iVar8;
      iVar14 = func_0x0c195d2c();
      unaff_r7[0xc] = iVar14;
      uVar5 = (int)(iVar10 * uVar4) / 100 - (iVar8 + iVar14);
    }
  }
  else {
    iVar10 = FUN_0c13f554();
    unaff_r7[4] = iVar10;
    if (uVar5 == 0x200007d1) goto LAB_0c140050;
  }
LAB_0c13fcf2:
  uVar3 = func_0x0c195d2c();
  unaff_r7[0xc] = uVar3;
  uVar4 = func_0x0c195d2c();
  unaff_r7[0xc] = uVar4;
  if (((uVar3 & 0x60000000) == 0x20000000) && (uVar9 = uVar3 & 0x9fffffff, (int)uVar9 < 0x7d1)) {
    if (1000 < (int)uVar9) {
      uVar9 = 1000 - uVar9;
    }
    uVar3 = (int)(unaff_r7[4] * uVar9) / 100;
  }
  if (((uVar4 & 0x60000000) == 0x20000000) && (uVar9 = uVar4 & 0x9fffffff, (int)uVar9 < 0x7d1)) {
    if (1000 < (int)uVar9) {
      uVar9 = 1000 - uVar9;
    }
    uVar4 = (int)(unaff_r7[4] * uVar9) / 100;
  }
  if ((int)uVar4 <= (int)uVar5) {
    uVar5 = uVar4;
  }
  if ((int)uVar5 < (int)uVar3) {
    uVar5 = uVar3;
  }
  if (((*(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r11 + 0x1c)) + 1 == unaff_r7[5]) &&
     ((*(int *)(unaff_r11 + 0x28) - *(int *)(unaff_r11 + 0x20)) + 1U == uVar5)) {
    return 0;
  }
LAB_0c13fe02:
  FUN_0c13fc14();
  iVar10 = *(int *)(unaff_r11 + 0x1c);
  unaff_r7[9] = *(int *)(unaff_r11 + 0x20);
  unaff_r7[10] = *(int *)(unaff_r11 + 0x24);
  iVar8 = *(int *)(unaff_r11 + 0x28);
  unaff_r7[8] = iVar10;
  unaff_r7[0xb] = iVar8;
  FUN_0c13f5b8();
  iVar10 = FUN_0c1731bc(unaff_r7 + 8,unaff_r7 + 0xc,0);
  if (iVar10 == 0) {
    FUN_0c14348c();
  }
  *(uint *)(unaff_r11 + 0x28) = uVar5 + *(int *)(unaff_r11 + 0x20) + -1;
  cVar2 = func_0x0c195d2c();
  if (cVar2 == '\x01') {
    *(int *)(unaff_r11 + 0x1c) = (*(int *)(unaff_r11 + 0x24) - unaff_r7[5]) + 1;
  }
  else {
    *(int *)(unaff_r11 + 0x24) = unaff_r7[5] + *(int *)(unaff_r11 + 0x1c) + -1;
  }
  func_0x0c196174();
  func_0x0c196174();
  FUN_0c13fc14();
  *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) | 2;
  iVar8 = FUN_0c1731bc(unaff_r11 + 0x1c,unaff_r7 + 0xc,0);
  if ((iVar10 != 0) || (iVar8 != 0)) {
    FUN_0c14348c();
  }
  FUN_0c13e834();
  return 1;
}


