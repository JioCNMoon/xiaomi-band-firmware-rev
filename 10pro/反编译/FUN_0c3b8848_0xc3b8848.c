// FUN_0c3b8848 @ 0xc3b8848  (thumb)

void FUN_0c3b8848(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 in_r3;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  bool bVar12;
  
  *unaff_r10 = in_r3;
  piVar1 = (int *)*unaff_r9;
  piVar10 = (int *)unaff_r10[1];
  bVar12 = piVar10 == piVar1;
  if (bVar12) {
    in_r3 = 1;
  }
  uVar6 = (undefined1)in_r3;
  if (!bVar12) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar6;
  if (!bVar12) {
    do {
      piVar4 = (int *)piVar1[2];
      if ((char)piVar4[3] != '\0') break;
      piVar7 = (int *)piVar4[2];
      piVar3 = (int *)*piVar7;
      if (piVar4 == piVar3) {
        piVar3 = (int *)piVar7[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar4 != piVar1) {
            piVar1 = (int *)piVar4[1];
            iVar2 = *piVar1;
            piVar4[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar4;
              piVar7 = (int *)piVar4[2];
            }
            piVar1[2] = (int)piVar7;
            piVar10 = (int *)*piVar7;
            if (piVar4 == piVar10) {
              *piVar7 = (int)piVar1;
            }
            if (piVar4 != piVar10) {
              piVar7[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar4;
            piVar4[2] = (int)piVar1;
            piVar7 = (int *)piVar1[2];
            piVar4 = piVar1;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar8 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar2 = *(int *)(iVar8 + 4);
          *piVar7 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          piVar10 = (int *)piVar7[2];
          *(int **)(iVar8 + 8) = piVar10;
          piVar1 = (int *)*piVar10;
          if (piVar1 == piVar7) {
            *piVar10 = iVar8;
          }
          if (piVar1 != piVar7) {
            piVar10[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar7;
          piVar7[2] = iVar8;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar4 == piVar1) {
          iVar2 = piVar1[1];
          *piVar4 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar4;
            piVar7 = (int *)piVar4[2];
          }
          piVar1[2] = (int)piVar7;
          piVar10 = (int *)*piVar7;
          if (piVar4 == piVar10) {
            *piVar7 = (int)piVar1;
          }
          if (piVar4 != piVar10) {
            piVar7[1] = (int)piVar1;
          }
          piVar1[1] = (int)piVar4;
          piVar4[2] = (int)piVar1;
          piVar7 = (int *)piVar1[2];
          piVar4 = piVar1;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar1 = (int *)piVar7[1];
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar2 = *piVar1;
        piVar7[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar7;
        }
        puVar5 = (undefined4 *)piVar7[2];
        piVar1[2] = (int)puVar5;
        piVar10 = (int *)*puVar5;
        if (piVar10 == piVar7) {
          *puVar5 = piVar1;
        }
        if (piVar10 != piVar7) {
          puVar5[1] = piVar1;
        }
        *piVar1 = (int)piVar7;
        piVar7[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar10 == piVar7;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar1 = piVar7;
    } while (piVar10 != piVar7);
  }
  uVar11 = *unaff_r8;
  unaff_r10[2] = unaff_r10[2] + 1;
  FUN_0c36dc04(uVar11,3,0);
  uVar11 = *unaff_r8;
  if (uVar11 == 0) {
    uVar11 = FUN_0c689664(0x10);
    if (uVar11 != 0) {
      FUN_0c36dbac(uVar11,0x2cb718c0);
    }
    *unaff_r8 = uVar11;
    if (piRam2010a1ec == (int *)0x0) {
      piVar1 = (int *)0x2010a1ec;
      piVar10 = piVar1;
    }
    else {
      uVar9 = piRam2010a1ec[4];
      piVar10 = (int *)0x2010a1ec;
      bVar12 = uVar9 <= uVar11;
      piVar1 = piRam2010a1ec;
      if (bVar12) goto LAB_0c3b8950;
      while (piVar4 = (int *)*piVar1, piVar10 = piVar1, piVar4 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar4[4];
          bVar12 = uVar9 <= uVar11;
          piVar1 = piVar4;
          if (!bVar12) break;
LAB_0c3b8950:
          if (!bVar12 || uVar11 == uVar9) {
            if (*piVar10 == 0) goto LAB_0c3b8962;
            goto LAB_0c3b877c;
          }
          piVar4 = (int *)piVar1[1];
          piVar10 = piVar1 + 1;
          if (piVar4 == (int *)0x0) {
            piVar10 = piVar1 + 1;
            goto LAB_0c3b8962;
          }
        }
      }
    }
LAB_0c3b8962:
    piVar4 = (int *)FUN_0c689664(0x14);
    piVar4[4] = uVar11;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = (int)piVar1;
    *piVar10 = (int)piVar4;
    piVar1 = piRam2010a1ec;
    piVar3 = (int *)*piRam2010a1e8;
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)*piVar10;
      piRam2010a1e8 = piVar3;
    }
    bVar12 = piRam2010a1ec == piVar4;
    if (bVar12) {
      piVar3 = (int *)0x1;
    }
    uVar6 = SUB41(piVar3,0);
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar10 = (int *)piVar4[2];
        if ((char)piVar10[3] != '\0') break;
        piVar7 = (int *)piVar10[2];
        piVar3 = (int *)*piVar7;
        if (piVar10 == piVar3) {
          piVar3 = (int *)piVar7[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar4 != (int *)*piVar10) {
              piVar1 = (int *)piVar10[1];
              iVar2 = *piVar1;
              piVar10[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar10;
                piVar7 = (int *)piVar10[2];
              }
              piVar1[2] = (int)piVar7;
              piVar4 = (int *)*piVar7;
              if (piVar10 == piVar4) {
                *piVar7 = (int)piVar1;
              }
              if (piVar10 != piVar4) {
                piVar7[1] = (int)piVar1;
              }
              *piVar1 = (int)piVar10;
              piVar10[2] = (int)piVar1;
              piVar7 = (int *)piVar1[2];
              piVar10 = piVar1;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            iVar8 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar2 = *(int *)(iVar8 + 4);
            *piVar7 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar7;
            }
            piVar10 = (int *)piVar7[2];
            *(int **)(iVar8 + 8) = piVar10;
            piVar1 = (int *)*piVar10;
            if (piVar1 == piVar7) {
              *piVar10 = iVar8;
            }
            if (piVar1 != piVar7) {
              piVar10[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar7;
            piVar7[2] = iVar8;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar1 = (int *)*piVar10;
          if (piVar4 == piVar1) {
            iVar2 = piVar1[1];
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
              piVar7 = (int *)piVar10[2];
            }
            piVar1[2] = (int)piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar10 == piVar4) {
              *piVar7 = (int)piVar1;
            }
            if (piVar10 != piVar4) {
              piVar7[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar10;
            piVar10[2] = (int)piVar1;
            piVar7 = (int *)piVar1[2];
            piVar10 = piVar1;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar1 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar2 = *piVar1;
          piVar7[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          puVar5 = (undefined4 *)piVar7[2];
          piVar1[2] = (int)puVar5;
          piVar10 = (int *)*puVar5;
          if (piVar10 == piVar7) {
            *puVar5 = piVar1;
          }
          if (piVar10 != piVar7) {
            puVar5[1] = piVar1;
          }
          *piVar1 = (int)piVar7;
          piVar7[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar1 == piVar7;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar4 = piVar7;
      } while (piVar1 != piVar7);
    }
    uVar11 = *unaff_r8;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b877c:
  FUN_0c36dc04(uVar11,1);
  return;
}


