// FUN_0c7d1ec4 @ 0xc7d1ec4  (thumb)

void FUN_0c7d1ec4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  
  if (*(int *)(param_1 + 0xb8) == 0) {
LAB_0c7d2012:
    piVar13 = (int *)(param_1 + 0xb4);
    puVar2 = (undefined4 *)FUN_0c689664(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2 + 2;
      puVar2[2] = 0;
      puVar2[3] = 0;
      uVar1 = FUN_0c7a28d4(param_2);
      *puVar2 = uVar1;
    }
    piVar5 = *(int **)(param_1 + 0xb4);
    piVar6 = piVar13;
    piVar9 = piVar13;
    if (piVar5 != (int *)0x0) {
      bVar14 = param_2 <= (uint)piVar5[4];
      if (!bVar14 || piVar5[4] == param_2) goto LAB_0c7d204e;
      while (piVar6 = piVar5, piVar4 = (int *)*piVar6, piVar9 = piVar6, piVar4 != (int *)0x0) {
        while (bVar14 = param_2 <= (uint)piVar4[4], piVar5 = piVar4, (uint)piVar4[4] <= param_2) {
LAB_0c7d204e:
          piVar9 = piVar5;
          if (bVar14) {
            if (*piVar6 == 0) goto LAB_0c7d2080;
            piVar5 = (int *)(*piVar6 + 0x10);
            goto LAB_0c7d217a;
          }
          piVar4 = (int *)piVar5[1];
          piVar6 = piVar5 + 1;
          if (piVar4 == (int *)0x0) {
            piVar6 = piVar5 + 1;
            goto LAB_0c7d2080;
          }
        }
      }
    }
LAB_0c7d2080:
    piVar4 = (int *)FUN_0c689664(0x18);
    piVar5 = piVar4 + 4;
    if (piVar5 != (int *)0x0) {
      piVar4[4] = param_2;
      piVar4[5] = 0;
    }
    piVar4[2] = (int)piVar9;
    *piVar4 = 0;
    piVar4[1] = 0;
    *piVar6 = (int)piVar4;
    iVar10 = **(int **)(param_1 + 0xb0);
    if (iVar10 != 0) {
      *(int *)(param_1 + 0xb0) = iVar10;
      piVar4 = (int *)*piVar6;
    }
    piVar6 = *(int **)(param_1 + 0xb4);
    bVar14 = piVar6 == piVar4;
    if (bVar14) {
      iVar10 = 1;
    }
    uVar8 = (undefined1)iVar10;
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar8;
    if (!bVar14) {
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar11 = (int *)piVar9[2];
        piVar12 = (int *)*piVar11;
        if (piVar9 == piVar12) {
          piVar12 = (int *)piVar11[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar9 != piVar4) {
              piVar6 = (int *)piVar9[1];
              iVar10 = *piVar6;
              piVar9[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar9;
                piVar11 = (int *)piVar9[2];
              }
              piVar6[2] = (int)piVar11;
              piVar4 = (int *)*piVar11;
              if (piVar9 == piVar4) {
                *piVar11 = (int)piVar6;
              }
              if (piVar9 != piVar4) {
                piVar11[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar9;
              piVar9[2] = (int)piVar6;
              piVar11 = (int *)piVar6[2];
              piVar9 = piVar6;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar10 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar7 = *(int *)(iVar10 + 4);
            *piVar11 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar11;
            }
            piVar6 = (int *)piVar11[2];
            *(int **)(iVar10 + 8) = piVar6;
            piVar9 = (int *)*piVar6;
            if (piVar9 == piVar11) {
              *piVar6 = iVar10;
            }
            if (piVar9 != piVar11) {
              piVar6[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar11;
            piVar11[2] = iVar10;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar9 == piVar4) {
            iVar10 = piVar4[1];
            *piVar9 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar9;
              piVar11 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar11;
            piVar6 = (int *)*piVar11;
            if (piVar9 == piVar6) {
              *piVar11 = (int)piVar4;
            }
            if (piVar9 != piVar6) {
              piVar11[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar11 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar6 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *piVar6;
          piVar11[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          puVar3 = (undefined4 *)piVar11[2];
          piVar6[2] = (int)puVar3;
          piVar9 = (int *)*puVar3;
          if (piVar9 == piVar11) {
            *puVar3 = piVar6;
          }
          if (piVar9 != piVar11) {
            puVar3[1] = piVar6;
          }
          *piVar6 = (int)piVar11;
          piVar11[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar6 == piVar11;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar4 = piVar11;
      } while (piVar6 != piVar11);
    }
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
LAB_0c7d217a:
    piVar5[1] = (int)puVar2;
    piVar9 = *(int **)(param_1 + 0xb4);
    piVar6 = piVar13;
    if (piVar9 == (int *)0x0) goto LAB_0c7d1f2e;
  }
  else {
    piVar13 = (int *)(param_1 + 0xb4);
    piVar9 = (int *)*piVar13;
    piVar6 = piVar13;
    piVar5 = piVar9;
    if (piVar9 == (int *)0x0) goto LAB_0c7d2012;
    do {
      if ((uint)piVar5[4] < param_2) {
        piVar4 = (int *)piVar5[1];
      }
      else {
        piVar4 = (int *)*piVar5;
        piVar6 = piVar5;
      }
      piVar5 = piVar4;
    } while (piVar4 != (int *)0x0);
    if ((piVar6 == piVar13) || (param_2 < (uint)piVar6[4])) goto LAB_0c7d2012;
  }
  piVar6 = (int *)(param_1 + 0xb4);
  bVar14 = param_2 <= (uint)piVar9[4];
  piVar13 = piVar9;
  if (!bVar14 || piVar9[4] == param_2) goto LAB_0c7d1f20;
  while (piVar5 = (int *)*piVar13, piVar6 = piVar13, piVar5 != (int *)0x0) {
    while (bVar14 = param_2 <= (uint)piVar5[4], piVar13 = piVar5, (uint)piVar5[4] <= param_2) {
LAB_0c7d1f20:
      if (bVar14) {
        if (*piVar6 == 0) goto LAB_0c7d1f2e;
        piVar5 = (int *)(*piVar6 + 0x10);
        goto LAB_0c7d206a;
      }
      piVar5 = (int *)piVar13[1];
      piVar6 = piVar13 + 1;
      if (piVar5 == (int *)0x0) {
        piVar6 = piVar13 + 1;
        goto LAB_0c7d1f2e;
      }
    }
  }
LAB_0c7d1f2e:
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar5 = piVar9 + 4;
  if (piVar5 != (int *)0x0) {
    piVar9[4] = param_2;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar13;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar6 = (int)piVar9;
  iVar10 = **(int **)(param_1 + 0xb0);
  if (iVar10 != 0) {
    *(int *)(param_1 + 0xb0) = iVar10;
    piVar9 = (int *)*piVar6;
  }
  piVar13 = *(int **)(param_1 + 0xb4);
  bVar14 = piVar13 == piVar9;
  if (bVar14) {
    iVar10 = 1;
  }
  uVar8 = (undefined1)iVar10;
  if (!bVar14) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar8;
  if (!bVar14) {
    do {
      piVar6 = (int *)piVar9[2];
      if ((char)piVar6[3] != '\0') break;
      piVar11 = (int *)piVar6[2];
      piVar4 = (int *)*piVar11;
      if (piVar6 == piVar4) {
        piVar4 = (int *)piVar11[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if (piVar9 != (int *)*piVar6) {
            piVar13 = (int *)piVar6[1];
            iVar10 = *piVar13;
            piVar6[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar6;
              piVar11 = (int *)piVar6[2];
            }
            piVar13[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar6 == piVar9) {
              *piVar11 = (int)piVar13;
            }
            if (piVar6 != piVar9) {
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
          iVar10 = *(int *)(iVar7 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar13 = (int *)piVar11[2];
          *(int **)(iVar7 + 8) = piVar13;
          piVar6 = (int *)*piVar13;
          if (piVar6 == piVar11) {
            *piVar13 = iVar7;
          }
          if (piVar6 != piVar11) {
            piVar13[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar11;
          piVar11[2] = iVar7;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        piVar13 = (int *)*piVar6;
        if (piVar9 == piVar13) {
          iVar10 = piVar13[1];
          *piVar6 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar6;
            piVar11 = (int *)piVar6[2];
          }
          piVar13[2] = (int)piVar11;
          piVar9 = (int *)*piVar11;
          if (piVar6 == piVar9) {
            *piVar11 = (int)piVar13;
          }
          if (piVar6 != piVar9) {
            piVar11[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar6;
          piVar6[2] = (int)piVar13;
          piVar11 = (int *)piVar13[2];
          piVar6 = piVar13;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar13 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar10 = *piVar13;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar2 = (undefined4 *)piVar11[2];
        piVar13[2] = (int)puVar2;
        piVar6 = (int *)*puVar2;
        if (piVar6 == piVar11) {
          *puVar2 = piVar13;
        }
        if (piVar6 != piVar11) {
          puVar2[1] = piVar13;
        }
        *piVar13 = (int)piVar11;
        piVar11[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar13 == piVar11;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar9 = piVar11;
    } while (piVar13 != piVar11);
  }
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
LAB_0c7d206a:
  FUN_0c7d1790(piVar5[1],param_3,param_4);
  return;
}


