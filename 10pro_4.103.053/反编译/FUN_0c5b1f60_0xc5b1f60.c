// FUN_0c5b1f60 @ 0xc5b1f60  (thumb)

undefined4 * FUN_0c5b1f60(undefined4 *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int *piVar26;
  bool bVar27;
  undefined8 uVar28;
  longlong lVar29;
  
  FUN_0c5a77f0();
  puVar10 = (undefined4 *)param_1[0x17];
  puVar24 = (undefined4 *)param_1[0x18];
  *param_1 = 0x2cdbeb6c;
  if (puVar10 < puVar24) {
    puVar7 = puVar10 + 1;
    puVar25 = puVar24;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 2;
      puVar25 = (undefined4 *)param_1[0x18];
    }
    param_1[0x17] = puVar7;
    if (puVar25 <= puVar7) goto LAB_0c5b21b4;
    puVar10 = puVar10 + 2;
LAB_0c5b1f96:
    *puVar7 = 0x1e;
LAB_0c5b1f9c:
    param_1[0x17] = puVar10;
LAB_0c5b1f9e:
    iVar2 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),1);
    if (iVar2 == 0) {
LAB_0c5b2244:
      puVar22 = (undefined4 *)param_1[0x17];
      puVar7 = (undefined4 *)param_1[0x18];
      if (puVar7 <= puVar22) goto LAB_0c5b1fd2;
      if (puVar22 != (undefined4 *)0x0) {
        puVar24 = puVar22 + 1;
        goto LAB_0c5b225a;
      }
      puVar24 = (undefined4 *)0x4;
      param_1[0x17] = 4;
      if (puVar7 < (undefined4 *)0x5) goto LAB_0c5b23f0;
LAB_0c5b226a:
      puVar23 = puVar24 + 1;
LAB_0c5b226c:
      *puVar24 = 9;
LAB_0c5b2066:
      param_1[0x17] = puVar23;
      goto LAB_0c5b2068;
    }
LAB_0c5b1fac:
    puVar24 = (undefined4 *)param_1[0x17];
    puVar10 = (undefined4 *)param_1[0x18];
    if (puVar24 < puVar10) {
      puVar22 = puVar24 + 1;
      puVar7 = puVar10;
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = 0x36;
        puVar7 = (undefined4 *)param_1[0x18];
      }
      param_1[0x17] = puVar22;
      if (puVar7 <= puVar22) goto LAB_0c5b1fd2;
      puVar24 = puVar24 + 2;
LAB_0c5b225a:
      *puVar22 = 7;
      puVar7 = (undefined4 *)param_1[0x18];
      param_1[0x17] = puVar24;
      if (puVar24 < puVar7) goto LAB_0c5b226a;
    }
    else {
      puVar25 = (undefined4 *)param_1[0x16];
      iVar2 = (int)puVar24 - (int)puVar25;
      uVar16 = (iVar2 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b2bbc;
      uVar11 = (int)puVar10 - (int)puVar25 >> 2;
      if ((uint)((int)puVar10 - (int)puVar25) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b233e;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b233e;
        }
        iVar3 = 0;
        puVar7 = (undefined4 *)0x0;
      }
      else {
        iVar13 = -4;
LAB_0c5b233e:
        iVar3 = FUN_0c9c1e5c(iVar13);
        puVar24 = (undefined4 *)param_1[0x17];
        puVar25 = (undefined4 *)param_1[0x16];
        puVar10 = (undefined4 *)param_1[0x18];
        puVar7 = (undefined4 *)(iVar13 + iVar3);
      }
      puVar23 = (undefined4 *)(iVar3 + iVar2);
      if (puVar23 != (undefined4 *)0x0) {
        uVar11 = 0x36;
      }
      if (puVar23 != (undefined4 *)0x0) {
        *(uint *)(iVar3 + iVar2) = uVar11;
      }
      puVar22 = puVar23 + 1;
      puVar21 = puVar23;
      puVar5 = puVar24;
      if (puVar24 != puVar25) {
        do {
          puVar5 = puVar5 + -1;
          puVar21[-1] = *puVar5;
          puVar21 = puVar21 + -1;
        } while (puVar5 != puVar25);
        puVar21 = (undefined4 *)
                  (~((int)puVar24 + (-4 - (int)puVar25) & 0xfffffffcU ^ 3) + (int)puVar23);
      }
      param_1[0x16] = puVar21;
      param_1[0x17] = puVar22;
      param_1[0x18] = puVar7;
      if (puVar25 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar25,(int)puVar10 - (int)puVar25);
        goto LAB_0c5b2244;
      }
      if (puVar22 < puVar7) {
        puVar24 = puVar23 + 2;
        goto LAB_0c5b225a;
      }
LAB_0c5b1fd2:
      puVar10 = (undefined4 *)param_1[0x16];
      iVar2 = (int)puVar22 - (int)puVar10;
      uVar16 = (iVar2 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b2bbc;
      uVar11 = (int)puVar7 - (int)puVar10 >> 2;
      if ((uint)((int)puVar7 - (int)puVar10) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b23d0;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b23d0;
        }
        iVar3 = 0;
        puVar25 = puVar7;
        puVar7 = (undefined4 *)0x0;
      }
      else {
        iVar13 = -4;
LAB_0c5b23d0:
        iVar3 = FUN_0c9c1e5c(iVar13);
        puVar22 = (undefined4 *)param_1[0x17];
        puVar10 = (undefined4 *)param_1[0x16];
        puVar25 = (undefined4 *)param_1[0x18];
        puVar7 = (undefined4 *)(iVar3 + iVar13);
      }
      puVar23 = (undefined4 *)(iVar3 + iVar2);
      if (puVar23 != (undefined4 *)0x0) {
        uVar11 = 7;
      }
      if (puVar23 != (undefined4 *)0x0) {
        *(uint *)(iVar3 + iVar2) = uVar11;
      }
      puVar24 = puVar23 + 1;
      puVar21 = puVar23;
      puVar5 = puVar22;
      if (puVar22 != puVar10) {
        do {
          puVar20 = puVar5;
          puVar5 = puVar20 + -1;
          puVar21[-1] = *puVar5;
          puVar21 = puVar21 + -1;
        } while (puVar10 != puVar5);
        puVar21 = (undefined4 *)(~((int)puVar22 - (int)puVar20 & 0xfffffffcU ^ 3) + (int)puVar23);
      }
      param_1[0x16] = puVar21;
      param_1[0x17] = puVar24;
      param_1[0x18] = puVar7;
      if (puVar10 == (undefined4 *)0x0) {
        if (puVar24 < puVar7) {
          puVar23 = puVar23 + 2;
          goto LAB_0c5b226c;
        }
      }
      else {
        FUN_0c9c1eac(puVar10,(int)puVar25 - (int)puVar10);
        puVar24 = (undefined4 *)param_1[0x17];
        puVar7 = (undefined4 *)param_1[0x18];
        if (puVar24 < puVar7) {
          puVar23 = (undefined4 *)0x4;
          if (puVar24 != (undefined4 *)0x0) goto LAB_0c5b226a;
          goto LAB_0c5b2066;
        }
      }
    }
LAB_0c5b23f0:
    puVar10 = (undefined4 *)param_1[0x16];
    iVar2 = (int)puVar24 - (int)puVar10;
    uVar16 = (iVar2 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b2bbc;
    uVar11 = (int)puVar7 - (int)puVar10 >> 2;
    if ((uint)((int)puVar7 - (int)puVar10) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar13 = iVar2 + 4;
        goto LAB_0c5b2422;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar13 = uVar11 << 3;
        goto LAB_0c5b2422;
      }
      iVar3 = 0;
      iVar13 = 0;
    }
    else {
      iVar13 = -4;
LAB_0c5b2422:
      iVar3 = FUN_0c9c1e5c(iVar13);
      puVar24 = (undefined4 *)param_1[0x17];
      puVar10 = (undefined4 *)param_1[0x16];
      puVar7 = (undefined4 *)param_1[0x18];
      iVar13 = iVar13 + iVar3;
    }
    puVar25 = (undefined4 *)(iVar3 + iVar2);
    if (puVar25 != (undefined4 *)0x0) {
      uVar11 = 9;
    }
    if (puVar25 != (undefined4 *)0x0) {
      *(uint *)(iVar3 + iVar2) = uVar11;
    }
    puVar21 = puVar25 + 1;
    puVar5 = puVar25;
    puVar23 = puVar24;
    if (puVar24 != puVar10) {
      do {
        puVar22 = puVar23;
        puVar23 = puVar22 + -1;
        puVar5[-1] = *puVar23;
        puVar5 = puVar5 + -1;
      } while (puVar10 != puVar23);
      puVar25 = (undefined4 *)((int)puVar25 + ~((int)puVar24 - (int)puVar22 & 0xfffffffcU ^ 3));
    }
    param_1[0x16] = puVar25;
    param_1[0x17] = puVar21;
    param_1[0x18] = iVar13;
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar10,(int)puVar7 - (int)puVar10);
    }
LAB_0c5b2068:
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x2c);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,param_1);
      puVar10[9] = 0;
      *puVar10 = 0x2cdbe604;
      puVar10[8] = 0;
      puVar10[10] = 0;
    }
    piVar4 = param_1 + 0x1a;
    piVar19 = (int *)*piVar4;
    piVar8 = piVar4;
    piVar26 = piVar4;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar8 = piVar19;
        if (uVar16 < 0x2cdbc225) {
          if (0x2cdbc223 < uVar16) {
            if (*piVar26 != 0) {
              piVar19 = (int *)(*piVar26 + 0x10);
              goto LAB_0c5b24a8;
            }
            break;
          }
          piVar17 = (int *)piVar19[1];
          piVar26 = piVar19 + 1;
        }
        else {
          piVar17 = (int *)*piVar19;
          piVar26 = piVar19;
        }
        if (piVar17 == (int *)0x0) break;
        uVar16 = piVar17[4];
        piVar19 = piVar17;
      } while( true );
    }
    piVar17 = (int *)FUN_0c9c1e5c(0x18);
    piVar19 = piVar17 + 4;
    if (piVar19 != (int *)0x0) {
      piVar17[4] = 0x2cdbc224;
      piVar17[5] = 0;
    }
    piVar17[2] = (int)piVar8;
    *piVar17 = 0;
    piVar17[1] = 0;
    *piVar26 = (int)piVar17;
    iVar2 = *(int *)param_1[0x19];
    if (iVar2 != 0) {
      param_1[0x19] = iVar2;
      piVar17 = (int *)*piVar26;
    }
    piVar26 = (int *)param_1[0x1a];
    bVar27 = piVar26 == piVar17;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar17 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar8 = (int *)piVar17[2];
        if ((char)piVar8[3] != '\0') break;
        piVar18 = (int *)piVar8[2];
        piVar12 = (int *)*piVar18;
        if (piVar8 == piVar12) {
          piVar12 = (int *)piVar18[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar8 != piVar17) {
              piVar26 = (int *)piVar8[1];
              iVar2 = *piVar26;
              piVar8[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
                piVar18 = (int *)piVar8[2];
              }
              piVar26[2] = (int)piVar18;
              piVar17 = (int *)*piVar18;
              if (piVar8 == piVar17) {
                *piVar18 = (int)piVar26;
              }
              if (piVar8 != piVar17) {
                piVar18[1] = (int)piVar26;
              }
              *piVar26 = (int)piVar8;
              piVar8[2] = (int)piVar26;
              piVar18 = (int *)piVar26[2];
              piVar8 = piVar26;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar13 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar18 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
            }
            piVar26 = (int *)piVar18[2];
            *(int **)(iVar13 + 8) = piVar26;
            piVar8 = (int *)*piVar26;
            if (piVar8 == piVar18) {
              *piVar26 = iVar13;
            }
            if (piVar8 != piVar18) {
              piVar26[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar18;
            piVar18[2] = iVar13;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar8 == piVar17) {
            iVar2 = piVar17[1];
            *piVar8 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
              piVar18 = (int *)piVar8[2];
            }
            piVar17[2] = (int)piVar18;
            piVar26 = (int *)*piVar18;
            if (piVar8 == piVar26) {
              *piVar18 = (int)piVar17;
            }
            if (piVar8 != piVar26) {
              piVar18[1] = (int)piVar17;
            }
            piVar17[1] = (int)piVar8;
            piVar8[2] = (int)piVar17;
            piVar18 = (int *)piVar17[2];
            piVar8 = piVar17;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar26 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar2 = *piVar26;
          piVar18[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar18;
          }
          puVar24 = (undefined4 *)piVar18[2];
          piVar26[2] = (int)puVar24;
          piVar8 = (int *)*puVar24;
          if (piVar8 == piVar18) {
            *puVar24 = piVar26;
          }
          if (piVar8 != piVar18) {
            puVar24[1] = piVar26;
          }
          *piVar26 = (int)piVar18;
          piVar18[2] = (int)piVar26;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar26 == piVar18;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar17 = piVar18;
      } while (piVar26 != piVar18);
    }
    param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b24a8:
    piVar19[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x24);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,param_1);
      *(undefined1 *)(puVar10 + 8) = 0;
      *puVar10 = 0x2cdbe714;
    }
    piVar19 = (int *)param_1[0x1a];
    piVar8 = piVar4;
    piVar26 = piVar4;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar8 = piVar19;
        if (uVar16 < 0x2cdbc285) {
          if (0x2cdbc283 < uVar16) {
            if (*piVar26 != 0) {
              piVar19 = (int *)(*piVar26 + 0x10);
              goto LAB_0c5b25de;
            }
            break;
          }
          piVar17 = (int *)piVar19[1];
          piVar26 = piVar19 + 1;
        }
        else {
          piVar17 = (int *)*piVar19;
          piVar26 = piVar19;
        }
        if (piVar17 == (int *)0x0) break;
        uVar16 = piVar17[4];
        piVar19 = piVar17;
      } while( true );
    }
    piVar17 = (int *)FUN_0c9c1e5c(0x18);
    piVar19 = piVar17 + 4;
    if (piVar19 != (int *)0x0) {
      piVar17[4] = 0x2cdbc284;
      piVar17[5] = 0;
    }
    piVar17[2] = (int)piVar8;
    *piVar17 = 0;
    piVar17[1] = 0;
    *piVar26 = (int)piVar17;
    iVar2 = *(int *)param_1[0x19];
    if (iVar2 != 0) {
      param_1[0x19] = iVar2;
      piVar17 = (int *)*piVar26;
    }
    piVar26 = (int *)param_1[0x1a];
    bVar27 = piVar26 == piVar17;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar17 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar8 = (int *)piVar17[2];
        if ((char)piVar8[3] != '\0') break;
        piVar18 = (int *)piVar8[2];
        piVar12 = (int *)*piVar18;
        if (piVar8 == piVar12) {
          piVar12 = (int *)piVar18[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar8 != piVar17) {
              piVar26 = (int *)piVar8[1];
              iVar2 = *piVar26;
              piVar8[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
                piVar18 = (int *)piVar8[2];
              }
              piVar26[2] = (int)piVar18;
              piVar17 = (int *)*piVar18;
              if (piVar8 == piVar17) {
                *piVar18 = (int)piVar26;
              }
              if (piVar8 != piVar17) {
                piVar18[1] = (int)piVar26;
              }
              *piVar26 = (int)piVar8;
              piVar8[2] = (int)piVar26;
              piVar18 = (int *)piVar26[2];
              piVar8 = piVar26;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar13 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar18 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
            }
            piVar26 = (int *)piVar18[2];
            *(int **)(iVar13 + 8) = piVar26;
            piVar8 = (int *)*piVar26;
            if (piVar8 == piVar18) {
              *piVar26 = iVar13;
            }
            if (piVar8 != piVar18) {
              piVar26[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar18;
            piVar18[2] = iVar13;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar8 == piVar17) {
            iVar2 = piVar17[1];
            *piVar8 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
              piVar18 = (int *)piVar8[2];
            }
            piVar17[2] = (int)piVar18;
            piVar26 = (int *)*piVar18;
            if (piVar8 == piVar26) {
              *piVar18 = (int)piVar17;
            }
            if (piVar8 != piVar26) {
              piVar18[1] = (int)piVar17;
            }
            piVar17[1] = (int)piVar8;
            piVar8[2] = (int)piVar17;
            piVar18 = (int *)piVar17[2];
            piVar8 = piVar17;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar26 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar2 = *piVar26;
          piVar18[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar18;
          }
          puVar24 = (undefined4 *)piVar18[2];
          piVar26[2] = (int)puVar24;
          piVar8 = (int *)*puVar24;
          if (piVar8 == piVar18) {
            *puVar24 = piVar26;
          }
          if (piVar8 != piVar18) {
            puVar24[1] = piVar26;
          }
          *piVar26 = (int)piVar18;
          piVar18[2] = (int)piVar26;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar26 == piVar18;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar17 = piVar18;
      } while (piVar26 != piVar18);
    }
    param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b25de:
    piVar19[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,param_1);
      *puVar10 = 0x2cdbe758;
    }
    piVar19 = (int *)param_1[0x1a];
    piVar8 = piVar4;
    piVar26 = piVar4;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar8 = piVar19;
        if (uVar16 < 0x2cdbc28d) {
          if (0x2cdbc28b < uVar16) {
            if (*piVar26 != 0) {
              piVar19 = (int *)(*piVar26 + 0x10);
              goto LAB_0c5b2724;
            }
            break;
          }
          piVar17 = (int *)piVar19[1];
          piVar26 = piVar19 + 1;
        }
        else {
          piVar17 = (int *)*piVar19;
          piVar26 = piVar19;
        }
        if (piVar17 == (int *)0x0) break;
        uVar16 = piVar17[4];
        piVar19 = piVar17;
      } while( true );
    }
    piVar17 = (int *)FUN_0c9c1e5c(0x18);
    piVar19 = piVar17 + 4;
    if (piVar19 != (int *)0x0) {
      piVar17[4] = 0x2cdbc28c;
      piVar17[5] = 0;
    }
    piVar17[2] = (int)piVar8;
    *piVar17 = 0;
    piVar17[1] = 0;
    *piVar26 = (int)piVar17;
    iVar2 = *(int *)param_1[0x19];
    if (iVar2 != 0) {
      param_1[0x19] = iVar2;
      piVar17 = (int *)*piVar26;
    }
    piVar26 = (int *)param_1[0x1a];
    bVar27 = piVar26 == piVar17;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar17 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar8 = (int *)piVar17[2];
        if ((char)piVar8[3] != '\0') break;
        piVar18 = (int *)piVar8[2];
        piVar12 = (int *)*piVar18;
        if (piVar8 == piVar12) {
          piVar12 = (int *)piVar18[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar8 != piVar17) {
              piVar26 = (int *)piVar8[1];
              iVar2 = *piVar26;
              piVar8[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
                piVar18 = (int *)piVar8[2];
              }
              piVar26[2] = (int)piVar18;
              piVar17 = (int *)*piVar18;
              if (piVar8 == piVar17) {
                *piVar18 = (int)piVar26;
              }
              if (piVar8 != piVar17) {
                piVar18[1] = (int)piVar26;
              }
              *piVar26 = (int)piVar8;
              piVar8[2] = (int)piVar26;
              piVar18 = (int *)piVar26[2];
              piVar8 = piVar26;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar13 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar18 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
            }
            piVar26 = (int *)piVar18[2];
            *(int **)(iVar13 + 8) = piVar26;
            piVar8 = (int *)*piVar26;
            if (piVar8 == piVar18) {
              *piVar26 = iVar13;
            }
            if (piVar8 != piVar18) {
              piVar26[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar18;
            piVar18[2] = iVar13;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar8 == piVar17) {
            iVar2 = piVar17[1];
            *piVar8 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
              piVar18 = (int *)piVar8[2];
            }
            piVar17[2] = (int)piVar18;
            piVar26 = (int *)*piVar18;
            if (piVar8 == piVar26) {
              *piVar18 = (int)piVar17;
            }
            if (piVar8 != piVar26) {
              piVar18[1] = (int)piVar17;
            }
            piVar17[1] = (int)piVar8;
            piVar8[2] = (int)piVar17;
            piVar18 = (int *)piVar17[2];
            piVar8 = piVar17;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar26 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar2 = *piVar26;
          piVar18[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar18;
          }
          puVar24 = (undefined4 *)piVar18[2];
          piVar26[2] = (int)puVar24;
          piVar8 = (int *)*puVar24;
          if (piVar8 == piVar18) {
            *puVar24 = piVar26;
          }
          if (piVar8 != piVar18) {
            puVar24[1] = piVar26;
          }
          *piVar26 = (int)piVar18;
          piVar18[2] = (int)piVar26;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar26 == piVar18;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar17 = piVar18;
      } while (piVar26 != piVar18);
    }
    param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b2724:
    piVar19[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,param_1);
      *(undefined1 *)(puVar10 + 6) = 0;
      *puVar10 = 0x2cdbe79c;
    }
    piVar19 = (int *)param_1[0x1a];
    piVar8 = piVar4;
    piVar26 = piVar4;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar8 = piVar19;
        if (uVar16 < 0x2cdbc295) {
          if (0x2cdbc293 < uVar16) {
            if (*piVar26 != 0) {
              piVar19 = (int *)(*piVar26 + 0x10);
              goto LAB_0c5b285a;
            }
            break;
          }
          piVar17 = (int *)piVar19[1];
          piVar26 = piVar19 + 1;
        }
        else {
          piVar17 = (int *)*piVar19;
          piVar26 = piVar19;
        }
        if (piVar17 == (int *)0x0) break;
        uVar16 = piVar17[4];
        piVar19 = piVar17;
      } while( true );
    }
    piVar17 = (int *)FUN_0c9c1e5c(0x18);
    piVar19 = piVar17 + 4;
    if (piVar19 != (int *)0x0) {
      piVar17[4] = 0x2cdbc294;
      piVar17[5] = 0;
    }
    piVar17[2] = (int)piVar8;
    *piVar17 = 0;
    piVar17[1] = 0;
    *piVar26 = (int)piVar17;
    iVar2 = *(int *)param_1[0x19];
    if (iVar2 != 0) {
      param_1[0x19] = iVar2;
      piVar17 = (int *)*piVar26;
    }
    piVar26 = (int *)param_1[0x1a];
    bVar27 = piVar26 == piVar17;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar17 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar8 = (int *)piVar17[2];
        if ((char)piVar8[3] != '\0') break;
        piVar18 = (int *)piVar8[2];
        piVar12 = (int *)*piVar18;
        if (piVar8 == piVar12) {
          piVar12 = (int *)piVar18[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar8 != piVar17) {
              piVar26 = (int *)piVar8[1];
              iVar2 = *piVar26;
              piVar8[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
                piVar18 = (int *)piVar8[2];
              }
              piVar26[2] = (int)piVar18;
              piVar17 = (int *)*piVar18;
              if (piVar8 == piVar17) {
                *piVar18 = (int)piVar26;
              }
              if (piVar8 != piVar17) {
                piVar18[1] = (int)piVar26;
              }
              *piVar26 = (int)piVar8;
              piVar8[2] = (int)piVar26;
              piVar18 = (int *)piVar26[2];
              piVar8 = piVar26;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar13 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar18 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
            }
            piVar26 = (int *)piVar18[2];
            *(int **)(iVar13 + 8) = piVar26;
            piVar8 = (int *)*piVar26;
            if (piVar8 == piVar18) {
              *piVar26 = iVar13;
            }
            if (piVar8 != piVar18) {
              piVar26[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar18;
            piVar18[2] = iVar13;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar8 == piVar17) {
            iVar2 = piVar17[1];
            *piVar8 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
              piVar18 = (int *)piVar8[2];
            }
            piVar17[2] = (int)piVar18;
            piVar26 = (int *)*piVar18;
            if (piVar8 == piVar26) {
              *piVar18 = (int)piVar17;
            }
            if (piVar8 != piVar26) {
              piVar18[1] = (int)piVar17;
            }
            piVar17[1] = (int)piVar8;
            piVar8[2] = (int)piVar17;
            piVar18 = (int *)piVar17[2];
            piVar8 = piVar17;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar26 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar2 = *piVar26;
          piVar18[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar18;
          }
          puVar24 = (undefined4 *)piVar18[2];
          piVar26[2] = (int)puVar24;
          piVar8 = (int *)*puVar24;
          if (piVar8 == piVar18) {
            *puVar24 = piVar26;
          }
          if (piVar8 != piVar18) {
            puVar24[1] = piVar26;
          }
          *piVar26 = (int)piVar18;
          piVar18[2] = (int)piVar26;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar26 == piVar18;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar17 = piVar18;
      } while (piVar26 != piVar18);
    }
    param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b285a:
    piVar19[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,param_1);
      *puVar10 = 0x2cdbe8f0;
    }
    piVar19 = (int *)param_1[0x1a];
    piVar26 = piVar4;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      piVar4 = piVar19;
      do {
        if (uVar16 < 0x2cdbc255) {
          if (0x2cdbc253 < uVar16) {
            if (*piVar26 != 0) {
              *(undefined4 **)(*piVar26 + 0x14) = puVar10;
              return param_1;
            }
            break;
          }
          piVar19 = (int *)piVar4[1];
          piVar26 = piVar4 + 1;
        }
        else {
          piVar19 = (int *)*piVar4;
          piVar26 = piVar4;
        }
        if (piVar19 == (int *)0x0) break;
        uVar16 = piVar19[4];
        piVar4 = piVar19;
      } while( true );
    }
    piVar19 = (int *)FUN_0c9c1e5c(0x18);
    if (piVar19 != (int *)0xfffffff0) {
      piVar19[4] = 0x2cdbc254;
      piVar19[5] = 0;
    }
    piVar19[2] = (int)piVar4;
    *piVar19 = 0;
    piVar19[1] = 0;
    *piVar26 = (int)piVar19;
    iVar2 = *(int *)param_1[0x19];
    piVar4 = piVar19;
    if (iVar2 != 0) {
      param_1[0x19] = iVar2;
      piVar4 = (int *)*piVar26;
    }
    piVar26 = (int *)param_1[0x1a];
    bVar27 = piVar26 == piVar4;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar8 = (int *)piVar4[2];
        if ((char)piVar8[3] != '\0') break;
        piVar12 = (int *)piVar8[2];
        piVar17 = (int *)*piVar12;
        if (piVar8 == piVar17) {
          iVar2 = piVar12[1];
          if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
            if ((int *)*piVar8 != piVar4) {
              piVar4 = (int *)piVar8[1];
              iVar2 = *piVar4;
              piVar8[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
                piVar12 = (int *)piVar8[2];
              }
              piVar4[2] = (int)piVar12;
              piVar26 = (int *)*piVar12;
              if (piVar8 == piVar26) {
                *piVar12 = (int)piVar4;
              }
              if (piVar8 != piVar26) {
                piVar12[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar8;
              piVar8[2] = (int)piVar4;
              piVar12 = (int *)piVar4[2];
              piVar8 = piVar4;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar12 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
            }
            piVar26 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar26;
            piVar4 = (int *)*piVar26;
            if (piVar4 == piVar12) {
              *piVar26 = iVar13;
            }
            if (piVar4 != piVar12) {
              piVar26[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar26 == piVar12;
          *(undefined1 *)(iVar2 + 0xc) = 1;
        }
        else {
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar8 == piVar4) {
              iVar2 = piVar4[1];
              *piVar8 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
                piVar12 = (int *)piVar8[2];
              }
              piVar4[2] = (int)piVar12;
              piVar26 = (int *)*piVar12;
              if (piVar8 == piVar26) {
                *piVar12 = (int)piVar4;
              }
              if (piVar8 != piVar26) {
                piVar12[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar8;
              piVar8[2] = (int)piVar4;
              piVar12 = (int *)piVar4[2];
              piVar8 = piVar4;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            piVar4 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar2 = *piVar4;
            piVar12[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
            }
            puVar24 = (undefined4 *)piVar12[2];
            piVar4[2] = (int)puVar24;
            piVar26 = (int *)*puVar24;
            if (piVar26 == piVar12) {
              *puVar24 = piVar4;
            }
            if (piVar26 != piVar12) {
              puVar24[1] = piVar4;
            }
            *piVar4 = (int)piVar12;
            piVar12[2] = (int)piVar4;
            break;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar26 == piVar12;
          *(undefined1 *)(piVar17 + 3) = 1;
        }
        piVar4 = piVar12;
      } while (piVar26 != piVar12);
    }
    param_1[0x1b] = param_1[0x1b] + 1;
    piVar19[5] = (int)puVar10;
    return param_1;
  }
  puVar23 = (undefined4 *)param_1[0x16];
  iVar2 = (int)puVar10 - (int)puVar23;
  uVar16 = (iVar2 >> 2) + 1;
  if (uVar16 < 0x40000000) {
    uVar11 = (int)puVar24 - (int)puVar23 >> 2;
    if ((uint)((int)puVar24 - (int)puVar23) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar13 = iVar2 + 4;
        goto LAB_0c5b23b8;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar13 = uVar11 << 3;
        goto LAB_0c5b23b8;
      }
      lVar29 = (ulonglong)uVar11 << 0x20;
      puVar25 = (undefined4 *)0x0;
    }
    else {
      iVar13 = -4;
LAB_0c5b23b8:
      lVar29 = FUN_0c9c1e5c(iVar13);
      puVar10 = (undefined4 *)param_1[0x17];
      puVar23 = (undefined4 *)param_1[0x16];
      puVar24 = (undefined4 *)param_1[0x18];
      puVar25 = (undefined4 *)((int)lVar29 + iVar13);
    }
    uVar9 = (undefined4)((ulonglong)lVar29 >> 0x20);
    puVar5 = (undefined4 *)((int)lVar29 + iVar2);
    if (puVar5 != (undefined4 *)0x0) {
      uVar9 = 2;
    }
    if (puVar5 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar29 + iVar2) = uVar9;
    }
    puVar7 = puVar5 + 1;
    puVar22 = puVar5;
    puVar21 = puVar10;
    if (puVar10 != puVar23) {
      do {
        puVar21 = puVar21 + -1;
        puVar22[-1] = *puVar21;
        puVar22 = puVar22 + -1;
      } while (puVar21 != puVar23);
      puVar22 = (undefined4 *)
                (~((int)puVar10 + (-4 - (int)puVar23) & 0xfffffffcU ^ 3) + (int)puVar5);
    }
    param_1[0x16] = puVar22;
    param_1[0x17] = puVar7;
    param_1[0x18] = puVar25;
    if (puVar23 == (undefined4 *)0x0) {
      if (puVar7 < puVar25) {
        puVar10 = puVar5 + 2;
        goto LAB_0c5b1f96;
      }
    }
    else {
      FUN_0c9c1eac(puVar23,(int)puVar24 - (int)puVar23);
      puVar7 = (undefined4 *)param_1[0x17];
      puVar25 = (undefined4 *)param_1[0x18];
      if (puVar7 < puVar25) {
        puVar10 = (undefined4 *)0x4;
        if (puVar7 != (undefined4 *)0x0) {
          puVar10 = puVar7 + 1;
          goto LAB_0c5b1f96;
        }
        goto LAB_0c5b1f9c;
      }
    }
LAB_0c5b21b4:
    puVar10 = (undefined4 *)param_1[0x16];
    iVar2 = (int)puVar7 - (int)puVar10;
    uVar16 = (iVar2 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar11 = (int)puVar25 - (int)puVar10 >> 2;
      if ((uint)((int)puVar25 - (int)puVar10) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b239e;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b239e;
        }
        iVar3 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -4;
LAB_0c5b239e:
        iVar3 = FUN_0c9c1e5c(iVar13);
        puVar7 = (undefined4 *)param_1[0x17];
        puVar10 = (undefined4 *)param_1[0x16];
        puVar25 = (undefined4 *)param_1[0x18];
        iVar13 = iVar13 + iVar3;
      }
      puVar24 = (undefined4 *)(iVar3 + iVar2);
      if (puVar24 != (undefined4 *)0x0) {
        uVar11 = 0x1e;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar3 + iVar2) = uVar11;
      }
      puVar21 = puVar24 + 1;
      puVar5 = puVar24;
      puVar23 = puVar7;
      if (puVar7 != puVar10) {
        do {
          puVar22 = puVar23;
          puVar23 = puVar22 + -1;
          puVar5[-1] = *puVar23;
          puVar5 = puVar5 + -1;
        } while (puVar10 != puVar23);
        puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar7 - (int)puVar22 & 0xfffffffcU ^ 3));
      }
      param_1[0x16] = puVar24;
      param_1[0x17] = puVar21;
      param_1[0x18] = iVar13;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c5b1f9e;
      FUN_0c9c1eac(puVar10,(int)puVar25 - (int)puVar10);
      iVar2 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),1);
      if (iVar2 != 0) goto LAB_0c5b1fac;
      goto LAB_0c5b2244;
    }
  }
LAB_0c5b2bbc:
  puVar10 = (undefined4 *)FUN_0ca47fd4();
  FUN_0c5a77f0();
  puVar25 = (undefined4 *)puVar10[0x17];
  puVar24 = (undefined4 *)puVar10[0x18];
  *puVar10 = 0x2cdbebb4;
  if (puVar25 < puVar24) {
    puVar20 = puVar25 + 1;
    puVar23 = puVar24;
    if (puVar25 != (undefined4 *)0x0) {
      *puVar25 = 0x22;
      puVar23 = (undefined4 *)puVar10[0x18];
    }
    puVar10[0x17] = puVar20;
    if (puVar23 <= puVar20) goto LAB_0c5b2c7c;
    puVar25 = puVar25 + 2;
LAB_0c5b2bf0:
    *puVar20 = 0x1e;
LAB_0c5b2bf6:
    puVar10[0x17] = puVar25;
LAB_0c5b2bf8:
    puVar24 = (undefined4 *)FUN_0c9c1e5c(0x44);
    if (puVar24 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar24,puVar10);
      puVar24[0xe] = 0;
      puVar24[0xf] = 0x7fffffff;
      *puVar24 = 0x2cdbe7e0;
      puVar24[0xb] = 0;
      puVar24[0xd] = 0;
      puVar24[0x10] = 0;
      *(undefined1 *)(puVar24 + 8) = 3;
      puVar24[9] = 0;
      *(undefined2 *)(puVar24 + 10) = 0;
      puVar24[0xc] = 0;
    }
    piVar4 = puVar10 + 0x1a;
    piVar19 = (int *)*piVar4;
    piVar8 = piVar4;
    piVar26 = piVar4;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar8 = piVar19;
        if (uVar16 < 0x2cdbc26d) {
          if (0x2cdbc26b < uVar16) {
            if (*piVar26 != 0) {
              *(undefined4 **)(*piVar26 + 0x14) = puVar24;
              puVar24 = (undefined4 *)puVar10[0x17];
              puVar25 = (undefined4 *)puVar10[0x18];
              if (puVar24 < puVar25) goto LAB_0c5b2f40;
              goto LAB_0c5b2e92;
            }
            break;
          }
          piVar17 = (int *)piVar19[1];
          piVar26 = piVar19 + 1;
        }
        else {
          piVar17 = (int *)*piVar19;
          piVar26 = piVar19;
        }
        if (piVar17 == (int *)0x0) break;
        uVar16 = piVar17[4];
        piVar19 = piVar17;
      } while( true );
    }
    piVar19 = (int *)FUN_0c9c1e5c(0x18);
    if (piVar19 != (int *)0xfffffff0) {
      piVar19[4] = 0x2cdbc26c;
      piVar19[5] = 0;
    }
    piVar19[2] = (int)piVar8;
    *piVar19 = 0;
    piVar19[1] = 0;
    *piVar26 = (int)piVar19;
    iVar2 = *(int *)puVar10[0x19];
    piVar8 = piVar19;
    if (iVar2 != 0) {
      puVar10[0x19] = iVar2;
      piVar8 = (int *)*piVar26;
    }
    piVar26 = (int *)puVar10[0x1a];
    bVar27 = piVar26 == piVar8;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar17 = (int *)piVar8[2];
        if ((char)piVar17[3] != '\0') break;
        piVar18 = (int *)piVar17[2];
        piVar12 = (int *)*piVar18;
        if (piVar17 == piVar12) {
          piVar12 = (int *)piVar18[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar17 != piVar8) {
              piVar26 = (int *)piVar17[1];
              iVar2 = *piVar26;
              piVar17[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar17;
                piVar18 = (int *)piVar17[2];
              }
              piVar26[2] = (int)piVar18;
              piVar8 = (int *)*piVar18;
              if (piVar17 == piVar8) {
                *piVar18 = (int)piVar26;
              }
              if (piVar17 != piVar8) {
                piVar18[1] = (int)piVar26;
              }
              *piVar26 = (int)piVar17;
              piVar17[2] = (int)piVar26;
              piVar18 = (int *)piVar26[2];
              piVar17 = piVar26;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar13 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar18 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
            }
            piVar26 = (int *)piVar18[2];
            *(int **)(iVar13 + 8) = piVar26;
            piVar8 = (int *)*piVar26;
            if (piVar8 == piVar18) {
              *piVar26 = iVar13;
            }
            if (piVar8 != piVar18) {
              piVar26[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar18;
            piVar18[2] = iVar13;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar17 == piVar8) {
            iVar2 = piVar8[1];
            *piVar17 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
              piVar18 = (int *)piVar17[2];
            }
            piVar8[2] = (int)piVar18;
            piVar26 = (int *)*piVar18;
            if (piVar17 == piVar26) {
              *piVar18 = (int)piVar8;
            }
            if (piVar17 != piVar26) {
              piVar18[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar17;
            piVar17[2] = (int)piVar8;
            piVar18 = (int *)piVar8[2];
            piVar17 = piVar8;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar26 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar2 = *piVar26;
          piVar18[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar18;
          }
          puVar25 = (undefined4 *)piVar18[2];
          piVar26[2] = (int)puVar25;
          piVar8 = (int *)*puVar25;
          if (piVar8 == piVar18) {
            *puVar25 = piVar26;
          }
          if (piVar8 != piVar18) {
            puVar25[1] = piVar26;
          }
          *piVar26 = (int)piVar18;
          piVar18[2] = (int)piVar26;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar26 == piVar18;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar8 = piVar18;
      } while (piVar26 != piVar18);
    }
    puVar10[0x1b] = puVar10[0x1b] + 1;
    piVar19[5] = (int)puVar24;
    puVar24 = (undefined4 *)puVar10[0x17];
    puVar25 = (undefined4 *)puVar10[0x18];
    if (puVar24 < puVar25) {
LAB_0c5b2f40:
      puVar23 = puVar24 + 1;
      puVar7 = puVar25;
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = 7;
        puVar7 = (undefined4 *)puVar10[0x18];
      }
      puVar10[0x17] = puVar23;
      if (puVar23 < puVar7) {
        puVar24 = puVar24 + 2;
LAB_0c5b2f5e:
        *puVar23 = 9;
LAB_0c5b2f62:
        puVar10[0x17] = puVar24;
        goto LAB_0c5b2f64;
      }
    }
    else {
LAB_0c5b2e92:
      puVar5 = (undefined4 *)puVar10[0x16];
      iVar2 = (int)puVar24 - (int)puVar5;
      uVar16 = (iVar2 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b3420;
      uVar11 = (int)puVar25 - (int)puVar5 >> 2;
      if ((uint)((int)puVar25 - (int)puVar5) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b3266;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b3266;
        }
        iVar3 = 0;
        puVar7 = (undefined4 *)0x0;
      }
      else {
        iVar13 = -4;
LAB_0c5b3266:
        iVar3 = FUN_0c9c1e5c(iVar13);
        puVar24 = (undefined4 *)puVar10[0x17];
        puVar5 = (undefined4 *)puVar10[0x16];
        puVar25 = (undefined4 *)puVar10[0x18];
        puVar7 = (undefined4 *)(iVar3 + iVar13);
      }
      puVar21 = (undefined4 *)(iVar3 + iVar2);
      if (puVar21 != (undefined4 *)0x0) {
        uVar11 = 7;
      }
      if (puVar21 != (undefined4 *)0x0) {
        *(uint *)(iVar3 + iVar2) = uVar11;
      }
      puVar23 = puVar21 + 1;
      puVar20 = puVar21;
      puVar22 = puVar24;
      if (puVar24 != puVar5) {
        do {
          puVar22 = puVar22 + -1;
          puVar20[-1] = *puVar22;
          puVar20 = puVar20 + -1;
        } while (puVar22 != puVar5);
        puVar20 = (undefined4 *)
                  (~((int)puVar24 + (-4 - (int)puVar5) & 0xfffffffcU ^ 3) + (int)puVar21);
      }
      puVar10[0x16] = puVar20;
      puVar10[0x17] = puVar23;
      puVar10[0x18] = puVar7;
      if (puVar5 == (undefined4 *)0x0) {
        if (puVar23 < puVar7) {
          puVar24 = puVar21 + 2;
          goto LAB_0c5b2f5e;
        }
      }
      else {
        FUN_0c9c1eac(puVar5,(int)puVar25 - (int)puVar5);
        puVar23 = (undefined4 *)puVar10[0x17];
        puVar7 = (undefined4 *)puVar10[0x18];
        if (puVar23 < puVar7) {
          puVar24 = (undefined4 *)0x4;
          if (puVar23 != (undefined4 *)0x0) {
            puVar24 = puVar23 + 1;
            goto LAB_0c5b2f5e;
          }
          goto LAB_0c5b2f62;
        }
      }
    }
    puVar24 = (undefined4 *)puVar10[0x16];
    iVar2 = (int)puVar23 - (int)puVar24;
    uVar16 = (iVar2 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar11 = (int)puVar7 - (int)puVar24 >> 2;
      if ((uint)((int)puVar7 - (int)puVar24) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b324e;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b324e;
        }
        iVar3 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -4;
LAB_0c5b324e:
        iVar3 = FUN_0c9c1e5c(iVar13);
        puVar23 = (undefined4 *)puVar10[0x17];
        puVar24 = (undefined4 *)puVar10[0x16];
        puVar7 = (undefined4 *)puVar10[0x18];
        iVar13 = iVar13 + iVar3;
      }
      puVar25 = (undefined4 *)(iVar3 + iVar2);
      if (puVar25 != (undefined4 *)0x0) {
        uVar11 = 9;
      }
      if (puVar25 != (undefined4 *)0x0) {
        *(uint *)(iVar3 + iVar2) = uVar11;
      }
      puVar22 = puVar25 + 1;
      puVar21 = puVar25;
      puVar5 = puVar23;
      if (puVar23 != puVar24) {
        do {
          puVar5 = puVar5 + -1;
          puVar21[-1] = *puVar5;
          puVar21 = puVar21 + -1;
        } while (puVar5 != puVar24);
        puVar25 = (undefined4 *)
                  ((int)puVar25 + ~((int)puVar23 + (-4 - (int)puVar24) & 0xfffffffcU ^ 3));
      }
      puVar10[0x16] = puVar25;
      puVar10[0x17] = puVar22;
      puVar10[0x18] = iVar13;
      if (puVar24 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar24,(int)puVar7 - (int)puVar24);
      }
LAB_0c5b2f64:
      puVar24 = (undefined4 *)FUN_0c9c1e5c(0x2c);
      if (puVar24 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar24,puVar10);
        puVar24[9] = 0;
        *puVar24 = 0x2cdbe604;
        puVar24[8] = 0;
        puVar24[10] = 0;
      }
      piVar19 = (int *)puVar10[0x1a];
      piVar8 = piVar4;
      piVar26 = piVar4;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        do {
          piVar8 = piVar19;
          if (uVar16 < 0x2cdbc225) {
            if (0x2cdbc223 < uVar16) {
              if (*piVar26 != 0) {
                piVar19 = (int *)(*piVar26 + 0x10);
                goto LAB_0c5b3132;
              }
              break;
            }
            piVar17 = (int *)piVar19[1];
            piVar26 = piVar19 + 1;
          }
          else {
            piVar17 = (int *)*piVar19;
            piVar26 = piVar19;
          }
          if (piVar17 == (int *)0x0) break;
          uVar16 = piVar17[4];
          piVar19 = piVar17;
        } while( true );
      }
      piVar17 = (int *)FUN_0c9c1e5c(0x18);
      piVar19 = piVar17 + 4;
      if (piVar19 != (int *)0x0) {
        piVar17[4] = 0x2cdbc224;
        piVar17[5] = 0;
      }
      piVar17[2] = (int)piVar8;
      *piVar17 = 0;
      piVar17[1] = 0;
      *piVar26 = (int)piVar17;
      iVar2 = *(int *)puVar10[0x19];
      if (iVar2 != 0) {
        puVar10[0x19] = iVar2;
        piVar17 = (int *)*piVar26;
      }
      piVar26 = (int *)puVar10[0x1a];
      bVar27 = piVar26 == piVar17;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar17 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar8 = (int *)piVar17[2];
          if ((char)piVar8[3] != '\0') break;
          piVar18 = (int *)piVar8[2];
          piVar12 = (int *)*piVar18;
          if (piVar8 == piVar12) {
            piVar12 = (int *)piVar18[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if ((int *)*piVar8 != piVar17) {
                piVar26 = (int *)piVar8[1];
                iVar2 = *piVar26;
                piVar8[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar8;
                  piVar18 = (int *)piVar8[2];
                }
                piVar26[2] = (int)piVar18;
                piVar17 = (int *)*piVar18;
                if (piVar8 == piVar17) {
                  *piVar18 = (int)piVar26;
                }
                if (piVar8 != piVar17) {
                  piVar18[1] = (int)piVar26;
                }
                *piVar26 = (int)piVar8;
                piVar8[2] = (int)piVar26;
                piVar18 = (int *)piVar26[2];
                piVar8 = piVar26;
              }
              *(undefined1 *)(piVar8 + 3) = 1;
              iVar13 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar18 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
              }
              piVar26 = (int *)piVar18[2];
              *(int **)(iVar13 + 8) = piVar26;
              piVar8 = (int *)*piVar26;
              if (piVar8 == piVar18) {
                *piVar26 = iVar13;
              }
              if (piVar8 != piVar18) {
                piVar26[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar18;
              piVar18[2] = iVar13;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar8 == piVar17) {
              iVar2 = piVar17[1];
              *piVar8 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
                piVar18 = (int *)piVar8[2];
              }
              piVar17[2] = (int)piVar18;
              piVar26 = (int *)*piVar18;
              if (piVar8 == piVar26) {
                *piVar18 = (int)piVar17;
              }
              if (piVar8 != piVar26) {
                piVar18[1] = (int)piVar17;
              }
              piVar17[1] = (int)piVar8;
              piVar8[2] = (int)piVar17;
              piVar18 = (int *)piVar17[2];
              piVar8 = piVar17;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            piVar26 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar2 = *piVar26;
            piVar18[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
            }
            puVar25 = (undefined4 *)piVar18[2];
            piVar26[2] = (int)puVar25;
            piVar8 = (int *)*puVar25;
            if (piVar8 == piVar18) {
              *puVar25 = piVar26;
            }
            if (piVar8 != piVar18) {
              puVar25[1] = piVar26;
            }
            *piVar26 = (int)piVar18;
            piVar18[2] = (int)piVar26;
            break;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar26 == piVar18;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar17 = piVar18;
        } while (piVar26 != piVar18);
      }
      puVar10[0x1b] = puVar10[0x1b] + 1;
LAB_0c5b3132:
      piVar19[1] = (int)puVar24;
      puVar24 = (undefined4 *)FUN_0c9c1e5c(0x20);
      if (puVar24 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar24,puVar10);
        *puVar24 = 0x2cdbe8f0;
      }
      piVar19 = (int *)puVar10[0x1a];
      piVar26 = piVar4;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        piVar4 = piVar19;
        do {
          if (uVar16 < 0x2cdbc255) {
            if (0x2cdbc253 < uVar16) {
              if (*piVar26 != 0) {
                *(undefined4 **)(*piVar26 + 0x14) = puVar24;
                return puVar10;
              }
              break;
            }
            piVar19 = (int *)piVar4[1];
            piVar26 = piVar4 + 1;
          }
          else {
            piVar19 = (int *)*piVar4;
            piVar26 = piVar4;
          }
          if (piVar19 == (int *)0x0) break;
          uVar16 = piVar19[4];
          piVar4 = piVar19;
        } while( true );
      }
      piVar19 = (int *)FUN_0c9c1e5c(0x18);
      if (piVar19 != (int *)0xfffffff0) {
        piVar19[4] = 0x2cdbc254;
        piVar19[5] = 0;
      }
      piVar19[2] = (int)piVar4;
      *piVar19 = 0;
      piVar19[1] = 0;
      *piVar26 = (int)piVar19;
      iVar2 = *(int *)puVar10[0x19];
      piVar4 = piVar19;
      if (iVar2 != 0) {
        puVar10[0x19] = iVar2;
        piVar4 = (int *)*piVar26;
      }
      piVar26 = (int *)puVar10[0x1a];
      bVar27 = piVar26 == piVar4;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar8 = (int *)piVar4[2];
          if ((char)piVar8[3] != '\0') break;
          piVar12 = (int *)piVar8[2];
          piVar17 = (int *)*piVar12;
          if (piVar8 == piVar17) {
            iVar2 = piVar12[1];
            if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
              if ((int *)*piVar8 != piVar4) {
                piVar4 = (int *)piVar8[1];
                iVar2 = *piVar4;
                piVar8[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar8;
                  piVar12 = (int *)piVar8[2];
                }
                piVar4[2] = (int)piVar12;
                piVar26 = (int *)*piVar12;
                if (piVar8 == piVar26) {
                  *piVar12 = (int)piVar4;
                }
                if (piVar8 != piVar26) {
                  piVar12[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar8;
                piVar8[2] = (int)piVar4;
                piVar12 = (int *)piVar4[2];
                piVar8 = piVar4;
              }
              *(undefined1 *)(piVar8 + 3) = 1;
              iVar13 = *piVar12;
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar12 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
              }
              piVar26 = (int *)piVar12[2];
              *(int **)(iVar13 + 8) = piVar26;
              piVar4 = (int *)*piVar26;
              if (piVar4 == piVar12) {
                *piVar26 = iVar13;
              }
              if (piVar4 != piVar12) {
                piVar26[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar12;
              piVar12[2] = iVar13;
              break;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            *(bool *)(piVar12 + 3) = piVar26 == piVar12;
            *(undefined1 *)(iVar2 + 0xc) = 1;
          }
          else {
            if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
              if ((int *)*piVar8 == piVar4) {
                iVar2 = piVar4[1];
                *piVar8 = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar8;
                  piVar12 = (int *)piVar8[2];
                }
                piVar4[2] = (int)piVar12;
                piVar26 = (int *)*piVar12;
                if (piVar8 == piVar26) {
                  *piVar12 = (int)piVar4;
                }
                if (piVar8 != piVar26) {
                  piVar12[1] = (int)piVar4;
                }
                piVar4[1] = (int)piVar8;
                piVar8[2] = (int)piVar4;
                piVar12 = (int *)piVar4[2];
                piVar8 = piVar4;
              }
              *(undefined1 *)(piVar8 + 3) = 1;
              piVar4 = (int *)piVar12[1];
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar2 = *piVar4;
              piVar12[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
              }
              puVar25 = (undefined4 *)piVar12[2];
              piVar4[2] = (int)puVar25;
              piVar26 = (int *)*puVar25;
              if (piVar26 == piVar12) {
                *puVar25 = piVar4;
              }
              if (piVar26 != piVar12) {
                puVar25[1] = piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              break;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            *(bool *)(piVar12 + 3) = piVar26 == piVar12;
            *(undefined1 *)(piVar17 + 3) = 1;
          }
          piVar4 = piVar12;
        } while (piVar26 != piVar12);
      }
      puVar10[0x1b] = puVar10[0x1b] + 1;
      piVar19[5] = (int)puVar24;
      return puVar10;
    }
  }
  else {
    puVar7 = (undefined4 *)puVar10[0x16];
    iVar2 = (int)puVar25 - (int)puVar7;
    uVar16 = (iVar2 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar11 = (int)puVar24 - (int)puVar7 >> 2;
      if ((uint)((int)puVar24 - (int)puVar7) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          uVar11 = iVar2 + 4;
          goto LAB_0c5b3236;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          uVar11 = uVar11 << 3;
          goto LAB_0c5b3236;
        }
        iVar13 = 0;
        puVar23 = (undefined4 *)0x0;
      }
      else {
        uVar11 = 0xfffffffc;
LAB_0c5b3236:
        iVar13 = FUN_0c9c1e5c(uVar11);
        puVar25 = (undefined4 *)puVar10[0x17];
        puVar7 = (undefined4 *)puVar10[0x16];
        puVar24 = (undefined4 *)puVar10[0x18];
        puVar23 = (undefined4 *)(iVar13 + uVar11);
      }
      puVar5 = (undefined4 *)(iVar13 + iVar2);
      if (puVar5 != (undefined4 *)0x0) {
        uVar11 = 0x22;
      }
      if (puVar5 != (undefined4 *)0x0) {
        *(uint *)(iVar13 + iVar2) = uVar11;
      }
      puVar20 = puVar5 + 1;
      puVar22 = puVar5;
      puVar21 = puVar25;
      if (puVar25 != puVar7) {
        do {
          puVar21 = puVar21 + -1;
          puVar22[-1] = *puVar21;
          puVar22 = puVar22 + -1;
        } while (puVar21 != puVar7);
        puVar22 = (undefined4 *)
                  (~((int)puVar25 + (-4 - (int)puVar7) & 0xfffffffcU ^ 3) + (int)puVar5);
      }
      puVar10[0x16] = puVar22;
      puVar10[0x17] = puVar20;
      puVar10[0x18] = puVar23;
      if (puVar7 == (undefined4 *)0x0) {
        if (puVar20 < puVar23) {
          puVar25 = puVar5 + 2;
          goto LAB_0c5b2bf0;
        }
      }
      else {
        FUN_0c9c1eac(puVar7,(int)puVar24 - (int)puVar7);
        puVar20 = (undefined4 *)puVar10[0x17];
        puVar23 = (undefined4 *)puVar10[0x18];
        if (puVar20 < puVar23) {
          puVar25 = (undefined4 *)0x4;
          if (puVar20 != (undefined4 *)0x0) {
            puVar25 = puVar20 + 1;
            goto LAB_0c5b2bf0;
          }
          goto LAB_0c5b2bf6;
        }
      }
LAB_0c5b2c7c:
      puVar24 = (undefined4 *)puVar10[0x16];
      iVar2 = (int)puVar20 - (int)puVar24;
      uVar16 = (iVar2 >> 2) + 1;
      if (uVar16 < 0x40000000) {
        uVar11 = (int)puVar23 - (int)puVar24 >> 2;
        if ((uint)((int)puVar23 - (int)puVar24) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar13 = iVar2 + 4;
            goto LAB_0c5b3282;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar13 = uVar11 << 3;
            goto LAB_0c5b3282;
          }
          iVar3 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = -4;
LAB_0c5b3282:
          iVar3 = FUN_0c9c1e5c(iVar13);
          puVar20 = (undefined4 *)puVar10[0x17];
          puVar24 = (undefined4 *)puVar10[0x16];
          puVar23 = (undefined4 *)puVar10[0x18];
          iVar13 = iVar13 + iVar3;
        }
        puVar25 = (undefined4 *)(iVar3 + iVar2);
        if (puVar25 != (undefined4 *)0x0) {
          uVar11 = 0x1e;
        }
        if (puVar25 != (undefined4 *)0x0) {
          *(uint *)(iVar3 + iVar2) = uVar11;
        }
        puVar21 = puVar25 + 1;
        puVar5 = puVar25;
        puVar7 = puVar20;
        if (puVar20 != puVar24) {
          do {
            puVar22 = puVar7;
            puVar7 = puVar22 + -1;
            puVar5[-1] = *puVar7;
            puVar5 = puVar5 + -1;
          } while (puVar24 != puVar7);
          puVar25 = (undefined4 *)((int)puVar25 + ~((int)puVar20 - (int)puVar22 & 0xfffffffcU ^ 3));
        }
        puVar10[0x16] = puVar25;
        puVar10[0x17] = puVar21;
        puVar10[0x18] = iVar13;
        if (puVar24 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar24,(int)puVar23 - (int)puVar24);
        }
        goto LAB_0c5b2bf8;
      }
    }
  }
LAB_0c5b3420:
  uVar28 = FUN_0ca47fd4();
  iVar2 = (int)((ulonglong)uVar28 >> 0x20);
  puVar10 = (undefined4 *)uVar28;
  FUN_0c5a77f0();
  puVar25 = (undefined4 *)puVar10[0x17];
  puVar24 = (undefined4 *)puVar10[0x18];
  *puVar10 = 0x2cdbebfc;
  if (puVar25 < puVar24) {
    puVar20 = puVar25 + 1;
    puVar23 = puVar24;
    if (puVar25 != (undefined4 *)0x0) {
      *puVar25 = 1;
      puVar23 = (undefined4 *)puVar10[0x18];
    }
    puVar10[0x17] = puVar20;
    if (puVar23 <= puVar20) goto LAB_0c5b34ea;
    puVar25 = puVar25 + 2;
LAB_0c5b345c:
    *puVar20 = 0x1e;
    puVar24 = (undefined4 *)puVar10[0x18];
LAB_0c5b3464:
    puVar10[0x17] = puVar25;
    if (puVar24 <= puVar25) goto LAB_0c5b36aa;
LAB_0c5b346c:
    puVar5 = puVar25 + 1;
LAB_0c5b346e:
    *puVar25 = 7;
    puVar10[0x17] = puVar5;
    puVar24 = (undefined4 *)puVar10[0x18];
    if ((undefined4 *)puVar10[0x18] <= puVar5) {
LAB_0c5b358e:
      puVar25 = (undefined4 *)puVar10[0x16];
      iVar13 = (int)puVar5 - (int)puVar25;
      uVar16 = (iVar13 >> 2) + 1;
      if (0x3fffffff < uVar16) {
LAB_0c5b3e7e:
        puVar10 = (undefined4 *)FUN_0ca47fd4();
        return puVar10;
      }
      uVar11 = (int)puVar24 - (int)puVar25 >> 2;
      if ((uint)((int)puVar24 - (int)puVar25) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar3 = iVar13 + 4;
          goto LAB_0c5b3b88;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar3 = uVar11 << 3;
          goto LAB_0c5b3b88;
        }
        iVar6 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = -4;
LAB_0c5b3b88:
        iVar6 = FUN_0c9c1e5c(iVar3);
        puVar5 = (undefined4 *)puVar10[0x17];
        puVar25 = (undefined4 *)puVar10[0x16];
        puVar24 = (undefined4 *)puVar10[0x18];
        iVar3 = iVar3 + iVar6;
      }
      puVar7 = (undefined4 *)(iVar6 + iVar13);
      if (puVar7 != (undefined4 *)0x0) {
        uVar11 = 9;
      }
      if (puVar7 != (undefined4 *)0x0) {
        *(uint *)(iVar6 + iVar13) = uVar11;
      }
      puVar22 = puVar7 + 1;
      puVar21 = puVar7;
      puVar23 = puVar5;
      if (puVar5 != puVar25) {
        do {
          puVar20 = puVar23;
          puVar23 = puVar20 + -1;
          puVar21[-1] = *puVar23;
          puVar21 = puVar21 + -1;
        } while (puVar25 != puVar23);
        puVar7 = (undefined4 *)((int)puVar7 + ~((int)puVar5 - (int)puVar20 & 0xfffffffcU ^ 3));
      }
      puVar10[0x16] = puVar7;
      puVar10[0x17] = puVar22;
      puVar10[0x18] = iVar3;
      if (puVar25 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar25,(int)puVar24 - (int)puVar25);
      }
      goto LAB_0c5b3486;
    }
LAB_0c5b347e:
    puVar21 = puVar5 + 1;
LAB_0c5b3480:
    *puVar5 = 9;
  }
  else {
    puVar7 = (undefined4 *)puVar10[0x16];
    iVar13 = (int)puVar25 - (int)puVar7;
    uVar16 = (iVar13 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b3e7e;
    uVar11 = (int)puVar24 - (int)puVar7 >> 2;
    if ((uint)((int)puVar24 - (int)puVar7) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar3 = iVar13 + 4;
        goto LAB_0c5b3b9e;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar3 = uVar11 << 3;
        goto LAB_0c5b3b9e;
      }
      iVar6 = 0;
      puVar23 = (undefined4 *)0x0;
    }
    else {
      iVar3 = -4;
LAB_0c5b3b9e:
      iVar6 = FUN_0c9c1e5c(iVar3);
      puVar25 = (undefined4 *)puVar10[0x17];
      puVar7 = (undefined4 *)puVar10[0x16];
      puVar24 = (undefined4 *)puVar10[0x18];
      puVar23 = (undefined4 *)(iVar6 + iVar3);
    }
    puVar5 = (undefined4 *)(iVar6 + iVar13);
    if (puVar5 != (undefined4 *)0x0) {
      uVar11 = 1;
    }
    if (puVar5 != (undefined4 *)0x0) {
      *(uint *)(iVar6 + iVar13) = uVar11;
    }
    puVar20 = puVar5 + 1;
    puVar21 = puVar25;
    puVar22 = puVar5;
    if (puVar25 != puVar7) {
      do {
        puVar14 = puVar21;
        puVar21 = puVar14 + -1;
        puVar22[-1] = *puVar21;
        puVar22 = puVar22 + -1;
      } while (puVar7 != puVar21);
      puVar22 = (undefined4 *)(~((int)puVar25 - (int)puVar14 & 0xfffffffcU ^ 3) + (int)puVar5);
    }
    puVar10[0x16] = puVar22;
    puVar10[0x17] = puVar20;
    puVar10[0x18] = puVar23;
    if (puVar7 == (undefined4 *)0x0) {
      if (puVar20 < puVar23) {
        puVar25 = puVar5 + 2;
        goto LAB_0c5b345c;
      }
    }
    else {
      FUN_0c9c1eac(puVar7,(int)puVar24 - (int)puVar7);
      puVar20 = (undefined4 *)puVar10[0x17];
      puVar23 = (undefined4 *)puVar10[0x18];
      if (puVar20 < puVar23) {
        puVar25 = (undefined4 *)0x4;
        puVar24 = puVar23;
        if (puVar20 != (undefined4 *)0x0) {
          puVar25 = puVar20 + 1;
          goto LAB_0c5b345c;
        }
        goto LAB_0c5b3464;
      }
    }
LAB_0c5b34ea:
    puVar7 = (undefined4 *)puVar10[0x16];
    iVar13 = (int)puVar20 - (int)puVar7;
    uVar16 = (iVar13 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b3e7e;
    uVar11 = (int)puVar23 - (int)puVar7 >> 2;
    if ((uint)((int)puVar23 - (int)puVar7) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar3 = iVar13 + 4;
        goto LAB_0c5b3bc4;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar3 = uVar11 << 3;
        goto LAB_0c5b3bc4;
      }
      iVar6 = 0;
      puVar24 = (undefined4 *)0x0;
    }
    else {
      iVar3 = -4;
LAB_0c5b3bc4:
      iVar6 = FUN_0c9c1e5c(iVar3);
      puVar7 = (undefined4 *)puVar10[0x16];
      puVar20 = (undefined4 *)puVar10[0x17];
      puVar23 = (undefined4 *)puVar10[0x18];
      puVar24 = (undefined4 *)(iVar6 + iVar3);
    }
    puVar5 = (undefined4 *)(iVar6 + iVar13);
    if (puVar5 != (undefined4 *)0x0) {
      uVar16 = 0x1e;
    }
    if (puVar5 != (undefined4 *)0x0) {
      *(uint *)(iVar6 + iVar13) = uVar16;
    }
    puVar25 = puVar5 + 1;
    puVar22 = puVar5;
    puVar21 = puVar20;
    if (puVar20 != puVar7) {
      do {
        puVar21 = puVar21 + -1;
        puVar22[-1] = *puVar21;
        puVar22 = puVar22 + -1;
      } while (puVar21 != puVar7);
      puVar22 = (undefined4 *)(~((int)puVar20 + (-4 - (int)puVar7) & 0xfffffffcU ^ 3) + (int)puVar5)
      ;
    }
    puVar10[0x16] = puVar22;
    puVar10[0x17] = puVar25;
    puVar10[0x18] = puVar24;
    if (puVar7 == (undefined4 *)0x0) {
      if (puVar24 <= puVar25) goto LAB_0c5b36aa;
      puVar5 = puVar5 + 2;
      goto LAB_0c5b346e;
    }
    FUN_0c9c1eac(puVar7,(int)puVar23 - (int)puVar7);
    puVar25 = (undefined4 *)puVar10[0x17];
    puVar24 = (undefined4 *)puVar10[0x18];
    if (puVar25 < puVar24) {
      puVar5 = (undefined4 *)0x4;
      if (puVar25 != (undefined4 *)0x0) goto LAB_0c5b346c;
      puVar10[0x17] = 4;
      if (puVar24 < (undefined4 *)0x5) goto LAB_0c5b358e;
      goto LAB_0c5b347e;
    }
LAB_0c5b36aa:
    puVar7 = (undefined4 *)puVar10[0x16];
    iVar13 = (int)puVar25 - (int)puVar7;
    uVar16 = (iVar13 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b3e7e;
    uVar11 = (int)puVar24 - (int)puVar7 >> 2;
    if ((uint)((int)puVar24 - (int)puVar7) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar3 = iVar13 + 4;
        goto LAB_0c5b36da;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar3 = uVar11 << 3;
        goto LAB_0c5b36da;
      }
      lVar29 = (ulonglong)uVar11 << 0x20;
      puVar23 = (undefined4 *)0x0;
    }
    else {
      iVar3 = -4;
LAB_0c5b36da:
      lVar29 = FUN_0c9c1e5c(iVar3);
      puVar25 = (undefined4 *)puVar10[0x17];
      puVar7 = (undefined4 *)puVar10[0x16];
      puVar24 = (undefined4 *)puVar10[0x18];
      puVar23 = (undefined4 *)((int)lVar29 + iVar3);
    }
    uVar9 = (undefined4)((ulonglong)lVar29 >> 0x20);
    puVar21 = (undefined4 *)((int)lVar29 + iVar13);
    if (puVar21 != (undefined4 *)0x0) {
      uVar9 = 7;
    }
    if (puVar21 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar29 + iVar13) = uVar9;
    }
    puVar5 = puVar21 + 1;
    puVar22 = puVar25;
    puVar20 = puVar21;
    if (puVar25 != puVar7) {
      do {
        puVar22 = puVar22 + -1;
        puVar20[-1] = *puVar22;
        puVar20 = puVar20 + -1;
      } while (puVar22 != puVar7);
      puVar20 = (undefined4 *)
                (~((int)puVar25 + (-4 - (int)puVar7) & 0xfffffffcU ^ 3) + (int)puVar21);
    }
    puVar10[0x16] = puVar20;
    puVar10[0x17] = puVar5;
    puVar10[0x18] = puVar23;
    if (puVar7 == (undefined4 *)0x0) {
      puVar24 = puVar23;
      if (puVar23 <= puVar5) goto LAB_0c5b358e;
      puVar21 = puVar21 + 2;
      goto LAB_0c5b3480;
    }
    FUN_0c9c1eac(puVar7,(int)puVar24 - (int)puVar7);
    puVar5 = (undefined4 *)puVar10[0x17];
    puVar24 = (undefined4 *)puVar10[0x18];
    if ((undefined4 *)puVar10[0x18] <= puVar5) goto LAB_0c5b358e;
    puVar21 = (undefined4 *)0x4;
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c5b347e;
  }
  puVar10[0x17] = puVar21;
LAB_0c5b3486:
  puVar24 = (undefined4 *)FUN_0c9c1e5c(0x2c);
  if (puVar24 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar24,puVar10);
    puVar24[9] = 0;
    *puVar24 = 0x2cdbe604;
    puVar24[8] = 0;
    puVar24[10] = 0;
  }
  piVar4 = puVar10 + 0x1a;
  piVar19 = (int *)*piVar4;
  piVar8 = piVar4;
  piVar26 = piVar4;
  if (piVar19 != (int *)0x0) {
    uVar16 = piVar19[4];
    do {
      piVar8 = piVar19;
      if (uVar16 < 0x2cdbc225) {
        if (0x2cdbc223 < uVar16) {
          if (*piVar26 != 0) {
            piVar19 = (int *)(*piVar26 + 0x10);
            goto LAB_0c5b3850;
          }
          break;
        }
        piVar17 = (int *)piVar19[1];
        piVar26 = piVar19 + 1;
      }
      else {
        piVar17 = (int *)*piVar19;
        piVar26 = piVar19;
      }
      if (piVar17 == (int *)0x0) break;
      uVar16 = piVar17[4];
      piVar19 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c9c1e5c(0x18);
  piVar19 = piVar17 + 4;
  if (piVar19 != (int *)0x0) {
    piVar17[4] = 0x2cdbc224;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar8;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar26 = (int)piVar17;
  iVar13 = *(int *)puVar10[0x19];
  if (iVar13 != 0) {
    puVar10[0x19] = iVar13;
    piVar17 = (int *)*piVar26;
  }
  piVar26 = (int *)puVar10[0x1a];
  bVar27 = piVar26 == piVar17;
  if (bVar27) {
    iVar13 = 1;
  }
  uVar15 = (undefined1)iVar13;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar8 = (int *)piVar17[2];
      if ((char)piVar8[3] != '\0') break;
      piVar18 = (int *)piVar8[2];
      piVar12 = (int *)*piVar18;
      if (piVar8 == piVar12) {
        piVar12 = (int *)piVar18[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar8 != piVar17) {
            piVar26 = (int *)piVar8[1];
            iVar13 = *piVar26;
            piVar8[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar8;
              piVar18 = (int *)piVar8[2];
            }
            piVar26[2] = (int)piVar18;
            piVar17 = (int *)*piVar18;
            if (piVar8 == piVar17) {
              *piVar18 = (int)piVar26;
            }
            if (piVar8 != piVar17) {
              piVar18[1] = (int)piVar26;
            }
            *piVar26 = (int)piVar8;
            piVar8[2] = (int)piVar26;
            piVar18 = (int *)piVar26[2];
            piVar8 = piVar26;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar13 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar3 = *(int *)(iVar13 + 4);
          *piVar18 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar18;
          }
          piVar8 = (int *)piVar18[2];
          *(int **)(iVar13 + 8) = piVar8;
          piVar26 = (int *)*piVar8;
          if (piVar26 == piVar18) {
            *piVar8 = iVar13;
          }
          if (piVar26 != piVar18) {
            piVar8[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar18;
          piVar18[2] = iVar13;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar8 == piVar17) {
          iVar13 = piVar17[1];
          *piVar8 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar8;
            piVar18 = (int *)piVar8[2];
          }
          piVar17[2] = (int)piVar18;
          piVar26 = (int *)*piVar18;
          if (piVar8 == piVar26) {
            *piVar18 = (int)piVar17;
          }
          if (piVar8 != piVar26) {
            piVar18[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar8;
          piVar8[2] = (int)piVar17;
          piVar18 = (int *)piVar17[2];
          piVar8 = piVar17;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar26 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar13 = *piVar26;
        piVar18[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar18;
        }
        puVar25 = (undefined4 *)piVar18[2];
        piVar26[2] = (int)puVar25;
        piVar8 = (int *)*puVar25;
        if (piVar8 == piVar18) {
          *puVar25 = piVar26;
        }
        if (piVar8 != piVar18) {
          puVar25[1] = piVar26;
        }
        *piVar26 = (int)piVar18;
        piVar18[2] = (int)piVar26;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar26 == piVar18;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar17 = piVar18;
    } while (piVar26 != piVar18);
  }
  puVar10[0x1b] = puVar10[0x1b] + 1;
LAB_0c5b3850:
  piVar19[1] = (int)puVar24;
  puVar24 = (undefined4 *)FUN_0c9c1e5c(0x5c);
  if (puVar24 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar24,puVar10);
    puVar24[10] = 0;
    puVar24[0xb] = 0;
    puVar24[0xc] = 0;
    puVar24[0xd] = 0;
    puVar24[0x10] = 0;
    puVar24[0x11] = 0;
    puVar24[0x15] = 0;
    puVar24[0x16] = 0;
    puVar24[8] = 0;
    puVar24[0xe] = 0;
    puVar24[0x13] = 0;
    puVar24[9] = 0;
    *puVar24 = 0x2cdbe5c0;
    puVar24[0xf] = 0;
    puVar24[0x14] = 0;
    puVar24[0x12] = 0x7fffffff;
  }
  piVar19 = (int *)puVar10[0x1a];
  piVar8 = piVar4;
  piVar26 = piVar4;
  if (piVar19 != (int *)0x0) {
    uVar16 = piVar19[4];
    do {
      piVar8 = piVar19;
      if (uVar16 < 0x2cdbc2b5) {
        if (0x2cdbc2b3 < uVar16) {
          if (*piVar26 != 0) {
            piVar19 = (int *)(*piVar26 + 0x10);
            goto LAB_0c5b39c8;
          }
          break;
        }
        piVar17 = (int *)piVar19[1];
        piVar26 = piVar19 + 1;
      }
      else {
        piVar17 = (int *)*piVar19;
        piVar26 = piVar19;
      }
      if (piVar17 == (int *)0x0) break;
      uVar16 = piVar17[4];
      piVar19 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c9c1e5c(0x18);
  piVar19 = piVar17 + 4;
  if (piVar19 != (int *)0x0) {
    piVar17[4] = 0x2cdbc2b4;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar8;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar26 = (int)piVar17;
  iVar13 = *(int *)puVar10[0x19];
  if (iVar13 != 0) {
    puVar10[0x19] = iVar13;
    piVar17 = (int *)*piVar26;
  }
  piVar26 = (int *)puVar10[0x1a];
  bVar27 = piVar26 == piVar17;
  if (bVar27) {
    iVar13 = 1;
  }
  uVar15 = (undefined1)iVar13;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar8 = (int *)piVar17[2];
      if ((char)piVar8[3] != '\0') break;
      piVar18 = (int *)piVar8[2];
      piVar12 = (int *)*piVar18;
      if (piVar8 == piVar12) {
        piVar12 = (int *)piVar18[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar8 != piVar17) {
            piVar26 = (int *)piVar8[1];
            iVar13 = *piVar26;
            piVar8[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar8;
              piVar18 = (int *)piVar8[2];
            }
            piVar26[2] = (int)piVar18;
            piVar17 = (int *)*piVar18;
            if (piVar8 == piVar17) {
              *piVar18 = (int)piVar26;
            }
            if (piVar8 != piVar17) {
              piVar18[1] = (int)piVar26;
            }
            *piVar26 = (int)piVar8;
            piVar8[2] = (int)piVar26;
            piVar18 = (int *)piVar26[2];
            piVar8 = piVar26;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar13 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar3 = *(int *)(iVar13 + 4);
          *piVar18 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar18;
          }
          piVar8 = (int *)piVar18[2];
          *(int **)(iVar13 + 8) = piVar8;
          piVar26 = (int *)*piVar8;
          if (piVar26 == piVar18) {
            *piVar8 = iVar13;
          }
          if (piVar26 != piVar18) {
            piVar8[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar18;
          piVar18[2] = iVar13;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar8 == piVar17) {
          iVar13 = piVar17[1];
          *piVar8 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar8;
            piVar18 = (int *)piVar8[2];
          }
          piVar17[2] = (int)piVar18;
          piVar26 = (int *)*piVar18;
          if (piVar8 == piVar26) {
            *piVar18 = (int)piVar17;
          }
          if (piVar8 != piVar26) {
            piVar18[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar8;
          piVar8[2] = (int)piVar17;
          piVar18 = (int *)piVar17[2];
          piVar8 = piVar17;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar26 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar13 = *piVar26;
        piVar18[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar18;
        }
        puVar25 = (undefined4 *)piVar18[2];
        piVar26[2] = (int)puVar25;
        piVar8 = (int *)*puVar25;
        if (piVar8 == piVar18) {
          *puVar25 = piVar26;
        }
        if (piVar8 != piVar18) {
          puVar25[1] = piVar26;
        }
        *piVar26 = (int)piVar18;
        piVar18[2] = (int)piVar26;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar26 == piVar18;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar17 = piVar18;
    } while (piVar26 != piVar18);
  }
  puVar10[0x1b] = puVar10[0x1b] + 1;
LAB_0c5b39c8:
  piVar19[1] = (int)puVar24;
  puVar24 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar24 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar24,puVar10);
    *puVar24 = 0x2cdbe8f0;
  }
  piVar19 = (int *)puVar10[0x1a];
  piVar8 = piVar4;
  piVar26 = piVar4;
  if (piVar19 != (int *)0x0) {
    uVar16 = piVar19[4];
    do {
      piVar8 = piVar19;
      if (uVar16 < 0x2cdbc255) {
        if (0x2cdbc253 < uVar16) {
          if (*piVar26 != 0) {
            *(undefined4 **)(*piVar26 + 0x14) = puVar24;
            sVar1 = *(short *)(iVar2 + 8);
            goto joined_r0x0c5b3b7c;
          }
          break;
        }
        piVar17 = (int *)piVar19[1];
        piVar26 = piVar19 + 1;
      }
      else {
        piVar17 = (int *)*piVar19;
        piVar26 = piVar19;
      }
      if (piVar17 == (int *)0x0) break;
      uVar16 = piVar17[4];
      piVar19 = piVar17;
    } while( true );
  }
  piVar19 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar19 != (int *)0xfffffff0) {
    piVar19[4] = 0x2cdbc254;
    piVar19[5] = 0;
  }
  piVar19[2] = (int)piVar8;
  *piVar19 = 0;
  piVar19[1] = 0;
  *piVar26 = (int)piVar19;
  iVar13 = *(int *)puVar10[0x19];
  piVar8 = piVar19;
  if (iVar13 != 0) {
    puVar10[0x19] = iVar13;
    piVar8 = (int *)*piVar26;
  }
  piVar26 = (int *)puVar10[0x1a];
  bVar27 = piVar26 == piVar8;
  if (bVar27) {
    iVar13 = 1;
  }
  uVar15 = (undefined1)iVar13;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar17 = (int *)piVar8[2];
      if ((char)piVar17[3] != '\0') break;
      piVar18 = (int *)piVar17[2];
      piVar12 = (int *)*piVar18;
      if (piVar17 == piVar12) {
        piVar12 = (int *)piVar18[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if (piVar8 != (int *)*piVar17) {
            piVar26 = (int *)piVar17[1];
            iVar13 = *piVar26;
            piVar17[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar17;
              piVar18 = (int *)piVar17[2];
            }
            piVar26[2] = (int)piVar18;
            piVar8 = (int *)*piVar18;
            if (piVar17 == piVar8) {
              *piVar18 = (int)piVar26;
            }
            if (piVar17 != piVar8) {
              piVar18[1] = (int)piVar26;
            }
            *piVar26 = (int)piVar17;
            piVar17[2] = (int)piVar26;
            piVar18 = (int *)piVar26[2];
            piVar17 = piVar26;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          iVar13 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar3 = *(int *)(iVar13 + 4);
          *piVar18 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar18;
          }
          piVar26 = (int *)piVar18[2];
          *(int **)(iVar13 + 8) = piVar26;
          piVar8 = (int *)*piVar26;
          if (piVar8 == piVar18) {
            *piVar26 = iVar13;
          }
          if (piVar8 != piVar18) {
            piVar26[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar18;
          piVar18[2] = iVar13;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        piVar26 = (int *)*piVar17;
        if (piVar8 == piVar26) {
          iVar13 = piVar26[1];
          *piVar17 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar17;
            piVar18 = (int *)piVar17[2];
          }
          piVar26[2] = (int)piVar18;
          piVar8 = (int *)*piVar18;
          if (piVar17 == piVar8) {
            *piVar18 = (int)piVar26;
          }
          if (piVar17 != piVar8) {
            piVar18[1] = (int)piVar26;
          }
          piVar26[1] = (int)piVar17;
          piVar17[2] = (int)piVar26;
          piVar18 = (int *)piVar26[2];
          piVar17 = piVar26;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar26 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar13 = *piVar26;
        piVar18[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar18;
        }
        puVar25 = (undefined4 *)piVar18[2];
        piVar26[2] = (int)puVar25;
        piVar8 = (int *)*puVar25;
        if (piVar8 == piVar18) {
          *puVar25 = piVar26;
        }
        if (piVar8 != piVar18) {
          puVar25[1] = piVar26;
        }
        *piVar26 = (int)piVar18;
        piVar18[2] = (int)piVar26;
        break;
      }
      *(undefined1 *)(piVar17 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar26 == piVar18;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar8 = piVar18;
    } while (piVar26 != piVar18);
  }
  puVar10[0x1b] = puVar10[0x1b] + 1;
  piVar19[5] = (int)puVar24;
  sVar1 = *(short *)(iVar2 + 8);
joined_r0x0c5b3b7c:
  if (sVar1 != 0x32b) {
    return puVar10;
  }
  puVar24 = (undefined4 *)FUN_0c9c1e5c(0x1b8);
  if (puVar24 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar24,puVar10);
    *puVar24 = 0x2cdbe978;
    *(undefined1 *)(puVar24 + 8) = 0;
    func_0x0c596e18(puVar24 + 9,0,400);
    *(undefined1 *)(puVar24 + 0x6d) = 0;
    *(undefined2 *)((int)puVar24 + 0x1b6) = 0;
  }
  piVar19 = (int *)puVar10[0x1a];
  piVar26 = piVar4;
  if (piVar19 != (int *)0x0) {
    uVar16 = piVar19[4];
    piVar4 = piVar19;
    do {
      if (uVar16 < 0x2cdbc2f5) {
        if (0x2cdbc2f3 < uVar16) {
          if (*piVar26 != 0) {
            piVar19 = (int *)(*piVar26 + 0x10);
            goto LAB_0c5b3cc6;
          }
          break;
        }
        piVar19 = (int *)piVar4[1];
        piVar26 = piVar4 + 1;
      }
      else {
        piVar19 = (int *)*piVar4;
        piVar26 = piVar4;
      }
      if (piVar19 == (int *)0x0) break;
      uVar16 = piVar19[4];
      piVar4 = piVar19;
    } while( true );
  }
  piVar8 = (int *)FUN_0c9c1e5c(0x18);
  piVar19 = piVar8 + 4;
  if (piVar19 != (int *)0x0) {
    piVar8[4] = 0x2cdbc2f4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar4;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar26 = (int)piVar8;
  iVar2 = *(int *)puVar10[0x19];
  if (iVar2 != 0) {
    puVar10[0x19] = iVar2;
    piVar8 = (int *)*piVar26;
  }
  piVar4 = (int *)puVar10[0x1a];
  bVar27 = piVar4 == piVar8;
  if (bVar27) {
    iVar2 = 1;
  }
  uVar15 = (undefined1)iVar2;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar26 = (int *)piVar8[2];
      if ((char)piVar26[3] != '\0') break;
      piVar12 = (int *)piVar26[2];
      piVar17 = (int *)*piVar12;
      if (piVar26 == piVar17) {
        piVar17 = (int *)piVar12[1];
        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar26 != piVar8) {
            piVar4 = (int *)piVar26[1];
            iVar2 = *piVar4;
            piVar26[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar26;
              piVar12 = (int *)piVar26[2];
            }
            piVar4[2] = (int)piVar12;
            piVar8 = (int *)*piVar12;
            if (piVar26 == piVar8) {
              *piVar12 = (int)piVar4;
            }
            if (piVar26 != piVar8) {
              piVar12[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar26;
            piVar26[2] = (int)piVar4;
            piVar12 = (int *)piVar4[2];
            piVar26 = piVar4;
          }
          *(undefined1 *)(piVar26 + 3) = 1;
          iVar13 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar2 = *(int *)(iVar13 + 4);
          *piVar12 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar12;
          }
          piVar26 = (int *)piVar12[2];
          *(int **)(iVar13 + 8) = piVar26;
          piVar4 = (int *)*piVar26;
          if (piVar4 == piVar12) {
            *piVar26 = iVar13;
          }
          if (piVar4 != piVar12) {
            piVar26[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar12;
          piVar12[2] = iVar13;
          break;
        }
      }
      else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
        if ((int *)*piVar26 == piVar8) {
          iVar2 = piVar8[1];
          *piVar26 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar26;
            piVar12 = (int *)piVar26[2];
          }
          piVar8[2] = (int)piVar12;
          piVar4 = (int *)*piVar12;
          if (piVar26 == piVar4) {
            *piVar12 = (int)piVar8;
          }
          if (piVar26 != piVar4) {
            piVar12[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar26;
          piVar26[2] = (int)piVar8;
          piVar12 = (int *)piVar8[2];
          piVar26 = piVar8;
        }
        *(undefined1 *)(piVar26 + 3) = 1;
        piVar4 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar2 = *piVar4;
        piVar12[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar12;
        }
        puVar25 = (undefined4 *)piVar12[2];
        piVar4[2] = (int)puVar25;
        piVar26 = (int *)*puVar25;
        if (piVar26 == piVar12) {
          *puVar25 = piVar4;
        }
        if (piVar26 != piVar12) {
          puVar25[1] = piVar4;
        }
        *piVar4 = (int)piVar12;
        piVar12[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar26 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar4 == piVar12;
      *(undefined1 *)(piVar17 + 3) = 1;
      piVar8 = piVar12;
    } while (piVar4 != piVar12);
  }
  puVar10[0x1b] = puVar10[0x1b] + 1;
LAB_0c5b3cc6:
  piVar19[1] = (int)puVar24;
  return puVar10;
}


