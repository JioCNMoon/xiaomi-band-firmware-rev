// FUN_0c551bf8 @ 0xc551bf8  (thumb)

undefined4 FUN_0c551bf8(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte bVar20;
  bool bVar21;
  
  piVar12 = *(int **)(param_1 + 0x34);
  if ((int *)(param_1 + 0x38) == piVar12) {
    return 0;
  }
  uVar1 = func_0x0c5975d8(param_3);
  pbVar19 = (byte *)0x0;
  do {
    pbVar18 = (byte *)piVar12[4];
    if ((int)((uint)*pbVar18 << 0x1f) < 0) {
      uVar6 = *(uint *)(pbVar18 + 4);
      pbVar2 = *(byte **)(pbVar18 + 8);
    }
    else {
      uVar6 = (uint)(*pbVar18 >> 1);
      pbVar2 = pbVar18 + 1;
    }
    if ((uVar6 == uVar1) && (iVar8 = FUN_0ca4ed90(pbVar2,param_3,uVar1), iVar8 == 0)) {
      pbVar19 = pbVar18;
    }
    piVar3 = (int *)piVar12[1];
    if ((int *)piVar12[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar12[2];
        bVar21 = piVar12 == (int *)*piVar3;
        piVar12 = piVar3;
        if (bVar21) break;
        piVar12 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar12);
    }
    else {
      do {
        piVar12 = piVar3;
        piVar3 = (int *)*piVar12;
      } while (piVar3 != (int *)0x0);
    }
  } while (piVar12 != (int *)(param_1 + 0x38));
  if (pbVar19 == (byte *)0x0) {
    return 0;
  }
  pbVar18 = *(byte **)(pbVar19 + 0x74);
  pbVar2 = pbVar19 + 0x74;
  if (param_4 == 0) {
    pbVar17 = pbVar2;
    if (pbVar18 == (byte *)0x0) {
      piVar12 = (int *)FUN_0c9c1e5c(0x18);
      pbVar18 = pbVar2;
    }
    else {
      bVar21 = param_2 <= *(uint *)(pbVar18 + 0x10);
      if (!bVar21 || *(uint *)(pbVar18 + 0x10) == param_2) goto LAB_0c551cd8;
      while (pbVar15 = *(byte **)pbVar18, pbVar17 = pbVar18, pbVar15 != (byte *)0x0) {
        while (bVar21 = param_2 <= *(uint *)(pbVar15 + 0x10), pbVar18 = pbVar15,
              *(uint *)(pbVar15 + 0x10) <= param_2) {
LAB_0c551cd8:
          if (bVar21) {
            if (*(int *)pbVar17 == 0) goto LAB_0c551cea;
            piVar3 = (int *)(*(int *)pbVar17 + 0x10);
            goto LAB_0c551ec0;
          }
          pbVar15 = *(byte **)(pbVar18 + 4);
          pbVar17 = pbVar18 + 4;
          if (pbVar15 == (byte *)0x0) {
            pbVar17 = pbVar18 + 4;
            goto LAB_0c551cea;
          }
        }
      }
LAB_0c551cea:
      piVar12 = (int *)FUN_0c9c1e5c(0x18);
    }
    piVar3 = piVar12 + 4;
    if (piVar3 != (int *)0x0) {
      piVar12[4] = param_2;
      piVar3[1] = 0;
    }
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)pbVar18;
    *(int **)pbVar17 = piVar12;
    iVar8 = **(int **)(pbVar19 + 0x70);
    if (iVar8 != 0) {
      *(int *)(pbVar19 + 0x70) = iVar8;
      piVar12 = *(int **)pbVar17;
    }
    piVar13 = *(int **)(pbVar19 + 0x74);
    bVar21 = piVar13 == piVar12;
    if (bVar21) {
      iVar8 = 1;
    }
    uVar9 = (undefined1)iVar8;
    if (!bVar21) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar9;
    if (!bVar21) {
      do {
        piVar7 = (int *)piVar12[2];
        if ((char)piVar7[3] != '\0') break;
        piVar11 = (int *)piVar7[2];
        piVar4 = (int *)*piVar11;
        if (piVar7 == piVar4) {
          piVar4 = (int *)piVar11[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            piVar13 = piVar7;
            if (piVar12 != (int *)*piVar7) {
              piVar13 = (int *)piVar7[1];
              iVar8 = *piVar13;
              piVar7[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar7;
                piVar11 = (int *)piVar7[2];
              }
              piVar13[2] = (int)piVar11;
              piVar12 = (int *)*piVar11;
              if (piVar7 == piVar12) {
                *piVar11 = (int)piVar13;
              }
              if (piVar7 != piVar12) {
                piVar11[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar7;
              piVar7[2] = (int)piVar13;
              piVar11 = (int *)piVar13[2];
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar16 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar8 = *(int *)(iVar16 + 4);
            *piVar11 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar11;
            }
            piVar12 = (int *)piVar11[2];
            *(int **)(iVar16 + 8) = piVar12;
            piVar13 = (int *)*piVar12;
            if (piVar13 == piVar11) {
              *piVar12 = iVar16;
            }
            if (piVar13 != piVar11) {
              piVar12[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar11;
            piVar11[2] = iVar16;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar13 = (int *)*piVar7;
          if (piVar12 == piVar13) {
            iVar8 = piVar13[1];
            *piVar7 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar13[2] = (int)piVar11;
            piVar12 = (int *)*piVar11;
            if (piVar7 == piVar12) {
              *piVar11 = (int)piVar13;
            }
            if (piVar7 != piVar12) {
              piVar11[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar7;
            piVar7[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar7 = piVar13;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar12 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar8 = *piVar12;
          piVar11[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar11;
          }
          puVar14 = (undefined4 *)piVar11[2];
          piVar12[2] = (int)puVar14;
          piVar13 = (int *)*puVar14;
          if (piVar13 == piVar11) {
            *puVar14 = piVar12;
          }
          if (piVar13 != piVar11) {
            puVar14[1] = piVar12;
          }
          *piVar12 = (int)piVar11;
          piVar11[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar12 = piVar11;
      } while (piVar13 != piVar11);
    }
    *(int *)(pbVar19 + 0x78) = *(int *)(pbVar19 + 0x78) + 1;
LAB_0c551ec0:
    iVar8 = piVar3[1];
    piVar3[1] = iVar8 + -1;
    if (0 < iVar8 + -1) {
      return 0;
    }
    pbVar18 = *(byte **)(pbVar19 + 0x74);
  }
  pbVar17 = pbVar2;
  pbVar15 = pbVar18;
  if (pbVar18 == (byte *)0x0) {
    return 0;
  }
  do {
    if (*(uint *)(pbVar15 + 0x10) < param_2) {
      pbVar10 = *(byte **)(pbVar15 + 4);
    }
    else {
      pbVar10 = *(byte **)pbVar15;
      pbVar17 = pbVar15;
    }
    pbVar15 = pbVar10;
  } while (pbVar10 != (byte *)0x0);
  if (pbVar17 == pbVar2) {
    return 0;
  }
  if (param_2 < *(uint *)(pbVar17 + 0x10)) {
    return 0;
  }
  pbVar2 = pbVar17;
  pbVar15 = *(byte **)(pbVar17 + 4);
  if (*(byte **)(pbVar17 + 4) == (byte *)0x0) {
    do {
      pbVar5 = *(byte **)(pbVar2 + 8);
      bVar21 = pbVar2 != *(byte **)pbVar5;
      pbVar2 = pbVar5;
    } while (bVar21);
  }
  else {
    do {
      pbVar5 = pbVar15;
      pbVar15 = *(byte **)pbVar5;
    } while (*(byte **)pbVar5 != (byte *)0x0);
  }
  if (pbVar17 == *(byte **)(pbVar19 + 0x70)) {
    *(byte **)(pbVar19 + 0x70) = pbVar5;
  }
  *(int *)(pbVar19 + 0x78) = *(int *)(pbVar19 + 0x78) + -1;
  pbVar2 = *(byte **)pbVar17;
  pbVar19 = pbVar17;
  if (pbVar2 == (byte *)0x0) {
LAB_0c551e08:
    pbVar2 = *(byte **)(pbVar19 + 4);
    if (pbVar2 != (byte *)0x0) goto LAB_0c551e0c;
  }
  else {
    pbVar15 = *(byte **)(pbVar17 + 4);
    if (*(byte **)(pbVar17 + 4) != (byte *)0x0) {
      do {
        pbVar2 = *(byte **)pbVar15;
        pbVar19 = pbVar15;
        pbVar15 = pbVar2;
      } while (pbVar2 != (byte *)0x0);
      goto LAB_0c551e08;
    }
LAB_0c551e0c:
    *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar19 + 8);
  }
  puVar14 = *(undefined4 **)(pbVar19 + 8);
  pbVar15 = pbVar18;
  if (pbVar19 == (byte *)*puVar14) {
    *puVar14 = pbVar2;
    if (pbVar19 == pbVar18) {
      bVar20 = pbVar19[0xc];
      pbVar18 = pbVar2;
      if (pbVar19 != pbVar17) goto LAB_0c551e26;
    }
    else {
      bVar20 = pbVar19[0xc];
      pbVar10 = *(byte **)(*(int *)(pbVar19 + 8) + 4);
      if (pbVar19 == pbVar17) goto joined_r0x0c551e66;
LAB_0c551e26:
      puVar14 = *(undefined4 **)(pbVar17 + 8);
      *(undefined4 **)(pbVar19 + 8) = puVar14;
      pbVar15 = (byte *)*puVar14;
      if (pbVar17 == pbVar15) {
        *puVar14 = pbVar19;
      }
      if (pbVar17 != pbVar15) {
        puVar14[1] = pbVar19;
      }
      iVar8 = *(int *)pbVar17;
      *(int *)pbVar19 = iVar8;
      *(byte **)(iVar8 + 8) = pbVar19;
      iVar8 = *(int *)(pbVar17 + 4);
      *(int *)(pbVar19 + 4) = iVar8;
      if (iVar8 != 0) {
        *(byte **)(iVar8 + 8) = pbVar19;
      }
      pbVar19[0xc] = pbVar17[0xc];
      pbVar15 = pbVar19;
      if (pbVar18 == pbVar17) goto joined_r0x0c551e66;
    }
    if ((bVar20 == 0) || (pbVar18 == (byte *)0x0)) goto LAB_0c551e52;
  }
  else {
    puVar14[1] = pbVar2;
    bVar20 = pbVar19[0xc];
    pbVar10 = (byte *)**(undefined4 **)(pbVar19 + 8);
    if (pbVar19 != pbVar17) goto LAB_0c551e26;
joined_r0x0c551e66:
    pbVar18 = pbVar15;
    if (bVar20 == 0) goto LAB_0c551e52;
  }
  if (pbVar2 == (byte *)0x0) {
LAB_0c551ee0:
    puVar14 = *(undefined4 **)(pbVar10 + 8);
    bVar20 = pbVar10[0xc];
    if (pbVar10 == (byte *)*puVar14) goto LAB_0c551f52;
    while( true ) {
      if (bVar20 == 0) {
        pbVar10[0xc] = 1;
        *(undefined1 *)(puVar14 + 3) = 0;
        iVar8 = *(int *)(pbVar10 + 8);
        piVar12 = *(int **)(iVar8 + 4);
        iVar16 = *piVar12;
        *(int *)(iVar8 + 4) = iVar16;
        if (iVar16 != 0) {
          *(int *)(iVar16 + 8) = iVar8;
        }
        piVar3 = *(int **)(iVar8 + 8);
        piVar12[2] = (int)piVar3;
        iVar16 = *piVar3;
        if (iVar8 == iVar16) {
          *piVar3 = (int)piVar12;
        }
        if (iVar8 != iVar16) {
          piVar3[1] = (int)piVar12;
        }
        *piVar12 = iVar8;
        *(int **)(iVar8 + 8) = piVar12;
        if (*(byte **)pbVar10 == pbVar18) {
          pbVar18 = pbVar10;
        }
        pbVar10 = *(byte **)(*(byte **)pbVar10 + 4);
      }
      iVar8 = *(int *)pbVar10;
      if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) break;
      iVar16 = *(int *)(pbVar10 + 4);
      if ((iVar16 != 0) && (*(char *)(iVar16 + 0xc) == '\0')) {
LAB_0c551fe8:
        if (*(char *)(iVar16 + 0xc) != '\0') goto LAB_0c55201c;
        goto LAB_0c551fee;
      }
      pbVar19 = *(byte **)(pbVar10 + 8);
      pbVar10[0xc] = 0;
      if ((pbVar19 == pbVar18) || (pbVar19[0xc] == 0)) {
LAB_0c551fa4:
        pbVar19[0xc] = 1;
        goto LAB_0c551e52;
      }
      while( true ) {
        pbVar10 = (byte *)**(undefined4 **)(pbVar19 + 8);
        if (pbVar19 != pbVar10) goto LAB_0c551ee0;
        pbVar10 = (byte *)(*(undefined4 **)(pbVar19 + 8))[1];
        puVar14 = *(undefined4 **)(pbVar10 + 8);
        bVar20 = pbVar10[0xc];
        if (pbVar10 != (byte *)*puVar14) break;
LAB_0c551f52:
        if (bVar20 == 0) {
          pbVar10[0xc] = 1;
          *(undefined1 *)(puVar14 + 3) = 0;
          piVar12 = *(int **)(pbVar10 + 8);
          iVar16 = *piVar12;
          iVar8 = *(int *)(iVar16 + 4);
          *piVar12 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar12;
          }
          piVar3 = (int *)piVar12[2];
          *(int **)(iVar16 + 8) = piVar3;
          piVar13 = (int *)*piVar3;
          if (piVar12 == piVar13) {
            *piVar3 = iVar16;
          }
          if (piVar12 != piVar13) {
            piVar3[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar12;
          piVar12[2] = iVar16;
          if (pbVar18 == *(byte **)(pbVar10 + 4)) {
            pbVar18 = pbVar10;
          }
          pbVar10 = *(byte **)*(byte **)(pbVar10 + 4);
        }
        iVar8 = *(int *)pbVar10;
        if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c55208c:
          pbVar10[0xc] = *(byte *)(*(int *)(pbVar10 + 8) + 0xc);
          *(undefined1 *)(*(int *)(pbVar10 + 8) + 0xc) = 1;
          *(undefined1 *)(*(int *)pbVar10 + 0xc) = 1;
          piVar12 = *(int **)(pbVar10 + 8);
          iVar16 = *piVar12;
          iVar8 = *(int *)(iVar16 + 4);
          *piVar12 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar12;
          }
          piVar3 = (int *)piVar12[2];
          *(int **)(iVar16 + 8) = piVar3;
          piVar13 = (int *)*piVar3;
          if (piVar12 == piVar13) {
            *piVar3 = iVar16;
          }
          if (piVar12 != piVar13) {
            piVar3[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar12;
          piVar12[2] = iVar16;
          goto LAB_0c551e52;
        }
        iVar16 = *(int *)(pbVar10 + 4);
        if ((iVar16 != 0) && (*(char *)(iVar16 + 0xc) == '\0')) {
          if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
            *(undefined1 *)(iVar16 + 0xc) = 1;
            pbVar19 = *(byte **)(pbVar10 + 4);
            pbVar10[0xc] = 0;
            iVar8 = *(int *)pbVar19;
            *(int *)(pbVar10 + 4) = iVar8;
            if (iVar8 != 0) {
              *(byte **)(iVar8 + 8) = pbVar10;
            }
            puVar14 = *(undefined4 **)(pbVar10 + 8);
            *(undefined4 **)(pbVar19 + 8) = puVar14;
            pbVar18 = (byte *)*puVar14;
            if (pbVar10 == pbVar18) {
              *puVar14 = pbVar19;
            }
            if (pbVar10 != pbVar18) {
              puVar14[1] = pbVar19;
            }
            *(byte **)pbVar19 = pbVar10;
            *(byte **)(pbVar10 + 8) = pbVar19;
            pbVar10 = pbVar19;
          }
          goto LAB_0c55208c;
        }
        pbVar19 = *(byte **)(pbVar10 + 8);
        pbVar10[0xc] = 0;
        if ((pbVar19[0xc] == 0) || (pbVar19 == pbVar18)) goto LAB_0c551fa4;
      }
    }
    iVar16 = *(int *)(pbVar10 + 4);
    if (iVar16 != 0) goto LAB_0c551fe8;
LAB_0c55201c:
    *(undefined1 *)(iVar8 + 0xc) = 1;
    pbVar19 = *(byte **)pbVar10;
    pbVar10[0xc] = 0;
    iVar8 = *(int *)(pbVar19 + 4);
    *(int *)pbVar10 = iVar8;
    if (iVar8 != 0) {
      *(byte **)(iVar8 + 8) = pbVar10;
    }
    puVar14 = *(undefined4 **)(pbVar10 + 8);
    *(undefined4 **)(pbVar19 + 8) = puVar14;
    pbVar18 = (byte *)*puVar14;
    if (pbVar10 == pbVar18) {
      *puVar14 = pbVar19;
    }
    if (pbVar10 != pbVar18) {
      puVar14[1] = pbVar19;
    }
    *(byte **)(pbVar19 + 4) = pbVar10;
    *(byte **)(pbVar10 + 8) = pbVar19;
    pbVar10 = pbVar19;
LAB_0c551fee:
    pbVar10[0xc] = *(byte *)(*(int *)(pbVar10 + 8) + 0xc);
    *(undefined1 *)(*(int *)(pbVar10 + 8) + 0xc) = 1;
    *(undefined1 *)(*(int *)(pbVar10 + 4) + 0xc) = 1;
    iVar16 = *(int *)(pbVar10 + 8);
    piVar12 = *(int **)(iVar16 + 4);
    iVar8 = *piVar12;
    *(int *)(iVar16 + 4) = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 8) = iVar16;
    }
    piVar3 = *(int **)(iVar16 + 8);
    piVar12[2] = (int)piVar3;
    iVar8 = *piVar3;
    if (iVar16 == iVar8) {
      *piVar3 = (int)piVar12;
    }
    if (iVar16 != iVar8) {
      piVar3[1] = (int)piVar12;
    }
    *piVar12 = iVar16;
    *(int **)(iVar16 + 8) = piVar12;
  }
  else {
    pbVar2[0xc] = 1;
  }
LAB_0c551e52:
  FUN_0c9c1eac(pbVar17,0x18);
  return 1;
}


