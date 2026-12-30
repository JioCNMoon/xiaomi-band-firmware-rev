// FUN_0c3acbf0 @ 0xc3acbf0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3acbf0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  int in_r12;
  undefined1 in_lr;
  bool bVar14;
  
  while (unaff_r9 == 0) {
    while( true ) {
      param_1 = param_4;
      *(undefined1 *)(param_3 + 3) = in_lr;
      *(bool *)(param_1 + 3) = unaff_r4 == param_1;
      *(undefined1 *)(param_2 + 3) = in_lr;
      if ((unaff_r4 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0'))
      goto LAB_0c3acc7a;
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      if (param_3 != param_2) break;
      param_2 = (int *)param_4[1];
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        if ((int *)*param_3 != param_1) {
          piVar1 = (int *)param_3[1];
          iVar4 = *piVar1;
          param_3[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          piVar1[2] = (int)param_4;
          piVar5 = (int *)*param_4;
          if (param_3 == piVar5) {
            *param_4 = (int)piVar1;
          }
          if (param_3 != piVar5) {
            param_4[1] = (int)piVar1;
          }
          *piVar1 = (int)param_3;
          param_3[2] = (int)piVar1;
          param_4 = (int *)piVar1[2];
          param_3 = piVar1;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        iVar8 = *param_4;
        *(undefined1 *)(param_4 + 3) = 0;
        iVar4 = *(int *)(iVar8 + 4);
        *param_4 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_4;
        }
        piVar1 = (int *)param_4[2];
        *(int **)(iVar8 + 8) = piVar1;
        piVar5 = (int *)*piVar1;
        if (piVar5 == param_4) {
          *piVar1 = iVar8;
        }
        if (piVar5 != param_4) {
          piVar1[1] = iVar8;
        }
        *(int **)(iVar8 + 4) = param_4;
        param_4[2] = iVar8;
        goto LAB_0c3acc7a;
      }
    }
    if (param_2 == (int *)0x0) break;
    unaff_r9 = (uint)*(byte *)(param_2 + 3);
  }
  if ((int *)*param_3 == param_1) {
    iVar4 = param_1[1];
    *param_3 = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar1 = (int *)*param_4;
    if (param_3 == piVar1) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar1) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    param_4 = (int *)param_1[2];
    param_3 = param_1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  piVar1 = (int *)param_4[1];
  *(undefined1 *)(param_4 + 3) = 0;
  iVar4 = *piVar1;
  param_4[1] = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = param_4;
  }
  puVar2 = (undefined4 *)param_4[2];
  piVar1[2] = (int)puVar2;
  piVar5 = (int *)*puVar2;
  if (piVar5 == param_4) {
    *puVar2 = piVar1;
  }
  if (piVar5 != param_4) {
    puVar2[1] = piVar1;
  }
  *piVar1 = (int)param_4;
  param_4[2] = (int)piVar1;
LAB_0c3acc7a:
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r8;
  puVar2 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0;
    *puVar2 = 0x2cd132c0;
    *(undefined1 *)(puVar2 + 6) = 0;
  }
  piVar1 = *(int **)(unaff_r5 + 0x60);
  piVar9 = unaff_r6;
  piVar5 = unaff_r6;
  if (piVar1 != (int *)0x0) {
    uVar11 = piVar1[4];
    do {
      piVar9 = piVar1;
      if (uVar11 < 0x2cd11385) {
        if (0x2cd11383 < uVar11) {
          if (*piVar5 != 0) {
            piVar1 = (int *)(*piVar5 + 0x10);
            goto LAB_0c3acddc;
          }
          break;
        }
        piVar12 = (int *)piVar1[1];
        piVar5 = piVar1 + 1;
      }
      else {
        piVar12 = (int *)*piVar1;
        piVar5 = piVar1;
      }
      if (piVar12 == (int *)0x0) break;
      uVar11 = piVar12[4];
      piVar1 = piVar12;
    } while( true );
  }
  piVar12 = (int *)FUN_0c689664(0x18);
  piVar1 = piVar12 + 4;
  if (piVar1 != (int *)0x0) {
    piVar12[4] = 0x2cd11384;
    piVar12[5] = 0;
  }
  piVar12[2] = (int)piVar9;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar5 = (int)piVar12;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar12 = (int *)*piVar5;
  }
  piVar5 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar5 == piVar12;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar10 = (undefined1)iVar4;
  if (!bVar14) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar10;
  if (!bVar14) {
    do {
      piVar9 = (int *)piVar12[2];
      if ((char)piVar9[3] != '\0') break;
      piVar13 = (int *)piVar9[2];
      piVar6 = (int *)*piVar13;
      if (piVar9 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar9 != piVar12) {
            piVar5 = (int *)piVar9[1];
            iVar4 = *piVar5;
            piVar9[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar9;
              piVar13 = (int *)piVar9[2];
            }
            piVar5[2] = (int)piVar13;
            piVar12 = (int *)*piVar13;
            if (piVar9 == piVar12) {
              *piVar13 = (int)piVar5;
            }
            if (piVar9 != piVar12) {
              piVar13[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar9;
            piVar9[2] = (int)piVar5;
            piVar13 = (int *)piVar5[2];
            piVar9 = piVar5;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar5 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar5;
          piVar9 = (int *)*piVar5;
          if (piVar9 == piVar13) {
            *piVar5 = iVar8;
          }
          if (piVar9 != piVar13) {
            piVar5[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar9 == piVar12) {
          iVar4 = piVar12[1];
          *piVar9 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar9;
            piVar13 = (int *)piVar9[2];
          }
          piVar12[2] = (int)piVar13;
          piVar5 = (int *)*piVar13;
          if (piVar9 == piVar5) {
            *piVar13 = (int)piVar12;
          }
          if (piVar9 != piVar5) {
            piVar13[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar9;
          piVar9[2] = (int)piVar12;
          piVar13 = (int *)piVar12[2];
          piVar9 = piVar12;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar5 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar4 = *piVar5;
        piVar13[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar5[2] = (int)puVar7;
        piVar9 = (int *)*puVar7;
        if (piVar9 == piVar13) {
          *puVar7 = piVar5;
        }
        if (piVar9 != piVar13) {
          puVar7[1] = piVar5;
        }
        *piVar5 = (int)piVar13;
        piVar13[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar5 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar12 = piVar13;
    } while (piVar5 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acddc:
  piVar1[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x38);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    *puVar2 = 0x2cd13368;
  }
  piVar1 = *(int **)(unaff_r5 + 0x60);
  piVar9 = unaff_r6;
  piVar5 = unaff_r6;
  if (piVar1 != (int *)0x0) {
    uVar11 = piVar1[4];
    do {
      piVar9 = piVar1;
      if (uVar11 < 0x2cd1139d) {
        if (0x2cd1139b < uVar11) {
          if (*piVar5 != 0) {
            piVar1 = (int *)(*piVar5 + 0x10);
            goto LAB_0c3acf1c;
          }
          break;
        }
        piVar12 = (int *)piVar1[1];
        piVar5 = piVar1 + 1;
      }
      else {
        piVar12 = (int *)*piVar1;
        piVar5 = piVar1;
      }
      if (piVar12 == (int *)0x0) break;
      uVar11 = piVar12[4];
      piVar1 = piVar12;
    } while( true );
  }
  piVar12 = (int *)FUN_0c689664(0x18);
  piVar1 = piVar12 + 4;
  if (piVar1 != (int *)0x0) {
    piVar12[4] = 0x2cd1139c;
    piVar12[5] = 0;
  }
  piVar12[2] = (int)piVar9;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar5 = (int)piVar12;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar12 = (int *)*piVar5;
  }
  piVar5 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar5 == piVar12;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar10 = (undefined1)iVar4;
  if (!bVar14) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar10;
  if (!bVar14) {
    do {
      piVar9 = (int *)piVar12[2];
      if ((char)piVar9[3] != '\0') break;
      piVar13 = (int *)piVar9[2];
      piVar6 = (int *)*piVar13;
      if (piVar9 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar9 != piVar12) {
            piVar5 = (int *)piVar9[1];
            iVar4 = *piVar5;
            piVar9[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar9;
              piVar13 = (int *)piVar9[2];
            }
            piVar5[2] = (int)piVar13;
            piVar12 = (int *)*piVar13;
            if (piVar9 == piVar12) {
              *piVar13 = (int)piVar5;
            }
            if (piVar9 != piVar12) {
              piVar13[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar9;
            piVar9[2] = (int)piVar5;
            piVar13 = (int *)piVar5[2];
            piVar9 = piVar5;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar5 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar5;
          piVar9 = (int *)*piVar5;
          if (piVar9 == piVar13) {
            *piVar5 = iVar8;
          }
          if (piVar9 != piVar13) {
            piVar5[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar9 == piVar12) {
          iVar4 = piVar12[1];
          *piVar9 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar9;
            piVar13 = (int *)piVar9[2];
          }
          piVar12[2] = (int)piVar13;
          piVar5 = (int *)*piVar13;
          if (piVar9 == piVar5) {
            *piVar13 = (int)piVar12;
          }
          if (piVar9 != piVar5) {
            piVar13[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar9;
          piVar9[2] = (int)piVar12;
          piVar13 = (int *)piVar12[2];
          piVar9 = piVar12;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar5 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar4 = *piVar5;
        piVar13[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar5[2] = (int)puVar7;
        piVar9 = (int *)*puVar7;
        if (piVar9 == piVar13) {
          *puVar7 = piVar5;
        }
        if (piVar9 != piVar13) {
          puVar7[1] = piVar5;
        }
        *piVar5 = (int)piVar13;
        piVar13[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar5 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar12 = piVar13;
    } while (piVar5 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acf1c:
  piVar1[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0xffffffff;
    *puVar2 = 0x2cd13480;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = FUN_0c22965c(0x2cd46504,0,unaff_r7 + 4,3);
    puVar2[8] = uVar3;
  }
  piVar1 = *(int **)(unaff_r5 + 0x60);
  piVar9 = unaff_r6;
  piVar5 = unaff_r6;
  if (piVar1 != (int *)0x0) {
    uVar11 = piVar1[4];
    do {
      piVar9 = piVar1;
      if (uVar11 < 0x2cd11355) {
        if (0x2cd11353 < uVar11) {
          if (*piVar5 != 0) {
            piVar1 = (int *)(*piVar5 + 0x10);
            goto LAB_0c3ad080;
          }
          break;
        }
        piVar12 = (int *)piVar1[1];
        piVar5 = piVar1 + 1;
      }
      else {
        piVar12 = (int *)*piVar1;
        piVar5 = piVar1;
      }
      if (piVar12 == (int *)0x0) break;
      uVar11 = piVar12[4];
      piVar1 = piVar12;
    } while( true );
  }
  piVar12 = (int *)FUN_0c689664(0x18);
  piVar1 = piVar12 + 4;
  if (piVar1 != (int *)0x0) {
    piVar12[4] = 0x2cd11354;
    piVar12[5] = 0;
  }
  piVar12[2] = (int)piVar9;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar5 = (int)piVar12;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar12 = (int *)*piVar5;
  }
  piVar5 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar5 == piVar12;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar10 = (undefined1)iVar4;
  if (!bVar14) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar10;
  if (!bVar14) {
    do {
      piVar9 = (int *)piVar12[2];
      if ((char)piVar9[3] != '\0') break;
      piVar13 = (int *)piVar9[2];
      piVar6 = (int *)*piVar13;
      if (piVar9 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar9 != piVar12) {
            piVar5 = (int *)piVar9[1];
            iVar4 = *piVar5;
            piVar9[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar9;
              piVar13 = (int *)piVar9[2];
            }
            piVar5[2] = (int)piVar13;
            piVar12 = (int *)*piVar13;
            if (piVar9 == piVar12) {
              *piVar13 = (int)piVar5;
            }
            if (piVar9 != piVar12) {
              piVar13[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar9;
            piVar9[2] = (int)piVar5;
            piVar13 = (int *)piVar5[2];
            piVar9 = piVar5;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar5 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar5;
          piVar9 = (int *)*piVar5;
          if (piVar9 == piVar13) {
            *piVar5 = iVar8;
          }
          if (piVar9 != piVar13) {
            piVar5[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar9 == piVar12) {
          iVar4 = piVar12[1];
          *piVar9 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar9;
            piVar13 = (int *)piVar9[2];
          }
          piVar12[2] = (int)piVar13;
          piVar5 = (int *)*piVar13;
          if (piVar9 == piVar5) {
            *piVar13 = (int)piVar12;
          }
          if (piVar9 != piVar5) {
            piVar13[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar9;
          piVar9[2] = (int)piVar12;
          piVar13 = (int *)piVar12[2];
          piVar9 = piVar12;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar5 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar4 = *piVar5;
        piVar13[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar5[2] = (int)puVar7;
        piVar9 = (int *)*puVar7;
        if (piVar9 == piVar13) {
          *puVar7 = piVar5;
        }
        if (piVar9 != piVar13) {
          puVar7[1] = piVar5;
        }
        *piVar5 = (int)piVar13;
        piVar13[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar5 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar12 = piVar13;
    } while (piVar5 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3ad080:
  piVar1[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    uVar3 = _FUN_0c3ad360;
    puVar2[9] = 0;
    *puVar2 = uVar3;
    puVar2[10] = 0;
    *(undefined1 *)(puVar2 + 8) = 1;
    *(undefined1 *)(puVar2 + 6) = 0;
  }
  piVar5 = *(int **)(unaff_r5 + 0x60);
  piVar1 = unaff_r6;
  if (piVar5 != (int *)0x0) {
    uVar11 = piVar5[4];
    do {
      unaff_r6 = piVar5;
      if (uVar11 < 0x2cd4644d) {
        if (0x2cd4644b < uVar11) {
          if (*piVar1 != 0) {
            *(undefined4 **)(*piVar1 + 0x14) = puVar2;
            return;
          }
          break;
        }
        piVar5 = (int *)unaff_r6[1];
        piVar1 = unaff_r6 + 1;
      }
      else {
        piVar5 = (int *)*unaff_r6;
        piVar1 = unaff_r6;
      }
      if (piVar5 == (int *)0x0) break;
      uVar11 = piVar5[4];
    } while( true );
  }
  piVar5 = (int *)FUN_0c689664(0x18);
  if (piVar5 != (int *)0xfffffff0) {
    piVar5[4] = 0x2cd4644c;
    piVar5[5] = 0;
  }
  piVar5[2] = (int)unaff_r6;
  *piVar5 = 0;
  piVar5[1] = 0;
  *piVar1 = (int)piVar5;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  piVar9 = piVar5;
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar9 = (int *)*piVar1;
  }
  piVar1 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar1 == piVar9;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar10 = (undefined1)iVar4;
  if (!bVar14) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar10;
  if (!bVar14) {
    do {
      piVar12 = (int *)piVar9[2];
      if ((char)piVar12[3] != '\0') break;
      piVar13 = (int *)piVar12[2];
      piVar6 = (int *)*piVar13;
      if (piVar12 == piVar6) {
        iVar4 = piVar13[1];
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
          if ((int *)*piVar12 != piVar9) {
            piVar1 = (int *)piVar12[1];
            iVar4 = *piVar1;
            piVar12[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar1[2] = (int)piVar13;
            piVar9 = (int *)*piVar13;
            if (piVar12 == piVar9) {
              *piVar13 = (int)piVar1;
            }
            if (piVar12 != piVar9) {
              piVar13[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar12;
            piVar12[2] = (int)piVar1;
            piVar13 = (int *)piVar1[2];
            piVar12 = piVar1;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar9 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar9;
          piVar1 = (int *)*piVar9;
          if (piVar1 == piVar13) {
            *piVar9 = iVar8;
          }
          if (piVar1 != piVar13) {
            piVar9[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar1 == piVar13;
        *(undefined1 *)(iVar4 + 0xc) = 1;
      }
      else {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar12 == piVar9) {
            iVar4 = piVar9[1];
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar9[2] = (int)piVar13;
            piVar1 = (int *)*piVar13;
            if (piVar12 == piVar1) {
              *piVar13 = (int)piVar9;
            }
            if (piVar12 != piVar1) {
              piVar13[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar12;
            piVar12[2] = (int)piVar9;
            piVar13 = (int *)piVar9[2];
            piVar12 = piVar9;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar1 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *piVar1;
          piVar13[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          puVar7 = (undefined4 *)piVar13[2];
          piVar1[2] = (int)puVar7;
          piVar9 = (int *)*puVar7;
          if (piVar9 == piVar13) {
            *puVar7 = piVar1;
          }
          if (piVar9 != piVar13) {
            puVar7[1] = piVar1;
          }
          *piVar1 = (int)piVar13;
          piVar13[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar1 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      piVar9 = piVar13;
    } while (piVar1 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar5[5] = (int)puVar2;
  return;
}


