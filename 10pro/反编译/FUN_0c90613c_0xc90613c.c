// FUN_0c90613c @ 0xc90613c  (thumb)

void FUN_0c90613c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  uint unaff_r4;
  int *piVar12;
  int *piVar13;
  int *unaff_r5;
  int *piVar14;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar15;
  
  while( true ) {
    *(int *)(unaff_r7 + 0x10) = param_2;
    iVar2 = FUN_0c130b48(param_1);
    param_2 = *(int *)(unaff_r7 + 0x10);
    if (iVar2 == 0) break;
LAB_0c90614a:
    do {
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        return;
      }
      uVar9 = unaff_r5[1];
      if (unaff_r4 == uVar9) {
LAB_0c906126:
        bVar1 = *(byte *)(unaff_r5 + 2);
      }
      else {
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          do {
            if (unaff_r8 <= uVar9) {
              uVar9 = uVar9 - unaff_r8 * (uVar9 / unaff_r8);
            }
            if (unaff_r10 != uVar9) {
              return;
            }
            unaff_r5 = (int *)*unaff_r5;
            if (unaff_r5 == (int *)0x0) {
              return;
            }
            uVar9 = unaff_r5[1];
          } while (unaff_r4 != uVar9);
          goto LAB_0c906126;
        }
        do {
          if (unaff_r10 != (uVar9 & unaff_r11)) {
            return;
          }
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return;
          }
          uVar9 = unaff_r5[1];
        } while (uVar9 != unaff_r4);
        bVar1 = *(byte *)(unaff_r5 + 2);
      }
      unaff_r6 = unaff_r5 + 2;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (unaff_r9 == bVar1 >> 1) {
          if (unaff_r9 == 0) goto LAB_0c9062de;
          pcVar4 = (char *)(param_2 + -1);
          piVar5 = unaff_r6;
          while( true ) {
            piVar5 = (int *)((int)piVar5 + 1);
            pcVar4 = pcVar4 + 1;
            if (*(char *)piVar5 != *pcVar4) break;
            if ((char *)((int)unaff_r6 + ((uint)(bVar1 >> 1) - (int)piVar5)) == (char *)0x0)
            goto LAB_0c9062de;
          }
        }
        goto LAB_0c90614a;
      }
    } while (unaff_r5[3] != unaff_r9);
    param_1 = unaff_r5[4];
  }
LAB_0c9062de:
  piVar5 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
  if (piVar5 == (int *)0x0) {
    return;
  }
  piVar14 = unaff_r5 + 6;
  do {
    piVar12 = (int *)unaff_r6[4];
    piVar6 = piVar14;
    piVar13 = piVar14;
    if (piVar12 != (int *)0x0) {
      iVar2 = piVar12[4];
      do {
        piVar6 = piVar12;
        if (piVar5[2] < iVar2) {
          piVar10 = (int *)*piVar12;
          piVar13 = piVar12;
        }
        else {
          if (piVar5[2] <= iVar2) {
            if (*piVar13 != 0) goto LAB_0c9063fc;
            break;
          }
          piVar10 = (int *)piVar12[1];
          piVar13 = piVar12 + 1;
        }
        if (piVar10 == (int *)0x0) break;
        iVar2 = piVar10[4];
        piVar12 = piVar10;
      } while( true );
    }
    piVar12 = (int *)FUN_0c689664(0x14);
    iVar2 = piVar5[2];
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[4] = iVar2;
    piVar12[2] = (int)piVar6;
    *piVar13 = (int)piVar12;
    iVar2 = *(int *)unaff_r6[3];
    if (iVar2 != 0) {
      unaff_r6[3] = iVar2;
      piVar12 = (int *)*piVar13;
    }
    piVar13 = (int *)unaff_r6[4];
    bVar15 = piVar13 == piVar12;
    if (bVar15) {
      iVar2 = 1;
    }
    uVar8 = (undefined1)iVar2;
    if (!bVar15) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar8;
    if (!bVar15) {
      do {
        piVar6 = (int *)piVar12[2];
        if ((char)piVar6[3] != '\0') break;
        piVar11 = (int *)piVar6[2];
        piVar10 = (int *)*piVar11;
        if (piVar6 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar6 != piVar12) {
              piVar13 = (int *)piVar6[1];
              iVar2 = *piVar13;
              piVar6[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar6;
                piVar11 = (int *)piVar6[2];
              }
              piVar13[2] = (int)piVar11;
              piVar12 = (int *)*piVar11;
              if (piVar6 == piVar12) {
                *piVar11 = (int)piVar13;
              }
              if (piVar6 != piVar12) {
                piVar11[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar6;
              piVar6[2] = (int)piVar13;
              piVar11 = (int *)piVar13[2];
              piVar6 = piVar13;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar7 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar2 = *(int *)(iVar7 + 4);
            *piVar11 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
            }
            piVar12 = (int *)piVar11[2];
            *(int **)(iVar7 + 8) = piVar12;
            piVar13 = (int *)*piVar12;
            if (piVar13 == piVar11) {
              *piVar12 = iVar7;
            }
            if (piVar13 != piVar11) {
              piVar12[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar11;
            piVar11[2] = iVar7;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar6 == piVar12) {
            iVar2 = piVar12[1];
            *piVar6 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar6;
              piVar11 = (int *)piVar6[2];
            }
            piVar12[2] = (int)piVar11;
            piVar13 = (int *)*piVar11;
            if (piVar6 == piVar13) {
              *piVar11 = (int)piVar12;
            }
            if (piVar6 != piVar13) {
              piVar11[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar6;
            piVar6[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
            piVar6 = piVar12;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar13 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar2 = *piVar13;
          piVar11[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          puVar3 = (undefined4 *)piVar11[2];
          piVar13[2] = (int)puVar3;
          piVar12 = (int *)*puVar3;
          if (piVar12 == piVar11) {
            *puVar3 = piVar13;
          }
          if (piVar12 != piVar11) {
            puVar3[1] = piVar13;
          }
          *piVar13 = (int)piVar11;
          piVar11[2] = (int)piVar13;
          unaff_r6[5] = unaff_r6[5] + 1;
          goto LAB_0c9063fc;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar12 = piVar11;
      } while (piVar13 != piVar11);
    }
    unaff_r6[5] = unaff_r6[5] + 1;
LAB_0c9063fc:
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) {
      return;
    }
  } while( true );
}


