// FUN_0c1773b4 @ 0xc1773b4  (thumb)

int * FUN_0c1773b4(int *param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  
  if (param_1 != (int *)0x0) {
    piVar9 = (int *)*param_1;
    while (piVar9 != (int *)0x0) {
      while( true ) {
        iVar3 = (*(code *)param_1[1])(param_2,piVar9[4]);
        if (iVar3 == 0) {
          return piVar9;
        }
        piVar10 = piVar9 + 1;
        piVar9 = (int *)piVar9[2];
        if (-1 < iVar3) break;
        piVar9 = (int *)*piVar10;
        if ((int *)*piVar10 == (int *)0x0) goto LAB_0c1773f0;
      }
    }
LAB_0c1773f0:
    piVar9 = (int *)FUN_0c17a2e4(0x14);
    if (piVar9 != (int *)0x0) {
      iVar3 = FUN_0c17a2e4(param_1[2]);
      piVar9[4] = iVar3;
      if (iVar3 != 0) {
        piVar9[1] = 0;
        piVar9[2] = 0;
        *(undefined1 *)(piVar9 + 3) = 0;
        if (*param_1 == 0) {
          *param_1 = (int)piVar9;
          *piVar9 = 0;
          *(undefined1 *)(piVar9 + 3) = 1;
          return piVar9;
        }
        piVar9[4] = param_2;
        iVar11 = *param_1;
        iVar4 = param_2;
        if (iVar11 == 0) {
          *piVar9 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc1775a4);
          (*pcVar1)();
        }
        while( true ) {
          iVar4 = (*(code *)param_1[1])(iVar4,*(undefined4 *)(iVar11 + 0x10));
          piVar10 = (int *)(iVar11 + 8);
          if (iVar4 < 0) {
            piVar10 = (int *)(iVar11 + 4);
          }
          if (*piVar10 == 0) break;
          iVar4 = piVar9[4];
          iVar11 = *piVar10;
        }
        *piVar9 = iVar11;
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar4 = (*(code *)param_1[1])(param_2,*(undefined4 *)(iVar11 + 0x10));
        if (iVar4 < 0) {
          *(int **)(iVar11 + 4) = piVar9;
        }
        else {
          *(int **)(iVar11 + 8) = piVar9;
        }
        piVar10 = (int *)*piVar9;
        piVar2 = piVar9;
        do {
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            *(undefined1 *)(*param_1 + 0xc) = 1;
            piVar9[4] = iVar3;
            return piVar9;
          }
          piVar8 = (int *)*piVar10;
          piVar5 = (int *)piVar8[1];
          piVar7 = piVar2;
          if (piVar5 == piVar10) {
            iVar4 = piVar8[2];
            if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
              if ((int *)piVar10[2] == piVar2) {
                puVar6 = (undefined4 *)piVar2[1];
                piVar10[2] = (int)puVar6;
                if (puVar6 == (undefined4 *)0x0) {
                  *piVar2 = (int)piVar8;
                  piVar7 = piVar8;
LAB_0c17754e:
                  piVar5 = (int *)piVar7[1];
                  if (piVar5 == piVar10) {
                    piVar7[1] = (int)piVar2;
                  }
                  if (piVar5 != piVar10) {
                    piVar7[2] = (int)piVar2;
                  }
                }
                else {
                  *puVar6 = piVar10;
                  piVar7 = (int *)*piVar10;
                  *piVar2 = (int)piVar7;
                  if (piVar7 != (int *)0x0) goto LAB_0c17754e;
                  *param_1 = (int)piVar2;
                }
                piVar2[1] = (int)piVar10;
                *piVar10 = (int)piVar2;
                piVar7 = piVar10;
                piVar10 = piVar2;
              }
              *(undefined1 *)(piVar10 + 3) = 1;
              piVar10 = (int *)piVar8[1];
              *(undefined1 *)(piVar8 + 3) = 0;
              puVar6 = (undefined4 *)piVar10[2];
              piVar8[1] = (int)puVar6;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = piVar8;
              }
              iVar4 = *piVar8;
              *piVar10 = iVar4;
              if (iVar4 == 0) {
                *param_1 = (int)piVar10;
              }
              else {
                bVar12 = piVar8 == *(int **)(iVar4 + 8);
                if (bVar12) {
                  *(int **)(iVar4 + 8) = piVar10;
                }
                if (!bVar12) {
                  *(int **)(iVar4 + 4) = piVar10;
                }
              }
              piVar10[2] = (int)piVar8;
              *piVar8 = (int)piVar10;
            }
            else {
              *(undefined1 *)(iVar4 + 0xc) = 1;
LAB_0c17750a:
              *(undefined1 *)(piVar10 + 3) = 1;
              *(undefined1 *)(piVar8 + 3) = 0;
              piVar7 = piVar8;
            }
          }
          else {
            if ((piVar5 != (int *)0x0) && ((char)piVar5[3] == '\0')) {
              *(undefined1 *)(piVar5 + 3) = 1;
              goto LAB_0c17750a;
            }
            if ((int *)piVar10[1] == piVar2) {
              puVar6 = (undefined4 *)piVar2[2];
              piVar10[1] = (int)puVar6;
              if (puVar6 == (undefined4 *)0x0) {
                *piVar2 = (int)piVar8;
                piVar7 = piVar8;
LAB_0c177526:
                piVar5 = (int *)piVar7[2];
                if (piVar5 == piVar10) {
                  piVar7[2] = (int)piVar2;
                }
                if (piVar5 != piVar10) {
                  piVar7[1] = (int)piVar2;
                }
              }
              else {
                *puVar6 = piVar10;
                piVar7 = (int *)*piVar10;
                *piVar2 = (int)piVar7;
                if (piVar7 != (int *)0x0) goto LAB_0c177526;
                *param_1 = (int)piVar2;
              }
              piVar2[2] = (int)piVar10;
              *piVar10 = (int)piVar2;
              piVar7 = piVar10;
              piVar10 = piVar2;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            piVar10 = (int *)piVar8[2];
            *(undefined1 *)(piVar8 + 3) = 0;
            puVar6 = (undefined4 *)piVar10[1];
            piVar8[2] = (int)puVar6;
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = piVar8;
            }
            iVar4 = *piVar8;
            *piVar10 = iVar4;
            if (iVar4 == 0) {
              *param_1 = (int)piVar10;
            }
            else {
              bVar12 = piVar8 == *(int **)(iVar4 + 4);
              if (bVar12) {
                *(int **)(iVar4 + 4) = piVar10;
              }
              if (!bVar12) {
                *(int **)(iVar4 + 8) = piVar10;
              }
            }
            piVar10[1] = (int)piVar8;
            *piVar8 = (int)piVar10;
          }
          piVar10 = (int *)*piVar7;
          piVar2 = piVar7;
        } while( true );
      }
      FUN_0c17a334(piVar9);
    }
  }
  return (int *)0x0;
}


