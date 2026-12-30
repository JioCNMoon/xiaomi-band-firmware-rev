// FUN_0c3b7598 @ 0xc3b7598  (thumb)

void FUN_0c3b7598(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  uint in_r3;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r4;
  uint uVar12;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint *unaff_r9;
  int *unaff_r11;
  bool bVar13;
  bool bVar14;
  
  piVar2 = unaff_r11 + 1;
  bVar14 = in_r3 <= unaff_r5;
  bVar13 = unaff_r5 == in_r3;
  if (bVar14) goto LAB_0c3b75ae;
  while (piVar2 = unaff_r4, piVar7 = (int *)*piVar2, unaff_r4 = piVar2, piVar7 != (int *)0x0) {
    while( true ) {
      bVar14 = (uint)piVar7[4] <= unaff_r5;
      bVar13 = unaff_r5 == piVar7[4];
      unaff_r4 = piVar7;
      if (!bVar14) break;
LAB_0c3b75ae:
      if (!bVar14 || bVar13) {
        if (*piVar2 == 0) goto LAB_0c3b75bc;
        goto LAB_0c3b74da;
      }
      piVar7 = (int *)unaff_r4[1];
      piVar2 = unaff_r4 + 1;
      if (piVar7 == (int *)0x0) {
        piVar2 = unaff_r4 + 1;
        goto LAB_0c3b75bc;
      }
    }
  }
LAB_0c3b75bc:
  *(int **)(unaff_r7 + 4) = piVar2;
  piVar2 = (int *)FUN_0c689664(0x14);
  puVar4 = *(undefined4 **)(unaff_r7 + 4);
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[4] = unaff_r5;
  piVar2[2] = (int)unaff_r4;
  *puVar4 = piVar2;
  iVar8 = *(int *)*unaff_r11;
  if (iVar8 != 0) {
    *unaff_r11 = iVar8;
    piVar2 = (int *)*puVar4;
  }
  piVar7 = (int *)unaff_r11[1];
  bVar13 = piVar7 == piVar2;
  if (bVar13) {
    iVar8 = 1;
  }
  uVar6 = (undefined1)iVar8;
  if (!bVar13) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar6;
  if (!bVar13) {
    do {
      piVar3 = (int *)piVar2[2];
      if ((char)piVar3[3] != '\0') break;
      piVar9 = (int *)piVar3[2];
      piVar5 = (int *)*piVar9;
      if (piVar3 == piVar5) {
        piVar5 = (int *)piVar9[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar3 != piVar2) {
            piVar2 = (int *)piVar3[1];
            iVar8 = *piVar2;
            piVar3[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar2[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar3 == piVar7) {
              *piVar9 = (int)piVar2;
            }
            if (piVar3 != piVar7) {
              piVar9[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar3;
            piVar3[2] = (int)piVar2;
            piVar9 = (int *)piVar2[2];
            piVar3 = piVar2;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar10 = *piVar9;
          iVar8 = *(int *)(iVar10 + 4);
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          piVar2 = (int *)piVar9[2];
          *(int **)(iVar10 + 8) = piVar2;
          piVar7 = (int *)*piVar2;
          if (piVar7 == piVar9) {
            *piVar2 = iVar10;
          }
          if (piVar7 != piVar9) {
            piVar2[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar9;
          piVar9[2] = iVar10;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar3 == piVar2) {
          iVar8 = piVar2[1];
          *piVar3 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar3;
            piVar9 = (int *)piVar3[2];
          }
          piVar2[2] = (int)piVar9;
          piVar7 = (int *)*piVar9;
          if (piVar3 == piVar7) {
            *piVar9 = (int)piVar2;
          }
          if (piVar3 != piVar7) {
            piVar9[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar3;
          piVar3[2] = (int)piVar2;
          piVar9 = (int *)piVar2[2];
          piVar3 = piVar2;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(undefined1 *)(piVar9 + 3) = 0;
        piVar2 = (int *)piVar9[1];
        iVar8 = *piVar2;
        piVar9[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar9;
        }
        puVar4 = (undefined4 *)piVar9[2];
        piVar2[2] = (int)puVar4;
        piVar7 = (int *)*puVar4;
        if (piVar7 == piVar9) {
          *puVar4 = piVar2;
        }
        if (piVar7 != piVar9) {
          puVar4[1] = piVar2;
        }
        *piVar2 = (int)piVar9;
        piVar9[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar7 == piVar9;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar2 = piVar9;
    } while (piVar7 != piVar9);
  }
  unaff_r5 = *unaff_r9;
  unaff_r11[2] = unaff_r11[2] + 1;
LAB_0c3b74da:
  FUN_0c36d984(unaff_r5,7,0);
  uVar12 = *unaff_r9;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      FUN_0c36d428(uVar12,0x2cb71868);
    }
    *unaff_r9 = uVar12;
    if (piRam2010a1ec == (int *)0x0) {
      piVar7 = (int *)0x2010a1ec;
      piVar2 = piVar7;
    }
    else {
      uVar11 = piRam2010a1ec[4];
      piVar7 = (int *)0x2010a1ec;
      bVar13 = uVar11 <= uVar12;
      piVar3 = piRam2010a1ec;
      piVar2 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3b76d6;
      while (piVar7 = piVar3, piVar3 = (int *)*piVar7, piVar2 = piVar7, piVar3 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar3[4];
          bVar13 = uVar11 <= uVar12;
          piVar2 = piVar3;
          if (!bVar13) break;
LAB_0c3b76d6:
          if (!bVar13 || uVar12 == uVar11) {
            if (*piVar7 == 0) goto LAB_0c3b76e4;
            goto LAB_0c3b74ee;
          }
          piVar3 = (int *)piVar2[1];
          piVar7 = piVar2 + 1;
          if (piVar3 == (int *)0x0) {
            piVar7 = piVar2 + 1;
            goto LAB_0c3b76e4;
          }
        }
      }
    }
LAB_0c3b76e4:
    *(int **)(unaff_r7 + 4) = piVar7;
    piVar7 = (int *)FUN_0c689664(0x14);
    puVar4 = *(undefined4 **)(unaff_r7 + 4);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = uVar12;
    piVar7[2] = (int)piVar2;
    *puVar4 = piVar7;
    piVar2 = piRam2010a1ec;
    piVar3 = (int *)*piRam2010a1e8;
    if (piVar3 != (int *)0x0) {
      piVar7 = (int *)*puVar4;
      piRam2010a1e8 = piVar3;
    }
    bVar13 = piRam2010a1ec == piVar7;
    if (bVar13) {
      piVar3 = (int *)0x1;
    }
    uVar6 = SUB41(piVar3,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar3 = (int *)piVar7[2];
        if ((char)piVar3[3] != '\0') break;
        piVar9 = (int *)piVar3[2];
        piVar5 = (int *)*piVar9;
        if (piVar3 == piVar5) {
          piVar5 = (int *)piVar9[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if (piVar7 != (int *)*piVar3) {
              piVar2 = (int *)piVar3[1];
              iVar8 = *piVar2;
              piVar3[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar3;
                piVar9 = (int *)piVar3[2];
              }
              piVar2[2] = (int)piVar9;
              piVar7 = (int *)*piVar9;
              if (piVar3 == piVar7) {
                *piVar9 = (int)piVar2;
              }
              if (piVar3 != piVar7) {
                piVar9[1] = (int)piVar2;
              }
              *piVar2 = (int)piVar3;
              piVar3[2] = (int)piVar2;
              piVar9 = (int *)piVar2[2];
              piVar3 = piVar2;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar10 = *piVar9;
            iVar8 = *(int *)(iVar10 + 4);
            *piVar9 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
            }
            piVar2 = (int *)piVar9[2];
            *(int **)(iVar10 + 8) = piVar2;
            piVar7 = (int *)*piVar2;
            if (piVar7 == piVar9) {
              *piVar2 = iVar10;
            }
            if (piVar7 != piVar9) {
              piVar2[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar9;
            piVar9[2] = iVar10;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar2 = (int *)*piVar3;
          if (piVar7 == piVar2) {
            iVar8 = piVar2[1];
            *piVar3 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar2[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar3 == piVar7) {
              *piVar9 = (int)piVar2;
            }
            if (piVar3 != piVar7) {
              piVar9[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar3;
            piVar3[2] = (int)piVar2;
            piVar9 = (int *)piVar2[2];
            piVar3 = piVar2;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(piVar9 + 3) = 0;
          piVar2 = (int *)piVar9[1];
          iVar8 = *piVar2;
          piVar9[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          puVar4 = (undefined4 *)piVar9[2];
          piVar2[2] = (int)puVar4;
          piVar7 = (int *)*puVar4;
          if (piVar7 == piVar9) {
            *puVar4 = piVar2;
          }
          if (piVar7 != piVar9) {
            puVar4[1] = piVar2;
          }
          *piVar2 = (int)piVar9;
          piVar9[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar2 == piVar9;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar7 = piVar9;
      } while (piVar2 != piVar9);
    }
    uVar12 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b74ee:
  FUN_0c36d984(uVar12,0x16);
  *(undefined1 *)(unaff_r8 + 0x19) = 0;
  FUN_0c36f560();
  uVar1 = FUN_0c36f580();
  *(undefined4 *)(unaff_r8 + 0x30) = uVar1;
  FUN_0c130d20(6,0x2cb7a358,0x2cb79628);
  return;
}


