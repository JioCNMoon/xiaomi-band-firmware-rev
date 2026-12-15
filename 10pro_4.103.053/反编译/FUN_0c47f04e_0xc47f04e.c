// FUN_0c47f04e @ 0xc47f04e  (thumb)

void FUN_0c47f04e(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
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
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c();
  iVar2 = *unaff_r8;
  *unaff_r8 = (int)puVar1;
  if (iVar2 == 0) {
    unaff_r8[1] = unaff_r11;
  }
  else {
    FUN_0c9c1eac(iVar2,unaff_r8[1] << 2);
    puVar1 = (undefined4 *)*unaff_r8;
    unaff_r8[1] = unaff_r11;
  }
  *puVar1 = 0;
  if (unaff_r11 == 1) {
    piVar10 = (int *)unaff_r8[2];
    if (piVar10 != (int *)0x0) {
      uVar14 = 0;
      uVar4 = piVar10[1];
LAB_0c47f2b8:
      *(int **)(*unaff_r8 + (uVar4 & uVar14) * 4) = unaff_r8 + 2;
      uVar4 = uVar4 & uVar14;
      piVar13 = (int *)*piVar10;
      while (piVar12 = piVar13, piVar12 != (int *)0x0) {
        uVar3 = piVar12[1] & uVar14;
        if (uVar3 != uVar4) {
          if (*(int *)(*unaff_r8 + uVar3 * 4) == 0) {
            *(int **)(*unaff_r8 + uVar3 * 4) = piVar10;
          }
          else {
            *piVar10 = *piVar12;
            *piVar12 = **(undefined4 **)(*unaff_r8 + uVar3 * 4);
            **(int **)(*unaff_r8 + uVar3 * 4) = (int)piVar12;
            uVar3 = uVar4;
            piVar12 = piVar10;
          }
        }
        uVar4 = uVar3;
        piVar10 = piVar12;
        piVar13 = (int *)*piVar12;
      }
    }
  }
  else {
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r8 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (unaff_r9 != iVar2);
    piVar10 = (int *)unaff_r8[2];
    if (piVar10 != (int *)0x0) {
      uVar14 = unaff_r11 - 1;
      uVar4 = piVar10[1];
      if ((uVar14 & unaff_r11) == 0) goto LAB_0c47f2b8;
      if (unaff_r11 <= uVar4) {
        uVar4 = uVar4 - unaff_r11 * (uVar4 / unaff_r11);
      }
      *(int **)(*unaff_r8 + uVar4 * 4) = unaff_r8 + 2;
      for (piVar13 = (int *)*piVar10; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar14 = piVar13[1];
        if (unaff_r11 <= uVar14) {
          uVar14 = uVar14 - unaff_r11 * (uVar14 / unaff_r11);
        }
        if (uVar14 != uVar4) {
          if (*(int *)(*unaff_r8 + uVar14 * 4) == 0) {
            *(int **)(*unaff_r8 + uVar14 * 4) = piVar10;
          }
          else {
            *piVar10 = *piVar13;
            *piVar13 = **(int **)(*unaff_r8 + uVar14 * 4);
            **(undefined4 **)(*unaff_r8 + uVar14 * 4) = piVar13;
            uVar14 = uVar4;
            piVar13 = piVar10;
          }
        }
        piVar10 = piVar13;
        uVar4 = uVar14;
      }
    }
  }
  uVar4 = unaff_r8[1];
  iVar2 = *unaff_r8;
  if ((uVar4 - 1 & uVar4) == 0) {
    unaff_r4 = unaff_r4 & uVar4 - 1;
  }
  else if (uVar4 <= unaff_r4) {
    *(uint *)(unaff_r7 + 0x14) = (unaff_r4 - uVar4 * (unaff_r4 / uVar4)) * 4;
    piVar10 = *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14));
    goto joined_r0x0c47ec5e;
  }
  *(uint *)(unaff_r7 + 0x14) = unaff_r4 << 2;
  piVar10 = *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14));
joined_r0x0c47ec5e:
  if (piVar10 == (int *)0x0) {
    iVar6 = unaff_r8[2];
    unaff_r8[2] = (int)unaff_r5;
    *unaff_r5 = iVar6;
    *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14)) = unaff_r8 + 2;
    if (*unaff_r5 != 0) {
      uVar14 = *(uint *)(*unaff_r5 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar14 = uVar14 & uVar4 - 1;
      }
      else if (uVar4 <= uVar14) {
        uVar14 = uVar14 - uVar4 * (uVar14 / uVar4);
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
LAB_0c47ec88:
    do {
      piVar11 = *(int **)(unaff_r6 + 0x10);
      piVar5 = piVar13;
      piVar12 = piVar13;
      if (piVar11 != (int *)0x0) {
        iVar2 = piVar11[4];
        do {
          piVar5 = piVar11;
          if (piVar10[2] < iVar2) {
            piVar8 = (int *)*piVar11;
            piVar12 = piVar11;
          }
          else {
            if (piVar10[2] <= iVar2) {
              if (*piVar12 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return;
                }
                goto LAB_0c47ec88;
              }
              break;
            }
            piVar8 = (int *)piVar11[1];
            piVar12 = piVar11 + 1;
          }
          if (piVar8 == (int *)0x0) break;
          iVar2 = piVar8[4];
          piVar11 = piVar8;
        } while( true );
      }
      piVar11 = (int *)FUN_0c9c1e5c(0x14);
      iVar2 = piVar10[2];
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[4] = iVar2;
      piVar11[2] = (int)piVar5;
      *piVar12 = (int)piVar11;
      iVar2 = **(int **)(unaff_r6 + 0xc);
      if (iVar2 != 0) {
        *(int *)(unaff_r6 + 0xc) = iVar2;
        piVar11 = (int *)*piVar12;
      }
      piVar12 = *(int **)(unaff_r6 + 0x10);
      bVar15 = piVar12 == piVar11;
      if (bVar15) {
        iVar2 = 1;
      }
      uVar7 = (undefined1)iVar2;
      if (!bVar15) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar11 + 3) = uVar7;
      if (!bVar15) {
        do {
          piVar5 = (int *)piVar11[2];
          if ((char)piVar5[3] != '\0') break;
          piVar9 = (int *)piVar5[2];
          piVar8 = (int *)*piVar9;
          if (piVar5 == piVar8) {
            piVar8 = (int *)piVar9[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar5 != piVar11) {
                piVar12 = (int *)piVar5[1];
                iVar2 = *piVar12;
                piVar5[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar5;
                  piVar9 = (int *)piVar5[2];
                }
                piVar12[2] = (int)piVar9;
                piVar11 = (int *)*piVar9;
                if (piVar5 == piVar11) {
                  *piVar9 = (int)piVar12;
                }
                if (piVar5 != piVar11) {
                  piVar9[1] = (int)piVar12;
                }
                *piVar12 = (int)piVar5;
                piVar5[2] = (int)piVar12;
                piVar9 = (int *)piVar12[2];
                piVar5 = piVar12;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              iVar6 = *piVar9;
              *(undefined1 *)(piVar9 + 3) = 0;
              iVar2 = *(int *)(iVar6 + 4);
              *piVar9 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
              }
              piVar11 = (int *)piVar9[2];
              *(int **)(iVar6 + 8) = piVar11;
              piVar12 = (int *)*piVar11;
              if (piVar12 == piVar9) {
                *piVar11 = iVar6;
              }
              if (piVar12 != piVar9) {
                piVar11[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar9;
              piVar9[2] = iVar6;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar5 == piVar11) {
              iVar2 = piVar11[1];
              *piVar5 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar5;
                piVar9 = (int *)piVar5[2];
              }
              piVar11[2] = (int)piVar9;
              piVar12 = (int *)*piVar9;
              if (piVar5 == piVar12) {
                *piVar9 = (int)piVar11;
              }
              if (piVar5 != piVar12) {
                piVar9[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar5;
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)piVar11[2];
              piVar5 = piVar11;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar12 = (int *)piVar9[1];
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar2 = *piVar12;
            piVar9[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
            }
            puVar1 = (undefined4 *)piVar9[2];
            piVar12[2] = (int)puVar1;
            piVar11 = (int *)*puVar1;
            if (piVar11 == piVar9) {
              *puVar1 = piVar12;
            }
            if (piVar11 != piVar9) {
              puVar1[1] = piVar12;
            }
            *piVar12 = (int)piVar9;
            piVar9[2] = (int)piVar12;
            *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
            goto LAB_0c47ed86;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar12 == piVar9;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar11 = piVar9;
        } while (piVar12 != piVar9);
      }
      *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c47ed86:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return;
}


