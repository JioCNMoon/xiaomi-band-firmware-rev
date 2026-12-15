// FUN_0c3de898 @ 0xc3de898  (thumb)

int FUN_0c3de898(int *param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  code *pcVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  
  piVar2 = (int *)FUN_0c9c1e5c(0x94);
  piVar14 = (int *)0xc;
  if (piVar2 != (int *)0x0) {
    iVar9 = *param_3;
    piVar14 = piVar2 + 3;
    piVar2[1] = param_3[3];
    *piVar2 = iVar9;
    piVar2[2] = 0;
    func_0x0c596e18(piVar14,0,0x7c);
    piVar2[0x23] = 0;
    piVar2[0x24] = 0;
    piVar2[0x22] = (int)(piVar2 + 0x23);
  }
  FUN_0c3a1014(param_2);
  uVar3 = FUN_0c3a0e60();
  piVar2[3] = (int)piVar2;
  iVar9 = FUN_0c283c3c(uVar3,piVar14,*piVar2,0xc3de755);
  if (iVar9 < 0) {
    FUN_0c3db6bc(3,0x2cc1a798,0x2cc1a784,0x187,*param_3);
    if (piVar2[0x23] != 0) {
      FUN_0c3dba08();
    }
    FUN_0c9c1eac(piVar2,0x94);
    return iVar9;
  }
  pcVar12 = (code *)param_3[4];
  if (pcVar12 == (code *)0x0) {
LAB_0c3de91c:
    piVar14 = param_1 + 1;
    piVar13 = (int *)*piVar14;
    piVar7 = piVar14;
    if (piVar13 != (int *)0x0) {
      bVar15 = param_3 <= (int *)piVar13[4];
      if (!bVar15 || (int *)piVar13[4] == param_3) goto LAB_0c3de938;
      while (piVar10 = (int *)*piVar13, piVar14 = piVar13, piVar7 = piVar13, piVar10 != (int *)0x0)
      {
        while (bVar15 = param_3 <= (int *)piVar10[4], piVar13 = piVar10,
              (int *)piVar10[4] <= param_3) {
LAB_0c3de938:
          piVar14 = piVar13;
          if (bVar15) {
            if (*piVar7 == 0) goto LAB_0c3de97a;
            piVar13 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3dea84;
          }
          piVar10 = (int *)piVar13[1];
          piVar7 = piVar13 + 1;
          if (piVar10 == (int *)0x0) {
            piVar7 = piVar13 + 1;
            goto LAB_0c3de97a;
          }
        }
      }
    }
LAB_0c3de97a:
    piVar10 = (int *)FUN_0c9c1e5c(0x18);
    piVar13 = piVar10 + 4;
    if (piVar13 != (int *)0x0) {
      piVar10[4] = (int)param_3;
      piVar10[5] = 0;
    }
    piVar10[2] = (int)piVar14;
    *piVar10 = 0;
    piVar10[1] = 0;
    *piVar7 = (int)piVar10;
    iVar9 = *(int *)*param_1;
    if (iVar9 != 0) {
      *param_1 = iVar9;
      piVar10 = (int *)*piVar7;
    }
    piVar14 = (int *)param_1[1];
    bVar15 = piVar10 == piVar14;
    if (bVar15) {
      iVar9 = 1;
    }
    uVar8 = (undefined1)iVar9;
    if (!bVar15) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar8;
    if (!bVar15) {
      do {
        piVar7 = (int *)piVar10[2];
        if ((char)piVar7[3] != '\0') break;
        piVar11 = (int *)piVar7[2];
        piVar5 = (int *)*piVar11;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar11[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar7 != piVar10) {
              piVar14 = (int *)piVar7[1];
              iVar9 = *piVar14;
              piVar7[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar7;
                piVar11 = (int *)piVar7[2];
              }
              piVar14[2] = (int)piVar11;
              piVar10 = (int *)*piVar11;
              if (piVar7 == piVar10) {
                *piVar11 = (int)piVar14;
              }
              if (piVar7 != piVar10) {
                piVar11[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar7;
              piVar7[2] = (int)piVar14;
              piVar11 = (int *)piVar14[2];
              piVar7 = piVar14;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar4 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar9 = *(int *)(iVar4 + 4);
            *piVar11 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar11;
            }
            piVar7 = (int *)piVar11[2];
            *(int **)(iVar4 + 8) = piVar7;
            piVar14 = (int *)*piVar7;
            if (piVar14 == piVar11) {
              *piVar7 = iVar4;
            }
            if (piVar14 != piVar11) {
              piVar7[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar11;
            piVar11[2] = iVar4;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar7 == piVar10) {
            iVar9 = piVar10[1];
            *piVar7 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar10[2] = (int)piVar11;
            piVar14 = (int *)*piVar11;
            if (piVar7 == piVar14) {
              *piVar11 = (int)piVar10;
            }
            if (piVar7 != piVar14) {
              piVar11[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar7;
            piVar7[2] = (int)piVar10;
            piVar11 = (int *)piVar10[2];
            piVar7 = piVar10;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar14 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar9 = *piVar14;
          piVar11[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar14[2] = (int)puVar6;
          piVar7 = (int *)*puVar6;
          if (piVar7 == piVar11) {
            *puVar6 = piVar14;
          }
          if (piVar7 != piVar11) {
            puVar6[1] = piVar14;
          }
          *piVar14 = (int)piVar11;
          piVar11[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar14 == piVar11;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar10 = piVar11;
      } while (piVar14 != piVar11);
    }
    param_1[2] = param_1[2] + 1;
LAB_0c3dea84:
    piVar13[1] = (int)piVar2;
    return 0;
  }
  uVar1 = *(undefined2 *)(*piVar2 + 4);
  iVar9 = ps_record_2(1,uVar1);
  if (iVar9 == 0) {
    iVar4 = -0xc;
  }
  else {
    iVar4 = (*pcVar12)(iVar9,uVar1);
    if (-1 < iVar4) {
      piVar2[2] = iVar9;
      goto LAB_0c3de91c;
    }
    FUN_0ca57f88(iVar9);
  }
  FUN_0c3db6bc(3,0x2cc1a7c0,0x2cc1a784,0x18d,iVar4);
  FUN_0c3de790(piVar2);
  return iVar4;
}


