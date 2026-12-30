// FUN_0c7dabbc @ 0xc7dabbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7dabbc(int param_1,undefined4 param_2,int *param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  undefined4 uStack_34;
  int *piStack_30;
  int iStack_2c;
  
  piVar10 = *(int **)(param_1 + 0xc);
  while( true ) {
    while( true ) {
      if (piVar10 == (int *)0x0) {
        return;
      }
      if ((uint)piVar10[4] <= param_5) break;
      piVar10 = (int *)*piVar10;
    }
    if (param_5 <= (uint)piVar10[4]) break;
    piVar10 = (int *)piVar10[1];
  }
  uVar1 = draw_guidance(param_2);
  piVar10 = (int *)(param_1 + 0xc);
  piVar14 = (int *)*piVar10;
  piVar15 = piVar10;
  piVar4 = piVar10;
  if (piVar14 != (int *)0x0) {
    bVar16 = param_5 <= (uint)piVar14[4];
    piVar15 = piVar14;
    if (!bVar16 || piVar14[4] == param_5) goto LAB_0c7dac1c;
    while (piVar3 = (int *)*piVar15, piVar4 = piVar15, piVar3 != (int *)0x0) {
      while (bVar16 = param_5 <= (uint)piVar3[4], piVar15 = piVar3, (uint)piVar3[4] <= param_5) {
LAB_0c7dac1c:
        if (bVar16) {
          if (*piVar4 == 0) goto LAB_0c7dac2c;
          piVar3 = (int *)(*piVar4 + 0x10);
          goto LAB_0c7dad2a;
        }
        piVar3 = (int *)piVar15[1];
        piVar4 = piVar15 + 1;
        if (piVar3 == (int *)0x0) {
          piVar4 = piVar15 + 1;
          goto LAB_0c7dac2c;
        }
      }
    }
  }
LAB_0c7dac2c:
  piVar14 = (int *)FUN_0c689664(0x20);
  piVar3 = piVar14 + 4;
  if (piVar3 != (int *)0x0) {
    piVar14[4] = param_5;
    piVar14[5] = 0;
    piVar14[6] = 0;
    piVar14[7] = 0;
  }
  piVar14[2] = (int)piVar15;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar4 = (int)piVar14;
  iVar11 = **(int **)(param_1 + 8);
  if (iVar11 != 0) {
    *(int *)(param_1 + 8) = iVar11;
    piVar14 = (int *)*piVar4;
  }
  piVar15 = *(int **)(param_1 + 0xc);
  bVar16 = piVar15 == piVar14;
  if (bVar16) {
    iVar11 = 1;
  }
  uVar9 = (undefined1)iVar11;
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar9;
  if (!bVar16) {
    do {
      piVar4 = (int *)piVar14[2];
      if ((char)piVar4[3] != '\0') break;
      piVar12 = (int *)piVar4[2];
      piVar2 = (int *)*piVar12;
      if (piVar4 == piVar2) {
        piVar2 = (int *)piVar12[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar15 = piVar4;
          if ((int *)*piVar4 != piVar14) {
            piVar15 = (int *)piVar4[1];
            iVar11 = *piVar15;
            piVar4[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar4;
              piVar12 = (int *)piVar4[2];
            }
            piVar15[2] = (int)piVar12;
            piVar14 = (int *)*piVar12;
            if (piVar4 == piVar14) {
              *piVar12 = (int)piVar15;
            }
            if (piVar4 != piVar14) {
              piVar12[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar4;
            piVar4[2] = (int)piVar15;
            piVar12 = (int *)piVar15[2];
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar11 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar5 = *(int *)(iVar11 + 4);
          *piVar12 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          piVar14 = (int *)piVar12[2];
          *(int **)(iVar11 + 8) = piVar14;
          piVar15 = (int *)*piVar14;
          if (piVar15 == piVar12) {
            *piVar14 = iVar11;
          }
          if (piVar15 != piVar12) {
            piVar14[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar12;
          piVar12[2] = iVar11;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        if ((int *)*piVar4 == piVar14) {
          iVar11 = piVar14[1];
          *piVar4 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar4;
            piVar12 = (int *)piVar4[2];
          }
          piVar14[2] = (int)piVar12;
          piVar15 = (int *)*piVar12;
          if (piVar4 == piVar15) {
            *piVar12 = (int)piVar14;
          }
          if (piVar4 != piVar15) {
            piVar12[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar4;
          piVar4[2] = (int)piVar14;
          piVar12 = (int *)piVar14[2];
          piVar4 = piVar14;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar14 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar11 = *piVar14;
        piVar12[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        puVar7 = (undefined4 *)piVar12[2];
        piVar14[2] = (int)puVar7;
        piVar15 = (int *)*puVar7;
        if (piVar15 == piVar12) {
          *puVar7 = piVar14;
        }
        if (piVar15 != piVar12) {
          puVar7[1] = piVar14;
        }
        *piVar14 = (int)piVar12;
        piVar12[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar15 == piVar12;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar14 = piVar12;
    } while (piVar15 != piVar12);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  piVar14 = *(int **)(param_1 + 0xc);
LAB_0c7dad2a:
  piVar15 = (int *)piVar3[1];
  do {
    piVar4 = piVar10;
    piVar3 = piVar10;
    if (piVar14 != (int *)0x0) {
      bVar16 = param_5 <= (uint)piVar14[4];
      if (!bVar16 || piVar14[4] == param_5) goto LAB_0c7dad4c;
      while (piVar4 = piVar14, piVar2 = (int *)*piVar4, piVar3 = piVar4, piVar2 != (int *)0x0) {
        while (bVar16 = param_5 <= (uint)piVar2[4], piVar14 = piVar2, (uint)piVar2[4] <= param_5) {
LAB_0c7dad4c:
          piVar3 = piVar14;
          if (bVar16) {
            iVar11 = *piVar4;
            if (iVar11 == 0) goto LAB_0c7dad5a;
            piVar4 = *(int **)(iVar11 + 0x18);
            piVar14 = (int *)(iVar11 + 0x10);
            goto joined_r0x0c7db050;
          }
          piVar2 = (int *)piVar14[1];
          piVar4 = piVar14 + 1;
          if (piVar2 == (int *)0x0) {
            piVar4 = piVar14 + 1;
            goto LAB_0c7dad5a;
          }
        }
      }
    }
LAB_0c7dad5a:
    piVar2 = (int *)FUN_0c689664(0x20);
    piVar14 = piVar2 + 4;
    if (piVar14 != (int *)0x0) {
      piVar2[4] = param_5;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
    }
    piVar2[2] = (int)piVar3;
    *piVar2 = 0;
    piVar2[1] = 0;
    *piVar4 = (int)piVar2;
    iVar11 = **(int **)(param_1 + 8);
    piVar3 = piVar2;
    if (iVar11 != 0) {
      *(int *)(param_1 + 8) = iVar11;
      piVar3 = (int *)*piVar4;
    }
    piVar4 = *(int **)(param_1 + 0xc);
    bVar16 = piVar4 == piVar3;
    if (bVar16) {
      iVar11 = 1;
    }
    uVar9 = (undefined1)iVar11;
    if (!bVar16) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar9;
    if (!bVar16) {
      do {
        piVar12 = (int *)piVar3[2];
        if ((char)piVar12[3] != '\0') break;
        piVar13 = (int *)piVar12[2];
        piVar6 = (int *)*piVar13;
        if (piVar12 == piVar6) {
          piVar6 = (int *)piVar13[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar3 != (int *)*piVar12) {
              piVar4 = (int *)piVar12[1];
              iVar11 = *piVar4;
              piVar12[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar12;
                piVar13 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar13;
              piVar3 = (int *)*piVar13;
              if (piVar12 == piVar3) {
                *piVar13 = (int)piVar4;
              }
              if (piVar12 != piVar3) {
                piVar13[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar13 = (int *)piVar4[2];
              piVar12 = piVar4;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar5 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar11 = *(int *)(iVar5 + 4);
            *piVar13 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar13;
            }
            piVar3 = (int *)piVar13[2];
            *(int **)(iVar5 + 8) = piVar3;
            piVar4 = (int *)*piVar3;
            if (piVar4 == piVar13) {
              *piVar3 = iVar5;
            }
            if (piVar4 != piVar13) {
              piVar3[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar13;
            piVar13[2] = iVar5;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar4 = (int *)*piVar12;
          if (piVar3 == piVar4) {
            iVar11 = piVar4[1];
            *piVar12 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar4[2] = (int)piVar13;
            piVar3 = (int *)*piVar13;
            if (piVar12 == piVar3) {
              *piVar13 = (int)piVar4;
            }
            if (piVar12 != piVar3) {
              piVar13[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar12;
            piVar12[2] = (int)piVar4;
            piVar13 = (int *)piVar4[2];
            piVar12 = piVar4;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar11 = *piVar4;
          piVar13[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar13;
          }
          puVar7 = (undefined4 *)piVar13[2];
          piVar4[2] = (int)puVar7;
          piVar3 = (int *)*puVar7;
          if (piVar3 == piVar13) {
            *puVar7 = piVar4;
          }
          if (piVar3 != piVar13) {
            puVar7[1] = piVar4;
          }
          *piVar4 = (int)piVar13;
          piVar13[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar4 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar3 = piVar13;
      } while (piVar4 != piVar13);
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    piVar4 = (int *)piVar2[6];
joined_r0x0c7db050:
    if (piVar15 == piVar4) goto LAB_0c7db054;
    iVar11 = (**(code **)(*(int *)*piVar15 + 8))((int *)*piVar15,piVar14);
    if (((iVar11 == 0) && (*(int **)(*piVar15 + 4) == param_3)) &&
       (*(int *)(*piVar15 + 8) == param_4)) goto code_r0x0c7daeaa;
    piVar14 = *(int **)(param_1 + 0xc);
    piVar15 = piVar15 + 2;
  } while( true );
LAB_0c7db554:
  *(undefined1 *)(piVar15 + 3) = 1;
  goto LAB_0c7db24c;
code_r0x0c7daeaa:
  iVar11 = FUN_0c7fe230(uVar1);
  if (iVar11 != 0) {
    uStack_34 = _FUN_0c7db5b4;
    piStack_30 = param_3;
    iStack_2c = param_4;
    if (*(code **)(*param_3 + 0x14) == (code *)&UNK_0c898819) {
      iVar11 = param_3[1];
    }
    else {
      iVar11 = (**(code **)(*param_3 + 0x14))(param_3);
    }
    FUN_0c7fe0e0(uVar1,&uStack_34,iVar11);
  }
  piVar4 = *(int **)(param_1 + 0xc);
  piVar14 = piVar10;
  piVar3 = piVar10;
  if (piVar4 != (int *)0x0) {
    bVar16 = param_5 <= (uint)piVar4[4];
    if (!bVar16 || piVar4[4] == param_5) goto LAB_0c7daede;
    while (piVar14 = piVar4, piVar2 = (int *)*piVar14, piVar3 = piVar14, piVar2 != (int *)0x0) {
      while (bVar16 = param_5 <= (uint)piVar2[4], piVar4 = piVar2, (uint)piVar2[4] <= param_5) {
LAB_0c7daede:
        piVar3 = piVar4;
        if (bVar16) {
          if (*piVar14 == 0) goto LAB_0c7daef2;
          piVar4 = (int *)(*piVar14 + 0x10);
          goto LAB_0c7dafe2;
        }
        piVar2 = (int *)piVar4[1];
        piVar14 = piVar4 + 1;
        if (piVar2 == (int *)0x0) {
          piVar14 = piVar4 + 1;
          goto LAB_0c7daef2;
        }
      }
    }
  }
LAB_0c7daef2:
  piVar2 = (int *)FUN_0c689664(0x20);
  piVar4 = piVar2 + 4;
  if (piVar4 != (int *)0x0) {
    piVar2[4] = param_5;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
  }
  piVar2[2] = (int)piVar3;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar14 = (int)piVar2;
  iVar11 = **(int **)(param_1 + 8);
  if (iVar11 != 0) {
    *(int *)(param_1 + 8) = iVar11;
    piVar2 = (int *)*piVar14;
  }
  piVar14 = *(int **)(param_1 + 0xc);
  bVar16 = piVar14 == piVar2;
  if (bVar16) {
    iVar11 = 1;
  }
  uVar9 = (undefined1)iVar11;
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar9;
  if (!bVar16) {
    do {
      piVar3 = (int *)piVar2[2];
      if ((char)piVar3[3] != '\0') break;
      piVar6 = (int *)piVar3[2];
      piVar12 = (int *)*piVar6;
      if (piVar3 == piVar12) {
        piVar12 = (int *)piVar6[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar14 = piVar3;
          if (piVar2 != (int *)*piVar3) {
            piVar14 = (int *)piVar3[1];
            iVar11 = *piVar14;
            piVar3[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar3;
              piVar6 = (int *)piVar3[2];
            }
            piVar14[2] = (int)piVar6;
            piVar2 = (int *)*piVar6;
            if (piVar3 == piVar2) {
              *piVar6 = (int)piVar14;
            }
            if (piVar3 != piVar2) {
              piVar6[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar3;
            piVar3[2] = (int)piVar14;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar14 = (int *)piVar14[2];
          iVar11 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar5 = *(int *)(iVar11 + 4);
          *piVar14 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar14;
          }
          piVar3 = (int *)piVar14[2];
          *(int **)(iVar11 + 8) = piVar3;
          piVar2 = (int *)*piVar3;
          if (piVar14 == piVar2) {
            *piVar3 = iVar11;
          }
          if (piVar14 != piVar2) {
            piVar3[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar14;
          piVar14[2] = iVar11;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        piVar14 = (int *)*piVar3;
        if (piVar2 == piVar14) {
          iVar11 = piVar14[1];
          *piVar3 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar3;
            piVar6 = (int *)piVar3[2];
          }
          piVar14[2] = (int)piVar6;
          piVar2 = (int *)*piVar6;
          if (piVar3 == piVar2) {
            *piVar6 = (int)piVar14;
          }
          if (piVar3 != piVar2) {
            piVar6[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar3;
          piVar3[2] = (int)piVar14;
          piVar6 = (int *)piVar14[2];
          piVar3 = piVar14;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar14 = (int *)piVar6[1];
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar11 = *piVar14;
        piVar6[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar6;
        }
        puVar7 = (undefined4 *)piVar6[2];
        piVar14[2] = (int)puVar7;
        piVar3 = (int *)*puVar7;
        if (piVar3 == piVar6) {
          *puVar7 = piVar14;
        }
        if (piVar3 != piVar6) {
          puVar7[1] = piVar14;
        }
        *piVar14 = (int)piVar6;
        piVar6[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar6 + 3) = piVar14 == piVar6;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar2 = piVar6;
    } while (piVar14 != piVar6);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
LAB_0c7dafe2:
  piVar14 = (int *)piVar4[2];
  piVar3 = piVar15 + 2;
  if (piVar15 + 2 != piVar14) {
    do {
      piVar15 = piVar3;
      get_fdaily_weather_data(piVar15 + -2,piVar15);
      piVar3 = piVar15 + 2;
    } while (piVar14 != piVar15 + 2);
    piVar14 = (int *)piVar4[2];
  }
  while (piVar15 != piVar14) {
    piVar3 = (int *)piVar14[-1];
    piVar14 = piVar14 + -2;
    if ((piVar3 != (int *)0x0) && (iVar11 = piVar3[1], piVar3[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
  }
  piVar4[2] = (int)piVar15;
LAB_0c7db054:
  piVar15 = *(int **)(param_1 + 0xc);
  piVar4 = piVar10;
  piVar3 = piVar10;
  piVar14 = piVar10;
  if (piVar15 != (int *)0x0) {
    bVar16 = param_5 <= (uint)piVar15[4];
    piVar4 = piVar15;
    if (!bVar16 || piVar15[4] == param_5) goto LAB_0c7db076;
    while (piVar2 = (int *)*piVar4, piVar3 = piVar4, piVar2 != (int *)0x0) {
      while (bVar16 = param_5 <= (uint)piVar2[4], piVar4 = piVar2, (uint)piVar2[4] <= param_5) {
LAB_0c7db076:
        if (bVar16) {
          iVar11 = *piVar3;
          if (iVar11 == 0) goto LAB_0c7db084;
          piVar4 = piVar15;
          if (*(int *)(iVar11 + 0x14) != *(int *)(iVar11 + 0x18)) {
            return;
          }
          goto LAB_0c7db182;
        }
        piVar2 = (int *)piVar4[1];
        piVar3 = piVar4 + 1;
        if (piVar2 == (int *)0x0) {
          piVar3 = piVar4 + 1;
          goto LAB_0c7db084;
        }
      }
    }
  }
LAB_0c7db084:
  piVar15 = (int *)FUN_0c689664(0x20);
  if (piVar15 != (int *)0xfffffff0) {
    piVar15[4] = param_5;
    piVar15[5] = 0;
    piVar15[6] = 0;
    piVar15[7] = 0;
  }
  piVar15[2] = (int)piVar4;
  *piVar15 = 0;
  piVar15[1] = 0;
  *piVar3 = (int)piVar15;
  iVar11 = **(int **)(param_1 + 8);
  piVar4 = piVar15;
  if (iVar11 != 0) {
    *(int *)(param_1 + 8) = iVar11;
    piVar4 = (int *)*piVar3;
  }
  piVar3 = *(int **)(param_1 + 0xc);
  bVar16 = piVar3 == piVar4;
  if (bVar16) {
    iVar11 = 1;
  }
  uVar9 = (undefined1)iVar11;
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar9;
  if (!bVar16) {
    do {
      piVar2 = (int *)piVar4[2];
      if ((char)piVar2[3] != '\0') break;
      piVar6 = (int *)piVar2[2];
      piVar12 = (int *)*piVar6;
      if (piVar2 == piVar12) {
        piVar12 = (int *)piVar6[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar3 = piVar2;
          if ((int *)*piVar2 != piVar4) {
            piVar3 = (int *)piVar2[1];
            iVar11 = *piVar3;
            piVar2[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar2;
              piVar6 = (int *)piVar2[2];
            }
            piVar3[2] = (int)piVar6;
            piVar4 = (int *)*piVar6;
            if (piVar2 == piVar4) {
              *piVar6 = (int)piVar3;
            }
            if (piVar2 != piVar4) {
              piVar6[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar2;
            piVar2[2] = (int)piVar3;
            piVar6 = (int *)piVar3[2];
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar11 = *piVar6;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar5 = *(int *)(iVar11 + 4);
          *piVar6 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar6;
          }
          piVar3 = (int *)piVar6[2];
          *(int **)(iVar11 + 8) = piVar3;
          piVar4 = (int *)*piVar3;
          if (piVar4 == piVar6) {
            *piVar3 = iVar11;
          }
          if (piVar4 != piVar6) {
            piVar3[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar6;
          piVar6[2] = iVar11;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar2 == piVar4) {
          iVar11 = piVar4[1];
          *piVar2 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar2;
            piVar6 = (int *)piVar2[2];
          }
          piVar4[2] = (int)piVar6;
          piVar3 = (int *)*piVar6;
          if (piVar2 == piVar3) {
            *piVar6 = (int)piVar4;
          }
          if (piVar2 != piVar3) {
            piVar6[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar2;
          piVar2[2] = (int)piVar4;
          piVar6 = (int *)piVar4[2];
          piVar2 = piVar4;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar4 = (int *)piVar6[1];
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar11 = *piVar4;
        piVar6[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar6;
        }
        puVar7 = (undefined4 *)piVar6[2];
        piVar4[2] = (int)puVar7;
        piVar3 = (int *)*puVar7;
        if (piVar3 == piVar6) {
          *puVar7 = piVar4;
        }
        if (piVar3 != piVar6) {
          puVar7[1] = piVar4;
        }
        *piVar4 = (int)piVar6;
        piVar6[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar6 + 3) = piVar3 == piVar6;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar4 = piVar6;
    } while (piVar3 != piVar6);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  if (piVar15[5] != piVar15[6]) {
    return;
  }
  piVar15 = *(int **)(param_1 + 0xc);
  piVar4 = piVar15;
  if (piVar15 == (int *)0x0) goto LAB_0c7db306;
LAB_0c7db182:
  do {
    if ((uint)piVar15[4] < param_5) {
      piVar3 = (int *)piVar15[1];
    }
    else {
      piVar3 = (int *)*piVar15;
      piVar14 = piVar15;
    }
    piVar15 = piVar3;
  } while (piVar3 != (int *)0x0);
  if ((piVar10 == piVar14) || (param_5 < (uint)piVar14[4])) goto LAB_0c7db306;
  piVar10 = piVar14;
  piVar15 = (int *)piVar14[1];
  if ((int *)piVar14[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar10[2];
      bVar16 = piVar10 != (int *)*piVar2;
      piVar10 = piVar2;
    } while (bVar16);
  }
  else {
    do {
      piVar2 = piVar15;
      piVar15 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  if (piVar14 == *(int **)(param_1 + 8)) {
    *(int **)(param_1 + 8) = piVar2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  piVar15 = (int *)*piVar14;
  piVar10 = piVar14;
  if (piVar15 == (int *)0x0) {
LAB_0c7db1e6:
    piVar15 = (int *)piVar10[1];
    if (piVar15 != (int *)0x0) goto LAB_0c7db1f0;
  }
  else {
    piVar2 = (int *)piVar14[1];
    if ((int *)piVar14[1] != (int *)0x0) {
      do {
        piVar15 = (int *)*piVar2;
        piVar10 = piVar2;
        piVar2 = piVar15;
      } while (piVar15 != (int *)0x0);
      goto LAB_0c7db1e6;
    }
LAB_0c7db1f0:
    piVar15[2] = piVar10[2];
  }
  puVar7 = (undefined4 *)piVar10[2];
  if ((int *)*puVar7 == piVar10) {
    *puVar7 = piVar15;
    piVar2 = piVar15;
    if (piVar4 != piVar10) {
      piVar3 = *(int **)(piVar10[2] + 4);
      piVar2 = piVar4;
    }
  }
  else {
    puVar7[1] = piVar15;
    piVar3 = *(int **)piVar10[2];
    piVar2 = piVar4;
  }
  iVar11 = piVar10[3];
  if (piVar14 == piVar10) {
LAB_0c7db236:
    if (((char)iVar11 == '\0') || (piVar10 = piVar2, piVar2 == (int *)0x0)) goto LAB_0c7db24c;
  }
  else {
    puVar7 = (undefined4 *)piVar14[2];
    piVar10[2] = (int)puVar7;
    piVar4 = (int *)*puVar7;
    if (piVar14 == piVar4) {
      *puVar7 = piVar10;
    }
    if (piVar14 != piVar4) {
      puVar7[1] = piVar10;
    }
    iVar5 = *piVar14;
    *piVar10 = iVar5;
    *(int **)(iVar5 + 8) = piVar10;
    iVar5 = piVar14[1];
    piVar10[1] = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar10;
    }
    *(char *)(piVar10 + 3) = (char)piVar14[3];
    if (piVar14 != piVar2) goto LAB_0c7db236;
    if ((char)iVar11 == '\0') goto LAB_0c7db24c;
  }
  if (piVar15 == (int *)0x0) {
    do {
      puVar7 = (undefined4 *)piVar3[2];
      if (piVar3 != (int *)*puVar7) {
        if ((char)piVar3[3] == '\0') {
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 0;
          iVar11 = piVar3[2];
          piVar15 = *(int **)(iVar11 + 4);
          iVar5 = *piVar15;
          *(int *)(iVar11 + 4) = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 8) = iVar11;
          }
          piVar4 = *(int **)(iVar11 + 8);
          piVar15[2] = (int)piVar4;
          iVar5 = *piVar4;
          if (iVar11 == iVar5) {
            *piVar4 = (int)piVar15;
          }
          if (iVar11 != iVar5) {
            piVar4[1] = (int)piVar15;
          }
          *piVar15 = iVar11;
          *(int **)(iVar11 + 8) = piVar15;
          if ((int *)*piVar3 == piVar10) {
            piVar10 = piVar3;
          }
          piVar3 = (int *)((int *)*piVar3)[1];
        }
        iVar11 = *piVar3;
        if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
          iVar5 = piVar3[1];
          if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
            piVar15 = (int *)piVar3[2];
            *(undefined1 *)(piVar3 + 3) = 0;
            if ((piVar15 != piVar10) && ((char)piVar15[3] != '\0')) goto LAB_0c7db4de;
            goto LAB_0c7db554;
          }
LAB_0c7db6a4:
          piVar10 = piVar3;
          if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c7db650;
        }
        else {
          iVar5 = piVar3[1];
          if (iVar5 != 0) goto LAB_0c7db6a4;
LAB_0c7db650:
          *(undefined1 *)(iVar11 + 0xc) = 1;
          piVar10 = (int *)*piVar3;
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar11 = piVar10[1];
          *piVar3 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar3;
          }
          puVar7 = (undefined4 *)piVar3[2];
          piVar10[2] = (int)puVar7;
          piVar15 = (int *)*puVar7;
          if (piVar3 == piVar15) {
            *puVar7 = piVar10;
          }
          if (piVar3 != piVar15) {
            puVar7[1] = piVar10;
          }
          piVar10[1] = (int)piVar3;
          piVar3[2] = (int)piVar10;
        }
        *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
        *(undefined1 *)(piVar10[2] + 0xc) = 1;
        *(undefined1 *)(piVar10[1] + 0xc) = 1;
        iVar5 = piVar10[2];
        piVar10 = *(int **)(iVar5 + 4);
        iVar11 = *piVar10;
        *(int *)(iVar5 + 4) = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 8) = iVar5;
        }
        piVar15 = *(int **)(iVar5 + 8);
        piVar10[2] = (int)piVar15;
        iVar11 = *piVar15;
        if (iVar5 == iVar11) {
          *piVar15 = (int)piVar10;
        }
        if (iVar5 != iVar11) {
          piVar15[1] = (int)piVar10;
        }
        *piVar10 = iVar5;
        *(int **)(iVar5 + 8) = piVar10;
        goto LAB_0c7db24c;
      }
      if ((char)piVar3[3] == '\0') {
        *(undefined1 *)(piVar3 + 3) = 1;
        *(undefined1 *)(puVar7 + 3) = 0;
        piVar15 = (int *)piVar3[2];
        iVar11 = *piVar15;
        iVar5 = *(int *)(iVar11 + 4);
        *piVar15 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar15;
        }
        piVar2 = (int *)piVar15[2];
        *(int **)(iVar11 + 8) = piVar2;
        piVar4 = (int *)*piVar2;
        if (piVar15 == piVar4) {
          *piVar2 = iVar11;
        }
        if (piVar15 != piVar4) {
          piVar2[1] = iVar11;
        }
        *(int **)(iVar11 + 4) = piVar15;
        piVar15[2] = iVar11;
        if (piVar10 == (int *)piVar3[1]) {
          piVar10 = piVar3;
        }
        piVar3 = *(int **)piVar3[1];
      }
      iVar11 = *piVar3;
      if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c7db614:
        *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
        *(undefined1 *)(piVar3[2] + 0xc) = 1;
        *(undefined1 *)(*piVar3 + 0xc) = 1;
        piVar10 = (int *)piVar3[2];
        iVar5 = *piVar10;
        iVar11 = *(int *)(iVar5 + 4);
        *piVar10 = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar10;
        }
        piVar15 = (int *)piVar10[2];
        *(int **)(iVar5 + 8) = piVar15;
        piVar4 = (int *)*piVar15;
        if (piVar10 == piVar4) {
          *piVar15 = iVar5;
        }
        if (piVar10 != piVar4) {
          piVar15[1] = iVar5;
        }
        *(int **)(iVar5 + 4) = piVar10;
        piVar10[2] = iVar5;
        goto LAB_0c7db24c;
      }
      iVar5 = piVar3[1];
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
        if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
          *(undefined1 *)(iVar5 + 0xc) = 1;
          piVar10 = (int *)piVar3[1];
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar11 = *piVar10;
          piVar3[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar3;
          }
          puVar7 = (undefined4 *)piVar3[2];
          piVar10[2] = (int)puVar7;
          piVar15 = (int *)*puVar7;
          if (piVar3 == piVar15) {
            *puVar7 = piVar10;
          }
          if (piVar3 != piVar15) {
            puVar7[1] = piVar10;
          }
          *piVar10 = (int)piVar3;
          piVar3[2] = (int)piVar10;
          piVar3 = piVar10;
        }
        goto LAB_0c7db614;
      }
      piVar15 = (int *)piVar3[2];
      *(undefined1 *)(piVar3 + 3) = 0;
      if (((char)piVar15[3] == '\0') || (piVar15 == piVar10)) goto LAB_0c7db554;
LAB_0c7db4de:
      piVar3 = *(int **)piVar15[2];
      if (piVar15 == piVar3) {
        piVar3 = (int *)((undefined4 *)piVar15[2])[1];
      }
    } while( true );
  }
  *(undefined1 *)(piVar15 + 3) = 1;
LAB_0c7db24c:
  iVar11 = piVar14[5];
  if (iVar11 != 0) {
    iVar5 = piVar14[6];
    if (iVar11 != iVar5) {
      do {
        piVar10 = *(int **)(iVar5 + -4);
        iVar5 = iVar5 + -8;
        if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)(*piVar10 + 8))(piVar10);
          FUN_0c15ca60(piVar10);
        }
      } while (iVar11 != iVar5);
      iVar5 = piVar14[5];
    }
    piVar14[6] = iVar11;
    FUN_0c688864(iVar5,piVar14[7] - iVar5);
  }
  FUN_0c688864(piVar14,0x20);
LAB_0c7db306:
  bt_service_cleanup(param_2,param_5);
  return;
}


