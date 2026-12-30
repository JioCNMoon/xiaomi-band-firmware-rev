// FUN_0c361f0c @ 0xc361f0c  (thumb)

undefined4 FUN_0c361f0c(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  bool bVar17;
  
  piVar10 = *(int **)(param_1 + 0x34);
  if ((int *)(param_1 + 0x38) == piVar10) {
    return 0;
  }
  iVar15 = 0;
  do {
    uVar1 = func_0x0c4c85b0(param_3);
    pbVar16 = (byte *)piVar10[4];
    if ((int)((uint)*pbVar16 << 0x1f) < 0) {
      uVar7 = *(uint *)(pbVar16 + 4);
    }
    else {
      uVar7 = (uint)(*pbVar16 >> 1);
    }
    if ((uVar1 == uVar7) && (iVar14 = FUN_0c15da8c(pbVar16,0,0xffffffff,param_3,uVar1), iVar14 == 0)
       ) {
      iVar15 = piVar10[4];
    }
    piVar2 = (int *)piVar10[1];
    if ((int *)piVar10[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar10[2];
        bVar17 = piVar10 == (int *)*piVar2;
        piVar10 = piVar2;
        if (bVar17) break;
        piVar10 = (int *)piVar2[2];
      } while (piVar2 != (int *)*piVar10);
    }
    else {
      do {
        piVar10 = piVar2;
        piVar2 = (int *)*piVar10;
      } while (piVar2 != (int *)0x0);
    }
  } while ((int *)(param_1 + 0x38) != piVar10);
  if (iVar15 == 0) {
    return 0;
  }
  piVar10 = *(int **)(iVar15 + 0xa0);
  piVar2 = (int *)(iVar15 + 0xa0);
  if (param_4 == 0) {
    piVar3 = piVar2;
    if (piVar10 == (int *)0x0) {
      piVar12 = (int *)FUN_0c689664(0x18);
      piVar10 = piVar2;
    }
    else {
      bVar17 = param_2 <= (uint)piVar10[4];
      if (!bVar17 || piVar10[4] == param_2) goto LAB_0c361ff2;
      while (piVar12 = (int *)*piVar10, piVar3 = piVar10, piVar12 != (int *)0x0) {
        while (bVar17 = param_2 <= (uint)piVar12[4], piVar10 = piVar12, (uint)piVar12[4] <= param_2)
        {
LAB_0c361ff2:
          if (bVar17) {
            if (*piVar3 == 0) goto LAB_0c362000;
            piVar8 = (int *)(*piVar3 + 0x10);
            goto LAB_0c3621c4;
          }
          piVar12 = (int *)piVar10[1];
          piVar3 = piVar10 + 1;
          if (piVar12 == (int *)0x0) {
            piVar3 = piVar10 + 1;
            goto LAB_0c362000;
          }
        }
      }
LAB_0c362000:
      piVar12 = (int *)FUN_0c689664(0x18);
    }
    piVar8 = piVar12 + 4;
    if (piVar8 != (int *)0x0) {
      piVar12[4] = param_2;
      piVar8[1] = 0;
    }
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar10;
    *piVar3 = (int)piVar12;
    iVar14 = **(int **)(iVar15 + 0x9c);
    if (iVar14 != 0) {
      *(int *)(iVar15 + 0x9c) = iVar14;
      piVar12 = (int *)*piVar3;
    }
    piVar10 = *(int **)(iVar15 + 0xa0);
    bVar17 = piVar10 == piVar12;
    if (bVar17) {
      iVar14 = 1;
    }
    uVar6 = (undefined1)iVar14;
    if (!bVar17) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar6;
    if (!bVar17) {
      do {
        piVar3 = (int *)piVar12[2];
        if ((char)piVar3[3] != '\0') break;
        piVar9 = (int *)piVar3[2];
        piVar11 = (int *)*piVar9;
        if (piVar3 == piVar11) {
          piVar11 = (int *)piVar9[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            piVar10 = piVar3;
            if ((int *)*piVar3 != piVar12) {
              piVar10 = (int *)piVar3[1];
              iVar14 = *piVar10;
              piVar3[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar3;
                piVar9 = (int *)piVar3[2];
              }
              piVar10[2] = (int)piVar9;
              piVar12 = (int *)*piVar9;
              if (piVar3 == piVar12) {
                *piVar9 = (int)piVar10;
              }
              if (piVar3 != piVar12) {
                piVar9[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar3;
              piVar3[2] = (int)piVar10;
              piVar9 = (int *)piVar10[2];
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            iVar4 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar14 = *(int *)(iVar4 + 4);
            *piVar9 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar9;
            }
            piVar10 = (int *)piVar9[2];
            *(int **)(iVar4 + 8) = piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar3 == piVar9) {
              *piVar10 = iVar4;
            }
            if (piVar3 != piVar9) {
              piVar10[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar9;
            piVar9[2] = iVar4;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar3 == piVar12) {
            iVar14 = piVar12[1];
            *piVar3 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar12[2] = (int)piVar9;
            piVar10 = (int *)*piVar9;
            if (piVar3 == piVar10) {
              *piVar9 = (int)piVar12;
            }
            if (piVar3 != piVar10) {
              piVar9[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar3;
            piVar3[2] = (int)piVar12;
            piVar9 = (int *)piVar12[2];
            piVar3 = piVar12;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar10 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar14 = *piVar10;
          piVar9[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar9;
          }
          puVar5 = (undefined4 *)piVar9[2];
          piVar10[2] = (int)puVar5;
          piVar3 = (int *)*puVar5;
          if (piVar3 == piVar9) {
            *puVar5 = piVar10;
          }
          if (piVar3 != piVar9) {
            puVar5[1] = piVar10;
          }
          *piVar10 = (int)piVar9;
          piVar9[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar10 == piVar9;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar12 = piVar9;
      } while (piVar10 != piVar9);
    }
    *(int *)(iVar15 + 0xa4) = *(int *)(iVar15 + 0xa4) + 1;
LAB_0c3621c4:
    iVar14 = piVar8[1];
    piVar8[1] = iVar14 + -1;
    if (0 < iVar14 + -1) {
      return 0;
    }
    piVar10 = *(int **)(iVar15 + 0xa0);
  }
  piVar3 = piVar2;
  piVar12 = piVar10;
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  do {
    if ((uint)piVar12[4] < param_2) {
      piVar8 = (int *)piVar12[1];
    }
    else {
      piVar8 = (int *)*piVar12;
      piVar3 = piVar12;
    }
    piVar12 = piVar8;
  } while (piVar8 != (int *)0x0);
  if (piVar3 == piVar2) {
    return 0;
  }
  if (param_2 < (uint)piVar3[4]) {
    return 0;
  }
  piVar2 = piVar3;
  piVar12 = (int *)piVar3[1];
  if ((int *)piVar3[1] == (int *)0x0) {
    do {
      piVar11 = (int *)piVar2[2];
      bVar17 = piVar2 != (int *)*piVar11;
      piVar2 = piVar11;
    } while (bVar17);
  }
  else {
    do {
      piVar11 = piVar12;
      piVar12 = (int *)*piVar11;
    } while ((int *)*piVar11 != (int *)0x0);
  }
  if (piVar3 == *(int **)(iVar15 + 0x9c)) {
    *(int **)(iVar15 + 0x9c) = piVar11;
  }
  *(int *)(iVar15 + 0xa4) = *(int *)(iVar15 + 0xa4) + -1;
  piVar12 = (int *)*piVar3;
  piVar2 = piVar3;
  if (piVar12 == (int *)0x0) {
LAB_0c362116:
    piVar12 = (int *)piVar2[1];
    if (piVar12 != (int *)0x0) goto LAB_0c36211a;
  }
  else {
    piVar11 = (int *)piVar3[1];
    if ((int *)piVar3[1] != (int *)0x0) {
      do {
        piVar12 = (int *)*piVar11;
        piVar2 = piVar11;
        piVar11 = piVar12;
      } while (piVar12 != (int *)0x0);
      goto LAB_0c362116;
    }
LAB_0c36211a:
    piVar12[2] = piVar2[2];
  }
  puVar5 = (undefined4 *)piVar2[2];
  piVar11 = piVar10;
  if (piVar2 == (int *)*puVar5) {
    *puVar5 = piVar12;
    if (piVar2 == piVar10) {
      cVar13 = (char)piVar2[3];
      piVar10 = piVar12;
      if (piVar2 != piVar3) goto LAB_0c362132;
    }
    else {
      cVar13 = (char)piVar2[3];
      piVar8 = *(int **)(piVar2[2] + 4);
      if (piVar2 == piVar3) goto joined_r0x0c362170;
LAB_0c362132:
      puVar5 = (undefined4 *)piVar3[2];
      piVar2[2] = (int)puVar5;
      piVar11 = (int *)*puVar5;
      if (piVar3 == piVar11) {
        *puVar5 = piVar2;
      }
      if (piVar3 != piVar11) {
        puVar5[1] = piVar2;
      }
      iVar15 = *piVar3;
      *piVar2 = iVar15;
      *(int **)(iVar15 + 8) = piVar2;
      iVar15 = piVar3[1];
      piVar2[1] = iVar15;
      if (iVar15 != 0) {
        *(int **)(iVar15 + 8) = piVar2;
      }
      *(char *)(piVar2 + 3) = (char)piVar3[3];
      piVar11 = piVar2;
      if (piVar10 == piVar3) goto joined_r0x0c362170;
    }
    if ((cVar13 == '\0') || (piVar10 == (int *)0x0)) goto LAB_0c36215e;
  }
  else {
    puVar5[1] = piVar12;
    cVar13 = (char)piVar2[3];
    piVar8 = *(int **)piVar2[2];
    if (piVar2 != piVar3) goto LAB_0c362132;
joined_r0x0c362170:
    piVar10 = piVar11;
    if (cVar13 == '\0') goto LAB_0c36215e;
  }
  if (piVar12 == (int *)0x0) {
LAB_0c3621e2:
    puVar5 = (undefined4 *)piVar8[2];
    cVar13 = (char)piVar8[3];
    if (piVar8 == (int *)*puVar5) goto LAB_0c362252;
    while( true ) {
      if (cVar13 == '\0') {
        *(undefined1 *)(piVar8 + 3) = 1;
        *(undefined1 *)(puVar5 + 3) = 0;
        iVar15 = piVar8[2];
        piVar2 = *(int **)(iVar15 + 4);
        iVar14 = *piVar2;
        *(int *)(iVar15 + 4) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 8) = iVar15;
        }
        piVar12 = *(int **)(iVar15 + 8);
        piVar2[2] = (int)piVar12;
        iVar14 = *piVar12;
        if (iVar15 == iVar14) {
          *piVar12 = (int)piVar2;
        }
        if (iVar15 != iVar14) {
          piVar12[1] = (int)piVar2;
        }
        *piVar2 = iVar15;
        *(int **)(iVar15 + 8) = piVar2;
        if ((int *)*piVar8 == piVar10) {
          piVar10 = piVar8;
        }
        piVar8 = (int *)((int *)*piVar8)[1];
      }
      iVar15 = *piVar8;
      if ((iVar15 != 0) && (*(char *)(iVar15 + 0xc) == '\0')) break;
      iVar14 = piVar8[1];
      if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
LAB_0c3622e4:
        if (*(char *)(iVar14 + 0xc) != '\0') goto LAB_0c362318;
        goto LAB_0c3622ea;
      }
      piVar2 = (int *)piVar8[2];
      *(undefined1 *)(piVar8 + 3) = 0;
      if ((piVar2 == piVar10) || ((char)piVar2[3] == '\0')) {
LAB_0c3622a2:
        *(undefined1 *)(piVar2 + 3) = 1;
        goto LAB_0c36215e;
      }
      while( true ) {
        piVar8 = *(int **)piVar2[2];
        if (piVar2 != piVar8) goto LAB_0c3621e2;
        piVar8 = (int *)((undefined4 *)piVar2[2])[1];
        puVar5 = (undefined4 *)piVar8[2];
        cVar13 = (char)piVar8[3];
        if (piVar8 != (int *)*puVar5) break;
LAB_0c362252:
        if (cVar13 == '\0') {
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(puVar5 + 3) = 0;
          piVar2 = (int *)piVar8[2];
          iVar14 = *piVar2;
          iVar15 = *(int *)(iVar14 + 4);
          *piVar2 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar2;
          }
          piVar12 = (int *)piVar2[2];
          *(int **)(iVar14 + 8) = piVar12;
          piVar11 = (int *)*piVar12;
          if (piVar2 == piVar11) {
            *piVar12 = iVar14;
          }
          if (piVar2 != piVar11) {
            piVar12[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar2;
          piVar2[2] = iVar14;
          if (piVar10 == (int *)piVar8[1]) {
            piVar10 = piVar8;
          }
          piVar8 = *(int **)piVar8[1];
        }
        iVar15 = *piVar8;
        if ((iVar15 != 0) && (*(char *)(iVar15 + 0xc) == '\0')) {
LAB_0c362388:
          *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
          *(undefined1 *)(piVar8[2] + 0xc) = 1;
          *(undefined1 *)(*piVar8 + 0xc) = 1;
          piVar10 = (int *)piVar8[2];
          iVar14 = *piVar10;
          iVar15 = *(int *)(iVar14 + 4);
          *piVar10 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar10;
          }
          piVar2 = (int *)piVar10[2];
          *(int **)(iVar14 + 8) = piVar2;
          piVar12 = (int *)*piVar2;
          if (piVar10 == piVar12) {
            *piVar2 = iVar14;
          }
          if (piVar10 != piVar12) {
            piVar2[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar10;
          piVar10[2] = iVar14;
          goto LAB_0c36215e;
        }
        iVar14 = piVar8[1];
        if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
          if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
            *(undefined1 *)(iVar14 + 0xc) = 1;
            piVar10 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar15 = *piVar10;
            piVar8[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar8;
            }
            puVar5 = (undefined4 *)piVar8[2];
            piVar10[2] = (int)puVar5;
            piVar2 = (int *)*puVar5;
            if (piVar8 == piVar2) {
              *puVar5 = piVar10;
            }
            if (piVar8 != piVar2) {
              puVar5[1] = piVar10;
            }
            *piVar10 = (int)piVar8;
            piVar8[2] = (int)piVar10;
            piVar8 = piVar10;
          }
          goto LAB_0c362388;
        }
        piVar2 = (int *)piVar8[2];
        *(undefined1 *)(piVar8 + 3) = 0;
        if (((char)piVar2[3] == '\0') || (piVar2 == piVar10)) goto LAB_0c3622a2;
      }
    }
    iVar14 = piVar8[1];
    if (iVar14 != 0) goto LAB_0c3622e4;
LAB_0c362318:
    *(undefined1 *)(iVar15 + 0xc) = 1;
    piVar10 = (int *)*piVar8;
    *(undefined1 *)(piVar8 + 3) = 0;
    iVar15 = piVar10[1];
    *piVar8 = iVar15;
    if (iVar15 != 0) {
      *(int **)(iVar15 + 8) = piVar8;
    }
    puVar5 = (undefined4 *)piVar8[2];
    piVar10[2] = (int)puVar5;
    piVar2 = (int *)*puVar5;
    if (piVar8 == piVar2) {
      *puVar5 = piVar10;
    }
    if (piVar8 != piVar2) {
      puVar5[1] = piVar10;
    }
    piVar10[1] = (int)piVar8;
    piVar8[2] = (int)piVar10;
    piVar8 = piVar10;
LAB_0c3622ea:
    *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
    *(undefined1 *)(piVar8[2] + 0xc) = 1;
    *(undefined1 *)(piVar8[1] + 0xc) = 1;
    iVar14 = piVar8[2];
    piVar10 = *(int **)(iVar14 + 4);
    iVar15 = *piVar10;
    *(int *)(iVar14 + 4) = iVar15;
    if (iVar15 != 0) {
      *(int *)(iVar15 + 8) = iVar14;
    }
    piVar2 = *(int **)(iVar14 + 8);
    piVar10[2] = (int)piVar2;
    iVar15 = *piVar2;
    if (iVar14 == iVar15) {
      *piVar2 = (int)piVar10;
    }
    if (iVar14 != iVar15) {
      piVar2[1] = (int)piVar10;
    }
    *piVar10 = iVar14;
    *(int **)(iVar14 + 8) = piVar10;
  }
  else {
    *(undefined1 *)(piVar12 + 3) = 1;
  }
LAB_0c36215e:
  FUN_0c688864(piVar3,0x18);
  return 1;
}


