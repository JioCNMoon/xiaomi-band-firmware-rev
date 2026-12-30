// FUN_0c7a6688 @ 0xc7a6688  (thumb)

void FUN_0c7a6688(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r1;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  
  if (param_2 != (int *)0x0) {
    piVar12 = *(int **)(param_1 + 4);
LAB_0c7a66a2:
    if (piVar12 != (int *)(param_1 + 8)) {
      while( true ) {
        if (param_2 == *(int **)(piVar12[5] + 4)) {
          iVar11 = piVar12[4];
          if (iVar11 < 1) goto LAB_0c7a66c0;
          goto LAB_0c7a6742;
        }
        piVar2 = (int *)piVar12[1];
        if ((int *)piVar12[1] == (int *)0x0) break;
        do {
          piVar12 = piVar2;
          piVar2 = (int *)*piVar12;
        } while ((int *)*piVar12 != (int *)0x0);
        if (piVar12 == (int *)(param_1 + 8)) goto LAB_0c7a66c0;
      }
      do {
        piVar2 = (int *)piVar12[2];
        bVar13 = piVar12 == (int *)*piVar2;
        piVar12 = piVar2;
        if (bVar13) break;
        piVar12 = (int *)piVar2[2];
      } while (piVar2 != (int *)*piVar12);
      goto LAB_0c7a66a2;
    }
  }
LAB_0c7a66c0:
  piVar12 = (int *)(param_1 + 8);
  uVar14 = FUN_0c689664(0x14);
  piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
  puVar8 = (undefined4 *)uVar14;
  if (puVar8 != (undefined4 *)0x0) {
    uVar14 = quotedbl(param_1 + -0x48);
    piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
    puVar8[4] = 0;
    puVar8[1] = param_2;
    puVar8[2] = puVar8 + 2;
    *puVar8 = (int)uVar14;
    puVar8[3] = puVar8 + 2;
  }
  piVar7 = *(int **)(param_1 + 8);
  iVar11 = param_2[1];
  piVar1 = piVar12;
  if (piVar7 != (int *)0x0) {
    iVar4 = piVar7[4];
    do {
      piVar12 = piVar7;
      if (iVar11 < iVar4) {
        piVar7 = (int *)*piVar12;
        piVar1 = piVar12;
        if (piVar7 == (int *)0x0) break;
      }
      else {
        if (iVar11 <= iVar4) {
          if (*piVar1 != 0) {
            piVar7 = (int *)(*piVar1 + 0x10);
            goto LAB_0c7a69c8;
          }
          break;
        }
        piVar7 = (int *)piVar12[1];
        piVar1 = piVar12 + 1;
        if (piVar7 == (int *)0x0) {
          piVar1 = piVar12 + 1;
          break;
        }
      }
      iVar4 = piVar7[4];
    } while( true );
  }
  uVar14 = FUN_0c689664(0x18);
  piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
  piVar9 = (int *)uVar14;
  piVar7 = piVar9 + 4;
  if (piVar7 != (int *)0x0) {
    piVar9[4] = iVar11;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar12;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar1 = (int)piVar9;
  iVar4 = **(int **)(param_1 + 4);
  if (iVar4 != 0) {
    *(int *)(param_1 + 4) = iVar4;
    piVar9 = (int *)*piVar1;
  }
  piVar12 = *(int **)(param_1 + 8);
  bVar13 = piVar12 == piVar9;
  if (bVar13) {
    iVar4 = 1;
  }
  uVar3 = (undefined1)iVar4;
  if (!bVar13) {
    uVar3 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar3;
  if (!bVar13) {
    do {
      piVar1 = (int *)piVar9[2];
      if ((char)piVar1[3] != '\0') break;
      piVar2 = (int *)piVar1[2];
      piVar5 = (int *)*piVar2;
      if (piVar1 == piVar5) {
        piVar5 = (int *)piVar2[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar12 = piVar1;
          if (piVar9 != (int *)*piVar1) {
            piVar12 = (int *)piVar1[1];
            iVar4 = *piVar12;
            piVar1[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar1;
              piVar2 = (int *)piVar1[2];
            }
            piVar12[2] = (int)piVar2;
            piVar9 = (int *)*piVar2;
            if (piVar1 == piVar9) {
              *piVar2 = (int)piVar12;
            }
            if (piVar1 != piVar9) {
              piVar2[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar1;
            piVar1[2] = (int)piVar12;
            piVar2 = (int *)piVar12[2];
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar4 = *piVar2;
          *(undefined1 *)(piVar2 + 3) = 0;
          iVar6 = *(int *)(iVar4 + 4);
          *piVar2 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar2;
          }
          piVar1 = (int *)piVar2[2];
          *(int **)(iVar4 + 8) = piVar1;
          piVar12 = (int *)*piVar1;
          if (piVar12 == piVar2) {
            *piVar1 = iVar4;
          }
          if (piVar12 != piVar2) {
            piVar1[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar2;
          piVar2[2] = iVar4;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        piVar12 = (int *)*piVar1;
        if (piVar9 == piVar12) {
          iVar4 = piVar12[1];
          *piVar1 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar1;
            piVar2 = (int *)piVar1[2];
          }
          piVar12[2] = (int)piVar2;
          piVar9 = (int *)*piVar2;
          if (piVar1 == piVar9) {
            *piVar2 = (int)piVar12;
          }
          if (piVar1 != piVar9) {
            piVar2[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar1;
          piVar1[2] = (int)piVar12;
          piVar2 = (int *)piVar12[2];
          piVar1 = piVar12;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        piVar12 = (int *)piVar2[1];
        *(undefined1 *)(piVar2 + 3) = 0;
        iVar4 = *piVar12;
        piVar2[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar2;
        }
        puVar10 = (undefined4 *)piVar2[2];
        piVar12[2] = (int)puVar10;
        piVar1 = (int *)*puVar10;
        if (piVar1 == piVar2) {
          *puVar10 = piVar12;
        }
        if (piVar1 != piVar2) {
          puVar10[1] = piVar12;
        }
        *piVar12 = (int)piVar2;
        piVar2[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar1 + 3) = 1;
      *(bool *)(piVar2 + 3) = piVar12 == piVar2;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar9 = piVar2;
    } while (piVar12 != piVar2);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c7a69c8:
  piVar7[1] = (int)puVar8;
  param_2 = piVar2;
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14),iVar11,0);
    param_2 = extraout_r1;
  }
LAB_0c7a6742:
  piVar12 = (int *)(param_1 + 8);
  piVar1 = (int *)*piVar12;
  piVar2 = piVar12;
  if (piVar1 != (int *)0x0) {
    iVar4 = piVar1[4];
    piVar12 = piVar1;
    do {
      if (iVar11 < iVar4) {
        piVar1 = (int *)*piVar12;
        piVar2 = piVar12;
        if (piVar1 == (int *)0x0) break;
      }
      else {
        if (iVar11 <= iVar4) {
          if (*piVar2 != 0) {
            piVar1 = (int *)(*piVar2 + 0x10);
            goto LAB_0c7a6826;
          }
          break;
        }
        piVar1 = (int *)piVar12[1];
        piVar2 = piVar12 + 1;
        if (piVar1 == (int *)0x0) {
          piVar2 = piVar12 + 1;
          break;
        }
      }
      iVar4 = piVar1[4];
      piVar12 = piVar1;
    } while( true );
  }
  uVar14 = FUN_0c689664(0x18);
  param_2 = (int *)((ulonglong)uVar14 >> 0x20);
  piVar7 = (int *)uVar14;
  piVar1 = piVar7 + 4;
  if (piVar1 != (int *)0x0) {
    piVar7[4] = iVar11;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar12;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar2 = (int)piVar7;
  iVar11 = **(int **)(param_1 + 4);
  if (iVar11 != 0) {
    *(int *)(param_1 + 4) = iVar11;
    piVar7 = (int *)*piVar2;
  }
  piVar12 = *(int **)(param_1 + 8);
  bVar13 = piVar12 == piVar7;
  if (bVar13) {
    iVar11 = 1;
  }
  uVar3 = (undefined1)iVar11;
  if (!bVar13) {
    uVar3 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar3;
  if (!bVar13) {
    do {
      piVar2 = (int *)piVar7[2];
      if ((char)piVar2[3] != '\0') break;
      piVar9 = (int *)piVar2[2];
      param_2 = (int *)*piVar9;
      if (piVar2 == param_2) {
        param_2 = (int *)piVar9[1];
        if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
          if (piVar7 != (int *)*piVar2) {
            piVar12 = (int *)piVar2[1];
            iVar11 = *piVar12;
            piVar2[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar2;
              piVar9 = (int *)piVar2[2];
            }
            piVar12[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar2 == piVar7) {
              *piVar9 = (int)piVar12;
            }
            if (piVar2 != piVar7) {
              piVar9[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar2;
            piVar2[2] = (int)piVar12;
            piVar9 = (int *)piVar12[2];
            piVar2 = piVar12;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar4 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar11 = *(int *)(iVar4 + 4);
          *piVar9 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar9;
          }
          param_2 = (int *)piVar9[2];
          *(int **)(iVar4 + 8) = param_2;
          piVar12 = (int *)*param_2;
          if (piVar12 == piVar9) {
            *param_2 = iVar4;
          }
          if (piVar12 != piVar9) {
            param_2[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar9;
          piVar9[2] = iVar4;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar12 == piVar9;
        *(undefined1 *)(param_2 + 3) = 1;
      }
      else {
        if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
          piVar12 = (int *)*piVar2;
          if (piVar7 == piVar12) {
            iVar11 = piVar12[1];
            *piVar2 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar2;
              piVar9 = (int *)piVar2[2];
            }
            piVar12[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar2 == piVar7) {
              *piVar9 = (int)piVar12;
            }
            if (piVar2 != piVar7) {
              piVar9[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar2;
            piVar2[2] = (int)piVar12;
            piVar9 = (int *)piVar12[2];
            piVar2 = piVar12;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar12 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar11 = *piVar12;
          piVar9[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar9;
          }
          param_2 = (int *)piVar9[2];
          piVar12[2] = (int)param_2;
          piVar2 = (int *)*param_2;
          if (piVar2 == piVar9) {
            *param_2 = (int)piVar12;
          }
          if (piVar2 != piVar9) {
            param_2[1] = (int)piVar12;
          }
          *piVar12 = (int)piVar9;
          piVar9[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar12 == piVar9;
        *(undefined1 *)(param_2 + 3) = 1;
      }
      piVar7 = piVar9;
    } while (piVar12 != piVar9);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c7a6826:
  puVar10 = (undefined4 *)piVar1[1];
  puVar8 = (undefined4 *)puVar10[3];
  while( true ) {
    if (puVar8 == puVar10 + 2) {
      piVar12 = (int *)*param_3;
      if (0xfffffff4 < (uint)param_3[1]) {
        FUN_0c2147f8(*puVar10,param_2,piVar12);
        *piVar12 = *piVar12 + 1;
      }
      piVar12 = (int *)FUN_0c689664(0x10);
      iVar11 = param_3[1];
      piVar12[2] = *param_3;
      piVar12[3] = iVar11;
      piVar12[1] = (int)(puVar10 + 2);
      iVar11 = puVar10[2];
      *piVar12 = iVar11;
      *(int **)(iVar11 + 4) = piVar12;
      puVar10[2] = piVar12;
      puVar10[4] = puVar10[4] + 1;
      return;
    }
    uVar14 = FUN_0c214074(*puVar10,param_2,puVar8[2],puVar8[3],*param_3,param_3[1]);
    param_2 = (int *)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 1) break;
    puVar8 = (undefined4 *)puVar8[1];
  }
  return;
}


