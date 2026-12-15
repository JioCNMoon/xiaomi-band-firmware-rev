// FUN_0c177358 @ 0xc177358  (thumb)

int * FUN_0c177358(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  
  if (param_3 != 0) {
    piVar3 = param_1;
    if (param_1 != (int *)0x0) {
      if (param_2 == 0) {
        return (int *)0x0;
      }
      FUN_0c17a1f8(param_1,0,0xc);
      piVar3 = (int *)0x1;
      *param_1 = 0;
      param_1[1] = param_2;
      param_1[2] = param_3;
    }
    return piVar3;
  }
  FUN_0c175ce8(3,0x2cbe079c,0x33,0x2cd869fc,0x2cbda4e4,0x2cbe07cc);
  uVar15 = FUN_0c173b98();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  piVar3 = (int *)uVar15;
  if (piVar3 != (int *)0x0) {
    piVar11 = (int *)*piVar3;
    while (piVar11 != (int *)0x0) {
      while( true ) {
        iVar4 = (*(code *)piVar3[1])(iVar6,piVar11[4]);
        if (iVar4 == 0) {
          return piVar11;
        }
        piVar12 = piVar11 + 1;
        piVar11 = (int *)piVar11[2];
        if (-1 < iVar4) break;
        piVar11 = (int *)*piVar12;
        if ((int *)*piVar12 == (int *)0x0) goto LAB_0c1773f0;
      }
    }
LAB_0c1773f0:
    piVar11 = (int *)FUN_0c17a2e4(0x14);
    if (piVar11 != (int *)0x0) {
      iVar4 = FUN_0c17a2e4(piVar3[2]);
      piVar11[4] = iVar4;
      if (iVar4 != 0) {
        piVar11[1] = 0;
        piVar11[2] = 0;
        *(undefined1 *)(piVar11 + 3) = 0;
        if (*piVar3 == 0) {
          *piVar3 = (int)piVar11;
          *piVar11 = 0;
          *(undefined1 *)(piVar11 + 3) = 1;
          return piVar11;
        }
        piVar11[4] = iVar6;
        iVar13 = *piVar3;
        iVar5 = iVar6;
        if (iVar13 == 0) {
          *piVar11 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc1775a4);
          (*pcVar1)();
        }
        while( true ) {
          iVar5 = (*(code *)piVar3[1])(iVar5,*(undefined4 *)(iVar13 + 0x10));
          piVar12 = (int *)(iVar13 + 8);
          if (iVar5 < 0) {
            piVar12 = (int *)(iVar13 + 4);
          }
          if (*piVar12 == 0) break;
          iVar5 = piVar11[4];
          iVar13 = *piVar12;
        }
        *piVar11 = iVar13;
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar6 = (*(code *)piVar3[1])(iVar6,*(undefined4 *)(iVar13 + 0x10));
        if (iVar6 < 0) {
          *(int **)(iVar13 + 4) = piVar11;
        }
        else {
          *(int **)(iVar13 + 8) = piVar11;
        }
        piVar12 = (int *)*piVar11;
        piVar2 = piVar11;
        do {
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            *(undefined1 *)(*piVar3 + 0xc) = 1;
            piVar11[4] = iVar4;
            return piVar11;
          }
          piVar10 = (int *)*piVar12;
          piVar7 = (int *)piVar10[1];
          piVar9 = piVar2;
          if (piVar7 == piVar12) {
            iVar6 = piVar10[2];
            if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
              if ((int *)piVar12[2] == piVar2) {
                puVar8 = (undefined4 *)piVar2[1];
                piVar12[2] = (int)puVar8;
                if (puVar8 == (undefined4 *)0x0) {
                  *piVar2 = (int)piVar10;
                  piVar9 = piVar10;
LAB_0c17754e:
                  piVar7 = (int *)piVar9[1];
                  if (piVar7 == piVar12) {
                    piVar9[1] = (int)piVar2;
                  }
                  if (piVar7 != piVar12) {
                    piVar9[2] = (int)piVar2;
                  }
                }
                else {
                  *puVar8 = piVar12;
                  piVar9 = (int *)*piVar12;
                  *piVar2 = (int)piVar9;
                  if (piVar9 != (int *)0x0) goto LAB_0c17754e;
                  *piVar3 = (int)piVar2;
                }
                piVar2[1] = (int)piVar12;
                *piVar12 = (int)piVar2;
                piVar9 = piVar12;
                piVar12 = piVar2;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              piVar12 = (int *)piVar10[1];
              *(undefined1 *)(piVar10 + 3) = 0;
              puVar8 = (undefined4 *)piVar12[2];
              piVar10[1] = (int)puVar8;
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = piVar10;
              }
              iVar6 = *piVar10;
              *piVar12 = iVar6;
              if (iVar6 == 0) {
                *piVar3 = (int)piVar12;
              }
              else {
                bVar14 = piVar10 == *(int **)(iVar6 + 8);
                if (bVar14) {
                  *(int **)(iVar6 + 8) = piVar12;
                }
                if (!bVar14) {
                  *(int **)(iVar6 + 4) = piVar12;
                }
              }
              piVar12[2] = (int)piVar10;
              *piVar10 = (int)piVar12;
            }
            else {
              *(undefined1 *)(iVar6 + 0xc) = 1;
LAB_0c17750a:
              *(undefined1 *)(piVar12 + 3) = 1;
              *(undefined1 *)(piVar10 + 3) = 0;
              piVar9 = piVar10;
            }
          }
          else {
            if ((piVar7 != (int *)0x0) && ((char)piVar7[3] == '\0')) {
              *(undefined1 *)(piVar7 + 3) = 1;
              goto LAB_0c17750a;
            }
            if ((int *)piVar12[1] == piVar2) {
              puVar8 = (undefined4 *)piVar2[2];
              piVar12[1] = (int)puVar8;
              if (puVar8 == (undefined4 *)0x0) {
                *piVar2 = (int)piVar10;
                piVar9 = piVar10;
LAB_0c177526:
                piVar7 = (int *)piVar9[2];
                if (piVar7 == piVar12) {
                  piVar9[2] = (int)piVar2;
                }
                if (piVar7 != piVar12) {
                  piVar9[1] = (int)piVar2;
                }
              }
              else {
                *puVar8 = piVar12;
                piVar9 = (int *)*piVar12;
                *piVar2 = (int)piVar9;
                if (piVar9 != (int *)0x0) goto LAB_0c177526;
                *piVar3 = (int)piVar2;
              }
              piVar2[2] = (int)piVar12;
              *piVar12 = (int)piVar2;
              piVar9 = piVar12;
              piVar12 = piVar2;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar12 = (int *)piVar10[2];
            *(undefined1 *)(piVar10 + 3) = 0;
            puVar8 = (undefined4 *)piVar12[1];
            piVar10[2] = (int)puVar8;
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = piVar10;
            }
            iVar6 = *piVar10;
            *piVar12 = iVar6;
            if (iVar6 == 0) {
              *piVar3 = (int)piVar12;
            }
            else {
              bVar14 = piVar10 == *(int **)(iVar6 + 4);
              if (bVar14) {
                *(int **)(iVar6 + 4) = piVar12;
              }
              if (!bVar14) {
                *(int **)(iVar6 + 8) = piVar12;
              }
            }
            piVar12[1] = (int)piVar10;
            *piVar10 = (int)piVar12;
          }
          piVar12 = (int *)*piVar9;
          piVar2 = piVar9;
        } while( true );
      }
      FUN_0c17a334(piVar11);
    }
  }
  return (int *)0x0;
}


