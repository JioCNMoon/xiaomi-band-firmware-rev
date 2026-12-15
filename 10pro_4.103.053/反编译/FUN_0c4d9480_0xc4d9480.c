// FUN_0c4d9480 @ 0xc4d9480  (thumb)

void FUN_0c4d9480(uint *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined1 uVar14;
  uint uVar15;
  uint *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint *puVar28;
  uint uVar29;
  undefined4 *puVar30;
  undefined4 uVar31;
  int iVar32;
  char cVar33;
  bool bVar34;
  undefined8 uVar35;
  undefined4 *puStack_30;
  
  puVar20 = param_1 + 7;
  puVar19 = (uint *)*puVar20;
  uVar26 = *(uint *)(*param_2 + 8);
  piVar6 = param_2;
  puVar28 = puVar20;
  if (puVar19 != (uint *)0x0) {
    uVar9 = puVar19[4];
    uVar15 = puVar19[5];
    piVar6 = (int *)((uVar26 - uVar15) - (uint)(uVar9 > param_3));
    if (uVar15 < uVar26 || uVar26 - uVar15 < (uint)(uVar9 <= param_3)) goto LAB_0c4d94bc;
    while (puVar16 = (uint *)*puVar19, puVar20 = puVar19, puVar28 = puVar19, puVar16 != (uint *)0x0)
    {
      while( true ) {
        uVar9 = puVar16[4];
        uVar15 = puVar16[5];
        piVar6 = (int *)((uVar26 - uVar15) - (uint)(uVar9 > param_3));
        puVar19 = puVar16;
        if (uVar26 <= uVar15 && (uint)(uVar9 <= param_3) <= uVar26 - uVar15) break;
LAB_0c4d94bc:
        puVar20 = puVar19;
        if (uVar26 < uVar15 || uVar15 - uVar26 < (uint)(param_3 <= uVar9)) {
          if (*puVar28 != 0) goto LAB_0c4d9568;
          goto LAB_0c4d94d2;
        }
        puVar16 = (uint *)puVar19[1];
        puVar28 = puVar19 + 1;
        if (puVar16 == (uint *)0x0) goto LAB_0c4d94d2;
      }
    }
  }
LAB_0c4d94d2:
  piVar6 = (int *)FUN_0c9c1e5c(0x18,piVar6);
  piVar6[4] = param_3;
  piVar6[5] = uVar26;
  *piVar6 = 0;
  piVar6[1] = 0;
  piVar6[2] = (int)puVar20;
  *puVar28 = (uint)piVar6;
  uVar26 = *(uint *)param_1[6];
  if (uVar26 != 0) {
    param_1[6] = uVar26;
    piVar6 = (int *)*puVar28;
  }
  piVar21 = (int *)param_1[7];
  bVar34 = piVar21 == piVar6;
  if (bVar34) {
    uVar26 = 1;
  }
  uVar14 = (undefined1)uVar26;
  if (!bVar34) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar14;
  if (!bVar34) {
    do {
      piVar10 = (int *)piVar6[2];
      if ((char)piVar10[3] != '\0') break;
      piVar17 = (int *)piVar10[2];
      piVar7 = (int *)*piVar17;
      if (piVar10 == piVar7) {
        iVar8 = piVar17[1];
        if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
          if ((int *)*piVar10 != piVar6) {
            piVar6 = (int *)piVar10[1];
            iVar8 = *piVar6;
            piVar10[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
              piVar17 = (int *)piVar10[2];
            }
            piVar6[2] = (int)piVar17;
            piVar21 = (int *)*piVar17;
            if (piVar10 == piVar21) {
              *piVar17 = (int)piVar6;
            }
            if (piVar10 != piVar21) {
              piVar17[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar10;
            piVar10[2] = (int)piVar6;
            piVar17 = (int *)piVar6[2];
            piVar10 = piVar6;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar1 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar8 = *(int *)(iVar1 + 4);
          *piVar17 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar17;
          }
          piVar21 = (int *)piVar17[2];
          *(int **)(iVar1 + 8) = piVar21;
          piVar6 = (int *)*piVar21;
          if (piVar6 == piVar17) {
            *piVar21 = iVar1;
          }
          if (piVar6 != piVar17) {
            piVar21[1] = iVar1;
          }
          *(int **)(iVar1 + 4) = piVar17;
          piVar17[2] = iVar1;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar21 == piVar17;
        *(undefined1 *)(iVar8 + 0xc) = 1;
      }
      else {
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar10 == piVar6) {
            iVar8 = piVar6[1];
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
              piVar17 = (int *)piVar10[2];
            }
            piVar6[2] = (int)piVar17;
            piVar21 = (int *)*piVar17;
            if (piVar10 == piVar21) {
              *piVar17 = (int)piVar6;
            }
            if (piVar10 != piVar21) {
              piVar17[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar10;
            piVar10[2] = (int)piVar6;
            piVar17 = (int *)piVar6[2];
            piVar10 = piVar6;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar6 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar8 = *piVar6;
          piVar17[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar17;
          }
          puVar22 = (undefined4 *)piVar17[2];
          piVar6[2] = (int)puVar22;
          piVar21 = (int *)*puVar22;
          if (piVar21 == piVar17) {
            *puVar22 = piVar6;
          }
          if (piVar21 != piVar17) {
            puVar22[1] = piVar6;
          }
          *piVar6 = (int)piVar17;
          piVar17[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar21 == piVar17;
        *(undefined1 *)(piVar7 + 3) = 1;
      }
      piVar6 = piVar17;
    } while (piVar21 != piVar17);
  }
  param_1[8] = param_1[8] + 1;
LAB_0c4d9568:
  puVar22 = (undefined4 *)param_1[1];
  puVar23 = (undefined4 *)param_1[2];
  uVar26 = param_1[4];
  uVar9 = param_1[5];
  uVar29 = (int)puVar23 - (int)puVar22;
  uVar15 = uVar9 + uVar26;
  if (puVar22 == puVar23) {
    if (uVar15 != 0) goto LAB_0c4d95b2;
LAB_0c4d95c2:
    puVar11 = (undefined4 *)param_1[3];
    if (uVar26 < 0x200) {
      if (uVar29 < (int)puVar11 - *param_1) {
        if (puVar23 != puVar11) {
          uVar2 = FUN_0c9c1e5c(0x1000);
          puVar23 = (undefined4 *)param_1[2];
          if (puVar23 == (undefined4 *)param_1[3]) {
            uVar9 = *param_1;
            uVar26 = param_1[1];
            if (uVar26 <= uVar9) {
              iVar8 = (int)((int)puVar23 - uVar9) >> 2;
              uVar26 = iVar8 << 1;
              if (uVar26 == 0) {
                iVar8 = 4;
                uVar26 = 0;
              }
              else {
                if (0x3fffffff < uVar26) goto LAB_0c4d9b6e;
                iVar8 = iVar8 << 3;
                uVar26 = uVar26 & 0xfffffffc;
              }
              uVar9 = FUN_0c9c1e5c(iVar8);
              puVar22 = (undefined4 *)param_1[1];
              puVar5 = (undefined4 *)(uVar9 + uVar26);
              puVar23 = (undefined4 *)(((int)param_1[2] - (int)puVar22) + (int)puVar5);
              bVar34 = puVar5 != puVar23;
              puVar11 = (undefined4 *)param_1[2];
              if (bVar34) {
                puVar11 = puVar5;
              }
              uVar26 = iVar8 + uVar9;
              while (bVar34) {
                if (puVar11 != (undefined4 *)0x0) {
                  *puVar11 = *puVar22;
                }
                puVar11 = puVar11 + 1;
                bVar34 = puVar11 != puVar23;
                puVar22 = puVar22 + 1;
              }
              goto LAB_0c4d9664;
            }
            iVar8 = ((int)(uVar26 - uVar9) >> 2) + 1 >> 1;
            iVar1 = (int)puVar23 - uVar26;
            puVar22 = (undefined4 *)(uVar26 + iVar8 * -4);
            puVar23 = puVar22;
            if (iVar1 != 0) {
              puVar23 = (undefined4 *)func_0x0c595c58(puVar22,uVar26,iVar1);
              puVar22 = (undefined4 *)(param_1[1] + iVar8 * -4);
            }
            goto LAB_0c4d9770;
          }
          goto LAB_0c4d95ec;
        }
        uVar2 = FUN_0c9c1e5c(0x1000);
        puVar23 = (undefined4 *)param_1[1];
        puVar22 = puVar23;
        if (puVar23 == (undefined4 *)*param_1) {
          puVar11 = (undefined4 *)param_1[2];
          puVar22 = (undefined4 *)param_1[3];
          if (puVar11 < puVar22) {
            iVar8 = ((int)puVar22 - (int)puVar11 >> 2) + 1 >> 1;
            puVar22 = puVar23 + iVar8;
            if (puVar11 != puVar23) {
              func_0x0c595c58(puVar22,puVar23);
              puVar11 = (undefined4 *)param_1[2];
            }
            param_1[1] = (uint)puVar22;
            param_1[2] = (uint)(puVar11 + iVar8);
          }
          else {
            iVar8 = (int)puVar22 - (int)puVar23 >> 2;
            uVar26 = iVar8 * 2;
            if (uVar26 == 0) {
              uVar26 = 4;
              iVar8 = 4;
            }
            else {
              if (0x3fffffff < uVar26) goto LAB_0c4d9b6e;
              iVar8 = iVar8 << 3;
              uVar26 = uVar26 + 3 & 0xfffffffc;
            }
            uVar9 = FUN_0c9c1e5c(iVar8);
            puVar23 = (undefined4 *)param_1[1];
            puVar22 = (undefined4 *)(uVar9 + uVar26);
            puVar11 = (undefined4 *)((int)puVar22 + (param_1[2] - (int)puVar23));
            if (puVar22 != puVar11) {
              uVar26 = (param_1[2] - (int)puVar23) - 4;
              if ((uVar26 < 0x19) || (puVar22 == puVar23 + 1)) {
                puVar23 = puVar23 + -1;
                puVar5 = puVar22;
                do {
                  puVar23 = puVar23 + 1;
                  puVar3 = puVar5 + 1;
                  *puVar5 = *puVar23;
                  puVar5 = puVar3;
                } while (puVar11 != puVar3);
              }
              else {
                uVar26 = (uVar26 >> 2) + 1;
                puVar5 = puVar22;
                puVar3 = puVar23;
                do {
                  uVar31 = puVar3[1];
                  *puVar5 = *puVar3;
                  puVar5[1] = uVar31;
                  puVar5 = puVar5 + 2;
                  puVar3 = puVar3 + 2;
                } while (puVar22 + (uVar26 & 0xfffffffe) != puVar5);
                if ((int)(uVar26 * -0x80000000) < 0) {
                  puVar22[uVar26 & 0xfffffffe] = puVar23[uVar26 & 0xfffffffe];
                }
              }
            }
            uVar26 = *param_1;
            uVar15 = param_1[3];
            param_1[1] = (uint)puVar22;
            param_1[2] = (uint)puVar11;
            *param_1 = uVar9;
            param_1[3] = uVar9 + iVar8;
            if (uVar26 != 0) {
              FUN_0c9c1eac(uVar26,uVar15 - uVar26);
              puVar22 = (undefined4 *)param_1[1];
            }
          }
        }
        puVar22[-1] = uVar2;
        uVar26 = param_1[1];
        puVar23 = (undefined4 *)param_1[2];
        param_1[1] = uVar26 - 4;
        uVar2 = *(undefined4 *)(uVar26 - 4);
        param_1[1] = uVar26;
        if (puVar23 == (undefined4 *)param_1[3]) {
          uVar9 = *param_1;
          if (uVar26 <= uVar9) {
            iVar8 = (int)((int)puVar23 - uVar9) >> 2;
            uVar26 = iVar8 << 1;
            if (uVar26 == 0) {
              iVar8 = 4;
              uVar26 = 0;
            }
            else {
              if (0x3fffffff < uVar26) goto LAB_0c4d9b6e;
              iVar8 = iVar8 << 3;
              uVar26 = uVar26 & 0xfffffffc;
            }
            uVar9 = FUN_0c9c1e5c(iVar8);
            puVar22 = (undefined4 *)param_1[1];
            puVar5 = (undefined4 *)(uVar9 + uVar26);
            puVar23 = (undefined4 *)((param_1[2] - (int)puVar22) + (int)puVar5);
            for (puVar11 = puVar5; puVar11 != puVar23; puVar11 = puVar11 + 1) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = *puVar22;
              }
              puVar22 = puVar22 + 1;
            }
            uVar26 = *param_1;
            uVar15 = param_1[3];
            param_1[1] = (uint)puVar5;
            param_1[2] = (uint)puVar23;
            *param_1 = uVar9;
            param_1[3] = iVar8 + uVar9;
            if (uVar26 != 0) {
              FUN_0c9c1eac(uVar26,uVar15 - uVar26);
              puVar23 = (undefined4 *)param_1[2];
            }
            goto LAB_0c4d9948;
          }
          iVar8 = ((int)(uVar26 - uVar9) >> 2) + 1 >> 1;
          iVar1 = (int)puVar23 - uVar26;
          uVar15 = uVar26 + iVar8 * -4;
          uVar9 = uVar15;
          if (iVar1 != 0) {
            uVar9 = func_0x0c595c58(uVar15,uVar26,iVar1);
            uVar15 = param_1[1] + iVar8 * -4;
          }
          puVar23 = (undefined4 *)(uVar9 + iVar1);
          param_1[1] = uVar15;
          param_1[2] = (uint)puVar23;
LAB_0c4d994a:
          *puVar23 = uVar2;
          puVar23 = (undefined4 *)param_1[2];
        }
        else {
LAB_0c4d9948:
          if (puVar23 != (undefined4 *)0x0) goto LAB_0c4d994a;
        }
        puVar23 = puVar23 + 1;
        puVar22 = (undefined4 *)param_1[1];
        param_1[2] = (uint)puVar23;
      }
      else {
        iVar8 = (int)((int)puVar11 - *param_1) >> 2;
        uVar26 = iVar8 << 1;
        if (uVar26 != 0) {
          if (uVar26 < 0x40000000) {
            iVar8 = iVar8 << 3;
            goto LAB_0c4d969c;
          }
LAB_0c4d9b6e:
          uVar35 = FUN_0ca47fd4();
          uVar26 = (uint)((ulonglong)uVar35 >> 0x20);
          iVar8 = (int)uVar35;
          iVar1 = *(int *)(iVar8 + 0x14);
          if (iVar1 == 0) {
            return;
          }
          iVar25 = *(int *)(iVar8 + 0x10);
          iVar32 = *(int *)(iVar8 + 4);
          uVar9 = (iVar1 + iVar25) - 1;
          iVar12 = *(int *)(iVar32 + (uVar9 >> 9) * 4);
          uVar9 = uVar9 & 0x1ff;
          piVar6 = (int *)(iVar8 + 0x1c);
          piVar10 = (int *)*piVar6;
          iVar27 = iVar12 + uVar9 * 8;
          uVar9 = *(uint *)(*(int *)(iVar12 + uVar9 * 8) + 8);
          piVar21 = piVar6;
          piVar7 = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0c4d9c86;
          do {
            if (uVar9 < (uint)piVar7[5] || piVar7[5] - uVar9 < (uint)(uVar26 <= (uint)piVar7[4])) {
              piVar17 = (int *)*piVar7;
              piVar21 = piVar7;
            }
            else {
              piVar17 = (int *)piVar7[1];
            }
            piVar7 = piVar17;
          } while (piVar17 != (int *)0x0);
          if ((piVar6 == piVar21) ||
             (uVar9 <= (uint)piVar21[5] && (uint)((uint)piVar21[4] <= uVar26) <= uVar9 - piVar21[5])
             ) goto LAB_0c4d9c86;
          piVar6 = piVar21;
          piVar7 = (int *)piVar21[1];
          if ((int *)piVar21[1] == (int *)0x0) {
            do {
              piVar13 = (int *)piVar6[2];
              bVar34 = piVar6 != (int *)*piVar13;
              piVar6 = piVar13;
            } while (bVar34);
          }
          else {
            do {
              piVar13 = piVar7;
              piVar7 = (int *)*piVar13;
            } while ((int *)*piVar13 != (int *)0x0);
          }
          if (*(int **)(iVar8 + 0x18) == piVar21) {
            *(int **)(iVar8 + 0x18) = piVar13;
          }
          *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
          piVar7 = (int *)*piVar21;
          piVar6 = piVar21;
          if (piVar7 == (int *)0x0) {
LAB_0c4d9c16:
            piVar7 = (int *)piVar6[1];
            if (piVar7 != (int *)0x0) goto LAB_0c4d9c1a;
          }
          else {
            piVar13 = (int *)piVar21[1];
            if ((int *)piVar21[1] != (int *)0x0) {
              do {
                piVar7 = (int *)*piVar13;
                piVar6 = piVar13;
                piVar13 = piVar7;
              } while (piVar7 != (int *)0x0);
              goto LAB_0c4d9c16;
            }
LAB_0c4d9c1a:
            piVar7[2] = piVar6[2];
          }
          puVar22 = (undefined4 *)piVar6[2];
          piVar13 = piVar10;
          if (piVar6 == (int *)*puVar22) {
            *puVar22 = piVar7;
            if (piVar6 == piVar10) {
              cVar33 = (char)piVar6[3];
              piVar10 = piVar7;
              if (piVar6 != piVar21) goto LAB_0c4d9c34;
            }
            else {
              piVar17 = *(int **)(piVar6[2] + 4);
              cVar33 = (char)piVar6[3];
              if (piVar6 == piVar21) goto joined_r0x0c4d9cf8;
LAB_0c4d9c34:
              piVar24 = (int *)piVar21[2];
              piVar6[2] = (int)piVar24;
              piVar13 = (int *)*piVar24;
              if (piVar13 == piVar21) {
                *piVar24 = (int)piVar6;
              }
              if (piVar13 != piVar21) {
                piVar24[1] = (int)piVar6;
              }
              iVar1 = *piVar21;
              *piVar6 = iVar1;
              *(int **)(iVar1 + 8) = piVar6;
              iVar1 = piVar21[1];
              piVar6[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar6;
              }
              *(char *)(piVar6 + 3) = (char)piVar21[3];
              piVar13 = piVar6;
              if (piVar21 == piVar10) goto joined_r0x0c4d9cf8;
            }
            if ((cVar33 != '\0') && (piVar10 != (int *)0x0)) goto LAB_0c4d9cfc;
          }
          else {
            puVar22[1] = piVar7;
            piVar17 = *(int **)piVar6[2];
            cVar33 = (char)piVar6[3];
            if (piVar6 != piVar21) goto LAB_0c4d9c34;
joined_r0x0c4d9cf8:
            piVar10 = piVar13;
            if (cVar33 != '\0') {
LAB_0c4d9cfc:
              if (piVar7 == (int *)0x0) {
LAB_0c4d9d4a:
                piVar6 = (int *)piVar17[2];
                cVar33 = (char)piVar17[3];
                if (piVar17 == (int *)*piVar6) goto LAB_0c4d9dbc;
                while( true ) {
                  if (cVar33 == '\0') {
                    *(undefined1 *)(piVar17 + 3) = 1;
                    *(undefined1 *)(piVar6 + 3) = 0;
                    iVar12 = piVar17[2];
                    piVar6 = *(int **)(iVar12 + 4);
                    iVar1 = *piVar6;
                    *(int *)(iVar12 + 4) = iVar1;
                    if (iVar1 != 0) {
                      *(int *)(iVar1 + 8) = iVar12;
                    }
                    piVar7 = *(int **)(iVar12 + 8);
                    piVar6[2] = (int)piVar7;
                    iVar1 = *piVar7;
                    if (iVar12 == iVar1) {
                      *piVar7 = (int)piVar6;
                    }
                    if (iVar12 != iVar1) {
                      piVar7[1] = (int)piVar6;
                    }
                    *piVar6 = iVar12;
                    *(int **)(iVar12 + 8) = piVar6;
                    if ((int *)*piVar17 == piVar10) {
                      piVar10 = piVar17;
                    }
                    piVar17 = (int *)((int *)*piVar17)[1];
                  }
                  iVar1 = *piVar17;
                  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
                  iVar12 = piVar17[1];
                  if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
LAB_0c4d9e26:
                    piVar6 = piVar17;
                    if (*(char *)(iVar12 + 0xc) != '\0') goto LAB_0c4d9e2a;
                    goto LAB_0c4d9e50;
                  }
                  piVar6 = (int *)piVar17[2];
                  *(undefined1 *)(piVar17 + 3) = 0;
                  if ((piVar6 == piVar10) || ((char)piVar6[3] == '\0')) {
LAB_0c4d9e0e:
                    *(undefined1 *)(piVar6 + 3) = 1;
                    goto LAB_0c4d9c64;
                  }
                  while( true ) {
                    piVar17 = *(int **)piVar6[2];
                    if (piVar6 != piVar17) goto LAB_0c4d9d4a;
                    piVar17 = (int *)((undefined4 *)piVar6[2])[1];
                    piVar6 = (int *)piVar17[2];
                    cVar33 = (char)piVar17[3];
                    if (piVar17 != (int *)*piVar6) break;
LAB_0c4d9dbc:
                    if (cVar33 == '\0') {
                      *(undefined1 *)(piVar17 + 3) = 1;
                      *(undefined1 *)(piVar6 + 3) = 0;
                      piVar6 = (int *)piVar17[2];
                      iVar12 = *piVar6;
                      iVar1 = *(int *)(iVar12 + 4);
                      *piVar6 = iVar1;
                      if (iVar1 != 0) {
                        *(int **)(iVar1 + 8) = piVar6;
                      }
                      piVar7 = (int *)piVar6[2];
                      *(int **)(iVar12 + 8) = piVar7;
                      piVar13 = (int *)*piVar7;
                      if (piVar6 == piVar13) {
                        *piVar7 = iVar12;
                      }
                      if (piVar6 != piVar13) {
                        piVar7[1] = iVar12;
                      }
                      *(int **)(iVar12 + 4) = piVar6;
                      piVar6[2] = iVar12;
                      if (piVar10 == (int *)piVar17[1]) {
                        piVar10 = piVar17;
                      }
                      piVar17 = *(int **)piVar17[1];
                    }
                    iVar1 = *piVar17;
                    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c4d9ea8:
                      *(undefined1 *)(piVar17 + 3) = *(undefined1 *)(piVar17[2] + 0xc);
                      *(undefined1 *)(piVar17[2] + 0xc) = 1;
                      *(undefined1 *)(*piVar17 + 0xc) = 1;
                      piVar6 = (int *)piVar17[2];
                      iVar12 = *piVar6;
                      iVar1 = *(int *)(iVar12 + 4);
                      *piVar6 = iVar1;
                      if (iVar1 != 0) {
                        *(int **)(iVar1 + 8) = piVar6;
                      }
                      piVar10 = (int *)piVar6[2];
                      *(int **)(iVar12 + 8) = piVar10;
                      piVar7 = (int *)*piVar10;
                      if (piVar6 == piVar7) {
                        *piVar10 = iVar12;
                      }
                      if (piVar6 != piVar7) {
                        piVar10[1] = iVar12;
                      }
                      *(int **)(iVar12 + 4) = piVar6;
                      piVar6[2] = iVar12;
                      goto LAB_0c4d9c64;
                    }
                    iVar12 = piVar17[1];
                    if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
                      if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
                        *(undefined1 *)(iVar12 + 0xc) = 1;
                        piVar6 = (int *)piVar17[1];
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar1 = *piVar6;
                        piVar17[1] = iVar1;
                        if (iVar1 != 0) {
                          *(int **)(iVar1 + 8) = piVar17;
                        }
                        puVar22 = (undefined4 *)piVar17[2];
                        piVar6[2] = (int)puVar22;
                        piVar10 = (int *)*puVar22;
                        if (piVar17 == piVar10) {
                          *puVar22 = piVar6;
                        }
                        if (piVar17 != piVar10) {
                          puVar22[1] = piVar6;
                        }
                        *piVar6 = (int)piVar17;
                        piVar17[2] = (int)piVar6;
                        piVar17 = piVar6;
                      }
                      goto LAB_0c4d9ea8;
                    }
                    piVar6 = (int *)piVar17[2];
                    *(undefined1 *)(piVar17 + 3) = 0;
                    if (((char)piVar6[3] == '\0') || (piVar6 == piVar10)) goto LAB_0c4d9e0e;
                  }
                }
                iVar12 = piVar17[1];
                if (iVar12 != 0) goto LAB_0c4d9e26;
LAB_0c4d9e2a:
                *(undefined1 *)(iVar1 + 0xc) = 1;
                piVar6 = (int *)*piVar17;
                *(undefined1 *)(piVar17 + 3) = 0;
                iVar1 = piVar6[1];
                *piVar17 = iVar1;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 8) = piVar17;
                }
                puVar22 = (undefined4 *)piVar17[2];
                piVar6[2] = (int)puVar22;
                piVar10 = (int *)*puVar22;
                if (piVar17 == piVar10) {
                  *puVar22 = piVar6;
                }
                if (piVar17 != piVar10) {
                  puVar22[1] = piVar6;
                }
                piVar6[1] = (int)piVar17;
                piVar17[2] = (int)piVar6;
LAB_0c4d9e50:
                *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
                *(undefined1 *)(piVar6[2] + 0xc) = 1;
                *(undefined1 *)(piVar6[1] + 0xc) = 1;
                iVar12 = piVar6[2];
                piVar6 = *(int **)(iVar12 + 4);
                iVar1 = *piVar6;
                *(int *)(iVar12 + 4) = iVar1;
                if (iVar1 != 0) {
                  *(int *)(iVar1 + 8) = iVar12;
                }
                piVar10 = *(int **)(iVar12 + 8);
                piVar6[2] = (int)piVar10;
                iVar1 = *piVar10;
                if (iVar12 == iVar1) {
                  *piVar10 = (int)piVar6;
                }
                if (iVar12 != iVar1) {
                  piVar10[1] = (int)piVar6;
                }
                *piVar6 = iVar12;
                *(int **)(iVar12 + 8) = piVar6;
              }
              else {
                *(undefined1 *)(piVar7 + 3) = 1;
              }
            }
          }
LAB_0c4d9c64:
          FUN_0c9c1eac(piVar21,0x18);
          iVar25 = *(int *)(iVar8 + 0x10);
          iVar1 = *(int *)(iVar8 + 0x14);
          uVar26 = (iVar25 + iVar1) - 1;
          iVar32 = *(int *)(iVar8 + 4);
          iVar27 = *(int *)(iVar32 + (uVar26 >> 9) * 4) + (uVar26 & 0x1ff) * 8;
LAB_0c4d9c86:
          piVar6 = *(int **)(iVar27 + 4);
          if (piVar6 != (int *)0x0) {
            iVar1 = piVar6[1];
            piVar6[1] = iVar1 + -1;
            if (iVar1 == 0) {
              (**(code **)(*piVar6 + 8))();
              FUN_0c9c1c5c(piVar6);
            }
            iVar25 = *(int *)(iVar8 + 0x10);
            iVar1 = *(int *)(iVar8 + 0x14);
            iVar32 = *(int *)(iVar8 + 4);
          }
          iVar12 = *(int *)(iVar8 + 8);
          iVar1 = iVar1 + -1;
          *(int *)(iVar8 + 0x14) = iVar1;
          if (iVar12 == iVar32) {
            uVar26 = -(iVar1 + iVar25);
          }
          else {
            uVar26 = ((iVar12 - iVar32 >> 2) * 0x200 + -1) - (iVar1 + iVar25);
          }
          if (uVar26 < 0x400) {
            return;
          }
          FUN_0c9c1eac(*(undefined4 *)(iVar12 + -4),0x1000);
          *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -4;
          return;
        }
        iVar8 = 4;
LAB_0c4d969c:
        puVar5 = (undefined4 *)FUN_0c9c1e5c(iVar8);
        puStack_30 = (undefined4 *)((int)puVar5 + iVar8);
        uVar2 = FUN_0c9c1e5c(0x1000);
        puVar22 = (undefined4 *)((int)puVar5 + uVar29);
        puVar11 = puVar5;
        if (puVar22 == puStack_30) {
          if (puVar22 <= puVar5) {
            if (0x3fffffff < (uint)(iVar8 >> 1)) goto LAB_0c4d9b6e;
            puVar11 = (undefined4 *)FUN_0c9c1e5c((iVar8 >> 2) * 8);
            puStack_30 = puVar11 + (iVar8 >> 2) * 2;
            FUN_0c9c1eac(puVar5,iVar8);
            puVar22 = (undefined4 *)((iVar8 >> 1 & 0xfffffffcU) + (int)puVar11);
            goto LAB_0c4d96be;
          }
          puVar22 = puVar22 + -(((int)uVar29 >> 2) + 1 >> 1);
LAB_0c4d96c4:
          puVar23 = puVar22 + 1;
          *puVar22 = uVar2;
          puVar11 = puVar5;
        }
        else {
LAB_0c4d96be:
          puVar5 = puVar11;
          if (puVar22 != (undefined4 *)0x0) goto LAB_0c4d96c4;
          puVar23 = (undefined4 *)0x4;
        }
        puVar30 = (undefined4 *)param_1[1];
        puVar5 = (undefined4 *)param_1[2];
        puVar3 = puVar11;
        if (puVar5 != puVar30) {
          do {
            puVar4 = puVar22;
            puVar3 = puVar11;
            if (puVar22 == puVar11) {
              if (puVar23 < puStack_30) {
                iVar8 = ((int)puStack_30 - (int)puVar23 >> 2) + 1 >> 1;
                puVar4 = puVar11 + iVar8;
                if (puVar23 != puVar11) {
                  puVar4 = (undefined4 *)func_0x0c595c58(puVar4,puVar11);
                }
                puVar23 = puVar23 + iVar8;
              }
              else {
                iVar1 = (int)puStack_30 - (int)puVar22;
                iVar8 = iVar1 >> 2;
                uVar26 = iVar8 * 2;
                if (uVar26 == 0) {
                  uVar26 = 4;
                  iVar8 = 4;
                }
                else {
                  if (0x3fffffff < uVar26) goto LAB_0c4d9b6e;
                  iVar8 = iVar8 << 3;
                  uVar26 = uVar26 + 3 & 0xfffffffc;
                }
                puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar8);
                iVar12 = (int)puVar23 - (int)puVar22;
                puVar4 = (undefined4 *)(uVar26 + (int)puVar3);
                puVar23 = (undefined4 *)((int)puVar4 + iVar12);
                puStack_30 = (undefined4 *)(iVar8 + (int)puVar3);
                if (puVar4 != puVar23) {
                  uVar26 = iVar12 - 4;
                  if ((uVar26 < 0x19) || (puVar4 == puVar22 + 1)) {
                    puVar22 = puVar22 + -1;
                    puVar30 = puVar4;
                    do {
                      puVar22 = puVar22 + 1;
                      puVar18 = puVar30 + 1;
                      *puVar30 = *puVar22;
                      puVar30 = puVar18;
                    } while (puVar23 != puVar18);
                  }
                  else {
                    uVar26 = (uVar26 >> 2) + 1;
                    puVar30 = puVar22;
                    puVar18 = puVar4;
                    do {
                      uVar2 = puVar30[1];
                      *puVar18 = *puVar30;
                      puVar18[1] = uVar2;
                      puVar18 = puVar18 + 2;
                      puVar30 = puVar30 + 2;
                    } while (puVar4 + (uVar26 & 0xfffffffe) != puVar18);
                    if ((uVar26 & 1) != 0) {
                      puVar4[uVar26 & 0xfffffffe] = puVar22[uVar26 & 0xfffffffe];
                    }
                  }
                }
                if (puVar11 == (undefined4 *)0x0) {
                  puVar30 = (undefined4 *)param_1[1];
                }
                else {
                  FUN_0c9c1eac(puVar11,iVar1);
                  puVar30 = (undefined4 *)param_1[1];
                }
              }
            }
            puVar5 = puVar5 + -1;
            puVar22 = puVar4 + -1;
            *puVar22 = *puVar5;
            puVar11 = puVar3;
          } while (puVar5 != puVar30);
        }
        uVar26 = *param_1;
        uVar9 = param_1[3];
        param_1[1] = (uint)puVar22;
        param_1[2] = (uint)puVar23;
        *param_1 = (uint)puVar3;
        param_1[3] = (uint)puStack_30;
        if (uVar26 != 0) {
          FUN_0c9c1eac(uVar26,uVar9 - uVar26);
          puVar22 = (undefined4 *)param_1[1];
          puVar23 = (undefined4 *)param_1[2];
        }
      }
    }
    else {
      param_1[4] = uVar26 - 0x200;
      puVar5 = puVar22 + 1;
      uVar2 = *puVar22;
      param_1[1] = (uint)puVar5;
      if (puVar23 == puVar11) {
        puVar22 = (undefined4 *)*param_1;
        if (puVar5 <= puVar22) {
          iVar8 = (int)puVar23 - (int)puVar22 >> 2;
          uVar26 = iVar8 << 1;
          if (uVar26 == 0) {
            iVar8 = 4;
            uVar26 = 0;
          }
          else {
            if (0x3fffffff < uVar26) goto LAB_0c4d9b6e;
            iVar8 = iVar8 << 3;
            uVar26 = uVar26 & 0xfffffffc;
          }
          uVar9 = FUN_0c9c1e5c(iVar8);
          puVar22 = (undefined4 *)param_1[1];
          puVar5 = (undefined4 *)(uVar9 + uVar26);
          puVar23 = (undefined4 *)(((int)param_1[2] - (int)puVar22) + (int)puVar5);
          bVar34 = puVar5 != puVar23;
          puVar11 = (undefined4 *)param_1[2];
          if (bVar34) {
            puVar11 = puVar5;
          }
          uVar26 = iVar8 + uVar9;
          while (bVar34) {
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = *puVar22;
            }
            puVar11 = puVar11 + 1;
            bVar34 = puVar11 != puVar23;
            puVar22 = puVar22 + 1;
          }
LAB_0c4d9664:
          param_1[1] = (uint)puVar5;
          param_1[2] = (uint)puVar23;
          uVar15 = *param_1;
          uVar29 = param_1[3];
          *param_1 = uVar9;
          param_1[3] = uVar26;
          if (uVar15 != 0) {
            FUN_0c9c1eac(uVar15,uVar29 - uVar15);
            puVar23 = (undefined4 *)param_1[2];
          }
          goto LAB_0c4d95ec;
        }
        iVar8 = ((int)puVar5 - (int)puVar22 >> 2) + 1 >> 1;
        iVar1 = (int)puVar23 - (int)puVar5;
        puVar22 = puVar5 + -iVar8;
        puVar23 = puVar22;
        if (iVar1 != 0) {
          puVar23 = (undefined4 *)func_0x0c595c58(puVar22,puVar5,iVar1);
          puVar22 = (undefined4 *)(param_1[1] + iVar8 * -4);
        }
LAB_0c4d9770:
        puVar23 = (undefined4 *)(iVar1 + (int)puVar23);
        param_1[1] = (uint)puVar22;
        param_1[2] = (uint)puVar23;
LAB_0c4d95ee:
        *puVar23 = uVar2;
        puVar23 = (undefined4 *)param_1[2];
      }
      else {
LAB_0c4d95ec:
        if (puVar23 != (undefined4 *)0x0) goto LAB_0c4d95ee;
      }
      puVar23 = puVar23 + 1;
      puVar22 = (undefined4 *)param_1[1];
      param_1[2] = (uint)puVar23;
    }
    uVar9 = param_1[5];
    if (puVar22 == puVar23) goto LAB_0c4d95b2;
    uVar15 = param_1[4] + uVar9;
  }
  else if (((int)uVar29 >> 2) * 0x200 - 1U == uVar15) goto LAB_0c4d95c2;
  iVar8 = puVar22[uVar15 >> 9] + (uVar15 & 0x1ff) * 8;
  if (iVar8 != 0) {
    iVar1 = param_2[1];
    *(int *)(puVar22[uVar15 >> 9] + (uVar15 & 0x1ff) * 8) = *param_2;
    *(int *)(iVar8 + 4) = iVar1;
    *param_2 = 0;
    param_2[1] = 0;
    uVar9 = param_1[5];
  }
LAB_0c4d95b2:
  param_1[5] = uVar9 + 1;
  return;
}


