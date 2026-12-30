// FUN_0c362f04 @ 0xc362f04  (thumb)

int * FUN_0c362f04(int param_1,uint param_2,int *param_3,int param_4,char param_5)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  char cVar14;
  bool bVar15;
  
  piVar9 = *(int **)(param_1 + 0x28);
  do {
    if (piVar9 == (int *)(param_1 + 0x2c)) {
      return (int *)0x0;
    }
    while( true ) {
      puVar12 = (undefined4 *)piVar9[4];
      if (((*param_3 == puVar12[1]) && (param_3[1] == puVar12[2])) && (param_4 == puVar12[3])) {
        piVar9 = puVar12 + 0x2d;
        piVar8 = (int *)*piVar9;
        piVar13 = piVar9;
        piVar4 = piVar9;
        if (piVar8 == (int *)0x0) goto LAB_0c362f9e;
        bVar15 = param_2 <= (uint)piVar8[4];
        if (!bVar15 || piVar8[4] == param_2) goto LAB_0c362f88;
        goto LAB_0c362f7a;
      }
      piVar8 = (int *)piVar9[1];
      if ((int *)piVar9[1] == (int *)0x0) break;
      do {
        piVar9 = piVar8;
        piVar8 = (int *)*piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
      if (piVar9 == (int *)(param_1 + 0x2c)) {
        return (int *)0x0;
      }
    }
    do {
      piVar8 = (int *)piVar9[2];
      bVar15 = piVar9 == (int *)*piVar8;
      piVar9 = piVar8;
      if (bVar15) break;
      piVar9 = (int *)piVar8[2];
    } while (piVar8 != (int *)*piVar9);
  } while( true );
LAB_0c362f7a:
  piVar3 = (int *)*piVar8;
  piVar13 = piVar8;
  piVar4 = piVar8;
  if (piVar3 == (int *)0x0) goto LAB_0c362f9e;
  while (bVar15 = param_2 <= (uint)piVar3[4], piVar8 = piVar3, (uint)piVar3[4] <= param_2) {
LAB_0c362f88:
    piVar13 = piVar8;
    if (bVar15) {
      if (*piVar4 == 0) goto LAB_0c362f9e;
      piVar8 = (int *)(*piVar4 + 0x10);
      goto LAB_0c363096;
    }
    piVar3 = (int *)piVar8[1];
    piVar4 = piVar8 + 1;
    if (piVar3 == (int *)0x0) {
      piVar4 = piVar8 + 1;
      goto LAB_0c362f9e;
    }
  }
  goto LAB_0c362f7a;
LAB_0c362f9e:
  piVar3 = (int *)FUN_0c689664(0x1c);
  piVar8 = piVar3 + 4;
  if (piVar8 != (int *)0x0) {
    piVar3[4] = param_2;
    piVar3[5] = 0;
    piVar3[6] = 0;
  }
  piVar3[2] = (int)piVar13;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar4 = (int)piVar3;
  iVar10 = *(int *)puVar12[0x2c];
  if (iVar10 != 0) {
    puVar12[0x2c] = iVar10;
    piVar3 = (int *)*piVar4;
  }
  piVar13 = (int *)puVar12[0x2d];
  bVar15 = piVar13 == piVar3;
  if (bVar15) {
    iVar10 = 1;
  }
  uVar7 = (undefined1)iVar10;
  if (!bVar15) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar7;
  if (!bVar15) {
    do {
      piVar4 = (int *)piVar3[2];
      if ((char)piVar4[3] != '\0') break;
      piVar11 = (int *)piVar4[2];
      piVar1 = (int *)*piVar11;
      if (piVar4 == piVar1) {
        piVar1 = (int *)piVar11[1];
        if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          piVar13 = piVar4;
          if ((int *)*piVar4 != piVar3) {
            piVar13 = (int *)piVar4[1];
            iVar10 = *piVar13;
            piVar4[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar4;
              piVar11 = (int *)piVar4[2];
            }
            piVar13[2] = (int)piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar4 == piVar3) {
              *piVar11 = (int)piVar13;
            }
            if (piVar4 != piVar3) {
              piVar11[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar4;
            piVar4[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar5 = *piVar11;
          iVar10 = *(int *)(iVar5 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar4 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar4;
          piVar13 = (int *)*piVar4;
          if (piVar13 == piVar11) {
            *piVar4 = iVar5;
          }
          if (piVar13 != piVar11) {
            piVar4[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          break;
        }
      }
      else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
        if ((int *)*piVar4 == piVar3) {
          iVar10 = piVar3[1];
          *piVar4 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar4;
            piVar11 = (int *)piVar4[2];
          }
          piVar3[2] = (int)piVar11;
          piVar13 = (int *)*piVar11;
          if (piVar4 == piVar13) {
            *piVar11 = (int)piVar3;
          }
          if (piVar4 != piVar13) {
            piVar11[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar4;
          piVar4[2] = (int)piVar3;
          piVar11 = (int *)piVar3[2];
          piVar4 = piVar3;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(undefined1 *)(piVar11 + 3) = 0;
        piVar13 = (int *)piVar11[1];
        iVar10 = *piVar13;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar6 = (undefined4 *)piVar11[2];
        piVar13[2] = (int)puVar6;
        piVar4 = (int *)*puVar6;
        if (piVar4 == piVar11) {
          *puVar6 = piVar13;
        }
        if (piVar4 != piVar11) {
          puVar6[1] = piVar13;
        }
        *piVar13 = (int)piVar11;
        piVar11[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar13 == piVar11;
      *(undefined1 *)(piVar1 + 3) = 1;
      piVar3 = piVar11;
    } while (piVar13 != piVar11);
  }
  puVar12[0x2e] = puVar12[0x2e] + 1;
LAB_0c363096:
  piVar8[1] = piVar8[1] + -1;
  FUN_0c130d20(6,0x2cb713b4,0x2cb71344);
  if ((param_5 == '\0') && (0 < piVar8[1])) {
    return (int *)0x0;
  }
  piVar13 = (int *)puVar12[0x2d];
  piVar8 = piVar9;
  piVar4 = piVar13;
  if (piVar13 == (int *)0x0) goto LAB_0c36317e;
  do {
    if ((uint)piVar4[4] < param_2) {
      piVar3 = (int *)piVar4[1];
    }
    else {
      piVar3 = (int *)*piVar4;
      piVar8 = piVar4;
    }
    piVar4 = piVar3;
  } while (piVar3 != (int *)0x0);
  if ((piVar9 == piVar8) || (param_2 < (uint)piVar8[4])) {
    piVar13 = (int *)0x0;
    goto LAB_0c36317e;
  }
  piVar4 = piVar8;
  piVar1 = (int *)piVar8[1];
  if ((int *)piVar8[1] == (int *)0x0) {
    do {
      piVar11 = (int *)piVar4[2];
      bVar15 = piVar4 != (int *)*piVar11;
      piVar4 = piVar11;
    } while (bVar15);
  }
  else {
    do {
      piVar11 = piVar1;
      piVar1 = (int *)*piVar11;
    } while ((int *)*piVar11 != (int *)0x0);
  }
  if ((int *)puVar12[0x2c] == piVar8) {
    puVar12[0x2c] = piVar11;
  }
  puVar12[0x2e] = puVar12[0x2e] + -1;
  piVar1 = (int *)*piVar8;
  piVar4 = piVar8;
  if (piVar1 == (int *)0x0) {
LAB_0c363120:
    piVar1 = (int *)piVar4[1];
    if (piVar1 != (int *)0x0) goto LAB_0c36312a;
  }
  else {
    piVar11 = (int *)piVar8[1];
    if ((int *)piVar8[1] != (int *)0x0) {
      do {
        piVar1 = (int *)*piVar11;
        piVar4 = piVar11;
        piVar11 = piVar1;
      } while (piVar1 != (int *)0x0);
      goto LAB_0c363120;
    }
LAB_0c36312a:
    piVar1[2] = piVar4[2];
  }
  puVar6 = (undefined4 *)piVar4[2];
  piVar11 = piVar13;
  if (piVar4 == (int *)*puVar6) {
    *puVar6 = piVar1;
    if (piVar4 == piVar13) {
      cVar14 = (char)piVar4[3];
      piVar13 = piVar1;
      if (piVar4 != piVar8) goto LAB_0c363148;
    }
    else {
      piVar3 = *(int **)(piVar4[2] + 4);
      cVar14 = (char)piVar4[3];
      if (piVar4 == piVar8) goto joined_r0x0c3631e2;
LAB_0c363148:
      puVar6 = (undefined4 *)piVar8[2];
      piVar4[2] = (int)puVar6;
      piVar11 = (int *)*puVar6;
      if (piVar11 == piVar8) {
        *puVar6 = piVar4;
      }
      if (piVar11 != piVar8) {
        puVar6[1] = piVar4;
      }
      iVar10 = *piVar8;
      *piVar4 = iVar10;
      *(int **)(iVar10 + 8) = piVar4;
      iVar10 = piVar8[1];
      piVar4[1] = iVar10;
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar4;
      }
      *(char *)(piVar4 + 3) = (char)piVar8[3];
      piVar11 = piVar4;
      if (piVar13 == piVar8) goto joined_r0x0c3631e2;
    }
    if ((cVar14 != '\0') && (piVar13 != (int *)0x0)) goto LAB_0c3631e6;
  }
  else {
    puVar6[1] = piVar1;
    piVar3 = *(int **)piVar4[2];
    cVar14 = (char)piVar4[3];
    if (piVar4 != piVar8) goto LAB_0c363148;
joined_r0x0c3631e2:
    piVar13 = piVar11;
    if (cVar14 != '\0') {
LAB_0c3631e6:
      if (piVar1 == (int *)0x0) {
LAB_0c36322e:
        puVar6 = (undefined4 *)piVar3[2];
        cVar14 = (char)piVar3[3];
        if (piVar3 == (int *)*puVar6) goto LAB_0c3632b2;
        while( true ) {
          if (cVar14 == '\0') {
            *(undefined1 *)(piVar3 + 3) = 1;
            *(undefined1 *)(puVar6 + 3) = 0;
            iVar10 = piVar3[2];
            piVar4 = *(int **)(iVar10 + 4);
            iVar5 = *piVar4;
            *(int *)(iVar10 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar10;
            }
            piVar1 = *(int **)(iVar10 + 8);
            piVar4[2] = (int)piVar1;
            if (iVar10 == *piVar1) {
              *piVar1 = (int)piVar4;
            }
            else {
              piVar1[1] = (int)piVar4;
            }
            *piVar4 = iVar10;
            *(int **)(iVar10 + 8) = piVar4;
            if ((int *)*piVar3 == piVar13) {
              piVar13 = piVar3;
            }
            piVar3 = (int *)((int *)*piVar3)[1];
          }
          iVar10 = *piVar3;
          if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) break;
          iVar5 = piVar3[1];
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c363362:
            piVar13 = piVar3;
            if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c363366;
            goto LAB_0c36338c;
          }
          piVar4 = (int *)piVar3[2];
          *(undefined1 *)(piVar3 + 3) = 0;
          if ((piVar4 == piVar13) || ((char)piVar4[3] == '\0')) {
LAB_0c363316:
            *(undefined1 *)(piVar4 + 3) = 1;
            goto LAB_0c363176;
          }
          while( true ) {
            piVar3 = *(int **)piVar4[2];
            if (piVar4 != piVar3) goto LAB_0c36322e;
            piVar3 = (int *)((undefined4 *)piVar4[2])[1];
            puVar6 = (undefined4 *)piVar3[2];
            cVar14 = (char)piVar3[3];
            if (piVar3 != (int *)*puVar6) break;
LAB_0c3632b2:
            if (cVar14 == '\0') {
              *(undefined1 *)(piVar3 + 3) = 1;
              *(undefined1 *)(puVar6 + 3) = 0;
              piVar4 = (int *)piVar3[2];
              iVar5 = *piVar4;
              iVar10 = *(int *)(iVar5 + 4);
              *piVar4 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar4;
              }
              piVar1 = (int *)piVar4[2];
              *(int **)(iVar5 + 8) = piVar1;
              piVar11 = (int *)*piVar1;
              if (piVar4 == piVar11) {
                *piVar1 = iVar5;
              }
              if (piVar4 != piVar11) {
                piVar1[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar4;
              piVar4[2] = iVar5;
              if (piVar13 == (int *)piVar3[1]) {
                piVar13 = piVar3;
              }
              piVar3 = *(int **)piVar3[1];
            }
            iVar10 = *piVar3;
            if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
LAB_0c3633e4:
              *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
              *(undefined1 *)(piVar3[2] + 0xc) = 1;
              *(undefined1 *)(*piVar3 + 0xc) = 1;
              piVar13 = (int *)piVar3[2];
              iVar5 = *piVar13;
              iVar10 = *(int *)(iVar5 + 4);
              *piVar13 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar13;
              }
              piVar4 = (int *)piVar13[2];
              *(int **)(iVar5 + 8) = piVar4;
              piVar3 = (int *)*piVar4;
              if (piVar13 == piVar3) {
                *piVar4 = iVar5;
              }
              if (piVar13 != piVar3) {
                piVar4[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar13;
              piVar13[2] = iVar5;
              goto LAB_0c363176;
            }
            iVar5 = piVar3[1];
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
              if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
                *(undefined1 *)(iVar5 + 0xc) = 1;
                piVar13 = (int *)piVar3[1];
                *(undefined1 *)(piVar3 + 3) = 0;
                iVar10 = *piVar13;
                piVar3[1] = iVar10;
                if (iVar10 != 0) {
                  *(int **)(iVar10 + 8) = piVar3;
                }
                puVar6 = (undefined4 *)piVar3[2];
                piVar13[2] = (int)puVar6;
                piVar4 = (int *)*puVar6;
                if (piVar3 == piVar4) {
                  *puVar6 = piVar13;
                }
                if (piVar3 != piVar4) {
                  puVar6[1] = piVar13;
                }
                *piVar13 = (int)piVar3;
                piVar3[2] = (int)piVar13;
                piVar3 = piVar13;
              }
              goto LAB_0c3633e4;
            }
            piVar4 = (int *)piVar3[2];
            *(undefined1 *)(piVar3 + 3) = 0;
            if (((char)piVar4[3] == '\0') || (piVar4 == piVar13)) goto LAB_0c363316;
          }
        }
        iVar5 = piVar3[1];
        if (iVar5 != 0) goto LAB_0c363362;
LAB_0c363366:
        *(undefined1 *)(iVar10 + 0xc) = 1;
        piVar13 = (int *)*piVar3;
        *(undefined1 *)(piVar3 + 3) = 0;
        iVar10 = piVar13[1];
        *piVar3 = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar3;
        }
        puVar6 = (undefined4 *)piVar3[2];
        piVar13[2] = (int)puVar6;
        piVar4 = (int *)*puVar6;
        if (piVar3 == piVar4) {
          *puVar6 = piVar13;
        }
        if (piVar3 != piVar4) {
          puVar6[1] = piVar13;
        }
        piVar13[1] = (int)piVar3;
        piVar3[2] = (int)piVar13;
LAB_0c36338c:
        *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
        *(undefined1 *)(piVar13[2] + 0xc) = 1;
        *(undefined1 *)(piVar13[1] + 0xc) = 1;
        iVar5 = piVar13[2];
        piVar13 = *(int **)(iVar5 + 4);
        iVar10 = *piVar13;
        *(int *)(iVar5 + 4) = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 8) = iVar5;
        }
        piVar4 = *(int **)(iVar5 + 8);
        piVar13[2] = (int)piVar4;
        iVar10 = *piVar4;
        if (iVar5 == iVar10) {
          *piVar4 = (int)piVar13;
        }
        if (iVar5 != iVar10) {
          piVar4[1] = (int)piVar13;
        }
        *piVar13 = iVar5;
        *(int **)(iVar5 + 8) = piVar13;
      }
      else {
        *(undefined1 *)(piVar1 + 3) = 1;
      }
    }
  }
LAB_0c363176:
  FUN_0c688864(piVar8,0x1c);
  piVar13 = (int *)0x1;
LAB_0c36317e:
  piVar8 = (int *)puVar12[0x2c];
  if (piVar9 == piVar8) {
    return piVar13;
  }
  uVar2 = 0xffffffff;
  do {
    if ((uint)piVar8[6] <= uVar2) {
      uVar2 = piVar8[6];
    }
    piVar4 = (int *)piVar8[1];
    if ((int *)piVar8[1] == (int *)0x0) {
      do {
        piVar4 = (int *)piVar8[2];
        bVar15 = piVar8 == (int *)*piVar4;
        piVar8 = piVar4;
        if (bVar15) break;
        piVar8 = (int *)piVar4[2];
      } while (piVar4 != (int *)*piVar8);
    }
    else {
      do {
        piVar3 = (int *)*piVar4;
        piVar8 = piVar4;
        piVar4 = piVar3;
      } while (piVar3 != (int *)0x0);
    }
    if (piVar8 == piVar9) {
      if (uVar2 == 0xffffffff) {
        return piVar13;
      }
      if ((uint)puVar12[4] < uVar2) {
        puVar12[4] = uVar2;
        FUN_0c22986c(*puVar12);
        return piVar13;
      }
      return piVar13;
    }
  } while( true );
}


