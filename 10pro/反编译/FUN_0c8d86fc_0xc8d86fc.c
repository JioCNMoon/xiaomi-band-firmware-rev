// FUN_0c8d86fc @ 0xc8d86fc  (thumb)

void FUN_0c8d86fc(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *unaff_r5;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  bool bVar12;
  
code_r0x0c8d86fc:
  piVar11 = (int *)param_1[2];
  piVar6 = param_1;
LAB_0c8d7cdc:
  *(undefined1 *)(piVar6 + 3) = 1;
  piVar6 = (int *)piVar11[1];
  *(undefined1 *)(piVar11 + 3) = 0;
  iVar3 = *piVar6;
  piVar11[1] = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar11;
  }
  puVar4 = (undefined4 *)piVar11[2];
  piVar6[2] = (int)puVar4;
  piVar1 = (int *)*puVar4;
  if (piVar11 == piVar1) {
    *puVar4 = piVar6;
  }
  if (piVar11 != piVar1) {
    puVar4[1] = piVar6;
  }
  *piVar6 = (int)piVar11;
  piVar11[2] = (int)piVar6;
  unaff_r9[2] = unaff_r9[2] + 1;
  while (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0) {
LAB_0c8d4fdc:
    piVar6 = (int *)unaff_r9[1];
    piVar1 = unaff_r8;
    piVar11 = unaff_r8;
    if (piVar6 != (int *)0x0) {
      iVar3 = piVar6[4];
      do {
        piVar1 = piVar6;
        if (unaff_r5[2] < iVar3) {
          piVar2 = (int *)*piVar6;
          piVar11 = piVar6;
        }
        else {
          if (unaff_r5[2] <= iVar3) goto LAB_0c8d6138;
          piVar2 = (int *)piVar6[1];
          piVar11 = piVar6 + 1;
        }
        if (piVar2 == (int *)0x0) break;
        iVar3 = piVar2[4];
        piVar6 = piVar2;
      } while( true );
    }
LAB_0c8d500e:
    param_1 = (int *)FUN_0c689664(0x14);
    iVar3 = unaff_r5[2];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[4] = iVar3;
    param_1[2] = (int)piVar1;
    *piVar11 = (int)param_1;
    iVar3 = *(int *)*unaff_r9;
    if (iVar3 != 0) {
      *unaff_r9 = iVar3;
      param_1 = (int *)*piVar11;
    }
    piVar1 = (int *)unaff_r9[1];
    bVar12 = param_1 == piVar1;
    if (bVar12) {
      iVar3 = 1;
    }
    uVar7 = (undefined1)iVar3;
    if (!bVar12) {
      uVar7 = 0;
    }
    *(undefined1 *)(param_1 + 3) = uVar7;
    if (!bVar12) {
      do {
        piVar6 = (int *)param_1[2];
        if ((char)piVar6[3] != '\0') break;
        piVar11 = (int *)piVar6[2];
        piVar2 = (int *)*piVar11;
        if (piVar6 == piVar2) {
          piVar2 = (int *)piVar11[1];
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if ((int *)*piVar6 != param_1) {
              piVar1 = (int *)piVar6[1];
              iVar3 = *piVar1;
              piVar6[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar6;
                piVar11 = (int *)piVar6[2];
              }
              piVar1[2] = (int)piVar11;
              piVar2 = (int *)*piVar11;
              if (piVar6 == piVar2) {
                *piVar11 = (int)piVar1;
              }
              if (piVar6 != piVar2) {
                piVar11[1] = (int)piVar1;
              }
              *piVar1 = (int)piVar6;
              piVar6[2] = (int)piVar1;
              piVar11 = (int *)piVar1[2];
              piVar6 = piVar1;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar5 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar3 = *(int *)(iVar5 + 4);
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
            }
            piVar1 = (int *)piVar11[2];
            *(int **)(iVar5 + 8) = piVar1;
            piVar6 = (int *)*piVar1;
            if (piVar11 == piVar6) {
              *piVar1 = iVar5;
            }
            if (piVar11 != piVar6) {
              piVar1[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar11;
            piVar11[2] = iVar5;
            break;
          }
        }
        else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar6 != param_1) goto LAB_0c8d7cdc;
          iVar3 = param_1[1];
          *piVar6 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar6;
            piVar11 = (int *)piVar6[2];
          }
          param_1[2] = (int)piVar11;
          piVar1 = (int *)*piVar11;
          if (piVar6 == piVar1) {
            *piVar11 = (int)param_1;
          }
          if (piVar6 != piVar1) {
            piVar11[1] = (int)param_1;
          }
          param_1[1] = (int)piVar6;
          piVar6[2] = (int)param_1;
          goto code_r0x0c8d86fc;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar1 == piVar11;
        *(undefined1 *)(piVar2 + 3) = 1;
        param_1 = piVar11;
      } while (piVar1 != piVar11);
    }
    unaff_r9[2] = unaff_r9[2] + 1;
  }
LAB_0c8d50e8:
  piVar6 = *(int **)(unaff_r11 + 8);
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x2013d3b0;
LAB_0c8d50fc:
    do {
      piVar2 = piVar11;
      piVar1 = piVar11;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar3 = piRam2013d3b0[4];
        piVar2 = piRam2013d3b0;
        do {
          if (piVar6[2] < iVar3) {
            piVar8 = (int *)*piVar2;
            piVar1 = piVar2;
          }
          else {
            if (piVar6[2] <= iVar3) {
              if (*piVar1 != 0) {
                piVar6 = (int *)*piVar6;
                if (piVar6 == (int *)0x0) goto LAB_0c8d5208;
                goto LAB_0c8d50fc;
              }
              break;
            }
            piVar8 = (int *)piVar2[1];
            piVar1 = piVar2 + 1;
          }
          if (piVar8 == (int *)0x0) break;
          iVar3 = piVar8[4];
          piVar2 = piVar8;
        } while( true );
      }
      piVar8 = (int *)FUN_0c689664(0x14);
      iVar3 = piVar6[2];
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[4] = iVar3;
      piVar8[2] = (int)piVar2;
      *piVar1 = (int)piVar8;
      piVar2 = piRam2013d3b0;
      piVar9 = (int *)*piRam2013d3ac;
      if (piVar9 != (int *)0x0) {
        piVar8 = (int *)*piVar1;
        piRam2013d3ac = piVar9;
      }
      bVar12 = piVar8 == piRam2013d3b0;
      if (bVar12) {
        piVar9 = (int *)0x1;
      }
      uVar7 = SUB41(piVar9,0);
      if (!bVar12) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar7;
      if (!bVar12) {
        do {
          piVar1 = (int *)piVar8[2];
          if ((char)piVar1[3] != '\0') break;
          piVar10 = (int *)piVar1[2];
          piVar9 = (int *)*piVar10;
          if (piVar1 == piVar9) {
            piVar9 = (int *)piVar10[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if (piVar8 != (int *)*piVar1) {
                piVar2 = (int *)piVar1[1];
                iVar3 = *piVar2;
                piVar1[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar1;
                  piVar10 = (int *)piVar1[2];
                }
                piVar2[2] = (int)piVar10;
                piVar8 = (int *)*piVar10;
                if (piVar1 == piVar8) {
                  *piVar10 = (int)piVar2;
                }
                if (piVar1 != piVar8) {
                  piVar10[1] = (int)piVar2;
                }
                *piVar2 = (int)piVar1;
                piVar1[2] = (int)piVar2;
                piVar10 = (int *)piVar2[2];
                piVar1 = piVar2;
              }
              *(undefined1 *)(piVar1 + 3) = 1;
              iVar5 = *piVar10;
              *(undefined1 *)(piVar10 + 3) = 0;
              iVar3 = *(int *)(iVar5 + 4);
              *piVar10 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar10;
              }
              piVar2 = (int *)piVar10[2];
              *(int **)(iVar5 + 8) = piVar2;
              piVar1 = (int *)*piVar2;
              if (piVar10 == piVar1) {
                *piVar2 = iVar5;
              }
              if (piVar10 != piVar1) {
                piVar2[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar10;
              piVar10[2] = iVar5;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            piVar2 = (int *)*piVar1;
            if (piVar8 == piVar2) {
              iVar3 = piVar2[1];
              *piVar1 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar1;
                piVar10 = (int *)piVar1[2];
              }
              piVar2[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar1 == piVar8) {
                *piVar10 = (int)piVar2;
              }
              if (piVar1 != piVar8) {
                piVar10[1] = (int)piVar2;
              }
              piVar2[1] = (int)piVar1;
              piVar1[2] = (int)piVar2;
              piVar10 = (int *)piVar2[2];
              piVar1 = piVar2;
            }
            *(undefined1 *)(piVar1 + 3) = 1;
            piVar1 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar3 = *piVar1;
            piVar10[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar10;
            }
            puVar4 = (undefined4 *)piVar10[2];
            piVar1[2] = (int)puVar4;
            piVar2 = (int *)*puVar4;
            if (piVar10 == piVar2) {
              *puVar4 = piVar1;
            }
            if (piVar10 != piVar2) {
              puVar4[1] = piVar1;
            }
            *piVar1 = (int)piVar10;
            piVar10[2] = (int)piVar1;
            break;
          }
          *(undefined1 *)(piVar1 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar2 == piVar10;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar8 = piVar10;
        } while (piVar2 != piVar10);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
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


