// FUN_0c5b3424 @ 0xc5b3424  (thumb)

undefined4 * FUN_0c5b3424(undefined4 *param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int *piVar24;
  bool bVar25;
  longlong lVar26;
  
  FUN_0c5a77f0();
  puVar23 = (undefined4 *)param_1[0x17];
  puVar4 = (undefined4 *)param_1[0x18];
  *param_1 = 0x2cdbebfc;
  if (puVar23 < puVar4) {
    puVar19 = puVar23 + 1;
    puVar5 = puVar4;
    if (puVar23 != (undefined4 *)0x0) {
      *puVar23 = 1;
      puVar5 = (undefined4 *)param_1[0x18];
    }
    param_1[0x17] = puVar19;
    if (puVar5 <= puVar19) goto LAB_0c5b34ea;
    puVar23 = puVar23 + 2;
LAB_0c5b345c:
    *puVar19 = 0x1e;
    puVar4 = (undefined4 *)param_1[0x18];
LAB_0c5b3464:
    param_1[0x17] = puVar23;
    if (puVar4 <= puVar23) goto LAB_0c5b36aa;
LAB_0c5b346c:
    puVar20 = puVar23 + 1;
LAB_0c5b346e:
    *puVar23 = 7;
    param_1[0x17] = puVar20;
    puVar4 = (undefined4 *)param_1[0x18];
    if ((undefined4 *)param_1[0x18] <= puVar20) {
LAB_0c5b358e:
      puVar23 = (undefined4 *)param_1[0x16];
      iVar16 = (int)puVar20 - (int)puVar23;
      uVar14 = (iVar16 >> 2) + 1;
      if (0x3fffffff < uVar14) {
LAB_0c5b3e7e:
        puVar4 = (undefined4 *)FUN_0ca47fd4();
        return puVar4;
      }
      uVar11 = (int)puVar4 - (int)puVar23 >> 2;
      if ((uint)((int)puVar4 - (int)puVar23) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar14) {
          iVar9 = iVar16 + 4;
          goto LAB_0c5b3b88;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar9 = uVar11 << 3;
          goto LAB_0c5b3b88;
        }
        iVar3 = 0;
        iVar9 = 0;
      }
      else {
        iVar9 = -4;
LAB_0c5b3b88:
        iVar3 = FUN_0c9c1e5c(iVar9);
        puVar20 = (undefined4 *)param_1[0x17];
        puVar23 = (undefined4 *)param_1[0x16];
        puVar4 = (undefined4 *)param_1[0x18];
        iVar9 = iVar9 + iVar3;
      }
      puVar6 = (undefined4 *)(iVar3 + iVar16);
      if (puVar6 != (undefined4 *)0x0) {
        uVar11 = 9;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *(uint *)(iVar3 + iVar16) = uVar11;
      }
      puVar10 = puVar6 + 1;
      puVar22 = puVar6;
      puVar5 = puVar20;
      if (puVar20 != puVar23) {
        do {
          puVar19 = puVar5;
          puVar5 = puVar19 + -1;
          puVar22[-1] = *puVar5;
          puVar22 = puVar22 + -1;
        } while (puVar23 != puVar5);
        puVar6 = (undefined4 *)((int)puVar6 + ~((int)puVar20 - (int)puVar19 & 0xfffffffcU ^ 3));
      }
      param_1[0x16] = puVar6;
      param_1[0x17] = puVar10;
      param_1[0x18] = iVar9;
      if (puVar23 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar23,(int)puVar4 - (int)puVar23);
      }
      goto LAB_0c5b3486;
    }
LAB_0c5b347e:
    puVar22 = puVar20 + 1;
LAB_0c5b3480:
    *puVar20 = 9;
  }
  else {
    puVar6 = (undefined4 *)param_1[0x16];
    iVar16 = (int)puVar23 - (int)puVar6;
    uVar14 = (iVar16 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c5b3e7e;
    uVar11 = (int)puVar4 - (int)puVar6 >> 2;
    if ((uint)((int)puVar4 - (int)puVar6) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar14) {
        iVar9 = iVar16 + 4;
        goto LAB_0c5b3b9e;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar9 = uVar11 << 3;
        goto LAB_0c5b3b9e;
      }
      iVar3 = 0;
      puVar5 = (undefined4 *)0x0;
    }
    else {
      iVar9 = -4;
LAB_0c5b3b9e:
      iVar3 = FUN_0c9c1e5c(iVar9);
      puVar23 = (undefined4 *)param_1[0x17];
      puVar6 = (undefined4 *)param_1[0x16];
      puVar4 = (undefined4 *)param_1[0x18];
      puVar5 = (undefined4 *)(iVar3 + iVar9);
    }
    puVar20 = (undefined4 *)(iVar3 + iVar16);
    if (puVar20 != (undefined4 *)0x0) {
      uVar11 = 1;
    }
    if (puVar20 != (undefined4 *)0x0) {
      *(uint *)(iVar3 + iVar16) = uVar11;
    }
    puVar19 = puVar20 + 1;
    puVar22 = puVar23;
    puVar10 = puVar20;
    if (puVar23 != puVar6) {
      do {
        puVar12 = puVar22;
        puVar22 = puVar12 + -1;
        puVar10[-1] = *puVar22;
        puVar10 = puVar10 + -1;
      } while (puVar6 != puVar22);
      puVar10 = (undefined4 *)(~((int)puVar23 - (int)puVar12 & 0xfffffffcU ^ 3) + (int)puVar20);
    }
    param_1[0x16] = puVar10;
    param_1[0x17] = puVar19;
    param_1[0x18] = puVar5;
    if (puVar6 == (undefined4 *)0x0) {
      if (puVar19 < puVar5) {
        puVar23 = puVar20 + 2;
        goto LAB_0c5b345c;
      }
    }
    else {
      FUN_0c9c1eac(puVar6,(int)puVar4 - (int)puVar6);
      puVar19 = (undefined4 *)param_1[0x17];
      puVar5 = (undefined4 *)param_1[0x18];
      if (puVar19 < puVar5) {
        puVar23 = (undefined4 *)0x4;
        puVar4 = puVar5;
        if (puVar19 != (undefined4 *)0x0) {
          puVar23 = puVar19 + 1;
          goto LAB_0c5b345c;
        }
        goto LAB_0c5b3464;
      }
    }
LAB_0c5b34ea:
    puVar6 = (undefined4 *)param_1[0x16];
    iVar16 = (int)puVar19 - (int)puVar6;
    uVar14 = (iVar16 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c5b3e7e;
    uVar11 = (int)puVar5 - (int)puVar6 >> 2;
    if ((uint)((int)puVar5 - (int)puVar6) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar14) {
        iVar9 = iVar16 + 4;
        goto LAB_0c5b3bc4;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar9 = uVar11 << 3;
        goto LAB_0c5b3bc4;
      }
      iVar3 = 0;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      iVar9 = -4;
LAB_0c5b3bc4:
      iVar3 = FUN_0c9c1e5c(iVar9);
      puVar6 = (undefined4 *)param_1[0x16];
      puVar19 = (undefined4 *)param_1[0x17];
      puVar5 = (undefined4 *)param_1[0x18];
      puVar4 = (undefined4 *)(iVar3 + iVar9);
    }
    puVar20 = (undefined4 *)(iVar3 + iVar16);
    if (puVar20 != (undefined4 *)0x0) {
      uVar14 = 0x1e;
    }
    if (puVar20 != (undefined4 *)0x0) {
      *(uint *)(iVar3 + iVar16) = uVar14;
    }
    puVar23 = puVar20 + 1;
    puVar10 = puVar20;
    puVar22 = puVar19;
    if (puVar19 != puVar6) {
      do {
        puVar22 = puVar22 + -1;
        puVar10[-1] = *puVar22;
        puVar10 = puVar10 + -1;
      } while (puVar22 != puVar6);
      puVar10 = (undefined4 *)
                (~((int)puVar19 + (-4 - (int)puVar6) & 0xfffffffcU ^ 3) + (int)puVar20);
    }
    param_1[0x16] = puVar10;
    param_1[0x17] = puVar23;
    param_1[0x18] = puVar4;
    if (puVar6 == (undefined4 *)0x0) {
      if (puVar4 <= puVar23) goto LAB_0c5b36aa;
      puVar20 = puVar20 + 2;
      goto LAB_0c5b346e;
    }
    FUN_0c9c1eac(puVar6,(int)puVar5 - (int)puVar6);
    puVar23 = (undefined4 *)param_1[0x17];
    puVar4 = (undefined4 *)param_1[0x18];
    if (puVar23 < puVar4) {
      puVar20 = (undefined4 *)0x4;
      if (puVar23 != (undefined4 *)0x0) goto LAB_0c5b346c;
      param_1[0x17] = 4;
      if (puVar4 < (undefined4 *)0x5) goto LAB_0c5b358e;
      goto LAB_0c5b347e;
    }
LAB_0c5b36aa:
    puVar6 = (undefined4 *)param_1[0x16];
    iVar16 = (int)puVar23 - (int)puVar6;
    uVar14 = (iVar16 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c5b3e7e;
    uVar11 = (int)puVar4 - (int)puVar6 >> 2;
    if ((uint)((int)puVar4 - (int)puVar6) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar14) {
        iVar9 = iVar16 + 4;
        goto LAB_0c5b36da;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar9 = uVar11 << 3;
        goto LAB_0c5b36da;
      }
      lVar26 = (ulonglong)uVar11 << 0x20;
      puVar5 = (undefined4 *)0x0;
    }
    else {
      iVar9 = -4;
LAB_0c5b36da:
      lVar26 = FUN_0c9c1e5c(iVar9);
      puVar23 = (undefined4 *)param_1[0x17];
      puVar6 = (undefined4 *)param_1[0x16];
      puVar4 = (undefined4 *)param_1[0x18];
      puVar5 = (undefined4 *)((int)lVar26 + iVar9);
    }
    uVar7 = (undefined4)((ulonglong)lVar26 >> 0x20);
    puVar22 = (undefined4 *)((int)lVar26 + iVar16);
    if (puVar22 != (undefined4 *)0x0) {
      uVar7 = 7;
    }
    if (puVar22 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar26 + iVar16) = uVar7;
    }
    puVar20 = puVar22 + 1;
    puVar10 = puVar23;
    puVar19 = puVar22;
    if (puVar23 != puVar6) {
      do {
        puVar10 = puVar10 + -1;
        puVar19[-1] = *puVar10;
        puVar19 = puVar19 + -1;
      } while (puVar10 != puVar6);
      puVar19 = (undefined4 *)
                (~((int)puVar23 + (-4 - (int)puVar6) & 0xfffffffcU ^ 3) + (int)puVar22);
    }
    param_1[0x16] = puVar19;
    param_1[0x17] = puVar20;
    param_1[0x18] = puVar5;
    if (puVar6 == (undefined4 *)0x0) {
      puVar4 = puVar5;
      if (puVar5 <= puVar20) goto LAB_0c5b358e;
      puVar22 = puVar22 + 2;
      goto LAB_0c5b3480;
    }
    FUN_0c9c1eac(puVar6,(int)puVar4 - (int)puVar6);
    puVar20 = (undefined4 *)param_1[0x17];
    puVar4 = (undefined4 *)param_1[0x18];
    if ((undefined4 *)param_1[0x18] <= puVar20) goto LAB_0c5b358e;
    puVar22 = (undefined4 *)0x4;
    if (puVar20 != (undefined4 *)0x0) goto LAB_0c5b347e;
  }
  param_1[0x17] = puVar22;
LAB_0c5b3486:
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x2c);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar4,param_1);
    puVar4[9] = 0;
    *puVar4 = 0x2cdbe604;
    puVar4[8] = 0;
    puVar4[10] = 0;
  }
  piVar21 = param_1 + 0x1a;
  piVar18 = (int *)*piVar21;
  piVar2 = piVar21;
  piVar24 = piVar21;
  if (piVar18 != (int *)0x0) {
    uVar14 = piVar18[4];
    do {
      piVar2 = piVar18;
      if (uVar14 < 0x2cdbc225) {
        if (0x2cdbc223 < uVar14) {
          if (*piVar24 != 0) {
            piVar18 = (int *)(*piVar24 + 0x10);
            goto LAB_0c5b3850;
          }
          break;
        }
        piVar15 = (int *)piVar18[1];
        piVar24 = piVar18 + 1;
      }
      else {
        piVar15 = (int *)*piVar18;
        piVar24 = piVar18;
      }
      if (piVar15 == (int *)0x0) break;
      uVar14 = piVar15[4];
      piVar18 = piVar15;
    } while( true );
  }
  piVar15 = (int *)FUN_0c9c1e5c(0x18);
  piVar18 = piVar15 + 4;
  if (piVar18 != (int *)0x0) {
    piVar15[4] = 0x2cdbc224;
    piVar15[5] = 0;
  }
  piVar15[2] = (int)piVar2;
  *piVar15 = 0;
  piVar15[1] = 0;
  *piVar24 = (int)piVar15;
  iVar16 = *(int *)param_1[0x19];
  if (iVar16 != 0) {
    param_1[0x19] = iVar16;
    piVar15 = (int *)*piVar24;
  }
  piVar24 = (int *)param_1[0x1a];
  bVar25 = piVar24 == piVar15;
  if (bVar25) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar25) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar15 + 3) = uVar13;
  if (!bVar25) {
    do {
      piVar2 = (int *)piVar15[2];
      if ((char)piVar2[3] != '\0') break;
      piVar17 = (int *)piVar2[2];
      piVar8 = (int *)*piVar17;
      if (piVar2 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar2 != piVar15) {
            piVar24 = (int *)piVar2[1];
            iVar16 = *piVar24;
            piVar2[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar2;
              piVar17 = (int *)piVar2[2];
            }
            piVar24[2] = (int)piVar17;
            piVar15 = (int *)*piVar17;
            if (piVar2 == piVar15) {
              *piVar17 = (int)piVar24;
            }
            if (piVar2 != piVar15) {
              piVar17[1] = (int)piVar24;
            }
            *piVar24 = (int)piVar2;
            piVar2[2] = (int)piVar24;
            piVar17 = (int *)piVar24[2];
            piVar2 = piVar24;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar16 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *(int *)(iVar16 + 4);
          *piVar17 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          piVar2 = (int *)piVar17[2];
          *(int **)(iVar16 + 8) = piVar2;
          piVar24 = (int *)*piVar2;
          if (piVar24 == piVar17) {
            *piVar2 = iVar16;
          }
          if (piVar24 != piVar17) {
            piVar2[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar17;
          piVar17[2] = iVar16;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar2 == piVar15) {
          iVar16 = piVar15[1];
          *piVar2 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar2;
            piVar17 = (int *)piVar2[2];
          }
          piVar15[2] = (int)piVar17;
          piVar24 = (int *)*piVar17;
          if (piVar2 == piVar24) {
            *piVar17 = (int)piVar15;
          }
          if (piVar2 != piVar24) {
            piVar17[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar2;
          piVar2[2] = (int)piVar15;
          piVar17 = (int *)piVar15[2];
          piVar2 = piVar15;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar24 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar16 = *piVar24;
        piVar17[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar17;
        }
        puVar23 = (undefined4 *)piVar17[2];
        piVar24[2] = (int)puVar23;
        piVar2 = (int *)*puVar23;
        if (piVar2 == piVar17) {
          *puVar23 = piVar24;
        }
        if (piVar2 != piVar17) {
          puVar23[1] = piVar24;
        }
        *piVar24 = (int)piVar17;
        piVar17[2] = (int)piVar24;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar24 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar15 = piVar17;
    } while (piVar24 != piVar17);
  }
  param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b3850:
  piVar18[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x5c);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar4,param_1);
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x15] = 0;
    puVar4[0x16] = 0;
    puVar4[8] = 0;
    puVar4[0xe] = 0;
    puVar4[0x13] = 0;
    puVar4[9] = 0;
    *puVar4 = 0x2cdbe5c0;
    puVar4[0xf] = 0;
    puVar4[0x14] = 0;
    puVar4[0x12] = 0x7fffffff;
  }
  piVar18 = (int *)param_1[0x1a];
  piVar2 = piVar21;
  piVar24 = piVar21;
  if (piVar18 != (int *)0x0) {
    uVar14 = piVar18[4];
    do {
      piVar2 = piVar18;
      if (uVar14 < 0x2cdbc2b5) {
        if (0x2cdbc2b3 < uVar14) {
          if (*piVar24 != 0) {
            piVar18 = (int *)(*piVar24 + 0x10);
            goto LAB_0c5b39c8;
          }
          break;
        }
        piVar15 = (int *)piVar18[1];
        piVar24 = piVar18 + 1;
      }
      else {
        piVar15 = (int *)*piVar18;
        piVar24 = piVar18;
      }
      if (piVar15 == (int *)0x0) break;
      uVar14 = piVar15[4];
      piVar18 = piVar15;
    } while( true );
  }
  piVar15 = (int *)FUN_0c9c1e5c(0x18);
  piVar18 = piVar15 + 4;
  if (piVar18 != (int *)0x0) {
    piVar15[4] = 0x2cdbc2b4;
    piVar15[5] = 0;
  }
  piVar15[2] = (int)piVar2;
  *piVar15 = 0;
  piVar15[1] = 0;
  *piVar24 = (int)piVar15;
  iVar16 = *(int *)param_1[0x19];
  if (iVar16 != 0) {
    param_1[0x19] = iVar16;
    piVar15 = (int *)*piVar24;
  }
  piVar24 = (int *)param_1[0x1a];
  bVar25 = piVar24 == piVar15;
  if (bVar25) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar25) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar15 + 3) = uVar13;
  if (!bVar25) {
    do {
      piVar2 = (int *)piVar15[2];
      if ((char)piVar2[3] != '\0') break;
      piVar17 = (int *)piVar2[2];
      piVar8 = (int *)*piVar17;
      if (piVar2 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar2 != piVar15) {
            piVar24 = (int *)piVar2[1];
            iVar16 = *piVar24;
            piVar2[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar2;
              piVar17 = (int *)piVar2[2];
            }
            piVar24[2] = (int)piVar17;
            piVar15 = (int *)*piVar17;
            if (piVar2 == piVar15) {
              *piVar17 = (int)piVar24;
            }
            if (piVar2 != piVar15) {
              piVar17[1] = (int)piVar24;
            }
            *piVar24 = (int)piVar2;
            piVar2[2] = (int)piVar24;
            piVar17 = (int *)piVar24[2];
            piVar2 = piVar24;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar16 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *(int *)(iVar16 + 4);
          *piVar17 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          piVar2 = (int *)piVar17[2];
          *(int **)(iVar16 + 8) = piVar2;
          piVar24 = (int *)*piVar2;
          if (piVar24 == piVar17) {
            *piVar2 = iVar16;
          }
          if (piVar24 != piVar17) {
            piVar2[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar17;
          piVar17[2] = iVar16;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar2 == piVar15) {
          iVar16 = piVar15[1];
          *piVar2 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar2;
            piVar17 = (int *)piVar2[2];
          }
          piVar15[2] = (int)piVar17;
          piVar24 = (int *)*piVar17;
          if (piVar2 == piVar24) {
            *piVar17 = (int)piVar15;
          }
          if (piVar2 != piVar24) {
            piVar17[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar2;
          piVar2[2] = (int)piVar15;
          piVar17 = (int *)piVar15[2];
          piVar2 = piVar15;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar24 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar16 = *piVar24;
        piVar17[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar17;
        }
        puVar23 = (undefined4 *)piVar17[2];
        piVar24[2] = (int)puVar23;
        piVar2 = (int *)*puVar23;
        if (piVar2 == piVar17) {
          *puVar23 = piVar24;
        }
        if (piVar2 != piVar17) {
          puVar23[1] = piVar24;
        }
        *piVar24 = (int)piVar17;
        piVar17[2] = (int)piVar24;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar24 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar15 = piVar17;
    } while (piVar24 != piVar17);
  }
  param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b39c8:
  piVar18[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar4,param_1);
    *puVar4 = 0x2cdbe8f0;
  }
  piVar18 = (int *)param_1[0x1a];
  piVar2 = piVar21;
  piVar24 = piVar21;
  if (piVar18 != (int *)0x0) {
    uVar14 = piVar18[4];
    do {
      piVar2 = piVar18;
      if (uVar14 < 0x2cdbc255) {
        if (0x2cdbc253 < uVar14) {
          if (*piVar24 != 0) {
            *(undefined4 **)(*piVar24 + 0x14) = puVar4;
            sVar1 = *(short *)(param_2 + 8);
            goto joined_r0x0c5b3b7c;
          }
          break;
        }
        piVar15 = (int *)piVar18[1];
        piVar24 = piVar18 + 1;
      }
      else {
        piVar15 = (int *)*piVar18;
        piVar24 = piVar18;
      }
      if (piVar15 == (int *)0x0) break;
      uVar14 = piVar15[4];
      piVar18 = piVar15;
    } while( true );
  }
  piVar18 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar18 != (int *)0xfffffff0) {
    piVar18[4] = 0x2cdbc254;
    piVar18[5] = 0;
  }
  piVar18[2] = (int)piVar2;
  *piVar18 = 0;
  piVar18[1] = 0;
  *piVar24 = (int)piVar18;
  iVar16 = *(int *)param_1[0x19];
  piVar2 = piVar18;
  if (iVar16 != 0) {
    param_1[0x19] = iVar16;
    piVar2 = (int *)*piVar24;
  }
  piVar24 = (int *)param_1[0x1a];
  bVar25 = piVar24 == piVar2;
  if (bVar25) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar25) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar13;
  if (!bVar25) {
    do {
      piVar15 = (int *)piVar2[2];
      if ((char)piVar15[3] != '\0') break;
      piVar17 = (int *)piVar15[2];
      piVar8 = (int *)*piVar17;
      if (piVar15 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if (piVar2 != (int *)*piVar15) {
            piVar24 = (int *)piVar15[1];
            iVar16 = *piVar24;
            piVar15[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar15;
              piVar17 = (int *)piVar15[2];
            }
            piVar24[2] = (int)piVar17;
            piVar2 = (int *)*piVar17;
            if (piVar15 == piVar2) {
              *piVar17 = (int)piVar24;
            }
            if (piVar15 != piVar2) {
              piVar17[1] = (int)piVar24;
            }
            *piVar24 = (int)piVar15;
            piVar15[2] = (int)piVar24;
            piVar17 = (int *)piVar24[2];
            piVar15 = piVar24;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar16 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *(int *)(iVar16 + 4);
          *piVar17 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          piVar24 = (int *)piVar17[2];
          *(int **)(iVar16 + 8) = piVar24;
          piVar2 = (int *)*piVar24;
          if (piVar2 == piVar17) {
            *piVar24 = iVar16;
          }
          if (piVar2 != piVar17) {
            piVar24[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar17;
          piVar17[2] = iVar16;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar24 = (int *)*piVar15;
        if (piVar2 == piVar24) {
          iVar16 = piVar24[1];
          *piVar15 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar15;
            piVar17 = (int *)piVar15[2];
          }
          piVar24[2] = (int)piVar17;
          piVar2 = (int *)*piVar17;
          if (piVar15 == piVar2) {
            *piVar17 = (int)piVar24;
          }
          if (piVar15 != piVar2) {
            piVar17[1] = (int)piVar24;
          }
          piVar24[1] = (int)piVar15;
          piVar15[2] = (int)piVar24;
          piVar17 = (int *)piVar24[2];
          piVar15 = piVar24;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar24 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar16 = *piVar24;
        piVar17[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar17;
        }
        puVar23 = (undefined4 *)piVar17[2];
        piVar24[2] = (int)puVar23;
        piVar2 = (int *)*puVar23;
        if (piVar2 == piVar17) {
          *puVar23 = piVar24;
        }
        if (piVar2 != piVar17) {
          puVar23[1] = piVar24;
        }
        *piVar24 = (int)piVar17;
        piVar17[2] = (int)piVar24;
        break;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar24 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar2 = piVar17;
    } while (piVar24 != piVar17);
  }
  param_1[0x1b] = param_1[0x1b] + 1;
  piVar18[5] = (int)puVar4;
  sVar1 = *(short *)(param_2 + 8);
joined_r0x0c5b3b7c:
  if (sVar1 != 0x32b) {
    return param_1;
  }
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x1b8);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar4,param_1);
    *puVar4 = 0x2cdbe978;
    *(undefined1 *)(puVar4 + 8) = 0;
    func_0x0c596e18(puVar4 + 9,0,400);
    *(undefined1 *)(puVar4 + 0x6d) = 0;
    *(undefined2 *)((int)puVar4 + 0x1b6) = 0;
  }
  piVar18 = (int *)param_1[0x1a];
  piVar24 = piVar21;
  if (piVar18 != (int *)0x0) {
    uVar14 = piVar18[4];
    piVar21 = piVar18;
    do {
      if (uVar14 < 0x2cdbc2f5) {
        if (0x2cdbc2f3 < uVar14) {
          if (*piVar24 != 0) {
            piVar18 = (int *)(*piVar24 + 0x10);
            goto LAB_0c5b3cc6;
          }
          break;
        }
        piVar18 = (int *)piVar21[1];
        piVar24 = piVar21 + 1;
      }
      else {
        piVar18 = (int *)*piVar21;
        piVar24 = piVar21;
      }
      if (piVar18 == (int *)0x0) break;
      uVar14 = piVar18[4];
      piVar21 = piVar18;
    } while( true );
  }
  piVar2 = (int *)FUN_0c9c1e5c(0x18);
  piVar18 = piVar2 + 4;
  if (piVar18 != (int *)0x0) {
    piVar2[4] = 0x2cdbc2f4;
    piVar2[5] = 0;
  }
  piVar2[2] = (int)piVar21;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar24 = (int)piVar2;
  iVar16 = *(int *)param_1[0x19];
  if (iVar16 != 0) {
    param_1[0x19] = iVar16;
    piVar2 = (int *)*piVar24;
  }
  piVar21 = (int *)param_1[0x1a];
  bVar25 = piVar21 == piVar2;
  if (bVar25) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar25) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar13;
  if (!bVar25) {
    do {
      piVar24 = (int *)piVar2[2];
      if ((char)piVar24[3] != '\0') break;
      piVar8 = (int *)piVar24[2];
      piVar15 = (int *)*piVar8;
      if (piVar24 == piVar15) {
        piVar15 = (int *)piVar8[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar24 != piVar2) {
            piVar21 = (int *)piVar24[1];
            iVar16 = *piVar21;
            piVar24[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar24;
              piVar8 = (int *)piVar24[2];
            }
            piVar21[2] = (int)piVar8;
            piVar2 = (int *)*piVar8;
            if (piVar24 == piVar2) {
              *piVar8 = (int)piVar21;
            }
            if (piVar24 != piVar2) {
              piVar8[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar24;
            piVar24[2] = (int)piVar21;
            piVar8 = (int *)piVar21[2];
            piVar24 = piVar21;
          }
          *(undefined1 *)(piVar24 + 3) = 1;
          iVar9 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar16 = *(int *)(iVar9 + 4);
          *piVar8 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar8;
          }
          piVar24 = (int *)piVar8[2];
          *(int **)(iVar9 + 8) = piVar24;
          piVar21 = (int *)*piVar24;
          if (piVar21 == piVar8) {
            *piVar24 = iVar9;
          }
          if (piVar21 != piVar8) {
            piVar24[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar8;
          piVar8[2] = iVar9;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar24 == piVar2) {
          iVar16 = piVar2[1];
          *piVar24 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar24;
            piVar8 = (int *)piVar24[2];
          }
          piVar2[2] = (int)piVar8;
          piVar21 = (int *)*piVar8;
          if (piVar24 == piVar21) {
            *piVar8 = (int)piVar2;
          }
          if (piVar24 != piVar21) {
            piVar8[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar24;
          piVar24[2] = (int)piVar2;
          piVar8 = (int *)piVar2[2];
          piVar24 = piVar2;
        }
        *(undefined1 *)(piVar24 + 3) = 1;
        piVar21 = (int *)piVar8[1];
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar16 = *piVar21;
        piVar8[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar8;
        }
        puVar23 = (undefined4 *)piVar8[2];
        piVar21[2] = (int)puVar23;
        piVar24 = (int *)*puVar23;
        if (piVar24 == piVar8) {
          *puVar23 = piVar21;
        }
        if (piVar24 != piVar8) {
          puVar23[1] = piVar21;
        }
        *piVar21 = (int)piVar8;
        piVar8[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar24 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar21 == piVar8;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar2 = piVar8;
    } while (piVar21 != piVar8);
  }
  param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b3cc6:
  piVar18[1] = (int)puVar4;
  return param_1;
}


