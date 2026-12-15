// FUN_0c5b042c @ 0xc5b042c  (thumb)

undefined4 * FUN_0c5b042c(undefined4 *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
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
  int *piVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  bool bVar27;
  undefined8 uVar28;
  longlong lVar29;
  undefined4 uStack_24;
  
  FUN_0c5a77f0();
  puVar10 = (undefined4 *)param_1[0x17];
  puVar7 = (undefined4 *)param_1[0x18];
  *param_1 = 0x2cdbeadc;
  if (puVar10 < puVar7) {
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x1e;
    }
    param_1[0x17] = puVar10 + 1;
LAB_0c5b0454:
    iVar2 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),0xe);
    if (iVar2 != 0) {
      puVar10 = (undefined4 *)param_1[0x17];
      puVar7 = (undefined4 *)param_1[0x18];
      if (puVar10 < puVar7) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0x2a;
        }
        param_1[0x17] = puVar10 + 1;
      }
      else {
        puVar26 = (undefined4 *)param_1[0x16];
        iVar2 = (int)puVar10 - (int)puVar26;
        uVar16 = (iVar2 >> 2) + 1;
        if (0x3fffffff < uVar16) goto LAB_0c5b101a;
        uVar11 = (int)puVar7 - (int)puVar26 >> 2;
        if ((uint)((int)puVar7 - (int)puVar26) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar13 = iVar2 + 4;
            goto LAB_0c5b0b1c;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar13 = uVar11 << 3;
            goto LAB_0c5b0b1c;
          }
          iVar4 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = -4;
LAB_0c5b0b1c:
          iVar4 = FUN_0c9c1e5c(iVar13);
          puVar10 = (undefined4 *)param_1[0x17];
          puVar26 = (undefined4 *)param_1[0x16];
          puVar7 = (undefined4 *)param_1[0x18];
          iVar13 = iVar4 + iVar13;
        }
        puVar8 = (undefined4 *)(iVar4 + iVar2);
        if (puVar8 != (undefined4 *)0x0) {
          uVar11 = 0x2a;
        }
        if (puVar8 != (undefined4 *)0x0) {
          *(uint *)(iVar4 + iVar2) = uVar11;
        }
        puVar22 = puVar8 + 1;
        puVar25 = puVar8;
        puVar24 = puVar10;
        if (puVar10 != puVar26) {
          do {
            puVar23 = puVar24;
            puVar24 = puVar23 + -1;
            puVar25[-1] = *puVar24;
            puVar25 = puVar25 + -1;
          } while (puVar26 != puVar24);
          puVar8 = (undefined4 *)((int)puVar8 + ~((int)puVar10 - (int)puVar23 & 0xfffffffcU ^ 3));
        }
        param_1[0x16] = puVar8;
        param_1[0x17] = puVar22;
        param_1[0x18] = iVar13;
        if (puVar26 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar26,(int)puVar7 - (int)puVar26);
        }
      }
      puVar7 = (undefined4 *)FUN_0c9c1e5c(0x38);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar7,param_1);
        puVar7[8] = 0;
        puVar7[9] = 0;
        puVar7[10] = 0;
        puVar7[0xb] = 0;
        puVar7[0xc] = 0;
        puVar7[0xd] = 0;
        *puVar7 = 0x2cdbe6d0;
      }
      piVar20 = param_1 + 0x1a;
      piVar19 = (int *)*piVar20;
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        piVar20 = piVar19;
        do {
          if (uVar16 < 0x2cdbc265) {
            if (0x2cdbc263 < uVar16) {
              if (*piVar12 != 0) {
                piVar19 = (int *)(*piVar12 + 0x10);
                goto LAB_0c5b04e6;
              }
              break;
            }
            piVar19 = (int *)piVar20[1];
            piVar12 = piVar20 + 1;
          }
          else {
            piVar19 = (int *)*piVar20;
            piVar12 = piVar20;
          }
          if (piVar19 == (int *)0x0) break;
          uVar16 = piVar19[4];
          piVar20 = piVar19;
        } while( true );
      }
      piVar3 = (int *)FUN_0c9c1e5c(0x18);
      piVar19 = piVar3 + 4;
      if (piVar19 != (int *)0x0) {
        piVar3[4] = 0x2cdbc264;
        piVar3[5] = 0;
      }
      piVar3[2] = (int)piVar20;
      *piVar3 = 0;
      piVar3[1] = 0;
      *piVar12 = (int)piVar3;
      iVar2 = *(int *)param_1[0x19];
      if (iVar2 != 0) {
        param_1[0x19] = iVar2;
        piVar3 = (int *)*piVar12;
      }
      piVar20 = (int *)param_1[0x1a];
      bVar27 = piVar20 == piVar3;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar12 = (int *)piVar3[2];
          if ((char)piVar12[3] != '\0') break;
          piVar18 = (int *)piVar12[2];
          piVar9 = (int *)*piVar18;
          if (piVar12 == piVar9) {
            piVar9 = (int *)piVar18[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar12 != piVar3) {
                piVar20 = (int *)piVar12[1];
                iVar2 = *piVar20;
                piVar12[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar12;
                  piVar18 = (int *)piVar12[2];
                }
                piVar20[2] = (int)piVar18;
                piVar3 = (int *)*piVar18;
                if (piVar12 == piVar3) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar12 != piVar3) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar12;
                piVar12[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar12 = piVar20;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              iVar13 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar18 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
              }
              piVar20 = (int *)piVar18[2];
              *(int **)(iVar13 + 8) = piVar20;
              piVar12 = (int *)*piVar20;
              if (piVar12 == piVar18) {
                *piVar20 = iVar13;
              }
              if (piVar12 != piVar18) {
                piVar20[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar18;
              piVar18[2] = iVar13;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar12 == piVar3) {
              iVar2 = piVar3[1];
              *piVar12 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
                piVar18 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar12 == piVar20) {
                *piVar18 = (int)piVar3;
              }
              if (piVar12 != piVar20) {
                piVar18[1] = (int)piVar3;
              }
              piVar3[1] = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar18 = (int *)piVar3[2];
              piVar12 = piVar3;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar20 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar2 = *piVar20;
            piVar18[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
            }
            puVar10 = (undefined4 *)piVar18[2];
            piVar20[2] = (int)puVar10;
            piVar12 = (int *)*puVar10;
            if (piVar12 == piVar18) {
              *puVar10 = piVar20;
            }
            if (piVar12 != piVar18) {
              puVar10[1] = piVar20;
            }
            *piVar20 = (int)piVar18;
            piVar18[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar20 == piVar18;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar3 = piVar18;
        } while (piVar20 != piVar18);
      }
      param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b04e6:
      piVar19[1] = (int)puVar7;
    }
    iVar2 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),6);
    if (iVar2 != 0) {
      puVar10 = (undefined4 *)param_1[0x17];
      puVar7 = (undefined4 *)param_1[0x18];
      if (puVar10 < puVar7) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0x31;
        }
        param_1[0x17] = puVar10 + 1;
      }
      else {
        puVar26 = (undefined4 *)param_1[0x16];
        iVar2 = (int)puVar10 - (int)puVar26;
        uVar16 = (iVar2 >> 2) + 1;
        if (0x3fffffff < uVar16) goto LAB_0c5b101a;
        uVar11 = (int)puVar7 - (int)puVar26 >> 2;
        if ((uint)((int)puVar7 - (int)puVar26) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar13 = iVar2 + 4;
            goto LAB_0c5b0b36;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar13 = uVar11 << 3;
            goto LAB_0c5b0b36;
          }
          iVar4 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = -4;
LAB_0c5b0b36:
          iVar4 = FUN_0c9c1e5c(iVar13);
          puVar10 = (undefined4 *)param_1[0x17];
          puVar26 = (undefined4 *)param_1[0x16];
          puVar7 = (undefined4 *)param_1[0x18];
          iVar13 = iVar4 + iVar13;
        }
        puVar8 = (undefined4 *)(iVar4 + iVar2);
        if (puVar8 != (undefined4 *)0x0) {
          uVar11 = 0x31;
        }
        if (puVar8 != (undefined4 *)0x0) {
          *(uint *)(iVar4 + iVar2) = uVar11;
        }
        puVar22 = puVar8 + 1;
        puVar25 = puVar8;
        puVar24 = puVar10;
        if (puVar10 != puVar26) {
          do {
            puVar23 = puVar24;
            puVar24 = puVar23 + -1;
            puVar25[-1] = *puVar24;
            puVar25 = puVar25 + -1;
          } while (puVar26 != puVar24);
          puVar8 = (undefined4 *)((int)puVar8 + ~((int)puVar10 - (int)puVar23 & 0xfffffffcU ^ 3));
        }
        param_1[0x16] = puVar8;
        param_1[0x17] = puVar22;
        param_1[0x18] = iVar13;
        if (puVar26 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar26,(int)puVar7 - (int)puVar26);
        }
      }
    }
    iVar2 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),1);
    if (iVar2 == 0) {
LAB_0c5b07b6:
      puVar23 = (undefined4 *)param_1[0x17];
      puVar8 = (undefined4 *)param_1[0x18];
      if (puVar23 < puVar8) {
        if (puVar23 != (undefined4 *)0x0) {
          puVar10 = puVar23 + 1;
          goto LAB_0c5b07cc;
        }
        puVar10 = (undefined4 *)0x4;
        param_1[0x17] = 4;
        if ((undefined4 *)0x4 < puVar8) goto LAB_0c5b07dc;
        goto LAB_0c5b0a8c;
      }
LAB_0c5b0544:
      puVar7 = (undefined4 *)param_1[0x16];
      iVar2 = (int)puVar23 - (int)puVar7;
      uVar16 = (iVar2 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b101a;
      uVar11 = (int)puVar8 - (int)puVar7 >> 2;
      if ((uint)((int)puVar8 - (int)puVar7) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b0a54;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b0a54;
        }
        iVar4 = 0;
        puVar26 = puVar8;
        puVar8 = (undefined4 *)0x0;
      }
      else {
        iVar13 = -4;
LAB_0c5b0a54:
        iVar4 = FUN_0c9c1e5c(iVar13);
        puVar23 = (undefined4 *)param_1[0x17];
        puVar7 = (undefined4 *)param_1[0x16];
        puVar26 = (undefined4 *)param_1[0x18];
        puVar8 = (undefined4 *)(iVar4 + iVar13);
      }
      puVar24 = (undefined4 *)(iVar4 + iVar2);
      if (puVar24 != (undefined4 *)0x0) {
        uVar11 = 7;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar2) = uVar11;
      }
      puVar10 = puVar24 + 1;
      puVar22 = puVar24;
      puVar25 = puVar23;
      if (puVar23 != puVar7) {
        do {
          puVar21 = puVar25;
          puVar25 = puVar21 + -1;
          puVar22[-1] = *puVar25;
          puVar22 = puVar22 + -1;
        } while (puVar7 != puVar25);
        puVar22 = (undefined4 *)(~((int)puVar23 - (int)puVar21 & 0xfffffffcU ^ 3) + (int)puVar24);
      }
      param_1[0x16] = puVar22;
      param_1[0x17] = puVar10;
      param_1[0x18] = puVar8;
      if (puVar7 == (undefined4 *)0x0) {
        if (puVar10 < puVar8) {
          puVar24 = puVar24 + 2;
          goto LAB_0c5b07de;
        }
      }
      else {
        FUN_0c9c1eac(puVar7,(int)puVar26 - (int)puVar7);
        puVar10 = (undefined4 *)param_1[0x17];
        puVar8 = (undefined4 *)param_1[0x18];
        if (puVar10 < puVar8) {
          puVar24 = (undefined4 *)0x4;
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c5b07dc;
          goto LAB_0c5b05d8;
        }
      }
    }
    else {
      puVar10 = (undefined4 *)param_1[0x17];
      puVar7 = (undefined4 *)param_1[0x18];
      if (puVar10 < puVar7) {
        puVar23 = puVar10 + 1;
        puVar8 = puVar7;
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0x36;
          puVar8 = (undefined4 *)param_1[0x18];
        }
        param_1[0x17] = puVar23;
        if (puVar8 <= puVar23) goto LAB_0c5b0544;
        puVar10 = puVar10 + 2;
      }
      else {
        puVar26 = (undefined4 *)param_1[0x16];
        iVar2 = (int)puVar10 - (int)puVar26;
        uVar16 = (iVar2 >> 2) + 1;
        if (0x3fffffff < uVar16) goto LAB_0c5b101a;
        uVar11 = (int)puVar7 - (int)puVar26 >> 2;
        if ((uint)((int)puVar7 - (int)puVar26) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar13 = iVar2 + 4;
            goto LAB_0c5b0758;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar13 = uVar11 << 3;
            goto LAB_0c5b0758;
          }
          iVar4 = 0;
          puVar8 = (undefined4 *)0x0;
        }
        else {
          iVar13 = -4;
LAB_0c5b0758:
          iVar4 = FUN_0c9c1e5c(iVar13);
          puVar10 = (undefined4 *)param_1[0x17];
          puVar26 = (undefined4 *)param_1[0x16];
          puVar7 = (undefined4 *)param_1[0x18];
          puVar8 = (undefined4 *)(iVar4 + iVar13);
        }
        puVar24 = (undefined4 *)(iVar4 + iVar2);
        if (puVar24 != (undefined4 *)0x0) {
          uVar11 = 0x36;
        }
        if (puVar24 != (undefined4 *)0x0) {
          *(uint *)(iVar4 + iVar2) = uVar11;
        }
        puVar23 = puVar24 + 1;
        puVar22 = puVar24;
        puVar25 = puVar10;
        if (puVar10 != puVar26) {
          do {
            puVar21 = puVar25;
            puVar25 = puVar21 + -1;
            puVar22[-1] = *puVar25;
            puVar22 = puVar22 + -1;
          } while (puVar26 != puVar25);
          puVar22 = (undefined4 *)(~((int)puVar10 - (int)puVar21 & 0xfffffffcU ^ 3) + (int)puVar24);
        }
        param_1[0x16] = puVar22;
        param_1[0x17] = puVar23;
        param_1[0x18] = puVar8;
        if (puVar26 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar26,(int)puVar7 - (int)puVar26);
          goto LAB_0c5b07b6;
        }
        if (puVar8 <= puVar23) goto LAB_0c5b0544;
        puVar10 = puVar24 + 2;
      }
LAB_0c5b07cc:
      *puVar23 = 7;
      puVar8 = (undefined4 *)param_1[0x18];
      param_1[0x17] = puVar10;
      if (puVar10 < puVar8) {
LAB_0c5b07dc:
        puVar24 = puVar10 + 1;
LAB_0c5b07de:
        *puVar10 = 9;
LAB_0c5b05d8:
        param_1[0x17] = puVar24;
        goto LAB_0c5b05da;
      }
    }
LAB_0c5b0a8c:
    puVar7 = (undefined4 *)param_1[0x16];
    iVar2 = (int)puVar10 - (int)puVar7;
    uVar16 = (iVar2 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar11 = (int)puVar8 - (int)puVar7 >> 2;
      if ((uint)((int)puVar8 - (int)puVar7) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b0abe;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b0abe;
        }
        iVar4 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -4;
LAB_0c5b0abe:
        iVar4 = FUN_0c9c1e5c(iVar13);
        puVar10 = (undefined4 *)param_1[0x17];
        puVar7 = (undefined4 *)param_1[0x16];
        puVar8 = (undefined4 *)param_1[0x18];
        iVar13 = iVar13 + iVar4;
      }
      puVar26 = (undefined4 *)(iVar4 + iVar2);
      if (puVar26 != (undefined4 *)0x0) {
        uVar11 = 9;
      }
      if (puVar26 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar2) = uVar11;
      }
      puVar22 = puVar26 + 1;
      puVar25 = puVar26;
      puVar24 = puVar10;
      if (puVar10 != puVar7) {
        do {
          puVar23 = puVar24;
          puVar24 = puVar23 + -1;
          puVar25[-1] = *puVar24;
          puVar25 = puVar25 + -1;
        } while (puVar7 != puVar24);
        puVar26 = (undefined4 *)((int)puVar26 + ~((int)puVar10 - (int)puVar23 & 0xfffffffcU ^ 3));
      }
      param_1[0x16] = puVar26;
      param_1[0x17] = puVar22;
      param_1[0x18] = iVar13;
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar7,(int)puVar8 - (int)puVar7);
      }
LAB_0c5b05da:
      puVar7 = (undefined4 *)FUN_0c9c1e5c(0x2c);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar7,param_1);
        puVar7[9] = 0;
        *puVar7 = 0x2cdbe604;
        puVar7[8] = 0;
        puVar7[10] = 0;
      }
      piVar20 = param_1 + 0x1a;
      piVar19 = (int *)*piVar20;
      piVar3 = piVar20;
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        do {
          piVar3 = piVar19;
          if (uVar16 < 0x2cdbc225) {
            if (0x2cdbc223 < uVar16) {
              if (*piVar12 != 0) {
                piVar19 = (int *)(*piVar12 + 0x10);
                goto LAB_0c5b0b6c;
              }
              break;
            }
            piVar9 = (int *)piVar19[1];
            piVar12 = piVar19 + 1;
          }
          else {
            piVar9 = (int *)*piVar19;
            piVar12 = piVar19;
          }
          if (piVar9 == (int *)0x0) break;
          uVar16 = piVar9[4];
          piVar19 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c9c1e5c(0x18);
      piVar19 = piVar9 + 4;
      if (piVar19 != (int *)0x0) {
        piVar9[4] = 0x2cdbc224;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar3;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar12 = (int)piVar9;
      iVar2 = *(int *)param_1[0x19];
      if (iVar2 != 0) {
        param_1[0x19] = iVar2;
        piVar9 = (int *)*piVar12;
      }
      piVar12 = (int *)param_1[0x1a];
      bVar27 = piVar12 == piVar9;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar3 = (int *)piVar9[2];
          if ((char)piVar3[3] != '\0') break;
          piVar17 = (int *)piVar3[2];
          piVar18 = (int *)*piVar17;
          if (piVar3 == piVar18) {
            piVar18 = (int *)piVar17[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar3 != piVar9) {
                piVar12 = (int *)piVar3[1];
                iVar2 = *piVar12;
                piVar3[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar17 = (int *)piVar3[2];
                }
                piVar12[2] = (int)piVar17;
                piVar9 = (int *)*piVar17;
                if (piVar3 == piVar9) {
                  *piVar17 = (int)piVar12;
                }
                if (piVar3 != piVar9) {
                  piVar17[1] = (int)piVar12;
                }
                *piVar12 = (int)piVar3;
                piVar3[2] = (int)piVar12;
                piVar17 = (int *)piVar12[2];
                piVar3 = piVar12;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar13 = *piVar17;
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar17 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar17;
              }
              piVar12 = (int *)piVar17[2];
              *(int **)(iVar13 + 8) = piVar12;
              piVar3 = (int *)*piVar12;
              if (piVar3 == piVar17) {
                *piVar12 = iVar13;
              }
              if (piVar3 != piVar17) {
                piVar12[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar17;
              piVar17[2] = iVar13;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar3 == piVar9) {
              iVar2 = piVar9[1];
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar17 = (int *)piVar3[2];
              }
              piVar9[2] = (int)piVar17;
              piVar12 = (int *)*piVar17;
              if (piVar3 == piVar12) {
                *piVar17 = (int)piVar9;
              }
              if (piVar3 != piVar12) {
                piVar17[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar3;
              piVar3[2] = (int)piVar9;
              piVar17 = (int *)piVar9[2];
              piVar3 = piVar9;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar12 = (int *)piVar17[1];
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *piVar12;
            piVar17[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            puVar10 = (undefined4 *)piVar17[2];
            piVar12[2] = (int)puVar10;
            piVar3 = (int *)*puVar10;
            if (piVar3 == piVar17) {
              *puVar10 = piVar12;
            }
            if (piVar3 != piVar17) {
              puVar10[1] = piVar12;
            }
            *piVar12 = (int)piVar17;
            piVar17[2] = (int)piVar12;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar17 + 3) = piVar12 == piVar17;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar9 = piVar17;
        } while (piVar12 != piVar17);
      }
      param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b0b6c:
      piVar19[1] = (int)puVar7;
      puVar7 = (undefined4 *)FUN_0c9c1e5c(0x5c);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar7,param_1);
        puVar7[10] = 0;
        puVar7[0xb] = 0;
        puVar7[0xc] = 0;
        puVar7[0xd] = 0;
        puVar7[0x10] = 0;
        puVar7[0x11] = 0;
        puVar7[0x12] = 0x7fffffff;
        puVar7[0x13] = 0;
        puVar7[0x15] = 0;
        puVar7[0x16] = 0;
        *puVar7 = 0x2cdbe5c0;
        puVar7[9] = 0;
        puVar7[0xf] = 0;
        puVar7[0x14] = 0;
        puVar7[8] = 0;
        puVar7[0xe] = 0;
      }
      piVar19 = (int *)param_1[0x1a];
      piVar3 = piVar20;
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        do {
          piVar3 = piVar19;
          if (uVar16 < 0x2cdbc2b5) {
            if (0x2cdbc2b3 < uVar16) {
              if (*piVar12 != 0) {
                piVar19 = (int *)(*piVar12 + 0x10);
                goto LAB_0c5b0ce2;
              }
              break;
            }
            piVar9 = (int *)piVar19[1];
            piVar12 = piVar19 + 1;
          }
          else {
            piVar9 = (int *)*piVar19;
            piVar12 = piVar19;
          }
          if (piVar9 == (int *)0x0) break;
          uVar16 = piVar9[4];
          piVar19 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c9c1e5c(0x18);
      piVar19 = piVar9 + 4;
      if (piVar19 != (int *)0x0) {
        piVar9[4] = 0x2cdbc2b4;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar3;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar12 = (int)piVar9;
      iVar2 = *(int *)param_1[0x19];
      if (iVar2 != 0) {
        param_1[0x19] = iVar2;
        piVar9 = (int *)*piVar12;
      }
      piVar12 = (int *)param_1[0x1a];
      bVar27 = piVar12 == piVar9;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar3 = (int *)piVar9[2];
          if ((char)piVar3[3] != '\0') break;
          piVar17 = (int *)piVar3[2];
          piVar18 = (int *)*piVar17;
          if (piVar3 == piVar18) {
            piVar18 = (int *)piVar17[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar3 != piVar9) {
                piVar12 = (int *)piVar3[1];
                iVar2 = *piVar12;
                piVar3[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar17 = (int *)piVar3[2];
                }
                piVar12[2] = (int)piVar17;
                piVar9 = (int *)*piVar17;
                if (piVar3 == piVar9) {
                  *piVar17 = (int)piVar12;
                }
                if (piVar3 != piVar9) {
                  piVar17[1] = (int)piVar12;
                }
                *piVar12 = (int)piVar3;
                piVar3[2] = (int)piVar12;
                piVar17 = (int *)piVar12[2];
                piVar3 = piVar12;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar13 = *piVar17;
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar17 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar17;
              }
              piVar12 = (int *)piVar17[2];
              *(int **)(iVar13 + 8) = piVar12;
              piVar3 = (int *)*piVar12;
              if (piVar3 == piVar17) {
                *piVar12 = iVar13;
              }
              if (piVar3 != piVar17) {
                piVar12[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar17;
              piVar17[2] = iVar13;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar3 == piVar9) {
              iVar2 = piVar9[1];
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar17 = (int *)piVar3[2];
              }
              piVar9[2] = (int)piVar17;
              piVar12 = (int *)*piVar17;
              if (piVar3 == piVar12) {
                *piVar17 = (int)piVar9;
              }
              if (piVar3 != piVar12) {
                piVar17[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar3;
              piVar3[2] = (int)piVar9;
              piVar17 = (int *)piVar9[2];
              piVar3 = piVar9;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar12 = (int *)piVar17[1];
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *piVar12;
            piVar17[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            puVar10 = (undefined4 *)piVar17[2];
            piVar12[2] = (int)puVar10;
            piVar3 = (int *)*puVar10;
            if (piVar3 == piVar17) {
              *puVar10 = piVar12;
            }
            if (piVar3 != piVar17) {
              puVar10[1] = piVar12;
            }
            *piVar12 = (int)piVar17;
            piVar17[2] = (int)piVar12;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar17 + 3) = piVar12 == piVar17;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar9 = piVar17;
        } while (piVar12 != piVar17);
      }
      param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5b0ce2:
      piVar19[1] = (int)puVar7;
      puVar7 = (undefined4 *)FUN_0c9c1e5c(0x24);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar7,param_1);
        puVar7[8] = 0xffffffff;
        *puVar7 = 0x2cdbe824;
        uStack_24 = 0;
        uVar5 = FUN_0c287824(0x2ce0a830,0,&uStack_24,3);
        puVar7[8] = uVar5;
      }
      piVar19 = (int *)param_1[0x1a];
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        piVar20 = piVar19;
        do {
          if (uVar16 < 0x2cdbc305) {
            if (0x2cdbc303 < uVar16) {
              if (*piVar12 != 0) {
                *(undefined4 **)(*piVar12 + 0x14) = puVar7;
                return param_1;
              }
              break;
            }
            piVar19 = (int *)piVar20[1];
            piVar12 = piVar20 + 1;
          }
          else {
            piVar19 = (int *)*piVar20;
            piVar12 = piVar20;
          }
          if (piVar19 == (int *)0x0) break;
          uVar16 = piVar19[4];
          piVar20 = piVar19;
        } while( true );
      }
      piVar19 = (int *)FUN_0c9c1e5c(0x18);
      if (piVar19 != (int *)0xfffffff0) {
        piVar19[4] = 0x2cdbc304;
        piVar19[5] = 0;
      }
      piVar19[2] = (int)piVar20;
      *piVar19 = 0;
      piVar19[1] = 0;
      *piVar12 = (int)piVar19;
      iVar2 = *(int *)param_1[0x19];
      piVar20 = piVar19;
      if (iVar2 != 0) {
        param_1[0x19] = iVar2;
        piVar20 = (int *)*piVar12;
      }
      piVar12 = (int *)param_1[0x1a];
      bVar27 = piVar12 == piVar20;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar20 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar3 = (int *)piVar20[2];
          if ((char)piVar3[3] != '\0') break;
          piVar18 = (int *)piVar3[2];
          piVar9 = (int *)*piVar18;
          if (piVar3 == piVar9) {
            iVar2 = piVar18[1];
            if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
              if ((int *)*piVar3 != piVar20) {
                piVar20 = (int *)piVar3[1];
                iVar2 = *piVar20;
                piVar3[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar18 = (int *)piVar3[2];
                }
                piVar20[2] = (int)piVar18;
                piVar12 = (int *)*piVar18;
                if (piVar3 == piVar12) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar3 != piVar12) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar3;
                piVar3[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar3 = piVar20;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar13 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar18 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
              }
              piVar12 = (int *)piVar18[2];
              *(int **)(iVar13 + 8) = piVar12;
              piVar20 = (int *)*piVar12;
              if (piVar20 == piVar18) {
                *piVar12 = iVar13;
              }
              if (piVar20 != piVar18) {
                piVar12[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar18;
              piVar18[2] = iVar13;
              break;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar12 == piVar18;
            *(undefined1 *)(iVar2 + 0xc) = 1;
          }
          else {
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar3 == piVar20) {
                iVar2 = piVar20[1];
                *piVar3 = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar18 = (int *)piVar3[2];
                }
                piVar20[2] = (int)piVar18;
                piVar12 = (int *)*piVar18;
                if (piVar3 == piVar12) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar3 != piVar12) {
                  piVar18[1] = (int)piVar20;
                }
                piVar20[1] = (int)piVar3;
                piVar3[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar3 = piVar20;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              piVar20 = (int *)piVar18[1];
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar2 = *piVar20;
              piVar18[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
              }
              puVar10 = (undefined4 *)piVar18[2];
              piVar20[2] = (int)puVar10;
              piVar12 = (int *)*puVar10;
              if (piVar12 == piVar18) {
                *puVar10 = piVar20;
              }
              if (piVar12 != piVar18) {
                puVar10[1] = piVar20;
              }
              *piVar20 = (int)piVar18;
              piVar18[2] = (int)piVar20;
              break;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar12 == piVar18;
            *(undefined1 *)(piVar9 + 3) = 1;
          }
          piVar20 = piVar18;
        } while (piVar12 != piVar18);
      }
      param_1[0x1b] = param_1[0x1b] + 1;
      piVar19[5] = (int)puVar7;
      return param_1;
    }
  }
  else {
    puVar26 = (undefined4 *)param_1[0x16];
    iVar2 = (int)puVar10 - (int)puVar26;
    uVar16 = (iVar2 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar11 = (int)puVar7 - (int)puVar26 >> 2;
      if ((uint)((int)puVar7 - (int)puVar26) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b0a6e;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b0a6e;
        }
        iVar4 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -4;
LAB_0c5b0a6e:
        iVar4 = FUN_0c9c1e5c(iVar13);
        puVar10 = (undefined4 *)param_1[0x17];
        puVar26 = (undefined4 *)param_1[0x16];
        puVar7 = (undefined4 *)param_1[0x18];
        iVar13 = iVar4 + iVar13;
      }
      puVar8 = (undefined4 *)(iVar4 + iVar2);
      if (puVar8 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar4 + iVar2) = 0x1e;
      }
      puVar22 = puVar8 + 1;
      puVar24 = puVar10;
      puVar25 = puVar8;
      if (puVar10 != puVar26) {
        do {
          puVar23 = puVar24;
          puVar24 = puVar23 + -1;
          puVar25[-1] = *puVar24;
          puVar25 = puVar25 + -1;
        } while (puVar26 != puVar24);
        puVar8 = (undefined4 *)((int)puVar8 + ~((int)puVar10 - (int)puVar23 & 0xfffffffcU ^ 3));
      }
      param_1[0x16] = puVar8;
      param_1[0x17] = puVar22;
      param_1[0x18] = iVar13;
      if (puVar26 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar26,(int)puVar7 - (int)puVar26);
      }
      goto LAB_0c5b0454;
    }
  }
LAB_0c5b101a:
  uVar28 = FUN_0ca47fd4();
  iVar2 = (int)((ulonglong)uVar28 >> 0x20);
  puVar7 = (undefined4 *)uVar28;
  FUN_0c5a77f0();
  puVar26 = (undefined4 *)puVar7[0x17];
  puVar10 = (undefined4 *)puVar7[0x18];
  *puVar7 = 0x2cdbeb24;
  if (puVar26 < puVar10) {
    puVar24 = puVar26 + 1;
    puVar8 = puVar10;
    if (puVar26 != (undefined4 *)0x0) {
      *puVar26 = 1;
      puVar8 = (undefined4 *)puVar7[0x18];
    }
    puVar7[0x17] = puVar24;
    if (puVar24 < puVar8) {
      puVar26 = puVar26 + 2;
      goto LAB_0c5b105a;
    }
    goto LAB_0c5b1542;
  }
  puVar25 = (undefined4 *)puVar7[0x16];
  iVar13 = (int)puVar26 - (int)puVar25;
  uVar16 = (iVar13 >> 2) + 1;
  if (uVar16 < 0x40000000) {
    uVar11 = (int)puVar10 - (int)puVar25 >> 2;
    if ((uint)((int)puVar10 - (int)puVar25) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar4 = iVar13 + 4;
        goto LAB_0c5b18f8;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar4 = uVar11 << 3;
        goto LAB_0c5b18f8;
      }
      iVar6 = 0;
      puVar8 = (undefined4 *)0x0;
    }
    else {
      iVar4 = -4;
LAB_0c5b18f8:
      iVar6 = FUN_0c9c1e5c(iVar4);
      puVar26 = (undefined4 *)puVar7[0x17];
      puVar25 = (undefined4 *)puVar7[0x16];
      puVar10 = (undefined4 *)puVar7[0x18];
      puVar8 = (undefined4 *)(iVar6 + iVar4);
    }
    puVar22 = (undefined4 *)(iVar6 + iVar13);
    if (puVar22 != (undefined4 *)0x0) {
      uVar11 = 1;
    }
    if (puVar22 != (undefined4 *)0x0) {
      *(uint *)(iVar6 + iVar13) = uVar11;
    }
    puVar24 = puVar22 + 1;
    puVar21 = puVar22;
    puVar23 = puVar26;
    if (puVar26 != puVar25) {
      do {
        puVar14 = puVar23;
        puVar23 = puVar14 + -1;
        puVar21[-1] = *puVar23;
        puVar21 = puVar21 + -1;
      } while (puVar25 != puVar23);
      puVar21 = (undefined4 *)(~((int)puVar26 - (int)puVar14 & 0xfffffffcU ^ 3) + (int)puVar22);
    }
    puVar7[0x16] = puVar21;
    puVar7[0x17] = puVar24;
    puVar7[0x18] = puVar8;
    if (puVar25 == (undefined4 *)0x0) {
      if (puVar24 < puVar8) {
        puVar26 = puVar22 + 2;
LAB_0c5b105a:
        *puVar24 = 0x1e;
        goto LAB_0c5b105e;
      }
LAB_0c5b1542:
      puVar10 = (undefined4 *)puVar7[0x16];
      iVar13 = (int)puVar24 - (int)puVar10;
      uVar16 = (iVar13 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b1f5a;
      uVar11 = (int)puVar8 - (int)puVar10 >> 2;
      if ((uint)((int)puVar8 - (int)puVar10) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar4 = iVar13 + 4;
          goto LAB_0c5b192a;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar4 = uVar11 << 3;
          goto LAB_0c5b192a;
        }
        iVar6 = 0;
        iVar4 = 0;
      }
      else {
        iVar4 = -4;
LAB_0c5b192a:
        iVar6 = FUN_0c9c1e5c(iVar4);
        puVar10 = (undefined4 *)puVar7[0x16];
        puVar24 = (undefined4 *)puVar7[0x17];
        puVar8 = (undefined4 *)puVar7[0x18];
        iVar4 = iVar4 + iVar6;
      }
      puVar26 = (undefined4 *)(iVar6 + iVar13);
      if (puVar26 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar6 + iVar13) = 0x1e;
      }
      puVar23 = puVar26 + 1;
      puVar22 = puVar26;
      puVar25 = puVar24;
      if (puVar24 != puVar10) {
        do {
          puVar21 = puVar25;
          puVar25 = puVar21 + -1;
          puVar22[-1] = *puVar25;
          puVar22 = puVar22 + -1;
        } while (puVar10 != puVar25);
        puVar26 = (undefined4 *)((int)puVar26 + ~((int)puVar24 - (int)puVar21 & 0xfffffffcU ^ 3));
      }
      puVar7[0x16] = puVar26;
      puVar7[0x17] = puVar23;
      puVar7[0x18] = iVar4;
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar10,(int)puVar8 - (int)puVar10);
      }
    }
    else {
      FUN_0c9c1eac(puVar25,(int)puVar10 - (int)puVar25);
      puVar24 = (undefined4 *)puVar7[0x17];
      puVar8 = (undefined4 *)puVar7[0x18];
      if (puVar8 <= puVar24) goto LAB_0c5b1542;
      puVar26 = (undefined4 *)0x4;
      if (puVar24 != (undefined4 *)0x0) {
        puVar26 = puVar24 + 1;
        goto LAB_0c5b105a;
      }
LAB_0c5b105e:
      puVar7[0x17] = puVar26;
    }
    iVar13 = FUN_0c924c18(*(undefined2 *)(iVar2 + 8),0xe);
    if (iVar13 != 0) {
      puVar26 = (undefined4 *)puVar7[0x17];
      puVar10 = (undefined4 *)puVar7[0x18];
      if (puVar26 < puVar10) {
        if (puVar26 != (undefined4 *)0x0) {
          *puVar26 = 0x2a;
        }
        puVar7[0x17] = puVar26 + 1;
      }
      else {
        puVar8 = (undefined4 *)puVar7[0x16];
        iVar13 = (int)puVar26 - (int)puVar8;
        uVar16 = (iVar13 >> 2) + 1;
        if (0x3fffffff < uVar16) goto LAB_0c5b1f5a;
        uVar11 = (int)puVar10 - (int)puVar8 >> 2;
        if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar4 = iVar13 + 4;
            goto LAB_0c5b19ee;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar4 = uVar11 << 3;
            goto LAB_0c5b19ee;
          }
          iVar6 = 0;
          iVar4 = 0;
        }
        else {
          iVar4 = -4;
LAB_0c5b19ee:
          iVar6 = FUN_0c9c1e5c(iVar4);
          puVar26 = (undefined4 *)puVar7[0x17];
          puVar8 = (undefined4 *)puVar7[0x16];
          puVar10 = (undefined4 *)puVar7[0x18];
          iVar4 = iVar6 + iVar4;
        }
        puVar24 = (undefined4 *)(iVar6 + iVar13);
        if (puVar24 != (undefined4 *)0x0) {
          uVar11 = 0x2a;
        }
        if (puVar24 != (undefined4 *)0x0) {
          *(uint *)(iVar6 + iVar13) = uVar11;
        }
        puVar23 = puVar24 + 1;
        puVar22 = puVar24;
        puVar25 = puVar26;
        if (puVar26 != puVar8) {
          do {
            puVar21 = puVar25;
            puVar25 = puVar21 + -1;
            puVar22[-1] = *puVar25;
            puVar22 = puVar22 + -1;
          } while (puVar8 != puVar25);
          puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar26 - (int)puVar21 & 0xfffffffcU ^ 3));
        }
        puVar7[0x16] = puVar24;
        puVar7[0x17] = puVar23;
        puVar7[0x18] = iVar4;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
        }
      }
      puVar10 = (undefined4 *)FUN_0c9c1e5c(0x38);
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar10,puVar7);
        puVar10[8] = 0;
        puVar10[9] = 0;
        puVar10[10] = 0;
        puVar10[0xb] = 0;
        puVar10[0xc] = 0;
        puVar10[0xd] = 0;
        *puVar10 = 0x2cdbe6d0;
      }
      piVar20 = puVar7 + 0x1a;
      piVar19 = (int *)*piVar20;
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        piVar20 = piVar19;
        do {
          if (uVar16 < 0x2cdbc265) {
            if (0x2cdbc263 < uVar16) {
              if (*piVar12 != 0) {
                piVar19 = (int *)(*piVar12 + 0x10);
                goto LAB_0c5b10f2;
              }
              break;
            }
            piVar19 = (int *)piVar20[1];
            piVar12 = piVar20 + 1;
          }
          else {
            piVar19 = (int *)*piVar20;
            piVar12 = piVar20;
          }
          if (piVar19 == (int *)0x0) break;
          uVar16 = piVar19[4];
          piVar20 = piVar19;
        } while( true );
      }
      piVar3 = (int *)FUN_0c9c1e5c(0x18);
      piVar19 = piVar3 + 4;
      if (piVar19 != (int *)0x0) {
        piVar3[4] = 0x2cdbc264;
        piVar3[5] = 0;
      }
      piVar3[2] = (int)piVar20;
      *piVar3 = 0;
      piVar3[1] = 0;
      *piVar12 = (int)piVar3;
      iVar13 = *(int *)puVar7[0x19];
      if (iVar13 != 0) {
        puVar7[0x19] = iVar13;
        piVar3 = (int *)*piVar12;
      }
      piVar20 = (int *)puVar7[0x1a];
      bVar27 = piVar20 == piVar3;
      if (bVar27) {
        iVar13 = 1;
      }
      uVar15 = (undefined1)iVar13;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar12 = (int *)piVar3[2];
          if ((char)piVar12[3] != '\0') break;
          piVar18 = (int *)piVar12[2];
          piVar9 = (int *)*piVar18;
          if (piVar12 == piVar9) {
            piVar9 = (int *)piVar18[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar12 != piVar3) {
                piVar20 = (int *)piVar12[1];
                iVar13 = *piVar20;
                piVar12[1] = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar12;
                  piVar18 = (int *)piVar12[2];
                }
                piVar20[2] = (int)piVar18;
                piVar3 = (int *)*piVar18;
                if (piVar12 == piVar3) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar12 != piVar3) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar12;
                piVar12[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar12 = piVar20;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              iVar4 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar13 = *(int *)(iVar4 + 4);
              *piVar18 = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar18;
              }
              piVar20 = (int *)piVar18[2];
              *(int **)(iVar4 + 8) = piVar20;
              piVar12 = (int *)*piVar20;
              if (piVar12 == piVar18) {
                *piVar20 = iVar4;
              }
              if (piVar12 != piVar18) {
                piVar20[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar18;
              piVar18[2] = iVar4;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar12 == piVar3) {
              iVar13 = piVar3[1];
              *piVar12 = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar12;
                piVar18 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar12 == piVar20) {
                *piVar18 = (int)piVar3;
              }
              if (piVar12 != piVar20) {
                piVar18[1] = (int)piVar3;
              }
              piVar3[1] = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar18 = (int *)piVar3[2];
              piVar12 = piVar3;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar20 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar13 = *piVar20;
            piVar18[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar18;
            }
            puVar26 = (undefined4 *)piVar18[2];
            piVar20[2] = (int)puVar26;
            piVar12 = (int *)*puVar26;
            if (piVar12 == piVar18) {
              *puVar26 = piVar20;
            }
            if (piVar12 != piVar18) {
              puVar26[1] = piVar20;
            }
            *piVar20 = (int)piVar18;
            piVar18[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar20 == piVar18;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar3 = piVar18;
        } while (piVar20 != piVar18);
      }
      puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b10f2:
      piVar19[1] = (int)puVar10;
    }
    iVar13 = FUN_0c924c18(*(undefined2 *)(iVar2 + 8),6);
    if (iVar13 != 0) {
      puVar26 = (undefined4 *)puVar7[0x17];
      puVar10 = (undefined4 *)puVar7[0x18];
      if (puVar26 < puVar10) {
        if (puVar26 != (undefined4 *)0x0) {
          *puVar26 = 0x31;
        }
        puVar7[0x17] = puVar26 + 1;
      }
      else {
        puVar8 = (undefined4 *)puVar7[0x16];
        iVar13 = (int)puVar26 - (int)puVar8;
        uVar16 = (iVar13 >> 2) + 1;
        if (0x3fffffff < uVar16) goto LAB_0c5b1f5a;
        uVar11 = (int)puVar10 - (int)puVar8 >> 2;
        if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar4 = iVar13 + 4;
            goto LAB_0c5b1730;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar4 = uVar11 << 3;
            goto LAB_0c5b1730;
          }
          iVar6 = 0;
          iVar4 = 0;
        }
        else {
          iVar4 = -4;
LAB_0c5b1730:
          iVar6 = FUN_0c9c1e5c(iVar4);
          puVar26 = (undefined4 *)puVar7[0x17];
          puVar8 = (undefined4 *)puVar7[0x16];
          puVar10 = (undefined4 *)puVar7[0x18];
          iVar4 = iVar6 + iVar4;
        }
        puVar24 = (undefined4 *)(iVar6 + iVar13);
        if (puVar24 != (undefined4 *)0x0) {
          uVar11 = 0x31;
        }
        if (puVar24 != (undefined4 *)0x0) {
          *(uint *)(iVar6 + iVar13) = uVar11;
        }
        puVar23 = puVar24 + 1;
        puVar22 = puVar24;
        puVar25 = puVar26;
        if (puVar26 != puVar8) {
          do {
            puVar21 = puVar25;
            puVar25 = puVar21 + -1;
            puVar22[-1] = *puVar25;
            puVar22 = puVar22 + -1;
          } while (puVar8 != puVar25);
          puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar26 - (int)puVar21 & 0xfffffffcU ^ 3));
        }
        puVar7[0x16] = puVar24;
        puVar7[0x17] = puVar23;
        puVar7[0x18] = iVar4;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
        }
      }
    }
    iVar13 = FUN_0c561718(*(undefined2 *)(iVar2 + 8));
    if (iVar13 != 0) {
      puVar26 = (undefined4 *)puVar7[0x17];
      puVar10 = (undefined4 *)puVar7[0x18];
      if (puVar26 < puVar10) {
        if (puVar26 != (undefined4 *)0x0) {
          *puVar26 = 0x18;
        }
        puVar7[0x17] = puVar26 + 1;
      }
      else {
        puVar8 = (undefined4 *)puVar7[0x16];
        iVar13 = (int)puVar26 - (int)puVar8;
        uVar16 = (iVar13 >> 2) + 1;
        if (0x3fffffff < uVar16) goto LAB_0c5b1f5a;
        uVar11 = (int)puVar10 - (int)puVar8 >> 2;
        if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar4 = iVar13 + 4;
            goto LAB_0c5b19d4;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar4 = uVar11 << 3;
            goto LAB_0c5b19d4;
          }
          iVar6 = 0;
          iVar4 = 0;
        }
        else {
          iVar4 = -4;
LAB_0c5b19d4:
          iVar6 = FUN_0c9c1e5c(iVar4);
          puVar26 = (undefined4 *)puVar7[0x17];
          puVar8 = (undefined4 *)puVar7[0x16];
          puVar10 = (undefined4 *)puVar7[0x18];
          iVar4 = iVar6 + iVar4;
        }
        puVar24 = (undefined4 *)(iVar6 + iVar13);
        if (puVar24 != (undefined4 *)0x0) {
          *(undefined4 *)(iVar6 + iVar13) = 0x18;
        }
        puVar23 = puVar24 + 1;
        puVar22 = puVar24;
        puVar25 = puVar26;
        if (puVar26 != puVar8) {
          do {
            puVar25 = puVar25 + -1;
            puVar22[-1] = *puVar25;
            puVar22 = puVar22 + -1;
          } while (puVar25 != puVar8);
          puVar24 = (undefined4 *)
                    ((int)puVar24 + ~((int)puVar26 + (-4 - (int)puVar8) & 0xfffffffcU ^ 3));
        }
        puVar7[0x16] = puVar24;
        puVar7[0x17] = puVar23;
        puVar7[0x18] = iVar4;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
        }
      }
      puVar10 = (undefined4 *)FUN_0c9c1e5c(0x2c);
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar10,puVar7);
        puVar10[8] = 0;
        puVar10[9] = 0;
        *puVar10 = 0x2cdbe648;
        puVar10[10] = 0;
      }
      piVar20 = puVar7 + 0x1a;
      piVar19 = (int *)*piVar20;
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        piVar20 = piVar19;
        do {
          if (uVar16 < 0x2cdbc25d) {
            if (0x2cdbc25b < uVar16) {
              if (*piVar12 != 0) {
                *(undefined4 **)(*piVar12 + 0x14) = puVar10;
                goto LAB_0c5b128a;
              }
              break;
            }
            piVar19 = (int *)piVar20[1];
            if (piVar19 == (int *)0x0) {
              piVar12 = piVar20 + 1;
              break;
            }
            piVar20 = piVar20 + 1;
          }
          else {
            piVar19 = (int *)*piVar20;
            piVar12 = piVar20;
            if (piVar19 == (int *)0x0) break;
          }
          uVar16 = piVar19[4];
          piVar12 = piVar20;
          piVar20 = piVar19;
        } while( true );
      }
      piVar19 = (int *)FUN_0c9c1e5c(0x18);
      if (piVar19 != (int *)0xfffffff0) {
        piVar19[4] = 0x2cdbc25c;
        piVar19[5] = 0;
      }
      piVar19[2] = (int)piVar20;
      *piVar19 = 0;
      piVar19[1] = 0;
      *piVar12 = (int)piVar19;
      iVar13 = *(int *)puVar7[0x19];
      piVar20 = piVar19;
      if (iVar13 != 0) {
        puVar7[0x19] = iVar13;
        piVar20 = (int *)*piVar12;
      }
      piVar12 = (int *)puVar7[0x1a];
      bVar27 = piVar12 == piVar20;
      if (bVar27) {
        iVar13 = 1;
      }
      uVar15 = (undefined1)iVar13;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar20 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar3 = (int *)piVar20[2];
          if ((char)piVar3[3] != '\0') break;
          piVar18 = (int *)piVar3[2];
          piVar9 = (int *)*piVar18;
          if (piVar3 == piVar9) {
            piVar9 = (int *)piVar18[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar3 != piVar20) {
                piVar20 = (int *)piVar3[1];
                iVar13 = *piVar20;
                piVar3[1] = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar3;
                  piVar18 = (int *)piVar3[2];
                }
                piVar20[2] = (int)piVar18;
                piVar12 = (int *)*piVar18;
                if (piVar3 == piVar12) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar3 != piVar12) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar3;
                piVar3[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar3 = piVar20;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar4 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar13 = *(int *)(iVar4 + 4);
              *piVar18 = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar18;
              }
              piVar20 = (int *)piVar18[2];
              *(int **)(iVar4 + 8) = piVar20;
              piVar12 = (int *)*piVar20;
              if (piVar12 == piVar18) {
                *piVar20 = iVar4;
              }
              if (piVar12 != piVar18) {
                piVar20[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar18;
              piVar18[2] = iVar4;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar3 == piVar20) {
              iVar13 = piVar20[1];
              *piVar3 = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar3;
                piVar18 = (int *)piVar3[2];
              }
              piVar20[2] = (int)piVar18;
              piVar12 = (int *)*piVar18;
              if (piVar3 == piVar12) {
                *piVar18 = (int)piVar20;
              }
              if (piVar3 != piVar12) {
                piVar18[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar3;
              piVar3[2] = (int)piVar20;
              piVar18 = (int *)piVar20[2];
              piVar3 = piVar20;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar20 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar13 = *piVar20;
            piVar18[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar18;
            }
            puVar26 = (undefined4 *)piVar18[2];
            piVar20[2] = (int)puVar26;
            piVar12 = (int *)*puVar26;
            if (piVar12 == piVar18) {
              *puVar26 = piVar20;
            }
            if (piVar12 != piVar18) {
              puVar26[1] = piVar20;
            }
            *piVar20 = (int)piVar18;
            piVar18[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar12 == piVar18;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar20 = piVar18;
        } while (piVar12 != piVar18);
      }
      puVar7[0x1b] = puVar7[0x1b] + 1;
      piVar19[5] = (int)puVar10;
    }
LAB_0c5b128a:
    iVar2 = FUN_0c924c18(*(undefined2 *)(iVar2 + 8),1);
    if (iVar2 == 0) {
LAB_0c5b150c:
      puVar21 = (undefined4 *)puVar7[0x17];
      puVar24 = (undefined4 *)puVar7[0x18];
      if (puVar21 < puVar24) {
        if (puVar21 != (undefined4 *)0x0) {
          puVar26 = puVar21 + 1;
          goto LAB_0c5b1522;
        }
        puVar26 = (undefined4 *)0x4;
        puVar7[0x17] = 4;
        if ((undefined4 *)0x4 < puVar24) goto LAB_0c5b1532;
        goto LAB_0c5b1944;
      }
LAB_0c5b12be:
      puVar10 = (undefined4 *)puVar7[0x16];
      iVar2 = (int)puVar21 - (int)puVar10;
      uVar16 = (iVar2 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b1f5a;
      uVar11 = (int)puVar24 - (int)puVar10 >> 2;
      if ((uint)((int)puVar24 - (int)puVar10) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b1910;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b1910;
        }
        iVar4 = 0;
        puVar8 = puVar24;
        puVar24 = (undefined4 *)0x0;
      }
      else {
        iVar13 = -4;
LAB_0c5b1910:
        iVar4 = FUN_0c9c1e5c(iVar13);
        puVar21 = (undefined4 *)puVar7[0x17];
        puVar10 = (undefined4 *)puVar7[0x16];
        puVar8 = (undefined4 *)puVar7[0x18];
        puVar24 = (undefined4 *)(iVar4 + iVar13);
      }
      puVar25 = (undefined4 *)(iVar4 + iVar2);
      if (puVar25 != (undefined4 *)0x0) {
        uVar11 = 7;
      }
      if (puVar25 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar2) = uVar11;
      }
      puVar26 = puVar25 + 1;
      puVar23 = puVar25;
      puVar22 = puVar21;
      if (puVar21 != puVar10) {
        do {
          puVar14 = puVar22;
          puVar22 = puVar14 + -1;
          puVar23[-1] = *puVar22;
          puVar23 = puVar23 + -1;
        } while (puVar10 != puVar22);
        puVar23 = (undefined4 *)(~((int)puVar21 - (int)puVar14 & 0xfffffffcU ^ 3) + (int)puVar25);
      }
      puVar7[0x16] = puVar23;
      puVar7[0x17] = puVar26;
      puVar7[0x18] = puVar24;
      if (puVar10 == (undefined4 *)0x0) {
        if (puVar26 < puVar24) {
          puVar25 = puVar25 + 2;
          goto LAB_0c5b1534;
        }
      }
      else {
        FUN_0c9c1eac(puVar10,(int)puVar8 - (int)puVar10);
        puVar26 = (undefined4 *)puVar7[0x17];
        puVar24 = (undefined4 *)puVar7[0x18];
        if (puVar26 < puVar24) {
          puVar25 = (undefined4 *)0x4;
          if (puVar26 != (undefined4 *)0x0) goto LAB_0c5b1532;
          goto LAB_0c5b1352;
        }
      }
    }
    else {
      puVar26 = (undefined4 *)puVar7[0x17];
      puVar10 = (undefined4 *)puVar7[0x18];
      if (puVar26 < puVar10) {
        puVar21 = puVar26 + 1;
        puVar24 = puVar10;
        if (puVar26 != (undefined4 *)0x0) {
          *puVar26 = 0x36;
          puVar24 = (undefined4 *)puVar7[0x18];
        }
        puVar7[0x17] = puVar21;
        if (puVar24 <= puVar21) goto LAB_0c5b12be;
        puVar26 = puVar26 + 2;
      }
      else {
        puVar8 = (undefined4 *)puVar7[0x16];
        iVar2 = (int)puVar26 - (int)puVar8;
        uVar16 = (iVar2 >> 2) + 1;
        if (0x3fffffff < uVar16) goto LAB_0c5b1f5a;
        uVar11 = (int)puVar10 - (int)puVar8 >> 2;
        if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar13 = iVar2 + 4;
            goto LAB_0c5b14ae;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar13 = uVar11 << 3;
            goto LAB_0c5b14ae;
          }
          iVar4 = 0;
          puVar24 = (undefined4 *)0x0;
        }
        else {
          iVar13 = -4;
LAB_0c5b14ae:
          iVar4 = FUN_0c9c1e5c(iVar13);
          puVar26 = (undefined4 *)puVar7[0x17];
          puVar8 = (undefined4 *)puVar7[0x16];
          puVar10 = (undefined4 *)puVar7[0x18];
          puVar24 = (undefined4 *)(iVar4 + iVar13);
        }
        puVar25 = (undefined4 *)(iVar4 + iVar2);
        if (puVar25 != (undefined4 *)0x0) {
          uVar11 = 0x36;
        }
        if (puVar25 != (undefined4 *)0x0) {
          *(uint *)(iVar4 + iVar2) = uVar11;
        }
        puVar21 = puVar25 + 1;
        puVar23 = puVar25;
        puVar22 = puVar26;
        if (puVar26 != puVar8) {
          do {
            puVar14 = puVar22;
            puVar22 = puVar14 + -1;
            puVar23[-1] = *puVar22;
            puVar23 = puVar23 + -1;
          } while (puVar8 != puVar22);
          puVar23 = (undefined4 *)(~((int)puVar26 - (int)puVar14 & 0xfffffffcU ^ 3) + (int)puVar25);
        }
        puVar7[0x16] = puVar23;
        puVar7[0x17] = puVar21;
        puVar7[0x18] = puVar24;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
          goto LAB_0c5b150c;
        }
        if (puVar24 <= puVar21) goto LAB_0c5b12be;
        puVar26 = puVar25 + 2;
      }
LAB_0c5b1522:
      *puVar21 = 7;
      puVar24 = (undefined4 *)puVar7[0x18];
      puVar7[0x17] = puVar26;
      if (puVar26 < puVar24) {
LAB_0c5b1532:
        puVar25 = puVar26 + 1;
LAB_0c5b1534:
        *puVar26 = 9;
LAB_0c5b1352:
        puVar7[0x17] = puVar25;
        goto LAB_0c5b1354;
      }
    }
LAB_0c5b1944:
    puVar10 = (undefined4 *)puVar7[0x16];
    iVar2 = (int)puVar26 - (int)puVar10;
    uVar16 = (iVar2 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar11 = (int)puVar24 - (int)puVar10 >> 2;
      if ((uint)((int)puVar24 - (int)puVar10) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b1976;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b1976;
        }
        iVar4 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -4;
LAB_0c5b1976:
        iVar4 = FUN_0c9c1e5c(iVar13);
        puVar26 = (undefined4 *)puVar7[0x17];
        puVar10 = (undefined4 *)puVar7[0x16];
        puVar24 = (undefined4 *)puVar7[0x18];
        iVar13 = iVar13 + iVar4;
      }
      puVar8 = (undefined4 *)(iVar4 + iVar2);
      if (puVar8 != (undefined4 *)0x0) {
        uVar11 = 9;
      }
      if (puVar8 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar2) = uVar11;
      }
      puVar23 = puVar8 + 1;
      puVar22 = puVar8;
      puVar25 = puVar26;
      if (puVar26 != puVar10) {
        do {
          puVar21 = puVar25;
          puVar25 = puVar21 + -1;
          puVar22[-1] = *puVar25;
          puVar22 = puVar22 + -1;
        } while (puVar10 != puVar25);
        puVar8 = (undefined4 *)((int)puVar8 + ~((int)puVar26 - (int)puVar21 & 0xfffffffcU ^ 3));
      }
      puVar7[0x16] = puVar8;
      puVar7[0x17] = puVar23;
      puVar7[0x18] = iVar13;
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar10,(int)puVar24 - (int)puVar10);
      }
LAB_0c5b1354:
      puVar10 = (undefined4 *)FUN_0c9c1e5c(0x2c);
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar10,puVar7);
        puVar10[9] = 0;
        *puVar10 = 0x2cdbe604;
        puVar10[8] = 0;
        puVar10[10] = 0;
      }
      piVar20 = puVar7 + 0x1a;
      piVar19 = (int *)*piVar20;
      piVar3 = piVar20;
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        do {
          piVar3 = piVar19;
          if (uVar16 < 0x2cdbc225) {
            if (0x2cdbc223 < uVar16) {
              if (*piVar12 != 0) {
                piVar19 = (int *)(*piVar12 + 0x10);
                goto LAB_0c5b1a2e;
              }
              break;
            }
            piVar9 = (int *)piVar19[1];
            piVar12 = piVar19 + 1;
          }
          else {
            piVar9 = (int *)*piVar19;
            piVar12 = piVar19;
          }
          if (piVar9 == (int *)0x0) break;
          uVar16 = piVar9[4];
          piVar19 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c9c1e5c(0x18);
      piVar19 = piVar9 + 4;
      if (piVar19 != (int *)0x0) {
        piVar9[4] = 0x2cdbc224;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar3;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar12 = (int)piVar9;
      iVar2 = *(int *)puVar7[0x19];
      if (iVar2 != 0) {
        puVar7[0x19] = iVar2;
        piVar9 = (int *)*piVar12;
      }
      piVar12 = (int *)puVar7[0x1a];
      bVar27 = piVar12 == piVar9;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar3 = (int *)piVar9[2];
          if ((char)piVar3[3] != '\0') break;
          piVar17 = (int *)piVar3[2];
          piVar18 = (int *)*piVar17;
          if (piVar3 == piVar18) {
            piVar18 = (int *)piVar17[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if (piVar9 != (int *)*piVar3) {
                piVar12 = (int *)piVar3[1];
                iVar2 = *piVar12;
                piVar3[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar17 = (int *)piVar3[2];
                }
                piVar12[2] = (int)piVar17;
                piVar9 = (int *)*piVar17;
                if (piVar3 == piVar9) {
                  *piVar17 = (int)piVar12;
                }
                if (piVar3 != piVar9) {
                  piVar17[1] = (int)piVar12;
                }
                *piVar12 = (int)piVar3;
                piVar3[2] = (int)piVar12;
                piVar17 = (int *)piVar12[2];
                piVar3 = piVar12;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar13 = *piVar17;
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar17 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar17;
              }
              piVar12 = (int *)piVar17[2];
              *(int **)(iVar13 + 8) = piVar12;
              piVar3 = (int *)*piVar12;
              if (piVar3 == piVar17) {
                *piVar12 = iVar13;
              }
              if (piVar3 != piVar17) {
                piVar12[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar17;
              piVar17[2] = iVar13;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            piVar12 = (int *)*piVar3;
            if (piVar9 == piVar12) {
              iVar2 = piVar12[1];
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar17 = (int *)piVar3[2];
              }
              piVar12[2] = (int)piVar17;
              piVar9 = (int *)*piVar17;
              if (piVar3 == piVar9) {
                *piVar17 = (int)piVar12;
              }
              if (piVar3 != piVar9) {
                piVar17[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar3;
              piVar3[2] = (int)piVar12;
              piVar17 = (int *)piVar12[2];
              piVar3 = piVar12;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar12 = (int *)piVar17[1];
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *piVar12;
            piVar17[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            puVar26 = (undefined4 *)piVar17[2];
            piVar12[2] = (int)puVar26;
            piVar3 = (int *)*puVar26;
            if (piVar3 == piVar17) {
              *puVar26 = piVar12;
            }
            if (piVar3 != piVar17) {
              puVar26[1] = piVar12;
            }
            *piVar12 = (int)piVar17;
            piVar17[2] = (int)piVar12;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar17 + 3) = piVar12 == piVar17;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar9 = piVar17;
        } while (piVar12 != piVar17);
      }
      puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b1a2e:
      piVar19[1] = (int)puVar10;
      puVar10 = (undefined4 *)FUN_0c9c1e5c(0x5c);
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar10,puVar7);
        puVar10[10] = 0;
        puVar10[0xb] = 0;
        puVar10[0xc] = 0;
        puVar10[0xd] = 0;
        puVar10[0x10] = 0;
        puVar10[0x11] = 0;
        puVar10[0x12] = 0x7fffffff;
        puVar10[0x13] = 0;
        puVar10[0x15] = 0;
        puVar10[0x16] = 0;
        *puVar10 = 0x2cdbe5c0;
        puVar10[9] = 0;
        puVar10[0xf] = 0;
        puVar10[0x14] = 0;
        puVar10[8] = 0;
        puVar10[0xe] = 0;
      }
      piVar19 = (int *)puVar7[0x1a];
      piVar3 = piVar20;
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        do {
          piVar3 = piVar19;
          if (uVar16 < 0x2cdbc2b5) {
            if (0x2cdbc2b3 < uVar16) {
              if (*piVar12 != 0) {
                piVar19 = (int *)(*piVar12 + 0x10);
                goto LAB_0c5b1b9a;
              }
              break;
            }
            piVar9 = (int *)piVar19[1];
            piVar12 = piVar19 + 1;
          }
          else {
            piVar9 = (int *)*piVar19;
            piVar12 = piVar19;
          }
          if (piVar9 == (int *)0x0) break;
          uVar16 = piVar9[4];
          piVar19 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c9c1e5c(0x18);
      piVar19 = piVar9 + 4;
      if (piVar19 != (int *)0x0) {
        piVar9[4] = 0x2cdbc2b4;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar3;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar12 = (int)piVar9;
      iVar2 = *(int *)puVar7[0x19];
      if (iVar2 != 0) {
        puVar7[0x19] = iVar2;
        piVar9 = (int *)*piVar12;
      }
      piVar12 = (int *)puVar7[0x1a];
      bVar27 = piVar12 == piVar9;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar3 = (int *)piVar9[2];
          if ((char)piVar3[3] != '\0') break;
          piVar17 = (int *)piVar3[2];
          piVar18 = (int *)*piVar17;
          if (piVar3 == piVar18) {
            piVar18 = (int *)piVar17[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar3 != piVar9) {
                piVar12 = (int *)piVar3[1];
                iVar2 = *piVar12;
                piVar3[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar17 = (int *)piVar3[2];
                }
                piVar12[2] = (int)piVar17;
                piVar9 = (int *)*piVar17;
                if (piVar3 == piVar9) {
                  *piVar17 = (int)piVar12;
                }
                if (piVar3 != piVar9) {
                  piVar17[1] = (int)piVar12;
                }
                *piVar12 = (int)piVar3;
                piVar3[2] = (int)piVar12;
                piVar17 = (int *)piVar12[2];
                piVar3 = piVar12;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar13 = *piVar17;
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar17 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar17;
              }
              piVar12 = (int *)piVar17[2];
              *(int **)(iVar13 + 8) = piVar12;
              piVar3 = (int *)*piVar12;
              if (piVar3 == piVar17) {
                *piVar12 = iVar13;
              }
              if (piVar3 != piVar17) {
                piVar12[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar17;
              piVar17[2] = iVar13;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar3 == piVar9) {
              iVar2 = piVar9[1];
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar17 = (int *)piVar3[2];
              }
              piVar9[2] = (int)piVar17;
              piVar12 = (int *)*piVar17;
              if (piVar3 == piVar12) {
                *piVar17 = (int)piVar9;
              }
              if (piVar3 != piVar12) {
                piVar17[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar3;
              piVar3[2] = (int)piVar9;
              piVar17 = (int *)piVar9[2];
              piVar3 = piVar9;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar12 = (int *)piVar17[1];
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *piVar12;
            piVar17[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            puVar26 = (undefined4 *)piVar17[2];
            piVar12[2] = (int)puVar26;
            piVar3 = (int *)*puVar26;
            if (piVar3 == piVar17) {
              *puVar26 = piVar12;
            }
            if (piVar3 != piVar17) {
              puVar26[1] = piVar12;
            }
            *piVar12 = (int)piVar17;
            piVar17[2] = (int)piVar12;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar17 + 3) = piVar12 == piVar17;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar9 = piVar17;
        } while (piVar12 != piVar17);
      }
      puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b1b9a:
      piVar19[1] = (int)puVar10;
      puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar10,puVar7);
        *puVar10 = 0x2cdbe8f0;
      }
      piVar19 = (int *)puVar7[0x1a];
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        piVar20 = piVar19;
        do {
          if (uVar16 < 0x2cdbc255) {
            if (0x2cdbc253 < uVar16) {
              if (*piVar12 != 0) {
                *(undefined4 **)(*piVar12 + 0x14) = puVar10;
                return puVar7;
              }
              break;
            }
            piVar19 = (int *)piVar20[1];
            piVar12 = piVar20 + 1;
          }
          else {
            piVar19 = (int *)*piVar20;
            piVar12 = piVar20;
          }
          if (piVar19 == (int *)0x0) break;
          uVar16 = piVar19[4];
          piVar20 = piVar19;
        } while( true );
      }
      piVar19 = (int *)FUN_0c9c1e5c(0x18);
      if (piVar19 != (int *)0xfffffff0) {
        piVar19[4] = 0x2cdbc254;
        piVar19[5] = 0;
      }
      piVar19[2] = (int)piVar20;
      *piVar19 = 0;
      piVar19[1] = 0;
      *piVar12 = (int)piVar19;
      iVar2 = *(int *)puVar7[0x19];
      piVar20 = piVar19;
      if (iVar2 != 0) {
        puVar7[0x19] = iVar2;
        piVar20 = (int *)*piVar12;
      }
      piVar12 = (int *)puVar7[0x1a];
      bVar27 = piVar12 == piVar20;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar20 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar3 = (int *)piVar20[2];
          if ((char)piVar3[3] != '\0') break;
          piVar18 = (int *)piVar3[2];
          piVar9 = (int *)*piVar18;
          if (piVar3 == piVar9) {
            iVar2 = piVar18[1];
            if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
              if ((int *)*piVar3 != piVar20) {
                piVar20 = (int *)piVar3[1];
                iVar2 = *piVar20;
                piVar3[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar18 = (int *)piVar3[2];
                }
                piVar20[2] = (int)piVar18;
                piVar12 = (int *)*piVar18;
                if (piVar3 == piVar12) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar3 != piVar12) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar3;
                piVar3[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar3 = piVar20;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar13 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar18 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
              }
              piVar12 = (int *)piVar18[2];
              *(int **)(iVar13 + 8) = piVar12;
              piVar20 = (int *)*piVar12;
              if (piVar20 == piVar18) {
                *piVar12 = iVar13;
              }
              if (piVar20 != piVar18) {
                piVar12[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar18;
              piVar18[2] = iVar13;
              break;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar12 == piVar18;
            *(undefined1 *)(iVar2 + 0xc) = 1;
          }
          else {
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar3 == piVar20) {
                iVar2 = piVar20[1];
                *piVar3 = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar18 = (int *)piVar3[2];
                }
                piVar20[2] = (int)piVar18;
                piVar12 = (int *)*piVar18;
                if (piVar3 == piVar12) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar3 != piVar12) {
                  piVar18[1] = (int)piVar20;
                }
                piVar20[1] = (int)piVar3;
                piVar3[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar3 = piVar20;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              piVar20 = (int *)piVar18[1];
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar2 = *piVar20;
              piVar18[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
              }
              puVar26 = (undefined4 *)piVar18[2];
              piVar20[2] = (int)puVar26;
              piVar12 = (int *)*puVar26;
              if (piVar12 == piVar18) {
                *puVar26 = piVar20;
              }
              if (piVar12 != piVar18) {
                puVar26[1] = piVar20;
              }
              *piVar20 = (int)piVar18;
              piVar18[2] = (int)piVar20;
              break;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar12 == piVar18;
            *(undefined1 *)(piVar9 + 3) = 1;
          }
          piVar20 = piVar18;
        } while (piVar12 != piVar18);
      }
      puVar7[0x1b] = puVar7[0x1b] + 1;
      piVar19[5] = (int)puVar10;
      return puVar7;
    }
  }
LAB_0c5b1f5a:
  uVar28 = FUN_0ca47fd4();
  iVar2 = (int)((ulonglong)uVar28 >> 0x20);
  puVar7 = (undefined4 *)uVar28;
  FUN_0c5a77f0();
  puVar10 = (undefined4 *)puVar7[0x17];
  puVar26 = (undefined4 *)puVar7[0x18];
  *puVar7 = 0x2cdbeb6c;
  if (puVar10 < puVar26) {
    puVar24 = puVar10 + 1;
    puVar8 = puVar26;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 2;
      puVar8 = (undefined4 *)puVar7[0x18];
    }
    puVar7[0x17] = puVar24;
    if (puVar24 < puVar8) {
      puVar10 = puVar10 + 2;
      goto LAB_0c5b1f96;
    }
    goto LAB_0c5b21b4;
  }
  puVar25 = (undefined4 *)puVar7[0x16];
  iVar13 = (int)puVar10 - (int)puVar25;
  uVar16 = (iVar13 >> 2) + 1;
  if (uVar16 < 0x40000000) {
    uVar11 = (int)puVar26 - (int)puVar25 >> 2;
    if ((uint)((int)puVar26 - (int)puVar25) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar4 = iVar13 + 4;
        goto LAB_0c5b23b8;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar4 = uVar11 << 3;
        goto LAB_0c5b23b8;
      }
      lVar29 = (ulonglong)uVar11 << 0x20;
      puVar8 = (undefined4 *)0x0;
    }
    else {
      iVar4 = -4;
LAB_0c5b23b8:
      lVar29 = FUN_0c9c1e5c(iVar4);
      puVar10 = (undefined4 *)puVar7[0x17];
      puVar25 = (undefined4 *)puVar7[0x16];
      puVar26 = (undefined4 *)puVar7[0x18];
      puVar8 = (undefined4 *)((int)lVar29 + iVar4);
    }
    uVar5 = (undefined4)((ulonglong)lVar29 >> 0x20);
    puVar22 = (undefined4 *)((int)lVar29 + iVar13);
    if (puVar22 != (undefined4 *)0x0) {
      uVar5 = 2;
    }
    if (puVar22 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar29 + iVar13) = uVar5;
    }
    puVar24 = puVar22 + 1;
    puVar21 = puVar22;
    puVar23 = puVar10;
    if (puVar10 != puVar25) {
      do {
        puVar23 = puVar23 + -1;
        puVar21[-1] = *puVar23;
        puVar21 = puVar21 + -1;
      } while (puVar23 != puVar25);
      puVar21 = (undefined4 *)
                (~((int)puVar10 + (-4 - (int)puVar25) & 0xfffffffcU ^ 3) + (int)puVar22);
    }
    puVar7[0x16] = puVar21;
    puVar7[0x17] = puVar24;
    puVar7[0x18] = puVar8;
    if (puVar25 == (undefined4 *)0x0) {
      if (puVar24 < puVar8) {
        puVar10 = puVar22 + 2;
LAB_0c5b1f96:
        *puVar24 = 0x1e;
        goto LAB_0c5b1f9c;
      }
LAB_0c5b21b4:
      puVar10 = (undefined4 *)puVar7[0x16];
      iVar13 = (int)puVar24 - (int)puVar10;
      uVar16 = (iVar13 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b2bbc;
      uVar11 = (int)puVar8 - (int)puVar10 >> 2;
      if ((uint)((int)puVar8 - (int)puVar10) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar4 = iVar13 + 4;
          goto LAB_0c5b239e;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar4 = uVar11 << 3;
          goto LAB_0c5b239e;
        }
        iVar6 = 0;
        iVar4 = 0;
      }
      else {
        iVar4 = -4;
LAB_0c5b239e:
        iVar6 = FUN_0c9c1e5c(iVar4);
        puVar24 = (undefined4 *)puVar7[0x17];
        puVar10 = (undefined4 *)puVar7[0x16];
        puVar8 = (undefined4 *)puVar7[0x18];
        iVar4 = iVar4 + iVar6;
      }
      puVar26 = (undefined4 *)(iVar6 + iVar13);
      if (puVar26 != (undefined4 *)0x0) {
        uVar11 = 0x1e;
      }
      if (puVar26 != (undefined4 *)0x0) {
        *(uint *)(iVar6 + iVar13) = uVar11;
      }
      puVar23 = puVar26 + 1;
      puVar22 = puVar26;
      puVar25 = puVar24;
      if (puVar24 != puVar10) {
        do {
          puVar21 = puVar25;
          puVar25 = puVar21 + -1;
          puVar22[-1] = *puVar25;
          puVar22 = puVar22 + -1;
        } while (puVar10 != puVar25);
        puVar26 = (undefined4 *)((int)puVar26 + ~((int)puVar24 - (int)puVar21 & 0xfffffffcU ^ 3));
      }
      puVar7[0x16] = puVar26;
      puVar7[0x17] = puVar23;
      puVar7[0x18] = iVar4;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c5b1f9e;
      FUN_0c9c1eac(puVar10,(int)puVar8 - (int)puVar10);
      iVar2 = FUN_0c924c18(*(undefined2 *)(iVar2 + 8),1);
      if (iVar2 != 0) goto LAB_0c5b1fac;
LAB_0c5b2244:
      puVar21 = (undefined4 *)puVar7[0x17];
      puVar24 = (undefined4 *)puVar7[0x18];
      if (puVar24 <= puVar21) goto LAB_0c5b1fd2;
      if (puVar21 == (undefined4 *)0x0) {
        puVar26 = (undefined4 *)0x4;
        puVar7[0x17] = 4;
        if ((undefined4 *)0x4 < puVar24) goto LAB_0c5b226a;
        goto LAB_0c5b23f0;
      }
      puVar26 = puVar21 + 1;
LAB_0c5b225a:
      *puVar21 = 7;
      puVar24 = (undefined4 *)puVar7[0x18];
      puVar7[0x17] = puVar26;
      if (puVar24 <= puVar26) goto LAB_0c5b23f0;
LAB_0c5b226a:
      puVar25 = puVar26 + 1;
LAB_0c5b226c:
      *puVar26 = 9;
    }
    else {
      FUN_0c9c1eac(puVar25,(int)puVar26 - (int)puVar25);
      puVar24 = (undefined4 *)puVar7[0x17];
      puVar8 = (undefined4 *)puVar7[0x18];
      if (puVar8 <= puVar24) goto LAB_0c5b21b4;
      puVar10 = (undefined4 *)0x4;
      if (puVar24 != (undefined4 *)0x0) {
        puVar10 = puVar24 + 1;
        goto LAB_0c5b1f96;
      }
LAB_0c5b1f9c:
      puVar7[0x17] = puVar10;
LAB_0c5b1f9e:
      iVar2 = FUN_0c924c18(*(undefined2 *)(iVar2 + 8),1);
      if (iVar2 == 0) goto LAB_0c5b2244;
LAB_0c5b1fac:
      puVar26 = (undefined4 *)puVar7[0x17];
      puVar10 = (undefined4 *)puVar7[0x18];
      if (puVar10 <= puVar26) {
        puVar8 = (undefined4 *)puVar7[0x16];
        iVar2 = (int)puVar26 - (int)puVar8;
        uVar16 = (iVar2 >> 2) + 1;
        if (0x3fffffff < uVar16) goto LAB_0c5b2bbc;
        uVar11 = (int)puVar10 - (int)puVar8 >> 2;
        if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar13 = iVar2 + 4;
            goto LAB_0c5b233e;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar13 = uVar11 << 3;
            goto LAB_0c5b233e;
          }
          iVar4 = 0;
          puVar24 = (undefined4 *)0x0;
        }
        else {
          iVar13 = -4;
LAB_0c5b233e:
          iVar4 = FUN_0c9c1e5c(iVar13);
          puVar26 = (undefined4 *)puVar7[0x17];
          puVar8 = (undefined4 *)puVar7[0x16];
          puVar10 = (undefined4 *)puVar7[0x18];
          puVar24 = (undefined4 *)(iVar13 + iVar4);
        }
        puVar25 = (undefined4 *)(iVar4 + iVar2);
        if (puVar25 != (undefined4 *)0x0) {
          uVar11 = 0x36;
        }
        if (puVar25 != (undefined4 *)0x0) {
          *(uint *)(iVar4 + iVar2) = uVar11;
        }
        puVar21 = puVar25 + 1;
        puVar23 = puVar25;
        puVar22 = puVar26;
        if (puVar26 != puVar8) {
          do {
            puVar22 = puVar22 + -1;
            puVar23[-1] = *puVar22;
            puVar23 = puVar23 + -1;
          } while (puVar22 != puVar8);
          puVar23 = (undefined4 *)
                    (~((int)puVar26 + (-4 - (int)puVar8) & 0xfffffffcU ^ 3) + (int)puVar25);
        }
        puVar7[0x16] = puVar23;
        puVar7[0x17] = puVar21;
        puVar7[0x18] = puVar24;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
          goto LAB_0c5b2244;
        }
        if (puVar24 <= puVar21) goto LAB_0c5b1fd2;
        puVar26 = puVar25 + 2;
        goto LAB_0c5b225a;
      }
      puVar21 = puVar26 + 1;
      puVar24 = puVar10;
      if (puVar26 != (undefined4 *)0x0) {
        *puVar26 = 0x36;
        puVar24 = (undefined4 *)puVar7[0x18];
      }
      puVar7[0x17] = puVar21;
      if (puVar21 < puVar24) {
        puVar26 = puVar26 + 2;
        goto LAB_0c5b225a;
      }
LAB_0c5b1fd2:
      puVar10 = (undefined4 *)puVar7[0x16];
      iVar2 = (int)puVar21 - (int)puVar10;
      uVar16 = (iVar2 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b2bbc;
      uVar11 = (int)puVar24 - (int)puVar10 >> 2;
      if ((uint)((int)puVar24 - (int)puVar10) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b23d0;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b23d0;
        }
        iVar4 = 0;
        puVar8 = puVar24;
        puVar24 = (undefined4 *)0x0;
      }
      else {
        iVar13 = -4;
LAB_0c5b23d0:
        iVar4 = FUN_0c9c1e5c(iVar13);
        puVar21 = (undefined4 *)puVar7[0x17];
        puVar10 = (undefined4 *)puVar7[0x16];
        puVar8 = (undefined4 *)puVar7[0x18];
        puVar24 = (undefined4 *)(iVar4 + iVar13);
      }
      puVar25 = (undefined4 *)(iVar4 + iVar2);
      if (puVar25 != (undefined4 *)0x0) {
        uVar11 = 7;
      }
      if (puVar25 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar2) = uVar11;
      }
      puVar26 = puVar25 + 1;
      puVar23 = puVar25;
      puVar22 = puVar21;
      if (puVar21 != puVar10) {
        do {
          puVar14 = puVar22;
          puVar22 = puVar14 + -1;
          puVar23[-1] = *puVar22;
          puVar23 = puVar23 + -1;
        } while (puVar10 != puVar22);
        puVar23 = (undefined4 *)(~((int)puVar21 - (int)puVar14 & 0xfffffffcU ^ 3) + (int)puVar25);
      }
      puVar7[0x16] = puVar23;
      puVar7[0x17] = puVar26;
      puVar7[0x18] = puVar24;
      if (puVar10 == (undefined4 *)0x0) {
        if (puVar24 <= puVar26) goto LAB_0c5b23f0;
        puVar25 = puVar25 + 2;
        goto LAB_0c5b226c;
      }
      FUN_0c9c1eac(puVar10,(int)puVar8 - (int)puVar10);
      puVar26 = (undefined4 *)puVar7[0x17];
      puVar24 = (undefined4 *)puVar7[0x18];
      if (puVar24 <= puVar26) {
LAB_0c5b23f0:
        puVar10 = (undefined4 *)puVar7[0x16];
        iVar2 = (int)puVar26 - (int)puVar10;
        uVar16 = (iVar2 >> 2) + 1;
        if (0x3fffffff < uVar16) goto LAB_0c5b2bbc;
        uVar11 = (int)puVar24 - (int)puVar10 >> 2;
        if ((uint)((int)puVar24 - (int)puVar10) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar13 = iVar2 + 4;
            goto LAB_0c5b2422;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar13 = uVar11 << 3;
            goto LAB_0c5b2422;
          }
          iVar4 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = -4;
LAB_0c5b2422:
          iVar4 = FUN_0c9c1e5c(iVar13);
          puVar26 = (undefined4 *)puVar7[0x17];
          puVar10 = (undefined4 *)puVar7[0x16];
          puVar24 = (undefined4 *)puVar7[0x18];
          iVar13 = iVar13 + iVar4;
        }
        puVar8 = (undefined4 *)(iVar4 + iVar2);
        if (puVar8 != (undefined4 *)0x0) {
          uVar11 = 9;
        }
        if (puVar8 != (undefined4 *)0x0) {
          *(uint *)(iVar4 + iVar2) = uVar11;
        }
        puVar23 = puVar8 + 1;
        puVar22 = puVar8;
        puVar25 = puVar26;
        if (puVar26 != puVar10) {
          do {
            puVar21 = puVar25;
            puVar25 = puVar21 + -1;
            puVar22[-1] = *puVar25;
            puVar22 = puVar22 + -1;
          } while (puVar10 != puVar25);
          puVar8 = (undefined4 *)((int)puVar8 + ~((int)puVar26 - (int)puVar21 & 0xfffffffcU ^ 3));
        }
        puVar7[0x16] = puVar8;
        puVar7[0x17] = puVar23;
        puVar7[0x18] = iVar13;
        if (puVar10 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar10,(int)puVar24 - (int)puVar10);
        }
        goto LAB_0c5b2068;
      }
      puVar25 = (undefined4 *)0x4;
      if (puVar26 != (undefined4 *)0x0) goto LAB_0c5b226a;
    }
    puVar7[0x17] = puVar25;
LAB_0c5b2068:
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x2c);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,puVar7);
      puVar10[9] = 0;
      *puVar10 = 0x2cdbe604;
      puVar10[8] = 0;
      puVar10[10] = 0;
    }
    piVar20 = puVar7 + 0x1a;
    piVar19 = (int *)*piVar20;
    piVar3 = piVar20;
    piVar12 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar3 = piVar19;
        if (uVar16 < 0x2cdbc225) {
          if (0x2cdbc223 < uVar16) {
            if (*piVar12 != 0) {
              piVar19 = (int *)(*piVar12 + 0x10);
              goto LAB_0c5b24a8;
            }
            break;
          }
          piVar9 = (int *)piVar19[1];
          piVar12 = piVar19 + 1;
        }
        else {
          piVar9 = (int *)*piVar19;
          piVar12 = piVar19;
        }
        if (piVar9 == (int *)0x0) break;
        uVar16 = piVar9[4];
        piVar19 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c9c1e5c(0x18);
    piVar19 = piVar9 + 4;
    if (piVar19 != (int *)0x0) {
      piVar9[4] = 0x2cdbc224;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar3;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar12 = (int)piVar9;
    iVar2 = *(int *)puVar7[0x19];
    if (iVar2 != 0) {
      puVar7[0x19] = iVar2;
      piVar9 = (int *)*piVar12;
    }
    piVar12 = (int *)puVar7[0x1a];
    bVar27 = piVar12 == piVar9;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar3 = (int *)piVar9[2];
        if ((char)piVar3[3] != '\0') break;
        piVar17 = (int *)piVar3[2];
        piVar18 = (int *)*piVar17;
        if (piVar3 == piVar18) {
          piVar18 = (int *)piVar17[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar3 != piVar9) {
              piVar12 = (int *)piVar3[1];
              iVar2 = *piVar12;
              piVar3[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar17 = (int *)piVar3[2];
              }
              piVar12[2] = (int)piVar17;
              piVar9 = (int *)*piVar17;
              if (piVar3 == piVar9) {
                *piVar17 = (int)piVar12;
              }
              if (piVar3 != piVar9) {
                piVar17[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar3;
              piVar3[2] = (int)piVar12;
              piVar17 = (int *)piVar12[2];
              piVar3 = piVar12;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar13 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar17 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            piVar12 = (int *)piVar17[2];
            *(int **)(iVar13 + 8) = piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar3 == piVar17) {
              *piVar12 = iVar13;
            }
            if (piVar3 != piVar17) {
              piVar12[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar17;
            piVar17[2] = iVar13;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar3 == piVar9) {
            iVar2 = piVar9[1];
            *piVar3 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar3;
              piVar17 = (int *)piVar3[2];
            }
            piVar9[2] = (int)piVar17;
            piVar12 = (int *)*piVar17;
            if (piVar3 == piVar12) {
              *piVar17 = (int)piVar9;
            }
            if (piVar3 != piVar12) {
              piVar17[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar3;
            piVar3[2] = (int)piVar9;
            piVar17 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar12 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar2 = *piVar12;
          piVar17[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar17;
          }
          puVar26 = (undefined4 *)piVar17[2];
          piVar12[2] = (int)puVar26;
          piVar3 = (int *)*puVar26;
          if (piVar3 == piVar17) {
            *puVar26 = piVar12;
          }
          if (piVar3 != piVar17) {
            puVar26[1] = piVar12;
          }
          *piVar12 = (int)piVar17;
          piVar17[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar12 == piVar17;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar9 = piVar17;
      } while (piVar12 != piVar17);
    }
    puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b24a8:
    piVar19[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x24);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,puVar7);
      *(undefined1 *)(puVar10 + 8) = 0;
      *puVar10 = 0x2cdbe714;
    }
    piVar19 = (int *)puVar7[0x1a];
    piVar3 = piVar20;
    piVar12 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar3 = piVar19;
        if (uVar16 < 0x2cdbc285) {
          if (0x2cdbc283 < uVar16) {
            if (*piVar12 != 0) {
              piVar19 = (int *)(*piVar12 + 0x10);
              goto LAB_0c5b25de;
            }
            break;
          }
          piVar9 = (int *)piVar19[1];
          piVar12 = piVar19 + 1;
        }
        else {
          piVar9 = (int *)*piVar19;
          piVar12 = piVar19;
        }
        if (piVar9 == (int *)0x0) break;
        uVar16 = piVar9[4];
        piVar19 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c9c1e5c(0x18);
    piVar19 = piVar9 + 4;
    if (piVar19 != (int *)0x0) {
      piVar9[4] = 0x2cdbc284;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar3;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar12 = (int)piVar9;
    iVar2 = *(int *)puVar7[0x19];
    if (iVar2 != 0) {
      puVar7[0x19] = iVar2;
      piVar9 = (int *)*piVar12;
    }
    piVar12 = (int *)puVar7[0x1a];
    bVar27 = piVar12 == piVar9;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar3 = (int *)piVar9[2];
        if ((char)piVar3[3] != '\0') break;
        piVar17 = (int *)piVar3[2];
        piVar18 = (int *)*piVar17;
        if (piVar3 == piVar18) {
          piVar18 = (int *)piVar17[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar3 != piVar9) {
              piVar12 = (int *)piVar3[1];
              iVar2 = *piVar12;
              piVar3[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar17 = (int *)piVar3[2];
              }
              piVar12[2] = (int)piVar17;
              piVar9 = (int *)*piVar17;
              if (piVar3 == piVar9) {
                *piVar17 = (int)piVar12;
              }
              if (piVar3 != piVar9) {
                piVar17[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar3;
              piVar3[2] = (int)piVar12;
              piVar17 = (int *)piVar12[2];
              piVar3 = piVar12;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar13 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar17 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            piVar12 = (int *)piVar17[2];
            *(int **)(iVar13 + 8) = piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar3 == piVar17) {
              *piVar12 = iVar13;
            }
            if (piVar3 != piVar17) {
              piVar12[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar17;
            piVar17[2] = iVar13;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar3 == piVar9) {
            iVar2 = piVar9[1];
            *piVar3 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar3;
              piVar17 = (int *)piVar3[2];
            }
            piVar9[2] = (int)piVar17;
            piVar12 = (int *)*piVar17;
            if (piVar3 == piVar12) {
              *piVar17 = (int)piVar9;
            }
            if (piVar3 != piVar12) {
              piVar17[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar3;
            piVar3[2] = (int)piVar9;
            piVar17 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar12 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar2 = *piVar12;
          piVar17[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar17;
          }
          puVar26 = (undefined4 *)piVar17[2];
          piVar12[2] = (int)puVar26;
          piVar3 = (int *)*puVar26;
          if (piVar3 == piVar17) {
            *puVar26 = piVar12;
          }
          if (piVar3 != piVar17) {
            puVar26[1] = piVar12;
          }
          *piVar12 = (int)piVar17;
          piVar17[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar12 == piVar17;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar9 = piVar17;
      } while (piVar12 != piVar17);
    }
    puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b25de:
    piVar19[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,puVar7);
      *puVar10 = 0x2cdbe758;
    }
    piVar19 = (int *)puVar7[0x1a];
    piVar3 = piVar20;
    piVar12 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar3 = piVar19;
        if (uVar16 < 0x2cdbc28d) {
          if (0x2cdbc28b < uVar16) {
            if (*piVar12 != 0) {
              piVar19 = (int *)(*piVar12 + 0x10);
              goto LAB_0c5b2724;
            }
            break;
          }
          piVar9 = (int *)piVar19[1];
          piVar12 = piVar19 + 1;
        }
        else {
          piVar9 = (int *)*piVar19;
          piVar12 = piVar19;
        }
        if (piVar9 == (int *)0x0) break;
        uVar16 = piVar9[4];
        piVar19 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c9c1e5c(0x18);
    piVar19 = piVar9 + 4;
    if (piVar19 != (int *)0x0) {
      piVar9[4] = 0x2cdbc28c;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar3;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar12 = (int)piVar9;
    iVar2 = *(int *)puVar7[0x19];
    if (iVar2 != 0) {
      puVar7[0x19] = iVar2;
      piVar9 = (int *)*piVar12;
    }
    piVar12 = (int *)puVar7[0x1a];
    bVar27 = piVar12 == piVar9;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar3 = (int *)piVar9[2];
        if ((char)piVar3[3] != '\0') break;
        piVar17 = (int *)piVar3[2];
        piVar18 = (int *)*piVar17;
        if (piVar3 == piVar18) {
          piVar18 = (int *)piVar17[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar3 != piVar9) {
              piVar12 = (int *)piVar3[1];
              iVar2 = *piVar12;
              piVar3[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar17 = (int *)piVar3[2];
              }
              piVar12[2] = (int)piVar17;
              piVar9 = (int *)*piVar17;
              if (piVar3 == piVar9) {
                *piVar17 = (int)piVar12;
              }
              if (piVar3 != piVar9) {
                piVar17[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar3;
              piVar3[2] = (int)piVar12;
              piVar17 = (int *)piVar12[2];
              piVar3 = piVar12;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar13 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar17 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            piVar12 = (int *)piVar17[2];
            *(int **)(iVar13 + 8) = piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar3 == piVar17) {
              *piVar12 = iVar13;
            }
            if (piVar3 != piVar17) {
              piVar12[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar17;
            piVar17[2] = iVar13;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar3 == piVar9) {
            iVar2 = piVar9[1];
            *piVar3 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar3;
              piVar17 = (int *)piVar3[2];
            }
            piVar9[2] = (int)piVar17;
            piVar12 = (int *)*piVar17;
            if (piVar3 == piVar12) {
              *piVar17 = (int)piVar9;
            }
            if (piVar3 != piVar12) {
              piVar17[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar3;
            piVar3[2] = (int)piVar9;
            piVar17 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar12 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar2 = *piVar12;
          piVar17[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar17;
          }
          puVar26 = (undefined4 *)piVar17[2];
          piVar12[2] = (int)puVar26;
          piVar3 = (int *)*puVar26;
          if (piVar3 == piVar17) {
            *puVar26 = piVar12;
          }
          if (piVar3 != piVar17) {
            puVar26[1] = piVar12;
          }
          *piVar12 = (int)piVar17;
          piVar17[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar12 == piVar17;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar9 = piVar17;
      } while (piVar12 != piVar17);
    }
    puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b2724:
    piVar19[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,puVar7);
      *(undefined1 *)(puVar10 + 6) = 0;
      *puVar10 = 0x2cdbe79c;
    }
    piVar19 = (int *)puVar7[0x1a];
    piVar3 = piVar20;
    piVar12 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar3 = piVar19;
        if (uVar16 < 0x2cdbc295) {
          if (0x2cdbc293 < uVar16) {
            if (*piVar12 != 0) {
              piVar19 = (int *)(*piVar12 + 0x10);
              goto LAB_0c5b285a;
            }
            break;
          }
          piVar9 = (int *)piVar19[1];
          piVar12 = piVar19 + 1;
        }
        else {
          piVar9 = (int *)*piVar19;
          piVar12 = piVar19;
        }
        if (piVar9 == (int *)0x0) break;
        uVar16 = piVar9[4];
        piVar19 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c9c1e5c(0x18);
    piVar19 = piVar9 + 4;
    if (piVar19 != (int *)0x0) {
      piVar9[4] = 0x2cdbc294;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar3;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar12 = (int)piVar9;
    iVar2 = *(int *)puVar7[0x19];
    if (iVar2 != 0) {
      puVar7[0x19] = iVar2;
      piVar9 = (int *)*piVar12;
    }
    piVar12 = (int *)puVar7[0x1a];
    bVar27 = piVar12 == piVar9;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar3 = (int *)piVar9[2];
        if ((char)piVar3[3] != '\0') break;
        piVar17 = (int *)piVar3[2];
        piVar18 = (int *)*piVar17;
        if (piVar3 == piVar18) {
          piVar18 = (int *)piVar17[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar3 != piVar9) {
              piVar12 = (int *)piVar3[1];
              iVar2 = *piVar12;
              piVar3[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar17 = (int *)piVar3[2];
              }
              piVar12[2] = (int)piVar17;
              piVar9 = (int *)*piVar17;
              if (piVar3 == piVar9) {
                *piVar17 = (int)piVar12;
              }
              if (piVar3 != piVar9) {
                piVar17[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar3;
              piVar3[2] = (int)piVar12;
              piVar17 = (int *)piVar12[2];
              piVar3 = piVar12;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar13 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar17 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            piVar12 = (int *)piVar17[2];
            *(int **)(iVar13 + 8) = piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar3 == piVar17) {
              *piVar12 = iVar13;
            }
            if (piVar3 != piVar17) {
              piVar12[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar17;
            piVar17[2] = iVar13;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar3 == piVar9) {
            iVar2 = piVar9[1];
            *piVar3 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar3;
              piVar17 = (int *)piVar3[2];
            }
            piVar9[2] = (int)piVar17;
            piVar12 = (int *)*piVar17;
            if (piVar3 == piVar12) {
              *piVar17 = (int)piVar9;
            }
            if (piVar3 != piVar12) {
              piVar17[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar3;
            piVar3[2] = (int)piVar9;
            piVar17 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar12 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar2 = *piVar12;
          piVar17[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar17;
          }
          puVar26 = (undefined4 *)piVar17[2];
          piVar12[2] = (int)puVar26;
          piVar3 = (int *)*puVar26;
          if (piVar3 == piVar17) {
            *puVar26 = piVar12;
          }
          if (piVar3 != piVar17) {
            puVar26[1] = piVar12;
          }
          *piVar12 = (int)piVar17;
          piVar17[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar12 == piVar17;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar9 = piVar17;
      } while (piVar12 != piVar17);
    }
    puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b285a:
    piVar19[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,puVar7);
      *puVar10 = 0x2cdbe8f0;
    }
    piVar19 = (int *)puVar7[0x1a];
    piVar12 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      piVar20 = piVar19;
      do {
        if (uVar16 < 0x2cdbc255) {
          if (0x2cdbc253 < uVar16) {
            if (*piVar12 != 0) {
              *(undefined4 **)(*piVar12 + 0x14) = puVar10;
              return puVar7;
            }
            break;
          }
          piVar19 = (int *)piVar20[1];
          piVar12 = piVar20 + 1;
        }
        else {
          piVar19 = (int *)*piVar20;
          piVar12 = piVar20;
        }
        if (piVar19 == (int *)0x0) break;
        uVar16 = piVar19[4];
        piVar20 = piVar19;
      } while( true );
    }
    piVar19 = (int *)FUN_0c9c1e5c(0x18);
    if (piVar19 != (int *)0xfffffff0) {
      piVar19[4] = 0x2cdbc254;
      piVar19[5] = 0;
    }
    piVar19[2] = (int)piVar20;
    *piVar19 = 0;
    piVar19[1] = 0;
    *piVar12 = (int)piVar19;
    iVar2 = *(int *)puVar7[0x19];
    piVar20 = piVar19;
    if (iVar2 != 0) {
      puVar7[0x19] = iVar2;
      piVar20 = (int *)*piVar12;
    }
    piVar12 = (int *)puVar7[0x1a];
    bVar27 = piVar12 == piVar20;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar3 = (int *)piVar20[2];
        if ((char)piVar3[3] != '\0') break;
        piVar18 = (int *)piVar3[2];
        piVar9 = (int *)*piVar18;
        if (piVar3 == piVar9) {
          iVar2 = piVar18[1];
          if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
            if ((int *)*piVar3 != piVar20) {
              piVar20 = (int *)piVar3[1];
              iVar2 = *piVar20;
              piVar3[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar18 = (int *)piVar3[2];
              }
              piVar20[2] = (int)piVar18;
              piVar12 = (int *)*piVar18;
              if (piVar3 == piVar12) {
                *piVar18 = (int)piVar20;
              }
              if (piVar3 != piVar12) {
                piVar18[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar3;
              piVar3[2] = (int)piVar20;
              piVar18 = (int *)piVar20[2];
              piVar3 = piVar20;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar13 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar18 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
            }
            piVar12 = (int *)piVar18[2];
            *(int **)(iVar13 + 8) = piVar12;
            piVar20 = (int *)*piVar12;
            if (piVar20 == piVar18) {
              *piVar12 = iVar13;
            }
            if (piVar20 != piVar18) {
              piVar12[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar18;
            piVar18[2] = iVar13;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar12 == piVar18;
          *(undefined1 *)(iVar2 + 0xc) = 1;
        }
        else {
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar3 == piVar20) {
              iVar2 = piVar20[1];
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar18 = (int *)piVar3[2];
              }
              piVar20[2] = (int)piVar18;
              piVar12 = (int *)*piVar18;
              if (piVar3 == piVar12) {
                *piVar18 = (int)piVar20;
              }
              if (piVar3 != piVar12) {
                piVar18[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar3;
              piVar3[2] = (int)piVar20;
              piVar18 = (int *)piVar20[2];
              piVar3 = piVar20;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar20 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar2 = *piVar20;
            piVar18[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
            }
            puVar26 = (undefined4 *)piVar18[2];
            piVar20[2] = (int)puVar26;
            piVar12 = (int *)*puVar26;
            if (piVar12 == piVar18) {
              *puVar26 = piVar20;
            }
            if (piVar12 != piVar18) {
              puVar26[1] = piVar20;
            }
            *piVar20 = (int)piVar18;
            piVar18[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar12 == piVar18;
          *(undefined1 *)(piVar9 + 3) = 1;
        }
        piVar20 = piVar18;
      } while (piVar12 != piVar18);
    }
    puVar7[0x1b] = puVar7[0x1b] + 1;
    piVar19[5] = (int)puVar10;
    return puVar7;
  }
LAB_0c5b2bbc:
  puVar7 = (undefined4 *)FUN_0ca47fd4();
  FUN_0c5a77f0();
  puVar26 = (undefined4 *)puVar7[0x17];
  puVar10 = (undefined4 *)puVar7[0x18];
  *puVar7 = 0x2cdbebb4;
  if (puVar26 < puVar10) {
    puVar21 = puVar26 + 1;
    puVar24 = puVar10;
    if (puVar26 != (undefined4 *)0x0) {
      *puVar26 = 0x22;
      puVar24 = (undefined4 *)puVar7[0x18];
    }
    puVar7[0x17] = puVar21;
    if (puVar24 <= puVar21) goto LAB_0c5b2c7c;
    puVar26 = puVar26 + 2;
LAB_0c5b2bf0:
    *puVar21 = 0x1e;
LAB_0c5b2bf6:
    puVar7[0x17] = puVar26;
LAB_0c5b2bf8:
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x44);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,puVar7);
      puVar10[0xe] = 0;
      puVar10[0xf] = 0x7fffffff;
      *puVar10 = 0x2cdbe7e0;
      puVar10[0xb] = 0;
      puVar10[0xd] = 0;
      puVar10[0x10] = 0;
      *(undefined1 *)(puVar10 + 8) = 3;
      puVar10[9] = 0;
      *(undefined2 *)(puVar10 + 10) = 0;
      puVar10[0xc] = 0;
    }
    piVar20 = puVar7 + 0x1a;
    piVar19 = (int *)*piVar20;
    piVar3 = piVar20;
    piVar12 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar16 = piVar19[4];
      do {
        piVar3 = piVar19;
        if (uVar16 < 0x2cdbc26d) {
          if (0x2cdbc26b < uVar16) {
            if (*piVar12 != 0) {
              *(undefined4 **)(*piVar12 + 0x14) = puVar10;
              puVar10 = (undefined4 *)puVar7[0x17];
              puVar26 = (undefined4 *)puVar7[0x18];
              if (puVar26 <= puVar10) goto LAB_0c5b2e92;
              goto LAB_0c5b2f40;
            }
            break;
          }
          piVar9 = (int *)piVar19[1];
          piVar12 = piVar19 + 1;
        }
        else {
          piVar9 = (int *)*piVar19;
          piVar12 = piVar19;
        }
        if (piVar9 == (int *)0x0) break;
        uVar16 = piVar9[4];
        piVar19 = piVar9;
      } while( true );
    }
    piVar19 = (int *)FUN_0c9c1e5c(0x18);
    if (piVar19 != (int *)0xfffffff0) {
      piVar19[4] = 0x2cdbc26c;
      piVar19[5] = 0;
    }
    piVar19[2] = (int)piVar3;
    *piVar19 = 0;
    piVar19[1] = 0;
    *piVar12 = (int)piVar19;
    iVar2 = *(int *)puVar7[0x19];
    piVar3 = piVar19;
    if (iVar2 != 0) {
      puVar7[0x19] = iVar2;
      piVar3 = (int *)*piVar12;
    }
    piVar12 = (int *)puVar7[0x1a];
    bVar27 = piVar12 == piVar3;
    if (bVar27) {
      iVar2 = 1;
    }
    uVar15 = (undefined1)iVar2;
    if (!bVar27) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar15;
    if (!bVar27) {
      do {
        piVar9 = (int *)piVar3[2];
        if ((char)piVar9[3] != '\0') break;
        piVar17 = (int *)piVar9[2];
        piVar18 = (int *)*piVar17;
        if (piVar9 == piVar18) {
          piVar18 = (int *)piVar17[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar9 != piVar3) {
              piVar12 = (int *)piVar9[1];
              iVar2 = *piVar12;
              piVar9[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
                piVar17 = (int *)piVar9[2];
              }
              piVar12[2] = (int)piVar17;
              piVar3 = (int *)*piVar17;
              if (piVar9 == piVar3) {
                *piVar17 = (int)piVar12;
              }
              if (piVar9 != piVar3) {
                piVar17[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar9;
              piVar9[2] = (int)piVar12;
              piVar17 = (int *)piVar12[2];
              piVar9 = piVar12;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar13 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *(int *)(iVar13 + 4);
            *piVar17 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            piVar12 = (int *)piVar17[2];
            *(int **)(iVar13 + 8) = piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar3 == piVar17) {
              *piVar12 = iVar13;
            }
            if (piVar3 != piVar17) {
              piVar12[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar17;
            piVar17[2] = iVar13;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar9 == piVar3) {
            iVar2 = piVar3[1];
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
              piVar17 = (int *)piVar9[2];
            }
            piVar3[2] = (int)piVar17;
            piVar12 = (int *)*piVar17;
            if (piVar9 == piVar12) {
              *piVar17 = (int)piVar3;
            }
            if (piVar9 != piVar12) {
              piVar17[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar9;
            piVar9[2] = (int)piVar3;
            piVar17 = (int *)piVar3[2];
            piVar9 = piVar3;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar12 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar2 = *piVar12;
          piVar17[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar17;
          }
          puVar26 = (undefined4 *)piVar17[2];
          piVar12[2] = (int)puVar26;
          piVar3 = (int *)*puVar26;
          if (piVar3 == piVar17) {
            *puVar26 = piVar12;
          }
          if (piVar3 != piVar17) {
            puVar26[1] = piVar12;
          }
          *piVar12 = (int)piVar17;
          piVar17[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar12 == piVar17;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar3 = piVar17;
      } while (piVar12 != piVar17);
    }
    puVar7[0x1b] = puVar7[0x1b] + 1;
    piVar19[5] = (int)puVar10;
    puVar10 = (undefined4 *)puVar7[0x17];
    puVar26 = (undefined4 *)puVar7[0x18];
    if (puVar10 < puVar26) {
LAB_0c5b2f40:
      puVar24 = puVar10 + 1;
      puVar8 = puVar26;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = 7;
        puVar8 = (undefined4 *)puVar7[0x18];
      }
      puVar7[0x17] = puVar24;
      if (puVar24 < puVar8) {
        puVar10 = puVar10 + 2;
LAB_0c5b2f5e:
        *puVar24 = 9;
LAB_0c5b2f62:
        puVar7[0x17] = puVar10;
        goto LAB_0c5b2f64;
      }
    }
    else {
LAB_0c5b2e92:
      puVar25 = (undefined4 *)puVar7[0x16];
      iVar2 = (int)puVar10 - (int)puVar25;
      uVar16 = (iVar2 >> 2) + 1;
      if (0x3fffffff < uVar16) goto LAB_0c5b3420;
      uVar11 = (int)puVar26 - (int)puVar25 >> 2;
      if ((uint)((int)puVar26 - (int)puVar25) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b3266;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b3266;
        }
        iVar4 = 0;
        puVar8 = (undefined4 *)0x0;
      }
      else {
        iVar13 = -4;
LAB_0c5b3266:
        iVar4 = FUN_0c9c1e5c(iVar13);
        puVar10 = (undefined4 *)puVar7[0x17];
        puVar25 = (undefined4 *)puVar7[0x16];
        puVar26 = (undefined4 *)puVar7[0x18];
        puVar8 = (undefined4 *)(iVar4 + iVar13);
      }
      puVar22 = (undefined4 *)(iVar4 + iVar2);
      if (puVar22 != (undefined4 *)0x0) {
        uVar11 = 7;
      }
      if (puVar22 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar2) = uVar11;
      }
      puVar24 = puVar22 + 1;
      puVar21 = puVar22;
      puVar23 = puVar10;
      if (puVar10 != puVar25) {
        do {
          puVar23 = puVar23 + -1;
          puVar21[-1] = *puVar23;
          puVar21 = puVar21 + -1;
        } while (puVar23 != puVar25);
        puVar21 = (undefined4 *)
                  (~((int)puVar10 + (-4 - (int)puVar25) & 0xfffffffcU ^ 3) + (int)puVar22);
      }
      puVar7[0x16] = puVar21;
      puVar7[0x17] = puVar24;
      puVar7[0x18] = puVar8;
      if (puVar25 == (undefined4 *)0x0) {
        if (puVar24 < puVar8) {
          puVar10 = puVar22 + 2;
          goto LAB_0c5b2f5e;
        }
      }
      else {
        FUN_0c9c1eac(puVar25,(int)puVar26 - (int)puVar25);
        puVar24 = (undefined4 *)puVar7[0x17];
        puVar8 = (undefined4 *)puVar7[0x18];
        if (puVar24 < puVar8) {
          puVar10 = (undefined4 *)0x4;
          if (puVar24 != (undefined4 *)0x0) {
            puVar10 = puVar24 + 1;
            goto LAB_0c5b2f5e;
          }
          goto LAB_0c5b2f62;
        }
      }
    }
    puVar10 = (undefined4 *)puVar7[0x16];
    iVar2 = (int)puVar24 - (int)puVar10;
    uVar16 = (iVar2 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar11 = (int)puVar8 - (int)puVar10 >> 2;
      if ((uint)((int)puVar8 - (int)puVar10) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar13 = iVar2 + 4;
          goto LAB_0c5b324e;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar13 = uVar11 << 3;
          goto LAB_0c5b324e;
        }
        iVar4 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -4;
LAB_0c5b324e:
        iVar4 = FUN_0c9c1e5c(iVar13);
        puVar24 = (undefined4 *)puVar7[0x17];
        puVar10 = (undefined4 *)puVar7[0x16];
        puVar8 = (undefined4 *)puVar7[0x18];
        iVar13 = iVar13 + iVar4;
      }
      puVar26 = (undefined4 *)(iVar4 + iVar2);
      if (puVar26 != (undefined4 *)0x0) {
        uVar11 = 9;
      }
      if (puVar26 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar2) = uVar11;
      }
      puVar23 = puVar26 + 1;
      puVar22 = puVar26;
      puVar25 = puVar24;
      if (puVar24 != puVar10) {
        do {
          puVar25 = puVar25 + -1;
          puVar22[-1] = *puVar25;
          puVar22 = puVar22 + -1;
        } while (puVar25 != puVar10);
        puVar26 = (undefined4 *)
                  ((int)puVar26 + ~((int)puVar24 + (-4 - (int)puVar10) & 0xfffffffcU ^ 3));
      }
      puVar7[0x16] = puVar26;
      puVar7[0x17] = puVar23;
      puVar7[0x18] = iVar13;
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar10,(int)puVar8 - (int)puVar10);
      }
LAB_0c5b2f64:
      puVar10 = (undefined4 *)FUN_0c9c1e5c(0x2c);
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar10,puVar7);
        puVar10[9] = 0;
        *puVar10 = 0x2cdbe604;
        puVar10[8] = 0;
        puVar10[10] = 0;
      }
      piVar19 = (int *)puVar7[0x1a];
      piVar3 = piVar20;
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        do {
          piVar3 = piVar19;
          if (uVar16 < 0x2cdbc225) {
            if (0x2cdbc223 < uVar16) {
              if (*piVar12 != 0) {
                piVar19 = (int *)(*piVar12 + 0x10);
                goto LAB_0c5b3132;
              }
              break;
            }
            piVar9 = (int *)piVar19[1];
            piVar12 = piVar19 + 1;
          }
          else {
            piVar9 = (int *)*piVar19;
            piVar12 = piVar19;
          }
          if (piVar9 == (int *)0x0) break;
          uVar16 = piVar9[4];
          piVar19 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c9c1e5c(0x18);
      piVar19 = piVar9 + 4;
      if (piVar19 != (int *)0x0) {
        piVar9[4] = 0x2cdbc224;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar3;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar12 = (int)piVar9;
      iVar2 = *(int *)puVar7[0x19];
      if (iVar2 != 0) {
        puVar7[0x19] = iVar2;
        piVar9 = (int *)*piVar12;
      }
      piVar12 = (int *)puVar7[0x1a];
      bVar27 = piVar12 == piVar9;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar3 = (int *)piVar9[2];
          if ((char)piVar3[3] != '\0') break;
          piVar17 = (int *)piVar3[2];
          piVar18 = (int *)*piVar17;
          if (piVar3 == piVar18) {
            piVar18 = (int *)piVar17[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar3 != piVar9) {
                piVar12 = (int *)piVar3[1];
                iVar2 = *piVar12;
                piVar3[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar17 = (int *)piVar3[2];
                }
                piVar12[2] = (int)piVar17;
                piVar9 = (int *)*piVar17;
                if (piVar3 == piVar9) {
                  *piVar17 = (int)piVar12;
                }
                if (piVar3 != piVar9) {
                  piVar17[1] = (int)piVar12;
                }
                *piVar12 = (int)piVar3;
                piVar3[2] = (int)piVar12;
                piVar17 = (int *)piVar12[2];
                piVar3 = piVar12;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar13 = *piVar17;
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar17 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar17;
              }
              piVar12 = (int *)piVar17[2];
              *(int **)(iVar13 + 8) = piVar12;
              piVar3 = (int *)*piVar12;
              if (piVar3 == piVar17) {
                *piVar12 = iVar13;
              }
              if (piVar3 != piVar17) {
                piVar12[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar17;
              piVar17[2] = iVar13;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar3 == piVar9) {
              iVar2 = piVar9[1];
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar17 = (int *)piVar3[2];
              }
              piVar9[2] = (int)piVar17;
              piVar12 = (int *)*piVar17;
              if (piVar3 == piVar12) {
                *piVar17 = (int)piVar9;
              }
              if (piVar3 != piVar12) {
                piVar17[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar3;
              piVar3[2] = (int)piVar9;
              piVar17 = (int *)piVar9[2];
              piVar3 = piVar9;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar12 = (int *)piVar17[1];
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar2 = *piVar12;
            piVar17[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            puVar26 = (undefined4 *)piVar17[2];
            piVar12[2] = (int)puVar26;
            piVar3 = (int *)*puVar26;
            if (piVar3 == piVar17) {
              *puVar26 = piVar12;
            }
            if (piVar3 != piVar17) {
              puVar26[1] = piVar12;
            }
            *piVar12 = (int)piVar17;
            piVar17[2] = (int)piVar12;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar17 + 3) = piVar12 == piVar17;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar9 = piVar17;
        } while (piVar12 != piVar17);
      }
      puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b3132:
      piVar19[1] = (int)puVar10;
      puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c5acb4c(puVar10,puVar7);
        *puVar10 = 0x2cdbe8f0;
      }
      piVar19 = (int *)puVar7[0x1a];
      piVar12 = piVar20;
      if (piVar19 != (int *)0x0) {
        uVar16 = piVar19[4];
        piVar20 = piVar19;
        do {
          if (uVar16 < 0x2cdbc255) {
            if (0x2cdbc253 < uVar16) {
              if (*piVar12 != 0) {
                *(undefined4 **)(*piVar12 + 0x14) = puVar10;
                return puVar7;
              }
              break;
            }
            piVar19 = (int *)piVar20[1];
            piVar12 = piVar20 + 1;
          }
          else {
            piVar19 = (int *)*piVar20;
            piVar12 = piVar20;
          }
          if (piVar19 == (int *)0x0) break;
          uVar16 = piVar19[4];
          piVar20 = piVar19;
        } while( true );
      }
      piVar19 = (int *)FUN_0c9c1e5c(0x18);
      if (piVar19 != (int *)0xfffffff0) {
        piVar19[4] = 0x2cdbc254;
        piVar19[5] = 0;
      }
      piVar19[2] = (int)piVar20;
      *piVar19 = 0;
      piVar19[1] = 0;
      *piVar12 = (int)piVar19;
      iVar2 = *(int *)puVar7[0x19];
      piVar20 = piVar19;
      if (iVar2 != 0) {
        puVar7[0x19] = iVar2;
        piVar20 = (int *)*piVar12;
      }
      piVar12 = (int *)puVar7[0x1a];
      bVar27 = piVar12 == piVar20;
      if (bVar27) {
        iVar2 = 1;
      }
      uVar15 = (undefined1)iVar2;
      if (!bVar27) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar20 + 3) = uVar15;
      if (!bVar27) {
        do {
          piVar3 = (int *)piVar20[2];
          if ((char)piVar3[3] != '\0') break;
          piVar18 = (int *)piVar3[2];
          piVar9 = (int *)*piVar18;
          if (piVar3 == piVar9) {
            iVar2 = piVar18[1];
            if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
              if ((int *)*piVar3 != piVar20) {
                piVar20 = (int *)piVar3[1];
                iVar2 = *piVar20;
                piVar3[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar18 = (int *)piVar3[2];
                }
                piVar20[2] = (int)piVar18;
                piVar12 = (int *)*piVar18;
                if (piVar3 == piVar12) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar3 != piVar12) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar3;
                piVar3[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar3 = piVar20;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar13 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar2 = *(int *)(iVar13 + 4);
              *piVar18 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
              }
              piVar12 = (int *)piVar18[2];
              *(int **)(iVar13 + 8) = piVar12;
              piVar20 = (int *)*piVar12;
              if (piVar20 == piVar18) {
                *piVar12 = iVar13;
              }
              if (piVar20 != piVar18) {
                piVar12[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar18;
              piVar18[2] = iVar13;
              break;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar12 == piVar18;
            *(undefined1 *)(iVar2 + 0xc) = 1;
          }
          else {
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar3 == piVar20) {
                iVar2 = piVar20[1];
                *piVar3 = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar3;
                  piVar18 = (int *)piVar3[2];
                }
                piVar20[2] = (int)piVar18;
                piVar12 = (int *)*piVar18;
                if (piVar3 == piVar12) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar3 != piVar12) {
                  piVar18[1] = (int)piVar20;
                }
                piVar20[1] = (int)piVar3;
                piVar3[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar3 = piVar20;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              piVar20 = (int *)piVar18[1];
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar2 = *piVar20;
              piVar18[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
              }
              puVar26 = (undefined4 *)piVar18[2];
              piVar20[2] = (int)puVar26;
              piVar12 = (int *)*puVar26;
              if (piVar12 == piVar18) {
                *puVar26 = piVar20;
              }
              if (piVar12 != piVar18) {
                puVar26[1] = piVar20;
              }
              *piVar20 = (int)piVar18;
              piVar18[2] = (int)piVar20;
              break;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar12 == piVar18;
            *(undefined1 *)(piVar9 + 3) = 1;
          }
          piVar20 = piVar18;
        } while (piVar12 != piVar18);
      }
      puVar7[0x1b] = puVar7[0x1b] + 1;
      piVar19[5] = (int)puVar10;
      return puVar7;
    }
  }
  else {
    puVar8 = (undefined4 *)puVar7[0x16];
    iVar2 = (int)puVar26 - (int)puVar8;
    uVar16 = (iVar2 >> 2) + 1;
    if (uVar16 < 0x40000000) {
      uVar11 = (int)puVar10 - (int)puVar8 >> 2;
      if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          uVar11 = iVar2 + 4;
          goto LAB_0c5b3236;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          uVar11 = uVar11 << 3;
          goto LAB_0c5b3236;
        }
        iVar13 = 0;
        puVar24 = (undefined4 *)0x0;
      }
      else {
        uVar11 = 0xfffffffc;
LAB_0c5b3236:
        iVar13 = FUN_0c9c1e5c(uVar11);
        puVar26 = (undefined4 *)puVar7[0x17];
        puVar8 = (undefined4 *)puVar7[0x16];
        puVar10 = (undefined4 *)puVar7[0x18];
        puVar24 = (undefined4 *)(iVar13 + uVar11);
      }
      puVar25 = (undefined4 *)(iVar13 + iVar2);
      if (puVar25 != (undefined4 *)0x0) {
        uVar11 = 0x22;
      }
      if (puVar25 != (undefined4 *)0x0) {
        *(uint *)(iVar13 + iVar2) = uVar11;
      }
      puVar21 = puVar25 + 1;
      puVar23 = puVar25;
      puVar22 = puVar26;
      if (puVar26 != puVar8) {
        do {
          puVar22 = puVar22 + -1;
          puVar23[-1] = *puVar22;
          puVar23 = puVar23 + -1;
        } while (puVar22 != puVar8);
        puVar23 = (undefined4 *)
                  (~((int)puVar26 + (-4 - (int)puVar8) & 0xfffffffcU ^ 3) + (int)puVar25);
      }
      puVar7[0x16] = puVar23;
      puVar7[0x17] = puVar21;
      puVar7[0x18] = puVar24;
      if (puVar8 == (undefined4 *)0x0) {
        if (puVar21 < puVar24) {
          puVar26 = puVar25 + 2;
          goto LAB_0c5b2bf0;
        }
      }
      else {
        FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
        puVar21 = (undefined4 *)puVar7[0x17];
        puVar24 = (undefined4 *)puVar7[0x18];
        if (puVar21 < puVar24) {
          puVar26 = (undefined4 *)0x4;
          if (puVar21 != (undefined4 *)0x0) {
            puVar26 = puVar21 + 1;
            goto LAB_0c5b2bf0;
          }
          goto LAB_0c5b2bf6;
        }
      }
LAB_0c5b2c7c:
      puVar10 = (undefined4 *)puVar7[0x16];
      iVar2 = (int)puVar21 - (int)puVar10;
      uVar16 = (iVar2 >> 2) + 1;
      if (uVar16 < 0x40000000) {
        uVar11 = (int)puVar24 - (int)puVar10 >> 2;
        if ((uint)((int)puVar24 - (int)puVar10) < 0x7ffffff9) {
          if (uVar11 * 2 < uVar16) {
            iVar13 = iVar2 + 4;
            goto LAB_0c5b3282;
          }
          if ((uVar11 & 0x7fffffff) != 0) {
            iVar13 = uVar11 << 3;
            goto LAB_0c5b3282;
          }
          iVar4 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = -4;
LAB_0c5b3282:
          iVar4 = FUN_0c9c1e5c(iVar13);
          puVar21 = (undefined4 *)puVar7[0x17];
          puVar10 = (undefined4 *)puVar7[0x16];
          puVar24 = (undefined4 *)puVar7[0x18];
          iVar13 = iVar13 + iVar4;
        }
        puVar26 = (undefined4 *)(iVar4 + iVar2);
        if (puVar26 != (undefined4 *)0x0) {
          uVar11 = 0x1e;
        }
        if (puVar26 != (undefined4 *)0x0) {
          *(uint *)(iVar4 + iVar2) = uVar11;
        }
        puVar22 = puVar26 + 1;
        puVar25 = puVar26;
        puVar8 = puVar21;
        if (puVar21 != puVar10) {
          do {
            puVar23 = puVar8;
            puVar8 = puVar23 + -1;
            puVar25[-1] = *puVar8;
            puVar25 = puVar25 + -1;
          } while (puVar10 != puVar8);
          puVar26 = (undefined4 *)((int)puVar26 + ~((int)puVar21 - (int)puVar23 & 0xfffffffcU ^ 3));
        }
        puVar7[0x16] = puVar26;
        puVar7[0x17] = puVar22;
        puVar7[0x18] = iVar13;
        if (puVar10 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar10,(int)puVar24 - (int)puVar10);
        }
        goto LAB_0c5b2bf8;
      }
    }
  }
LAB_0c5b3420:
  uVar28 = FUN_0ca47fd4();
  iVar2 = (int)((ulonglong)uVar28 >> 0x20);
  puVar7 = (undefined4 *)uVar28;
  FUN_0c5a77f0();
  puVar26 = (undefined4 *)puVar7[0x17];
  puVar10 = (undefined4 *)puVar7[0x18];
  *puVar7 = 0x2cdbebfc;
  if (puVar26 < puVar10) {
    puVar21 = puVar26 + 1;
    puVar24 = puVar10;
    if (puVar26 != (undefined4 *)0x0) {
      *puVar26 = 1;
      puVar24 = (undefined4 *)puVar7[0x18];
    }
    puVar7[0x17] = puVar21;
    if (puVar24 <= puVar21) goto LAB_0c5b34ea;
    puVar26 = puVar26 + 2;
LAB_0c5b345c:
    *puVar21 = 0x1e;
    puVar10 = (undefined4 *)puVar7[0x18];
LAB_0c5b3464:
    puVar7[0x17] = puVar26;
    if (puVar10 <= puVar26) goto LAB_0c5b36aa;
LAB_0c5b346c:
    puVar25 = puVar26 + 1;
LAB_0c5b346e:
    *puVar26 = 7;
    puVar7[0x17] = puVar25;
    puVar10 = (undefined4 *)puVar7[0x18];
    if ((undefined4 *)puVar7[0x18] <= puVar25) {
LAB_0c5b358e:
      puVar26 = (undefined4 *)puVar7[0x16];
      iVar13 = (int)puVar25 - (int)puVar26;
      uVar16 = (iVar13 >> 2) + 1;
      if (0x3fffffff < uVar16) {
LAB_0c5b3e7e:
        puVar7 = (undefined4 *)FUN_0ca47fd4();
        return puVar7;
      }
      uVar11 = (int)puVar10 - (int)puVar26 >> 2;
      if ((uint)((int)puVar10 - (int)puVar26) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar16) {
          iVar4 = iVar13 + 4;
          goto LAB_0c5b3b88;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar4 = uVar11 << 3;
          goto LAB_0c5b3b88;
        }
        iVar6 = 0;
        iVar4 = 0;
      }
      else {
        iVar4 = -4;
LAB_0c5b3b88:
        iVar6 = FUN_0c9c1e5c(iVar4);
        puVar25 = (undefined4 *)puVar7[0x17];
        puVar26 = (undefined4 *)puVar7[0x16];
        puVar10 = (undefined4 *)puVar7[0x18];
        iVar4 = iVar4 + iVar6;
      }
      puVar8 = (undefined4 *)(iVar6 + iVar13);
      if (puVar8 != (undefined4 *)0x0) {
        uVar11 = 9;
      }
      if (puVar8 != (undefined4 *)0x0) {
        *(uint *)(iVar6 + iVar13) = uVar11;
      }
      puVar23 = puVar8 + 1;
      puVar22 = puVar8;
      puVar24 = puVar25;
      if (puVar25 != puVar26) {
        do {
          puVar21 = puVar24;
          puVar24 = puVar21 + -1;
          puVar22[-1] = *puVar24;
          puVar22 = puVar22 + -1;
        } while (puVar26 != puVar24);
        puVar8 = (undefined4 *)((int)puVar8 + ~((int)puVar25 - (int)puVar21 & 0xfffffffcU ^ 3));
      }
      puVar7[0x16] = puVar8;
      puVar7[0x17] = puVar23;
      puVar7[0x18] = iVar4;
      if (puVar26 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar26,(int)puVar10 - (int)puVar26);
      }
      goto LAB_0c5b3486;
    }
LAB_0c5b347e:
    puVar22 = puVar25 + 1;
LAB_0c5b3480:
    *puVar25 = 9;
  }
  else {
    puVar8 = (undefined4 *)puVar7[0x16];
    iVar13 = (int)puVar26 - (int)puVar8;
    uVar16 = (iVar13 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b3e7e;
    uVar11 = (int)puVar10 - (int)puVar8 >> 2;
    if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar4 = iVar13 + 4;
        goto LAB_0c5b3b9e;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar4 = uVar11 << 3;
        goto LAB_0c5b3b9e;
      }
      iVar6 = 0;
      puVar24 = (undefined4 *)0x0;
    }
    else {
      iVar4 = -4;
LAB_0c5b3b9e:
      iVar6 = FUN_0c9c1e5c(iVar4);
      puVar26 = (undefined4 *)puVar7[0x17];
      puVar8 = (undefined4 *)puVar7[0x16];
      puVar10 = (undefined4 *)puVar7[0x18];
      puVar24 = (undefined4 *)(iVar6 + iVar4);
    }
    puVar25 = (undefined4 *)(iVar6 + iVar13);
    if (puVar25 != (undefined4 *)0x0) {
      uVar11 = 1;
    }
    if (puVar25 != (undefined4 *)0x0) {
      *(uint *)(iVar6 + iVar13) = uVar11;
    }
    puVar21 = puVar25 + 1;
    puVar22 = puVar26;
    puVar23 = puVar25;
    if (puVar26 != puVar8) {
      do {
        puVar14 = puVar22;
        puVar22 = puVar14 + -1;
        puVar23[-1] = *puVar22;
        puVar23 = puVar23 + -1;
      } while (puVar8 != puVar22);
      puVar23 = (undefined4 *)(~((int)puVar26 - (int)puVar14 & 0xfffffffcU ^ 3) + (int)puVar25);
    }
    puVar7[0x16] = puVar23;
    puVar7[0x17] = puVar21;
    puVar7[0x18] = puVar24;
    if (puVar8 == (undefined4 *)0x0) {
      if (puVar21 < puVar24) {
        puVar26 = puVar25 + 2;
        goto LAB_0c5b345c;
      }
    }
    else {
      FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
      puVar21 = (undefined4 *)puVar7[0x17];
      puVar24 = (undefined4 *)puVar7[0x18];
      if (puVar21 < puVar24) {
        puVar26 = (undefined4 *)0x4;
        puVar10 = puVar24;
        if (puVar21 != (undefined4 *)0x0) {
          puVar26 = puVar21 + 1;
          goto LAB_0c5b345c;
        }
        goto LAB_0c5b3464;
      }
    }
LAB_0c5b34ea:
    puVar8 = (undefined4 *)puVar7[0x16];
    iVar13 = (int)puVar21 - (int)puVar8;
    uVar16 = (iVar13 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b3e7e;
    uVar11 = (int)puVar24 - (int)puVar8 >> 2;
    if ((uint)((int)puVar24 - (int)puVar8) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar4 = iVar13 + 4;
        goto LAB_0c5b3bc4;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar4 = uVar11 << 3;
        goto LAB_0c5b3bc4;
      }
      iVar6 = 0;
      puVar10 = (undefined4 *)0x0;
    }
    else {
      iVar4 = -4;
LAB_0c5b3bc4:
      iVar6 = FUN_0c9c1e5c(iVar4);
      puVar8 = (undefined4 *)puVar7[0x16];
      puVar21 = (undefined4 *)puVar7[0x17];
      puVar24 = (undefined4 *)puVar7[0x18];
      puVar10 = (undefined4 *)(iVar6 + iVar4);
    }
    puVar25 = (undefined4 *)(iVar6 + iVar13);
    if (puVar25 != (undefined4 *)0x0) {
      uVar16 = 0x1e;
    }
    if (puVar25 != (undefined4 *)0x0) {
      *(uint *)(iVar6 + iVar13) = uVar16;
    }
    puVar26 = puVar25 + 1;
    puVar23 = puVar25;
    puVar22 = puVar21;
    if (puVar21 != puVar8) {
      do {
        puVar22 = puVar22 + -1;
        puVar23[-1] = *puVar22;
        puVar23 = puVar23 + -1;
      } while (puVar22 != puVar8);
      puVar23 = (undefined4 *)
                (~((int)puVar21 + (-4 - (int)puVar8) & 0xfffffffcU ^ 3) + (int)puVar25);
    }
    puVar7[0x16] = puVar23;
    puVar7[0x17] = puVar26;
    puVar7[0x18] = puVar10;
    if (puVar8 == (undefined4 *)0x0) {
      if (puVar10 <= puVar26) goto LAB_0c5b36aa;
      puVar25 = puVar25 + 2;
      goto LAB_0c5b346e;
    }
    FUN_0c9c1eac(puVar8,(int)puVar24 - (int)puVar8);
    puVar26 = (undefined4 *)puVar7[0x17];
    puVar10 = (undefined4 *)puVar7[0x18];
    if (puVar26 < puVar10) {
      puVar25 = (undefined4 *)0x4;
      if (puVar26 != (undefined4 *)0x0) goto LAB_0c5b346c;
      puVar7[0x17] = 4;
      if (puVar10 < (undefined4 *)0x5) goto LAB_0c5b358e;
      goto LAB_0c5b347e;
    }
LAB_0c5b36aa:
    puVar8 = (undefined4 *)puVar7[0x16];
    iVar13 = (int)puVar26 - (int)puVar8;
    uVar16 = (iVar13 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c5b3e7e;
    uVar11 = (int)puVar10 - (int)puVar8 >> 2;
    if ((uint)((int)puVar10 - (int)puVar8) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar16) {
        iVar4 = iVar13 + 4;
        goto LAB_0c5b36da;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar4 = uVar11 << 3;
        goto LAB_0c5b36da;
      }
      lVar29 = (ulonglong)uVar11 << 0x20;
      puVar24 = (undefined4 *)0x0;
    }
    else {
      iVar4 = -4;
LAB_0c5b36da:
      lVar29 = FUN_0c9c1e5c(iVar4);
      puVar26 = (undefined4 *)puVar7[0x17];
      puVar8 = (undefined4 *)puVar7[0x16];
      puVar10 = (undefined4 *)puVar7[0x18];
      puVar24 = (undefined4 *)((int)lVar29 + iVar4);
    }
    uVar5 = (undefined4)((ulonglong)lVar29 >> 0x20);
    puVar22 = (undefined4 *)((int)lVar29 + iVar13);
    if (puVar22 != (undefined4 *)0x0) {
      uVar5 = 7;
    }
    if (puVar22 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar29 + iVar13) = uVar5;
    }
    puVar25 = puVar22 + 1;
    puVar23 = puVar26;
    puVar21 = puVar22;
    if (puVar26 != puVar8) {
      do {
        puVar23 = puVar23 + -1;
        puVar21[-1] = *puVar23;
        puVar21 = puVar21 + -1;
      } while (puVar23 != puVar8);
      puVar21 = (undefined4 *)
                (~((int)puVar26 + (-4 - (int)puVar8) & 0xfffffffcU ^ 3) + (int)puVar22);
    }
    puVar7[0x16] = puVar21;
    puVar7[0x17] = puVar25;
    puVar7[0x18] = puVar24;
    if (puVar8 == (undefined4 *)0x0) {
      puVar10 = puVar24;
      if (puVar24 <= puVar25) goto LAB_0c5b358e;
      puVar22 = puVar22 + 2;
      goto LAB_0c5b3480;
    }
    FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
    puVar25 = (undefined4 *)puVar7[0x17];
    puVar10 = (undefined4 *)puVar7[0x18];
    if ((undefined4 *)puVar7[0x18] <= puVar25) goto LAB_0c5b358e;
    puVar22 = (undefined4 *)0x4;
    if (puVar25 != (undefined4 *)0x0) goto LAB_0c5b347e;
  }
  puVar7[0x17] = puVar22;
LAB_0c5b3486:
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x2c);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,puVar7);
    puVar10[9] = 0;
    *puVar10 = 0x2cdbe604;
    puVar10[8] = 0;
    puVar10[10] = 0;
  }
  piVar20 = puVar7 + 0x1a;
  piVar19 = (int *)*piVar20;
  piVar3 = piVar20;
  piVar12 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar16 = piVar19[4];
    do {
      piVar3 = piVar19;
      if (uVar16 < 0x2cdbc225) {
        if (0x2cdbc223 < uVar16) {
          if (*piVar12 != 0) {
            piVar19 = (int *)(*piVar12 + 0x10);
            goto LAB_0c5b3850;
          }
          break;
        }
        piVar9 = (int *)piVar19[1];
        piVar12 = piVar19 + 1;
      }
      else {
        piVar9 = (int *)*piVar19;
        piVar12 = piVar19;
      }
      if (piVar9 == (int *)0x0) break;
      uVar16 = piVar9[4];
      piVar19 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c9c1e5c(0x18);
  piVar19 = piVar9 + 4;
  if (piVar19 != (int *)0x0) {
    piVar9[4] = 0x2cdbc224;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar3;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar12 = (int)piVar9;
  iVar13 = *(int *)puVar7[0x19];
  if (iVar13 != 0) {
    puVar7[0x19] = iVar13;
    piVar9 = (int *)*piVar12;
  }
  piVar12 = (int *)puVar7[0x1a];
  bVar27 = piVar12 == piVar9;
  if (bVar27) {
    iVar13 = 1;
  }
  uVar15 = (undefined1)iVar13;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar3 = (int *)piVar9[2];
      if ((char)piVar3[3] != '\0') break;
      piVar17 = (int *)piVar3[2];
      piVar18 = (int *)*piVar17;
      if (piVar3 == piVar18) {
        piVar18 = (int *)piVar17[1];
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar3 != piVar9) {
            piVar12 = (int *)piVar3[1];
            iVar13 = *piVar12;
            piVar3[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar3;
              piVar17 = (int *)piVar3[2];
            }
            piVar12[2] = (int)piVar17;
            piVar9 = (int *)*piVar17;
            if (piVar3 == piVar9) {
              *piVar17 = (int)piVar12;
            }
            if (piVar3 != piVar9) {
              piVar17[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar3;
            piVar3[2] = (int)piVar12;
            piVar17 = (int *)piVar12[2];
            piVar3 = piVar12;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar13 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar4 = *(int *)(iVar13 + 4);
          *piVar17 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar17;
          }
          piVar3 = (int *)piVar17[2];
          *(int **)(iVar13 + 8) = piVar3;
          piVar12 = (int *)*piVar3;
          if (piVar12 == piVar17) {
            *piVar3 = iVar13;
          }
          if (piVar12 != piVar17) {
            piVar3[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar17;
          piVar17[2] = iVar13;
          break;
        }
      }
      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
        if ((int *)*piVar3 == piVar9) {
          iVar13 = piVar9[1];
          *piVar3 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar3;
            piVar17 = (int *)piVar3[2];
          }
          piVar9[2] = (int)piVar17;
          piVar12 = (int *)*piVar17;
          if (piVar3 == piVar12) {
            *piVar17 = (int)piVar9;
          }
          if (piVar3 != piVar12) {
            piVar17[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar3;
          piVar3[2] = (int)piVar9;
          piVar17 = (int *)piVar9[2];
          piVar3 = piVar9;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar12 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar13 = *piVar12;
        piVar17[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar17;
        }
        puVar26 = (undefined4 *)piVar17[2];
        piVar12[2] = (int)puVar26;
        piVar3 = (int *)*puVar26;
        if (piVar3 == piVar17) {
          *puVar26 = piVar12;
        }
        if (piVar3 != piVar17) {
          puVar26[1] = piVar12;
        }
        *piVar12 = (int)piVar17;
        piVar17[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar12 == piVar17;
      *(undefined1 *)(piVar18 + 3) = 1;
      piVar9 = piVar17;
    } while (piVar12 != piVar17);
  }
  puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b3850:
  piVar19[1] = (int)puVar10;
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
  piVar19 = (int *)puVar7[0x1a];
  piVar3 = piVar20;
  piVar12 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar16 = piVar19[4];
    do {
      piVar3 = piVar19;
      if (uVar16 < 0x2cdbc2b5) {
        if (0x2cdbc2b3 < uVar16) {
          if (*piVar12 != 0) {
            piVar19 = (int *)(*piVar12 + 0x10);
            goto LAB_0c5b39c8;
          }
          break;
        }
        piVar9 = (int *)piVar19[1];
        piVar12 = piVar19 + 1;
      }
      else {
        piVar9 = (int *)*piVar19;
        piVar12 = piVar19;
      }
      if (piVar9 == (int *)0x0) break;
      uVar16 = piVar9[4];
      piVar19 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c9c1e5c(0x18);
  piVar19 = piVar9 + 4;
  if (piVar19 != (int *)0x0) {
    piVar9[4] = 0x2cdbc2b4;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar3;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar12 = (int)piVar9;
  iVar13 = *(int *)puVar7[0x19];
  if (iVar13 != 0) {
    puVar7[0x19] = iVar13;
    piVar9 = (int *)*piVar12;
  }
  piVar12 = (int *)puVar7[0x1a];
  bVar27 = piVar12 == piVar9;
  if (bVar27) {
    iVar13 = 1;
  }
  uVar15 = (undefined1)iVar13;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar3 = (int *)piVar9[2];
      if ((char)piVar3[3] != '\0') break;
      piVar17 = (int *)piVar3[2];
      piVar18 = (int *)*piVar17;
      if (piVar3 == piVar18) {
        piVar18 = (int *)piVar17[1];
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar3 != piVar9) {
            piVar12 = (int *)piVar3[1];
            iVar13 = *piVar12;
            piVar3[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar3;
              piVar17 = (int *)piVar3[2];
            }
            piVar12[2] = (int)piVar17;
            piVar9 = (int *)*piVar17;
            if (piVar3 == piVar9) {
              *piVar17 = (int)piVar12;
            }
            if (piVar3 != piVar9) {
              piVar17[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar3;
            piVar3[2] = (int)piVar12;
            piVar17 = (int *)piVar12[2];
            piVar3 = piVar12;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar13 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar4 = *(int *)(iVar13 + 4);
          *piVar17 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar17;
          }
          piVar3 = (int *)piVar17[2];
          *(int **)(iVar13 + 8) = piVar3;
          piVar12 = (int *)*piVar3;
          if (piVar12 == piVar17) {
            *piVar3 = iVar13;
          }
          if (piVar12 != piVar17) {
            piVar3[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar17;
          piVar17[2] = iVar13;
          break;
        }
      }
      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
        if ((int *)*piVar3 == piVar9) {
          iVar13 = piVar9[1];
          *piVar3 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar3;
            piVar17 = (int *)piVar3[2];
          }
          piVar9[2] = (int)piVar17;
          piVar12 = (int *)*piVar17;
          if (piVar3 == piVar12) {
            *piVar17 = (int)piVar9;
          }
          if (piVar3 != piVar12) {
            piVar17[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar3;
          piVar3[2] = (int)piVar9;
          piVar17 = (int *)piVar9[2];
          piVar3 = piVar9;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar12 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar13 = *piVar12;
        piVar17[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar17;
        }
        puVar26 = (undefined4 *)piVar17[2];
        piVar12[2] = (int)puVar26;
        piVar3 = (int *)*puVar26;
        if (piVar3 == piVar17) {
          *puVar26 = piVar12;
        }
        if (piVar3 != piVar17) {
          puVar26[1] = piVar12;
        }
        *piVar12 = (int)piVar17;
        piVar17[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar12 == piVar17;
      *(undefined1 *)(piVar18 + 3) = 1;
      piVar9 = piVar17;
    } while (piVar12 != piVar17);
  }
  puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b39c8:
  piVar19[1] = (int)puVar10;
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,puVar7);
    *puVar10 = 0x2cdbe8f0;
  }
  piVar19 = (int *)puVar7[0x1a];
  piVar3 = piVar20;
  piVar12 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar16 = piVar19[4];
    do {
      piVar3 = piVar19;
      if (uVar16 < 0x2cdbc255) {
        if (0x2cdbc253 < uVar16) {
          if (*piVar12 != 0) {
            *(undefined4 **)(*piVar12 + 0x14) = puVar10;
            sVar1 = *(short *)(iVar2 + 8);
            goto joined_r0x0c5b3b7c;
          }
          break;
        }
        piVar9 = (int *)piVar19[1];
        piVar12 = piVar19 + 1;
      }
      else {
        piVar9 = (int *)*piVar19;
        piVar12 = piVar19;
      }
      if (piVar9 == (int *)0x0) break;
      uVar16 = piVar9[4];
      piVar19 = piVar9;
    } while( true );
  }
  piVar19 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar19 != (int *)0xfffffff0) {
    piVar19[4] = 0x2cdbc254;
    piVar19[5] = 0;
  }
  piVar19[2] = (int)piVar3;
  *piVar19 = 0;
  piVar19[1] = 0;
  *piVar12 = (int)piVar19;
  iVar13 = *(int *)puVar7[0x19];
  piVar3 = piVar19;
  if (iVar13 != 0) {
    puVar7[0x19] = iVar13;
    piVar3 = (int *)*piVar12;
  }
  piVar12 = (int *)puVar7[0x1a];
  bVar27 = piVar12 == piVar3;
  if (bVar27) {
    iVar13 = 1;
  }
  uVar15 = (undefined1)iVar13;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar9 = (int *)piVar3[2];
      if ((char)piVar9[3] != '\0') break;
      piVar17 = (int *)piVar9[2];
      piVar18 = (int *)*piVar17;
      if (piVar9 == piVar18) {
        piVar18 = (int *)piVar17[1];
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if (piVar3 != (int *)*piVar9) {
            piVar12 = (int *)piVar9[1];
            iVar13 = *piVar12;
            piVar9[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar9;
              piVar17 = (int *)piVar9[2];
            }
            piVar12[2] = (int)piVar17;
            piVar3 = (int *)*piVar17;
            if (piVar9 == piVar3) {
              *piVar17 = (int)piVar12;
            }
            if (piVar9 != piVar3) {
              piVar17[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar9;
            piVar9[2] = (int)piVar12;
            piVar17 = (int *)piVar12[2];
            piVar9 = piVar12;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar13 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar4 = *(int *)(iVar13 + 4);
          *piVar17 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar17;
          }
          piVar12 = (int *)piVar17[2];
          *(int **)(iVar13 + 8) = piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar3 == piVar17) {
            *piVar12 = iVar13;
          }
          if (piVar3 != piVar17) {
            piVar12[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar17;
          piVar17[2] = iVar13;
          break;
        }
      }
      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
        piVar12 = (int *)*piVar9;
        if (piVar3 == piVar12) {
          iVar13 = piVar12[1];
          *piVar9 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar9;
            piVar17 = (int *)piVar9[2];
          }
          piVar12[2] = (int)piVar17;
          piVar3 = (int *)*piVar17;
          if (piVar9 == piVar3) {
            *piVar17 = (int)piVar12;
          }
          if (piVar9 != piVar3) {
            piVar17[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar9;
          piVar9[2] = (int)piVar12;
          piVar17 = (int *)piVar12[2];
          piVar9 = piVar12;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar12 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar13 = *piVar12;
        piVar17[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar17;
        }
        puVar26 = (undefined4 *)piVar17[2];
        piVar12[2] = (int)puVar26;
        piVar3 = (int *)*puVar26;
        if (piVar3 == piVar17) {
          *puVar26 = piVar12;
        }
        if (piVar3 != piVar17) {
          puVar26[1] = piVar12;
        }
        *piVar12 = (int)piVar17;
        piVar17[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar12 == piVar17;
      *(undefined1 *)(piVar18 + 3) = 1;
      piVar3 = piVar17;
    } while (piVar12 != piVar17);
  }
  puVar7[0x1b] = puVar7[0x1b] + 1;
  piVar19[5] = (int)puVar10;
  sVar1 = *(short *)(iVar2 + 8);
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
  piVar19 = (int *)puVar7[0x1a];
  piVar12 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar16 = piVar19[4];
    piVar20 = piVar19;
    do {
      if (uVar16 < 0x2cdbc2f5) {
        if (0x2cdbc2f3 < uVar16) {
          if (*piVar12 != 0) {
            piVar19 = (int *)(*piVar12 + 0x10);
            goto LAB_0c5b3cc6;
          }
          break;
        }
        piVar19 = (int *)piVar20[1];
        piVar12 = piVar20 + 1;
      }
      else {
        piVar19 = (int *)*piVar20;
        piVar12 = piVar20;
      }
      if (piVar19 == (int *)0x0) break;
      uVar16 = piVar19[4];
      piVar20 = piVar19;
    } while( true );
  }
  piVar3 = (int *)FUN_0c9c1e5c(0x18);
  piVar19 = piVar3 + 4;
  if (piVar19 != (int *)0x0) {
    piVar3[4] = 0x2cdbc2f4;
    piVar3[5] = 0;
  }
  piVar3[2] = (int)piVar20;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar12 = (int)piVar3;
  iVar2 = *(int *)puVar7[0x19];
  if (iVar2 != 0) {
    puVar7[0x19] = iVar2;
    piVar3 = (int *)*piVar12;
  }
  piVar20 = (int *)puVar7[0x1a];
  bVar27 = piVar20 == piVar3;
  if (bVar27) {
    iVar2 = 1;
  }
  uVar15 = (undefined1)iVar2;
  if (!bVar27) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar15;
  if (!bVar27) {
    do {
      piVar12 = (int *)piVar3[2];
      if ((char)piVar12[3] != '\0') break;
      piVar18 = (int *)piVar12[2];
      piVar9 = (int *)*piVar18;
      if (piVar12 == piVar9) {
        piVar9 = (int *)piVar18[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar12 != piVar3) {
            piVar20 = (int *)piVar12[1];
            iVar2 = *piVar20;
            piVar12[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
              piVar18 = (int *)piVar12[2];
            }
            piVar20[2] = (int)piVar18;
            piVar3 = (int *)*piVar18;
            if (piVar12 == piVar3) {
              *piVar18 = (int)piVar20;
            }
            if (piVar12 != piVar3) {
              piVar18[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar12;
            piVar12[2] = (int)piVar20;
            piVar18 = (int *)piVar20[2];
            piVar12 = piVar20;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar13 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar2 = *(int *)(iVar13 + 4);
          *piVar18 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar18;
          }
          piVar12 = (int *)piVar18[2];
          *(int **)(iVar13 + 8) = piVar12;
          piVar20 = (int *)*piVar12;
          if (piVar20 == piVar18) {
            *piVar12 = iVar13;
          }
          if (piVar20 != piVar18) {
            piVar12[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar18;
          piVar18[2] = iVar13;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar12 == piVar3) {
          iVar2 = piVar3[1];
          *piVar12 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar12;
            piVar18 = (int *)piVar12[2];
          }
          piVar3[2] = (int)piVar18;
          piVar20 = (int *)*piVar18;
          if (piVar12 == piVar20) {
            *piVar18 = (int)piVar3;
          }
          if (piVar12 != piVar20) {
            piVar18[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar12;
          piVar12[2] = (int)piVar3;
          piVar18 = (int *)piVar3[2];
          piVar12 = piVar3;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar20 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar2 = *piVar20;
        piVar18[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar18;
        }
        puVar26 = (undefined4 *)piVar18[2];
        piVar20[2] = (int)puVar26;
        piVar12 = (int *)*puVar26;
        if (piVar12 == piVar18) {
          *puVar26 = piVar20;
        }
        if (piVar12 != piVar18) {
          puVar26[1] = piVar20;
        }
        *piVar20 = (int)piVar18;
        piVar18[2] = (int)piVar20;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar20 == piVar18;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar3 = piVar18;
    } while (piVar20 != piVar18);
  }
  puVar7[0x1b] = puVar7[0x1b] + 1;
LAB_0c5b3cc6:
  piVar19[1] = (int)puVar10;
  return puVar7;
}


