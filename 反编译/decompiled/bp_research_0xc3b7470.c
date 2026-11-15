/* bp_research @ 0xc3b7470 */

undefined4 bp_research(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint *unaff_r6;
  int unaff_r8;
  bool bVar14;
  
  iVar11 = *(int *)(*(int *)(param_1 + 8) + 8);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xc) = 1;
  piVar7 = *(int **)(iVar11 + 4);
  *(undefined1 *)(iVar11 + 0xc) = 0;
  iVar4 = *piVar7;
  *(int *)(iVar11 + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = iVar11;
  }
  piVar5 = *(int **)(iVar11 + 8);
  piVar7[2] = (int)piVar5;
  iVar4 = *piVar5;
  if (iVar11 == iVar4) {
    *piVar5 = (int)piVar7;
  }
  if (iVar11 != iVar4) {
    piVar5[1] = (int)piVar7;
  }
  *piVar7 = iVar11;
  *(int **)(iVar11 + 8) = piVar7;
  uVar13 = *unaff_r6;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  func_0x0c36d9d8(uVar13,10,0);
  uVar13 = *unaff_r6;
  if (uVar13 == 0) {
    uVar13 = func_0x0c6896b8(0x6c);
    if (uVar13 != 0) {
      func_0x0c36d47c(uVar13,uRam0c3b7284);
    }
    piVar7 = piRam0c3b7288;
    *unaff_r6 = uVar13;
    if ((int *)piVar7[1] == (int *)0x0) {
      piVar6 = piVar7 + 1;
      piVar5 = piVar6;
    }
    else {
      piVar12 = (int *)piVar7[1];
      piVar5 = piVar7 + 1;
      do {
        while( true ) {
          piVar6 = piVar12;
          uVar9 = piVar6[4];
          if (uVar9 <= uVar13) break;
          piVar12 = (int *)*piVar6;
          piVar5 = piVar6;
          if ((int *)*piVar6 == (int *)0x0) goto code_r0x0c3b718a;
        }
        if (uVar9 > uVar13 || uVar13 == uVar9) {
          if (*piVar5 == 0) goto code_r0x0c3b718a;
          goto code_r0x0c3b6fb4;
        }
        piVar5 = piVar6 + 1;
        piVar12 = (int *)piVar6[1];
      } while ((int *)piVar6[1] != (int *)0x0);
      piVar5 = piVar6 + 1;
    }
code_r0x0c3b718a:
    puVar2 = (undefined4 *)func_0x0c6896b8(0x14);
    puVar2[2] = piVar6;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[4] = uVar13;
    *piVar5 = (int)puVar2;
    iVar4 = *(int *)*piVar7;
    if (iVar4 != 0) {
      *piVar7 = iVar4;
    }
    piVar5 = (int *)*piVar5;
    piVar12 = (int *)piVar7[1];
    bVar14 = piVar12 == piVar5;
    if (bVar14) {
      iVar4 = 1;
    }
    uVar8 = (undefined1)iVar4;
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar8;
    if (!bVar14) {
      do {
        piVar6 = (int *)piVar5[2];
        if ((char)piVar6[3] != '\0') break;
        piVar10 = (int *)piVar6[2];
        piVar3 = (int *)*piVar10;
        if (piVar6 == piVar3) {
          piVar3 = (int *)piVar10[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            piVar12 = (int *)*piVar6;
            if (piVar5 != (int *)*piVar6) {
              piVar5 = (int *)piVar6[1];
              iVar4 = *piVar5;
              piVar6[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar6;
                piVar10 = (int *)piVar6[2];
              }
              piVar5[2] = (int)piVar10;
              piVar12 = (int *)*piVar10;
              if (piVar6 == piVar12) {
                *piVar10 = (int)piVar5;
              }
              if (piVar6 != piVar12) {
                piVar10[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar6;
              piVar6[2] = (int)piVar5;
              piVar12 = piVar6;
            }
            piVar5 = *(int **)(piVar12[2] + 8);
            *(undefined1 *)(piVar12[2] + 0xc) = 1;
            iVar11 = *piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
            }
            piVar6 = (int *)piVar5[2];
            *(int **)(iVar11 + 8) = piVar6;
            piVar12 = (int *)*piVar6;
            if (piVar5 == piVar12) {
              *piVar6 = iVar11;
            }
            if (piVar5 != piVar12) {
              piVar6[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar5;
            piVar5[2] = iVar11;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar12 = (int *)*piVar6;
          if (piVar5 == piVar12) {
            iVar4 = piVar12[1];
            *piVar6 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
              piVar10 = (int *)piVar6[2];
            }
            piVar12[2] = (int)piVar10;
            piVar5 = (int *)*piVar10;
            if (piVar6 == piVar5) {
              *piVar10 = (int)piVar12;
            }
            if (piVar6 != piVar5) {
              piVar10[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar6;
            piVar6[2] = (int)piVar12;
            piVar5 = piVar6;
          }
          iVar11 = *(int *)(piVar5[2] + 8);
          *(undefined1 *)(piVar5[2] + 0xc) = 1;
          piVar5 = *(int **)(iVar11 + 4);
          *(undefined1 *)(iVar11 + 0xc) = 0;
          iVar4 = *piVar5;
          *(int *)(iVar11 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar11;
          }
          piVar12 = *(int **)(iVar11 + 8);
          piVar5[2] = (int)piVar12;
          iVar4 = *piVar12;
          if (iVar11 == iVar4) {
            *piVar12 = (int)piVar5;
          }
          if (iVar11 != iVar4) {
            piVar12[1] = (int)piVar5;
          }
          *piVar5 = iVar11;
          *(int **)(iVar11 + 8) = piVar5;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar12 == piVar10;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar5 = piVar10;
      } while (piVar12 != piVar10);
    }
    uVar13 = *unaff_r6;
    piVar7[2] = piVar7[2] + 1;
  }
code_r0x0c3b6fb4:
  uVar1 = func_0x0c1316b8(0);
  func_0x0c36d9d8(uVar13,0xb,uVar1);
  return 0;
}

