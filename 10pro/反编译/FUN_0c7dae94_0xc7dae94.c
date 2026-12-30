// FUN_0c7dae94 @ 0xc7dae94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7dae94(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int *in_r3;
  uint unaff_r4;
  int *unaff_r5;
  undefined1 unaff_r6;
  int *piVar10;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  
  do {
    piVar10 = unaff_r9;
    piVar2 = unaff_r9;
    if (in_r3 != (int *)0x0) {
      bVar14 = unaff_r4 <= (uint)in_r3[4];
      if (!bVar14 || in_r3[4] == unaff_r4) goto LAB_0c7dad4c;
      while (piVar10 = in_r3, piVar11 = (int *)*piVar10, piVar2 = piVar10, piVar11 != (int *)0x0) {
        while (bVar14 = unaff_r4 <= (uint)piVar11[4], in_r3 = piVar11, (uint)piVar11[4] <= unaff_r4)
        {
LAB_0c7dad4c:
          piVar2 = in_r3;
          if (bVar14) {
            iVar8 = *piVar10;
            if (iVar8 == 0) goto LAB_0c7dad5a;
            piVar2 = *(int **)(iVar8 + 0x18);
            piVar10 = (int *)(iVar8 + 0x10);
            goto joined_r0x0c7db050;
          }
          piVar11 = (int *)in_r3[1];
          piVar10 = in_r3 + 1;
          if (piVar11 == (int *)0x0) {
            piVar10 = in_r3 + 1;
            goto LAB_0c7dad5a;
          }
        }
      }
    }
LAB_0c7dad5a:
    *(int **)(unaff_r7 + 0xc) = piVar10;
    *(int **)(unaff_r7 + 0x10) = piVar2;
    piVar2 = (int *)FUN_0c689664(0x20);
    puVar4 = *(undefined4 **)(unaff_r7 + 0xc);
    iVar8 = *(int *)(unaff_r7 + 0x10);
    piVar10 = piVar2 + 4;
    if (piVar10 != (int *)0x0) {
      piVar2[4] = unaff_r4;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
    }
    piVar2[2] = iVar8;
    *piVar2 = 0;
    piVar2[1] = 0;
    *puVar4 = piVar2;
    iVar8 = **(int **)(unaff_r8 + 8);
    piVar11 = piVar2;
    if (iVar8 != 0) {
      *(int *)(unaff_r8 + 8) = iVar8;
      piVar11 = (int *)*puVar4;
    }
    piVar13 = *(int **)(unaff_r8 + 0xc);
    bVar14 = piVar13 == piVar11;
    if (bVar14) {
      iVar8 = 1;
    }
    uVar7 = (undefined1)iVar8;
    if (!bVar14) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar7;
    if (!bVar14) {
      *(int **)(unaff_r7 + 0x10) = unaff_r9;
      do {
        piVar3 = (int *)piVar11[2];
        if ((char)piVar3[3] != '\0') break;
        piVar9 = (int *)piVar3[2];
        piVar5 = (int *)*piVar9;
        if (piVar3 == piVar5) {
          piVar5 = (int *)piVar9[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            unaff_r9 = *(int **)(unaff_r7 + 0x10);
            if (piVar11 != (int *)*piVar3) {
              piVar11 = (int *)piVar3[1];
              iVar8 = *piVar11;
              piVar3[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar3;
                piVar9 = (int *)piVar3[2];
              }
              piVar11[2] = (int)piVar9;
              piVar13 = (int *)*piVar9;
              if (piVar3 == piVar13) {
                *piVar9 = (int)piVar11;
              }
              if (piVar3 != piVar13) {
                piVar9[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar3;
              piVar3[2] = (int)piVar11;
              piVar9 = (int *)piVar11[2];
              piVar3 = piVar11;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar12 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar8 = *(int *)(iVar12 + 4);
            *piVar9 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
            }
            piVar13 = (int *)piVar9[2];
            *(int **)(iVar12 + 8) = piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar11 == piVar9) {
              *piVar13 = iVar12;
            }
            if (piVar11 != piVar9) {
              piVar13[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar9;
            piVar9[2] = iVar12;
            goto LAB_0c7dae6a;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar13 = (int *)*piVar3;
          unaff_r9 = *(int **)(unaff_r7 + 0x10);
          if (piVar11 == piVar13) {
            iVar8 = piVar13[1];
            *piVar3 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar13[2] = (int)piVar9;
            piVar11 = (int *)*piVar9;
            if (piVar3 == piVar11) {
              *piVar9 = (int)piVar13;
            }
            if (piVar3 != piVar11) {
              piVar9[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar3;
            piVar3[2] = (int)piVar13;
            piVar9 = (int *)piVar13[2];
            piVar3 = piVar13;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar11 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *piVar11;
          piVar9[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          puVar4 = (undefined4 *)piVar9[2];
          piVar11[2] = (int)puVar4;
          piVar13 = (int *)*puVar4;
          if (piVar13 == piVar9) {
            *puVar4 = piVar11;
          }
          if (piVar13 != piVar9) {
            puVar4[1] = piVar11;
          }
          *piVar11 = (int)piVar9;
          piVar9[2] = (int)piVar11;
          goto LAB_0c7dae6a;
        }
        *(undefined1 *)(piVar3 + 3) = unaff_r6;
        *(bool *)(piVar9 + 3) = piVar13 == piVar9;
        *(undefined1 *)(piVar5 + 3) = unaff_r6;
        piVar11 = piVar9;
      } while (piVar13 != piVar9);
      unaff_r9 = *(int **)(unaff_r7 + 0x10);
    }
LAB_0c7dae6a:
    *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
    piVar2 = (int *)piVar2[6];
joined_r0x0c7db050:
    if (unaff_r5 == piVar2) goto LAB_0c7db054;
    iVar8 = (**(code **)(*(int *)*unaff_r5 + 8))((int *)*unaff_r5,piVar10);
    if (((iVar8 == 0) && (*(int **)(*unaff_r5 + 4) == unaff_r11)) &&
       (*(int *)(*unaff_r5 + 8) == *(int *)(unaff_r7 + 0x14))) break;
    in_r3 = *(int **)(unaff_r8 + 0xc);
    unaff_r5 = unaff_r5 + 2;
  } while( true );
  iVar8 = FUN_0c7fe230(*(undefined4 *)(unaff_r7 + 4));
  uVar1 = _FUN_0c7db5b4;
  if (iVar8 != 0) {
    *(int **)(unaff_r7 + 0x20) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x14);
    iVar8 = *unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
    if (*(code **)(iVar8 + 0x14) == (code *)&UNK_0c898819) {
      iVar8 = unaff_r11[1];
    }
    else {
      iVar8 = (**(code **)(iVar8 + 0x14))();
    }
    FUN_0c7fe0e0(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x1c,iVar8);
  }
  piVar2 = *(int **)(unaff_r8 + 0xc);
  piVar10 = unaff_r9;
  piVar11 = unaff_r9;
  if (piVar2 != (int *)0x0) {
    bVar14 = unaff_r4 <= (uint)piVar2[4];
    if (!bVar14 || piVar2[4] == unaff_r4) goto LAB_0c7daede;
    while (piVar10 = piVar2, piVar13 = (int *)*piVar10, piVar11 = piVar10, piVar13 != (int *)0x0) {
      while (bVar14 = unaff_r4 <= (uint)piVar13[4], piVar2 = piVar13, (uint)piVar13[4] <= unaff_r4)
      {
LAB_0c7daede:
        piVar11 = piVar2;
        if (bVar14) {
          if (*piVar10 == 0) goto LAB_0c7daef2;
          piVar10 = (int *)(*piVar10 + 0x10);
          goto LAB_0c7dafe2;
        }
        piVar13 = (int *)piVar2[1];
        piVar10 = piVar2 + 1;
        if (piVar13 == (int *)0x0) {
          piVar10 = piVar2 + 1;
          goto LAB_0c7daef2;
        }
      }
    }
  }
LAB_0c7daef2:
  *(int **)(unaff_r7 + 0x14) = piVar10;
  piVar2 = (int *)FUN_0c689664(0x20);
  piVar10 = piVar2 + 4;
  puVar4 = *(undefined4 **)(unaff_r7 + 0x14);
  if (piVar10 != (int *)0x0) {
    piVar2[4] = unaff_r4;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
  }
  piVar2[2] = (int)piVar11;
  *piVar2 = 0;
  piVar2[1] = 0;
  *puVar4 = piVar2;
  iVar8 = **(int **)(unaff_r8 + 8);
  if (iVar8 != 0) {
    *(int *)(unaff_r8 + 8) = iVar8;
    piVar2 = (int *)*puVar4;
  }
  piVar11 = *(int **)(unaff_r8 + 0xc);
  bVar14 = piVar11 == piVar2;
  if (bVar14) {
    iVar8 = 1;
  }
  uVar7 = (undefined1)iVar8;
  if (!bVar14) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar7;
  if (!bVar14) {
    *(uint *)(unaff_r7 + 0x50) = unaff_r4;
    do {
      piVar13 = (int *)piVar2[2];
      if ((char)piVar13[3] != '\0') break;
      piVar5 = (int *)piVar13[2];
      piVar3 = (int *)*piVar5;
      if (piVar13 == piVar3) {
        piVar3 = (int *)piVar5[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          unaff_r4 = *(uint *)(unaff_r7 + 0x50);
          piVar11 = piVar13;
          if (piVar2 != (int *)*piVar13) {
            piVar11 = (int *)piVar13[1];
            iVar8 = *piVar11;
            piVar13[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar13;
              piVar5 = (int *)piVar13[2];
            }
            piVar11[2] = (int)piVar5;
            piVar2 = (int *)*piVar5;
            if (piVar13 == piVar2) {
              *piVar5 = (int)piVar11;
            }
            if (piVar13 != piVar2) {
              piVar5[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar13;
            piVar13[2] = (int)piVar11;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar2 = (int *)piVar11[2];
          iVar8 = *piVar2;
          *(undefined1 *)(piVar2 + 3) = 0;
          iVar12 = *(int *)(iVar8 + 4);
          *piVar2 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar2;
          }
          piVar11 = (int *)piVar2[2];
          *(int **)(iVar8 + 8) = piVar11;
          piVar13 = (int *)*piVar11;
          if (piVar2 == piVar13) {
            *piVar11 = iVar8;
          }
          if (piVar2 != piVar13) {
            piVar11[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar2;
          piVar2[2] = iVar8;
          goto LAB_0c7dafd8;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar11 = (int *)*piVar13;
        unaff_r4 = *(uint *)(unaff_r7 + 0x50);
        if (piVar2 == piVar11) {
          iVar8 = piVar11[1];
          *piVar13 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar13;
            piVar5 = (int *)piVar13[2];
          }
          piVar11[2] = (int)piVar5;
          piVar2 = (int *)*piVar5;
          if (piVar13 == piVar2) {
            *piVar5 = (int)piVar11;
          }
          if (piVar13 != piVar2) {
            piVar5[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar13;
          piVar13[2] = (int)piVar11;
          piVar5 = (int *)piVar11[2];
          piVar13 = piVar11;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar2 = (int *)piVar5[1];
        *(undefined1 *)(piVar5 + 3) = 0;
        iVar8 = *piVar2;
        piVar5[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar5;
        }
        puVar4 = (undefined4 *)piVar5[2];
        piVar2[2] = (int)puVar4;
        piVar11 = (int *)*puVar4;
        if (piVar11 == piVar5) {
          *puVar4 = piVar2;
        }
        if (piVar11 != piVar5) {
          puVar4[1] = piVar2;
        }
        *piVar2 = (int)piVar5;
        piVar5[2] = (int)piVar2;
        goto LAB_0c7dafd8;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar5 + 3) = piVar11 == piVar5;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar2 = piVar5;
    } while (piVar11 != piVar5);
    unaff_r4 = *(uint *)(unaff_r7 + 0x50);
  }
LAB_0c7dafd8:
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
LAB_0c7dafe2:
  piVar2 = (int *)piVar10[2];
  piVar11 = unaff_r5 + 2;
  if (unaff_r5 + 2 != piVar2) {
    do {
      unaff_r5 = piVar11;
      get_fdaily_weather_data(unaff_r5 + -2,unaff_r5);
      piVar11 = unaff_r5 + 2;
    } while (piVar2 != unaff_r5 + 2);
    piVar2 = (int *)piVar10[2];
  }
  while (unaff_r5 != piVar2) {
    piVar11 = (int *)piVar2[-1];
    piVar2 = piVar2 + -2;
    if ((piVar11 != (int *)0x0) && (iVar8 = piVar11[1], piVar11[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piVar11 + 8))(piVar11);
      FUN_0c15ca60(piVar11);
    }
  }
  piVar10[2] = (int)unaff_r5;
LAB_0c7db054:
  piVar2 = *(int **)(unaff_r8 + 0xc);
  piVar11 = unaff_r9;
  piVar13 = unaff_r9;
  piVar10 = unaff_r9;
  if (piVar2 != (int *)0x0) {
    bVar14 = unaff_r4 <= (uint)piVar2[4];
    piVar11 = piVar2;
    if (!bVar14 || piVar2[4] == unaff_r4) goto LAB_0c7db076;
    while (piVar3 = (int *)*piVar11, piVar13 = piVar11, piVar3 != (int *)0x0) {
      while (bVar14 = unaff_r4 <= (uint)piVar3[4], piVar11 = piVar3, (uint)piVar3[4] <= unaff_r4) {
LAB_0c7db076:
        if (bVar14) {
          iVar8 = *piVar13;
          if (iVar8 == 0) goto LAB_0c7db084;
          piVar11 = piVar2;
          if (*(int *)(iVar8 + 0x14) != *(int *)(iVar8 + 0x18)) {
            return;
          }
          goto LAB_0c7db182;
        }
        piVar3 = (int *)piVar11[1];
        piVar13 = piVar11 + 1;
        if (piVar3 == (int *)0x0) {
          piVar13 = piVar11 + 1;
          goto LAB_0c7db084;
        }
      }
    }
  }
LAB_0c7db084:
  piVar2 = (int *)FUN_0c689664(0x20);
  if (piVar2 != (int *)0xfffffff0) {
    piVar2[4] = unaff_r4;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
  }
  piVar2[2] = (int)piVar11;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar13 = (int)piVar2;
  iVar8 = **(int **)(unaff_r8 + 8);
  piVar11 = piVar2;
  if (iVar8 != 0) {
    *(int *)(unaff_r8 + 8) = iVar8;
    piVar11 = (int *)*piVar13;
  }
  piVar13 = *(int **)(unaff_r8 + 0xc);
  bVar14 = piVar13 == piVar11;
  if (bVar14) {
    iVar8 = 1;
  }
  uVar7 = (undefined1)iVar8;
  if (!bVar14) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar7;
  if (!bVar14) {
    do {
      piVar3 = (int *)piVar11[2];
      if ((char)piVar3[3] != '\0') break;
      piVar9 = (int *)piVar3[2];
      piVar5 = (int *)*piVar9;
      if (piVar3 == piVar5) {
        piVar5 = (int *)piVar9[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar13 = piVar3;
          if ((int *)*piVar3 != piVar11) {
            piVar13 = (int *)piVar3[1];
            iVar8 = *piVar13;
            piVar3[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar13[2] = (int)piVar9;
            piVar11 = (int *)*piVar9;
            if (piVar3 == piVar11) {
              *piVar9 = (int)piVar13;
            }
            if (piVar3 != piVar11) {
              piVar9[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar3;
            piVar3[2] = (int)piVar13;
            piVar9 = (int *)piVar13[2];
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          iVar8 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar12 = *(int *)(iVar8 + 4);
          *piVar9 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar9;
          }
          piVar13 = (int *)piVar9[2];
          *(int **)(iVar8 + 8) = piVar13;
          piVar11 = (int *)*piVar13;
          if (piVar11 == piVar9) {
            *piVar13 = iVar8;
          }
          if (piVar11 != piVar9) {
            piVar13[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar9;
          piVar9[2] = iVar8;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar3 == piVar11) {
          iVar8 = piVar11[1];
          *piVar3 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar3;
            piVar9 = (int *)piVar3[2];
          }
          piVar11[2] = (int)piVar9;
          piVar13 = (int *)*piVar9;
          if (piVar3 == piVar13) {
            *piVar9 = (int)piVar11;
          }
          if (piVar3 != piVar13) {
            piVar9[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar3;
          piVar3[2] = (int)piVar11;
          piVar9 = (int *)piVar11[2];
          piVar3 = piVar11;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar11 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar8 = *piVar11;
        piVar9[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar9;
        }
        puVar4 = (undefined4 *)piVar9[2];
        piVar11[2] = (int)puVar4;
        piVar13 = (int *)*puVar4;
        if (piVar13 == piVar9) {
          *puVar4 = piVar11;
        }
        if (piVar13 != piVar9) {
          puVar4[1] = piVar11;
        }
        *piVar11 = (int)piVar9;
        piVar9[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar13 == piVar9;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar11 = piVar9;
    } while (piVar13 != piVar9);
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
  if (piVar2[5] != piVar2[6]) {
    return;
  }
  piVar2 = *(int **)(unaff_r8 + 0xc);
  piVar11 = piVar2;
  if (piVar2 == (int *)0x0) goto LAB_0c7db306;
LAB_0c7db182:
  do {
    if ((uint)piVar2[4] < unaff_r4) {
      piVar13 = (int *)piVar2[1];
    }
    else {
      piVar13 = (int *)*piVar2;
      piVar10 = piVar2;
    }
    piVar2 = piVar13;
  } while (piVar13 != (int *)0x0);
  if ((unaff_r9 == piVar10) || (unaff_r4 < (uint)piVar10[4])) goto LAB_0c7db306;
  piVar2 = piVar10;
  piVar3 = (int *)piVar10[1];
  if ((int *)piVar10[1] == (int *)0x0) {
    do {
      piVar5 = (int *)piVar2[2];
      bVar14 = piVar2 != (int *)*piVar5;
      piVar2 = piVar5;
    } while (bVar14);
  }
  else {
    do {
      piVar5 = piVar3;
      piVar3 = (int *)*piVar5;
    } while ((int *)*piVar5 != (int *)0x0);
  }
  if (piVar10 == *(int **)(unaff_r8 + 8)) {
    *(int **)(unaff_r8 + 8) = piVar5;
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + -1;
  piVar3 = (int *)*piVar10;
  piVar2 = piVar10;
  if (piVar3 == (int *)0x0) {
LAB_0c7db1e6:
    piVar3 = (int *)piVar2[1];
    if (piVar3 != (int *)0x0) goto LAB_0c7db1f0;
  }
  else {
    piVar5 = (int *)piVar10[1];
    if ((int *)piVar10[1] != (int *)0x0) {
      do {
        piVar3 = (int *)*piVar5;
        piVar2 = piVar5;
        piVar5 = piVar3;
      } while (piVar3 != (int *)0x0);
      goto LAB_0c7db1e6;
    }
LAB_0c7db1f0:
    piVar3[2] = piVar2[2];
  }
  puVar4 = (undefined4 *)piVar2[2];
  if ((int *)*puVar4 == piVar2) {
    *puVar4 = piVar3;
    piVar5 = piVar3;
    if (piVar11 != piVar2) {
      piVar13 = *(int **)(piVar2[2] + 4);
      piVar5 = piVar11;
    }
  }
  else {
    puVar4[1] = piVar3;
    piVar13 = *(int **)piVar2[2];
    piVar5 = piVar11;
  }
  iVar8 = piVar2[3];
  if (piVar10 == piVar2) {
LAB_0c7db236:
    if (((char)iVar8 != '\0') && (piVar2 = piVar5, piVar5 != (int *)0x0)) {
LAB_0c7db23e:
      if (piVar3 == (int *)0x0) {
        while( true ) {
          puVar4 = (undefined4 *)piVar13[2];
          if (piVar13 == (int *)*puVar4) break;
          if ((char)piVar13[3] == '\0') {
            *(undefined1 *)(piVar13 + 3) = 1;
            *(undefined1 *)(puVar4 + 3) = 0;
            iVar8 = piVar13[2];
            piVar11 = *(int **)(iVar8 + 4);
            iVar12 = *piVar11;
            *(int *)(iVar8 + 4) = iVar12;
            if (iVar12 != 0) {
              *(int *)(iVar12 + 8) = iVar8;
            }
            piVar3 = *(int **)(iVar8 + 8);
            piVar11[2] = (int)piVar3;
            iVar12 = *piVar3;
            if (iVar8 == iVar12) {
              *piVar3 = (int)piVar11;
            }
            if (iVar8 != iVar12) {
              piVar3[1] = (int)piVar11;
            }
            *piVar11 = iVar8;
            *(int **)(iVar8 + 8) = piVar11;
            if ((int *)*piVar13 == piVar2) {
              piVar2 = piVar13;
            }
            piVar13 = (int *)((int *)*piVar13)[1];
          }
          iVar8 = *piVar13;
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
            iVar12 = piVar13[1];
            if (iVar12 != 0) goto LAB_0c7db6a4;
LAB_0c7db650:
            *(undefined1 *)(iVar8 + 0xc) = 1;
            piVar2 = (int *)*piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar8 = piVar2[1];
            *piVar13 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar13;
            }
            puVar4 = (undefined4 *)piVar13[2];
            piVar2[2] = (int)puVar4;
            piVar11 = (int *)*puVar4;
            if (piVar13 == piVar11) {
              *puVar4 = piVar2;
            }
            if (piVar13 != piVar11) {
              puVar4[1] = piVar2;
            }
            piVar2[1] = (int)piVar13;
            piVar13[2] = (int)piVar2;
LAB_0c7db676:
            *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
            *(undefined1 *)(piVar2[2] + 0xc) = 1;
            *(undefined1 *)(piVar2[1] + 0xc) = 1;
            iVar12 = piVar2[2];
            piVar2 = *(int **)(iVar12 + 4);
            iVar8 = *piVar2;
            *(int *)(iVar12 + 4) = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 8) = iVar12;
            }
            piVar11 = *(int **)(iVar12 + 8);
            piVar2[2] = (int)piVar11;
            iVar8 = *piVar11;
            if (iVar12 == iVar8) {
              *piVar11 = (int)piVar2;
            }
            if (iVar12 != iVar8) {
              piVar11[1] = (int)piVar2;
            }
            *piVar2 = iVar12;
            *(int **)(iVar12 + 8) = piVar2;
            goto LAB_0c7db24c;
          }
          iVar12 = piVar13[1];
          if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
LAB_0c7db6a4:
            piVar2 = piVar13;
            if (*(char *)(iVar12 + 0xc) != '\0') goto LAB_0c7db650;
            goto LAB_0c7db676;
          }
          piVar11 = (int *)piVar13[2];
          *(undefined1 *)(piVar13 + 3) = 0;
          if ((piVar11 == piVar2) || ((char)piVar11[3] == '\0')) goto LAB_0c7db554;
LAB_0c7db4de:
          piVar13 = *(int **)piVar11[2];
          if (piVar11 == piVar13) {
            piVar13 = (int *)((undefined4 *)piVar11[2])[1];
          }
        }
        if ((char)piVar13[3] == '\0') {
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(puVar4 + 3) = 0;
          piVar11 = (int *)piVar13[2];
          iVar8 = *piVar11;
          iVar12 = *(int *)(iVar8 + 4);
          *piVar11 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar11;
          }
          piVar5 = (int *)piVar11[2];
          *(int **)(iVar8 + 8) = piVar5;
          piVar3 = (int *)*piVar5;
          if (piVar11 == piVar3) {
            *piVar5 = iVar8;
          }
          if (piVar11 != piVar3) {
            piVar5[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar11;
          piVar11[2] = iVar8;
          if (piVar2 == (int *)piVar13[1]) {
            piVar2 = piVar13;
          }
          piVar13 = *(int **)piVar13[1];
        }
        iVar8 = *piVar13;
        if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c7db614:
          *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
          *(undefined1 *)(piVar13[2] + 0xc) = 1;
          *(undefined1 *)(*piVar13 + 0xc) = 1;
          piVar2 = (int *)piVar13[2];
          iVar12 = *piVar2;
          iVar8 = *(int *)(iVar12 + 4);
          *piVar2 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar2;
          }
          piVar11 = (int *)piVar2[2];
          *(int **)(iVar12 + 8) = piVar11;
          piVar13 = (int *)*piVar11;
          if (piVar2 == piVar13) {
            *piVar11 = iVar12;
          }
          if (piVar2 != piVar13) {
            piVar11[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar2;
          piVar2[2] = iVar12;
          goto LAB_0c7db24c;
        }
        iVar12 = piVar13[1];
        if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
          if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
            *(undefined1 *)(iVar12 + 0xc) = 1;
            piVar2 = (int *)piVar13[1];
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar8 = *piVar2;
            piVar13[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar13;
            }
            puVar4 = (undefined4 *)piVar13[2];
            piVar2[2] = (int)puVar4;
            piVar11 = (int *)*puVar4;
            if (piVar13 == piVar11) {
              *puVar4 = piVar2;
            }
            if (piVar13 != piVar11) {
              puVar4[1] = piVar2;
            }
            *piVar2 = (int)piVar13;
            piVar13[2] = (int)piVar2;
            piVar13 = piVar2;
          }
          goto LAB_0c7db614;
        }
        piVar11 = (int *)piVar13[2];
        *(undefined1 *)(piVar13 + 3) = 0;
        if (((char)piVar11[3] != '\0') && (piVar11 != piVar2)) goto LAB_0c7db4de;
LAB_0c7db554:
        *(undefined1 *)(piVar11 + 3) = 1;
      }
      else {
        *(undefined1 *)(piVar3 + 3) = 1;
      }
    }
  }
  else {
    puVar4 = (undefined4 *)piVar10[2];
    piVar2[2] = (int)puVar4;
    piVar11 = (int *)*puVar4;
    if (piVar10 == piVar11) {
      *puVar4 = piVar2;
    }
    if (piVar10 != piVar11) {
      puVar4[1] = piVar2;
    }
    iVar12 = *piVar10;
    *piVar2 = iVar12;
    *(int **)(iVar12 + 8) = piVar2;
    iVar12 = piVar10[1];
    piVar2[1] = iVar12;
    if (iVar12 != 0) {
      *(int **)(iVar12 + 8) = piVar2;
    }
    *(char *)(piVar2 + 3) = (char)piVar10[3];
    if (piVar10 != piVar5) goto LAB_0c7db236;
    if ((char)iVar8 != '\0') goto LAB_0c7db23e;
  }
LAB_0c7db24c:
  iVar8 = piVar10[5];
  if (iVar8 != 0) {
    iVar12 = piVar10[6];
    if (iVar8 != iVar12) {
      do {
        piVar2 = *(int **)(iVar12 + -4);
        iVar12 = iVar12 + -8;
        if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)(*piVar2 + 8))(piVar2);
          FUN_0c15ca60(piVar2);
        }
      } while (iVar8 != iVar12);
      iVar12 = piVar10[5];
    }
    piVar10[6] = iVar8;
    FUN_0c688864(iVar12,piVar10[7] - iVar12);
  }
  FUN_0c688864(piVar10,0x20);
LAB_0c7db306:
  bt_service_cleanup(*(undefined4 *)(unaff_r7 + 8),unaff_r4);
  return;
}


