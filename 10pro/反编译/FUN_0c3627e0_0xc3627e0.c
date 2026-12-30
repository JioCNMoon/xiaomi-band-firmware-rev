// FUN_0c3627e0 @ 0xc3627e0  (thumb)

int FUN_0c3627e0(int param_1,uint param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  char cVar13;
  bool bVar14;
  
  piVar6 = *(int **)(param_1 + 0x1c);
LAB_0c3627f4:
  if (piVar6 == (int *)(param_1 + 0x20)) {
    return 0;
  }
  while ((iVar11 = piVar6[4], *param_3 != *(int *)(iVar11 + 4) ||
         (param_3[1] != *(int *)(iVar11 + 8)))) {
    piVar5 = (int *)piVar6[1];
    if ((int *)piVar6[1] == (int *)0x0) goto LAB_0c362816;
    do {
      piVar6 = piVar5;
      piVar5 = (int *)*piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
    if (piVar6 == (int *)(param_1 + 0x20)) {
      return 0;
    }
  }
  piVar6 = *(int **)(iVar11 + 0x10);
  if (param_4 == 0) {
    piVar12 = (int *)(iVar11 + 0x10);
    piVar5 = piVar12;
    if (piVar6 != (int *)0x0) {
      bVar14 = param_2 <= (uint)piVar6[4];
      if (!bVar14 || piVar6[4] == param_2) goto LAB_0c36285c;
      goto LAB_0c36284e;
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar6 = piVar12;
    goto joined_r0x0c362a22;
  }
  piVar5 = (int *)(iVar11 + 0x10);
  piVar12 = piVar6;
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  do {
    if ((uint)piVar12[4] < param_2) {
      piVar7 = (int *)piVar12[1];
    }
    else {
      piVar7 = (int *)*piVar12;
      piVar5 = piVar12;
    }
    piVar12 = piVar7;
  } while (piVar7 != (int *)0x0);
  if ((int *)(iVar11 + 0x10) == piVar5) {
    return 0;
  }
  if (param_2 < (uint)piVar5[4]) {
    return 0;
  }
  piVar12 = piVar5;
  piVar10 = (int *)piVar5[1];
  if ((int *)piVar5[1] == (int *)0x0) {
    do {
      piVar1 = (int *)piVar12[2];
      bVar14 = piVar12 != (int *)*piVar1;
      piVar12 = piVar1;
    } while (bVar14);
  }
  else {
    do {
      piVar1 = piVar10;
      piVar10 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
  }
  if (*(int **)(iVar11 + 0xc) == piVar5) {
    *(int **)(iVar11 + 0xc) = piVar1;
  }
  *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + -1;
  piVar10 = (int *)*piVar5;
  piVar12 = piVar5;
  if (piVar10 == (int *)0x0) {
LAB_0c3629a6:
    piVar10 = (int *)piVar12[1];
    if (piVar10 != (int *)0x0) goto LAB_0c3629aa;
  }
  else {
    piVar1 = (int *)piVar5[1];
    if ((int *)piVar5[1] != (int *)0x0) {
      do {
        piVar10 = (int *)*piVar1;
        piVar12 = piVar1;
        piVar1 = piVar10;
      } while (piVar10 != (int *)0x0);
      goto LAB_0c3629a6;
    }
LAB_0c3629aa:
    piVar10[2] = piVar12[2];
  }
  puVar3 = (undefined4 *)piVar12[2];
  piVar1 = piVar6;
  if ((int *)*puVar3 == piVar12) {
    *puVar3 = piVar10;
    if (piVar12 == piVar6) {
      cVar13 = (char)piVar12[3];
      piVar6 = piVar10;
      if (piVar5 != piVar12) goto LAB_0c3629c4;
    }
    else {
      piVar7 = *(int **)(piVar12[2] + 4);
      cVar13 = (char)piVar12[3];
      if (piVar5 == piVar12) goto joined_r0x0c362a00;
LAB_0c3629c4:
      puVar3 = (undefined4 *)piVar5[2];
      piVar12[2] = (int)puVar3;
      piVar1 = (int *)*puVar3;
      if (piVar1 == piVar5) {
        *puVar3 = piVar12;
      }
      if (piVar1 != piVar5) {
        puVar3[1] = piVar12;
      }
      iVar11 = *piVar5;
      *piVar12 = iVar11;
      *(int **)(iVar11 + 8) = piVar12;
      iVar11 = piVar5[1];
      piVar12[1] = iVar11;
      if (iVar11 != 0) {
        *(int **)(iVar11 + 8) = piVar12;
      }
      *(char *)(piVar12 + 3) = (char)piVar5[3];
      piVar1 = piVar12;
      if (piVar6 == piVar5) goto joined_r0x0c362a00;
    }
    if ((cVar13 == '\0') || (piVar6 == (int *)0x0)) goto LAB_0c3629f0;
  }
  else {
    puVar3[1] = piVar10;
    piVar7 = *(int **)piVar12[2];
    cVar13 = (char)piVar12[3];
    if (piVar5 != piVar12) goto LAB_0c3629c4;
joined_r0x0c362a00:
    piVar6 = piVar1;
    if (cVar13 == '\0') goto LAB_0c3629f0;
  }
  if (piVar10 != (int *)0x0) {
    *(undefined1 *)(piVar10 + 3) = 1;
    goto LAB_0c3629f0;
  }
LAB_0c362b6c:
  puVar3 = (undefined4 *)piVar7[2];
  cVar13 = (char)piVar7[3];
  if (piVar7 == (int *)*puVar3) goto LAB_0c362be2;
  while( true ) {
    if (cVar13 == '\0') {
      *(undefined1 *)(piVar7 + 3) = 1;
      *(undefined1 *)(puVar3 + 3) = 0;
      iVar8 = piVar7[2];
      piVar12 = *(int **)(iVar8 + 4);
      iVar11 = *piVar12;
      *(int *)(iVar8 + 4) = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 8) = iVar8;
      }
      piVar10 = *(int **)(iVar8 + 8);
      piVar12[2] = (int)piVar10;
      iVar11 = *piVar10;
      if (iVar8 == iVar11) {
        *piVar10 = (int)piVar12;
      }
      if (iVar8 != iVar11) {
        piVar10[1] = (int)piVar12;
      }
      *piVar12 = iVar8;
      *(int **)(iVar8 + 8) = piVar12;
      if ((int *)*piVar7 == piVar6) {
        piVar6 = piVar7;
      }
      piVar7 = (int *)((int *)*piVar7)[1];
    }
    iVar11 = *piVar7;
    if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) break;
    iVar8 = piVar7[1];
    if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c362d80:
      if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c362db4;
      goto LAB_0c362d86;
    }
    piVar12 = (int *)piVar7[2];
    *(undefined1 *)(piVar7 + 3) = 0;
    if ((piVar12 == piVar6) || ((char)piVar12[3] == '\0')) {
LAB_0c362c38:
      *(undefined1 *)(piVar12 + 3) = 1;
      goto LAB_0c3629f0;
    }
    while( true ) {
      piVar7 = *(int **)piVar12[2];
      if (piVar12 != piVar7) goto LAB_0c362b6c;
      piVar7 = (int *)((undefined4 *)piVar12[2])[1];
      puVar3 = (undefined4 *)piVar7[2];
      cVar13 = (char)piVar7[3];
      if (piVar7 != (int *)*puVar3) break;
LAB_0c362be2:
      if (cVar13 == '\0') {
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(puVar3 + 3) = 0;
        piVar12 = (int *)piVar7[2];
        iVar8 = *piVar12;
        iVar11 = *(int *)(iVar8 + 4);
        *piVar12 = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        piVar10 = (int *)piVar12[2];
        *(int **)(iVar8 + 8) = piVar10;
        piVar1 = (int *)*piVar10;
        if (piVar12 == piVar1) {
          *piVar10 = iVar8;
        }
        if (piVar12 != piVar1) {
          piVar10[1] = iVar8;
        }
        *(int **)(iVar8 + 4) = piVar12;
        piVar12[2] = iVar8;
        if (piVar6 == (int *)piVar7[1]) {
          piVar6 = piVar7;
        }
        piVar7 = *(int **)piVar7[1];
      }
      iVar11 = *piVar7;
      if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c362e0a:
        *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
        *(undefined1 *)(piVar7[2] + 0xc) = 1;
        *(undefined1 *)(*piVar7 + 0xc) = 1;
        piVar6 = (int *)piVar7[2];
        iVar8 = *piVar6;
        iVar11 = *(int *)(iVar8 + 4);
        *piVar6 = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar6;
        }
        piVar12 = (int *)piVar6[2];
        *(int **)(iVar8 + 8) = piVar12;
        piVar7 = (int *)*piVar12;
        if (piVar6 == piVar7) {
          *piVar12 = iVar8;
        }
        if (piVar6 != piVar7) {
          piVar12[1] = iVar8;
        }
        *(int **)(iVar8 + 4) = piVar6;
        piVar6[2] = iVar8;
        goto LAB_0c3629f0;
      }
      iVar8 = piVar7[1];
      if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
        if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
          *(undefined1 *)(iVar8 + 0xc) = 1;
          piVar6 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar11 = *piVar6;
          piVar7[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar7;
          }
          puVar3 = (undefined4 *)piVar7[2];
          piVar6[2] = (int)puVar3;
          piVar12 = (int *)*puVar3;
          if (piVar7 == piVar12) {
            *puVar3 = piVar6;
          }
          if (piVar7 != piVar12) {
            puVar3[1] = piVar6;
          }
          *piVar6 = (int)piVar7;
          piVar7[2] = (int)piVar6;
          piVar7 = piVar6;
        }
        goto LAB_0c362e0a;
      }
      piVar12 = (int *)piVar7[2];
      *(undefined1 *)(piVar7 + 3) = 0;
      if (((char)piVar12[3] == '\0') || (piVar12 == piVar6)) goto LAB_0c362c38;
    }
  }
  iVar8 = piVar7[1];
  if (iVar8 != 0) goto LAB_0c362d80;
LAB_0c362db4:
  *(undefined1 *)(iVar11 + 0xc) = 1;
  piVar6 = (int *)*piVar7;
  *(undefined1 *)(piVar7 + 3) = 0;
  iVar11 = piVar6[1];
  *piVar7 = iVar11;
  if (iVar11 != 0) {
    *(int **)(iVar11 + 8) = piVar7;
  }
  puVar3 = (undefined4 *)piVar7[2];
  piVar6[2] = (int)puVar3;
  piVar12 = (int *)*puVar3;
  if (piVar7 == piVar12) {
    *puVar3 = piVar6;
  }
  if (piVar7 != piVar12) {
    puVar3[1] = piVar6;
  }
  piVar6[1] = (int)piVar7;
  piVar7[2] = (int)piVar6;
  piVar7 = piVar6;
LAB_0c362d86:
  *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
  *(undefined1 *)(piVar7[2] + 0xc) = 1;
  *(undefined1 *)(piVar7[1] + 0xc) = 1;
  iVar8 = piVar7[2];
  piVar6 = *(int **)(iVar8 + 4);
  iVar11 = *piVar6;
  *(int *)(iVar8 + 4) = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 8) = iVar8;
  }
  piVar12 = *(int **)(iVar8 + 8);
  piVar6[2] = (int)piVar12;
  iVar11 = *piVar12;
  if (iVar8 == iVar11) {
    *piVar12 = (int)piVar6;
  }
  if (iVar8 != iVar11) {
    piVar12[1] = (int)piVar6;
  }
  *piVar6 = iVar8;
  *(int **)(iVar8 + 8) = piVar6;
LAB_0c3629f0:
  FUN_0c688864(piVar5,0x18);
  return param_4;
LAB_0c36284e:
  piVar7 = (int *)*piVar6;
  piVar5 = piVar6;
  if (piVar7 == (int *)0x0) goto LAB_0c36286e;
  while (bVar14 = param_2 <= (uint)piVar7[4], piVar6 = piVar7, (uint)piVar7[4] <= param_2) {
LAB_0c36285c:
    if (bVar14) {
      if (*piVar5 == 0) goto LAB_0c36286e;
      piVar10 = (int *)(*piVar5 + 0x10);
      goto LAB_0c362a64;
    }
    piVar7 = (int *)piVar6[1];
    piVar5 = piVar6 + 1;
    if (piVar7 == (int *)0x0) {
      piVar5 = piVar6 + 1;
      goto LAB_0c36286e;
    }
  }
  goto LAB_0c36284e;
LAB_0c36286e:
  piVar7 = (int *)FUN_0c689664(0x18);
joined_r0x0c362a22:
  piVar10 = piVar7 + 4;
  if (piVar10 != (int *)0x0) {
    piVar7[4] = param_2;
    piVar10[1] = 0;
  }
  *piVar7 = 0;
  piVar7[1] = 0;
  piVar7[2] = (int)piVar6;
  *piVar5 = (int)piVar7;
  iVar8 = **(int **)(iVar11 + 0xc);
  if (iVar8 != 0) {
    *(int *)(iVar11 + 0xc) = iVar8;
    piVar7 = (int *)*piVar5;
  }
  piVar6 = *(int **)(iVar11 + 0x10);
  bVar14 = piVar6 == piVar7;
  if (bVar14) {
    iVar8 = 1;
  }
  uVar4 = (undefined1)iVar8;
  if (!bVar14) {
    uVar4 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar4;
  if (!bVar14) {
    do {
      piVar5 = (int *)piVar7[2];
      if ((char)piVar5[3] != '\0') break;
      piVar9 = (int *)piVar5[2];
      piVar1 = (int *)*piVar9;
      if (piVar5 == piVar1) {
        piVar1 = (int *)piVar9[1];
        if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          if ((int *)*piVar5 != piVar7) {
            piVar6 = (int *)piVar5[1];
            iVar8 = *piVar6;
            piVar5[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar6[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar5 == piVar7) {
              *piVar9 = (int)piVar6;
            }
            if (piVar5 != piVar7) {
              piVar9[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar5;
            piVar5[2] = (int)piVar6;
            piVar9 = (int *)piVar6[2];
            piVar5 = piVar6;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar8 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar2 = *(int *)(iVar8 + 4);
          *piVar9 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          piVar6 = (int *)piVar9[2];
          *(int **)(iVar8 + 8) = piVar6;
          piVar5 = (int *)*piVar6;
          if (piVar5 == piVar9) {
            *piVar6 = iVar8;
          }
          if (piVar5 != piVar9) {
            piVar6[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar9;
          piVar9[2] = iVar8;
          break;
        }
      }
      else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
        if ((int *)*piVar5 == piVar7) {
          iVar8 = piVar7[1];
          *piVar5 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar5;
            piVar9 = (int *)piVar5[2];
          }
          piVar7[2] = (int)piVar9;
          piVar6 = (int *)*piVar9;
          if (piVar5 == piVar6) {
            *piVar9 = (int)piVar7;
          }
          if (piVar5 != piVar6) {
            piVar9[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar5;
          piVar5[2] = (int)piVar7;
          piVar9 = (int *)piVar7[2];
          piVar5 = piVar7;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar6 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar8 = *piVar6;
        piVar9[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar9;
        }
        puVar3 = (undefined4 *)piVar9[2];
        piVar6[2] = (int)puVar3;
        piVar5 = (int *)*puVar3;
        if (piVar5 == piVar9) {
          *puVar3 = piVar6;
        }
        if (piVar5 != piVar9) {
          puVar3[1] = piVar6;
        }
        *piVar6 = (int)piVar9;
        piVar9[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar6 == piVar9;
      *(undefined1 *)(piVar1 + 3) = 1;
      piVar7 = piVar9;
    } while (piVar6 != piVar9);
  }
  *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + 1;
LAB_0c362a64:
  iVar8 = piVar10[1];
  piVar10[1] = iVar8 + -1;
  if (0 < iVar8 + -1) {
    return 0;
  }
  piVar7 = *(int **)(iVar11 + 0x10);
  piVar6 = piVar12;
  piVar5 = piVar7;
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  do {
    if ((uint)piVar5[4] < param_2) {
      piVar10 = (int *)piVar5[1];
    }
    else {
      piVar10 = (int *)*piVar5;
      piVar6 = piVar5;
    }
    piVar5 = piVar10;
  } while (piVar10 != (int *)0x0);
  if (piVar12 == piVar6) {
    return 0;
  }
  if (param_2 < (uint)piVar6[4]) {
    return 0;
  }
  piVar5 = piVar6;
  piVar12 = (int *)piVar6[1];
  if ((int *)piVar6[1] == (int *)0x0) {
    do {
      piVar1 = (int *)piVar5[2];
      bVar14 = piVar5 != (int *)*piVar1;
      piVar5 = piVar1;
    } while (bVar14);
  }
  else {
    do {
      piVar1 = piVar12;
      piVar12 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
  }
  if (piVar6 == *(int **)(iVar11 + 0xc)) {
    *(int **)(iVar11 + 0xc) = piVar1;
  }
  *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + -1;
  piVar12 = (int *)*piVar6;
  piVar5 = piVar6;
  if (piVar12 == (int *)0x0) {
LAB_0c362aca:
    piVar12 = (int *)piVar5[1];
    if (piVar12 != (int *)0x0) goto LAB_0c362ace;
  }
  else {
    piVar1 = (int *)piVar6[1];
    if ((int *)piVar6[1] != (int *)0x0) {
      do {
        piVar12 = (int *)*piVar1;
        piVar5 = piVar1;
        piVar1 = piVar12;
      } while (piVar12 != (int *)0x0);
      goto LAB_0c362aca;
    }
LAB_0c362ace:
    piVar12[2] = piVar5[2];
  }
  puVar3 = (undefined4 *)piVar5[2];
  piVar1 = piVar7;
  if ((int *)*puVar3 == piVar5) {
    *puVar3 = piVar12;
    if (piVar7 == piVar5) {
      cVar13 = (char)piVar7[3];
      piVar1 = piVar12;
      if (piVar6 != piVar7) goto LAB_0c362ae8;
    }
    else {
      cVar13 = (char)piVar5[3];
      piVar10 = *(int **)(piVar5[2] + 4);
      if (piVar6 == piVar5) goto joined_r0x0c362b28;
LAB_0c362ae8:
      puVar3 = (undefined4 *)piVar6[2];
      piVar5[2] = (int)puVar3;
      piVar7 = (int *)*puVar3;
      if (piVar6 == piVar7) {
        *puVar3 = piVar5;
      }
      if (piVar6 != piVar7) {
        puVar3[1] = piVar5;
      }
      iVar11 = *piVar6;
      *piVar5 = iVar11;
      *(int **)(iVar11 + 8) = piVar5;
      iVar11 = piVar6[1];
      piVar5[1] = iVar11;
      if (iVar11 != 0) {
        *(int **)(iVar11 + 8) = piVar5;
      }
      *(char *)(piVar5 + 3) = (char)piVar6[3];
      piVar7 = piVar5;
      if (piVar6 == piVar1) goto joined_r0x0c362b28;
    }
    if ((cVar13 == '\0') || (piVar1 == (int *)0x0)) goto LAB_0c362b14;
  }
  else {
    puVar3[1] = piVar12;
    cVar13 = (char)piVar5[3];
    piVar10 = *(int **)piVar5[2];
    if (piVar6 != piVar5) goto LAB_0c362ae8;
joined_r0x0c362b28:
    piVar1 = piVar7;
    if (cVar13 == '\0') goto LAB_0c362b14;
  }
  if (piVar12 != (int *)0x0) {
    *(undefined1 *)(piVar12 + 3) = 1;
LAB_0c362b14:
    FUN_0c688864(piVar6,0x18);
    return 1;
  }
  while( true ) {
    puVar3 = (undefined4 *)piVar10[2];
    if (piVar10 == (int *)*puVar3) break;
    if ((char)piVar10[3] == '\0') {
      *(undefined1 *)(piVar10 + 3) = 1;
      *(undefined1 *)(puVar3 + 3) = 0;
      iVar8 = piVar10[2];
      piVar5 = *(int **)(iVar8 + 4);
      iVar11 = *piVar5;
      *(int *)(iVar8 + 4) = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 8) = iVar8;
      }
      piVar12 = *(int **)(iVar8 + 8);
      piVar5[2] = (int)piVar12;
      iVar11 = *piVar12;
      if (iVar8 == iVar11) {
        *piVar12 = (int)piVar5;
      }
      if (iVar8 != iVar11) {
        piVar12[1] = (int)piVar5;
      }
      *piVar5 = iVar8;
      *(int **)(iVar8 + 8) = piVar5;
      if ((int *)*piVar10 == piVar1) {
        piVar1 = piVar10;
      }
      piVar10 = (int *)((int *)*piVar10)[1];
    }
    iVar11 = *piVar10;
    if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
      iVar8 = piVar10[1];
      if (iVar8 != 0) goto LAB_0c362e92;
LAB_0c362e3e:
      *(undefined1 *)(iVar11 + 0xc) = 1;
      piVar5 = (int *)*piVar10;
      *(undefined1 *)(piVar10 + 3) = 0;
      iVar11 = piVar5[1];
      *piVar10 = iVar11;
      if (iVar11 != 0) {
        *(int **)(iVar11 + 8) = piVar10;
      }
      puVar3 = (undefined4 *)piVar10[2];
      piVar5[2] = (int)puVar3;
      piVar12 = (int *)*puVar3;
      if (piVar10 == piVar12) {
        *puVar3 = piVar5;
      }
      if (piVar10 != piVar12) {
        puVar3[1] = piVar5;
      }
      piVar5[1] = (int)piVar10;
      piVar10[2] = (int)piVar5;
LAB_0c362e64:
      *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
      *(undefined1 *)(piVar5[2] + 0xc) = 1;
      *(undefined1 *)(piVar5[1] + 0xc) = 1;
      iVar8 = piVar5[2];
      piVar5 = *(int **)(iVar8 + 4);
      iVar11 = *piVar5;
      *(int *)(iVar8 + 4) = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 8) = iVar8;
      }
      piVar12 = *(int **)(iVar8 + 8);
      piVar5[2] = (int)piVar12;
      iVar11 = *piVar12;
      if (iVar8 == iVar11) {
        *piVar12 = (int)piVar5;
      }
      if (iVar8 != iVar11) {
        piVar12[1] = (int)piVar5;
      }
      *piVar5 = iVar8;
      *(int **)(iVar8 + 8) = piVar5;
      goto LAB_0c362b14;
    }
    iVar8 = piVar10[1];
    if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c362e92:
      piVar5 = piVar10;
      if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c362e3e;
      goto LAB_0c362e64;
    }
    piVar5 = (int *)piVar10[2];
    *(undefined1 *)(piVar10 + 3) = 0;
    if ((piVar5 == piVar1) || ((char)piVar5[3] == '\0')) goto LAB_0c362d48;
LAB_0c362ce6:
    piVar10 = *(int **)piVar5[2];
    if (piVar5 == piVar10) {
      piVar10 = (int *)((undefined4 *)piVar5[2])[1];
    }
  }
  if ((char)piVar10[3] == '\0') {
    *(undefined1 *)(piVar10 + 3) = 1;
    *(undefined1 *)(puVar3 + 3) = 0;
    piVar5 = (int *)piVar10[2];
    iVar8 = *piVar5;
    iVar11 = *(int *)(iVar8 + 4);
    *piVar5 = iVar11;
    if (iVar11 != 0) {
      *(int **)(iVar11 + 8) = piVar5;
    }
    piVar12 = (int *)piVar5[2];
    *(int **)(iVar8 + 8) = piVar12;
    piVar7 = (int *)*piVar12;
    if (piVar5 == piVar7) {
      *piVar12 = iVar8;
    }
    if (piVar5 != piVar7) {
      piVar12[1] = iVar8;
    }
    *(int **)(iVar8 + 4) = piVar5;
    piVar5[2] = iVar8;
    if (piVar1 == (int *)piVar10[1]) {
      piVar1 = piVar10;
    }
    piVar10 = *(int **)piVar10[1];
  }
  iVar11 = *piVar10;
  if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
    iVar8 = piVar10[1];
    if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
      piVar5 = (int *)piVar10[2];
      *(undefined1 *)(piVar10 + 3) = 0;
      if (((char)piVar5[3] != '\0') && (piVar5 != piVar1)) goto LAB_0c362ce6;
LAB_0c362d48:
      *(undefined1 *)(piVar5 + 3) = 1;
      goto LAB_0c362b14;
    }
    if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
      *(undefined1 *)(iVar8 + 0xc) = 1;
      piVar5 = (int *)piVar10[1];
      *(undefined1 *)(piVar10 + 3) = 0;
      iVar11 = *piVar5;
      piVar10[1] = iVar11;
      if (iVar11 != 0) {
        *(int **)(iVar11 + 8) = piVar10;
      }
      puVar3 = (undefined4 *)piVar10[2];
      piVar5[2] = (int)puVar3;
      piVar12 = (int *)*puVar3;
      if (piVar10 == piVar12) {
        *puVar3 = piVar5;
      }
      if (piVar10 != piVar12) {
        puVar3[1] = piVar5;
      }
      *piVar5 = (int)piVar10;
      piVar10[2] = (int)piVar5;
      piVar10 = piVar5;
    }
  }
  *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
  *(undefined1 *)(piVar10[2] + 0xc) = 1;
  *(undefined1 *)(*piVar10 + 0xc) = 1;
  piVar5 = (int *)piVar10[2];
  iVar8 = *piVar5;
  iVar11 = *(int *)(iVar8 + 4);
  *piVar5 = iVar11;
  if (iVar11 != 0) {
    *(int **)(iVar11 + 8) = piVar5;
  }
  piVar12 = (int *)piVar5[2];
  *(int **)(iVar8 + 8) = piVar12;
  piVar7 = (int *)*piVar12;
  if (piVar5 == piVar7) {
    *piVar12 = iVar8;
  }
  if (piVar5 != piVar7) {
    piVar12[1] = iVar8;
  }
  *(int **)(iVar8 + 4) = piVar5;
  piVar5[2] = iVar8;
  goto LAB_0c362b14;
  while (piVar6 = (int *)piVar5[2], piVar5 != (int *)*piVar6) {
LAB_0c362816:
    piVar5 = (int *)piVar6[2];
    bVar14 = piVar6 == (int *)*piVar5;
    piVar6 = piVar5;
    if (bVar14) break;
  }
  goto LAB_0c3627f4;
}


