// FUN_0c3ae4bc @ 0xc3ae4bc  (thumb)

void FUN_0c3ae4bc(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int unaff_r4;
  int *piVar11;
  int unaff_r5;
  int *piVar12;
  int *unaff_r6;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *unaff_r10;
  uint in_r12;
  undefined4 *puVar15;
  uint in_lr;
  bool bVar16;
  
  uVar4 = (int)in_r12 >> 2;
  if (in_lr < in_r12) {
    iVar13 = -4;
  }
  else if (uVar4 * 2 < param_4) {
    iVar13 = unaff_r5 + 4;
  }
  else {
    if ((uVar4 & 0x7fffffff) == 0) {
      iVar1 = 0;
      iVar13 = 0;
      goto LAB_0c3ae4ea;
    }
    iVar13 = uVar4 << 3;
  }
  iVar1 = FUN_0c689664(iVar13);
  unaff_r10 = *(undefined4 **)(unaff_r4 + 0x54);
  param_1 = *(undefined4 **)(unaff_r4 + 0x50);
  param_2 = *(int *)(unaff_r4 + 0x58);
  iVar13 = iVar1 + iVar13;
LAB_0c3ae4ea:
  puVar15 = (undefined4 *)(iVar1 + unaff_r5);
  if (puVar15 != (undefined4 *)0x0) {
    uVar4 = 0x16;
  }
  if (puVar15 != (undefined4 *)0x0) {
    *(uint *)(iVar1 + unaff_r5) = uVar4;
  }
  puVar14 = puVar15 + 1;
  puVar5 = puVar15;
  puVar3 = unaff_r10;
  if (unaff_r10 != param_1) {
    do {
      puVar9 = puVar3;
      puVar3 = puVar9 + -1;
      puVar5[-1] = *puVar3;
      puVar5 = puVar5 + -1;
    } while (param_1 != puVar3);
    puVar15 = (undefined4 *)((int)puVar15 + ~((int)unaff_r10 - (int)puVar9 & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(unaff_r4 + 0x50) = puVar15;
  *(undefined4 **)(unaff_r4 + 0x54) = puVar14;
  *(int *)(unaff_r4 + 0x58) = iVar13;
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c688864(param_1,param_2 - (int)param_1);
  }
  puVar15 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar15 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar15[8] = 0;
    puVar15[9] = 0;
    *puVar15 = 0x2cd132f8;
    puVar15[10] = 0;
  }
  piVar11 = *(int **)(unaff_r4 + 0x60);
  piVar2 = unaff_r6;
  piVar12 = unaff_r6;
  if (piVar11 != (int *)0x0) {
    uVar4 = piVar11[4];
    do {
      piVar2 = piVar11;
      if (uVar4 < 0x2cd11315) {
        if (0x2cd11313 < uVar4) {
          if (*piVar12 != 0) {
            piVar11 = (int *)(*piVar12 + 0x10);
            goto LAB_0c3ae864;
          }
          break;
        }
        piVar8 = (int *)piVar11[1];
        piVar12 = piVar11 + 1;
      }
      else {
        piVar8 = (int *)*piVar11;
        piVar12 = piVar11;
      }
      if (piVar8 == (int *)0x0) break;
      uVar4 = piVar8[4];
      piVar11 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar11 = piVar8 + 4;
  if (piVar11 != (int *)0x0) {
    piVar8[4] = 0x2cd11314;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar2;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar12 = (int)piVar8;
  iVar13 = **(int **)(unaff_r4 + 0x5c);
  if (iVar13 != 0) {
    *(int *)(unaff_r4 + 0x5c) = iVar13;
    piVar8 = (int *)*piVar12;
  }
  piVar12 = *(int **)(unaff_r4 + 0x60);
  bVar16 = piVar12 == piVar8;
  if (bVar16) {
    iVar13 = 1;
  }
  uVar7 = (undefined1)iVar13;
  if (!bVar16) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar7;
  if (!bVar16) {
    do {
      piVar2 = (int *)piVar8[2];
      if ((char)piVar2[3] != '\0') break;
      piVar10 = (int *)piVar2[2];
      piVar6 = (int *)*piVar10;
      if (piVar2 == piVar6) {
        piVar6 = (int *)piVar10[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar2 != piVar8) {
            piVar12 = (int *)piVar2[1];
            iVar13 = *piVar12;
            piVar2[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar2;
              piVar10 = (int *)piVar2[2];
            }
            piVar12[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar2 == piVar8) {
              *piVar10 = (int)piVar12;
            }
            if (piVar2 != piVar8) {
              piVar10[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar2;
            piVar2[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar2 = piVar12;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar1 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar13 = *(int *)(iVar1 + 4);
          *piVar10 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar10;
          }
          piVar12 = (int *)piVar10[2];
          *(int **)(iVar1 + 8) = piVar12;
          piVar2 = (int *)*piVar12;
          if (piVar2 == piVar10) {
            *piVar12 = iVar1;
          }
          if (piVar2 != piVar10) {
            piVar12[1] = iVar1;
          }
          *(int **)(iVar1 + 4) = piVar10;
          piVar10[2] = iVar1;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar2 == piVar8) {
          iVar13 = piVar8[1];
          *piVar2 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar2;
            piVar10 = (int *)piVar2[2];
          }
          piVar8[2] = (int)piVar10;
          piVar12 = (int *)*piVar10;
          if (piVar2 == piVar12) {
            *piVar10 = (int)piVar8;
          }
          if (piVar2 != piVar12) {
            piVar10[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar2;
          piVar2[2] = (int)piVar8;
          piVar10 = (int *)piVar8[2];
          piVar2 = piVar8;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar12 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar13 = *piVar12;
        piVar10[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar10;
        }
        puVar3 = (undefined4 *)piVar10[2];
        piVar12[2] = (int)puVar3;
        piVar2 = (int *)*puVar3;
        if (piVar2 == piVar10) {
          *puVar3 = piVar12;
        }
        if (piVar2 != piVar10) {
          puVar3[1] = piVar12;
        }
        *piVar12 = (int)piVar10;
        piVar10[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar12 == piVar10;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar8 = piVar10;
    } while (piVar12 != piVar10);
  }
  *(int *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + 1;
LAB_0c3ae864:
  piVar11[1] = (int)puVar15;
  puVar15 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar15 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar15[9] = 0;
    *puVar15 = 0x2cd134f0;
    puVar15[10] = 0;
    *(undefined1 *)(puVar15 + 8) = 1;
    *(undefined1 *)(puVar15 + 6) = 0;
  }
  piVar12 = *(int **)(unaff_r4 + 0x60);
  piVar11 = unaff_r6;
  if (piVar12 != (int *)0x0) {
    uVar4 = piVar12[4];
    do {
      unaff_r6 = piVar12;
      if (uVar4 < 0x2cd4644d) {
        if (0x2cd4644b < uVar4) {
          if (*piVar11 != 0) {
            *(undefined4 **)(*piVar11 + 0x14) = puVar15;
            return;
          }
          break;
        }
        piVar12 = (int *)unaff_r6[1];
        piVar11 = unaff_r6 + 1;
      }
      else {
        piVar12 = (int *)*unaff_r6;
        piVar11 = unaff_r6;
      }
      if (piVar12 == (int *)0x0) break;
      uVar4 = piVar12[4];
    } while( true );
  }
  piVar12 = (int *)FUN_0c689664(0x18);
  if (piVar12 != (int *)0xfffffff0) {
    piVar12[4] = 0x2cd4644c;
    piVar12[5] = 0;
  }
  piVar12[2] = (int)unaff_r6;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar11 = (int)piVar12;
  iVar13 = **(int **)(unaff_r4 + 0x5c);
  piVar2 = piVar12;
  if (iVar13 != 0) {
    *(int *)(unaff_r4 + 0x5c) = iVar13;
    piVar2 = (int *)*piVar11;
  }
  piVar11 = *(int **)(unaff_r4 + 0x60);
  bVar16 = piVar11 == piVar2;
  if (bVar16) {
    iVar13 = 1;
  }
  uVar7 = (undefined1)iVar13;
  if (!bVar16) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar7;
  if (!bVar16) {
    do {
      piVar8 = (int *)piVar2[2];
      if ((char)piVar8[3] != '\0') break;
      piVar10 = (int *)piVar8[2];
      piVar6 = (int *)*piVar10;
      if (piVar8 == piVar6) {
        iVar13 = piVar10[1];
        if ((iVar13 == 0) || (*(char *)(iVar13 + 0xc) != '\0')) {
          if ((int *)*piVar8 != piVar2) {
            piVar11 = (int *)piVar8[1];
            iVar13 = *piVar11;
            piVar8[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar8;
              piVar10 = (int *)piVar8[2];
            }
            piVar11[2] = (int)piVar10;
            piVar2 = (int *)*piVar10;
            if (piVar8 == piVar2) {
              *piVar10 = (int)piVar11;
            }
            if (piVar8 != piVar2) {
              piVar10[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar8;
            piVar8[2] = (int)piVar11;
            piVar10 = (int *)piVar11[2];
            piVar8 = piVar11;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar1 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar13 = *(int *)(iVar1 + 4);
          *piVar10 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar10;
          }
          piVar2 = (int *)piVar10[2];
          *(int **)(iVar1 + 8) = piVar2;
          piVar11 = (int *)*piVar2;
          if (piVar11 == piVar10) {
            *piVar2 = iVar1;
          }
          if (piVar11 != piVar10) {
            piVar2[1] = iVar1;
          }
          *(int **)(iVar1 + 4) = piVar10;
          piVar10[2] = iVar1;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar11 == piVar10;
        *(undefined1 *)(iVar13 + 0xc) = 1;
      }
      else {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar8 == piVar2) {
            iVar13 = piVar2[1];
            *piVar8 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar8;
              piVar10 = (int *)piVar8[2];
            }
            piVar2[2] = (int)piVar10;
            piVar11 = (int *)*piVar10;
            if (piVar8 == piVar11) {
              *piVar10 = (int)piVar2;
            }
            if (piVar8 != piVar11) {
              piVar10[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar8;
            piVar8[2] = (int)piVar2;
            piVar10 = (int *)piVar2[2];
            piVar8 = piVar2;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar11 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar13 = *piVar11;
          piVar10[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar10;
          }
          puVar3 = (undefined4 *)piVar10[2];
          piVar11[2] = (int)puVar3;
          piVar2 = (int *)*puVar3;
          if (piVar2 == piVar10) {
            *puVar3 = piVar11;
          }
          if (piVar2 != piVar10) {
            puVar3[1] = piVar11;
          }
          *piVar11 = (int)piVar10;
          piVar10[2] = (int)piVar11;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar11 == piVar10;
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      piVar2 = piVar10;
    } while (piVar11 != piVar10);
  }
  *(int *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + 1;
  piVar12[5] = (int)puVar15;
  return;
}


