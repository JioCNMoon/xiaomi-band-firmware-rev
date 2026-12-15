// FUN_0c3ae4d4 @ 0xc3ae4d4  (thumb)

void FUN_0c3ae4d4(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *extraout_r1;
  int *piVar2;
  int *extraout_r1_00;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  
  if (param_2 != 0) {
    piVar2 = *(int **)(param_1 + 4);
joined_r0x0c3ae4f0:
    if (piVar2 != (int *)(param_1 + 8)) {
      if (param_2 == *(int *)(piVar2[5] + 4)) {
        iVar12 = piVar2[4];
        func_0x0c597140(*(undefined4 *)(param_2 + 8));
        piVar2 = extraout_r1;
        if (0 < iVar12) goto LAB_0c3ae598;
        goto LAB_0c3ae50c;
      }
      piVar4 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) {
        do {
          piVar4 = (int *)piVar2[2];
          bVar13 = piVar2 == (int *)*piVar4;
          piVar2 = piVar4;
          if (bVar13) break;
          piVar2 = (int *)piVar4[2];
        } while (piVar4 != (int *)*piVar2);
      }
      else {
        do {
          piVar2 = piVar4;
          piVar4 = (int *)*piVar2;
        } while (piVar4 != (int *)0x0);
      }
      goto joined_r0x0c3ae4f0;
    }
  }
LAB_0c3ae50c:
  piVar4 = (int *)(param_1 + 8);
  uVar14 = FUN_0c9c1e5c(0x14);
  piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
  puVar9 = (undefined4 *)uVar14;
  if (puVar9 != (undefined4 *)0x0) {
    uVar14 = FUN_0c3abde0(param_1 + -0x58);
    piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
    puVar9[4] = 0;
    puVar9[1] = param_2;
    puVar9[2] = puVar9 + 2;
    *puVar9 = (int)uVar14;
    puVar9[3] = puVar9 + 2;
  }
  piVar8 = *(int **)(param_1 + 8);
  iVar12 = *(int *)(param_2 + 4);
  piVar1 = piVar4;
  if (piVar8 != (int *)0x0) {
    iVar5 = piVar8[4];
    do {
      piVar4 = piVar8;
      if (iVar12 < iVar5) {
        piVar8 = (int *)*piVar4;
        piVar1 = piVar4;
        if (piVar8 == (int *)0x0) break;
      }
      else {
        if (iVar12 <= iVar5) {
          if (*piVar1 != 0) {
            piVar8 = (int *)(*piVar1 + 0x10);
            goto LAB_0c3ae81e;
          }
          break;
        }
        piVar8 = (int *)piVar4[1];
        piVar1 = piVar4 + 1;
        if (piVar8 == (int *)0x0) {
          piVar1 = piVar4 + 1;
          break;
        }
      }
      iVar5 = piVar8[4];
    } while( true );
  }
  uVar14 = FUN_0c9c1e5c(0x18);
  piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
  piVar10 = (int *)uVar14;
  piVar8 = piVar10 + 4;
  if (piVar8 != (int *)0x0) {
    piVar10[4] = iVar12;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piVar4;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar1 = (int)piVar10;
  iVar5 = **(int **)(param_1 + 4);
  if (iVar5 != 0) {
    *(int *)(param_1 + 4) = iVar5;
    piVar10 = (int *)*piVar1;
  }
  piVar4 = *(int **)(param_1 + 8);
  bVar13 = piVar4 == piVar10;
  if (bVar13) {
    iVar5 = 1;
  }
  uVar3 = (undefined1)iVar5;
  if (!bVar13) {
    uVar3 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar3;
  if (!bVar13) {
    do {
      piVar1 = (int *)piVar10[2];
      if ((char)piVar1[3] != '\0') break;
      piVar2 = (int *)piVar1[2];
      piVar6 = (int *)*piVar2;
      if (piVar1 == piVar6) {
        piVar6 = (int *)piVar2[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar4 = piVar1;
          if ((int *)*piVar1 != piVar10) {
            piVar4 = (int *)piVar1[1];
            iVar5 = *piVar4;
            piVar1[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar1;
              piVar2 = (int *)piVar1[2];
            }
            piVar4[2] = (int)piVar2;
            piVar10 = (int *)*piVar2;
            if (piVar1 == piVar10) {
              *piVar2 = (int)piVar4;
            }
            if (piVar1 != piVar10) {
              piVar2[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar1;
            piVar1[2] = (int)piVar4;
            piVar2 = (int *)piVar4[2];
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar5 = *piVar2;
          *(undefined1 *)(piVar2 + 3) = 0;
          iVar7 = *(int *)(iVar5 + 4);
          *piVar2 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar2;
          }
          piVar1 = (int *)piVar2[2];
          *(int **)(iVar5 + 8) = piVar1;
          piVar4 = (int *)*piVar1;
          if (piVar4 == piVar2) {
            *piVar1 = iVar5;
          }
          if (piVar4 != piVar2) {
            piVar1[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar2;
          piVar2[2] = iVar5;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar1 == piVar10) {
          iVar5 = piVar10[1];
          *piVar1 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar1;
            piVar2 = (int *)piVar1[2];
          }
          piVar10[2] = (int)piVar2;
          piVar4 = (int *)*piVar2;
          if (piVar1 == piVar4) {
            *piVar2 = (int)piVar10;
          }
          if (piVar1 != piVar4) {
            piVar2[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar1;
          piVar1[2] = (int)piVar10;
          piVar2 = (int *)piVar10[2];
          piVar1 = piVar10;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        piVar4 = (int *)piVar2[1];
        *(undefined1 *)(piVar2 + 3) = 0;
        iVar5 = *piVar4;
        piVar2[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar2;
        }
        puVar11 = (undefined4 *)piVar2[2];
        piVar4[2] = (int)puVar11;
        piVar1 = (int *)*puVar11;
        if (piVar1 == piVar2) {
          *puVar11 = piVar4;
        }
        if (piVar1 != piVar2) {
          puVar11[1] = piVar4;
        }
        *piVar4 = (int)piVar2;
        piVar2[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar1 + 3) = 1;
      *(bool *)(piVar2 + 3) = piVar4 == piVar2;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar10 = piVar2;
    } while (piVar4 != piVar2);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c3ae81e:
  piVar8[1] = (int)puVar9;
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14),iVar12,0);
    piVar2 = extraout_r1_00;
  }
LAB_0c3ae598:
  piVar4 = (int *)(param_1 + 8);
  piVar8 = (int *)*piVar4;
  piVar1 = piVar4;
  if (piVar8 != (int *)0x0) {
    iVar5 = piVar8[4];
    piVar4 = piVar8;
    do {
      if (iVar12 < iVar5) {
        piVar8 = (int *)*piVar4;
        piVar1 = piVar4;
        if (piVar8 == (int *)0x0) break;
      }
      else {
        if (iVar12 <= iVar5) {
          if (*piVar1 != 0) {
            piVar8 = (int *)(*piVar1 + 0x10);
            goto LAB_0c3ae67c;
          }
          break;
        }
        piVar8 = (int *)piVar4[1];
        piVar1 = piVar4 + 1;
        if (piVar8 == (int *)0x0) {
          piVar1 = piVar4 + 1;
          break;
        }
      }
      iVar5 = piVar8[4];
      piVar4 = piVar8;
    } while( true );
  }
  uVar14 = FUN_0c9c1e5c(0x18);
  piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
  piVar10 = (int *)uVar14;
  piVar8 = piVar10 + 4;
  if (piVar8 != (int *)0x0) {
    piVar10[4] = iVar12;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piVar4;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar1 = (int)piVar10;
  iVar12 = **(int **)(param_1 + 4);
  if (iVar12 != 0) {
    *(int *)(param_1 + 4) = iVar12;
    piVar10 = (int *)*piVar1;
  }
  piVar4 = *(int **)(param_1 + 8);
  bVar13 = piVar4 == piVar10;
  if (bVar13) {
    iVar12 = 1;
  }
  uVar3 = (undefined1)iVar12;
  if (!bVar13) {
    uVar3 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar3;
  if (!bVar13) {
    do {
      piVar1 = (int *)piVar10[2];
      if ((char)piVar1[3] != '\0') break;
      piVar6 = (int *)piVar1[2];
      piVar2 = (int *)*piVar6;
      if (piVar1 == piVar2) {
        piVar2 = (int *)piVar6[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar1 != piVar10) {
            piVar2 = (int *)piVar1[1];
            iVar12 = *piVar2;
            piVar1[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar1;
              piVar6 = (int *)piVar1[2];
            }
            piVar2[2] = (int)piVar6;
            piVar4 = (int *)*piVar6;
            if (piVar1 == piVar4) {
              *piVar6 = (int)piVar2;
            }
            if (piVar1 != piVar4) {
              piVar6[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar1;
            piVar1[2] = (int)piVar2;
            piVar6 = (int *)piVar2[2];
            piVar1 = piVar2;
          }
          *(undefined1 *)(piVar1 + 3) = 1;
          iVar5 = *piVar6;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar12 = *(int *)(iVar5 + 4);
          *piVar6 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar6;
          }
          piVar2 = (int *)piVar6[2];
          *(int **)(iVar5 + 8) = piVar2;
          piVar4 = (int *)*piVar2;
          if (piVar4 == piVar6) {
            *piVar2 = iVar5;
          }
          if (piVar4 != piVar6) {
            piVar2[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar6;
          piVar6[2] = iVar5;
          break;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar4 == piVar6;
        *(undefined1 *)(piVar2 + 3) = 1;
      }
      else {
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar2 = (int *)*piVar1;
          if (piVar10 == piVar2) {
            iVar12 = piVar2[1];
            *piVar1 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar1;
              piVar6 = (int *)piVar1[2];
            }
            piVar2[2] = (int)piVar6;
            piVar4 = (int *)*piVar6;
            if (piVar1 == piVar4) {
              *piVar6 = (int)piVar2;
            }
            if (piVar1 != piVar4) {
              piVar6[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar1;
            piVar1[2] = (int)piVar2;
            piVar6 = (int *)piVar2[2];
            piVar1 = piVar2;
          }
          *(undefined1 *)(piVar1 + 3) = 1;
          piVar4 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar12 = *piVar4;
          piVar6[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar6;
          }
          piVar2 = (int *)piVar6[2];
          piVar4[2] = (int)piVar2;
          piVar1 = (int *)*piVar2;
          if (piVar1 == piVar6) {
            *piVar2 = (int)piVar4;
          }
          if (piVar1 != piVar6) {
            piVar2[1] = (int)piVar4;
          }
          *piVar4 = (int)piVar6;
          piVar6[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar4 == piVar6;
        *(undefined1 *)(piVar2 + 3) = 1;
      }
      piVar10 = piVar6;
    } while (piVar4 != piVar6);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c3ae67c:
  puVar11 = (undefined4 *)piVar8[1];
  puVar9 = (undefined4 *)puVar11[3];
  while( true ) {
    if (puVar9 == puVar11 + 2) {
      piVar4 = (int *)*param_3;
      if (0xfffffff4 < (uint)param_3[1]) {
        FUN_0c271450(*puVar11,piVar2,piVar4);
        *piVar4 = *piVar4 + 1;
      }
      piVar2 = (int *)FUN_0c9c1e5c(0x10);
      iVar12 = param_3[1];
      piVar2[2] = *param_3;
      piVar2[3] = iVar12;
      piVar2[1] = (int)(puVar11 + 2);
      iVar12 = puVar11[2];
      *piVar2 = iVar12;
      *(int **)(iVar12 + 4) = piVar2;
      puVar11[2] = piVar2;
      puVar11[4] = puVar11[4] + 1;
      return;
    }
    uVar14 = FUN_0c270cb8(*puVar11,piVar2,puVar9[2],puVar9[3],*param_3,param_3[1]);
    piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 1) break;
    puVar9 = (undefined4 *)puVar9[1];
  }
  return;
}


