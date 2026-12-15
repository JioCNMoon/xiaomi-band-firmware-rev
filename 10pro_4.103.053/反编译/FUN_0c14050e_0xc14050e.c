// FUN_0c14050e @ 0xc14050e  (thumb)

undefined4 FUN_0c14050e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  int iVar14;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar15;
  
  do {
    iVar9 = *(int *)(unaff_r5 + 0x1c);
    iVar12 = unaff_r7[5];
    iVar7 = func_0x0c195d2c(unaff_r5,param_1,0x1a);
    unaff_r7[0xc] = iVar7;
    iVar7 = (param_4 - iVar9) + 1 + iVar12 + iVar7;
LAB_0c140416:
    while( true ) {
      iVar9 = func_0x0c195d2c(unaff_r5,0,0x1a);
      unaff_r7[0xc] = iVar9;
      if (unaff_r8 <= iVar9 + iVar7) {
        iVar9 = func_0x0c195d2c(unaff_r5,0,0x1a);
        unaff_r7[0xc] = iVar9;
        unaff_r8 = iVar7 + iVar9;
      }
      do {
        unaff_r4 = unaff_r4 + 1;
        if (unaff_r10 == unaff_r4) {
          iVar7 = unaff_r7[1];
          uVar6 = unaff_r7[2];
          if (unaff_r8 == -0x1fffffff) {
            if (*(int *)(unaff_r11 + 8) != 0) {
              *(int *)(*(int *)(unaff_r11 + 8) + 0x24) = -unaff_r7[3];
            }
          }
          else {
            uVar15 = unaff_r8 + unaff_r7[4];
            if (*(int *)(unaff_r11 + 8) != 0) {
              *(int *)(*(int *)(unaff_r11 + 8) + 0x24) = -unaff_r7[3];
            }
            if ((uVar15 != 0xe0000001) && ((int)uVar6 < (int)uVar15)) {
              uVar6 = uVar15;
            }
          }
          uVar3 = func_0x0c195d2c();
          unaff_r7[0xc] = uVar3;
          uVar15 = func_0x0c195d2c();
          unaff_r7[0xc] = uVar15;
          if (((uVar3 & 0x60000000) == 0x20000000) &&
             (uVar8 = uVar3 & 0x9fffffff, (int)uVar8 < 0x7d1)) {
            if (1000 < (int)uVar8) {
              uVar8 = 1000 - uVar8;
            }
            uVar3 = (int)(unaff_r9 * uVar8) / 100;
          }
          if (((uVar15 & 0x60000000) == 0x20000000) &&
             (uVar8 = uVar15 & 0x9fffffff, (int)uVar8 < 0x7d1)) {
            if (1000 < (int)uVar8) {
              uVar8 = 1000 - uVar8;
            }
            uVar15 = (int)(unaff_r9 * uVar8) / 100;
          }
          if ((int)uVar15 <= (int)uVar6) {
            uVar6 = uVar15;
          }
          if ((int)uVar6 < (int)uVar3) {
            uVar6 = uVar3;
          }
          bVar1 = *(byte *)(unaff_r11 + 0x33);
          unaff_r7[5] = uVar6;
          if ((int)((uint)bVar1 << 0x1d) < 0) {
            uVar15 = (*(int *)(unaff_r11 + 0x28) - *(int *)(unaff_r11 + 0x20)) + 1;
            if ((*(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r11 + 0x1c)) + 1U == uVar6) {
              return 0;
            }
            goto LAB_0c13fe02;
          }
          uVar15 = func_0x0c195d2c();
          unaff_r7[0xc] = uVar15;
          if (((uVar15 & 0x60000000) == 0x20000000) &&
             (uVar6 = uVar15 & 0x9fffffff, (int)uVar6 < 0x7d1)) {
            iVar9 = FUN_0c13f554(iVar7);
            unaff_r7[4] = iVar9;
            if (uVar15 != 0x200007d1) {
              if ((*(byte *)(iVar7 + 0x33) & 4) == 0) {
                iVar9 = func_0x0c195d2c(iVar7,*(byte *)(iVar7 + 0x33) & 4,2);
                unaff_r7[0xc] = iVar9;
                if (iVar9 == 0x200007d1) {
                  iVar9 = func_0x0c195d2c();
                  unaff_r7[0xc] = iVar9;
                  uVar6 = func_0x0c195d2c();
                  unaff_r7[0xc] = uVar6;
                  iVar12 = func_0x0c195d2c();
                  unaff_r7[0xc] = iVar12;
                  if ((uVar6 & 2) != 0) {
                    iVar12 = iVar12 + iVar9;
                  }
                  iVar4 = func_0x0c195d2c();
                  iVar14 = iVar4;
                  if ((uVar6 & 1) != 0) {
                    iVar14 = iVar4 + iVar9;
                  }
                  unaff_r7[0xc] = iVar4;
                  uVar15 = iVar12 + iVar14;
                  goto LAB_0c13fcf2;
                }
              }
              iVar9 = unaff_r7[4];
              if (1000 < (int)uVar6) {
                uVar6 = 1000 - uVar6;
              }
              iVar12 = func_0x0c195d2c();
              unaff_r7[0xc] = iVar12;
              iVar14 = func_0x0c195d2c();
              unaff_r7[0xc] = iVar14;
              uVar15 = (int)(iVar9 * uVar6) / 100 - (iVar12 + iVar14);
              goto LAB_0c13fcf2;
            }
          }
          else {
            iVar9 = FUN_0c13f554(iVar7);
            unaff_r7[4] = iVar9;
            if (uVar15 != 0x200007d1) goto LAB_0c13fcf2;
          }
          iVar9 = FUN_0c1416f0();
          iVar12 = *(int *)(unaff_r11 + 8);
          *unaff_r7 = iVar9;
          if (iVar12 != 0) {
            *(undefined4 *)(iVar12 + 0x28) = 0;
          }
          iVar9 = func_0x0c195d2c();
          unaff_r7[0xc] = iVar9;
          uVar6 = func_0x0c195d2c();
          unaff_r7[0xc] = uVar6;
          iVar12 = func_0x0c195d2c();
          unaff_r7[0xc] = iVar12;
          unaff_r7[2] = iVar12;
          if ((uVar6 & 2) != 0) {
            unaff_r7[2] = iVar12 + iVar9;
          }
          iVar12 = func_0x0c195d2c();
          unaff_r7[3] = iVar12;
          if ((uVar6 & 1) != 0) {
            unaff_r7[3] = iVar12 + iVar9;
          }
          iVar12 = 0;
          unaff_r7[0xc] = -0x1fffffff;
          unaff_r7[0xd] = 0;
          func_0x0c196174();
          uVar15 = unaff_r7[0xd] + unaff_r7[2] + unaff_r7[3];
          iVar9 = FUN_0c143fc0();
          if (iVar9 != 0) {
            iVar14 = -0x1fffffff;
            unaff_r7[1] = uVar15;
            goto LAB_0c1400f2;
          }
          if (*(int *)(unaff_r11 + 8) != 0) {
            *(int *)(*(int *)(unaff_r11 + 8) + 0x28) = -*unaff_r7;
          }
          goto LAB_0c13fcf2;
        }
        unaff_r5 = *(int *)(**(int **)(unaff_r11 + 8) + unaff_r4 * 4);
        iVar7 = FUN_0c13d758(unaff_r5,0x40001);
      } while (iVar7 != 0);
      iVar7 = FUN_0c13d758(unaff_r5,0x60001);
      if ((iVar7 != 0) || (iVar7 = FUN_0c143f18(unaff_r5), iVar7 == 0)) break;
      uVar6 = func_0x0c195d2c(iVar7,0,0x16);
      unaff_r7[0xc] = uVar6;
      if ((uVar6 & 0xffff) == 0) break;
      iVar7 = (*(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r5 + 0x1c)) + 1;
    }
    uVar6 = func_0x0c195d2c(unaff_r5,0,10);
    unaff_r7[0xc] = uVar6;
    if (((uVar6 & 0xff) < 9) && ((int)((0x149U >> (uVar6 & 0xff)) << 0x1f) < 0)) {
      iVar7 = (*(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r5 + 0x1c)) + 1;
      goto LAB_0c140416;
    }
    iVar7 = func_0x0c195d2c(unaff_r5,0,8);
    unaff_r7[0xc] = iVar7;
    if (iVar7 != 0) {
      iVar7 = -0x1fffffff;
      goto LAB_0c140416;
    }
    param_4 = *(int *)(unaff_r5 + 0x24);
    param_1 = 0;
  } while( true );
LAB_0c1400f2:
  iVar13 = *(int *)(**(int **)(unaff_r11 + 8) + iVar12 * 4);
  iVar4 = FUN_0c13d758(iVar13,0x40001);
  if (iVar4 == 0) {
    iVar4 = FUN_0c13d758(iVar13,0x60001);
    if ((iVar4 == 0) && (iVar4 = FUN_0c143f18(iVar13), iVar4 != 0)) {
      uVar6 = func_0x0c195d2c(iVar4,0,0x16);
      unaff_r7[0xc] = uVar6;
      if ((uVar6 & 0xffff) == 0) goto LAB_0c14012a;
LAB_0c14013e:
      iVar4 = (*(int *)(iVar13 + 0x28) - *(int *)(unaff_r11 + 0x20)) + 1;
    }
    else {
LAB_0c14012a:
      uVar6 = func_0x0c195d2c(iVar13,0,10);
      unaff_r7[0xc] = uVar6;
      if ((uVar6 & 0xfc) == 0) goto LAB_0c14013e;
      iVar4 = func_0x0c195d2c(iVar13,0,9);
      unaff_r7[0xc] = iVar4;
      if (iVar4 == 0) {
        iVar10 = *(int *)(iVar13 + 0x28);
        iVar5 = *(int *)(iVar13 + 0x20);
        iVar11 = unaff_r7[2];
        iVar4 = func_0x0c195d2c(iVar13,0,0x18);
        unaff_r7[0xc] = iVar4;
        iVar4 = (iVar10 - iVar5) + 1 + iVar11 + iVar4;
      }
      else {
        iVar4 = -0x1fffffff;
      }
    }
    iVar5 = func_0x0c195d2c(iVar13,0,0x19);
    unaff_r7[0xc] = iVar5;
    if (iVar14 <= iVar5 + iVar4) {
      iVar14 = func_0x0c195d2c(iVar13,0,0x19);
      unaff_r7[0xc] = iVar14;
      iVar14 = iVar4 + iVar14;
    }
  }
  iVar12 = iVar12 + 1;
  if (iVar9 == iVar12) {
    uVar15 = unaff_r7[1];
    if (*(int *)(unaff_r11 + 8) != 0) {
      *(int *)(*(int *)(unaff_r11 + 8) + 0x28) = -*unaff_r7;
    }
    if ((iVar14 != -0x1fffffff) && ((int)uVar15 < unaff_r7[3] + iVar14)) {
      uVar15 = unaff_r7[3] + iVar14;
    }
LAB_0c13fcf2:
    uVar3 = func_0x0c195d2c();
    unaff_r7[0xc] = uVar3;
    uVar6 = func_0x0c195d2c();
    unaff_r7[0xc] = uVar6;
    if (((uVar3 & 0x60000000) == 0x20000000) && (uVar8 = uVar3 & 0x9fffffff, (int)uVar8 < 0x7d1)) {
      if (1000 < (int)uVar8) {
        uVar8 = 1000 - uVar8;
      }
      uVar3 = (int)(unaff_r7[4] * uVar8) / 100;
    }
    if (((uVar6 & 0x60000000) == 0x20000000) && (uVar8 = uVar6 & 0x9fffffff, (int)uVar8 < 0x7d1)) {
      if (1000 < (int)uVar8) {
        uVar8 = 1000 - uVar8;
      }
      uVar6 = (int)(unaff_r7[4] * uVar8) / 100;
    }
    if ((int)uVar6 <= (int)uVar15) {
      uVar15 = uVar6;
    }
    if ((int)uVar15 < (int)uVar3) {
      uVar15 = uVar3;
    }
    if (((*(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r11 + 0x1c)) + 1 == unaff_r7[5]) &&
       ((*(int *)(unaff_r11 + 0x28) - *(int *)(unaff_r11 + 0x20)) + 1U == uVar15)) {
      return 0;
    }
LAB_0c13fe02:
    FUN_0c13fc14();
    iVar9 = *(int *)(unaff_r11 + 0x1c);
    unaff_r7[9] = *(int *)(unaff_r11 + 0x20);
    unaff_r7[10] = *(int *)(unaff_r11 + 0x24);
    iVar12 = *(int *)(unaff_r11 + 0x28);
    unaff_r7[8] = iVar9;
    unaff_r7[0xb] = iVar12;
    FUN_0c13f5b8(iVar7,unaff_r7 + 0xc);
    iVar9 = FUN_0c1731bc(unaff_r7 + 8,unaff_r7 + 0xc,0);
    if (iVar9 == 0) {
      FUN_0c14348c(iVar7);
    }
    *(uint *)(unaff_r11 + 0x28) = uVar15 + *(int *)(unaff_r11 + 0x20) + -1;
    cVar2 = func_0x0c195d2c();
    if (cVar2 == '\x01') {
      *(int *)(unaff_r11 + 0x1c) = (*(int *)(unaff_r11 + 0x24) - unaff_r7[5]) + 1;
    }
    else {
      *(int *)(unaff_r11 + 0x24) = unaff_r7[5] + *(int *)(unaff_r11 + 0x1c) + -1;
    }
    func_0x0c196174();
    func_0x0c196174(iVar7,0x28);
    FUN_0c13fc14();
    *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) | 2;
    iVar12 = FUN_0c1731bc(unaff_r11 + 0x1c,unaff_r7 + 0xc,0);
    if ((iVar9 != 0) || (iVar12 != 0)) {
      FUN_0c14348c(iVar7);
    }
    FUN_0c13e834();
    return 1;
  }
  goto LAB_0c1400f2;
}


