// FUN_0c7db5b4 @ 0xc7db5b4  (thumb)

void FUN_0c7db5b4(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  int *piVar13;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int in_r12;
  bool bVar14;
  
  uVar12 = *(uint *)(param_2 + 0x18);
  iVar4 = *(int *)(in_r12 + 4);
  *param_4 = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = param_4;
    param_3 = (int *)param_4[2];
  }
  *(int **)(in_r12 + 8) = param_3;
  piVar5 = (int *)*param_3;
  if (param_4 == piVar5) {
    *param_3 = in_r12;
  }
  if (param_4 != piVar5) {
    param_3[1] = in_r12;
  }
  *(int **)(in_r12 + 4) = param_4;
  param_4[2] = in_r12;
  iVar4 = *(int *)(in_r12 + 8);
  *(undefined1 *)(in_r12 + 0xc) = 1;
  piVar5 = *(int **)(iVar4 + 4);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  iVar11 = *piVar5;
  *(int *)(iVar4 + 4) = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 8) = iVar4;
  }
  piVar1 = *(int **)(iVar4 + 8);
  piVar5[2] = (int)piVar1;
  iVar11 = *piVar1;
  if (iVar11 == iVar4) {
    *piVar1 = (int)piVar5;
  }
  if (iVar11 != iVar4) {
    piVar1[1] = (int)piVar5;
  }
  *piVar5 = iVar4;
  *(int **)(iVar4 + 8) = piVar5;
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
  iVar4 = *(int *)(unaff_r6 + 8);
  iVar11 = unaff_r5 + 8;
  if (unaff_r5 + 8 != iVar4) {
    do {
      unaff_r10 = iVar11;
      get_fdaily_weather_data(unaff_r10 + -8,unaff_r10);
      iVar11 = unaff_r10 + 8;
    } while (iVar4 != unaff_r10 + 8);
    iVar4 = *(int *)(unaff_r6 + 8);
  }
  while (unaff_r10 != iVar4) {
    piVar5 = *(int **)(iVar4 + -4);
    iVar4 = iVar4 + -8;
    if ((piVar5 != (int *)0x0) && (iVar11 = piVar5[1], piVar5[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
    }
  }
  *(int *)(unaff_r6 + 8) = unaff_r10;
  piVar1 = *(int **)(unaff_r8 + 0xc);
  piVar3 = unaff_r9;
  piVar13 = unaff_r9;
  piVar5 = unaff_r9;
  if (piVar1 != (int *)0x0) {
    bVar14 = uVar12 <= (uint)piVar1[4];
    piVar3 = piVar1;
    if (!bVar14 || piVar1[4] == uVar12) goto LAB_0c7db076;
    while (piVar6 = (int *)*piVar3, piVar13 = piVar3, piVar6 != (int *)0x0) {
      while (bVar14 = uVar12 <= (uint)piVar6[4], piVar3 = piVar6, (uint)piVar6[4] <= uVar12) {
LAB_0c7db076:
        if (bVar14) {
          iVar4 = *piVar13;
          if (iVar4 == 0) goto LAB_0c7db084;
          piVar3 = piVar1;
          if (*(int *)(iVar4 + 0x14) != *(int *)(iVar4 + 0x18)) {
            return;
          }
          goto LAB_0c7db182;
        }
        piVar6 = (int *)piVar3[1];
        piVar13 = piVar3 + 1;
        if (piVar6 == (int *)0x0) {
          piVar13 = piVar3 + 1;
          goto LAB_0c7db084;
        }
      }
    }
  }
LAB_0c7db084:
  piVar1 = (int *)FUN_0c689664(0x20);
  if (piVar1 != (int *)0xfffffff0) {
    piVar1[4] = uVar12;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
  }
  piVar1[2] = (int)piVar3;
  *piVar1 = 0;
  piVar1[1] = 0;
  *piVar13 = (int)piVar1;
  iVar4 = **(int **)(unaff_r8 + 8);
  piVar3 = piVar1;
  if (iVar4 != 0) {
    *(int *)(unaff_r8 + 8) = iVar4;
    piVar3 = (int *)*piVar13;
  }
  piVar13 = *(int **)(unaff_r8 + 0xc);
  bVar14 = piVar13 == piVar3;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar9 = (undefined1)iVar4;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar6 = (int *)piVar3[2];
      if ((char)piVar6[3] != '\0') break;
      piVar10 = (int *)piVar6[2];
      piVar2 = (int *)*piVar10;
      if (piVar6 == piVar2) {
        piVar2 = (int *)piVar10[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar13 = piVar6;
          if ((int *)*piVar6 != piVar3) {
            piVar13 = (int *)piVar6[1];
            iVar4 = *piVar13;
            piVar6[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
              piVar10 = (int *)piVar6[2];
            }
            piVar13[2] = (int)piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar6 == piVar3) {
              *piVar10 = (int)piVar13;
            }
            if (piVar6 != piVar3) {
              piVar10[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar6;
            piVar6[2] = (int)piVar13;
            piVar10 = (int *)piVar13[2];
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          iVar4 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar11 = *(int *)(iVar4 + 4);
          *piVar10 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar10;
          }
          piVar13 = (int *)piVar10[2];
          *(int **)(iVar4 + 8) = piVar13;
          piVar3 = (int *)*piVar13;
          if (piVar3 == piVar10) {
            *piVar13 = iVar4;
          }
          if (piVar3 != piVar10) {
            piVar13[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar10;
          piVar10[2] = iVar4;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        if ((int *)*piVar6 == piVar3) {
          iVar4 = piVar3[1];
          *piVar6 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar6;
            piVar10 = (int *)piVar6[2];
          }
          piVar3[2] = (int)piVar10;
          piVar13 = (int *)*piVar10;
          if (piVar6 == piVar13) {
            *piVar10 = (int)piVar3;
          }
          if (piVar6 != piVar13) {
            piVar10[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar6;
          piVar6[2] = (int)piVar3;
          piVar10 = (int *)piVar3[2];
          piVar6 = piVar3;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar3 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar4 = *piVar3;
        piVar10[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar10;
        }
        puVar7 = (undefined4 *)piVar10[2];
        piVar3[2] = (int)puVar7;
        piVar13 = (int *)*puVar7;
        if (piVar13 == piVar10) {
          *puVar7 = piVar3;
        }
        if (piVar13 != piVar10) {
          puVar7[1] = piVar3;
        }
        *piVar3 = (int)piVar10;
        piVar10[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar13 == piVar10;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar3 = piVar10;
    } while (piVar13 != piVar10);
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
  if (piVar1[5] != piVar1[6]) {
    return;
  }
  piVar1 = *(int **)(unaff_r8 + 0xc);
  piVar3 = piVar1;
  if (piVar1 == (int *)0x0) goto LAB_0c7db306;
LAB_0c7db182:
  do {
    if ((uint)piVar1[4] < uVar12) {
      piVar13 = (int *)piVar1[1];
    }
    else {
      piVar13 = (int *)*piVar1;
      piVar5 = piVar1;
    }
    piVar1 = piVar13;
  } while (piVar13 != (int *)0x0);
  if ((unaff_r9 == piVar5) || (uVar12 < (uint)piVar5[4])) goto LAB_0c7db306;
  piVar1 = piVar5;
  piVar6 = (int *)piVar5[1];
  if ((int *)piVar5[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar1[2];
      bVar14 = piVar1 != (int *)*piVar2;
      piVar1 = piVar2;
    } while (bVar14);
  }
  else {
    do {
      piVar2 = piVar6;
      piVar6 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  if (piVar5 == *(int **)(unaff_r8 + 8)) {
    *(int **)(unaff_r8 + 8) = piVar2;
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + -1;
  piVar6 = (int *)*piVar5;
  piVar1 = piVar5;
  if (piVar6 == (int *)0x0) {
LAB_0c7db1e6:
    piVar6 = (int *)piVar1[1];
    if (piVar6 != (int *)0x0) goto LAB_0c7db1f0;
  }
  else {
    piVar2 = (int *)piVar5[1];
    if ((int *)piVar5[1] != (int *)0x0) {
      do {
        piVar6 = (int *)*piVar2;
        piVar1 = piVar2;
        piVar2 = piVar6;
      } while (piVar6 != (int *)0x0);
      goto LAB_0c7db1e6;
    }
LAB_0c7db1f0:
    piVar6[2] = piVar1[2];
  }
  puVar7 = (undefined4 *)piVar1[2];
  if ((int *)*puVar7 == piVar1) {
    *puVar7 = piVar6;
    piVar2 = piVar6;
    if (piVar3 != piVar1) {
      piVar13 = *(int **)(piVar1[2] + 4);
      piVar2 = piVar3;
    }
  }
  else {
    puVar7[1] = piVar6;
    piVar13 = *(int **)piVar1[2];
    piVar2 = piVar3;
  }
  iVar4 = piVar1[3];
  if (piVar5 == piVar1) {
LAB_0c7db236:
    if (((char)iVar4 != '\0') && (piVar1 = piVar2, piVar2 != (int *)0x0)) {
LAB_0c7db23e:
      if (piVar6 == (int *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)piVar13[2];
          if (piVar13 == (int *)*puVar7) break;
          if ((char)piVar13[3] == '\0') {
            *(undefined1 *)(piVar13 + 3) = 1;
            *(undefined1 *)(puVar7 + 3) = 0;
            iVar4 = piVar13[2];
            piVar3 = *(int **)(iVar4 + 4);
            iVar11 = *piVar3;
            *(int *)(iVar4 + 4) = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 8) = iVar4;
            }
            piVar6 = *(int **)(iVar4 + 8);
            piVar3[2] = (int)piVar6;
            iVar11 = *piVar6;
            if (iVar4 == iVar11) {
              *piVar6 = (int)piVar3;
            }
            if (iVar4 != iVar11) {
              piVar6[1] = (int)piVar3;
            }
            *piVar3 = iVar4;
            *(int **)(iVar4 + 8) = piVar3;
            if ((int *)*piVar13 == piVar1) {
              piVar1 = piVar13;
            }
            piVar13 = (int *)((int *)*piVar13)[1];
          }
          iVar4 = *piVar13;
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
            iVar11 = piVar13[1];
            if (iVar11 != 0) goto LAB_0c7db6a4;
LAB_0c7db650:
            *(undefined1 *)(iVar4 + 0xc) = 1;
            piVar1 = (int *)*piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar4 = piVar1[1];
            *piVar13 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            puVar7 = (undefined4 *)piVar13[2];
            piVar1[2] = (int)puVar7;
            piVar3 = (int *)*puVar7;
            if (piVar13 == piVar3) {
              *puVar7 = piVar1;
            }
            if (piVar13 != piVar3) {
              puVar7[1] = piVar1;
            }
            piVar1[1] = (int)piVar13;
            piVar13[2] = (int)piVar1;
LAB_0c7db676:
            *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(piVar1[2] + 0xc);
            *(undefined1 *)(piVar1[2] + 0xc) = 1;
            *(undefined1 *)(piVar1[1] + 0xc) = 1;
            iVar11 = piVar1[2];
            piVar1 = *(int **)(iVar11 + 4);
            iVar4 = *piVar1;
            *(int *)(iVar11 + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = iVar11;
            }
            piVar3 = *(int **)(iVar11 + 8);
            piVar1[2] = (int)piVar3;
            iVar4 = *piVar3;
            if (iVar11 == iVar4) {
              *piVar3 = (int)piVar1;
            }
            if (iVar11 != iVar4) {
              piVar3[1] = (int)piVar1;
            }
            *piVar1 = iVar11;
            *(int **)(iVar11 + 8) = piVar1;
            goto LAB_0c7db24c;
          }
          iVar11 = piVar13[1];
          if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c7db6a4:
            piVar1 = piVar13;
            if (*(char *)(iVar11 + 0xc) != '\0') goto LAB_0c7db650;
            goto LAB_0c7db676;
          }
          piVar3 = (int *)piVar13[2];
          *(undefined1 *)(piVar13 + 3) = 0;
          if ((piVar3 == piVar1) || ((char)piVar3[3] == '\0')) goto LAB_0c7db554;
LAB_0c7db4de:
          piVar13 = *(int **)piVar3[2];
          if (piVar3 == piVar13) {
            piVar13 = (int *)((undefined4 *)piVar3[2])[1];
          }
        }
        if ((char)piVar13[3] == '\0') {
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 0;
          piVar3 = (int *)piVar13[2];
          iVar4 = *piVar3;
          iVar11 = *(int *)(iVar4 + 4);
          *piVar3 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar3;
          }
          piVar2 = (int *)piVar3[2];
          *(int **)(iVar4 + 8) = piVar2;
          piVar6 = (int *)*piVar2;
          if (piVar3 == piVar6) {
            *piVar2 = iVar4;
          }
          if (piVar3 != piVar6) {
            piVar2[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar3;
          piVar3[2] = iVar4;
          if (piVar1 == (int *)piVar13[1]) {
            piVar1 = piVar13;
          }
          piVar13 = *(int **)piVar13[1];
        }
        iVar4 = *piVar13;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c7db614:
          *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
          *(undefined1 *)(piVar13[2] + 0xc) = 1;
          *(undefined1 *)(*piVar13 + 0xc) = 1;
          piVar1 = (int *)piVar13[2];
          iVar11 = *piVar1;
          iVar4 = *(int *)(iVar11 + 4);
          *piVar1 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar1;
          }
          piVar3 = (int *)piVar1[2];
          *(int **)(iVar11 + 8) = piVar3;
          piVar13 = (int *)*piVar3;
          if (piVar1 == piVar13) {
            *piVar3 = iVar11;
          }
          if (piVar1 != piVar13) {
            piVar3[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar1;
          piVar1[2] = iVar11;
          goto LAB_0c7db24c;
        }
        iVar11 = piVar13[1];
        if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
            *(undefined1 *)(iVar11 + 0xc) = 1;
            piVar1 = (int *)piVar13[1];
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar4 = *piVar1;
            piVar13[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            puVar7 = (undefined4 *)piVar13[2];
            piVar1[2] = (int)puVar7;
            piVar3 = (int *)*puVar7;
            if (piVar13 == piVar3) {
              *puVar7 = piVar1;
            }
            if (piVar13 != piVar3) {
              puVar7[1] = piVar1;
            }
            *piVar1 = (int)piVar13;
            piVar13[2] = (int)piVar1;
            piVar13 = piVar1;
          }
          goto LAB_0c7db614;
        }
        piVar3 = (int *)piVar13[2];
        *(undefined1 *)(piVar13 + 3) = 0;
        if (((char)piVar3[3] != '\0') && (piVar3 != piVar1)) goto LAB_0c7db4de;
LAB_0c7db554:
        *(undefined1 *)(piVar3 + 3) = 1;
      }
      else {
        *(undefined1 *)(piVar6 + 3) = 1;
      }
    }
  }
  else {
    puVar7 = (undefined4 *)piVar5[2];
    piVar1[2] = (int)puVar7;
    piVar3 = (int *)*puVar7;
    if (piVar5 == piVar3) {
      *puVar7 = piVar1;
    }
    if (piVar5 != piVar3) {
      puVar7[1] = piVar1;
    }
    iVar11 = *piVar5;
    *piVar1 = iVar11;
    *(int **)(iVar11 + 8) = piVar1;
    iVar11 = piVar5[1];
    piVar1[1] = iVar11;
    if (iVar11 != 0) {
      *(int **)(iVar11 + 8) = piVar1;
    }
    *(char *)(piVar1 + 3) = (char)piVar5[3];
    if (piVar5 != piVar2) goto LAB_0c7db236;
    if ((char)iVar4 != '\0') goto LAB_0c7db23e;
  }
LAB_0c7db24c:
  iVar4 = piVar5[5];
  if (iVar4 != 0) {
    iVar11 = piVar5[6];
    if (iVar4 != iVar11) {
      do {
        piVar1 = *(int **)(iVar11 + -4);
        iVar11 = iVar11 + -8;
        if ((piVar1 != (int *)0x0) && (iVar8 = piVar1[1], piVar1[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)(*piVar1 + 8))(piVar1);
          FUN_0c15ca60(piVar1);
        }
      } while (iVar4 != iVar11);
      iVar11 = piVar5[5];
    }
    piVar5[6] = iVar4;
    FUN_0c688864(iVar11,piVar5[7] - iVar11);
  }
  FUN_0c688864(piVar5,0x20);
LAB_0c7db306:
  bt_service_cleanup(*(undefined4 *)(unaff_r7 + 8),uVar12);
  return;
}


