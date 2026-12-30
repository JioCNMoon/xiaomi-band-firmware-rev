// FUN_0c8d7cf8 @ 0xc8d7cf8  (thumb)

void FUN_0c8d7cf8(undefined4 param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_r5;
  int *piVar11;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  char in_ZR;
  bool bVar12;
  
code_r0x0c8d7cf8:
  if (in_ZR != '\0') {
    *param_2 = param_3;
  }
  if (in_ZR == '\0') {
    param_2[1] = param_3;
  }
  *param_3 = (int)param_4;
  param_4[2] = (int)param_3;
  unaff_r9[2] = unaff_r9[2] + 1;
  while (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0) {
LAB_0c8d4fdc:
    piVar1 = (int *)unaff_r9[1];
    piVar4 = unaff_r8;
    piVar11 = unaff_r8;
    if (piVar1 != (int *)0x0) {
      iVar7 = piVar1[4];
      do {
        piVar4 = piVar1;
        if (unaff_r5[2] < iVar7) {
          piVar2 = (int *)*piVar1;
          piVar11 = piVar1;
        }
        else {
          if (unaff_r5[2] <= iVar7) goto LAB_0c8d6138;
          piVar2 = (int *)piVar1[1];
          piVar11 = piVar1 + 1;
        }
        if (piVar2 == (int *)0x0) break;
        iVar7 = piVar2[4];
        piVar1 = piVar2;
      } while( true );
    }
LAB_0c8d500e:
    piVar1 = (int *)FUN_0c689664(0x14);
    iVar7 = unaff_r5[2];
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[4] = iVar7;
    piVar1[2] = (int)piVar4;
    *piVar11 = (int)piVar1;
    iVar7 = *(int *)*unaff_r9;
    if (iVar7 != 0) {
      *unaff_r9 = iVar7;
      piVar1 = (int *)*piVar11;
    }
    piVar11 = (int *)unaff_r9[1];
    bVar12 = piVar1 == piVar11;
    if (bVar12) {
      iVar7 = 1;
    }
    uVar6 = (undefined1)iVar7;
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar1 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar4 = (int *)piVar1[2];
        if ((char)piVar4[3] != '\0') break;
        param_4 = (int *)piVar4[2];
        piVar2 = (int *)*param_4;
        if (piVar4 == piVar2) {
          piVar2 = (int *)param_4[1];
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if ((int *)*piVar4 != piVar1) {
              piVar1 = (int *)piVar4[1];
              iVar7 = *piVar1;
              piVar4[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar4;
                param_4 = (int *)piVar4[2];
              }
              piVar1[2] = (int)param_4;
              piVar11 = (int *)*param_4;
              if (piVar4 == piVar11) {
                *param_4 = (int)piVar1;
              }
              if (piVar4 != piVar11) {
                param_4[1] = (int)piVar1;
              }
              *piVar1 = (int)piVar4;
              piVar4[2] = (int)piVar1;
              param_4 = (int *)piVar1[2];
              piVar4 = piVar1;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar5 = *param_4;
            *(undefined1 *)(param_4 + 3) = 0;
            iVar7 = *(int *)(iVar5 + 4);
            *param_4 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = param_4;
            }
            piVar11 = (int *)param_4[2];
            *(int **)(iVar5 + 8) = piVar11;
            piVar1 = (int *)*piVar11;
            if (param_4 == piVar1) {
              *piVar11 = iVar5;
            }
            if (param_4 != piVar1) {
              piVar11[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = param_4;
            param_4[2] = iVar5;
            break;
          }
        }
        else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar4 == piVar1) {
            iVar7 = piVar1[1];
            *piVar4 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
              param_4 = (int *)piVar4[2];
            }
            piVar1[2] = (int)param_4;
            piVar11 = (int *)*param_4;
            if (piVar4 == piVar11) {
              *param_4 = (int)piVar1;
            }
            if (piVar4 != piVar11) {
              param_4[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar4;
            piVar4[2] = (int)piVar1;
            param_4 = (int *)piVar1[2];
            piVar4 = piVar1;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          param_3 = (int *)param_4[1];
          *(undefined1 *)(param_4 + 3) = 0;
          iVar7 = *param_3;
          param_4[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = param_4;
          }
          param_2 = (undefined4 *)param_4[2];
          param_3[2] = (int)param_2;
          in_ZR = param_4 == (int *)*param_2;
          goto code_r0x0c8d7cf8;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(param_4 + 3) = piVar11 == param_4;
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar1 = param_4;
      } while (piVar11 != param_4);
    }
    unaff_r9[2] = unaff_r9[2] + 1;
  }
LAB_0c8d50e8:
  piVar1 = *(int **)(unaff_r11 + 8);
  if (piVar1 != (int *)0x0) {
    piVar11 = (int *)0x2013d3b0;
LAB_0c8d50fc:
    do {
      piVar2 = piVar11;
      piVar4 = piVar11;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar7 = piRam2013d3b0[4];
        piVar2 = piRam2013d3b0;
        do {
          if (piVar1[2] < iVar7) {
            piVar8 = (int *)*piVar2;
            piVar4 = piVar2;
          }
          else {
            if (piVar1[2] <= iVar7) {
              if (*piVar4 != 0) {
                piVar1 = (int *)*piVar1;
                if (piVar1 == (int *)0x0) goto LAB_0c8d5208;
                goto LAB_0c8d50fc;
              }
              break;
            }
            piVar8 = (int *)piVar2[1];
            piVar4 = piVar2 + 1;
          }
          if (piVar8 == (int *)0x0) break;
          iVar7 = piVar8[4];
          piVar2 = piVar8;
        } while( true );
      }
      piVar8 = (int *)FUN_0c689664(0x14);
      iVar7 = piVar1[2];
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[4] = iVar7;
      piVar8[2] = (int)piVar2;
      *piVar4 = (int)piVar8;
      piVar2 = piRam2013d3b0;
      piVar9 = (int *)*piRam2013d3ac;
      if (piVar9 != (int *)0x0) {
        piVar8 = (int *)*piVar4;
        piRam2013d3ac = piVar9;
      }
      bVar12 = piVar8 == piRam2013d3b0;
      if (bVar12) {
        piVar9 = (int *)0x1;
      }
      uVar6 = SUB41(piVar9,0);
      if (!bVar12) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar6;
      if (!bVar12) {
        do {
          piVar4 = (int *)piVar8[2];
          if ((char)piVar4[3] != '\0') break;
          piVar10 = (int *)piVar4[2];
          piVar9 = (int *)*piVar10;
          if (piVar4 == piVar9) {
            piVar9 = (int *)piVar10[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if (piVar8 != (int *)*piVar4) {
                piVar2 = (int *)piVar4[1];
                iVar7 = *piVar2;
                piVar4[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar4;
                  piVar10 = (int *)piVar4[2];
                }
                piVar2[2] = (int)piVar10;
                piVar8 = (int *)*piVar10;
                if (piVar4 == piVar8) {
                  *piVar10 = (int)piVar2;
                }
                if (piVar4 != piVar8) {
                  piVar10[1] = (int)piVar2;
                }
                *piVar2 = (int)piVar4;
                piVar4[2] = (int)piVar2;
                piVar10 = (int *)piVar2[2];
                piVar4 = piVar2;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              iVar5 = *piVar10;
              *(undefined1 *)(piVar10 + 3) = 0;
              iVar7 = *(int *)(iVar5 + 4);
              *piVar10 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar10;
              }
              piVar2 = (int *)piVar10[2];
              *(int **)(iVar5 + 8) = piVar2;
              piVar4 = (int *)*piVar2;
              if (piVar10 == piVar4) {
                *piVar2 = iVar5;
              }
              if (piVar10 != piVar4) {
                piVar2[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar10;
              piVar10[2] = iVar5;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            piVar2 = (int *)*piVar4;
            if (piVar8 == piVar2) {
              iVar7 = piVar2[1];
              *piVar4 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar4;
                piVar10 = (int *)piVar4[2];
              }
              piVar2[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar4 == piVar8) {
                *piVar10 = (int)piVar2;
              }
              if (piVar4 != piVar8) {
                piVar10[1] = (int)piVar2;
              }
              piVar2[1] = (int)piVar4;
              piVar4[2] = (int)piVar2;
              piVar10 = (int *)piVar2[2];
              piVar4 = piVar2;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar4 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar7 = *piVar4;
            piVar10[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar10;
            }
            puVar3 = (undefined4 *)piVar10[2];
            piVar4[2] = (int)puVar3;
            piVar2 = (int *)*puVar3;
            if (piVar10 == piVar2) {
              *puVar3 = piVar4;
            }
            if (piVar10 != piVar2) {
              puVar3[1] = piVar4;
            }
            *piVar4 = (int)piVar10;
            piVar10[2] = (int)piVar4;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar2 == piVar10;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar8 = piVar10;
        } while (piVar2 != piVar10);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
LAB_0c8d5208:
  FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
  FUN_0c8d2058(0x2013d3b8,0x2013d38c);
  return;
LAB_0c8d6138:
  if (*piVar11 == 0) goto LAB_0c8d500e;
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) goto LAB_0c8d50e8;
  goto LAB_0c8d4fdc;
}


