// FUN_0c3ae410 @ 0xc3ae410  (thumb)

void FUN_0c3ae410(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int unaff_r4;
  int *unaff_r5;
  int *piVar12;
  int *unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  bool bVar13;
  
code_r0x0c3ae410:
  if (param_3 < param_4) {
    piVar8 = (int *)*unaff_r5;
    unaff_r8 = unaff_r5;
  }
  else {
    if (param_3 <= param_4) {
      if (*unaff_r8 != 0) {
        piVar8 = (int *)(*unaff_r8 + 0x10);
        goto LAB_0c3ae864;
      }
LAB_0c3ae5ec:
      piVar2 = (int *)FUN_0c689664(0x18);
      piVar8 = piVar2 + 4;
      if (piVar8 != (int *)0x0) {
        piVar2[4] = 0x2cd11314;
        piVar2[5] = 0;
      }
      piVar2[2] = (int)unaff_r5;
      *piVar2 = 0;
      piVar2[1] = 0;
      *unaff_r8 = (int)piVar2;
      iVar10 = **(int **)(unaff_r4 + 0x5c);
      if (iVar10 != 0) {
        *(int *)(unaff_r4 + 0x5c) = iVar10;
        piVar2 = (int *)*unaff_r8;
      }
      piVar12 = *(int **)(unaff_r4 + 0x60);
      bVar13 = piVar12 == piVar2;
      if (bVar13) {
        iVar10 = 1;
      }
      uVar7 = (undefined1)iVar10;
      if (!bVar13) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar2 + 3) = uVar7;
      if (!bVar13) {
        do {
          piVar3 = (int *)piVar2[2];
          if ((char)piVar3[3] != '\0') break;
          piVar11 = (int *)piVar3[2];
          piVar5 = (int *)*piVar11;
          if (piVar3 == piVar5) {
            piVar5 = (int *)piVar11[1];
            if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
              if ((int *)*piVar3 != piVar2) {
                piVar2 = (int *)piVar3[1];
                iVar10 = *piVar2;
                piVar3[1] = iVar10;
                if (iVar10 != 0) {
                  *(int **)(iVar10 + 8) = piVar3;
                  piVar11 = (int *)piVar3[2];
                }
                piVar2[2] = (int)piVar11;
                piVar12 = (int *)*piVar11;
                if (piVar3 == piVar12) {
                  *piVar11 = (int)piVar2;
                }
                if (piVar3 != piVar12) {
                  piVar11[1] = (int)piVar2;
                }
                *piVar2 = (int)piVar3;
                piVar3[2] = (int)piVar2;
                piVar11 = (int *)piVar2[2];
                piVar3 = piVar2;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar6 = *piVar11;
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar10 = *(int *)(iVar6 + 4);
              *piVar11 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar11;
              }
              piVar2 = (int *)piVar11[2];
              *(int **)(iVar6 + 8) = piVar2;
              piVar12 = (int *)*piVar2;
              if (piVar12 == piVar11) {
                *piVar2 = iVar6;
              }
              if (piVar12 != piVar11) {
                piVar2[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar11;
              piVar11[2] = iVar6;
              break;
            }
          }
          else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar3 == piVar2) {
              iVar10 = piVar2[1];
              *piVar3 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar3;
                piVar11 = (int *)piVar3[2];
              }
              piVar2[2] = (int)piVar11;
              piVar12 = (int *)*piVar11;
              if (piVar3 == piVar12) {
                *piVar11 = (int)piVar2;
              }
              if (piVar3 != piVar12) {
                piVar11[1] = (int)piVar2;
              }
              piVar2[1] = (int)piVar3;
              piVar3[2] = (int)piVar2;
              piVar11 = (int *)piVar2[2];
              piVar3 = piVar2;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar2 = (int *)piVar11[1];
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar10 = *piVar2;
            piVar11[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar11;
            }
            puVar1 = (undefined4 *)piVar11[2];
            piVar2[2] = (int)puVar1;
            piVar12 = (int *)*puVar1;
            if (piVar12 == piVar11) {
              *puVar1 = piVar2;
            }
            if (piVar12 != piVar11) {
              puVar1[1] = piVar2;
            }
            *piVar2 = (int)piVar11;
            piVar11[2] = (int)piVar2;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar11 + 3) = piVar12 == piVar11;
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar2 = piVar11;
        } while (piVar12 != piVar11);
      }
      *(int *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + 1;
LAB_0c3ae864:
      piVar8[1] = unaff_r9;
      puVar1 = (undefined4 *)FUN_0c689664(0x2c);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0c3a8454();
        puVar1[9] = 0;
        *puVar1 = 0x2cd134f0;
        puVar1[10] = 0;
        *(undefined1 *)(puVar1 + 8) = 1;
        *(undefined1 *)(puVar1 + 6) = 0;
      }
      piVar2 = *(int **)(unaff_r4 + 0x60);
      piVar8 = unaff_r6;
      if (piVar2 != (int *)0x0) {
        uVar9 = piVar2[4];
        do {
          unaff_r6 = piVar2;
          if (uVar9 < 0x2cd4644d) {
            if (0x2cd4644b < uVar9) {
              if (*piVar8 != 0) {
                *(undefined4 **)(*piVar8 + 0x14) = puVar1;
                return;
              }
              break;
            }
            piVar2 = (int *)unaff_r6[1];
            piVar8 = unaff_r6 + 1;
          }
          else {
            piVar2 = (int *)*unaff_r6;
            piVar8 = unaff_r6;
          }
          if (piVar2 == (int *)0x0) break;
          uVar9 = piVar2[4];
        } while( true );
      }
      piVar2 = (int *)FUN_0c689664(0x18);
      if (piVar2 != (int *)0xfffffff0) {
        piVar2[4] = 0x2cd4644c;
        piVar2[5] = 0;
      }
      piVar2[2] = (int)unaff_r6;
      *piVar2 = 0;
      piVar2[1] = 0;
      *piVar8 = (int)piVar2;
      iVar10 = **(int **)(unaff_r4 + 0x5c);
      piVar12 = piVar2;
      if (iVar10 != 0) {
        *(int *)(unaff_r4 + 0x5c) = iVar10;
        piVar12 = (int *)*piVar8;
      }
      piVar8 = *(int **)(unaff_r4 + 0x60);
      bVar13 = piVar8 == piVar12;
      if (bVar13) {
        iVar10 = 1;
      }
      uVar7 = (undefined1)iVar10;
      if (!bVar13) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar7;
      if (!bVar13) {
        do {
          piVar3 = (int *)piVar12[2];
          if ((char)piVar3[3] != '\0') break;
          piVar11 = (int *)piVar3[2];
          piVar5 = (int *)*piVar11;
          if (piVar3 == piVar5) {
            iVar10 = piVar11[1];
            if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
              if ((int *)*piVar3 != piVar12) {
                piVar8 = (int *)piVar3[1];
                iVar10 = *piVar8;
                piVar3[1] = iVar10;
                if (iVar10 != 0) {
                  *(int **)(iVar10 + 8) = piVar3;
                  piVar11 = (int *)piVar3[2];
                }
                piVar8[2] = (int)piVar11;
                piVar12 = (int *)*piVar11;
                if (piVar3 == piVar12) {
                  *piVar11 = (int)piVar8;
                }
                if (piVar3 != piVar12) {
                  piVar11[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar3;
                piVar3[2] = (int)piVar8;
                piVar11 = (int *)piVar8[2];
                piVar3 = piVar8;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar6 = *piVar11;
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar10 = *(int *)(iVar6 + 4);
              *piVar11 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar11;
              }
              piVar12 = (int *)piVar11[2];
              *(int **)(iVar6 + 8) = piVar12;
              piVar8 = (int *)*piVar12;
              if (piVar8 == piVar11) {
                *piVar12 = iVar6;
              }
              if (piVar8 != piVar11) {
                piVar12[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar11;
              piVar11[2] = iVar6;
              break;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(bool *)(piVar11 + 3) = piVar8 == piVar11;
            *(undefined1 *)(iVar10 + 0xc) = 1;
          }
          else {
            if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
              if ((int *)*piVar3 == piVar12) {
                iVar10 = piVar12[1];
                *piVar3 = iVar10;
                if (iVar10 != 0) {
                  *(int **)(iVar10 + 8) = piVar3;
                  piVar11 = (int *)piVar3[2];
                }
                piVar12[2] = (int)piVar11;
                piVar8 = (int *)*piVar11;
                if (piVar3 == piVar8) {
                  *piVar11 = (int)piVar12;
                }
                if (piVar3 != piVar8) {
                  piVar11[1] = (int)piVar12;
                }
                piVar12[1] = (int)piVar3;
                piVar3[2] = (int)piVar12;
                piVar11 = (int *)piVar12[2];
                piVar3 = piVar12;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              piVar8 = (int *)piVar11[1];
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar10 = *piVar8;
              piVar11[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar11;
              }
              puVar4 = (undefined4 *)piVar11[2];
              piVar8[2] = (int)puVar4;
              piVar12 = (int *)*puVar4;
              if (piVar12 == piVar11) {
                *puVar4 = piVar8;
              }
              if (piVar12 != piVar11) {
                puVar4[1] = piVar8;
              }
              *piVar8 = (int)piVar11;
              piVar11[2] = (int)piVar8;
              break;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(bool *)(piVar11 + 3) = piVar8 == piVar11;
            *(undefined1 *)(piVar5 + 3) = 1;
          }
          piVar12 = piVar11;
        } while (piVar8 != piVar11);
      }
      *(int *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + 1;
      piVar2[5] = (int)puVar1;
      return;
    }
    piVar8 = (int *)unaff_r5[1];
    unaff_r8 = unaff_r5 + 1;
  }
  if (piVar8 == (int *)0x0) goto LAB_0c3ae5ec;
  param_4 = piVar8[4];
  unaff_r5 = piVar8;
  goto code_r0x0c3ae410;
}


