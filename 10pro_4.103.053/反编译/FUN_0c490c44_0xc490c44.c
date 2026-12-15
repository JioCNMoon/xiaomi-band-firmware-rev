// FUN_0c490c44 @ 0xc490c44  (thumb)

void FUN_0c490c44(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *in_r3;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *piVar13;
  int unaff_r9;
  uint unaff_r11;
  uint uVar14;
  bool bVar15;
  
  *in_r3 = 0;
  if (unaff_r11 == 1) {
    piVar10 = (int *)unaff_r8[2];
    if (piVar10 != (int *)0x0) {
      uVar14 = 0;
      uVar3 = piVar10[1];
LAB_0c490e88:
      *(int **)(*unaff_r8 + (uVar3 & uVar14) * 4) = unaff_r8 + 2;
      uVar3 = uVar3 & uVar14;
      piVar13 = (int *)*piVar10;
      while (piVar12 = piVar13, piVar12 != (int *)0x0) {
        uVar1 = piVar12[1] & uVar14;
        if (uVar1 != uVar3) {
          if (*(int *)(*unaff_r8 + uVar1 * 4) == 0) {
            *(int **)(*unaff_r8 + uVar1 * 4) = piVar10;
          }
          else {
            *piVar10 = *piVar12;
            *piVar12 = **(undefined4 **)(*unaff_r8 + uVar1 * 4);
            **(int **)(*unaff_r8 + uVar1 * 4) = (int)piVar12;
            uVar1 = uVar3;
            piVar12 = piVar10;
          }
        }
        uVar3 = uVar1;
        piVar10 = piVar12;
        piVar13 = (int *)*piVar12;
      }
    }
  }
  else {
    iVar9 = 4;
    do {
      *(undefined4 *)(*unaff_r8 + iVar9) = 0;
      iVar9 = iVar9 + 4;
    } while (unaff_r9 != iVar9);
    piVar10 = (int *)unaff_r8[2];
    if (piVar10 != (int *)0x0) {
      uVar14 = unaff_r11 - 1;
      uVar3 = piVar10[1];
      if ((uVar14 & unaff_r11) == 0) goto LAB_0c490e88;
      if (unaff_r11 <= uVar3) {
        uVar3 = uVar3 - unaff_r11 * (uVar3 / unaff_r11);
      }
      *(int **)(*unaff_r8 + uVar3 * 4) = unaff_r8 + 2;
      for (piVar13 = (int *)*piVar10; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar14 = piVar13[1];
        if (unaff_r11 <= uVar14) {
          uVar14 = uVar14 - unaff_r11 * (uVar14 / unaff_r11);
        }
        if (uVar14 != uVar3) {
          if (*(int *)(*unaff_r8 + uVar14 * 4) == 0) {
            *(int **)(*unaff_r8 + uVar14 * 4) = piVar10;
          }
          else {
            *piVar10 = *piVar13;
            *piVar13 = **(int **)(*unaff_r8 + uVar14 * 4);
            **(undefined4 **)(*unaff_r8 + uVar14 * 4) = piVar13;
            uVar14 = uVar3;
            piVar13 = piVar10;
          }
        }
        piVar10 = piVar13;
        uVar3 = uVar14;
      }
    }
  }
  uVar3 = unaff_r8[1];
  iVar9 = *unaff_r8;
  if ((uVar3 - 1 & uVar3) == 0) {
    unaff_r4 = unaff_r4 & uVar3 - 1;
  }
  else if (uVar3 <= unaff_r4) {
    *(uint *)(unaff_r7 + 0x14) = (unaff_r4 - uVar3 * (unaff_r4 / uVar3)) * 4;
    piVar10 = *(int **)(iVar9 + *(int *)(unaff_r7 + 0x14));
    goto joined_r0x0c49082e;
  }
  *(uint *)(unaff_r7 + 0x14) = unaff_r4 << 2;
  piVar10 = *(int **)(iVar9 + *(int *)(unaff_r7 + 0x14));
joined_r0x0c49082e:
  if (piVar10 == (int *)0x0) {
    iVar5 = unaff_r8[2];
    unaff_r8[2] = (int)unaff_r5;
    *unaff_r5 = iVar5;
    *(int **)(iVar9 + *(int *)(unaff_r7 + 0x14)) = unaff_r8 + 2;
    if (*unaff_r5 != 0) {
      uVar14 = *(uint *)(*unaff_r5 + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar14 = uVar14 & uVar3 - 1;
      }
      else if (uVar3 <= uVar14) {
        uVar14 = uVar14 - uVar3 * (uVar14 / uVar3);
      }
      *(int **)(*unaff_r8 + uVar14 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar10;
    *piVar10 = (int)unaff_r5;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
  piVar10 = *(int **)(*(int *)(unaff_r7 + 8) + 8);
  if (piVar10 != (int *)0x0) {
    piVar13 = (int *)(unaff_r6 + 0x10);
LAB_0c490858:
    do {
      piVar11 = *(int **)(unaff_r6 + 0x10);
      piVar4 = piVar13;
      piVar12 = piVar13;
      if (piVar11 != (int *)0x0) {
        iVar9 = piVar11[4];
        do {
          piVar4 = piVar11;
          if (piVar10[2] < iVar9) {
            piVar7 = (int *)*piVar11;
            piVar12 = piVar11;
          }
          else {
            if (piVar10[2] <= iVar9) {
              if (*piVar12 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return;
                }
                goto LAB_0c490858;
              }
              break;
            }
            piVar7 = (int *)piVar11[1];
            piVar12 = piVar11 + 1;
          }
          if (piVar7 == (int *)0x0) break;
          iVar9 = piVar7[4];
          piVar11 = piVar7;
        } while( true );
      }
      piVar11 = (int *)FUN_0c9c1e5c(0x14);
      iVar9 = piVar10[2];
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[4] = iVar9;
      piVar11[2] = (int)piVar4;
      *piVar12 = (int)piVar11;
      iVar9 = **(int **)(unaff_r6 + 0xc);
      if (iVar9 != 0) {
        *(int *)(unaff_r6 + 0xc) = iVar9;
        piVar11 = (int *)*piVar12;
      }
      piVar12 = *(int **)(unaff_r6 + 0x10);
      bVar15 = piVar12 == piVar11;
      if (bVar15) {
        iVar9 = 1;
      }
      uVar6 = (undefined1)iVar9;
      if (!bVar15) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar11 + 3) = uVar6;
      if (!bVar15) {
        do {
          piVar4 = (int *)piVar11[2];
          if ((char)piVar4[3] != '\0') break;
          piVar8 = (int *)piVar4[2];
          piVar7 = (int *)*piVar8;
          if (piVar4 == piVar7) {
            piVar7 = (int *)piVar8[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar4 != piVar11) {
                piVar12 = (int *)piVar4[1];
                iVar9 = *piVar12;
                piVar4[1] = iVar9;
                if (iVar9 != 0) {
                  *(int **)(iVar9 + 8) = piVar4;
                  piVar8 = (int *)piVar4[2];
                }
                piVar12[2] = (int)piVar8;
                piVar11 = (int *)*piVar8;
                if (piVar4 == piVar11) {
                  *piVar8 = (int)piVar12;
                }
                if (piVar4 != piVar11) {
                  piVar8[1] = (int)piVar12;
                }
                *piVar12 = (int)piVar4;
                piVar4[2] = (int)piVar12;
                piVar8 = (int *)piVar12[2];
                piVar4 = piVar12;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              iVar5 = *piVar8;
              *(undefined1 *)(piVar8 + 3) = 0;
              iVar9 = *(int *)(iVar5 + 4);
              *piVar8 = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar8;
              }
              piVar11 = (int *)piVar8[2];
              *(int **)(iVar5 + 8) = piVar11;
              piVar12 = (int *)*piVar11;
              if (piVar12 == piVar8) {
                *piVar11 = iVar5;
              }
              if (piVar12 != piVar8) {
                piVar11[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar8;
              piVar8[2] = iVar5;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar4 == piVar11) {
              iVar9 = piVar11[1];
              *piVar4 = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar4;
                piVar8 = (int *)piVar4[2];
              }
              piVar11[2] = (int)piVar8;
              piVar12 = (int *)*piVar8;
              if (piVar4 == piVar12) {
                *piVar8 = (int)piVar11;
              }
              if (piVar4 != piVar12) {
                piVar8[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar4;
              piVar4[2] = (int)piVar11;
              piVar8 = (int *)piVar11[2];
              piVar4 = piVar11;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar12 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar9 = *piVar12;
            piVar8[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
            }
            puVar2 = (undefined4 *)piVar8[2];
            piVar12[2] = (int)puVar2;
            piVar11 = (int *)*puVar2;
            if (piVar11 == piVar8) {
              *puVar2 = piVar12;
            }
            if (piVar11 != piVar8) {
              puVar2[1] = piVar12;
            }
            *piVar12 = (int)piVar8;
            piVar8[2] = (int)piVar12;
            *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
            goto LAB_0c490956;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar12 == piVar8;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar11 = piVar8;
        } while (piVar12 != piVar8);
      }
      *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c490956:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return;
}


