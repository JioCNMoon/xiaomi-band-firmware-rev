// FUN_0c5b2bc0 @ 0xc5b2bc0  (thumb)

undefined4 * FUN_0c5b2bc0(undefined4 *param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  bool bVar27;
  undefined8 uVar28;
  longlong lVar29;
  
  FUN_0c5a77f0();
  puVar10 = (undefined4 *)param_1[0x17];
  puVar7 = (undefined4 *)param_1[0x18];
  *param_1 = 0x2cdbebb4;
  if (puVar10 < puVar7) {
    puVar26 = puVar10 + 1;
    puVar8 = puVar7;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x22;
      puVar8 = (undefined4 *)param_1[0x18];
    }
    param_1[0x17] = puVar26;
    if (puVar8 <= puVar26) goto LAB_0c5b2c7c;
    puVar10 = puVar10 + 2;
LAB_0c5b2bf0:
    *puVar26 = 0x1e;
LAB_0c5b2bf6:
    param_1[0x17] = puVar10;
LAB_0c5b2bf8:
    puVar7 = (undefined4 *)FUN_0c9c1e5c(0x44);
    if (puVar7 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar7,param_1);
      puVar7[0xe] = 0;
      puVar7[0xf] = 0x7fffffff;
      *puVar7 = 0x2cdbe7e0;
      puVar7[0xb] = 0;
      puVar7[0xd] = 0;
      puVar7[0x10] = 0;
      *(undefined1 *)(puVar7 + 8) = 3;
      puVar7[9] = 0;
      *(undefined2 *)(puVar7 + 10) = 0;
      puVar7[0xc] = 0;
    }
    piVar4 = param_1 + 0x1a;
    piVar20 = (int *)*piVar4;
    piVar2 = piVar4;
    piVar21 = piVar4;
    if (piVar20 != (int *)0x0) {
      uVar16 = piVar20[4];
      do {
        piVar2 = piVar20;
        if (uVar16 < 0x2cdbc26d) {
          if (0x2cdbc26b < uVar16) {
            if (*piVar21 != 0) {
              *(undefined4 **)(*piVar21 + 0x14) = puVar7;
              puVar7 = (undefined4 *)param_1[0x17];
              puVar10 = (undefined4 *)param_1[0x18];
              if (puVar10 <= puVar7) goto LAB_0c5b2e92;
              goto LAB_0c5b2f40;
            }
            break;
          }
          piVar17 = (int *)piVar20[1];
          piVar21 = piVar20 + 1;
        }
        else {
          piVar17 = (int *)*piVar20;
          piVar21 = piVar20;
        }
        if (piVar17 == (int *)0x0) break;
        uVar16 = piVar17[4];
        piVar20 = piVar17;
      } while( true );
    }
    piVar20 = (int *)FUN_0c9c1e5c(0x18);
    if (piVar20 != (int *)0xfffffff0) {
      piVar20[4] = 0x2cdbc26c;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar2;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar21 = (int)piVar20;
    iVar18 = *(int *)param_1[0x19];
    piVar2 = piVar20;
    if (iVar18 != 0) {
      param_1[0x19] = iVar18;
      piVar2 = (int *)*piVar21;
    }
    piVar21 = (int *)param_1[0x1a];
    bVar27 = piVar21 == piVar2;
    if (bVar27) {
      iVar18 = 1;
    }
    uVar15 = (undefined1)iVar18;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar2 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar17 = (int *)piVar2[2];
        if ((char)piVar17[3] != '\0') break;
        piVar19 = (int *)piVar17[2];
        piVar11 = (int *)*piVar19;
        if (piVar17 == piVar11) {
          piVar11 = (int *)piVar19[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar17 != piVar2) {
              piVar21 = (int *)piVar17[1];
              iVar18 = *piVar21;
              piVar17[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar17;
                piVar19 = (int *)piVar17[2];
              }
              piVar21[2] = (int)piVar19;
              piVar2 = (int *)*piVar19;
              if (piVar17 == piVar2) {
                *piVar19 = (int)piVar21;
              }
              if (piVar17 != piVar2) {
                piVar19[1] = (int)piVar21;
              }
              *piVar21 = (int)piVar17;
              piVar17[2] = (int)piVar21;
              piVar19 = (int *)piVar21[2];
              piVar17 = piVar21;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar12 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar18 = *(int *)(iVar12 + 4);
            *piVar19 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar19;
            }
            piVar21 = (int *)piVar19[2];
            *(int **)(iVar12 + 8) = piVar21;
            piVar2 = (int *)*piVar21;
            if (piVar2 == piVar19) {
              *piVar21 = iVar12;
            }
            if (piVar2 != piVar19) {
              piVar21[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar19;
            piVar19[2] = iVar12;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar17 == piVar2) {
            iVar18 = piVar2[1];
            *piVar17 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar17;
              piVar19 = (int *)piVar17[2];
            }
            piVar2[2] = (int)piVar19;
            piVar21 = (int *)*piVar19;
            if (piVar17 == piVar21) {
              *piVar19 = (int)piVar2;
            }
            if (piVar17 != piVar21) {
              piVar19[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar17;
            piVar17[2] = (int)piVar2;
            piVar19 = (int *)piVar2[2];
            piVar17 = piVar2;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar21 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar18 = *piVar21;
          piVar19[1] = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar19;
          }
          puVar10 = (undefined4 *)piVar19[2];
          piVar21[2] = (int)puVar10;
          piVar2 = (int *)*puVar10;
          if (piVar2 == piVar19) {
            *puVar10 = piVar21;
          }
          if (piVar2 != piVar19) {
            puVar10[1] = piVar21;
          }
          *piVar21 = (int)piVar19;
          piVar19[2] = (int)piVar21;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar21 == piVar19;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar2 = piVar19;
      } while (piVar21 != piVar19);
    }
    param_1[0x1b] = param_1[0x1b] + 1;
    piVar20[5] = (int)puVar7;
    puVar7 = (undefined4 *)param_1[0x17];
    puVar10 = (undefined4 *)param_1[0x18];
    if (puVar7 < puVar10) {
LAB_0c5b2f40:
      puVar8 = puVar7 + 1;
      puVar25 = puVar10;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 7;
        puVar25 = (undefined4 *)param_1[0x18];
      }
      param_1[0x17] = puVar8;
      if (puVar8 < puVar25) {
        puVar7 = puVar7 + 2;
LAB_0c5b2f5e:
        *puVar8 = 9;
LAB_0c5b2f62:
        param_1[0x17] = puVar7;
        goto LAB_0c5b2f64;
      }
    }
    else {
LAB_0c5b2e92:
      puVar3 = (undefined4 *)param_1[0x16];
      iVar18 = (int)puVar7 - (int)puVar3;
      uVar16 = (iVar18 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b3420;
      uVar13 = (int)puVar10 - (int)puVar3 >> 2;
      if ((uint)((int)puVar10 - (int)puVar3) < 0x7ffffff9) {
        if (uVar13 * 2 < uVar16) {
          iVar12 = iVar18 + 4;
          goto LAB_0c5b3266;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar12 = uVar13 << 3;
          goto LAB_0c5b3266;
        }
        iVar5 = 0;
        puVar25 = (undefined4 *)0x0;
      }
      else {
        iVar12 = -4;
LAB_0c5b3266:
        iVar5 = FUN_0c9c1e5c(iVar12);
        puVar7 = (undefined4 *)param_1[0x17];
        puVar3 = (undefined4 *)param_1[0x16];
        puVar10 = (undefined4 *)param_1[0x18];
        puVar25 = (undefined4 *)(iVar5 + iVar12);
      }
      puVar23 = (undefined4 *)(iVar5 + iVar18);
      if (puVar23 != (undefined4 *)0x0) {
        uVar13 = 7;
      }
      if (puVar23 != (undefined4 *)0x0) {
        *(uint *)(iVar5 + iVar18) = uVar13;
      }
      puVar8 = puVar23 + 1;
      puVar26 = puVar23;
      puVar24 = puVar7;
      if (puVar7 != puVar3) {
        do {
          puVar24 = puVar24 + -1;
          puVar26[-1] = *puVar24;
          puVar26 = puVar26 + -1;
        } while (puVar24 != puVar3);
        puVar26 = (undefined4 *)
                  (~((int)puVar7 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3) + (int)puVar23);
      }
      param_1[0x16] = puVar26;
      param_1[0x17] = puVar8;
      param_1[0x18] = puVar25;
      if (puVar3 == (undefined4 *)0x0) {
        if (puVar8 < puVar25) {
          puVar7 = puVar23 + 2;
          goto LAB_0c5b2f5e;
        }
      }
      else {
        FUN_0c9c1eac(puVar3,(int)puVar10 - (int)puVar3);
        puVar8 = (undefined4 *)param_1[0x17];
        puVar25 = (undefined4 *)param_1[0x18];
        if (puVar8 < puVar25) {
          puVar7 = (undefined4 *)0x4;
          if (puVar8 != (undefined4 *)0x0) {
            puVar7 = puVar8 + 1;
            goto LAB_0c5b2f5e;
          }
          goto LAB_0c5b2f62;
        }
      }
    }
    puVar7 = (undefined4 *)param_1[0x16];
    iVar18 = (int)puVar8 - (int)puVar7;
    uVar16 = (iVar18 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar13 = (int)puVar25 - (int)puVar7 >> 2;
      if ((uint)((int)puVar25 - (int)puVar7) < 0x7ffffff9) {
        if (uVar13 * 2 < uVar16) {
          iVar12 = iVar18 + 4;
          goto LAB_0c5b324e;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar12 = uVar13 << 3;
          goto LAB_0c5b324e;
        }
        iVar5 = 0;
        iVar12 = 0;
      }
      else {
        iVar12 = -4;
LAB_0c5b324e:
        iVar5 = FUN_0c9c1e5c(iVar12);
        puVar8 = (undefined4 *)param_1[0x17];
        puVar7 = (undefined4 *)param_1[0x16];
        puVar25 = (undefined4 *)param_1[0x18];
        iVar12 = iVar12 + iVar5;
      }
      puVar10 = (undefined4 *)(iVar5 + iVar18);
      if (puVar10 != (undefined4 *)0x0) {
        uVar13 = 9;
      }
      if (puVar10 != (undefined4 *)0x0) {
        *(uint *)(iVar5 + iVar18) = uVar13;
      }
      puVar24 = puVar10 + 1;
      puVar23 = puVar10;
      puVar3 = puVar8;
      if (puVar8 != puVar7) {
        do {
          puVar3 = puVar3 + -1;
          puVar23[-1] = *puVar3;
          puVar23 = puVar23 + -1;
        } while (puVar3 != puVar7);
        puVar10 = (undefined4 *)
                  ((int)puVar10 + ~((int)puVar8 + (-4 - (int)puVar7) & 0xfffffffcU ^ 3));
      }
      param_1[0x16] = puVar10;
      param_1[0x17] = puVar24;
      param_1[0x18] = iVar12;
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar7,(int)puVar25 - (int)puVar7);
      }
LAB_0c5b2f64:
      puVar7 = (undefined4 *)FUN_0c9c1e5c(0x2c);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar7,param_1);
        puVar7[9] = 0;
        *puVar7 = 0x2cdbe604;
        puVar7[8] = 0;
        puVar7[10] = 0;
      }
      piVar20 = (int *)param_1[0x1a];
      piVar2 = piVar4;
      piVar21 = piVar4;
      if (piVar20 != (int *)0x0) {
        uVar16 = piVar20[4];
        do {
          piVar2 = piVar20;
          if (uVar16 < 0x2cdbc225) {
            if (0x2cdbc223 < uVar16) {
              if (*piVar21 != 0) {
                piVar20 = (int *)(*piVar21 + 0x10);
                goto LAB_0c5b3132;
              }
              break;
            }
            piVar17 = (int *)piVar20[1];
            piVar21 = piVar20 + 1;
          }
          else {
            piVar17 = (int *)*piVar20;
            piVar21 = piVar20;
          }
          if (piVar17 == (int *)0x0) break;
          uVar16 = piVar17[4];
          piVar20 = piVar17;
        } while( true );
      }
      piVar17 = (int *)FUN_0c9c1e5c(0x18);
      piVar20 = piVar17 + 4;
      if (piVar20 != (int *)0x0) {
        piVar17[4] = 0x2cdbc224;
        piVar17[5] = 0;
      }
      piVar17[2] = (int)piVar2;
      *piVar17 = 0;
      piVar17[1] = 0;
      *piVar21 = (int)piVar17;
      iVar18 = *(int *)param_1[0x19];
      if (iVar18 != 0) {
        param_1[0x19] = iVar18;
        piVar17 = (int *)*piVar21;
      }
      piVar21 = (int *)param_1[0x1a];
      bVar27 = piVar21 == piVar17;
      if (bVar27) {
        iVar18 = 1;
      }
      uVar15 = (undefined1)iVar18;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar17 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar2 = (int *)piVar17[2];
          if ((char)piVar2[3] != '\0') break;
          piVar19 = (int *)piVar2[2];
          piVar11 = (int *)*piVar19;
          if (piVar2 == piVar11) {
            piVar11 = (int *)piVar19[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar2 != piVar17) {
                piVar21 = (int *)piVar2[1];
                iVar18 = *piVar21;
                piVar2[1] = iVar18;
                if (iVar18 != 0) {
                  *(int **)(iVar18 + 8) = piVar2;
                  piVar19 = (int *)piVar2[2];
                }
                piVar21[2] = (int)piVar19;
                piVar17 = (int *)*piVar19;
                if (piVar2 == piVar17) {
                  *piVar19 = (int)piVar21;
                }
                if (piVar2 != piVar17) {
                  piVar19[1] = (int)piVar21;
                }
                *piVar21 = (int)piVar2;
                piVar2[2] = (int)piVar21;
                piVar19 = (int *)piVar21[2];
                piVar2 = piVar21;
              }
              *(undefined1 *)(piVar2 + 3) = 1;
              iVar12 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar18 = *(int *)(iVar12 + 4);
              *piVar19 = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar19;
              }
              piVar21 = (int *)piVar19[2];
              *(int **)(iVar12 + 8) = piVar21;
              piVar2 = (int *)*piVar21;
              if (piVar2 == piVar19) {
                *piVar21 = iVar12;
              }
              if (piVar2 != piVar19) {
                piVar21[1] = iVar12;
              }
              *(int **)(iVar12 + 4) = piVar19;
              piVar19[2] = iVar12;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar2 == piVar17) {
              iVar18 = piVar17[1];
              *piVar2 = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar2;
                piVar19 = (int *)piVar2[2];
              }
              piVar17[2] = (int)piVar19;
              piVar21 = (int *)*piVar19;
              if (piVar2 == piVar21) {
                *piVar19 = (int)piVar17;
              }
              if (piVar2 != piVar21) {
                piVar19[1] = (int)piVar17;
              }
              piVar17[1] = (int)piVar2;
              piVar2[2] = (int)piVar17;
              piVar19 = (int *)piVar17[2];
              piVar2 = piVar17;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            piVar21 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar18 = *piVar21;
            piVar19[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar19;
            }
            puVar10 = (undefined4 *)piVar19[2];
            piVar21[2] = (int)puVar10;
            piVar2 = (int *)*puVar10;
            if (piVar2 == piVar19) {
              *puVar10 = piVar21;
            }
            if (piVar2 != piVar19) {
              puVar10[1] = piVar21;
            }
            *piVar21 = (int)piVar19;
            piVar19[2] = (int)piVar21;
            break;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar21 == piVar19;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar17 = piVar19;
        } while (piVar21 != piVar19);
      }
      param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b3132:
      piVar20[1] = (int)puVar7;
      puVar7 = (undefined4 *)FUN_0c9c1e5c(0x20);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar7,param_1);
        *puVar7 = 0x2cdbe8f0;
      }
      piVar20 = (int *)param_1[0x1a];
      piVar21 = piVar4;
      if (piVar20 != (int *)0x0) {
        uVar16 = piVar20[4];
        piVar4 = piVar20;
        do {
          if (uVar16 < 0x2cdbc255) {
            if (0x2cdbc253 < uVar16) {
              if (*piVar21 != 0) {
                *(undefined4 **)(*piVar21 + 0x14) = puVar7;
                return param_1;
              }
              break;
            }
            piVar20 = (int *)piVar4[1];
            piVar21 = piVar4 + 1;
          }
          else {
            piVar20 = (int *)*piVar4;
            piVar21 = piVar4;
          }
          if (piVar20 == (int *)0x0) break;
          uVar16 = piVar20[4];
          piVar4 = piVar20;
        } while( true );
      }
      piVar20 = (int *)FUN_0c9c1e5c(0x18);
      if (piVar20 != (int *)0xfffffff0) {
        piVar20[4] = 0x2cdbc254;
        piVar20[5] = 0;
      }
      piVar20[2] = (int)piVar4;
      *piVar20 = 0;
      piVar20[1] = 0;
      *piVar21 = (int)piVar20;
      iVar18 = *(int *)param_1[0x19];
      piVar4 = piVar20;
      if (iVar18 != 0) {
        param_1[0x19] = iVar18;
        piVar4 = (int *)*piVar21;
      }
      piVar21 = (int *)param_1[0x1a];
      bVar27 = piVar21 == piVar4;
      if (bVar27) {
        iVar18 = 1;
      }
      uVar15 = (undefined1)iVar18;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar2 = (int *)piVar4[2];
          if ((char)piVar2[3] != '\0') break;
          piVar11 = (int *)piVar2[2];
          piVar17 = (int *)*piVar11;
          if (piVar2 == piVar17) {
            iVar18 = piVar11[1];
            if ((iVar18 == 0) || (*(char *)(iVar18 + 0xc) != '\0')) {
              if ((int *)*piVar2 != piVar4) {
                piVar4 = (int *)piVar2[1];
                iVar18 = *piVar4;
                piVar2[1] = iVar18;
                if (iVar18 != 0) {
                  *(int **)(iVar18 + 8) = piVar2;
                  piVar11 = (int *)piVar2[2];
                }
                piVar4[2] = (int)piVar11;
                piVar21 = (int *)*piVar11;
                if (piVar2 == piVar21) {
                  *piVar11 = (int)piVar4;
                }
                if (piVar2 != piVar21) {
                  piVar11[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar2;
                piVar2[2] = (int)piVar4;
                piVar11 = (int *)piVar4[2];
                piVar2 = piVar4;
              }
              *(undefined1 *)(piVar2 + 3) = 1;
              iVar12 = *piVar11;
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar18 = *(int *)(iVar12 + 4);
              *piVar11 = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar11;
              }
              piVar21 = (int *)piVar11[2];
              *(int **)(iVar12 + 8) = piVar21;
              piVar4 = (int *)*piVar21;
              if (piVar4 == piVar11) {
                *piVar21 = iVar12;
              }
              if (piVar4 != piVar11) {
                piVar21[1] = iVar12;
              }
              *(int **)(iVar12 + 4) = piVar11;
              piVar11[2] = iVar12;
              break;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            *(bool *)(piVar11 + 3) = piVar21 == piVar11;
            *(undefined1 *)(iVar18 + 0xc) = 1;
          }
          else {
            if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
              if ((int *)*piVar2 == piVar4) {
                iVar18 = piVar4[1];
                *piVar2 = iVar18;
                if (iVar18 != 0) {
                  *(int **)(iVar18 + 8) = piVar2;
                  piVar11 = (int *)piVar2[2];
                }
                piVar4[2] = (int)piVar11;
                piVar21 = (int *)*piVar11;
                if (piVar2 == piVar21) {
                  *piVar11 = (int)piVar4;
                }
                if (piVar2 != piVar21) {
                  piVar11[1] = (int)piVar4;
                }
                piVar4[1] = (int)piVar2;
                piVar2[2] = (int)piVar4;
                piVar11 = (int *)piVar4[2];
                piVar2 = piVar4;
              }
              *(undefined1 *)(piVar2 + 3) = 1;
              piVar4 = (int *)piVar11[1];
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar18 = *piVar4;
              piVar11[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar11;
              }
              puVar10 = (undefined4 *)piVar11[2];
              piVar4[2] = (int)puVar10;
              piVar21 = (int *)*puVar10;
              if (piVar21 == piVar11) {
                *puVar10 = piVar4;
              }
              if (piVar21 != piVar11) {
                puVar10[1] = piVar4;
              }
              *piVar4 = (int)piVar11;
              piVar11[2] = (int)piVar4;
              break;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            *(bool *)(piVar11 + 3) = piVar21 == piVar11;
            *(undefined1 *)(piVar17 + 3) = 1;
          }
          piVar4 = piVar11;
        } while (piVar21 != piVar11);
      }
      param_1[0x1b] = param_1[0x1b] + 1;
      piVar20[5] = (int)puVar7;
      return param_1;
    }
  }
  else {
    puVar25 = (undefined4 *)param_1[0x16];
    iVar18 = (int)puVar10 - (int)puVar25;
    uVar16 = (iVar18 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar13 = (int)puVar7 - (int)puVar25 >> 2;
      if ((uint)((int)puVar7 - (int)puVar25) < 0x7ffffff9) {
        if (uVar13 * 2 < uVar16) {
          uVar13 = iVar18 + 4;
          goto LAB_0c5b3236;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          uVar13 = uVar13 << 3;
          goto LAB_0c5b3236;
        }
        iVar12 = 0;
        puVar8 = (undefined4 *)0x0;
      }
      else {
        uVar13 = 0xfffffffc;
LAB_0c5b3236:
        iVar12 = FUN_0c9c1e5c(uVar13);
        puVar10 = (undefined4 *)param_1[0x17];
        puVar25 = (undefined4 *)param_1[0x16];
        puVar7 = (undefined4 *)param_1[0x18];
        puVar8 = (undefined4 *)(iVar12 + uVar13);
      }
      puVar3 = (undefined4 *)(iVar12 + iVar18);
      if (puVar3 != (undefined4 *)0x0) {
        uVar13 = 0x22;
      }
      if (puVar3 != (undefined4 *)0x0) {
        *(uint *)(iVar12 + iVar18) = uVar13;
      }
      puVar26 = puVar3 + 1;
      puVar24 = puVar3;
      puVar23 = puVar10;
      if (puVar10 != puVar25) {
        do {
          puVar23 = puVar23 + -1;
          puVar24[-1] = *puVar23;
          puVar24 = puVar24 + -1;
        } while (puVar23 != puVar25);
        puVar24 = (undefined4 *)
                  (~((int)puVar10 + (-4 - (int)puVar25) & 0xfffffffcU ^ 3) + (int)puVar3);
      }
      param_1[0x16] = puVar24;
      param_1[0x17] = puVar26;
      param_1[0x18] = puVar8;
      if (puVar25 == (undefined4 *)0x0) {
        if (puVar26 < puVar8) {
          puVar10 = puVar3 + 2;
          goto LAB_0c5b2bf0;
        }
      }
      else {
        FUN_0c9c1eac(puVar25,(int)puVar7 - (int)puVar25);
        puVar26 = (undefined4 *)param_1[0x17];
        puVar8 = (undefined4 *)param_1[0x18];
        if (puVar26 < puVar8) {
          puVar10 = (undefined4 *)0x4;
          if (puVar26 != (undefined4 *)0x0) {
            puVar10 = puVar26 + 1;
            goto LAB_0c5b2bf0;
          }
          goto LAB_0c5b2bf6;
        }
      }
LAB_0c5b2c7c:
      puVar7 = (undefined4 *)param_1[0x16];
      iVar18 = (int)puVar26 - (int)puVar7;
      uVar16 = (iVar18 >> 2) + 1;
      if (uVar16 < 0x40000000) {
        uVar13 = (int)puVar8 - (int)puVar7 >> 2;
        if ((uint)((int)puVar8 - (int)puVar7) < 0x7ffffff9) {
          if (uVar13 * 2 < uVar16) {
            iVar12 = iVar18 + 4;
            goto LAB_0c5b3282;
          }
          if ((uVar13 & 0x7fffffff) != 0) {
            iVar12 = uVar13 << 3;
            goto LAB_0c5b3282;
          }
          iVar5 = 0;
          iVar12 = 0;
        }
        else {
          iVar12 = -4;
LAB_0c5b3282:
          iVar5 = FUN_0c9c1e5c(iVar12);
          puVar26 = (undefined4 *)param_1[0x17];
          puVar7 = (undefined4 *)param_1[0x16];
          puVar8 = (undefined4 *)param_1[0x18];
          iVar12 = iVar12 + iVar5;
        }
        puVar10 = (undefined4 *)(iVar5 + iVar18);
        if (puVar10 != (undefined4 *)0x0) {
          uVar13 = 0x1e;
        }
        if (puVar10 != (undefined4 *)0x0) {
          *(uint *)(iVar5 + iVar18) = uVar13;
        }
        puVar23 = puVar10 + 1;
        puVar3 = puVar10;
        puVar25 = puVar26;
        if (puVar26 != puVar7) {
          do {
            puVar24 = puVar25;
            puVar25 = puVar24 + -1;
            puVar3[-1] = *puVar25;
            puVar3 = puVar3 + -1;
          } while (puVar7 != puVar25);
          puVar10 = (undefined4 *)((int)puVar10 + ~((int)puVar26 - (int)puVar24 & 0xfffffffcU ^ 3));
        }
        param_1[0x16] = puVar10;
        param_1[0x17] = puVar23;
        param_1[0x18] = iVar12;
        if (puVar7 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar7,(int)puVar8 - (int)puVar7);
        }
        goto LAB_0c5b2bf8;
      }
    }
  }
LAB_0c5b3420:
  uVar28 = FUN_0ca47fd4();
  iVar18 = (int)((ulonglong)uVar28 >> 0x20);
  puVar7 = (undefined4 *)uVar28;
  FUN_0c5a77f0();
  puVar25 = (undefined4 *)puVar7[0x17];
  puVar10 = (undefined4 *)puVar7[0x18];
  *puVar7 = 0x2cdbebfc;
  if (puVar25 < puVar10) {
    puVar22 = puVar25 + 1;
    puVar3 = puVar10;
    if (puVar25 != (undefined4 *)0x0) {
      *puVar25 = 1;
      puVar3 = (undefined4 *)puVar7[0x18];
    }
    puVar7[0x17] = puVar22;
    if (puVar3 <= puVar22) goto LAB_0c5b34ea;
    puVar25 = puVar25 + 2;
LAB_0c5b345c:
    *puVar22 = 0x1e;
    puVar10 = (undefined4 *)puVar7[0x18];
LAB_0c5b3464:
    puVar7[0x17] = puVar25;
    if (puVar10 <= puVar25) goto LAB_0c5b36aa;
LAB_0c5b346c:
    puVar23 = puVar25 + 1;
LAB_0c5b346e:
    *puVar25 = 7;
    puVar7[0x17] = puVar23;
    puVar10 = (undefined4 *)puVar7[0x18];
    if ((undefined4 *)puVar7[0x18] <= puVar23) {
LAB_0c5b358e:
      puVar25 = (undefined4 *)puVar7[0x16];
      iVar12 = (int)puVar23 - (int)puVar25;
      uVar16 = (iVar12 >> 2) + 1;
      if (0x3fffffff < uVar16) {
LAB_0c5b3e7e:
        puVar7 = (undefined4 *)FUN_0ca47fd4();
        return puVar7;
      }
      uVar13 = (int)puVar10 - (int)puVar25 >> 2;
      if ((uint)((int)puVar10 - (int)puVar25) < 0x7ffffff9) {
        if (uVar13 * 2 < uVar16) {
          iVar5 = iVar12 + 4;
          goto LAB_0c5b3b88;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar5 = uVar13 << 3;
          goto LAB_0c5b3b88;
        }
        iVar6 = 0;
        iVar5 = 0;
      }
      else {
        iVar5 = -4;
LAB_0c5b3b88:
        iVar6 = FUN_0c9c1e5c(iVar5);
        puVar23 = (undefined4 *)puVar7[0x17];
        puVar25 = (undefined4 *)puVar7[0x16];
        puVar10 = (undefined4 *)puVar7[0x18];
        iVar5 = iVar5 + iVar6;
      }
      puVar8 = (undefined4 *)(iVar6 + iVar12);
      if (puVar8 != (undefined4 *)0x0) {
        uVar13 = 9;
      }
      if (puVar8 != (undefined4 *)0x0) {
        *(uint *)(iVar6 + iVar12) = uVar13;
      }
      puVar26 = puVar8 + 1;
      puVar24 = puVar8;
      puVar3 = puVar23;
      if (puVar23 != puVar25) {
        do {
          puVar22 = puVar3;
          puVar3 = puVar22 + -1;
          puVar24[-1] = *puVar3;
          puVar24 = puVar24 + -1;
        } while (puVar25 != puVar3);
        puVar8 = (undefined4 *)((int)puVar8 + ~((int)puVar23 - (int)puVar22 & 0xfffffffcU ^ 3));
      }
      puVar7[0x16] = puVar8;
      puVar7[0x17] = puVar26;
      puVar7[0x18] = iVar5;
      if (puVar25 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar25,(int)puVar10 - (int)puVar25);
      }
      goto LAB_0c5b3486;
    }
LAB_0c5b347e:
    puVar24 = puVar23 + 1;
LAB_0c5b3480:
    *puVar23 = 9;
  }
  else {
    puVar8 = (undefined4 *)puVar7[0x16];
    iVar12 = (int)puVar25 - (int)puVar8;
    uVar16 = (iVar12 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b3e7e;
    uVar13 = (int)puVar10 - (int)puVar8 >> 2;
    if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
      if (uVar13 * 2 < uVar16) {
        iVar5 = iVar12 + 4;
        goto LAB_0c5b3b9e;
      }
      if ((uVar13 & 0x7fffffff) != 0) {
        iVar5 = uVar13 << 3;
        goto LAB_0c5b3b9e;
      }
      iVar6 = 0;
      puVar3 = (undefined4 *)0x0;
    }
    else {
      iVar5 = -4;
LAB_0c5b3b9e:
      iVar6 = FUN_0c9c1e5c(iVar5);
      puVar25 = (undefined4 *)puVar7[0x17];
      puVar8 = (undefined4 *)puVar7[0x16];
      puVar10 = (undefined4 *)puVar7[0x18];
      puVar3 = (undefined4 *)(iVar6 + iVar5);
    }
    puVar23 = (undefined4 *)(iVar6 + iVar12);
    if (puVar23 != (undefined4 *)0x0) {
      uVar13 = 1;
    }
    if (puVar23 != (undefined4 *)0x0) {
      *(uint *)(iVar6 + iVar12) = uVar13;
    }
    puVar22 = puVar23 + 1;
    puVar24 = puVar25;
    puVar26 = puVar23;
    if (puVar25 != puVar8) {
      do {
        puVar14 = puVar24;
        puVar24 = puVar14 + -1;
        puVar26[-1] = *puVar24;
        puVar26 = puVar26 + -1;
      } while (puVar8 != puVar24);
      puVar26 = (undefined4 *)(~((int)puVar25 - (int)puVar14 & 0xfffffffcU ^ 3) + (int)puVar23);
    }
    puVar7[0x16] = puVar26;
    puVar7[0x17] = puVar22;
    puVar7[0x18] = puVar3;
    if (puVar8 == (undefined4 *)0x0) {
      if (puVar22 < puVar3) {
        puVar25 = puVar23 + 2;
        goto LAB_0c5b345c;
      }
    }
    else {
      FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
      puVar22 = (undefined4 *)puVar7[0x17];
      puVar3 = (undefined4 *)puVar7[0x18];
      if (puVar22 < puVar3) {
        puVar25 = (undefined4 *)0x4;
        puVar10 = puVar3;
        if (puVar22 != (undefined4 *)0x0) {
          puVar25 = puVar22 + 1;
          goto LAB_0c5b345c;
        }
        goto LAB_0c5b3464;
      }
    }
LAB_0c5b34ea:
    puVar8 = (undefined4 *)puVar7[0x16];
    iVar12 = (int)puVar22 - (int)puVar8;
    uVar16 = (iVar12 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b3e7e;
    uVar13 = (int)puVar3 - (int)puVar8 >> 2;
    if ((uint)((int)puVar3 - (int)puVar8) < 0x7ffffff9) {
      if (uVar13 * 2 < uVar16) {
        iVar5 = iVar12 + 4;
        goto LAB_0c5b3bc4;
      }
      if ((uVar13 & 0x7fffffff) != 0) {
        iVar5 = uVar13 << 3;
        goto LAB_0c5b3bc4;
      }
      iVar6 = 0;
      puVar10 = (undefined4 *)0x0;
    }
    else {
      iVar5 = -4;
LAB_0c5b3bc4:
      iVar6 = FUN_0c9c1e5c(iVar5);
      puVar8 = (undefined4 *)puVar7[0x16];
      puVar22 = (undefined4 *)puVar7[0x17];
      puVar3 = (undefined4 *)puVar7[0x18];
      puVar10 = (undefined4 *)(iVar6 + iVar5);
    }
    puVar23 = (undefined4 *)(iVar6 + iVar12);
    if (puVar23 != (undefined4 *)0x0) {
      uVar16 = 0x1e;
    }
    if (puVar23 != (undefined4 *)0x0) {
      *(uint *)(iVar6 + iVar12) = uVar16;
    }
    puVar25 = puVar23 + 1;
    puVar26 = puVar23;
    puVar24 = puVar22;
    if (puVar22 != puVar8) {
      do {
        puVar24 = puVar24 + -1;
        puVar26[-1] = *puVar24;
        puVar26 = puVar26 + -1;
      } while (puVar24 != puVar8);
      puVar26 = (undefined4 *)
                (~((int)puVar22 + (-4 - (int)puVar8) & 0xfffffffcU ^ 3) + (int)puVar23);
    }
    puVar7[0x16] = puVar26;
    puVar7[0x17] = puVar25;
    puVar7[0x18] = puVar10;
    if (puVar8 == (undefined4 *)0x0) {
      if (puVar10 <= puVar25) goto LAB_0c5b36aa;
      puVar23 = puVar23 + 2;
      goto LAB_0c5b346e;
    }
    FUN_0c9c1eac(puVar8,(int)puVar3 - (int)puVar8);
    puVar25 = (undefined4 *)puVar7[0x17];
    puVar10 = (undefined4 *)puVar7[0x18];
    if (puVar25 < puVar10) {
      puVar23 = (undefined4 *)0x4;
      if (puVar25 != (undefined4 *)0x0) goto LAB_0c5b346c;
      puVar7[0x17] = 4;
      if (puVar10 < (undefined4 *)0x5) goto LAB_0c5b358e;
      goto LAB_0c5b347e;
    }
LAB_0c5b36aa:
    puVar8 = (undefined4 *)puVar7[0x16];
    iVar12 = (int)puVar25 - (int)puVar8;
    uVar16 = (iVar12 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b3e7e;
    uVar13 = (int)puVar10 - (int)puVar8 >> 2;
    if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
      if (uVar13 * 2 < uVar16) {
        iVar5 = iVar12 + 4;
        goto LAB_0c5b36da;
      }
      if ((uVar13 & 0x7fffffff) != 0) {
        iVar5 = uVar13 << 3;
        goto LAB_0c5b36da;
      }
      lVar29 = (ulonglong)uVar13 << 0x20;
      puVar3 = (undefined4 *)0x0;
    }
    else {
      iVar5 = -4;
LAB_0c5b36da:
      lVar29 = FUN_0c9c1e5c(iVar5);
      puVar25 = (undefined4 *)puVar7[0x17];
      puVar8 = (undefined4 *)puVar7[0x16];
      puVar10 = (undefined4 *)puVar7[0x18];
      puVar3 = (undefined4 *)((int)lVar29 + iVar5);
    }
    uVar9 = (undefined4)((ulonglong)lVar29 >> 0x20);
    puVar24 = (undefined4 *)((int)lVar29 + iVar12);
    if (puVar24 != (undefined4 *)0x0) {
      uVar9 = 7;
    }
    if (puVar24 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar29 + iVar12) = uVar9;
    }
    puVar23 = puVar24 + 1;
    puVar26 = puVar25;
    puVar22 = puVar24;
    if (puVar25 != puVar8) {
      do {
        puVar26 = puVar26 + -1;
        puVar22[-1] = *puVar26;
        puVar22 = puVar22 + -1;
      } while (puVar26 != puVar8);
      puVar22 = (undefined4 *)
                (~((int)puVar25 + (-4 - (int)puVar8) & 0xfffffffcU ^ 3) + (int)puVar24);
    }
    puVar7[0x16] = puVar22;
    puVar7[0x17] = puVar23;
    puVar7[0x18] = puVar3;
    if (puVar8 == (undefined4 *)0x0) {
      puVar10 = puVar3;
      if (puVar3 <= puVar23) goto LAB_0c5b358e;
      puVar24 = puVar24 + 2;
      goto LAB_0c5b3480;
    }
    FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
    puVar23 = (undefined4 *)puVar7[0x17];
    puVar10 = (undefined4 *)puVar7[0x18];
    if ((undefined4 *)puVar7[0x18] <= puVar23) goto LAB_0c5b358e;
    puVar24 = (undefined4 *)0x4;
    if (puVar23 != (undefined4 *)0x0) goto LAB_0c5b347e;
  }
  puVar7[0x17] = puVar24;
LAB_0c5b3486:
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x2c);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,puVar7);
    puVar10[9] = 0;
    *puVar10 = 0x2cdbe604;
    puVar10[8] = 0;
    puVar10[10] = 0;
  }
  piVar4 = puVar7 + 0x1a;
  piVar20 = (int *)*piVar4;
  piVar2 = piVar4;
  piVar21 = piVar4;
  if (piVar20 != (int *)0x0) {
    uVar16 = piVar20[4];
    do {
      piVar2 = piVar20;
      if (uVar16 < 0x2cdbc225) {
        if (0x2cdbc223 < uVar16) {
          if (*piVar21 != 0) {
            piVar20 = (int *)(*piVar21 + 0x10);
            goto LAB_0c5b3850;
          }
          break;
        }
        piVar17 = (int *)piVar20[1];
        piVar21 = piVar20 + 1;
      }
      else {
        piVar17 = (int *)*piVar20;
        piVar21 = piVar20;
      }
      if (piVar17 == (int *)0x0) break;
      uVar16 = piVar17[4];
      piVar20 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c9c1e5c(0x18);
  piVar20 = piVar17 + 4;
  if (piVar20 != (int *)0x0) {
    piVar17[4] = 0x2cdbc224;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar2;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar21 = (int)piVar17;
  iVar12 = *(int *)puVar7[0x19];
  if (iVar12 != 0) {
    puVar7[0x19] = iVar12;
    piVar17 = (int *)*piVar21;
  }
  piVar21 = (int *)puVar7[0x1a];
  bVar27 = piVar21 == piVar17;
  if (bVar27) {
    iVar12 = 1;
  }
  uVar15 = (undefined1)iVar12;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar2 = (int *)piVar17[2];
      if ((char)piVar2[3] != '\0') break;
      piVar19 = (int *)piVar2[2];
      piVar11 = (int *)*piVar19;
      if (piVar2 == piVar11) {
        piVar11 = (int *)piVar19[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar2 != piVar17) {
            piVar21 = (int *)piVar2[1];
            iVar12 = *piVar21;
            piVar2[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar2;
              piVar19 = (int *)piVar2[2];
            }
            piVar21[2] = (int)piVar19;
            piVar17 = (int *)*piVar19;
            if (piVar2 == piVar17) {
              *piVar19 = (int)piVar21;
            }
            if (piVar2 != piVar17) {
              piVar19[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar2;
            piVar2[2] = (int)piVar21;
            piVar19 = (int *)piVar21[2];
            piVar2 = piVar21;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar12 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar12 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar2 = (int *)piVar19[2];
          *(int **)(iVar12 + 8) = piVar2;
          piVar21 = (int *)*piVar2;
          if (piVar21 == piVar19) {
            *piVar2 = iVar12;
          }
          if (piVar21 != piVar19) {
            piVar2[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar19;
          piVar19[2] = iVar12;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar2 == piVar17) {
          iVar12 = piVar17[1];
          *piVar2 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar2;
            piVar19 = (int *)piVar2[2];
          }
          piVar17[2] = (int)piVar19;
          piVar21 = (int *)*piVar19;
          if (piVar2 == piVar21) {
            *piVar19 = (int)piVar17;
          }
          if (piVar2 != piVar21) {
            piVar19[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar2;
          piVar2[2] = (int)piVar17;
          piVar19 = (int *)piVar17[2];
          piVar2 = piVar17;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar21 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar12 = *piVar21;
        piVar19[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar19;
        }
        puVar25 = (undefined4 *)piVar19[2];
        piVar21[2] = (int)puVar25;
        piVar2 = (int *)*puVar25;
        if (piVar2 == piVar19) {
          *puVar25 = piVar21;
        }
        if (piVar2 != piVar19) {
          puVar25[1] = piVar21;
        }
        *piVar21 = (int)piVar19;
        piVar19[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar21 == piVar19;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar17 = piVar19;
    } while (piVar21 != piVar19);
  }
  puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b3850:
  piVar20[1] = (int)puVar10;
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x5c);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,puVar7);
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    puVar10[0xc] = 0;
    puVar10[0xd] = 0;
    puVar10[0x10] = 0;
    puVar10[0x11] = 0;
    puVar10[0x15] = 0;
    puVar10[0x16] = 0;
    puVar10[8] = 0;
    puVar10[0xe] = 0;
    puVar10[0x13] = 0;
    puVar10[9] = 0;
    *puVar10 = 0x2cdbe5c0;
    puVar10[0xf] = 0;
    puVar10[0x14] = 0;
    puVar10[0x12] = 0x7fffffff;
  }
  piVar20 = (int *)puVar7[0x1a];
  piVar2 = piVar4;
  piVar21 = piVar4;
  if (piVar20 != (int *)0x0) {
    uVar16 = piVar20[4];
    do {
      piVar2 = piVar20;
      if (uVar16 < 0x2cdbc2b5) {
        if (0x2cdbc2b3 < uVar16) {
          if (*piVar21 != 0) {
            piVar20 = (int *)(*piVar21 + 0x10);
            goto LAB_0c5b39c8;
          }
          break;
        }
        piVar17 = (int *)piVar20[1];
        piVar21 = piVar20 + 1;
      }
      else {
        piVar17 = (int *)*piVar20;
        piVar21 = piVar20;
      }
      if (piVar17 == (int *)0x0) break;
      uVar16 = piVar17[4];
      piVar20 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c9c1e5c(0x18);
  piVar20 = piVar17 + 4;
  if (piVar20 != (int *)0x0) {
    piVar17[4] = 0x2cdbc2b4;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar2;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar21 = (int)piVar17;
  iVar12 = *(int *)puVar7[0x19];
  if (iVar12 != 0) {
    puVar7[0x19] = iVar12;
    piVar17 = (int *)*piVar21;
  }
  piVar21 = (int *)puVar7[0x1a];
  bVar27 = piVar21 == piVar17;
  if (bVar27) {
    iVar12 = 1;
  }
  uVar15 = (undefined1)iVar12;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar2 = (int *)piVar17[2];
      if ((char)piVar2[3] != '\0') break;
      piVar19 = (int *)piVar2[2];
      piVar11 = (int *)*piVar19;
      if (piVar2 == piVar11) {
        piVar11 = (int *)piVar19[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar2 != piVar17) {
            piVar21 = (int *)piVar2[1];
            iVar12 = *piVar21;
            piVar2[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar2;
              piVar19 = (int *)piVar2[2];
            }
            piVar21[2] = (int)piVar19;
            piVar17 = (int *)*piVar19;
            if (piVar2 == piVar17) {
              *piVar19 = (int)piVar21;
            }
            if (piVar2 != piVar17) {
              piVar19[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar2;
            piVar2[2] = (int)piVar21;
            piVar19 = (int *)piVar21[2];
            piVar2 = piVar21;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar12 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar12 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar2 = (int *)piVar19[2];
          *(int **)(iVar12 + 8) = piVar2;
          piVar21 = (int *)*piVar2;
          if (piVar21 == piVar19) {
            *piVar2 = iVar12;
          }
          if (piVar21 != piVar19) {
            piVar2[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar19;
          piVar19[2] = iVar12;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar2 == piVar17) {
          iVar12 = piVar17[1];
          *piVar2 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar2;
            piVar19 = (int *)piVar2[2];
          }
          piVar17[2] = (int)piVar19;
          piVar21 = (int *)*piVar19;
          if (piVar2 == piVar21) {
            *piVar19 = (int)piVar17;
          }
          if (piVar2 != piVar21) {
            piVar19[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar2;
          piVar2[2] = (int)piVar17;
          piVar19 = (int *)piVar17[2];
          piVar2 = piVar17;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar21 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar12 = *piVar21;
        piVar19[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar19;
        }
        puVar25 = (undefined4 *)piVar19[2];
        piVar21[2] = (int)puVar25;
        piVar2 = (int *)*puVar25;
        if (piVar2 == piVar19) {
          *puVar25 = piVar21;
        }
        if (piVar2 != piVar19) {
          puVar25[1] = piVar21;
        }
        *piVar21 = (int)piVar19;
        piVar19[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar21 == piVar19;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar17 = piVar19;
    } while (piVar21 != piVar19);
  }
  puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b39c8:
  piVar20[1] = (int)puVar10;
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,puVar7);
    *puVar10 = 0x2cdbe8f0;
  }
  piVar20 = (int *)puVar7[0x1a];
  piVar2 = piVar4;
  piVar21 = piVar4;
  if (piVar20 != (int *)0x0) {
    uVar16 = piVar20[4];
    do {
      piVar2 = piVar20;
      if (uVar16 < 0x2cdbc255) {
        if (0x2cdbc253 < uVar16) {
          if (*piVar21 != 0) {
            *(undefined4 **)(*piVar21 + 0x14) = puVar10;
            sVar1 = *(short *)(iVar18 + 8);
            goto joined_r0x0c5b3b7c;
          }
          break;
        }
        piVar17 = (int *)piVar20[1];
        piVar21 = piVar20 + 1;
      }
      else {
        piVar17 = (int *)*piVar20;
        piVar21 = piVar20;
      }
      if (piVar17 == (int *)0x0) break;
      uVar16 = piVar17[4];
      piVar20 = piVar17;
    } while( true );
  }
  piVar20 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar20 != (int *)0xfffffff0) {
    piVar20[4] = 0x2cdbc254;
    piVar20[5] = 0;
  }
  piVar20[2] = (int)piVar2;
  *piVar20 = 0;
  piVar20[1] = 0;
  *piVar21 = (int)piVar20;
  iVar12 = *(int *)puVar7[0x19];
  piVar2 = piVar20;
  if (iVar12 != 0) {
    puVar7[0x19] = iVar12;
    piVar2 = (int *)*piVar21;
  }
  piVar21 = (int *)puVar7[0x1a];
  bVar27 = piVar21 == piVar2;
  if (bVar27) {
    iVar12 = 1;
  }
  uVar15 = (undefined1)iVar12;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar17 = (int *)piVar2[2];
      if ((char)piVar17[3] != '\0') break;
      piVar19 = (int *)piVar17[2];
      piVar11 = (int *)*piVar19;
      if (piVar17 == piVar11) {
        piVar11 = (int *)piVar19[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if (piVar2 != (int *)*piVar17) {
            piVar21 = (int *)piVar17[1];
            iVar12 = *piVar21;
            piVar17[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar17;
              piVar19 = (int *)piVar17[2];
            }
            piVar21[2] = (int)piVar19;
            piVar2 = (int *)*piVar19;
            if (piVar17 == piVar2) {
              *piVar19 = (int)piVar21;
            }
            if (piVar17 != piVar2) {
              piVar19[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar17;
            piVar17[2] = (int)piVar21;
            piVar19 = (int *)piVar21[2];
            piVar17 = piVar21;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          iVar12 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar12 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar21 = (int *)piVar19[2];
          *(int **)(iVar12 + 8) = piVar21;
          piVar2 = (int *)*piVar21;
          if (piVar2 == piVar19) {
            *piVar21 = iVar12;
          }
          if (piVar2 != piVar19) {
            piVar21[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar19;
          piVar19[2] = iVar12;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        piVar21 = (int *)*piVar17;
        if (piVar2 == piVar21) {
          iVar12 = piVar21[1];
          *piVar17 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar17;
            piVar19 = (int *)piVar17[2];
          }
          piVar21[2] = (int)piVar19;
          piVar2 = (int *)*piVar19;
          if (piVar17 == piVar2) {
            *piVar19 = (int)piVar21;
          }
          if (piVar17 != piVar2) {
            piVar19[1] = (int)piVar21;
          }
          piVar21[1] = (int)piVar17;
          piVar17[2] = (int)piVar21;
          piVar19 = (int *)piVar21[2];
          piVar17 = piVar21;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar21 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar12 = *piVar21;
        piVar19[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar19;
        }
        puVar25 = (undefined4 *)piVar19[2];
        piVar21[2] = (int)puVar25;
        piVar2 = (int *)*puVar25;
        if (piVar2 == piVar19) {
          *puVar25 = piVar21;
        }
        if (piVar2 != piVar19) {
          puVar25[1] = piVar21;
        }
        *piVar21 = (int)piVar19;
        piVar19[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar17 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar21 == piVar19;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar2 = piVar19;
    } while (piVar21 != piVar19);
  }
  puVar7[0x1b] = puVar7[0x1b] + 1;
  piVar20[5] = (int)puVar10;
  sVar1 = *(short *)(iVar18 + 8);
joined_r0x0c5b3b7c:
  if (sVar1 != 0x32b) {
    return puVar7;
  }
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x1b8);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,puVar7);
    *puVar10 = 0x2cdbe978;
    *(undefined1 *)(puVar10 + 8) = 0;
    func_0x0c596e18(puVar10 + 9,0,400);
    *(undefined1 *)(puVar10 + 0x6d) = 0;
    *(undefined2 *)((int)puVar10 + 0x1b6) = 0;
  }
  piVar20 = (int *)puVar7[0x1a];
  piVar21 = piVar4;
  if (piVar20 != (int *)0x0) {
    uVar16 = piVar20[4];
    piVar4 = piVar20;
    do {
      if (uVar16 < 0x2cdbc2f5) {
        if (0x2cdbc2f3 < uVar16) {
          if (*piVar21 != 0) {
            piVar20 = (int *)(*piVar21 + 0x10);
            goto LAB_0c5b3cc6;
          }
          break;
        }
        piVar20 = (int *)piVar4[1];
        piVar21 = piVar4 + 1;
      }
      else {
        piVar20 = (int *)*piVar4;
        piVar21 = piVar4;
      }
      if (piVar20 == (int *)0x0) break;
      uVar16 = piVar20[4];
      piVar4 = piVar20;
    } while( true );
  }
  piVar2 = (int *)FUN_0c9c1e5c(0x18);
  piVar20 = piVar2 + 4;
  if (piVar20 != (int *)0x0) {
    piVar2[4] = 0x2cdbc2f4;
    piVar2[5] = 0;
  }
  piVar2[2] = (int)piVar4;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar21 = (int)piVar2;
  iVar18 = *(int *)puVar7[0x19];
  if (iVar18 != 0) {
    puVar7[0x19] = iVar18;
    piVar2 = (int *)*piVar21;
  }
  piVar4 = (int *)puVar7[0x1a];
  bVar27 = piVar4 == piVar2;
  if (bVar27) {
    iVar18 = 1;
  }
  uVar15 = (undefined1)iVar18;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar21 = (int *)piVar2[2];
      if ((char)piVar21[3] != '\0') break;
      piVar11 = (int *)piVar21[2];
      piVar17 = (int *)*piVar11;
      if (piVar21 == piVar17) {
        piVar17 = (int *)piVar11[1];
        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar21 != piVar2) {
            piVar4 = (int *)piVar21[1];
            iVar18 = *piVar4;
            piVar21[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar21;
              piVar11 = (int *)piVar21[2];
            }
            piVar4[2] = (int)piVar11;
            piVar2 = (int *)*piVar11;
            if (piVar21 == piVar2) {
              *piVar11 = (int)piVar4;
            }
            if (piVar21 != piVar2) {
              piVar11[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar21;
            piVar21[2] = (int)piVar4;
            piVar11 = (int *)piVar4[2];
            piVar21 = piVar4;
          }
          *(undefined1 *)(piVar21 + 3) = 1;
          iVar12 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar18 = *(int *)(iVar12 + 4);
          *piVar11 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar11;
          }
          piVar21 = (int *)piVar11[2];
          *(int **)(iVar12 + 8) = piVar21;
          piVar4 = (int *)*piVar21;
          if (piVar4 == piVar11) {
            *piVar21 = iVar12;
          }
          if (piVar4 != piVar11) {
            piVar21[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar11;
          piVar11[2] = iVar12;
          break;
        }
      }
      else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
        if ((int *)*piVar21 == piVar2) {
          iVar18 = piVar2[1];
          *piVar21 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar21;
            piVar11 = (int *)piVar21[2];
          }
          piVar2[2] = (int)piVar11;
          piVar4 = (int *)*piVar11;
          if (piVar21 == piVar4) {
            *piVar11 = (int)piVar2;
          }
          if (piVar21 != piVar4) {
            piVar11[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar21;
          piVar21[2] = (int)piVar2;
          piVar11 = (int *)piVar2[2];
          piVar21 = piVar2;
        }
        *(undefined1 *)(piVar21 + 3) = 1;
        piVar4 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar18 = *piVar4;
        piVar11[1] = iVar18;
        if (iVar18 != 0) {
          *(int **)(iVar18 + 8) = piVar11;
        }
        puVar25 = (undefined4 *)piVar11[2];
        piVar4[2] = (int)puVar25;
        piVar21 = (int *)*puVar25;
        if (piVar21 == piVar11) {
          *puVar25 = piVar4;
        }
        if (piVar21 != piVar11) {
          puVar25[1] = piVar4;
        }
        *piVar4 = (int)piVar11;
        piVar11[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar21 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar4 == piVar11;
      *(undefined1 *)(piVar17 + 3) = 1;
      piVar2 = piVar11;
    } while (piVar4 != piVar11);
  }
  puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b3cc6:
  piVar20[1] = (int)puVar10;
  return puVar7;
}


