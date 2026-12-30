// FUN_0c3b727c @ 0xc3b727c  (thumb)

undefined4 FUN_0c3b727c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *unaff_r4;
  int *piVar12;
  uint unaff_r5;
  uint *unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  bool bVar13;
  
  do {
    while( true ) {
      piVar3 = unaff_r4;
      uVar9 = piVar3[4];
      if (uVar9 <= unaff_r5) break;
      unaff_r4 = (int *)*piVar3;
      unaff_r9 = piVar3;
      if ((int *)*piVar3 == (int *)0x0) goto LAB_0c3b7284;
    }
    if (uVar9 > unaff_r5 || unaff_r5 == uVar9) {
      if (*unaff_r9 == 0) goto LAB_0c3b7284;
      goto LAB_0c3b70ba;
    }
    unaff_r9 = piVar3 + 1;
    unaff_r4 = (int *)piVar3[1];
  } while ((int *)piVar3[1] != (int *)0x0);
  unaff_r9 = piVar3 + 1;
LAB_0c3b7284:
  puVar2 = (undefined4 *)FUN_0c689664(0x14);
  puVar2[2] = piVar3;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = unaff_r5;
  *unaff_r9 = (int)puVar2;
  iVar10 = *(int *)*unaff_r8;
  if (iVar10 != 0) {
    *unaff_r8 = iVar10;
  }
  piVar3 = (int *)*unaff_r9;
  piVar12 = (int *)unaff_r8[1];
  bVar13 = piVar12 == piVar3;
  if (bVar13) {
    iVar10 = 1;
  }
  uVar7 = (undefined1)iVar10;
  if (!bVar13) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar7;
  if (!bVar13) {
    do {
      piVar5 = (int *)piVar3[2];
      if ((char)piVar5[3] != '\0') break;
      piVar11 = (int *)piVar5[2];
      piVar4 = (int *)*piVar11;
      if (piVar5 == piVar4) {
        piVar4 = (int *)piVar11[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar5 != piVar3) {
            piVar3 = (int *)piVar5[1];
            iVar10 = *piVar3;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar3[2] = (int)piVar11;
            piVar12 = (int *)*piVar11;
            if (piVar5 == piVar12) {
              *piVar11 = (int)piVar3;
            }
            if (piVar5 != piVar12) {
              piVar11[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar5;
            piVar5[2] = (int)piVar3;
            piVar3 = piVar5;
          }
          piVar12 = *(int **)(piVar3[2] + 8);
          *(undefined1 *)(piVar3[2] + 0xc) = 1;
          iVar6 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar10 = *(int *)(iVar6 + 4);
          *piVar12 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar12;
          }
          piVar5 = (int *)piVar12[2];
          *(int **)(iVar6 + 8) = piVar5;
          piVar3 = (int *)*piVar5;
          if (piVar12 == piVar3) {
            *piVar5 = iVar6;
          }
          if (piVar12 != piVar3) {
            piVar5[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar12;
          piVar12[2] = iVar6;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar5 == piVar3) {
          iVar10 = piVar3[1];
          *piVar5 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar5;
            piVar11 = (int *)piVar5[2];
          }
          piVar3[2] = (int)piVar11;
          piVar12 = (int *)*piVar11;
          if (piVar5 == piVar12) {
            *piVar11 = (int)piVar3;
          }
          if (piVar5 != piVar12) {
            piVar11[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar5;
          piVar5[2] = (int)piVar3;
          piVar3 = piVar5;
        }
        iVar6 = *(int *)(piVar3[2] + 8);
        *(undefined1 *)(piVar3[2] + 0xc) = 1;
        piVar3 = *(int **)(iVar6 + 4);
        *(undefined1 *)(iVar6 + 0xc) = 0;
        iVar10 = *piVar3;
        *(int *)(iVar6 + 4) = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 8) = iVar6;
        }
        piVar12 = *(int **)(iVar6 + 8);
        piVar3[2] = (int)piVar12;
        iVar10 = *piVar12;
        if (iVar6 == iVar10) {
          *piVar12 = (int)piVar3;
        }
        if (iVar6 != iVar10) {
          piVar12[1] = (int)piVar3;
        }
        *piVar3 = iVar6;
        *(int **)(iVar6 + 8) = piVar3;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar12 == piVar11;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar3 = piVar11;
    } while (piVar12 != piVar11);
  }
  unaff_r5 = *unaff_r6;
  unaff_r8[2] = unaff_r8[2] + 1;
LAB_0c3b70ba:
  FUN_0c36d984(unaff_r5,10,0);
  uVar9 = *unaff_r6;
  if (uVar9 == 0) {
    uVar9 = FUN_0c689664(0x6c);
    if (uVar9 != 0) {
      FUN_0c36d428(uVar9,0x2cb71868);
    }
    *unaff_r6 = uVar9;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar3 = piVar5;
    }
    else {
      piVar12 = piRam2010a1ec;
      piVar3 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar5 = piVar12;
          uVar8 = piVar5[4];
          if (uVar8 <= uVar9) break;
          piVar12 = (int *)*piVar5;
          piVar3 = piVar5;
          if ((int *)*piVar5 == (int *)0x0) goto LAB_0c3b7136;
        }
        if (uVar8 > uVar9 || uVar9 == uVar8) {
          if (*piVar3 == 0) goto LAB_0c3b7136;
          goto LAB_0c3b6f60;
        }
        piVar3 = piVar5 + 1;
        piVar12 = (int *)piVar5[1];
      } while ((int *)piVar5[1] != (int *)0x0);
      piVar3 = piVar5 + 1;
    }
LAB_0c3b7136:
    puVar2 = (undefined4 *)FUN_0c689664(0x14);
    puVar2[2] = piVar5;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[4] = uVar9;
    *piVar3 = (int)puVar2;
    piVar12 = piRam2010a1ec;
    piVar5 = (int *)*piRam2010a1e8;
    if (piVar5 != (int *)0x0) {
      piRam2010a1e8 = piVar5;
    }
    piVar3 = (int *)*piVar3;
    bVar13 = piRam2010a1ec == piVar3;
    if (bVar13) {
      piVar5 = (int *)0x1;
    }
    uVar7 = SUB41(piVar5,0);
    if (!bVar13) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar7;
    if (!bVar13) {
      do {
        piVar5 = (int *)piVar3[2];
        if ((char)piVar5[3] != '\0') break;
        piVar11 = (int *)piVar5[2];
        piVar4 = (int *)*piVar11;
        if (piVar5 == piVar4) {
          piVar4 = (int *)piVar11[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            piVar12 = (int *)*piVar5;
            if (piVar3 != (int *)*piVar5) {
              piVar3 = (int *)piVar5[1];
              iVar10 = *piVar3;
              piVar5[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar5;
                piVar11 = (int *)piVar5[2];
              }
              piVar3[2] = (int)piVar11;
              piVar12 = (int *)*piVar11;
              if (piVar5 == piVar12) {
                *piVar11 = (int)piVar3;
              }
              if (piVar5 != piVar12) {
                piVar11[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar5;
              piVar5[2] = (int)piVar3;
              piVar12 = piVar5;
            }
            piVar3 = *(int **)(piVar12[2] + 8);
            *(undefined1 *)(piVar12[2] + 0xc) = 1;
            iVar6 = *piVar3;
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar10 = *(int *)(iVar6 + 4);
            *piVar3 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar3;
            }
            piVar5 = (int *)piVar3[2];
            *(int **)(iVar6 + 8) = piVar5;
            piVar12 = (int *)*piVar5;
            if (piVar3 == piVar12) {
              *piVar5 = iVar6;
            }
            if (piVar3 != piVar12) {
              piVar5[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar3;
            piVar3[2] = iVar6;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar12 = (int *)*piVar5;
          if (piVar3 == piVar12) {
            iVar10 = piVar12[1];
            *piVar5 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar12[2] = (int)piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar5 == piVar3) {
              *piVar11 = (int)piVar12;
            }
            if (piVar5 != piVar3) {
              piVar11[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar5;
            piVar5[2] = (int)piVar12;
            piVar3 = piVar5;
          }
          iVar6 = *(int *)(piVar3[2] + 8);
          *(undefined1 *)(piVar3[2] + 0xc) = 1;
          piVar3 = *(int **)(iVar6 + 4);
          *(undefined1 *)(iVar6 + 0xc) = 0;
          iVar10 = *piVar3;
          *(int *)(iVar6 + 4) = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 8) = iVar6;
          }
          piVar12 = *(int **)(iVar6 + 8);
          piVar3[2] = (int)piVar12;
          iVar10 = *piVar12;
          if (iVar6 == iVar10) {
            *piVar12 = (int)piVar3;
          }
          if (iVar6 != iVar10) {
            piVar12[1] = (int)piVar3;
          }
          *piVar3 = iVar6;
          *(int **)(iVar6 + 8) = piVar3;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar12 == piVar11;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar3 = piVar11;
      } while (piVar12 != piVar11);
    }
    uVar9 = *unaff_r6;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b6f60:
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(uVar9,0xb,uVar1);
  return 0;
}


