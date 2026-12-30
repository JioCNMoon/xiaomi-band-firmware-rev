// FUN_0c7daf94 @ 0xc7daf94  (thumb)

void FUN_0c7daf94(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 uVar10;
  int *piVar11;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar12;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  bool bVar13;
  
  piVar1 = *(int **)(param_4 + 4);
  iVar3 = *piVar1;
  *(int *)(param_4 + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = param_4;
    param_3 = *(int **)(param_4 + 8);
  }
  piVar1[2] = (int)param_3;
  iVar3 = *param_3;
  if (param_4 == iVar3) {
    *param_3 = (int)piVar1;
  }
  if (param_4 != iVar3) {
    param_3[1] = (int)piVar1;
  }
  *piVar1 = param_4;
  *(int **)(param_4 + 8) = piVar1;
  *(undefined1 *)(piVar1 + 3) = 1;
  piVar1 = (int *)piVar1[2];
  iVar3 = *piVar1;
  *(undefined1 *)(piVar1 + 3) = 0;
  iVar5 = *(int *)(iVar3 + 4);
  *piVar1 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = piVar1;
  }
  piVar2 = (int *)piVar1[2];
  *(int **)(iVar3 + 8) = piVar2;
  piVar6 = (int *)*piVar2;
  if (piVar1 == piVar6) {
    *piVar2 = iVar3;
  }
  if (piVar1 != piVar6) {
    piVar2[1] = iVar3;
  }
  *(int **)(iVar3 + 4) = piVar1;
  piVar1[2] = iVar3;
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
  iVar3 = *(int *)(unaff_r6 + 8);
  iVar5 = unaff_r5 + 8;
  if (unaff_r5 + 8 != iVar3) {
    do {
      unaff_r10 = iVar5;
      get_fdaily_weather_data(unaff_r10 + -8,unaff_r10);
      iVar5 = unaff_r10 + 8;
    } while (iVar3 != unaff_r10 + 8);
    iVar3 = *(int *)(unaff_r6 + 8);
  }
  while (unaff_r10 != iVar3) {
    piVar1 = *(int **)(iVar3 + -4);
    iVar3 = iVar3 + -8;
    if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
    }
  }
  *(int *)(unaff_r6 + 8) = unaff_r10;
  piVar2 = *(int **)(unaff_r8 + 0xc);
  piVar6 = unaff_r9;
  piVar12 = unaff_r9;
  piVar1 = unaff_r9;
  if (piVar2 != (int *)0x0) {
    bVar13 = unaff_r4 <= (uint)piVar2[4];
    piVar6 = piVar2;
    if (!bVar13 || piVar2[4] == unaff_r4) goto LAB_0c7db076;
    while (piVar7 = (int *)*piVar6, piVar12 = piVar6, piVar7 != (int *)0x0) {
      while (bVar13 = unaff_r4 <= (uint)piVar7[4], piVar6 = piVar7, (uint)piVar7[4] <= unaff_r4) {
LAB_0c7db076:
        if (bVar13) {
          iVar3 = *piVar12;
          if (iVar3 == 0) goto LAB_0c7db084;
          piVar6 = piVar2;
          if (*(int *)(iVar3 + 0x14) != *(int *)(iVar3 + 0x18)) {
            return;
          }
          goto LAB_0c7db182;
        }
        piVar7 = (int *)piVar6[1];
        piVar12 = piVar6 + 1;
        if (piVar7 == (int *)0x0) {
          piVar12 = piVar6 + 1;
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
  piVar2[2] = (int)piVar6;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar12 = (int)piVar2;
  iVar3 = **(int **)(unaff_r8 + 8);
  piVar6 = piVar2;
  if (iVar3 != 0) {
    *(int *)(unaff_r8 + 8) = iVar3;
    piVar6 = (int *)*piVar12;
  }
  piVar12 = *(int **)(unaff_r8 + 0xc);
  bVar13 = piVar12 == piVar6;
  if (bVar13) {
    iVar3 = 1;
  }
  uVar10 = (undefined1)iVar3;
  if (!bVar13) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar10;
  if (!bVar13) {
    do {
      piVar7 = (int *)piVar6[2];
      if ((char)piVar7[3] != '\0') break;
      piVar11 = (int *)piVar7[2];
      piVar4 = (int *)*piVar11;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar11[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar12 = piVar7;
          if ((int *)*piVar7 != piVar6) {
            piVar12 = (int *)piVar7[1];
            iVar3 = *piVar12;
            piVar7[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar12[2] = (int)piVar11;
            piVar6 = (int *)*piVar11;
            if (piVar7 == piVar6) {
              *piVar11 = (int)piVar12;
            }
            if (piVar7 != piVar6) {
              piVar11[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar7;
            piVar7[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar3 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar5 = *(int *)(iVar3 + 4);
          *piVar11 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar11;
          }
          piVar12 = (int *)piVar11[2];
          *(int **)(iVar3 + 8) = piVar12;
          piVar6 = (int *)*piVar12;
          if (piVar6 == piVar11) {
            *piVar12 = iVar3;
          }
          if (piVar6 != piVar11) {
            piVar12[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar11;
          piVar11[2] = iVar3;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == piVar6) {
          iVar3 = piVar6[1];
          *piVar7 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
            piVar11 = (int *)piVar7[2];
          }
          piVar6[2] = (int)piVar11;
          piVar12 = (int *)*piVar11;
          if (piVar7 == piVar12) {
            *piVar11 = (int)piVar6;
          }
          if (piVar7 != piVar12) {
            piVar11[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar7;
          piVar7[2] = (int)piVar6;
          piVar11 = (int *)piVar6[2];
          piVar7 = piVar6;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar6 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar3 = *piVar6;
        piVar11[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar11;
        }
        puVar8 = (undefined4 *)piVar11[2];
        piVar6[2] = (int)puVar8;
        piVar12 = (int *)*puVar8;
        if (piVar12 == piVar11) {
          *puVar8 = piVar6;
        }
        if (piVar12 != piVar11) {
          puVar8[1] = piVar6;
        }
        *piVar6 = (int)piVar11;
        piVar11[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar12 == piVar11;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar6 = piVar11;
    } while (piVar12 != piVar11);
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
  if (piVar2[5] != piVar2[6]) {
    return;
  }
  piVar2 = *(int **)(unaff_r8 + 0xc);
  piVar6 = piVar2;
  if (piVar2 == (int *)0x0) goto LAB_0c7db306;
LAB_0c7db182:
  do {
    if ((uint)piVar2[4] < unaff_r4) {
      piVar12 = (int *)piVar2[1];
    }
    else {
      piVar12 = (int *)*piVar2;
      piVar1 = piVar2;
    }
    piVar2 = piVar12;
  } while (piVar12 != (int *)0x0);
  if ((unaff_r9 == piVar1) || (unaff_r4 < (uint)piVar1[4])) goto LAB_0c7db306;
  piVar2 = piVar1;
  piVar7 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar2[2];
      bVar13 = piVar2 != (int *)*piVar4;
      piVar2 = piVar4;
    } while (bVar13);
  }
  else {
    do {
      piVar4 = piVar7;
      piVar7 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (piVar1 == *(int **)(unaff_r8 + 8)) {
    *(int **)(unaff_r8 + 8) = piVar4;
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + -1;
  piVar7 = (int *)*piVar1;
  piVar2 = piVar1;
  if (piVar7 == (int *)0x0) {
LAB_0c7db1e6:
    piVar7 = (int *)piVar2[1];
    if (piVar7 != (int *)0x0) goto LAB_0c7db1f0;
  }
  else {
    piVar4 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar7 = (int *)*piVar4;
        piVar2 = piVar4;
        piVar4 = piVar7;
      } while (piVar7 != (int *)0x0);
      goto LAB_0c7db1e6;
    }
LAB_0c7db1f0:
    piVar7[2] = piVar2[2];
  }
  puVar8 = (undefined4 *)piVar2[2];
  if ((int *)*puVar8 == piVar2) {
    *puVar8 = piVar7;
    piVar4 = piVar7;
    if (piVar6 != piVar2) {
      piVar12 = *(int **)(piVar2[2] + 4);
      piVar4 = piVar6;
    }
  }
  else {
    puVar8[1] = piVar7;
    piVar12 = *(int **)piVar2[2];
    piVar4 = piVar6;
  }
  iVar3 = piVar2[3];
  if (piVar1 == piVar2) {
LAB_0c7db236:
    if (((char)iVar3 != '\0') && (piVar2 = piVar4, piVar4 != (int *)0x0)) {
LAB_0c7db23e:
      if (piVar7 == (int *)0x0) {
        while( true ) {
          puVar8 = (undefined4 *)piVar12[2];
          if (piVar12 == (int *)*puVar8) break;
          if ((char)piVar12[3] == '\0') {
            *(undefined1 *)(piVar12 + 3) = 1;
            *(undefined1 *)(puVar8 + 3) = 0;
            iVar3 = piVar12[2];
            piVar6 = *(int **)(iVar3 + 4);
            iVar5 = *piVar6;
            *(int *)(iVar3 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar3;
            }
            piVar7 = *(int **)(iVar3 + 8);
            piVar6[2] = (int)piVar7;
            iVar5 = *piVar7;
            if (iVar3 == iVar5) {
              *piVar7 = (int)piVar6;
            }
            if (iVar3 != iVar5) {
              piVar7[1] = (int)piVar6;
            }
            *piVar6 = iVar3;
            *(int **)(iVar3 + 8) = piVar6;
            if ((int *)*piVar12 == piVar2) {
              piVar2 = piVar12;
            }
            piVar12 = (int *)((int *)*piVar12)[1];
          }
          iVar3 = *piVar12;
          if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
            iVar5 = piVar12[1];
            if (iVar5 != 0) goto LAB_0c7db6a4;
LAB_0c7db650:
            *(undefined1 *)(iVar3 + 0xc) = 1;
            piVar2 = (int *)*piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = piVar2[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            puVar8 = (undefined4 *)piVar12[2];
            piVar2[2] = (int)puVar8;
            piVar6 = (int *)*puVar8;
            if (piVar12 == piVar6) {
              *puVar8 = piVar2;
            }
            if (piVar12 != piVar6) {
              puVar8[1] = piVar2;
            }
            piVar2[1] = (int)piVar12;
            piVar12[2] = (int)piVar2;
LAB_0c7db676:
            *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
            *(undefined1 *)(piVar2[2] + 0xc) = 1;
            *(undefined1 *)(piVar2[1] + 0xc) = 1;
            iVar5 = piVar2[2];
            piVar2 = *(int **)(iVar5 + 4);
            iVar3 = *piVar2;
            *(int *)(iVar5 + 4) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 8) = iVar5;
            }
            piVar6 = *(int **)(iVar5 + 8);
            piVar2[2] = (int)piVar6;
            iVar3 = *piVar6;
            if (iVar5 == iVar3) {
              *piVar6 = (int)piVar2;
            }
            if (iVar5 != iVar3) {
              piVar6[1] = (int)piVar2;
            }
            *piVar2 = iVar5;
            *(int **)(iVar5 + 8) = piVar2;
            goto LAB_0c7db24c;
          }
          iVar5 = piVar12[1];
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c7db6a4:
            piVar2 = piVar12;
            if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c7db650;
            goto LAB_0c7db676;
          }
          piVar6 = (int *)piVar12[2];
          *(undefined1 *)(piVar12 + 3) = 0;
          if ((piVar6 == piVar2) || ((char)piVar6[3] == '\0')) goto LAB_0c7db554;
LAB_0c7db4de:
          piVar12 = *(int **)piVar6[2];
          if (piVar6 == piVar12) {
            piVar12 = (int *)((undefined4 *)piVar6[2])[1];
          }
        }
        if ((char)piVar12[3] == '\0') {
          *(undefined1 *)(piVar12 + 3) = 1;
          *(undefined1 *)(puVar8 + 3) = 0;
          piVar6 = (int *)piVar12[2];
          iVar3 = *piVar6;
          iVar5 = *(int *)(iVar3 + 4);
          *piVar6 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar6;
          }
          piVar4 = (int *)piVar6[2];
          *(int **)(iVar3 + 8) = piVar4;
          piVar7 = (int *)*piVar4;
          if (piVar6 == piVar7) {
            *piVar4 = iVar3;
          }
          if (piVar6 != piVar7) {
            piVar4[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar6;
          piVar6[2] = iVar3;
          if (piVar2 == (int *)piVar12[1]) {
            piVar2 = piVar12;
          }
          piVar12 = *(int **)piVar12[1];
        }
        iVar3 = *piVar12;
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c7db614:
          *(undefined1 *)(piVar12 + 3) = *(undefined1 *)(piVar12[2] + 0xc);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          *(undefined1 *)(*piVar12 + 0xc) = 1;
          piVar2 = (int *)piVar12[2];
          iVar5 = *piVar2;
          iVar3 = *(int *)(iVar5 + 4);
          *piVar2 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar2;
          }
          piVar6 = (int *)piVar2[2];
          *(int **)(iVar5 + 8) = piVar6;
          piVar12 = (int *)*piVar6;
          if (piVar2 == piVar12) {
            *piVar6 = iVar5;
          }
          if (piVar2 != piVar12) {
            piVar6[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar2;
          piVar2[2] = iVar5;
          goto LAB_0c7db24c;
        }
        iVar5 = piVar12[1];
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
          if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
            *(undefined1 *)(iVar5 + 0xc) = 1;
            piVar2 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *piVar2;
            piVar12[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            puVar8 = (undefined4 *)piVar12[2];
            piVar2[2] = (int)puVar8;
            piVar6 = (int *)*puVar8;
            if (piVar12 == piVar6) {
              *puVar8 = piVar2;
            }
            if (piVar12 != piVar6) {
              puVar8[1] = piVar2;
            }
            *piVar2 = (int)piVar12;
            piVar12[2] = (int)piVar2;
            piVar12 = piVar2;
          }
          goto LAB_0c7db614;
        }
        piVar6 = (int *)piVar12[2];
        *(undefined1 *)(piVar12 + 3) = 0;
        if (((char)piVar6[3] != '\0') && (piVar6 != piVar2)) goto LAB_0c7db4de;
LAB_0c7db554:
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      else {
        *(undefined1 *)(piVar7 + 3) = 1;
      }
    }
  }
  else {
    puVar8 = (undefined4 *)piVar1[2];
    piVar2[2] = (int)puVar8;
    piVar6 = (int *)*puVar8;
    if (piVar1 == piVar6) {
      *puVar8 = piVar2;
    }
    if (piVar1 != piVar6) {
      puVar8[1] = piVar2;
    }
    iVar5 = *piVar1;
    *piVar2 = iVar5;
    *(int **)(iVar5 + 8) = piVar2;
    iVar5 = piVar1[1];
    piVar2[1] = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar2;
    }
    *(char *)(piVar2 + 3) = (char)piVar1[3];
    if (piVar1 != piVar4) goto LAB_0c7db236;
    if ((char)iVar3 != '\0') goto LAB_0c7db23e;
  }
LAB_0c7db24c:
  iVar3 = piVar1[5];
  if (iVar3 != 0) {
    iVar5 = piVar1[6];
    if (iVar3 != iVar5) {
      do {
        piVar2 = *(int **)(iVar5 + -4);
        iVar5 = iVar5 + -8;
        if ((piVar2 != (int *)0x0) && (iVar9 = piVar2[1], piVar2[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)(*piVar2 + 8))(piVar2);
          FUN_0c15ca60(piVar2);
        }
      } while (iVar3 != iVar5);
      iVar5 = piVar1[5];
    }
    piVar1[6] = iVar3;
    FUN_0c688864(iVar5,piVar1[7] - iVar5);
  }
  FUN_0c688864(piVar1,0x20);
LAB_0c7db306:
  bt_service_cleanup(*(undefined4 *)(unaff_r7 + 8),unaff_r4);
  return;
}


