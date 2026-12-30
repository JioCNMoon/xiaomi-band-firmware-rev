// FUN_0c0ab5ec @ 0xc0ab5ec  (thumb)

int * FUN_0c0ab5ec(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int extraout_r1;
  int *piVar9;
  int *piVar10;
  int unaff_r6;
  int *piVar11;
  int iVar12;
  bool bVar13;
  
  if (param_3 != 0) {
    piVar3 = param_1;
    if (param_1 != (int *)0x0) {
      if (param_2 == 0) {
        return (int *)0x0;
      }
      FUN_0c0ada24(param_1,0,0xc);
      piVar3 = (int *)0x1;
      *param_1 = 0;
      param_1[1] = param_2;
      param_1[2] = param_3;
    }
    return piVar3;
  }
  FUN_0c0a9fa0(3,0x2cb39604,0x33,0x2cce5b88,0x2cb348d4,0x2cb39634);
  FUN_0c0a8480();
  piVar3 = (int *)(uint)*(ushort *)(extraout_r1 + unaff_r6);
  if (piVar3 != (int *)0x0) {
    piVar10 = (int *)*piVar3;
    while (piVar10 != (int *)0x0) {
      while( true ) {
        iVar4 = (*(code *)piVar3[1])(extraout_r1,piVar10[4]);
        if (iVar4 == 0) {
          return piVar10;
        }
        piVar11 = piVar10 + 1;
        piVar10 = (int *)piVar10[2];
        if (-1 < iVar4) break;
        piVar10 = (int *)*piVar11;
        if ((int *)*piVar11 == (int *)0x0) goto LAB_0c0ab684;
      }
    }
LAB_0c0ab684:
    piVar10 = (int *)FUN_0c0adabc(0x14);
    if (piVar10 != (int *)0x0) {
      iVar4 = FUN_0c0adabc(piVar3[2]);
      piVar10[4] = iVar4;
      if (iVar4 != 0) {
        piVar10[1] = 0;
        piVar10[2] = 0;
        *(undefined1 *)(piVar10 + 3) = 0;
        if (*piVar3 == 0) {
          *piVar3 = (int)piVar10;
          *piVar10 = 0;
          *(undefined1 *)(piVar10 + 3) = 1;
          return piVar10;
        }
        piVar10[4] = extraout_r1;
        iVar12 = *piVar3;
        iVar5 = extraout_r1;
        if (iVar12 == 0) {
          *piVar10 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc0ab838);
          (*pcVar1)();
        }
        while( true ) {
          iVar5 = (*(code *)piVar3[1])(iVar5,*(undefined4 *)(iVar12 + 0x10));
          piVar11 = (int *)(iVar12 + 8);
          if (iVar5 < 0) {
            piVar11 = (int *)(iVar12 + 4);
          }
          if (*piVar11 == 0) break;
          iVar5 = piVar10[4];
          iVar12 = *piVar11;
        }
        *piVar10 = iVar12;
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar5 = (*(code *)piVar3[1])(extraout_r1,*(undefined4 *)(iVar12 + 0x10));
        if (iVar5 < 0) {
          *(int **)(iVar12 + 4) = piVar10;
        }
        else {
          *(int **)(iVar12 + 8) = piVar10;
        }
        piVar11 = (int *)*piVar10;
        piVar2 = piVar10;
        do {
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            *(undefined1 *)(*piVar3 + 0xc) = 1;
            piVar10[4] = iVar4;
            return piVar10;
          }
          piVar9 = (int *)*piVar11;
          piVar6 = (int *)piVar9[1];
          piVar8 = piVar2;
          if (piVar6 == piVar11) {
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
              if ((int *)piVar11[2] == piVar2) {
                puVar7 = (undefined4 *)piVar2[1];
                piVar11[2] = (int)puVar7;
                if (puVar7 == (undefined4 *)0x0) {
                  *piVar2 = (int)piVar9;
                  piVar8 = piVar9;
LAB_0c0ab7e2:
                  piVar6 = (int *)piVar8[1];
                  if (piVar6 == piVar11) {
                    piVar8[1] = (int)piVar2;
                  }
                  if (piVar6 != piVar11) {
                    piVar8[2] = (int)piVar2;
                  }
                }
                else {
                  *puVar7 = piVar11;
                  piVar8 = (int *)*piVar11;
                  *piVar2 = (int)piVar8;
                  if (piVar8 != (int *)0x0) goto LAB_0c0ab7e2;
                  *piVar3 = (int)piVar2;
                }
                piVar2[1] = (int)piVar11;
                *piVar11 = (int)piVar2;
                piVar8 = piVar11;
                piVar11 = piVar2;
              }
              *(undefined1 *)(piVar11 + 3) = 1;
              piVar11 = (int *)piVar9[1];
              *(undefined1 *)(piVar9 + 3) = 0;
              puVar7 = (undefined4 *)piVar11[2];
              piVar9[1] = (int)puVar7;
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = piVar9;
              }
              iVar5 = *piVar9;
              *piVar11 = iVar5;
              if (iVar5 == 0) {
                *piVar3 = (int)piVar11;
              }
              else {
                bVar13 = piVar9 == *(int **)(iVar5 + 8);
                if (bVar13) {
                  *(int **)(iVar5 + 8) = piVar11;
                }
                if (!bVar13) {
                  *(int **)(iVar5 + 4) = piVar11;
                }
              }
              piVar11[2] = (int)piVar9;
              *piVar9 = (int)piVar11;
            }
            else {
              *(undefined1 *)(iVar5 + 0xc) = 1;
LAB_0c0ab79e:
              *(undefined1 *)(piVar11 + 3) = 1;
              *(undefined1 *)(piVar9 + 3) = 0;
              piVar8 = piVar9;
            }
          }
          else {
            if ((piVar6 != (int *)0x0) && ((char)piVar6[3] == '\0')) {
              *(undefined1 *)(piVar6 + 3) = 1;
              goto LAB_0c0ab79e;
            }
            if ((int *)piVar11[1] == piVar2) {
              puVar7 = (undefined4 *)piVar2[2];
              piVar11[1] = (int)puVar7;
              if (puVar7 == (undefined4 *)0x0) {
                *piVar2 = (int)piVar9;
                piVar8 = piVar9;
LAB_0c0ab7ba:
                piVar6 = (int *)piVar8[2];
                if (piVar6 == piVar11) {
                  piVar8[2] = (int)piVar2;
                }
                if (piVar6 != piVar11) {
                  piVar8[1] = (int)piVar2;
                }
              }
              else {
                *puVar7 = piVar11;
                piVar8 = (int *)*piVar11;
                *piVar2 = (int)piVar8;
                if (piVar8 != (int *)0x0) goto LAB_0c0ab7ba;
                *piVar3 = (int)piVar2;
              }
              piVar2[2] = (int)piVar11;
              *piVar11 = (int)piVar2;
              piVar8 = piVar11;
              piVar11 = piVar2;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar11 = (int *)piVar9[2];
            *(undefined1 *)(piVar9 + 3) = 0;
            puVar7 = (undefined4 *)piVar11[1];
            piVar9[2] = (int)puVar7;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = piVar9;
            }
            iVar5 = *piVar9;
            *piVar11 = iVar5;
            if (iVar5 == 0) {
              *piVar3 = (int)piVar11;
            }
            else {
              bVar13 = piVar9 == *(int **)(iVar5 + 4);
              if (bVar13) {
                *(int **)(iVar5 + 4) = piVar11;
              }
              if (!bVar13) {
                *(int **)(iVar5 + 8) = piVar11;
              }
            }
            piVar11[1] = (int)piVar9;
            *piVar9 = (int)piVar11;
          }
          piVar11 = (int *)*piVar8;
          piVar2 = piVar8;
        } while( true );
      }
      FUN_0c0adae4(piVar10);
    }
  }
  return (int *)0x0;
}


