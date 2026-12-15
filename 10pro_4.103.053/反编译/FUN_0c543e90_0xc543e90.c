// FUN_0c543e90 @ 0xc543e90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c543e90(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  bool bVar18;
  undefined4 uVar19;
  int iStack_38;
  int iStack_34;
  undefined4 auStack_2c [2];
  
  for (piVar11 = *(int **)(param_1 + 0x1c8); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
    while (((char)piVar11[4] == '\0' || ((char)piVar11[1] != '\0'))) {
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c543ec0;
    }
    FUN_0c54107c(piVar11);
  }
LAB_0c543ec0:
  auStack_2c[0] = 100;
  iVar1 = FUN_0ca66c54(0,auStack_2c);
  if (iVar1 < 0) {
    puVar15 = (undefined4 *)FUN_0ca40254();
    uVar19 = *puVar15;
    FUN_0ca4ef40(4,0,0x2cc2b448,0x2cdbb6c4,0x7d,uVar19);
  }
  else {
    uVar19 = 100;
    FUN_0ca4ef40(6,0,0x2cc2b474,0x2cdbb6c4,0x81,100);
  }
  iVar1 = FUN_0c5448e4();
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2b4b0,0x2cdbb6d8,0x113,uVar19);
  }
  else {
    uVar2 = FUN_0c541860();
    uVar3 = FUN_0c5411e4();
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    iVar12 = uVar2 * 0x80 + 0xc;
    *(int *)(param_1 + 0x9d4) = iVar12;
    iVar1 = FUN_0ca57fd4(iVar12);
    *(int *)(param_1 + 0x9d0) = iVar1;
    if (iVar1 != 0) {
      uVar19 = 0x80;
      FUN_0ca4ef40(6,0,_FUN_0c5441b8,0x2cdbb6b0,0xf2,iVar12,uVar2,0x80);
      iVar1 = FUN_0c542d58();
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,_FUN_0c544338,0x2cdbb6d8,0x11f,iVar12,uVar2,uVar19);
        return iVar1;
      }
      FUN_0ca4ef40(6,0,_FUN_0c5441c0,0x2cdbb6d8,0x123,iVar12,uVar2,uVar19);
      do {
        do {
          while( true ) {
            while( true ) {
              iVar1 = -1;
              for (piVar11 = *(int **)(param_1 + 0x1c4); piVar11 != (int *)0x0;
                  piVar11 = (int *)*piVar11) {
                iVar12 = iVar1;
                if ((((*(char *)((int)piVar11 + 0x45) != '\0') && (piVar11[1] != 0)) &&
                    (pcVar8 = *(code **)(piVar11[1] + 0x2c), pcVar8 != (code *)0x0)) &&
                   (((iVar4 = (*pcVar8)(piVar11), -1 < iVar4 && (iVar12 = iVar4, -1 < iVar1)) &&
                    (iVar12 = iVar1, iVar4 <= iVar1)))) {
                  iVar12 = iVar4;
                }
                iVar1 = iVar12;
              }
              iVar1 = FUN_0ca28754(param_1,*(undefined4 *)(param_1 + 0x1c0),iVar1);
              if (-1 < iVar1) break;
              piVar11 = (int *)FUN_0ca40254();
              if (*piVar11 == 4) {
                FUN_0ca4ef40(6,0,_FUN_0c544324,0x2cdbb6d8,299);
              }
              else {
                puVar15 = (undefined4 *)FUN_0ca40254();
                FUN_0ca4ef40(3,0,_FUN_0c54431c,0x2cdbb6d8,0x12d,*puVar15);
              }
            }
            if (iVar1 != 0) break;
            for (piVar11 = *(int **)(param_1 + 0x1c8); piVar11 != (int *)0x0;
                piVar11 = (int *)*piVar11) {
              if ((*(char *)(piVar11 + 4) != '\0') && (*(char *)(piVar11 + 1) != '\x02')) {
                FUN_0c54107c(piVar11);
              }
            }
            for (piVar11 = *(int **)(param_1 + 0x1c4); piVar11 != (int *)0x0;
                piVar11 = (int *)*piVar11) {
              if (((*(char *)((int)piVar11 + 0x45) != '\0') && (piVar11[1] != 0)) &&
                 (pcVar8 = *(code **)(piVar11[1] + 0x28), pcVar8 != (code *)0x0)) {
                (*pcVar8)(piVar11);
              }
            }
          }
          iVar12 = *(int *)(param_1 + 0x1c0) + -1;
        } while (iVar12 < 0);
        iStack_34 = 0;
        iVar4 = param_1 + *(int *)(param_1 + 0x1c0) * 0x18;
        do {
          for (; uVar3 = *(uint *)(iVar4 + -0x10), uVar3 == 0; iVar4 = iVar4 + -0x18) {
            bVar18 = iVar12 == 0;
            iVar12 = iVar12 + -1;
            if (bVar18) goto LAB_0c543ff2;
          }
          iVar13 = *(int *)(param_1 + 0x180 + iVar12 * 4);
          iVar1 = iVar1 + -1;
          if ((int)(uVar3 << 0x1f) < 0) {
            if (*(char *)(iVar13 + 4) == '\x02') {
              iStack_34 = iVar13;
              if ((int)(uVar3 << 0x1c) < 0) {
                iVar13 = iVar13 + 0x11;
                goto LAB_0c544024;
              }
            }
            else {
              uVar5 = FUN_0c54107c(iVar13);
              if ((int)uVar5 < 0) {
                iVar13 = iVar13 + 0x11;
                FUN_0ca4ef40(3,0,_FUN_0c544328,0x2cdbb6d8,0x147,iVar13,uVar5);
                uVar3 = *(uint *)(iVar4 + -0x10);
                uVar2 = uVar5;
                if ((int)(uVar3 << 0x1c) < 0) goto LAB_0c544024;
              }
              else {
                uVar3 = *(uint *)(iVar4 + -0x10);
                if ((int)(uVar3 << 0x1c) < 0) goto LAB_0c5441f0;
              }
            }
          }
          else if ((int)(uVar3 << 0x1c) < 0) {
            if (iVar13 == 0) {
              iVar13 = 0x2cce9cec;
            }
            else {
LAB_0c5441f0:
              iVar13 = iVar13 + 0x11;
            }
LAB_0c544024:
            FUN_0ca4ef40(3,0,0x2cc2b610,0x2cdbb6d8,0x14f,iVar13,uVar3);
            iVar9 = *(int *)(param_1 + 0x1c0);
            iVar13 = *(int *)(iVar4 + -0x18);
            iVar17 = iVar9 + -1;
            uVar2 = uVar3;
            if (-1 < iVar17) {
              iVar6 = param_1 + iVar9 * 0x18;
              if (iVar13 == *(int *)(iVar6 + -0x18)) {
                iStack_38 = *(int *)(param_1 + iVar17 * 4 + 0x180);
                *(int *)(param_1 + 0x1c0) = iVar17;
              }
              else {
                iVar14 = iVar9 + -2;
                if ((iVar9 == 1) ||
                   ((iVar13 != *(int *)(iVar6 + -0x30) &&
                    ((iVar14 = iVar9 + -3, iVar9 == 2 ||
                     ((iVar13 != *(int *)(iVar6 + -0x48) &&
                      ((iVar14 = iVar9 + -4, iVar9 == 3 ||
                       ((iVar13 != *(int *)(iVar6 + -0x60) &&
                        ((iVar14 = iVar9 + -5, iVar9 == 4 ||
                         ((iVar13 != *(int *)(iVar6 + -0x78) &&
                          ((iVar14 = iVar9 + -6, iVar9 == 5 ||
                           ((iVar13 != *(int *)(iVar6 + -0x90) &&
                            ((iVar14 = iVar9 + -7, iVar9 == 6 ||
                             ((*(int *)(iVar6 + -0xa8) != iVar13 &&
                              ((iVar14 = iVar9 + -8, iVar9 == 7 ||
                               ((iVar13 != *(int *)(iVar6 + -0xc0) &&
                                ((iVar14 = iVar9 + -9, iVar9 == 8 ||
                                 ((iVar13 != *(int *)(iVar6 + -0xd8) &&
                                  ((iVar14 = iVar9 + -10, iVar9 == 9 ||
                                   ((iVar13 != *(int *)(iVar6 + -0xf0) &&
                                    ((iVar14 = iVar9 + -0xb, iVar9 == 10 ||
                                     ((iVar13 != *(int *)(iVar6 + -0x108) &&
                                      ((iVar14 = iVar9 + -0xc, iVar9 == 0xb ||
                                       ((iVar13 != *(int *)(iVar6 + -0x120) &&
                                        ((iVar14 = iVar9 + -0xd, iVar9 == 0xc ||
                                         ((iVar13 != *(int *)(iVar6 + -0x138) &&
                                          ((iVar14 = iVar9 + -0xe, iVar9 == 0xd ||
                                           ((iVar13 != *(int *)(iVar6 + -0x150) &&
                                            ((iVar14 = iVar9 + -0xf, iVar9 == 0xe ||
                                             ((iVar13 != *(int *)(iVar6 + -0x168) &&
                                              ((iVar14 = iVar9 + -0x10, iVar9 == 0xf ||
                                               (iVar13 != *(int *)(iVar6 + -0x180)))))))))))))))))))
                                      )))))))))))))))))))))))))))))))))))))))) goto LAB_0c543fe4;
                iVar13 = param_1 + iVar14 * 4;
                iStack_38 = *(int *)(iVar13 + 0x180);
                *(int *)(param_1 + 0x1c0) = iVar17;
                if (iVar17 != iVar14) {
                  puVar15 = (undefined4 *)(param_1 + iVar14 * 0x18);
                  puVar16 = (undefined4 *)(param_1 + iVar17 * 0x18);
                  uVar19 = puVar16[1];
                  uVar7 = puVar16[2];
                  uVar10 = puVar16[3];
                  *puVar15 = *puVar16;
                  puVar15[1] = uVar19;
                  puVar15[2] = uVar7;
                  puVar15[3] = uVar10;
                  uVar19 = puVar16[5];
                  puVar15[4] = puVar16[4];
                  puVar15[5] = uVar19;
                  *(undefined4 *)(iVar13 + 0x180) = *(undefined4 *)(param_1 + (iVar9 + 0x5f) * 4);
                }
              }
              if (iStack_38 != 0) {
                *(undefined1 *)(iStack_38 + 0x10) = 0;
              }
            }
          }
LAB_0c543fe4:
          bVar18 = iVar12 != 0;
          iVar12 = iVar12 + -1;
        } while ((bVar18) && (iVar4 = iVar4 + -0x18, iVar1 != 0));
LAB_0c543ff2:
        if ((iStack_34 != 0) && (iVar1 = FUN_0c544738(*(undefined4 *)(iStack_34 + 8)), iVar1 < 0)) {
          FUN_0ca4ef40(3,0,0x2cc2b638,0x2cdbb6d8,0x15b,iVar1,uVar2);
        }
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2cc2b4d4,0x2cdbb6b0,0xed,iVar12);
    iVar1 = -0xc;
  }
  return iVar1;
}


