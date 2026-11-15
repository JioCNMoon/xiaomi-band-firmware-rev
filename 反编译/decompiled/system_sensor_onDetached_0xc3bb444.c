/* system_sensor_onDetached @ 0xc3bb444 */

void system_sensor_onDetached(void)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 in_r3;
  int *piVar12;
  uint uVar13;
  undefined1 unaff_r6;
  int unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  int in_r12;
  bool bVar14;
  
  *(undefined4 *)(in_r12 + 8) = in_r3;
  uVar13 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  func_0x0c36d9d8(uVar13,0x14);
  uVar13 = *unaff_r9;
  if (uVar13 == 0) {
    uVar13 = func_0x0c6896b8(0x6c);
    if (uVar13 != 0) {
      func_0x0c36d47c(uVar13,uRam0c3bb3cc);
    }
    piVar1 = piRam0c3bb3d4;
    *unaff_r9 = uVar13;
    piVar12 = (int *)piVar1[1];
    if (piVar12 == (int *)0x0) {
      piVar12 = piVar1 + 1;
      piVar5 = piVar12;
    }
    else {
      uVar7 = piVar12[4];
      piVar5 = piVar1 + 1;
      bVar14 = uVar7 <= uVar13;
      if (bVar14) goto code_r0x0c3bb1b2;
      while (piVar8 = (int *)*piVar12, piVar5 = piVar12, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar14 = uVar7 <= uVar13;
          piVar12 = piVar8;
          if (!bVar14) break;
code_r0x0c3bb1b2:
          if (!bVar14 || uVar13 == uVar7) {
            if (*piVar5 == 0) goto code_r0x0c3bb1cc;
            goto code_r0x0c3bb0fc;
          }
          piVar8 = (int *)piVar12[1];
          piVar5 = piVar12 + 1;
          if (piVar8 == (int *)0x0) {
            piVar5 = piVar12 + 1;
            goto code_r0x0c3bb1cc;
          }
        }
      }
    }
code_r0x0c3bb1cc:
    piVar8 = (int *)func_0x0c6896b8(0x14);
    piVar8[4] = uVar13;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar12;
    *piVar5 = (int)piVar8;
    iVar9 = *(int *)*piVar1;
    if (iVar9 != 0) {
      *piVar1 = iVar9;
      piVar8 = (int *)*piVar5;
    }
    piVar12 = (int *)piVar1[1];
    bVar14 = piVar12 == piVar8;
    if (bVar14) {
      iVar9 = 1;
    }
    uVar6 = (undefined1)iVar9;
    if (!bVar14) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar14) {
      do {
        piVar5 = (int *)piVar8[2];
        if ((char)piVar5[3] != '\0') break;
        piVar10 = (int *)piVar5[2];
        piVar3 = (int *)*piVar10;
        if (piVar5 == piVar3) {
          piVar3 = (int *)piVar10[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar8 != (int *)*piVar5) {
              piVar12 = (int *)piVar5[1];
              iVar9 = *piVar12;
              piVar5[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar5;
                piVar10 = (int *)piVar5[2];
              }
              piVar12[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar5 == piVar8) {
                *piVar10 = (int)piVar12;
              }
              if (piVar5 != piVar8) {
                piVar10[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar5;
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)piVar12[2];
              piVar5 = piVar12;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar9 = *(int *)(iVar11 + 4);
            *piVar10 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar5 = (int *)*piVar12;
            if (piVar5 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar5 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar12 = (int *)*piVar5;
          if (piVar8 == piVar12) {
            iVar9 = piVar12[1];
            *piVar5 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar5;
              piVar10 = (int *)piVar5[2];
            }
            piVar12[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar5 == piVar8) {
              *piVar10 = (int)piVar12;
            }
            if (piVar5 != piVar8) {
              piVar10[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar5;
            piVar5[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar5 = piVar12;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar12 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *piVar12;
          piVar10[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar12[2] = (int)puVar4;
          piVar5 = (int *)*puVar4;
          if (piVar5 == piVar10) {
            *puVar4 = piVar12;
          }
          if (piVar5 != piVar10) {
            puVar4[1] = piVar12;
          }
          *piVar12 = (int)piVar10;
          piVar10[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar12 == piVar10;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar12 != piVar10);
    }
    uVar13 = *unaff_r9;
    piVar1[2] = piVar1[2] + 1;
  }
code_r0x0c3bb0fc:
  func_0x0c1316b8(0);
  uVar2 = func_0x0c36f5c8();
  func_0x0c36d9d8(uVar13,0x15,uVar2);
  *(undefined1 *)(unaff_r8 + 0x24) = unaff_r6;
  func_0x0c130d74(6,uRam0c3bb3c8,uRam0c3bb3c4,uRam0c3bb3c0);
  return;
}

