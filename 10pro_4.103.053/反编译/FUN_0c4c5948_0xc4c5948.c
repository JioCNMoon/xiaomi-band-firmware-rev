// FUN_0c4c5948 @ 0xc4c5948  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c4c5948(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  code *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  int **ppiVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined4 unaff_r4;
  int unaff_r5;
  int **ppiVar18;
  int **unaff_r6;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int **ppiVar22;
  bool bVar23;
  int *apiStack_40 [5];
  int *piStack_2c;
  int **ppiStack_28;
  
  piVar14 = *(int **)(param_1 + 0xc);
  while( true ) {
    while( true ) {
      if (piVar14 == (int *)0x0) {
        return;
      }
      if ((int *)piVar14[4] <= param_5) break;
      piVar14 = (int *)*piVar14;
    }
    if (param_5 <= (int *)piVar14[4]) break;
    piVar14 = (int *)piVar14[1];
  }
  apiStack_40[1] = param_4;
  uVar3 = FUN_0c4c476c(param_2);
  piVar14 = (int *)(param_1 + 0xc);
  piVar19 = (int *)*piVar14;
  piVar20 = piVar14;
  piVar7 = piVar14;
  if (piVar19 != (int *)0x0) {
    bVar23 = param_5 <= (int *)piVar19[4];
    piVar20 = piVar19;
    if (!bVar23 || (int *)piVar19[4] == param_5) goto LAB_0c4c59a8;
    while (piVar6 = (int *)*piVar20, piVar7 = piVar20, piVar6 != (int *)0x0) {
      while (bVar23 = param_5 <= (int *)piVar6[4], piVar20 = piVar6, (int *)piVar6[4] <= param_5) {
LAB_0c4c59a8:
        if (bVar23) {
          if (*piVar7 == 0) goto LAB_0c4c59b8;
          piVar6 = (int *)(*piVar7 + 0x10);
          goto LAB_0c4c5ab6;
        }
        piVar6 = (int *)piVar20[1];
        piVar7 = piVar20 + 1;
        if (piVar6 == (int *)0x0) {
          piVar7 = piVar20 + 1;
          goto LAB_0c4c59b8;
        }
      }
    }
  }
LAB_0c4c59b8:
  piVar19 = (int *)FUN_0c9c1e5c(0x20);
  piVar6 = piVar19 + 4;
  if (piVar6 != (int *)0x0) {
    piVar19[4] = (int)param_5;
    piVar19[5] = 0;
    piVar19[6] = 0;
    piVar19[7] = 0;
  }
  piVar19[2] = (int)piVar20;
  *piVar19 = 0;
  piVar19[1] = 0;
  *piVar7 = (int)piVar19;
  iVar15 = **(int **)(param_1 + 8);
  if (iVar15 != 0) {
    *(int *)(param_1 + 8) = iVar15;
    piVar19 = (int *)*piVar7;
  }
  piVar20 = *(int **)(param_1 + 0xc);
  bVar23 = piVar20 == piVar19;
  if (bVar23) {
    iVar15 = 1;
  }
  uVar12 = (undefined1)iVar15;
  if (!bVar23) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar19 + 3) = uVar12;
  if (!bVar23) {
    do {
      piVar7 = (int *)piVar19[2];
      if ((char)piVar7[3] != '\0') break;
      piVar16 = (int *)piVar7[2];
      piVar4 = (int *)*piVar16;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar16[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar20 = piVar7;
          if ((int *)*piVar7 != piVar19) {
            piVar20 = (int *)piVar7[1];
            iVar15 = *piVar20;
            piVar7[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar7;
              piVar16 = (int *)piVar7[2];
            }
            piVar20[2] = (int)piVar16;
            piVar19 = (int *)*piVar16;
            if (piVar7 == piVar19) {
              *piVar16 = (int)piVar20;
            }
            if (piVar7 != piVar19) {
              piVar16[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar7;
            piVar7[2] = (int)piVar20;
            piVar16 = (int *)piVar20[2];
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          iVar15 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar8 = *(int *)(iVar15 + 4);
          *piVar16 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar16;
          }
          piVar19 = (int *)piVar16[2];
          *(int **)(iVar15 + 8) = piVar19;
          piVar20 = (int *)*piVar19;
          if (piVar20 == piVar16) {
            *piVar19 = iVar15;
          }
          if (piVar20 != piVar16) {
            piVar19[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar16;
          piVar16[2] = iVar15;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == piVar19) {
          iVar15 = piVar19[1];
          *piVar7 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar7;
            piVar16 = (int *)piVar7[2];
          }
          piVar19[2] = (int)piVar16;
          piVar20 = (int *)*piVar16;
          if (piVar7 == piVar20) {
            *piVar16 = (int)piVar19;
          }
          if (piVar7 != piVar20) {
            piVar16[1] = (int)piVar19;
          }
          piVar19[1] = (int)piVar7;
          piVar7[2] = (int)piVar19;
          piVar16 = (int *)piVar19[2];
          piVar7 = piVar19;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar19 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar19;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar10 = (undefined4 *)piVar16[2];
        piVar19[2] = (int)puVar10;
        piVar20 = (int *)*puVar10;
        if (piVar20 == piVar16) {
          *puVar10 = piVar19;
        }
        if (piVar20 != piVar16) {
          puVar10[1] = piVar19;
        }
        *piVar19 = (int)piVar16;
        piVar16[2] = (int)piVar19;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar20 == piVar16;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar19 = piVar16;
    } while (piVar20 != piVar16);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  piVar19 = *(int **)(param_1 + 0xc);
LAB_0c4c5ab6:
  piVar20 = (int *)piVar6[1];
  piVar7 = apiStack_40[0];
  do {
    piVar6 = piVar14;
    apiStack_40[0] = piVar14;
    if (piVar19 != (int *)0x0) {
      bVar23 = param_5 <= (int *)piVar19[4];
      if (!bVar23 || (int *)piVar19[4] == param_5) goto LAB_0c4c5ad8;
      while (piVar6 = piVar19, piVar4 = (int *)*piVar6, apiStack_40[0] = piVar6,
            piVar4 != (int *)0x0) {
        while (bVar23 = param_5 <= (int *)piVar4[4], piVar19 = piVar4, (int *)piVar4[4] <= param_5)
        {
LAB_0c4c5ad8:
          apiStack_40[0] = piVar19;
          if (bVar23) {
            iVar15 = *piVar6;
            if (iVar15 == 0) goto LAB_0c4c5ae6;
            piVar6 = *(int **)(iVar15 + 0x18);
            piVar19 = (int *)(iVar15 + 0x10);
            apiStack_40[0] = piVar7;
            goto joined_r0x0c4c5df4;
          }
          piVar4 = (int *)piVar19[1];
          piVar6 = piVar19 + 1;
          if (piVar4 == (int *)0x0) {
            piVar6 = piVar19 + 1;
            goto LAB_0c4c5ae6;
          }
        }
      }
    }
LAB_0c4c5ae6:
    piVar7 = (int *)FUN_0c9c1e5c(0x20);
    piVar19 = piVar7 + 4;
    if (piVar19 != (int *)0x0) {
      piVar7[4] = (int)param_5;
      piVar7[5] = 0;
      piVar7[6] = 0;
      piVar7[7] = 0;
    }
    piVar7[2] = (int)apiStack_40[0];
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar6 = (int)piVar7;
    iVar15 = **(int **)(param_1 + 8);
    piVar4 = piVar7;
    if (iVar15 != 0) {
      *(int *)(param_1 + 8) = iVar15;
      piVar4 = (int *)*piVar6;
    }
    piVar6 = *(int **)(param_1 + 0xc);
    bVar23 = piVar6 == piVar4;
    if (bVar23) {
      iVar15 = 1;
    }
    uVar12 = (undefined1)iVar15;
    if (!bVar23) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar12;
    if (!bVar23) {
      do {
        piVar16 = (int *)piVar4[2];
        apiStack_40[0] = piVar14;
        if ((char)piVar16[3] != '\0') break;
        piVar17 = (int *)piVar16[2];
        piVar9 = (int *)*piVar17;
        if (piVar16 == piVar9) {
          piVar9 = (int *)piVar17[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar4 != (int *)*piVar16) {
              piVar6 = (int *)piVar16[1];
              iVar15 = *piVar6;
              piVar16[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar16;
                piVar17 = (int *)piVar16[2];
              }
              piVar6[2] = (int)piVar17;
              piVar4 = (int *)*piVar17;
              if (piVar16 == piVar4) {
                *piVar17 = (int)piVar6;
              }
              if (piVar16 != piVar4) {
                piVar17[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar16;
              piVar16[2] = (int)piVar6;
              piVar17 = (int *)piVar6[2];
              piVar16 = piVar6;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar8 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar15 = *(int *)(iVar8 + 4);
            *piVar17 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar17;
            }
            piVar4 = (int *)piVar17[2];
            *(int **)(iVar8 + 8) = piVar4;
            piVar6 = (int *)*piVar4;
            if (piVar6 == piVar17) {
              *piVar4 = iVar8;
            }
            if (piVar6 != piVar17) {
              piVar4[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar17;
            piVar17[2] = iVar8;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar6 = (int *)*piVar16;
          if (piVar4 == piVar6) {
            iVar15 = piVar6[1];
            *piVar16 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar16;
              piVar17 = (int *)piVar16[2];
            }
            piVar6[2] = (int)piVar17;
            piVar4 = (int *)*piVar17;
            if (piVar16 == piVar4) {
              *piVar17 = (int)piVar6;
            }
            if (piVar16 != piVar4) {
              piVar17[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar16;
            piVar16[2] = (int)piVar6;
            piVar17 = (int *)piVar6[2];
            piVar16 = piVar6;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar6 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar15 = *piVar6;
          piVar17[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar17;
          }
          puVar10 = (undefined4 *)piVar17[2];
          piVar6[2] = (int)puVar10;
          piVar4 = (int *)*puVar10;
          if (piVar4 == piVar17) {
            *puVar10 = piVar6;
          }
          if (piVar4 != piVar17) {
            puVar10[1] = piVar6;
          }
          *piVar6 = (int)piVar17;
          piVar17[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar6 == piVar17;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar4 = piVar17;
      } while (piVar6 != piVar17);
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    piVar6 = (int *)piVar7[6];
joined_r0x0c4c5df4:
    if (piVar20 == piVar6) goto LAB_0c4c5df8;
    iVar15 = (**(code **)(*(int *)*piVar20 + 0x10))((int *)*piVar20,piVar19);
    if (((iVar15 == 0) && (*(int **)(*piVar20 + 4) == param_3)) &&
       (*(int **)(*piVar20 + 8) == apiStack_40[1])) goto code_r0x0c4c5c36;
    piVar19 = *(int **)(param_1 + 0xc);
    piVar20 = piVar20 + 2;
    piVar7 = apiStack_40[0];
  } while( true );
LAB_0c4c6312:
  *(undefined1 *)(piVar20 + 3) = 1;
  goto LAB_0c4c5ffa;
code_r0x0c4c5c36:
  piStack_2c = apiStack_40[1];
  apiStack_40[3] = (int *)0x2cdb492c;
  apiStack_40[4] = param_3;
  if (*(code **)(*param_3 + 0x14) == (code *)0xc4c35b5) {
    iVar15 = param_3[1];
  }
  else {
    iVar15 = (**(code **)(*param_3 + 0x14))(param_3);
  }
  FUN_0c4db270(uVar3,apiStack_40 + 3,iVar15);
  piVar7 = *(int **)(param_1 + 0xc);
  piVar19 = piVar14;
  piVar6 = piVar14;
  if (piVar7 != (int *)0x0) {
    bVar23 = param_5 <= (int *)piVar7[4];
    if (!bVar23 || (int *)piVar7[4] == param_5) goto LAB_0c4c5c82;
    while (piVar19 = piVar7, piVar4 = (int *)*piVar19, piVar6 = piVar19, piVar4 != (int *)0x0) {
      while (bVar23 = param_5 <= (int *)piVar4[4], piVar7 = piVar4, (int *)piVar4[4] <= param_5) {
LAB_0c4c5c82:
        piVar6 = piVar7;
        if (bVar23) {
          if (*piVar19 == 0) goto LAB_0c4c5c96;
          piVar19 = (int *)(*piVar19 + 0x10);
          goto LAB_0c4c5d86;
        }
        piVar4 = (int *)piVar7[1];
        piVar19 = piVar7 + 1;
        if (piVar4 == (int *)0x0) {
          piVar19 = piVar7 + 1;
          goto LAB_0c4c5c96;
        }
      }
    }
  }
LAB_0c4c5c96:
  apiStack_40[1] = piVar19;
  piVar7 = (int *)FUN_0c9c1e5c(0x20);
  piVar19 = piVar7 + 4;
  if (piVar19 != (int *)0x0) {
    piVar7[4] = (int)param_5;
    piVar7[5] = 0;
    piVar7[6] = 0;
    piVar7[7] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *apiStack_40[1] = (int)piVar7;
  iVar15 = **(int **)(param_1 + 8);
  if (iVar15 != 0) {
    *(int *)(param_1 + 8) = iVar15;
    piVar7 = (int *)*apiStack_40[1];
  }
  piVar6 = *(int **)(param_1 + 0xc);
  bVar23 = piVar6 == piVar7;
  if (bVar23) {
    iVar15 = 1;
  }
  uVar12 = (undefined1)iVar15;
  if (!bVar23) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar12;
  if (!bVar23) {
    apiStack_40[1] = param_5;
    do {
      piVar4 = (int *)piVar7[2];
      if ((char)piVar4[3] != '\0') break;
      piVar9 = (int *)piVar4[2];
      piVar16 = (int *)*piVar9;
      if (piVar4 == piVar16) {
        piVar16 = (int *)piVar9[1];
        if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
          piVar6 = piVar4;
          if (piVar7 != (int *)*piVar4) {
            piVar6 = (int *)piVar4[1];
            iVar15 = *piVar6;
            piVar4[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar4;
              piVar9 = (int *)piVar4[2];
            }
            piVar6[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar4 == piVar7) {
              *piVar9 = (int)piVar6;
            }
            if (piVar4 != piVar7) {
              piVar9[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar4;
            piVar4[2] = (int)piVar6;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar7 = (int *)piVar6[2];
          iVar15 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar8 = *(int *)(iVar15 + 4);
          *piVar7 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar7;
          }
          piVar6 = (int *)piVar7[2];
          *(int **)(iVar15 + 8) = piVar6;
          piVar4 = (int *)*piVar6;
          if (piVar7 == piVar4) {
            *piVar6 = iVar15;
          }
          if (piVar7 != piVar4) {
            piVar6[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar7;
          piVar7[2] = iVar15;
          break;
        }
      }
      else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
        piVar6 = (int *)*piVar4;
        if (piVar7 == piVar6) {
          iVar15 = piVar6[1];
          *piVar4 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar4;
            piVar9 = (int *)piVar4[2];
          }
          piVar6[2] = (int)piVar9;
          piVar7 = (int *)*piVar9;
          if (piVar4 == piVar7) {
            *piVar9 = (int)piVar6;
          }
          if (piVar4 != piVar7) {
            piVar9[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar4;
          piVar4[2] = (int)piVar6;
          piVar9 = (int *)piVar6[2];
          piVar4 = piVar6;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar7 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar15 = *piVar7;
        piVar9[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar9;
        }
        puVar10 = (undefined4 *)piVar9[2];
        piVar7[2] = (int)puVar10;
        piVar6 = (int *)*puVar10;
        if (piVar6 == piVar9) {
          *puVar10 = piVar7;
        }
        if (piVar6 != piVar9) {
          puVar10[1] = piVar7;
        }
        *piVar7 = (int)piVar9;
        piVar9[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar6 == piVar9;
      *(undefined1 *)(piVar16 + 3) = 1;
      piVar7 = piVar9;
    } while (piVar6 != piVar9);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
LAB_0c4c5d86:
  piVar7 = (int *)piVar19[2];
  piVar6 = piVar20 + 2;
  if (piVar20 + 2 != piVar7) {
    do {
      piVar20 = piVar6;
      FUN_0c4d93b8(piVar20 + -2,piVar20);
      piVar6 = piVar20 + 2;
    } while (piVar7 != piVar20 + 2);
    piVar7 = (int *)piVar19[2];
  }
  while (piVar20 != piVar7) {
    piVar6 = (int *)piVar7[-1];
    piVar7 = piVar7 + -2;
    if ((piVar6 != (int *)0x0) && (iVar15 = piVar6[1], piVar6[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c9c1c5c(piVar6);
    }
  }
  piVar19[2] = (int)piVar20;
LAB_0c4c5df8:
  piVar20 = *(int **)(param_1 + 0xc);
  piVar7 = piVar14;
  piVar6 = piVar14;
  piVar19 = piVar14;
  if (piVar20 != (int *)0x0) {
    bVar23 = param_5 <= (int *)piVar20[4];
    piVar7 = piVar20;
    if (!bVar23 || (int *)piVar20[4] == param_5) goto LAB_0c4c5e1a;
    while (piVar4 = (int *)*piVar7, piVar6 = piVar7, piVar4 != (int *)0x0) {
      while (bVar23 = param_5 <= (int *)piVar4[4], piVar7 = piVar4, (int *)piVar4[4] <= param_5) {
LAB_0c4c5e1a:
        if (bVar23) {
          iVar15 = *piVar6;
          if (iVar15 == 0) goto LAB_0c4c5e28;
          piVar7 = piVar20;
          if (*(int *)(iVar15 + 0x14) != *(int *)(iVar15 + 0x18)) {
            return;
          }
          goto LAB_0c4c5f30;
        }
        piVar4 = (int *)piVar7[1];
        piVar6 = piVar7 + 1;
        if (piVar4 == (int *)0x0) {
          piVar6 = piVar7 + 1;
          goto LAB_0c4c5e28;
        }
      }
    }
  }
LAB_0c4c5e28:
  piVar20 = (int *)FUN_0c9c1e5c(0x20);
  if (piVar20 != (int *)0xfffffff0) {
    piVar20[4] = (int)param_5;
    piVar20[5] = 0;
    piVar20[6] = 0;
    piVar20[7] = 0;
  }
  piVar20[2] = (int)piVar7;
  *piVar20 = 0;
  piVar20[1] = 0;
  *piVar6 = (int)piVar20;
  iVar15 = **(int **)(param_1 + 8);
  piVar7 = piVar20;
  if (iVar15 != 0) {
    *(int *)(param_1 + 8) = iVar15;
    piVar7 = (int *)*piVar6;
  }
  piVar6 = *(int **)(param_1 + 0xc);
  bVar23 = piVar6 == piVar7;
  if (bVar23) {
    iVar15 = 1;
  }
  uVar12 = (undefined1)iVar15;
  if (!bVar23) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar12;
  if (!bVar23) {
    do {
      piVar4 = (int *)piVar7[2];
      if ((char)piVar4[3] != '\0') break;
      piVar9 = (int *)piVar4[2];
      piVar16 = (int *)*piVar9;
      if (piVar4 == piVar16) {
        piVar16 = (int *)piVar9[1];
        if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
          piVar6 = piVar4;
          if ((int *)*piVar4 != piVar7) {
            piVar6 = (int *)piVar4[1];
            iVar15 = *piVar6;
            piVar4[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar4;
              piVar9 = (int *)piVar4[2];
            }
            piVar6[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar4 == piVar7) {
              *piVar9 = (int)piVar6;
            }
            if (piVar4 != piVar7) {
              piVar9[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar4;
            piVar4[2] = (int)piVar6;
            piVar9 = (int *)piVar6[2];
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar15 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *(int *)(iVar15 + 4);
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          piVar6 = (int *)piVar9[2];
          *(int **)(iVar15 + 8) = piVar6;
          piVar7 = (int *)*piVar6;
          if (piVar7 == piVar9) {
            *piVar6 = iVar15;
          }
          if (piVar7 != piVar9) {
            piVar6[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar9;
          piVar9[2] = iVar15;
          break;
        }
      }
      else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
        if ((int *)*piVar4 == piVar7) {
          iVar15 = piVar7[1];
          *piVar4 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar4;
            piVar9 = (int *)piVar4[2];
          }
          piVar7[2] = (int)piVar9;
          piVar6 = (int *)*piVar9;
          if (piVar4 == piVar6) {
            *piVar9 = (int)piVar7;
          }
          if (piVar4 != piVar6) {
            piVar9[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar4;
          piVar4[2] = (int)piVar7;
          piVar9 = (int *)piVar7[2];
          piVar4 = piVar7;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar7 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar15 = *piVar7;
        piVar9[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar9;
        }
        puVar10 = (undefined4 *)piVar9[2];
        piVar7[2] = (int)puVar10;
        piVar6 = (int *)*puVar10;
        if (piVar6 == piVar9) {
          *puVar10 = piVar7;
        }
        if (piVar6 != piVar9) {
          puVar10[1] = piVar7;
        }
        *piVar7 = (int)piVar9;
        piVar9[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar6 == piVar9;
      *(undefined1 *)(piVar16 + 3) = 1;
      piVar7 = piVar9;
    } while (piVar6 != piVar9);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  if (piVar20[5] != piVar20[6]) {
    return;
  }
  piVar20 = *(int **)(param_1 + 0xc);
  piVar7 = piVar20;
  if (piVar20 == (int *)0x0) goto FUN_0c21485c;
LAB_0c4c5f30:
  do {
    if ((int *)piVar20[4] < param_5) {
      piVar6 = (int *)piVar20[1];
    }
    else {
      piVar6 = (int *)*piVar20;
      piVar19 = piVar20;
    }
    piVar20 = piVar6;
  } while (piVar6 != (int *)0x0);
  if ((piVar14 == piVar19) || (param_5 < (int *)piVar19[4])) goto FUN_0c21485c;
  piVar14 = piVar19;
  piVar20 = (int *)piVar19[1];
  if ((int *)piVar19[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar14[2];
      bVar23 = piVar14 != (int *)*piVar4;
      piVar14 = piVar4;
    } while (bVar23);
  }
  else {
    do {
      piVar4 = piVar20;
      piVar20 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (piVar19 == *(int **)(param_1 + 8)) {
    *(int **)(param_1 + 8) = piVar4;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  piVar20 = (int *)*piVar19;
  piVar14 = piVar19;
  if (piVar20 == (int *)0x0) {
LAB_0c4c5f94:
    piVar20 = (int *)piVar14[1];
    if (piVar20 != (int *)0x0) goto LAB_0c4c5f9e;
  }
  else {
    piVar4 = (int *)piVar19[1];
    if ((int *)piVar19[1] != (int *)0x0) {
      do {
        piVar20 = (int *)*piVar4;
        piVar14 = piVar4;
        piVar4 = piVar20;
      } while (piVar20 != (int *)0x0);
      goto LAB_0c4c5f94;
    }
LAB_0c4c5f9e:
    piVar20[2] = piVar14[2];
  }
  puVar10 = (undefined4 *)piVar14[2];
  if ((int *)*puVar10 == piVar14) {
    *puVar10 = piVar20;
    piVar4 = piVar20;
    if (piVar7 != piVar14) {
      piVar6 = *(int **)(piVar14[2] + 4);
      piVar4 = piVar7;
    }
  }
  else {
    puVar10[1] = piVar20;
    piVar6 = *(int **)piVar14[2];
    piVar4 = piVar7;
  }
  iVar15 = piVar14[3];
  if (piVar19 == piVar14) {
LAB_0c4c5fe4:
    if (((char)iVar15 == '\0') || (piVar14 = piVar4, piVar4 == (int *)0x0)) goto LAB_0c4c5ffa;
  }
  else {
    puVar10 = (undefined4 *)piVar19[2];
    piVar14[2] = (int)puVar10;
    piVar7 = (int *)*puVar10;
    if (piVar19 == piVar7) {
      *puVar10 = piVar14;
    }
    if (piVar19 != piVar7) {
      puVar10[1] = piVar14;
    }
    iVar8 = *piVar19;
    *piVar14 = iVar8;
    *(int **)(iVar8 + 8) = piVar14;
    iVar8 = piVar19[1];
    piVar14[1] = iVar8;
    if (iVar8 != 0) {
      *(int **)(iVar8 + 8) = piVar14;
    }
    *(char *)(piVar14 + 3) = (char)piVar19[3];
    if (piVar19 != piVar4) goto LAB_0c4c5fe4;
    if ((char)iVar15 == '\0') goto LAB_0c4c5ffa;
  }
  if (piVar20 == (int *)0x0) {
    do {
      puVar10 = (undefined4 *)piVar6[2];
      if (piVar6 != (int *)*puVar10) {
        if ((char)piVar6[3] == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar10 + 3) = 0;
          iVar15 = piVar6[2];
          piVar20 = *(int **)(iVar15 + 4);
          iVar8 = *piVar20;
          *(int *)(iVar15 + 4) = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 8) = iVar15;
          }
          piVar7 = *(int **)(iVar15 + 8);
          piVar20[2] = (int)piVar7;
          iVar8 = *piVar7;
          if (iVar15 == iVar8) {
            *piVar7 = (int)piVar20;
          }
          if (iVar15 != iVar8) {
            piVar7[1] = (int)piVar20;
          }
          *piVar20 = iVar15;
          *(int **)(iVar15 + 8) = piVar20;
          if ((int *)*piVar6 == piVar14) {
            piVar14 = piVar6;
          }
          piVar6 = (int *)((int *)*piVar6)[1];
        }
        iVar15 = *piVar6;
        if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
          iVar8 = piVar6[1];
          if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
            piVar20 = (int *)piVar6[2];
            *(undefined1 *)(piVar6 + 3) = 0;
            if ((piVar20 != piVar14) && ((char)piVar20[3] != '\0')) goto LAB_0c4c629c;
            goto LAB_0c4c6312;
          }
LAB_0c4c63c4:
          piVar14 = piVar6;
          if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c4c6370;
        }
        else {
          iVar8 = piVar6[1];
          if (iVar8 != 0) goto LAB_0c4c63c4;
LAB_0c4c6370:
          *(undefined1 *)(iVar15 + 0xc) = 1;
          piVar14 = (int *)*piVar6;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = piVar14[1];
          *piVar6 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          puVar10 = (undefined4 *)piVar6[2];
          piVar14[2] = (int)puVar10;
          piVar20 = (int *)*puVar10;
          if (piVar6 == piVar20) {
            *puVar10 = piVar14;
          }
          if (piVar6 != piVar20) {
            puVar10[1] = piVar14;
          }
          piVar14[1] = (int)piVar6;
          piVar6[2] = (int)piVar14;
        }
        *(undefined1 *)(piVar14 + 3) = *(undefined1 *)(piVar14[2] + 0xc);
        *(undefined1 *)(piVar14[2] + 0xc) = 1;
        *(undefined1 *)(piVar14[1] + 0xc) = 1;
        iVar8 = piVar14[2];
        piVar14 = *(int **)(iVar8 + 4);
        iVar15 = *piVar14;
        *(int *)(iVar8 + 4) = iVar15;
        if (iVar15 != 0) {
          *(int *)(iVar15 + 8) = iVar8;
        }
        piVar20 = *(int **)(iVar8 + 8);
        piVar14[2] = (int)piVar20;
        iVar15 = *piVar20;
        if (iVar8 == iVar15) {
          *piVar20 = (int)piVar14;
        }
        if (iVar8 != iVar15) {
          piVar20[1] = (int)piVar14;
        }
        *piVar14 = iVar8;
        *(int **)(iVar8 + 8) = piVar14;
        goto LAB_0c4c5ffa;
      }
      if ((char)piVar6[3] == '\0') {
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(puVar10 + 3) = 0;
        piVar20 = (int *)piVar6[2];
        iVar15 = *piVar20;
        iVar8 = *(int *)(iVar15 + 4);
        *piVar20 = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar20;
        }
        piVar4 = (int *)piVar20[2];
        *(int **)(iVar15 + 8) = piVar4;
        piVar7 = (int *)*piVar4;
        if (piVar20 == piVar7) {
          *piVar4 = iVar15;
        }
        if (piVar20 != piVar7) {
          piVar4[1] = iVar15;
        }
        *(int **)(iVar15 + 4) = piVar20;
        piVar20[2] = iVar15;
        if (piVar14 == (int *)piVar6[1]) {
          piVar14 = piVar6;
        }
        piVar6 = *(int **)piVar6[1];
      }
      iVar15 = *piVar6;
      if ((iVar15 != 0) && (*(char *)(iVar15 + 0xc) == '\0')) {
LAB_0c4c63f6:
        *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
        *(undefined1 *)(piVar6[2] + 0xc) = 1;
        *(undefined1 *)(*piVar6 + 0xc) = 1;
        piVar14 = (int *)piVar6[2];
        iVar8 = *piVar14;
        iVar15 = *(int *)(iVar8 + 4);
        *piVar14 = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar14;
        }
        piVar20 = (int *)piVar14[2];
        *(int **)(iVar8 + 8) = piVar20;
        piVar7 = (int *)*piVar20;
        if (piVar14 == piVar7) {
          *piVar20 = iVar8;
        }
        if (piVar14 != piVar7) {
          piVar20[1] = iVar8;
        }
        *(int **)(iVar8 + 4) = piVar14;
        piVar14[2] = iVar8;
        goto LAB_0c4c5ffa;
      }
      iVar8 = piVar6[1];
      if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
        if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
          *(undefined1 *)(iVar8 + 0xc) = 1;
          piVar14 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = *piVar14;
          piVar6[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          puVar10 = (undefined4 *)piVar6[2];
          piVar14[2] = (int)puVar10;
          piVar20 = (int *)*puVar10;
          if (piVar6 == piVar20) {
            *puVar10 = piVar14;
          }
          if (piVar6 != piVar20) {
            puVar10[1] = piVar14;
          }
          *piVar14 = (int)piVar6;
          piVar6[2] = (int)piVar14;
          piVar6 = piVar14;
        }
        goto LAB_0c4c63f6;
      }
      piVar20 = (int *)piVar6[2];
      *(undefined1 *)(piVar6 + 3) = 0;
      if (((char)piVar20[3] == '\0') || (piVar20 == piVar14)) goto LAB_0c4c6312;
LAB_0c4c629c:
      piVar6 = *(int **)piVar20[2];
      if (piVar20 == piVar6) {
        piVar6 = (int *)((undefined4 *)piVar20[2])[1];
      }
    } while( true );
  }
  *(undefined1 *)(piVar20 + 3) = 1;
LAB_0c4c5ffa:
  iVar15 = piVar19[5];
  if (iVar15 != 0) {
    iVar8 = piVar19[6];
    if (iVar15 != iVar8) {
      do {
        piVar14 = *(int **)(iVar8 + -4);
        iVar8 = iVar8 + -8;
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)(*piVar14 + 8))(piVar14);
          FUN_0c9c1c5c(piVar14);
        }
      } while (iVar15 != iVar8);
      iVar8 = piVar19[5];
    }
    piVar19[6] = iVar15;
    FUN_0c9c1eac(iVar8,piVar19[7] - iVar8);
  }
  FUN_0c9c1eac(piVar19,0x20);
FUN_0c21485c:
  if ((int)param_5 < 0xd4) {
    return;
  }
  iVar15 = *(int *)(param_2 + 0x10);
  piVar14 = *(int **)(*(int *)(iVar15 + 0x38) + (int)param_5 * 4);
  iVar8 = *piVar14 + -1;
  *piVar14 = iVar8;
  if (0 < iVar8) {
    return;
  }
  piVar19 = (int *)piVar14[3];
  iVar11 = *(int *)(iVar15 + 0x38);
  ppiVar18 = unaff_r6;
  if ((*(byte *)((int)piVar14 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar21 = (int)piVar19 << 2;
  }
  else {
    ppiVar18 = *(int ***)(iVar15 + 0x34);
    uVar13 = *(int *)(iVar15 + 0x24) - 1U & piVar14[2] & 0x3fffffffU;
    piVar19 = ppiVar18[uVar13];
    piVar20 = *(int **)(iVar11 + (int)piVar19 * 4);
    iVar21 = (int)piVar19 << 2;
    if (piVar14 == piVar20) {
      ppiVar18[uVar13] = (int *)piVar14[3];
      iVar11 = *(int *)(iVar15 + 0x38);
    }
    else {
      do {
        piVar7 = piVar20;
        if (piVar19 == (int *)0x0) {
          FUN_0ca3dfe4(0x2cbe1774,0xbc1);
          goto LAB_0c210272;
        }
        piVar19 = (int *)piVar7[3];
        piVar20 = *(int **)(iVar11 + (int)piVar19 * 4);
        iVar21 = (int)piVar19 << 2;
      } while (piVar14 != piVar20);
      piVar7[3] = piVar14[3];
      iVar11 = *(int *)(iVar15 + 0x38);
    }
  }
  *(uint *)(iVar11 + iVar21) = *(int *)(iVar15 + 0x3c) << 1 | 1;
  *(int **)(iVar15 + 0x3c) = piVar19;
  (**(code **)(iVar15 + 4))(iVar15 + 0x10);
  iVar21 = *(int *)(iVar15 + 0x28) + -1;
  *(int *)(iVar15 + 0x28) = iVar21;
  if (-1 < iVar21) {
    return;
  }
  iVar15 = 0;
  uVar3 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
  apiStack_40[4] = (int *)((int)ppiVar18 >> 0x1d);
  ppiVar22 = apiStack_40;
  piStack_2c = (int *)iVar11;
  ppiStack_28 = ppiVar18;
  if ((iVar21 == -1) && (*(short *)(iVar15 + 6) == 0xf)) {
    puVar10 = *(undefined4 **)(iVar15 + 0x20);
    uVar13 = (uint)*(byte *)(puVar10 + 1);
    ppiVar18 = unaff_r6;
    if (unaff_r5 < (int)uVar13) {
      ppiVar22 = apiStack_40 + uVar13 * -2;
      ppiVar18 = apiStack_40 + uVar13 * -2 + 4;
      if ((unaff_r5 < 1) ||
         (func_0x0c595e30(ppiVar18,unaff_r6,unaff_r5 << 3),
         unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
        ppiVar5 = ppiVar18 + (unaff_r5 + 0x1fffffff) * 2;
        iVar15 = unaff_r5;
        do {
          ppiVar5[2] = (int *)0x0;
          ppiVar5[3] = (int *)0x3;
          iVar15 = iVar15 + 1;
          ppiVar5 = ppiVar5 + 2;
        } while (iVar15 < (int)(uint)*(byte *)(puVar10 + 1));
      }
    }
    ppiVar22[3] = puVar10 + 2;
    uVar2 = *(ushort *)((int)puVar10 + 6);
    *ppiVar22 = (int *)unaff_r5;
    ppiVar22[1] = (int *)ppiVar18;
    ppiVar22[2] = (int *)(uint)uVar2;
    (*(code *)*puVar10)(uVar3,(code *)*puVar10,iVar8,unaff_r4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc210344);
  (*pcVar1)();
}


