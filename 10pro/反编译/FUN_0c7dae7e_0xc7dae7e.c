// FUN_0c7dae7e @ 0xc7dae7e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7dae7e(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint unaff_r4;
  int *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  
  while (((iVar4 = (**(code **)(*param_1 + 8))(param_1,param_2), iVar4 != 0 ||
          (*(int **)(*unaff_r5 + 4) != unaff_r11)) ||
         (*(int *)(*unaff_r5 + 8) != *(int *)(unaff_r7 + 0x14)))) {
    piVar10 = *(int **)(unaff_r8 + 0xc);
    unaff_r5 = unaff_r5 + 2;
    piVar2 = unaff_r9;
    piVar13 = unaff_r9;
    if (piVar10 != (int *)0x0) {
      bVar14 = unaff_r4 <= (uint)piVar10[4];
      if (!bVar14 || piVar10[4] == unaff_r4) goto LAB_0c7dad4c;
      while (piVar2 = piVar10, piVar3 = (int *)*piVar2, piVar13 = piVar2, piVar3 != (int *)0x0) {
        while (bVar14 = unaff_r4 <= (uint)piVar3[4], piVar10 = piVar3, (uint)piVar3[4] <= unaff_r4)
        {
LAB_0c7dad4c:
          piVar13 = piVar10;
          if (bVar14) {
            iVar4 = *piVar2;
            if (iVar4 == 0) goto LAB_0c7dad5a;
            piVar2 = *(int **)(iVar4 + 0x18);
            param_2 = (int *)(iVar4 + 0x10);
            goto joined_r0x0c7db050;
          }
          piVar3 = (int *)piVar10[1];
          piVar2 = piVar10 + 1;
          if (piVar3 == (int *)0x0) {
            piVar2 = piVar10 + 1;
            goto LAB_0c7dad5a;
          }
        }
      }
    }
LAB_0c7dad5a:
    *(int **)(unaff_r7 + 0xc) = piVar2;
    *(int **)(unaff_r7 + 0x10) = piVar13;
    piVar2 = (int *)FUN_0c689664(0x20);
    puVar5 = *(undefined4 **)(unaff_r7 + 0xc);
    iVar4 = *(int *)(unaff_r7 + 0x10);
    param_2 = piVar2 + 4;
    if (param_2 != (int *)0x0) {
      piVar2[4] = unaff_r4;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
    }
    piVar2[2] = iVar4;
    *piVar2 = 0;
    piVar2[1] = 0;
    *puVar5 = piVar2;
    iVar4 = **(int **)(unaff_r8 + 8);
    piVar10 = piVar2;
    if (iVar4 != 0) {
      *(int *)(unaff_r8 + 8) = iVar4;
      piVar10 = (int *)*puVar5;
    }
    piVar13 = *(int **)(unaff_r8 + 0xc);
    bVar14 = piVar13 == piVar10;
    if (bVar14) {
      iVar4 = 1;
    }
    uVar8 = (undefined1)iVar4;
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar8;
    if (!bVar14) {
      *(int **)(unaff_r7 + 0x10) = unaff_r9;
      do {
        piVar3 = (int *)piVar10[2];
        if ((char)piVar3[3] != '\0') break;
        piVar9 = (int *)piVar3[2];
        piVar6 = (int *)*piVar9;
        if (piVar3 == piVar6) {
          piVar6 = (int *)piVar9[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            unaff_r9 = *(int **)(unaff_r7 + 0x10);
            if (piVar10 != (int *)*piVar3) {
              piVar10 = (int *)piVar3[1];
              iVar4 = *piVar10;
              piVar3[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar3;
                piVar9 = (int *)piVar3[2];
              }
              piVar10[2] = (int)piVar9;
              piVar13 = (int *)*piVar9;
              if (piVar3 == piVar13) {
                *piVar9 = (int)piVar10;
              }
              if (piVar3 != piVar13) {
                piVar9[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar3;
              piVar3[2] = (int)piVar10;
              piVar9 = (int *)piVar10[2];
              piVar3 = piVar10;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar12 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar4 = *(int *)(iVar12 + 4);
            *piVar9 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar9;
            }
            piVar13 = (int *)piVar9[2];
            *(int **)(iVar12 + 8) = piVar13;
            piVar10 = (int *)*piVar13;
            if (piVar10 == piVar9) {
              *piVar13 = iVar12;
            }
            if (piVar10 != piVar9) {
              piVar13[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar9;
            piVar9[2] = iVar12;
            goto LAB_0c7dae6a;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar13 = (int *)*piVar3;
          unaff_r9 = *(int **)(unaff_r7 + 0x10);
          if (piVar10 == piVar13) {
            iVar4 = piVar13[1];
            *piVar3 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar13[2] = (int)piVar9;
            piVar10 = (int *)*piVar9;
            if (piVar3 == piVar10) {
              *piVar9 = (int)piVar13;
            }
            if (piVar3 != piVar10) {
              piVar9[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar3;
            piVar3[2] = (int)piVar13;
            piVar9 = (int *)piVar13[2];
            piVar3 = piVar13;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar10 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar4 = *piVar10;
          piVar9[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar9;
          }
          puVar5 = (undefined4 *)piVar9[2];
          piVar10[2] = (int)puVar5;
          piVar13 = (int *)*puVar5;
          if (piVar13 == piVar9) {
            *puVar5 = piVar10;
          }
          if (piVar13 != piVar9) {
            puVar5[1] = piVar10;
          }
          *piVar10 = (int)piVar9;
          piVar9[2] = (int)piVar10;
          goto LAB_0c7dae6a;
        }
        *(undefined1 *)(piVar3 + 3) = unaff_r6;
        *(bool *)(piVar9 + 3) = piVar13 == piVar9;
        *(undefined1 *)(piVar6 + 3) = unaff_r6;
        piVar10 = piVar9;
      } while (piVar13 != piVar9);
      unaff_r9 = *(int **)(unaff_r7 + 0x10);
    }
LAB_0c7dae6a:
    *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
    piVar2 = (int *)piVar2[6];
joined_r0x0c7db050:
    if (unaff_r5 == piVar2) goto LAB_0c7db054;
    param_1 = (int *)*unaff_r5;
    unaff_r10 = unaff_r5;
  }
  iVar4 = FUN_0c7fe230(*(undefined4 *)(unaff_r7 + 4));
  uVar1 = _FUN_0c7db5b4;
  if (iVar4 != 0) {
    *(int **)(unaff_r7 + 0x20) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x14);
    iVar4 = *unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
    if (*(code **)(iVar4 + 0x14) == (code *)&UNK_0c898819) {
      iVar4 = unaff_r11[1];
    }
    else {
      iVar4 = (**(code **)(iVar4 + 0x14))();
    }
    FUN_0c7fe0e0(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x1c,iVar4);
  }
  piVar10 = *(int **)(unaff_r8 + 0xc);
  piVar2 = unaff_r9;
  piVar13 = unaff_r9;
  if (piVar10 != (int *)0x0) {
    bVar14 = unaff_r4 <= (uint)piVar10[4];
    if (!bVar14 || piVar10[4] == unaff_r4) goto LAB_0c7daede;
    while (piVar2 = piVar10, piVar3 = (int *)*piVar2, piVar13 = piVar2, piVar3 != (int *)0x0) {
      while (bVar14 = unaff_r4 <= (uint)piVar3[4], piVar10 = piVar3, (uint)piVar3[4] <= unaff_r4) {
LAB_0c7daede:
        piVar13 = piVar10;
        if (bVar14) {
          if (*piVar2 == 0) goto LAB_0c7daef2;
          piVar2 = (int *)(*piVar2 + 0x10);
          goto LAB_0c7dafe2;
        }
        piVar3 = (int *)piVar10[1];
        piVar2 = piVar10 + 1;
        if (piVar3 == (int *)0x0) {
          piVar2 = piVar10 + 1;
          goto LAB_0c7daef2;
        }
      }
    }
  }
LAB_0c7daef2:
  *(int **)(unaff_r7 + 0x14) = piVar2;
  piVar10 = (int *)FUN_0c689664(0x20);
  piVar2 = piVar10 + 4;
  puVar5 = *(undefined4 **)(unaff_r7 + 0x14);
  if (piVar2 != (int *)0x0) {
    piVar10[4] = unaff_r4;
    piVar10[5] = 0;
    piVar10[6] = 0;
    piVar10[7] = 0;
  }
  piVar10[2] = (int)piVar13;
  *piVar10 = 0;
  piVar10[1] = 0;
  *puVar5 = piVar10;
  iVar4 = **(int **)(unaff_r8 + 8);
  if (iVar4 != 0) {
    *(int *)(unaff_r8 + 8) = iVar4;
    piVar10 = (int *)*puVar5;
  }
  piVar13 = *(int **)(unaff_r8 + 0xc);
  bVar14 = piVar13 == piVar10;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar8 = (undefined1)iVar4;
  if (!bVar14) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar8;
  if (bVar14) goto LAB_0c7dafd8;
  *(uint *)(unaff_r7 + 0x50) = unaff_r4;
  while (piVar3 = (int *)piVar10[2], (char)piVar3[3] == '\0') {
    piVar9 = (int *)piVar3[2];
    piVar6 = (int *)*piVar9;
    if (piVar3 != piVar6) {
      if ((piVar6 != (int *)0x0) && ((char)piVar6[3] == '\0')) goto LAB_0c7daf4c;
      piVar13 = (int *)*piVar3;
      unaff_r4 = *(uint *)(unaff_r7 + 0x50);
      if (piVar10 == piVar13) {
        iVar4 = piVar13[1];
        *piVar3 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar3;
          piVar9 = (int *)piVar3[2];
        }
        piVar13[2] = (int)piVar9;
        piVar10 = (int *)*piVar9;
        if (piVar3 == piVar10) {
          *piVar9 = (int)piVar13;
        }
        if (piVar3 != piVar10) {
          piVar9[1] = (int)piVar13;
        }
        piVar13[1] = (int)piVar3;
        piVar3[2] = (int)piVar13;
        piVar9 = (int *)piVar13[2];
        piVar3 = piVar13;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar10 = (int *)piVar9[1];
      *(undefined1 *)(piVar9 + 3) = 0;
      iVar4 = *piVar10;
      piVar9[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar9;
      }
      puVar5 = (undefined4 *)piVar9[2];
      piVar10[2] = (int)puVar5;
      piVar13 = (int *)*puVar5;
      if (piVar13 == piVar9) {
        *puVar5 = piVar10;
      }
      if (piVar13 != piVar9) {
        puVar5[1] = piVar10;
      }
      *piVar10 = (int)piVar9;
      piVar9[2] = (int)piVar10;
      goto LAB_0c7dafd8;
    }
    piVar6 = (int *)piVar9[1];
    if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
      unaff_r4 = *(uint *)(unaff_r7 + 0x50);
      piVar13 = piVar3;
      if (piVar10 != (int *)*piVar3) {
        piVar13 = (int *)piVar3[1];
        iVar4 = *piVar13;
        piVar3[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar3;
          piVar9 = (int *)piVar3[2];
        }
        piVar13[2] = (int)piVar9;
        piVar10 = (int *)*piVar9;
        if (piVar3 == piVar10) {
          *piVar9 = (int)piVar13;
        }
        if (piVar3 != piVar10) {
          piVar9[1] = (int)piVar13;
        }
        *piVar13 = (int)piVar3;
        piVar3[2] = (int)piVar13;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar10 = (int *)piVar13[2];
      iVar4 = *piVar10;
      *(undefined1 *)(piVar10 + 3) = 0;
      iVar12 = *(int *)(iVar4 + 4);
      *piVar10 = iVar12;
      if (iVar12 != 0) {
        *(int **)(iVar12 + 8) = piVar10;
      }
      piVar13 = (int *)piVar10[2];
      *(int **)(iVar4 + 8) = piVar13;
      piVar3 = (int *)*piVar13;
      if (piVar10 == piVar3) {
        *piVar13 = iVar4;
      }
      if (piVar10 != piVar3) {
        piVar13[1] = iVar4;
      }
      *(int **)(iVar4 + 4) = piVar10;
      piVar10[2] = iVar4;
      goto LAB_0c7dafd8;
    }
LAB_0c7daf4c:
    *(undefined1 *)(piVar3 + 3) = 1;
    *(bool *)(piVar9 + 3) = piVar13 == piVar9;
    *(undefined1 *)(piVar6 + 3) = 1;
    piVar10 = piVar9;
    if (piVar13 == piVar9) break;
  }
  unaff_r4 = *(uint *)(unaff_r7 + 0x50);
LAB_0c7dafd8:
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
LAB_0c7dafe2:
  piVar10 = (int *)piVar2[2];
  piVar13 = unaff_r5 + 2;
  if (unaff_r5 + 2 != piVar10) {
    do {
      unaff_r10 = piVar13;
      get_fdaily_weather_data(unaff_r10 + -2,unaff_r10);
      piVar13 = unaff_r10 + 2;
    } while (piVar10 != unaff_r10 + 2);
    piVar10 = (int *)piVar2[2];
  }
  while (unaff_r10 != piVar10) {
    piVar13 = (int *)piVar10[-1];
    piVar10 = piVar10 + -2;
    if ((piVar13 != (int *)0x0) && (iVar4 = piVar13[1], piVar13[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar13 + 8))(piVar13);
      FUN_0c15ca60(piVar13);
    }
  }
  piVar2[2] = (int)unaff_r10;
LAB_0c7db054:
  piVar10 = *(int **)(unaff_r8 + 0xc);
  piVar13 = unaff_r9;
  piVar3 = unaff_r9;
  piVar2 = unaff_r9;
  if (piVar10 != (int *)0x0) {
    bVar14 = unaff_r4 <= (uint)piVar10[4];
    piVar13 = piVar10;
    if (!bVar14 || piVar10[4] == unaff_r4) goto LAB_0c7db076;
    while (piVar6 = (int *)*piVar13, piVar3 = piVar13, piVar6 != (int *)0x0) {
      while (bVar14 = unaff_r4 <= (uint)piVar6[4], piVar13 = piVar6, (uint)piVar6[4] <= unaff_r4) {
LAB_0c7db076:
        if (bVar14) {
          iVar4 = *piVar3;
          if (iVar4 == 0) goto LAB_0c7db084;
          piVar13 = piVar10;
          if (*(int *)(iVar4 + 0x14) != *(int *)(iVar4 + 0x18)) {
            return;
          }
          goto LAB_0c7db182;
        }
        piVar6 = (int *)piVar13[1];
        piVar3 = piVar13 + 1;
        if (piVar6 == (int *)0x0) {
          piVar3 = piVar13 + 1;
          goto LAB_0c7db084;
        }
      }
    }
  }
LAB_0c7db084:
  piVar10 = (int *)FUN_0c689664(0x20);
  if (piVar10 != (int *)0xfffffff0) {
    piVar10[4] = unaff_r4;
    piVar10[5] = 0;
    piVar10[6] = 0;
    piVar10[7] = 0;
  }
  piVar10[2] = (int)piVar13;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar3 = (int)piVar10;
  iVar4 = **(int **)(unaff_r8 + 8);
  piVar13 = piVar10;
  if (iVar4 != 0) {
    *(int *)(unaff_r8 + 8) = iVar4;
    piVar13 = (int *)*piVar3;
  }
  piVar3 = *(int **)(unaff_r8 + 0xc);
  bVar14 = piVar3 == piVar13;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar8 = (undefined1)iVar4;
  if (!bVar14) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar8;
  if (!bVar14) {
    do {
      piVar6 = (int *)piVar13[2];
      if ((char)piVar6[3] != '\0') break;
      piVar11 = (int *)piVar6[2];
      piVar9 = (int *)*piVar11;
      if (piVar6 != piVar9) {
        if ((piVar9 != (int *)0x0) && ((char)piVar9[3] == '\0')) goto LAB_0c7db0dc;
        if ((int *)*piVar6 == piVar13) {
          iVar4 = piVar13[1];
          *piVar6 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar6;
            piVar11 = (int *)piVar6[2];
          }
          piVar13[2] = (int)piVar11;
          piVar3 = (int *)*piVar11;
          if (piVar6 == piVar3) {
            *piVar11 = (int)piVar13;
          }
          if (piVar6 != piVar3) {
            piVar11[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar6;
          piVar6[2] = (int)piVar13;
          piVar11 = (int *)piVar13[2];
          piVar6 = piVar13;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar13 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar4 = *piVar13;
        piVar11[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar11;
        }
        puVar5 = (undefined4 *)piVar11[2];
        piVar13[2] = (int)puVar5;
        piVar3 = (int *)*puVar5;
        if (piVar3 == piVar11) {
          *puVar5 = piVar13;
        }
        if (piVar3 != piVar11) {
          puVar5[1] = piVar13;
        }
        *piVar13 = (int)piVar11;
        piVar11[2] = (int)piVar13;
        break;
      }
      piVar9 = (int *)piVar11[1];
      if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        piVar3 = piVar6;
        if ((int *)*piVar6 != piVar13) {
          piVar3 = (int *)piVar6[1];
          iVar4 = *piVar3;
          piVar6[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar6;
            piVar11 = (int *)piVar6[2];
          }
          piVar3[2] = (int)piVar11;
          piVar13 = (int *)*piVar11;
          if (piVar6 == piVar13) {
            *piVar11 = (int)piVar3;
          }
          if (piVar6 != piVar13) {
            piVar11[1] = (int)piVar3;
          }
          *piVar3 = (int)piVar6;
          piVar6[2] = (int)piVar3;
          piVar11 = (int *)piVar3[2];
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        iVar4 = *piVar11;
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar12 = *(int *)(iVar4 + 4);
        *piVar11 = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar11;
        }
        piVar3 = (int *)piVar11[2];
        *(int **)(iVar4 + 8) = piVar3;
        piVar13 = (int *)*piVar3;
        if (piVar13 == piVar11) {
          *piVar3 = iVar4;
        }
        if (piVar13 != piVar11) {
          piVar3[1] = iVar4;
        }
        *(int **)(iVar4 + 4) = piVar11;
        piVar11[2] = iVar4;
        break;
      }
LAB_0c7db0dc:
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar3 == piVar11;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar13 = piVar11;
    } while (piVar3 != piVar11);
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
  if (piVar10[5] != piVar10[6]) {
    return;
  }
  piVar10 = *(int **)(unaff_r8 + 0xc);
  piVar13 = piVar10;
  if (piVar10 == (int *)0x0) goto LAB_0c7db306;
LAB_0c7db182:
  do {
    if ((uint)piVar10[4] < unaff_r4) {
      piVar3 = (int *)piVar10[1];
    }
    else {
      piVar3 = (int *)*piVar10;
      piVar2 = piVar10;
    }
    piVar10 = piVar3;
  } while (piVar3 != (int *)0x0);
  if ((unaff_r9 == piVar2) || (unaff_r4 < (uint)piVar2[4])) goto LAB_0c7db306;
  piVar10 = piVar2;
  piVar6 = (int *)piVar2[1];
  if ((int *)piVar2[1] == (int *)0x0) {
    do {
      piVar9 = (int *)piVar10[2];
      bVar14 = piVar10 != (int *)*piVar9;
      piVar10 = piVar9;
    } while (bVar14);
  }
  else {
    do {
      piVar9 = piVar6;
      piVar6 = (int *)*piVar9;
    } while ((int *)*piVar9 != (int *)0x0);
  }
  if (piVar2 == *(int **)(unaff_r8 + 8)) {
    *(int **)(unaff_r8 + 8) = piVar9;
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + -1;
  piVar6 = (int *)*piVar2;
  piVar10 = piVar2;
  if (piVar6 == (int *)0x0) {
LAB_0c7db1e6:
    piVar6 = (int *)piVar10[1];
    if (piVar6 != (int *)0x0) goto LAB_0c7db1f0;
  }
  else {
    piVar9 = (int *)piVar2[1];
    if ((int *)piVar2[1] != (int *)0x0) {
      do {
        piVar6 = (int *)*piVar9;
        piVar10 = piVar9;
        piVar9 = piVar6;
      } while (piVar6 != (int *)0x0);
      goto LAB_0c7db1e6;
    }
LAB_0c7db1f0:
    piVar6[2] = piVar10[2];
  }
  puVar5 = (undefined4 *)piVar10[2];
  if ((int *)*puVar5 == piVar10) {
    *puVar5 = piVar6;
    piVar9 = piVar6;
    if (piVar13 != piVar10) {
      piVar3 = *(int **)(piVar10[2] + 4);
      piVar9 = piVar13;
    }
  }
  else {
    puVar5[1] = piVar6;
    piVar3 = *(int **)piVar10[2];
    piVar9 = piVar13;
  }
  iVar4 = piVar10[3];
  if (piVar2 == piVar10) {
LAB_0c7db236:
    if (((char)iVar4 != '\0') && (piVar10 = piVar9, piVar9 != (int *)0x0)) {
LAB_0c7db23e:
      if (piVar6 == (int *)0x0) {
        while( true ) {
          puVar5 = (undefined4 *)piVar3[2];
          if (piVar3 != (int *)*puVar5) break;
          if ((char)piVar3[3] == '\0') {
            *(undefined1 *)(piVar3 + 3) = 1;
            *(undefined1 *)(puVar5 + 3) = 0;
            piVar13 = (int *)piVar3[2];
            iVar4 = *piVar13;
            iVar12 = *(int *)(iVar4 + 4);
            *piVar13 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar13;
            }
            piVar9 = (int *)piVar13[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar6 = (int *)*piVar9;
            if (piVar13 == piVar6) {
              *piVar9 = iVar4;
            }
            if (piVar13 != piVar6) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar13;
            piVar13[2] = iVar4;
            if (piVar10 == (int *)piVar3[1]) {
              piVar10 = piVar3;
            }
            piVar3 = *(int **)piVar3[1];
          }
          iVar4 = *piVar3;
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c7db614:
            *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
            *(undefined1 *)(piVar3[2] + 0xc) = 1;
            *(undefined1 *)(*piVar3 + 0xc) = 1;
            piVar10 = (int *)piVar3[2];
            iVar12 = *piVar10;
            iVar4 = *(int *)(iVar12 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar13 = (int *)piVar10[2];
            *(int **)(iVar12 + 8) = piVar13;
            piVar3 = (int *)*piVar13;
            if (piVar10 == piVar3) {
              *piVar13 = iVar12;
            }
            if (piVar10 != piVar3) {
              piVar13[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar10;
            piVar10[2] = iVar12;
            goto LAB_0c7db24c;
          }
          iVar12 = piVar3[1];
          if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
            if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
              *(undefined1 *)(iVar12 + 0xc) = 1;
              piVar10 = (int *)piVar3[1];
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar4 = *piVar10;
              piVar3[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar3;
              }
              puVar5 = (undefined4 *)piVar3[2];
              piVar10[2] = (int)puVar5;
              piVar13 = (int *)*puVar5;
              if (piVar3 == piVar13) {
                *puVar5 = piVar10;
              }
              if (piVar3 != piVar13) {
                puVar5[1] = piVar10;
              }
              *piVar10 = (int)piVar3;
              piVar3[2] = (int)piVar10;
              piVar3 = piVar10;
            }
            goto LAB_0c7db614;
          }
          piVar13 = (int *)piVar3[2];
          *(undefined1 *)(piVar3 + 3) = 0;
          if (((char)piVar13[3] == '\0') || (piVar13 == piVar10)) goto LAB_0c7db554;
LAB_0c7db4de:
          piVar3 = *(int **)piVar13[2];
          if (piVar13 == piVar3) {
            piVar3 = (int *)((undefined4 *)piVar13[2])[1];
          }
        }
        if ((char)piVar3[3] == '\0') {
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(puVar5 + 3) = 0;
          iVar4 = piVar3[2];
          piVar13 = *(int **)(iVar4 + 4);
          iVar12 = *piVar13;
          *(int *)(iVar4 + 4) = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 8) = iVar4;
          }
          piVar6 = *(int **)(iVar4 + 8);
          piVar13[2] = (int)piVar6;
          iVar12 = *piVar6;
          if (iVar4 == iVar12) {
            *piVar6 = (int)piVar13;
          }
          if (iVar4 != iVar12) {
            piVar6[1] = (int)piVar13;
          }
          *piVar13 = iVar4;
          *(int **)(iVar4 + 8) = piVar13;
          if ((int *)*piVar3 == piVar10) {
            piVar10 = piVar3;
          }
          piVar3 = (int *)((int *)*piVar3)[1];
        }
        iVar4 = *piVar3;
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
          iVar12 = piVar3[1];
          if ((iVar12 == 0) || (*(char *)(iVar12 + 0xc) != '\0')) {
            piVar13 = (int *)piVar3[2];
            *(undefined1 *)(piVar3 + 3) = 0;
            if ((piVar13 != piVar10) && ((char)piVar13[3] != '\0')) goto LAB_0c7db4de;
LAB_0c7db554:
            *(undefined1 *)(piVar13 + 3) = 1;
            goto LAB_0c7db24c;
          }
LAB_0c7db6a4:
          piVar10 = piVar3;
          if (*(char *)(iVar12 + 0xc) != '\0') goto LAB_0c7db650;
        }
        else {
          iVar12 = piVar3[1];
          if (iVar12 != 0) goto LAB_0c7db6a4;
LAB_0c7db650:
          *(undefined1 *)(iVar4 + 0xc) = 1;
          piVar10 = (int *)*piVar3;
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar4 = piVar10[1];
          *piVar3 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar3;
          }
          puVar5 = (undefined4 *)piVar3[2];
          piVar10[2] = (int)puVar5;
          piVar13 = (int *)*puVar5;
          if (piVar3 == piVar13) {
            *puVar5 = piVar10;
          }
          if (piVar3 != piVar13) {
            puVar5[1] = piVar10;
          }
          piVar10[1] = (int)piVar3;
          piVar3[2] = (int)piVar10;
        }
        *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
        *(undefined1 *)(piVar10[2] + 0xc) = 1;
        *(undefined1 *)(piVar10[1] + 0xc) = 1;
        iVar12 = piVar10[2];
        piVar10 = *(int **)(iVar12 + 4);
        iVar4 = *piVar10;
        *(int *)(iVar12 + 4) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 8) = iVar12;
        }
        piVar13 = *(int **)(iVar12 + 8);
        piVar10[2] = (int)piVar13;
        iVar4 = *piVar13;
        if (iVar12 == iVar4) {
          *piVar13 = (int)piVar10;
        }
        if (iVar12 != iVar4) {
          piVar13[1] = (int)piVar10;
        }
        *piVar10 = iVar12;
        *(int **)(iVar12 + 8) = piVar10;
      }
      else {
        *(undefined1 *)(piVar6 + 3) = 1;
      }
    }
  }
  else {
    puVar5 = (undefined4 *)piVar2[2];
    piVar10[2] = (int)puVar5;
    piVar13 = (int *)*puVar5;
    if (piVar2 == piVar13) {
      *puVar5 = piVar10;
    }
    if (piVar2 != piVar13) {
      puVar5[1] = piVar10;
    }
    iVar12 = *piVar2;
    *piVar10 = iVar12;
    *(int **)(iVar12 + 8) = piVar10;
    iVar12 = piVar2[1];
    piVar10[1] = iVar12;
    if (iVar12 != 0) {
      *(int **)(iVar12 + 8) = piVar10;
    }
    *(char *)(piVar10 + 3) = (char)piVar2[3];
    if (piVar2 != piVar9) goto LAB_0c7db236;
    if ((char)iVar4 != '\0') goto LAB_0c7db23e;
  }
LAB_0c7db24c:
  iVar4 = piVar2[5];
  if (iVar4 != 0) {
    iVar12 = piVar2[6];
    if (iVar4 != iVar12) {
      do {
        piVar10 = *(int **)(iVar12 + -4);
        iVar12 = iVar12 + -8;
        if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)(*piVar10 + 8))(piVar10);
          FUN_0c15ca60(piVar10);
        }
      } while (iVar4 != iVar12);
      iVar12 = piVar2[5];
    }
    piVar2[6] = iVar4;
    FUN_0c688864(iVar12,piVar2[7] - iVar12);
  }
  FUN_0c688864(piVar2,0x20);
LAB_0c7db306:
  bt_service_cleanup(*(undefined4 *)(unaff_r7 + 8),unaff_r4);
  return;
}


