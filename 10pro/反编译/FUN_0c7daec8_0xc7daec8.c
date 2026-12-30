// FUN_0c7daec8 @ 0xc7daec8  (thumb)

void FUN_0c7daec8(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int *piVar12;
  bool bVar13;
  
  bVar13 = unaff_r4 <= param_4;
  if (!bVar13 || param_4 == unaff_r4) goto LAB_0c7daede;
  while (param_3 = unaff_r11, piVar8 = (int *)*param_3, unaff_r11 = param_3, piVar8 != (int *)0x0) {
    while (bVar13 = unaff_r4 <= (uint)piVar8[4], unaff_r11 = piVar8, (uint)piVar8[4] <= unaff_r4) {
LAB_0c7daede:
      if (bVar13) {
        if (*param_3 == 0) goto LAB_0c7daef2;
        piVar8 = (int *)(*param_3 + 0x10);
        goto LAB_0c7dafe2;
      }
      piVar8 = (int *)unaff_r11[1];
      param_3 = unaff_r11 + 1;
      if (piVar8 == (int *)0x0) {
        param_3 = unaff_r11 + 1;
        goto LAB_0c7daef2;
      }
    }
  }
LAB_0c7daef2:
  *(int **)(unaff_r7 + 0x14) = param_3;
  piVar1 = (int *)FUN_0c689664(0x20);
  piVar8 = piVar1 + 4;
  puVar3 = *(undefined4 **)(unaff_r7 + 0x14);
  if (piVar8 != (int *)0x0) {
    piVar1[4] = unaff_r4;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
  }
  piVar1[2] = (int)unaff_r11;
  *piVar1 = 0;
  piVar1[1] = 0;
  *puVar3 = piVar1;
  iVar9 = **(int **)(unaff_r8 + 8);
  if (iVar9 != 0) {
    *(int *)(unaff_r8 + 8) = iVar9;
    piVar1 = (int *)*puVar3;
  }
  piVar12 = *(int **)(unaff_r8 + 0xc);
  bVar13 = piVar12 == piVar1;
  if (bVar13) {
    iVar9 = 1;
  }
  uVar7 = (undefined1)iVar9;
  if (!bVar13) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar7;
  if (!bVar13) {
    *(uint *)(unaff_r7 + 0x50) = unaff_r4;
    do {
      piVar10 = (int *)piVar1[2];
      if ((char)piVar10[3] != '\0') break;
      piVar4 = (int *)piVar10[2];
      piVar2 = (int *)*piVar4;
      if (piVar10 == piVar2) {
        piVar2 = (int *)piVar4[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          unaff_r4 = *(uint *)(unaff_r7 + 0x50);
          piVar12 = piVar10;
          if (piVar1 != (int *)*piVar10) {
            piVar12 = (int *)piVar10[1];
            iVar9 = *piVar12;
            piVar10[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
              piVar4 = (int *)piVar10[2];
            }
            piVar12[2] = (int)piVar4;
            piVar1 = (int *)*piVar4;
            if (piVar10 == piVar1) {
              *piVar4 = (int)piVar12;
            }
            if (piVar10 != piVar1) {
              piVar4[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar10;
            piVar10[2] = (int)piVar12;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar1 = (int *)piVar12[2];
          iVar9 = *piVar1;
          *(undefined1 *)(piVar1 + 3) = 0;
          iVar5 = *(int *)(iVar9 + 4);
          *piVar1 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar1;
          }
          piVar12 = (int *)piVar1[2];
          *(int **)(iVar9 + 8) = piVar12;
          piVar10 = (int *)*piVar12;
          if (piVar1 == piVar10) {
            *piVar12 = iVar9;
          }
          if (piVar1 != piVar10) {
            piVar12[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar1;
          piVar1[2] = iVar9;
          goto LAB_0c7dafd8;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        piVar12 = (int *)*piVar10;
        unaff_r4 = *(uint *)(unaff_r7 + 0x50);
        if (piVar1 == piVar12) {
          iVar9 = piVar12[1];
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
            piVar4 = (int *)piVar10[2];
          }
          piVar12[2] = (int)piVar4;
          piVar1 = (int *)*piVar4;
          if (piVar10 == piVar1) {
            *piVar4 = (int)piVar12;
          }
          if (piVar10 != piVar1) {
            piVar4[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar10;
          piVar10[2] = (int)piVar12;
          piVar4 = (int *)piVar12[2];
          piVar10 = piVar12;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar1 = (int *)piVar4[1];
        *(undefined1 *)(piVar4 + 3) = 0;
        iVar9 = *piVar1;
        piVar4[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar4;
        }
        puVar3 = (undefined4 *)piVar4[2];
        piVar1[2] = (int)puVar3;
        piVar12 = (int *)*puVar3;
        if (piVar12 == piVar4) {
          *puVar3 = piVar1;
        }
        if (piVar12 != piVar4) {
          puVar3[1] = piVar1;
        }
        *piVar1 = (int)piVar4;
        piVar4[2] = (int)piVar1;
        goto LAB_0c7dafd8;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar4 + 3) = piVar12 == piVar4;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar1 = piVar4;
    } while (piVar12 != piVar4);
    unaff_r4 = *(uint *)(unaff_r7 + 0x50);
  }
LAB_0c7dafd8:
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
LAB_0c7dafe2:
  iVar9 = piVar8[2];
  iVar5 = unaff_r5 + 8;
  if (unaff_r5 + 8 != iVar9) {
    do {
      unaff_r10 = iVar5;
      get_fdaily_weather_data(unaff_r10 + -8,unaff_r10);
      iVar5 = unaff_r10 + 8;
    } while (iVar9 != unaff_r10 + 8);
    iVar9 = piVar8[2];
  }
  while (unaff_r10 != iVar9) {
    piVar1 = *(int **)(iVar9 + -4);
    iVar9 = iVar9 + -8;
    if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
    }
  }
  piVar8[2] = unaff_r10;
  piVar1 = *(int **)(unaff_r8 + 0xc);
  piVar12 = unaff_r9;
  piVar10 = unaff_r9;
  piVar8 = unaff_r9;
  if (piVar1 != (int *)0x0) {
    bVar13 = unaff_r4 <= (uint)piVar1[4];
    piVar12 = piVar1;
    if (!bVar13 || piVar1[4] == unaff_r4) goto LAB_0c7db076;
    while (piVar2 = (int *)*piVar12, piVar10 = piVar12, piVar2 != (int *)0x0) {
      while (bVar13 = unaff_r4 <= (uint)piVar2[4], piVar12 = piVar2, (uint)piVar2[4] <= unaff_r4) {
LAB_0c7db076:
        if (bVar13) {
          iVar9 = *piVar10;
          if (iVar9 == 0) goto LAB_0c7db084;
          piVar12 = piVar1;
          if (*(int *)(iVar9 + 0x14) != *(int *)(iVar9 + 0x18)) {
            return;
          }
          goto LAB_0c7db182;
        }
        piVar2 = (int *)piVar12[1];
        piVar10 = piVar12 + 1;
        if (piVar2 == (int *)0x0) {
          piVar10 = piVar12 + 1;
          goto LAB_0c7db084;
        }
      }
    }
  }
LAB_0c7db084:
  piVar1 = (int *)FUN_0c689664(0x20);
  if (piVar1 != (int *)0xfffffff0) {
    piVar1[4] = unaff_r4;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
  }
  piVar1[2] = (int)piVar12;
  *piVar1 = 0;
  piVar1[1] = 0;
  *piVar10 = (int)piVar1;
  iVar9 = **(int **)(unaff_r8 + 8);
  piVar12 = piVar1;
  if (iVar9 != 0) {
    *(int *)(unaff_r8 + 8) = iVar9;
    piVar12 = (int *)*piVar10;
  }
  piVar10 = *(int **)(unaff_r8 + 0xc);
  bVar13 = piVar10 == piVar12;
  if (bVar13) {
    iVar9 = 1;
  }
  uVar7 = (undefined1)iVar9;
  if (!bVar13) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar7;
  if (!bVar13) {
    do {
      piVar2 = (int *)piVar12[2];
      if ((char)piVar2[3] != '\0') break;
      piVar11 = (int *)piVar2[2];
      piVar4 = (int *)*piVar11;
      if (piVar2 == piVar4) {
        piVar4 = (int *)piVar11[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar10 = piVar2;
          if ((int *)*piVar2 != piVar12) {
            piVar10 = (int *)piVar2[1];
            iVar9 = *piVar10;
            piVar2[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar2;
              piVar11 = (int *)piVar2[2];
            }
            piVar10[2] = (int)piVar11;
            piVar12 = (int *)*piVar11;
            if (piVar2 == piVar12) {
              *piVar11 = (int)piVar10;
            }
            if (piVar2 != piVar12) {
              piVar11[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar2;
            piVar2[2] = (int)piVar10;
            piVar11 = (int *)piVar10[2];
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar9 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar5 = *(int *)(iVar9 + 4);
          *piVar11 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar11;
          }
          piVar10 = (int *)piVar11[2];
          *(int **)(iVar9 + 8) = piVar10;
          piVar12 = (int *)*piVar10;
          if (piVar12 == piVar11) {
            *piVar10 = iVar9;
          }
          if (piVar12 != piVar11) {
            piVar10[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar11;
          piVar11[2] = iVar9;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar2 == piVar12) {
          iVar9 = piVar12[1];
          *piVar2 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar2;
            piVar11 = (int *)piVar2[2];
          }
          piVar12[2] = (int)piVar11;
          piVar10 = (int *)*piVar11;
          if (piVar2 == piVar10) {
            *piVar11 = (int)piVar12;
          }
          if (piVar2 != piVar10) {
            piVar11[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar2;
          piVar2[2] = (int)piVar12;
          piVar11 = (int *)piVar12[2];
          piVar2 = piVar12;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar12 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar9 = *piVar12;
        piVar11[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar11;
        }
        puVar3 = (undefined4 *)piVar11[2];
        piVar12[2] = (int)puVar3;
        piVar10 = (int *)*puVar3;
        if (piVar10 == piVar11) {
          *puVar3 = piVar12;
        }
        if (piVar10 != piVar11) {
          puVar3[1] = piVar12;
        }
        *piVar12 = (int)piVar11;
        piVar11[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar10 == piVar11;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar12 = piVar11;
    } while (piVar10 != piVar11);
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
  if (piVar1[5] != piVar1[6]) {
    return;
  }
  piVar1 = *(int **)(unaff_r8 + 0xc);
  piVar12 = piVar1;
  if (piVar1 == (int *)0x0) goto LAB_0c7db306;
LAB_0c7db182:
  do {
    if ((uint)piVar1[4] < unaff_r4) {
      piVar10 = (int *)piVar1[1];
    }
    else {
      piVar10 = (int *)*piVar1;
      piVar8 = piVar1;
    }
    piVar1 = piVar10;
  } while (piVar10 != (int *)0x0);
  if ((unaff_r9 == piVar8) || (unaff_r4 < (uint)piVar8[4])) goto LAB_0c7db306;
  piVar1 = piVar8;
  piVar2 = (int *)piVar8[1];
  if ((int *)piVar8[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar1[2];
      bVar13 = piVar1 != (int *)*piVar4;
      piVar1 = piVar4;
    } while (bVar13);
  }
  else {
    do {
      piVar4 = piVar2;
      piVar2 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (piVar8 == *(int **)(unaff_r8 + 8)) {
    *(int **)(unaff_r8 + 8) = piVar4;
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + -1;
  piVar2 = (int *)*piVar8;
  piVar1 = piVar8;
  if (piVar2 == (int *)0x0) {
LAB_0c7db1e6:
    piVar2 = (int *)piVar1[1];
    if (piVar2 != (int *)0x0) goto LAB_0c7db1f0;
  }
  else {
    piVar4 = (int *)piVar8[1];
    if ((int *)piVar8[1] != (int *)0x0) {
      do {
        piVar2 = (int *)*piVar4;
        piVar1 = piVar4;
        piVar4 = piVar2;
      } while (piVar2 != (int *)0x0);
      goto LAB_0c7db1e6;
    }
LAB_0c7db1f0:
    piVar2[2] = piVar1[2];
  }
  puVar3 = (undefined4 *)piVar1[2];
  if ((int *)*puVar3 == piVar1) {
    *puVar3 = piVar2;
    piVar4 = piVar2;
    if (piVar12 != piVar1) {
      piVar10 = *(int **)(piVar1[2] + 4);
      piVar4 = piVar12;
    }
  }
  else {
    puVar3[1] = piVar2;
    piVar10 = *(int **)piVar1[2];
    piVar4 = piVar12;
  }
  iVar9 = piVar1[3];
  if (piVar8 == piVar1) {
LAB_0c7db236:
    if (((char)iVar9 != '\0') && (piVar1 = piVar4, piVar4 != (int *)0x0)) {
LAB_0c7db23e:
      if (piVar2 == (int *)0x0) {
        while( true ) {
          puVar3 = (undefined4 *)piVar10[2];
          if (piVar10 == (int *)*puVar3) break;
          if ((char)piVar10[3] == '\0') {
            *(undefined1 *)(piVar10 + 3) = 1;
            *(undefined1 *)(puVar3 + 3) = 0;
            iVar9 = piVar10[2];
            piVar12 = *(int **)(iVar9 + 4);
            iVar5 = *piVar12;
            *(int *)(iVar9 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar9;
            }
            piVar2 = *(int **)(iVar9 + 8);
            piVar12[2] = (int)piVar2;
            iVar5 = *piVar2;
            if (iVar9 == iVar5) {
              *piVar2 = (int)piVar12;
            }
            if (iVar9 != iVar5) {
              piVar2[1] = (int)piVar12;
            }
            *piVar12 = iVar9;
            *(int **)(iVar9 + 8) = piVar12;
            if ((int *)*piVar10 == piVar1) {
              piVar1 = piVar10;
            }
            piVar10 = (int *)((int *)*piVar10)[1];
          }
          iVar9 = *piVar10;
          if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
            iVar5 = piVar10[1];
            if (iVar5 != 0) goto LAB_0c7db6a4;
LAB_0c7db650:
            *(undefined1 *)(iVar9 + 0xc) = 1;
            piVar1 = (int *)*piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar9 = piVar1[1];
            *piVar10 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
            }
            puVar3 = (undefined4 *)piVar10[2];
            piVar1[2] = (int)puVar3;
            piVar12 = (int *)*puVar3;
            if (piVar10 == piVar12) {
              *puVar3 = piVar1;
            }
            if (piVar10 != piVar12) {
              puVar3[1] = piVar1;
            }
            piVar1[1] = (int)piVar10;
            piVar10[2] = (int)piVar1;
LAB_0c7db676:
            *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(piVar1[2] + 0xc);
            *(undefined1 *)(piVar1[2] + 0xc) = 1;
            *(undefined1 *)(piVar1[1] + 0xc) = 1;
            iVar5 = piVar1[2];
            piVar1 = *(int **)(iVar5 + 4);
            iVar9 = *piVar1;
            *(int *)(iVar5 + 4) = iVar9;
            if (iVar9 != 0) {
              *(int *)(iVar9 + 8) = iVar5;
            }
            piVar12 = *(int **)(iVar5 + 8);
            piVar1[2] = (int)piVar12;
            iVar9 = *piVar12;
            if (iVar5 == iVar9) {
              *piVar12 = (int)piVar1;
            }
            if (iVar5 != iVar9) {
              piVar12[1] = (int)piVar1;
            }
            *piVar1 = iVar5;
            *(int **)(iVar5 + 8) = piVar1;
            goto LAB_0c7db24c;
          }
          iVar5 = piVar10[1];
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c7db6a4:
            piVar1 = piVar10;
            if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c7db650;
            goto LAB_0c7db676;
          }
          piVar12 = (int *)piVar10[2];
          *(undefined1 *)(piVar10 + 3) = 0;
          if ((piVar12 == piVar1) || ((char)piVar12[3] == '\0')) goto LAB_0c7db554;
LAB_0c7db4de:
          piVar10 = *(int **)piVar12[2];
          if (piVar12 == piVar10) {
            piVar10 = (int *)((undefined4 *)piVar12[2])[1];
          }
        }
        if ((char)piVar10[3] == '\0') {
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(puVar3 + 3) = 0;
          piVar12 = (int *)piVar10[2];
          iVar9 = *piVar12;
          iVar5 = *(int *)(iVar9 + 4);
          *piVar12 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          piVar4 = (int *)piVar12[2];
          *(int **)(iVar9 + 8) = piVar4;
          piVar2 = (int *)*piVar4;
          if (piVar12 == piVar2) {
            *piVar4 = iVar9;
          }
          if (piVar12 != piVar2) {
            piVar4[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar12;
          piVar12[2] = iVar9;
          if (piVar1 == (int *)piVar10[1]) {
            piVar1 = piVar10;
          }
          piVar10 = *(int **)piVar10[1];
        }
        iVar9 = *piVar10;
        if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c7db614:
          *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          *(undefined1 *)(*piVar10 + 0xc) = 1;
          piVar1 = (int *)piVar10[2];
          iVar5 = *piVar1;
          iVar9 = *(int *)(iVar5 + 4);
          *piVar1 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar1;
          }
          piVar12 = (int *)piVar1[2];
          *(int **)(iVar5 + 8) = piVar12;
          piVar10 = (int *)*piVar12;
          if (piVar1 == piVar10) {
            *piVar12 = iVar5;
          }
          if (piVar1 != piVar10) {
            piVar12[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar1;
          piVar1[2] = iVar5;
          goto LAB_0c7db24c;
        }
        iVar5 = piVar10[1];
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
          if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
            *(undefined1 *)(iVar5 + 0xc) = 1;
            piVar1 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar9 = *piVar1;
            piVar10[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
            }
            puVar3 = (undefined4 *)piVar10[2];
            piVar1[2] = (int)puVar3;
            piVar12 = (int *)*puVar3;
            if (piVar10 == piVar12) {
              *puVar3 = piVar1;
            }
            if (piVar10 != piVar12) {
              puVar3[1] = piVar1;
            }
            *piVar1 = (int)piVar10;
            piVar10[2] = (int)piVar1;
            piVar10 = piVar1;
          }
          goto LAB_0c7db614;
        }
        piVar12 = (int *)piVar10[2];
        *(undefined1 *)(piVar10 + 3) = 0;
        if (((char)piVar12[3] != '\0') && (piVar12 != piVar1)) goto LAB_0c7db4de;
LAB_0c7db554:
        *(undefined1 *)(piVar12 + 3) = 1;
      }
      else {
        *(undefined1 *)(piVar2 + 3) = 1;
      }
    }
  }
  else {
    puVar3 = (undefined4 *)piVar8[2];
    piVar1[2] = (int)puVar3;
    piVar12 = (int *)*puVar3;
    if (piVar8 == piVar12) {
      *puVar3 = piVar1;
    }
    if (piVar8 != piVar12) {
      puVar3[1] = piVar1;
    }
    iVar5 = *piVar8;
    *piVar1 = iVar5;
    *(int **)(iVar5 + 8) = piVar1;
    iVar5 = piVar8[1];
    piVar1[1] = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar1;
    }
    *(char *)(piVar1 + 3) = (char)piVar8[3];
    if (piVar8 != piVar4) goto LAB_0c7db236;
    if ((char)iVar9 != '\0') goto LAB_0c7db23e;
  }
LAB_0c7db24c:
  iVar9 = piVar8[5];
  if (iVar9 != 0) {
    iVar5 = piVar8[6];
    if (iVar9 != iVar5) {
      do {
        piVar1 = *(int **)(iVar5 + -4);
        iVar5 = iVar5 + -8;
        if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)(*piVar1 + 8))(piVar1);
          FUN_0c15ca60(piVar1);
        }
      } while (iVar9 != iVar5);
      iVar5 = piVar8[5];
    }
    piVar8[6] = iVar9;
    FUN_0c688864(iVar5,piVar8[7] - iVar5);
  }
  FUN_0c688864(piVar8,0x20);
LAB_0c7db306:
  bt_service_cleanup(*(undefined4 *)(unaff_r7 + 8),unaff_r4);
  return;
}


