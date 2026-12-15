// FUN_0c66f224 @ 0xc66f224  (thumb)

void FUN_0c66f224(void)

{
  longlong lVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_4c;
  int iStack_48;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = 0;
  FUN_0c91657c(0x20107670);
  FUN_0c916b50(0x201075fc);
  FUN_0c91669c(0x20107670,&UNK_0c916509);
  FUN_0c66ef9c(0x20107670);
  FUN_0c916758(0x201075fc);
  do {
    while (*(int *)(iVar6 * 4 + 0x20107540) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(iVar6 * 4 + 0x20107540) = 0;
      iVar6 = iVar6 + 5;
      if (iVar6 == 0x23) goto LAB_0c66f26c;
    }
    iVar6 = iVar6 + 5;
  } while (iVar6 != 0x23);
LAB_0c66f26c:
  func_0x0c596e18(0x20107540,0,0xa0);
  iVar6 = iRam20107600;
  if (iRam20107600 != 0) {
    iVar6 = 1;
  }
  if (iRam20107610 != 0) {
    iVar6 = 1;
  }
  if (iRam20107620 != 0) {
    iVar6 = 1;
  }
  if (iRam20107630 != 0) {
    iVar6 = 1;
  }
  if ((((iRam20107640 == 0) && (iRam20107650 == 0)) && (iRam20107660 == 0)) && (iVar6 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc5b7e4,0x2cc5eb3c,0x2cdcc888);
    return;
  }
  iVar6 = 0x201075fc;
  uRam201075dc = 1;
  iVar12 = -1;
  iVar13 = 0;
  iVar14 = 0x2a301;
  iStack_38 = 0x201075fc;
  do {
    uVar4 = *(uint *)(iVar6 + 4);
    if (uVar4 != 0) {
      uVar8 = 0;
      do {
        while (iVar7 = *(int *)(*(int *)(iVar6 + 8) + uVar8 * 4), iVar7 == 0) {
          uVar8 = uVar8 + 1;
          if (uVar4 <= uVar8) goto joined_r0x0c66f384;
        }
        uVar4 = *(char *)(iVar7 + 0x13) * 900;
        iStack_30 = uVar4 + *(uint *)(iVar7 + 0xc);
        iStack_2c = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,*(uint *)(iVar7 + 0xc));
        piVar11 = (int *)FUN_0ca52fa8(&iStack_30);
        iVar5 = *(char *)(iVar7 + 0x13) * 900;
        iVar13 = iVar13 + *(int *)(iVar7 + 4);
        iVar10 = (iStack_30 - (piVar11[2] * 0xe10 + piVar11[1] * 0x3c + *piVar11)) + -0x5460;
        iVar15 = (*(int *)(iVar7 + 8) + iVar5) - iVar10;
        iVar10 = (*(int *)(iVar7 + 0xc) + iVar5) - iVar10;
        uVar4 = *(uint *)(iVar6 + 4);
        if (iVar15 <= iVar14) {
          iVar14 = iVar15;
        }
        uVar8 = uVar8 + 1;
        if (iVar12 < iVar10) {
          iVar12 = iVar10;
        }
      } while (uVar8 < uVar4);
    }
joined_r0x0c66f384:
    iVar6 = iVar6 + 0x10;
  } while (iVar6 != 0x2010766c);
  if (iVar13 == 0) {
    iVar13 = 0x15180;
  }
  iRam201075cc = iVar14;
  iRam201075d0 = iVar12;
  iRam201075d4 = iVar13;
  FUN_0ca4ef40(6,0,0x2cc5b810,0x2cc5eb3c,0x2cdcc888,iVar14,iVar12);
  iStack_4c = 0;
  iStack_48 = 0;
  do {
    uVar4 = *(uint *)(iStack_38 + 4);
    if (uVar4 != 0) {
      piStack_34 = (int *)0x0;
      do {
        iVar6 = *(int *)(*(int *)(iStack_38 + 8) + (int)piStack_34 * 4);
        if (iVar6 != 0) {
          iVar12 = FUN_0c915104(*(undefined4 *)(iVar6 + 0xc),0,(int)*(char *)(iVar6 + 0x13));
          if (iRam201075fc == iVar12) {
            iStack_3c = 0;
          }
          else if (iRam2010760c == iVar12) {
            iStack_3c = 1;
          }
          else if (iRam2010761c == iVar12) {
            iStack_3c = 2;
          }
          else if (iVar12 == iRam2010762c) {
            iStack_3c = 3;
          }
          else if (iRam2010763c == iVar12) {
            iStack_3c = 4;
          }
          else if (iVar12 == iRam2010764c) {
            iStack_3c = 5;
          }
          else {
            iStack_3c = iStack_4c;
            if (iVar12 == iRam2010765c) {
              iStack_3c = 6;
            }
          }
          iVar12 = iStack_3c * 0x14;
          piVar11 = (int *)(iVar12 + 0x20107540);
          iVar14 = *(int *)(iVar12 + 0x2010754c);
          *(int *)(iVar12 + 0x2010754c) = iVar14 + 1;
          iVar7 = (iVar14 + 1) * 0x14;
          iVar13 = func_0x0c597430(*(undefined4 *)(iStack_3c * 0x14 + 0x20107540),iVar7);
          if (iVar13 == 0) {
            *(int *)(iVar12 + 0x2010754c) = iVar14;
            FUN_0ca4ef40(3,0,0x2cc5b83c,0x2cc5eb3c,0x2cdcc870,iStack_3c,iVar14);
            uVar4 = *(uint *)(iStack_38 + 4);
          }
          else {
            *(int *)(iStack_3c * 0x14 + 0x20107540) = iVar13;
            uVar4 = *(char *)(iVar6 + 0x13) * 900;
            iStack_30 = uVar4 + *(uint *)(iVar6 + 0xc);
            iStack_2c = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,*(uint *)(iVar6 + 0xc));
            piVar3 = (int *)FUN_0ca52fa8(&iStack_30);
            iVar7 = iVar7 + -0x14;
            iVar12 = *(int *)(iVar6 + 0xc);
            if (iRam201075d4 == 0) {
              *(undefined4 *)(*piVar11 + iVar7) = 0;
              *(undefined4 *)(*piVar11 + iVar7 + 4) = 0;
              *(undefined4 *)(*piVar11 + iVar7 + 8) = 0;
              FUN_0ca4ef40(3,0,0x2cc5b874,0x2cc5eb3c,0x2cdcc870);
            }
            else {
              iVar13 = *(char *)(iVar6 + 0x13) * 900;
              uVar9 = *(int *)(iVar6 + 8) + iVar13;
              uVar8 = (iStack_30 - (piVar3[2] * 0xe10 + piVar3[1] * 0x3c + *piVar3)) + -0x5460 +
                      iRam201075cc;
              uVar4 = uVar9 - uVar8;
              iVar10 = -((int)uVar8 >> 0x1f) - (uint)(uVar9 < uVar8);
              uVar2 = FUN_0ca9dcb8(uVar4 * 0xa0,
                                   (iVar10 + (iVar10 * 4 | uVar4 >> 0x1e) +
                                             (uint)CARRY4(uVar4 * 4,uVar4)) * 0x20 |
                                   uVar4 * 5 >> 0x1b,iRam201075d4,0);
              uVar4 = iVar12 + iVar13;
              uVar9 = uVar4 - uVar8;
              iVar12 = -((int)uVar8 >> 0x1f) - (uint)(uVar4 < uVar8);
              *(undefined4 *)(*piVar11 + iVar7) = uVar2;
              uVar2 = FUN_0ca9dcb8(uVar9 * 0xa0,
                                   (iVar12 + (iVar12 * 4 | uVar9 >> 0x1e) +
                                             (uint)CARRY4(uVar9 * 4,uVar9)) * 0x20 |
                                   uVar9 * 5 >> 0x1b,iRam201075d4,0);
              *(undefined4 *)(*piVar11 + iVar7 + 4) = uVar2;
              lVar1 = (ulonglong)*(uint *)(iVar6 + 4) * 0xa0;
              uVar2 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iRam201075d4,0);
              *(undefined4 *)(*piVar11 + iVar7 + 8) = uVar2;
            }
            *(undefined4 *)(*(int *)(iStack_3c * 0x14 + 0x20107540) + iVar7 + 0xc) =
                 *(undefined4 *)(iVar6 + 4);
            iVar12 = *(int *)(iStack_3c * 0x14 + 0x20107540);
            FUN_0ca4ef40(6,0,0x2cc5b894,0x2cc5eb3c,0x2cdcc870,iStack_3c,iVar14,
                         *(undefined4 *)(iVar12 + iVar7),*(undefined4 *)(iVar12 + iVar7 + 4));
            iStack_48 = iStack_48 + *(int *)(iVar6 + 4);
            uVar4 = *(uint *)(iStack_38 + 4);
          }
        }
        piStack_34 = (int *)((int)piStack_34 + 1);
      } while (piStack_34 < uVar4);
    }
    iStack_4c = iStack_4c + 1;
    iStack_38 = iStack_38 + 0x10;
  } while (iStack_4c != 7);
  uRam201075d8 = (uint)(0 < iRam2010754c);
  if (0 < iRam20107560) {
    uRam201075d8 = uRam201075d8 + 1;
  }
  if (0 < iRam20107574) {
    uRam201075d8 = uRam201075d8 + 1;
  }
  if (0 < iRam20107588) {
    uRam201075d8 = uRam201075d8 + 1;
  }
  if (iRam2010759c < 1) {
    if (0 < iRam201075b0) goto LAB_0c66f68c;
    if (0 < iRam201075c4) goto LAB_0c66f698;
    if (uRam201075d8 == 0) goto LAB_0c66f6a2;
  }
  else {
    uRam201075d8 = uRam201075d8 + 1;
    if (0 < iRam201075b0) {
LAB_0c66f68c:
      uRam201075d8 = uRam201075d8 + 1;
    }
    if (0 < iRam201075c4) {
LAB_0c66f698:
      uRam201075d8 = uRam201075d8 + 1;
    }
  }
  uRam201075d8 = iStack_48 / (int)uRam201075d8;
LAB_0c66f6a2:
  iVar12 = 0x20107540;
  iVar13 = 0x2010754c;
  piStack_34 = (int *)0x20107540;
  iVar6 = 0;
  do {
    while (iVar14 = *(int *)(iVar12 + 0xc), iVar14 != 0) {
      if (iRam20107550 < iVar14) {
        iVar10 = iRam20107550 * 0x14;
        iVar7 = iRam20107550;
        do {
          FUN_0ca4ef40(6,0,0x2cc5b8d0,0x2cc5eb3c,0x2cdcc888,iVar6,iVar7,
                       *(undefined4 *)(*(int *)(iVar13 + -0xc) + iVar10),
                       *(undefined4 *)(*(int *)(iVar13 + -0xc) + iVar10 + 4));
          iVar14 = *(int *)(iVar12 + 0xc);
          iVar7 = iVar7 + 1;
          iVar10 = iVar10 + 0x14;
        } while (iVar7 < iVar14);
      }
      if (iVar14 < 1) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        iVar10 = *(int *)(iVar13 + -0xc);
        iVar14 = iVar10 + iVar14 * 0x14;
        do {
          piVar11 = (int *)(iVar10 + 0xc);
          iVar10 = iVar10 + 0x14;
          iVar7 = iVar7 + *piVar11;
        } while (iVar14 != iVar10);
      }
      iVar14 = iVar6 + 1;
      FUN_0ca4ef40(6,0,0x2cc5b908,0x2cc5eb3c,0x2cdcc888,iVar6,iVar7,uRam201075d8);
      iVar12 = iVar12 + 0x14;
      iVar13 = iVar13 + 0x14;
      iVar6 = iVar14;
      if (iVar14 == 7) goto LAB_0c66f78c;
    }
    iVar6 = iVar6 + 1;
    iVar12 = iVar12 + 0x14;
    iVar13 = iVar13 + 0x14;
  } while (iVar6 != 7);
LAB_0c66f78c:
  do {
    if ((*piStack_34 != 0) && (iVar6 = piStack_34[3], iVar6 != 0)) {
      iVar12 = piStack_34[4];
      if (0 < iVar12) {
        *(undefined1 *)(*piStack_34 + 0x10) = 4;
        iVar12 = piStack_34[4];
        if (1 < iVar12) {
          iVar6 = 0x14;
          iVar13 = 1;
          do {
            iVar13 = iVar13 + 1;
            *(undefined1 *)(*piStack_34 + iVar6 + 0x10) = 4;
            iVar12 = piStack_34[4];
            iVar6 = iVar6 + 0x14;
          } while (iVar13 < iVar12);
        }
        iVar6 = piStack_34[3];
      }
      if (iVar12 < iVar6) {
        iVar6 = iVar12 * 0x14;
        do {
          iVar12 = iVar12 + 1;
          *(undefined1 *)(*piStack_34 + iVar6 + 0x10) = 0;
          iVar6 = iVar6 + 0x14;
        } while (iVar12 < piStack_34[3]);
      }
    }
    piStack_34 = piStack_34 + 5;
  } while (piStack_34 != (int *)0x201075cc);
  return;
}


