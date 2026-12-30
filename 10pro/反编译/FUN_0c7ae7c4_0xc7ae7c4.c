// FUN_0c7ae7c4 @ 0xc7ae7c4  (thumb)

undefined4 FUN_0c7ae7c4(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 uVar7;
  code *pcVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  bool bVar16;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar10 = *(int *)(param_2 + 4);
  if (iVar10 == 0) {
    return 0;
  }
  uVar1 = func_0x0c4c85b0(iVar10);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar1 == 0) goto LAB_0c7ae7fc;
  }
  else {
    uVar13 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar13);
    uStack_34 = uVar13 | 1;
    uStack_30 = uVar1;
    iStack_2c = iVar4;
  }
  iVar4 = func_0x0c4c7d80(iVar4,iVar10,uVar1);
LAB_0c7ae7fc:
  piVar2 = param_1 + 1;
  piVar11 = (int *)*piVar2;
  *(undefined1 *)(iVar4 + uVar1) = 0;
  piVar12 = piVar2;
  if (piVar11 != (int *)0x0) {
    uVar13 = uStack_34 & 1;
    bVar16 = (uStack_34 & 1) == 0;
    uVar1 = uStack_30;
    if (bVar16) {
      uVar1 = uStack_34 >> 1 & 0x7f;
    }
    iVar10 = iStack_2c;
    if (bVar16) {
      iVar10 = (int)&uStack_34 + 1;
    }
LAB_0c7ae830:
    do {
      piVar2 = piVar11;
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        uVar14 = piVar2[5];
        iVar4 = piVar2[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(piVar2 + 4) >> 1);
        iVar4 = (int)piVar2 + 0x11;
      }
      uVar6 = uVar14;
      if (uVar1 <= uVar14) {
        uVar6 = uVar1;
      }
      iVar4 = FUN_0c130b48(iVar10,iVar4,uVar6);
      if (iVar4 == 0) {
        if (uVar14 <= uVar1) goto LAB_0c7ae85a;
      }
      else if (-1 < iVar4) {
LAB_0c7ae85a:
        if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
          uVar14 = piVar2[5];
          iVar4 = piVar2[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(piVar2 + 4) >> 1);
          iVar4 = (int)piVar2 + 0x11;
        }
        uVar6 = uVar1;
        if (uVar14 <= uVar1) {
          uVar6 = uVar14;
        }
        iVar4 = FUN_0c130b48(iVar4,iVar10,uVar6);
        if (iVar4 == 0) {
          if (uVar1 <= uVar14) {
LAB_0c7ae87e:
            if (*piVar12 != 0) {
              puVar15 = (uint *)(*piVar12 + 0x10);
              goto LAB_0c7ae88e;
            }
            break;
          }
        }
        else if (-1 < iVar4) goto LAB_0c7ae87e;
        if ((int *)piVar2[1] == (int *)0x0) {
          piVar12 = piVar2 + 1;
          break;
        }
        piVar11 = (int *)piVar2[1];
        piVar12 = piVar2 + 1;
        goto LAB_0c7ae830;
      }
      piVar11 = (int *)*piVar2;
      piVar12 = piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  piVar11 = (int *)FUN_0c689664(0x24);
  puVar15 = (uint *)(piVar11 + 4);
  if (puVar15 == (uint *)0x0) {
    uVar13 = uStack_34 & 1;
  }
  else {
    uVar13 = 0;
    *puVar15 = uStack_34;
    piVar11[5] = uStack_30;
    piVar11[6] = iStack_2c;
    uStack_34 = 0;
    piVar11[7] = 0;
    piVar11[8] = 0;
    uStack_30 = 0;
    iStack_2c = 0;
  }
  piVar11[2] = (int)piVar2;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar12 = (int)piVar11;
  piVar2 = piVar11;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    piVar2 = (int *)*piVar12;
  }
  piVar12 = (int *)param_1[1];
  bVar16 = piVar2 == piVar12;
  if (bVar16) {
    piVar11 = (int *)0x1;
  }
  uVar7 = SUB41(piVar11,0);
  if (!bVar16) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar7;
  if (!bVar16) {
    do {
      piVar11 = (int *)piVar2[2];
      if ((char)piVar11[3] != '\0') break;
      piVar9 = (int *)piVar11[2];
      piVar5 = (int *)*piVar9;
      if (piVar11 == piVar5) {
        piVar5 = (int *)piVar9[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar11 != piVar2) {
            piVar2 = (int *)piVar11[1];
            iVar10 = *piVar2;
            piVar11[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar11;
              piVar9 = (int *)piVar11[2];
            }
            piVar2[2] = (int)piVar9;
            piVar12 = (int *)*piVar9;
            if (piVar11 == piVar12) {
              *piVar9 = (int)piVar2;
            }
            if (piVar11 != piVar12) {
              piVar9[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar11;
            piVar11[2] = (int)piVar2;
            piVar9 = (int *)piVar2[2];
            piVar11 = piVar2;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar4 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar10 = *(int *)(iVar4 + 4);
          *piVar9 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar9;
          }
          piVar2 = (int *)piVar9[2];
          *(int **)(iVar4 + 8) = piVar2;
          piVar11 = (int *)*piVar2;
          if (piVar9 == piVar11) {
            *piVar2 = iVar4;
          }
          if (piVar9 != piVar11) {
            piVar2[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar9;
          piVar9[2] = iVar4;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar11 == piVar2) {
          iVar10 = piVar2[1];
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
            piVar9 = (int *)piVar11[2];
          }
          piVar2[2] = (int)piVar9;
          piVar12 = (int *)*piVar9;
          if (piVar11 == piVar12) {
            *piVar9 = (int)piVar2;
          }
          if (piVar11 != piVar12) {
            piVar9[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar11;
          piVar11[2] = (int)piVar2;
          piVar9 = (int *)piVar2[2];
          piVar11 = piVar2;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar2 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar10 = *piVar2;
        piVar9[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar9;
        }
        puVar3 = (undefined4 *)piVar9[2];
        piVar2[2] = (int)puVar3;
        piVar11 = (int *)*puVar3;
        if (piVar11 == piVar9) {
          *puVar3 = piVar2;
        }
        if (piVar11 != piVar9) {
          puVar3[1] = piVar2;
        }
        *piVar2 = (int)piVar9;
        piVar9[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar12 == piVar9;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar2 = piVar9;
    } while (piVar12 != piVar9);
  }
  param_1[2] = param_1[2] + 1;
LAB_0c7ae88e:
  puVar15[3] = param_2;
  puVar15[4] = 0;
  if (uVar13 != 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) &&
     (pcVar8 = (code *)**(undefined4 **)(param_2 + 0x10), pcVar8 != (code *)0x0)) {
    (*pcVar8)(*(undefined4 *)(param_2 + 4));
  }
  return 1;
}


