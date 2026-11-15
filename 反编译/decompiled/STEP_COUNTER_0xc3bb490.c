/* STEP_COUNTER @ 0xc3bb490 */

void STEP_COUNTER(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined1 unaff_r6;
  int unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  int *in_r12;
  bool bVar14;
  
  *(undefined1 *)(param_3 + 0xc) = 1;
  iVar12 = *in_r12;
  *(undefined1 *)(in_r12 + 3) = 0;
  iVar6 = *(int *)(iVar12 + 4);
  *in_r12 = iVar6;
  if (iVar6 != 0) {
    *(int **)(iVar6 + 8) = in_r12;
  }
  piVar3 = (int *)in_r12[2];
  *(int **)(iVar12 + 8) = piVar3;
  piVar7 = (int *)*piVar3;
  if (piVar7 == in_r12) {
    *piVar3 = iVar12;
  }
  if (piVar7 != in_r12) {
    piVar3[1] = iVar12;
  }
  *(int **)(iVar12 + 4) = in_r12;
  in_r12[2] = iVar12;
  uVar13 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  func_0x0c36d9d8(uVar13,0x14);
  uVar13 = *unaff_r9;
  if (uVar13 == 0) {
    uVar13 = func_0x0c6896b8(0x6c);
    if (uVar13 != 0) {
      func_0x0c36d47c(uVar13,uRam0c3bb3cc);
    }
    piVar3 = piRam0c3bb3d4;
    *unaff_r9 = uVar13;
    piVar7 = (int *)piVar3[1];
    if (piVar7 == (int *)0x0) {
      piVar7 = piVar3 + 1;
      piVar5 = piVar7;
    }
    else {
      uVar9 = piVar7[4];
      piVar5 = piVar3 + 1;
      bVar14 = uVar9 <= uVar13;
      if (bVar14) goto code_r0x0c3bb1b2;
      while (piVar10 = (int *)*piVar7, piVar5 = piVar7, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar14 = uVar9 <= uVar13;
          piVar7 = piVar10;
          if (!bVar14) break;
code_r0x0c3bb1b2:
          if (!bVar14 || uVar13 == uVar9) {
            if (*piVar5 == 0) goto code_r0x0c3bb1cc;
            goto code_r0x0c3bb0fc;
          }
          piVar10 = (int *)piVar7[1];
          piVar5 = piVar7 + 1;
          if (piVar10 == (int *)0x0) {
            piVar5 = piVar7 + 1;
            goto code_r0x0c3bb1cc;
          }
        }
      }
    }
code_r0x0c3bb1cc:
    piVar10 = (int *)func_0x0c6896b8(0x14);
    piVar10[4] = uVar13;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar7;
    *piVar5 = (int)piVar10;
    iVar6 = *(int *)*piVar3;
    if (iVar6 != 0) {
      *piVar3 = iVar6;
      piVar10 = (int *)*piVar5;
    }
    piVar7 = (int *)piVar3[1];
    bVar14 = piVar7 == piVar10;
    if (bVar14) {
      iVar6 = 1;
    }
    uVar8 = (undefined1)iVar6;
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar8;
    if (!bVar14) {
      do {
        piVar5 = (int *)piVar10[2];
        if ((char)piVar5[3] != '\0') break;
        piVar11 = (int *)piVar5[2];
        piVar2 = (int *)*piVar11;
        if (piVar5 == piVar2) {
          piVar2 = (int *)piVar11[1];
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if (piVar10 != (int *)*piVar5) {
              piVar7 = (int *)piVar5[1];
              iVar6 = *piVar7;
              piVar5[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar5;
                piVar11 = (int *)piVar5[2];
              }
              piVar7[2] = (int)piVar11;
              piVar10 = (int *)*piVar11;
              if (piVar5 == piVar10) {
                *piVar11 = (int)piVar7;
              }
              if (piVar5 != piVar10) {
                piVar11[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar5;
              piVar5[2] = (int)piVar7;
              piVar11 = (int *)piVar7[2];
              piVar5 = piVar7;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar6 = *(int *)(iVar12 + 4);
            *piVar11 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar11;
            }
            piVar7 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar7;
            piVar5 = (int *)*piVar7;
            if (piVar5 == piVar11) {
              *piVar7 = iVar12;
            }
            if (piVar5 != piVar11) {
              piVar7[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar7 = (int *)*piVar5;
          if (piVar10 == piVar7) {
            iVar6 = piVar7[1];
            *piVar5 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar7[2] = (int)piVar11;
            piVar10 = (int *)*piVar11;
            if (piVar5 == piVar10) {
              *piVar11 = (int)piVar7;
            }
            if (piVar5 != piVar10) {
              piVar11[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar5;
            piVar5[2] = (int)piVar7;
            piVar11 = (int *)piVar7[2];
            piVar5 = piVar7;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar7 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar6 = *piVar7;
          piVar11[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar11;
          }
          puVar4 = (undefined4 *)piVar11[2];
          piVar7[2] = (int)puVar4;
          piVar5 = (int *)*puVar4;
          if (piVar5 == piVar11) {
            *puVar4 = piVar7;
          }
          if (piVar5 != piVar11) {
            puVar4[1] = piVar7;
          }
          *piVar7 = (int)piVar11;
          piVar11[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar7 == piVar11;
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar10 = piVar11;
      } while (piVar7 != piVar11);
    }
    uVar13 = *unaff_r9;
    piVar3[2] = piVar3[2] + 1;
  }
code_r0x0c3bb0fc:
  func_0x0c1316b8(0);
  uVar1 = func_0x0c36f5c8();
  func_0x0c36d9d8(uVar13,0x15,uVar1);
  *(undefined1 *)(unaff_r8 + 0x24) = unaff_r6;
  func_0x0c130d74(6,uRam0c3bb3c8,uRam0c3bb3c4,uRam0c3bb3c0);
  return;
}

