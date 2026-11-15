/* nine @ 0xc7a6dae */

void nine(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar1 = func_0x0c4c8604(param_2);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    iVar6 = (int)&uStack_34 + 1;
    if (uVar1 == 0) {
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      piVar11 = *(int **)(param_1 + 0x30);
      goto joined_r0x0c7a6ed2;
    }
  }
  else {
    uVar14 = uVar1 + 0x10 & 0xfffffff0;
    iVar6 = func_0x0c6896b8(uVar14);
    uStack_34 = uVar14 | 1;
    uStack_30 = uVar1;
    iStack_2c = iVar6;
  }
  iVar6 = func_0x0c4c8e04(iVar6,param_2,uVar1);
  *(undefined1 *)(iVar6 + uVar1) = 0;
  piVar11 = *(int **)(param_1 + 0x30);
joined_r0x0c7a6ed2:
  if (piVar11 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x30);
    piVar9 = piVar2;
  }
  else {
    uVar14 = uStack_34 & 1;
    bVar15 = (uStack_34 & 1) == 0;
    uVar1 = uStack_30;
    if (bVar15) {
      uVar1 = uStack_34 >> 1 & 0x7f;
    }
    piVar9 = (int *)(param_1 + 0x30);
    iVar6 = iStack_2c;
    if (bVar15) {
      iVar6 = (int)&uStack_34 + 1;
    }
code_r0x0c7a6e0c:
    do {
      piVar2 = piVar11;
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        uVar13 = piVar2[5];
        iVar4 = piVar2[6];
      }
      else {
        uVar13 = (uint)(*(byte *)(piVar2 + 4) >> 1);
        iVar4 = (int)piVar2 + 0x11;
      }
      uVar7 = uVar13;
      if (uVar1 <= uVar13) {
        uVar7 = uVar1;
      }
      iVar4 = func_0x0c130b9c(iVar6,iVar4,uVar7);
      if (iVar4 == 0) {
        if (uVar13 <= uVar1) goto code_r0x0c7a6e36;
      }
      else if (-1 < iVar4) {
code_r0x0c7a6e36:
        if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
          uVar13 = piVar2[5];
          iVar4 = piVar2[6];
        }
        else {
          uVar13 = (uint)(*(byte *)(piVar2 + 4) >> 1);
          iVar4 = (int)piVar2 + 0x11;
        }
        uVar7 = uVar1;
        if (uVar13 <= uVar1) {
          uVar7 = uVar13;
        }
        iVar4 = func_0x0c130b9c(iVar4,iVar6,uVar7);
        if (iVar4 == 0) {
          if (uVar1 <= uVar13) {
code_r0x0c7a6e5e:
            if (*piVar9 != 0) {
              *(int *)(*piVar9 + 0x1c) = param_3;
              goto joined_r0x0c7a6e72;
            }
            break;
          }
        }
        else if (-1 < iVar4) goto code_r0x0c7a6e5e;
        if ((int *)piVar2[1] == (int *)0x0) {
          piVar9 = piVar2 + 1;
          break;
        }
        piVar11 = (int *)piVar2[1];
        piVar9 = piVar2 + 1;
        goto code_r0x0c7a6e0c;
      }
      piVar11 = (int *)*piVar2;
      piVar9 = piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  piVar11 = (int *)func_0x0c6896b8(0x20);
  if ((uint *)(piVar11 + 4) == (uint *)0x0) {
    uVar14 = uStack_34 & 1;
  }
  else {
    uVar14 = 0;
    piVar11[4] = uStack_34;
    piVar11[5] = uStack_30;
    piVar11[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar11[7] = 0;
  }
  piVar11[2] = (int)piVar2;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar9 = (int)piVar11;
  piVar2 = piVar11;
  if (**(int **)(param_1 + 0x2c) != 0) {
    *(int *)(param_1 + 0x2c) = **(int **)(param_1 + 0x2c);
    piVar2 = (int *)*piVar9;
  }
  piVar12 = *(int **)(param_1 + 0x30);
  bVar15 = piVar2 == piVar12;
  piVar9 = piVar11;
  if (bVar15) {
    piVar9 = (int *)0x1;
  }
  uVar8 = SUB41(piVar9,0);
  if (!bVar15) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar8;
  if (!bVar15) {
    do {
      piVar9 = (int *)piVar2[2];
      if ((char)piVar9[3] != '\0') break;
      piVar10 = (int *)piVar9[2];
      piVar5 = (int *)*piVar10;
      if (piVar9 == piVar5) {
        piVar5 = (int *)piVar10[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar9 != piVar2) {
            piVar2 = (int *)piVar9[1];
            iVar6 = *piVar2;
            piVar9[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar9;
              piVar10 = (int *)piVar9[2];
            }
            piVar2[2] = (int)piVar10;
            piVar12 = (int *)*piVar10;
            if (piVar9 == piVar12) {
              *piVar10 = (int)piVar2;
            }
            if (piVar9 != piVar12) {
              piVar10[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar9;
            piVar9[2] = (int)piVar2;
            piVar10 = (int *)piVar2[2];
            piVar9 = piVar2;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar4 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar6 = *(int *)(iVar4 + 4);
          *piVar10 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar10;
          }
          piVar9 = (int *)piVar10[2];
          *(int **)(iVar4 + 8) = piVar9;
          piVar2 = (int *)*piVar9;
          if (piVar10 == piVar2) {
            *piVar9 = iVar4;
          }
          if (piVar10 != piVar2) {
            piVar9[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar10;
          piVar10[2] = iVar4;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar9 == piVar2) {
          iVar6 = piVar2[1];
          *piVar9 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar9;
            piVar10 = (int *)piVar9[2];
          }
          piVar2[2] = (int)piVar10;
          piVar12 = (int *)*piVar10;
          if (piVar9 == piVar12) {
            *piVar10 = (int)piVar2;
          }
          if (piVar9 != piVar12) {
            piVar10[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar9;
          piVar9[2] = (int)piVar2;
          piVar10 = (int *)piVar2[2];
          piVar9 = piVar2;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar9 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar6 = *piVar9;
        piVar10[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar10;
        }
        puVar3 = (undefined4 *)piVar10[2];
        piVar9[2] = (int)puVar3;
        piVar2 = (int *)*puVar3;
        if (piVar2 == piVar10) {
          *puVar3 = piVar9;
        }
        if (piVar2 != piVar10) {
          puVar3[1] = piVar9;
        }
        *piVar9 = (int)piVar10;
        piVar10[2] = (int)piVar9;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar12 == piVar10;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar2 = piVar10;
    } while (piVar12 != piVar10);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  piVar11[7] = param_3;
joined_r0x0c7a6e72:
  if (uVar14 == 0) {
    return;
  }
  func_0x0c6888b8(iStack_2c,uStack_34 & 0xfffffffe);
  return;
}

