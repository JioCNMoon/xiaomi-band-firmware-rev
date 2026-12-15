// FUN_0c5c5d98 @ 0xc5c5d98  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c5c5d98(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  int **ppiVar7;
  int **ppiVar8;
  int **ppiVar9;
  int **ppiVar10;
  undefined1 uVar11;
  int **ppiVar12;
  char cVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined2 uStack_3c;
  
  cVar13 = cRam201041ad;
  if (cRam201041ad != '\0') {
    cVar13 = '\x01';
  }
  if (uRam20104198 == (int *)0x0) {
    piVar5 = (int *)FUN_0c9c1e5c(0x98);
    if (piVar5 != (int *)0x0) {
      FUN_0c55d7f8(piVar5,0x2cc2f334);
    }
    uRam20104198 = piVar5;
    if (piRam20104224 == (int **)0x0) {
      ppiVar8 = &piRam20104224;
      ppiVar9 = &piRam20104224;
    }
    else {
      piVar6 = piRam20104224[4];
      ppiVar9 = &piRam20104224;
      bVar15 = piVar6 <= piVar5;
      ppiVar8 = piRam20104224;
      if (bVar15) goto LAB_0c5c5e98;
      while (ppiVar7 = (int **)*ppiVar8, ppiVar9 = ppiVar8, ppiVar7 != (int **)0x0) {
        while( true ) {
          piVar6 = ppiVar7[4];
          bVar15 = piVar6 <= piVar5;
          ppiVar8 = ppiVar7;
          if (!bVar15) break;
LAB_0c5c5e98:
          if (!bVar15 || piVar5 == piVar6) {
            if (*ppiVar9 == (int *)0x0) goto LAB_0c5c5ff6;
            goto LAB_0c5c5dc0;
          }
          ppiVar7 = (int **)ppiVar8[1];
          ppiVar9 = ppiVar8 + 1;
          if (ppiVar7 == (int **)0x0) {
            ppiVar9 = ppiVar8 + 1;
            goto LAB_0c5c5ff6;
          }
        }
      }
    }
LAB_0c5c5ff6:
    ppiVar7 = (int **)FUN_0c9c1e5c(0x14);
    *ppiVar7 = (int *)0x0;
    ppiVar7[1] = (int *)0x0;
    ppiVar7[4] = piVar5;
    ppiVar7[2] = (int *)ppiVar8;
    *ppiVar9 = (int *)ppiVar7;
    ppiVar8 = piRam20104224;
    piVar5 = (int *)*piRam20104220;
    if (piVar5 != (int *)0x0) {
      ppiVar7 = (int **)*ppiVar9;
      piRam20104220 = piVar5;
    }
    bVar15 = piRam20104224 == ppiVar7;
    if (bVar15) {
      piVar5 = (int *)0x1;
    }
    uVar3 = SUB41(piVar5,0);
    if (!bVar15) {
      uVar3 = 0;
    }
    *(undefined1 *)(ppiVar7 + 3) = uVar3;
    if (!bVar15) {
      do {
        ppiVar9 = (int **)ppiVar7[2];
        if (*(char *)(ppiVar9 + 3) != '\0') break;
        ppiVar10 = (int **)ppiVar9[2];
        ppiVar12 = (int **)*ppiVar10;
        if (ppiVar9 == ppiVar12) {
          ppiVar12 = (int **)ppiVar10[1];
          if ((ppiVar12 == (int **)0x0) || (*(char *)(ppiVar12 + 3) != '\0')) {
            if ((int **)*ppiVar9 != ppiVar7) {
              ppiVar8 = (int **)ppiVar9[1];
              piVar5 = *ppiVar8;
              ppiVar9[1] = piVar5;
              if (piVar5 != (int *)0x0) {
                piVar5[2] = (int)ppiVar9;
                ppiVar10 = (int **)ppiVar9[2];
              }
              ppiVar8[2] = (int *)ppiVar10;
              ppiVar7 = (int **)*ppiVar10;
              if (ppiVar9 == ppiVar7) {
                *ppiVar10 = (int *)ppiVar8;
              }
              if (ppiVar9 != ppiVar7) {
                ppiVar10[1] = (int *)ppiVar8;
              }
              *ppiVar8 = (int *)ppiVar9;
              ppiVar9[2] = (int *)ppiVar8;
              ppiVar10 = (int **)ppiVar8[2];
              ppiVar9 = ppiVar8;
            }
            *(undefined1 *)(ppiVar9 + 3) = 1;
            piVar5 = *ppiVar10;
            *(undefined1 *)(ppiVar10 + 3) = 0;
            piVar6 = (int *)piVar5[1];
            *ppiVar10 = piVar6;
            if (piVar6 != (int *)0x0) {
              piVar6[2] = (int)ppiVar10;
            }
            piVar6 = ppiVar10[2];
            piVar5[2] = (int)piVar6;
            ppiVar8 = (int **)*piVar6;
            if (ppiVar8 == ppiVar10) {
              *piVar6 = (int)piVar5;
            }
            if (ppiVar8 != ppiVar10) {
              piVar6[1] = (int)piVar5;
            }
            piVar5[1] = (int)ppiVar10;
            ppiVar10[2] = piVar5;
            break;
          }
        }
        else if ((ppiVar12 == (int **)0x0) || (*(char *)(ppiVar12 + 3) != '\0')) {
          if ((int **)*ppiVar9 == ppiVar7) {
            piVar5 = ppiVar7[1];
            *ppiVar9 = piVar5;
            if (piVar5 != (int *)0x0) {
              piVar5[2] = (int)ppiVar9;
              ppiVar10 = (int **)ppiVar9[2];
            }
            ppiVar7[2] = (int *)ppiVar10;
            ppiVar8 = (int **)*ppiVar10;
            if (ppiVar9 == ppiVar8) {
              *ppiVar10 = (int *)ppiVar7;
            }
            if (ppiVar9 != ppiVar8) {
              ppiVar10[1] = (int *)ppiVar7;
            }
            ppiVar7[1] = (int *)ppiVar9;
            ppiVar9[2] = (int *)ppiVar7;
            ppiVar10 = (int **)ppiVar7[2];
            ppiVar9 = ppiVar7;
          }
          *(undefined1 *)(ppiVar9 + 3) = 1;
          piVar5 = ppiVar10[1];
          *(undefined1 *)(ppiVar10 + 3) = 0;
          piVar6 = (int *)*piVar5;
          ppiVar10[1] = piVar6;
          if (piVar6 != (int *)0x0) {
            piVar6[2] = (int)ppiVar10;
          }
          piVar6 = ppiVar10[2];
          piVar5[2] = (int)piVar6;
          ppiVar8 = (int **)*piVar6;
          if (ppiVar8 == ppiVar10) {
            *piVar6 = (int)piVar5;
          }
          if (ppiVar8 != ppiVar10) {
            piVar6[1] = (int)piVar5;
          }
          *piVar5 = (int)ppiVar10;
          ppiVar10[2] = piVar5;
          break;
        }
        *(undefined1 *)(ppiVar9 + 3) = 1;
        *(bool *)(ppiVar10 + 3) = ppiVar8 == ppiVar10;
        *(undefined1 *)(ppiVar12 + 3) = 1;
        ppiVar7 = ppiVar10;
      } while (ppiVar8 != ppiVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5c5dc0:
  uVar3 = FUN_0c55e7d0(uRam20104198,4);
  uVar2 = uRam201041a4;
  uVar1 = (uint)bRam201041ac;
  uStack_3c = CONCAT11(uVar3,cVar13);
  FUN_0cafb5d8(*param_1,uStack_3c,(float)uVar1,uRam201041a4);
  uVar14 = *param_1;
  if (uRam20104198 == (int *)0x0) {
    piVar5 = (int *)FUN_0c9c1e5c(0x98);
    if (piVar5 != (int *)0x0) {
      FUN_0c55d7f8(piVar5,0x2cc2f334);
    }
    uRam20104198 = piVar5;
    if (piRam20104224 == (int **)0x0) {
      ppiVar8 = &piRam20104224;
      ppiVar9 = &piRam20104224;
    }
    else {
      piVar6 = piRam20104224[4];
      ppiVar9 = &piRam20104224;
      bVar15 = piVar6 <= piVar5;
      ppiVar7 = piRam20104224;
      ppiVar8 = piRam20104224;
      if (bVar15) goto LAB_0c5c5ee0;
      while (ppiVar9 = ppiVar7, ppiVar7 = (int **)*ppiVar9, ppiVar8 = ppiVar9,
            ppiVar7 != (int **)0x0) {
        while( true ) {
          piVar6 = ppiVar7[4];
          bVar15 = piVar6 <= piVar5;
          ppiVar8 = ppiVar7;
          if (!bVar15) break;
LAB_0c5c5ee0:
          if (!bVar15 || piVar5 == piVar6) {
            if (*ppiVar9 == (int *)0x0) goto LAB_0c5c5ef4;
            goto LAB_0c5c5e04;
          }
          ppiVar7 = (int **)ppiVar8[1];
          ppiVar9 = ppiVar8 + 1;
          if (ppiVar7 == (int **)0x0) {
            ppiVar9 = ppiVar8 + 1;
            goto LAB_0c5c5ef4;
          }
        }
      }
    }
LAB_0c5c5ef4:
    ppiVar7 = (int **)FUN_0c9c1e5c(0x14);
    ppiVar7[4] = piVar5;
    *ppiVar7 = (int *)0x0;
    ppiVar7[1] = (int *)0x0;
    ppiVar7[2] = (int *)ppiVar8;
    *ppiVar9 = (int *)ppiVar7;
    ppiVar8 = piRam20104224;
    piVar5 = (int *)*piRam20104220;
    if (piVar5 != (int *)0x0) {
      ppiVar7 = (int **)*ppiVar9;
      piRam20104220 = piVar5;
    }
    bVar15 = piRam20104224 == ppiVar7;
    if (bVar15) {
      piVar5 = (int *)0x1;
    }
    uVar11 = SUB41(piVar5,0);
    if (!bVar15) {
      uVar11 = 0;
    }
    *(undefined1 *)(ppiVar7 + 3) = uVar11;
    if (!bVar15) {
      do {
        ppiVar9 = (int **)ppiVar7[2];
        if (*(char *)(ppiVar9 + 3) != '\0') break;
        ppiVar12 = (int **)ppiVar9[2];
        ppiVar10 = (int **)*ppiVar12;
        if (ppiVar9 == ppiVar10) {
          ppiVar10 = (int **)ppiVar12[1];
          if ((ppiVar10 == (int **)0x0) || (*(char *)(ppiVar10 + 3) != '\0')) {
            if ((int **)*ppiVar9 != ppiVar7) {
              ppiVar8 = (int **)ppiVar9[1];
              piVar5 = *ppiVar8;
              ppiVar9[1] = piVar5;
              if (piVar5 != (int *)0x0) {
                piVar5[2] = (int)ppiVar9;
                ppiVar12 = (int **)ppiVar9[2];
              }
              ppiVar8[2] = (int *)ppiVar12;
              ppiVar7 = (int **)*ppiVar12;
              if (ppiVar9 == ppiVar7) {
                *ppiVar12 = (int *)ppiVar8;
              }
              if (ppiVar9 != ppiVar7) {
                ppiVar12[1] = (int *)ppiVar8;
              }
              *ppiVar8 = (int *)ppiVar9;
              ppiVar9[2] = (int *)ppiVar8;
              ppiVar12 = (int **)ppiVar8[2];
              ppiVar9 = ppiVar8;
            }
            *(undefined1 *)(ppiVar9 + 3) = 1;
            *(undefined1 *)(ppiVar12 + 3) = 0;
            piVar6 = *ppiVar12;
            piVar5 = (int *)piVar6[1];
            *ppiVar12 = piVar5;
            if (piVar5 != (int *)0x0) {
              piVar5[2] = (int)ppiVar12;
            }
            piVar5 = ppiVar12[2];
            piVar6[2] = (int)piVar5;
            ppiVar8 = (int **)*piVar5;
            if (ppiVar8 == ppiVar12) {
              *piVar5 = (int)piVar6;
            }
            if (ppiVar8 != ppiVar12) {
              piVar5[1] = (int)piVar6;
            }
            piVar6[1] = (int)ppiVar12;
            ppiVar12[2] = piVar6;
            break;
          }
        }
        else if ((ppiVar10 == (int **)0x0) || (*(char *)(ppiVar10 + 3) != '\0')) {
          if ((int **)*ppiVar9 == ppiVar7) {
            piVar5 = ppiVar7[1];
            *ppiVar9 = piVar5;
            if (piVar5 != (int *)0x0) {
              piVar5[2] = (int)ppiVar9;
              ppiVar12 = (int **)ppiVar9[2];
            }
            ppiVar7[2] = (int *)ppiVar12;
            ppiVar8 = (int **)*ppiVar12;
            if (ppiVar9 == ppiVar8) {
              *ppiVar12 = (int *)ppiVar7;
            }
            if (ppiVar9 != ppiVar8) {
              ppiVar12[1] = (int *)ppiVar7;
            }
            ppiVar7[1] = (int *)ppiVar9;
            ppiVar9[2] = (int *)ppiVar7;
            ppiVar12 = (int **)ppiVar7[2];
            ppiVar9 = ppiVar7;
          }
          *(undefined1 *)(ppiVar9 + 3) = 1;
          *(undefined1 *)(ppiVar12 + 3) = 0;
          piVar6 = ppiVar12[1];
          piVar5 = (int *)*piVar6;
          ppiVar12[1] = piVar5;
          if (piVar5 != (int *)0x0) {
            piVar5[2] = (int)ppiVar12;
          }
          piVar5 = ppiVar12[2];
          piVar6[2] = (int)piVar5;
          ppiVar8 = (int **)*piVar5;
          if (ppiVar8 == ppiVar12) {
            *piVar5 = (int)piVar6;
          }
          if (ppiVar8 != ppiVar12) {
            piVar5[1] = (int)piVar6;
          }
          *piVar6 = (int)ppiVar12;
          ppiVar12[2] = piVar6;
          break;
        }
        *(undefined1 *)(ppiVar9 + 3) = 1;
        *(bool *)(ppiVar12 + 3) = ppiVar8 == ppiVar12;
        *(undefined1 *)(ppiVar10 + 3) = 1;
        ppiVar7 = ppiVar12;
      } while (ppiVar8 != ppiVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5c5e04:
  bVar4 = FUN_0c55e7d0(uRam20104198,6);
  if (bVar4 < 0x1e) {
    bVar4 = 0x3c;
  }
  FUN_0cafb63c(uVar14,bVar4);
  FUN_0ca9d35c(uVar2);
  FUN_0ca9d35c((float)uVar1);
  FUN_0ca4ef40(6,0,0x2cc3a8ec,0x2cc3a758,uVar3);
  return;
}


