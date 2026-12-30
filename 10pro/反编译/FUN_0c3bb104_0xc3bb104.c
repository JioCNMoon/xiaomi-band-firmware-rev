// FUN_0c3bb104 @ 0xc3bb104  (thumb)

void FUN_0c3bb104(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  int *in_r3;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  int *piVar11;
  uint uVar12;
  uint unaff_r5;
  undefined1 unaff_r6;
  int unaff_r8;
  uint *unaff_r9;
  int *unaff_r10;
  bool bVar13;
  
  while (piVar11 = unaff_r4, in_r3 != (int *)0x0) {
    while (unaff_r4 = in_r3, (uint)unaff_r4[4] <= unaff_r5) {
      if (unaff_r5 <= (uint)unaff_r4[4]) {
        if (*piVar11 == 0) goto LAB_0c3bb268;
        goto LAB_0c3bb096;
      }
      piVar11 = unaff_r4 + 1;
      in_r3 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) {
        piVar11 = unaff_r4 + 1;
        goto LAB_0c3bb268;
      }
    }
    in_r3 = (int *)*unaff_r4;
  }
LAB_0c3bb268:
  piVar2 = (int *)FUN_0c689664(0x14);
  piVar2[4] = unaff_r5;
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = (int)unaff_r4;
  *piVar11 = (int)piVar2;
  iVar8 = *(int *)*unaff_r10;
  if (iVar8 != 0) {
    *unaff_r10 = iVar8;
    piVar2 = (int *)*piVar11;
  }
  piVar11 = (int *)unaff_r10[1];
  bVar13 = piVar11 == piVar2;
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
      piVar5 = (int *)piVar2[2];
      if ((char)piVar5[3] != '\0') break;
      piVar9 = (int *)piVar5[2];
      piVar3 = (int *)*piVar9;
      if (piVar5 == piVar3) {
        piVar3 = (int *)piVar9[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar5 != piVar2) {
            piVar11 = (int *)piVar5[1];
            iVar8 = *piVar11;
            piVar5[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar11[2] = (int)piVar9;
            piVar2 = (int *)*piVar9;
            if (piVar5 == piVar2) {
              *piVar9 = (int)piVar11;
            }
            if (piVar5 != piVar2) {
              piVar9[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar5;
            piVar5[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar5 = piVar11;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar10 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *(int *)(iVar10 + 4);
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          piVar11 = (int *)piVar9[2];
          *(int **)(iVar10 + 8) = piVar11;
          piVar2 = (int *)*piVar11;
          if (piVar2 == piVar9) {
            *piVar11 = iVar10;
          }
          if (piVar2 != piVar9) {
            piVar11[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar9;
          piVar9[2] = iVar10;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar5 == piVar2) {
          iVar8 = piVar2[1];
          *piVar5 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar5;
            piVar9 = (int *)piVar5[2];
          }
          piVar2[2] = (int)piVar9;
          piVar11 = (int *)*piVar9;
          if (piVar5 == piVar11) {
            *piVar9 = (int)piVar2;
          }
          if (piVar5 != piVar11) {
            piVar9[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar5;
          piVar5[2] = (int)piVar2;
          piVar9 = (int *)piVar2[2];
          piVar5 = piVar2;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar11 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar8 = *piVar11;
        piVar9[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar9;
        }
        puVar4 = (undefined4 *)piVar9[2];
        piVar11[2] = (int)puVar4;
        piVar2 = (int *)*puVar4;
        if (piVar2 == piVar9) {
          *puVar4 = piVar11;
        }
        if (piVar2 != piVar9) {
          puVar4[1] = piVar11;
        }
        *piVar11 = (int)piVar9;
        piVar9[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar11 == piVar9;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar2 = piVar9;
    } while (piVar11 != piVar9);
  }
  unaff_r5 = *unaff_r9;
  unaff_r10[2] = unaff_r10[2] + 1;
LAB_0c3bb096:
  FUN_0c36d984(unaff_r5,0x14);
  uVar12 = *unaff_r9;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      FUN_0c36d428(uVar12,0x2cb71868);
    }
    *unaff_r9 = uVar12;
    if (piRam2010a1ec == (int *)0x0) {
      piVar11 = (int *)0x2010a1ec;
      piVar2 = piVar11;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar2 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar12;
      piVar11 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3bb15e;
      while (piVar5 = (int *)*piVar11, piVar2 = piVar11, piVar5 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar5[4];
          bVar13 = uVar7 <= uVar12;
          piVar11 = piVar5;
          if (!bVar13) break;
LAB_0c3bb15e:
          if (!bVar13 || uVar12 == uVar7) {
            if (*piVar2 == 0) goto LAB_0c3bb178;
            goto LAB_0c3bb0a8;
          }
          piVar5 = (int *)piVar11[1];
          piVar2 = piVar11 + 1;
          if (piVar5 == (int *)0x0) {
            piVar2 = piVar11 + 1;
            goto LAB_0c3bb178;
          }
        }
      }
    }
LAB_0c3bb178:
    piVar5 = (int *)FUN_0c689664(0x14);
    piVar5[4] = uVar12;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[2] = (int)piVar11;
    *piVar2 = (int)piVar5;
    piVar11 = piRam2010a1ec;
    piVar3 = (int *)*piRam2010a1e8;
    if (piVar3 != (int *)0x0) {
      piVar5 = (int *)*piVar2;
      piRam2010a1e8 = piVar3;
    }
    bVar13 = piRam2010a1ec == piVar5;
    if (bVar13) {
      piVar3 = (int *)0x1;
    }
    uVar6 = SUB41(piVar3,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar2 = (int *)piVar5[2];
        if ((char)piVar2[3] != '\0') break;
        piVar9 = (int *)piVar2[2];
        piVar3 = (int *)*piVar9;
        if (piVar2 == piVar3) {
          piVar3 = (int *)piVar9[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar5 != (int *)*piVar2) {
              piVar11 = (int *)piVar2[1];
              iVar8 = *piVar11;
              piVar2[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar2;
                piVar9 = (int *)piVar2[2];
              }
              piVar11[2] = (int)piVar9;
              piVar5 = (int *)*piVar9;
              if (piVar2 == piVar5) {
                *piVar9 = (int)piVar11;
              }
              if (piVar2 != piVar5) {
                piVar9[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar2;
              piVar2[2] = (int)piVar11;
              piVar9 = (int *)piVar11[2];
              piVar2 = piVar11;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            iVar10 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar8 = *(int *)(iVar10 + 4);
            *piVar9 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
            }
            piVar11 = (int *)piVar9[2];
            *(int **)(iVar10 + 8) = piVar11;
            piVar2 = (int *)*piVar11;
            if (piVar2 == piVar9) {
              *piVar11 = iVar10;
            }
            if (piVar2 != piVar9) {
              piVar11[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar9;
            piVar9[2] = iVar10;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar11 = (int *)*piVar2;
          if (piVar5 == piVar11) {
            iVar8 = piVar11[1];
            *piVar2 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar2;
              piVar9 = (int *)piVar2[2];
            }
            piVar11[2] = (int)piVar9;
            piVar5 = (int *)*piVar9;
            if (piVar2 == piVar5) {
              *piVar9 = (int)piVar11;
            }
            if (piVar2 != piVar5) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar2;
            piVar2[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar2 = piVar11;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar11 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *piVar11;
          piVar9[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          puVar4 = (undefined4 *)piVar9[2];
          piVar11[2] = (int)puVar4;
          piVar2 = (int *)*puVar4;
          if (piVar2 == piVar9) {
            *puVar4 = piVar11;
          }
          if (piVar2 != piVar9) {
            puVar4[1] = piVar11;
          }
          *piVar11 = (int)piVar9;
          piVar9[2] = (int)piVar11;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar11 == piVar9;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar5 = piVar9;
      } while (piVar11 != piVar9);
    }
    uVar12 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3bb0a8:
  FUN_0c131664(0);
  uVar1 = FUN_0c36f574();
  FUN_0c36d984(uVar12,0x15,uVar1);
  *(undefined1 *)(unaff_r8 + 0x24) = unaff_r6;
  FUN_0c130d20(6,0x2cb7a7a0,0x2cb7a74c,0x2cb7a4a8);
  return;
}


