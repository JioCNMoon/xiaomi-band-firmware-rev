// FUN_0c7fc760 @ 0xc7fc760  (thumb)

void FUN_0c7fc760(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  uint *unaff_r4;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  int unaff_r7;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  int iVar28;
  char cVar29;
  bool bVar30;
  undefined8 uVar31;
  
  piVar15 = *(int **)(param_3 + 8);
  param_2[2] = (int)piVar15;
  iVar3 = *piVar15;
  if (param_3 == iVar3) {
    *piVar15 = (int)param_2;
  }
  if (param_3 != iVar3) {
    piVar15[1] = (int)param_2;
  }
  *param_2 = param_3;
  *(int **)(param_3 + 8) = param_2;
  piVar15 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  iVar10 = *piVar15;
  *(undefined1 *)(piVar15 + 3) = 0;
  iVar3 = *(int *)(iVar10 + 4);
  *piVar15 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar15;
  }
  piVar7 = (int *)piVar15[2];
  *(int **)(iVar10 + 8) = piVar7;
  piVar4 = (int *)*piVar7;
  if (piVar4 == piVar15) {
    *piVar7 = iVar10;
  }
  if (piVar4 != piVar15) {
    piVar7[1] = iVar10;
  }
  *(int **)(iVar10 + 4) = piVar15;
  piVar15[2] = iVar10;
  unaff_r4[8] = unaff_r4[8] + 1;
  puVar17 = (undefined4 *)unaff_r4[1];
  puVar19 = (undefined4 *)unaff_r4[2];
  uVar6 = unaff_r4[4];
  uVar8 = unaff_r4[5];
  uVar23 = (int)puVar19 - (int)puVar17;
  uVar13 = uVar8 + uVar6;
  if (puVar17 == puVar19) {
    if (uVar13 != 0) goto LAB_0c7fc42a;
LAB_0c7fc43a:
    puVar9 = (undefined4 *)unaff_r4[3];
    if (uVar6 < 0x200) {
      if (uVar23 < (int)puVar9 - *unaff_r4) {
        if (puVar19 != puVar9) {
          uVar1 = FUN_0c689664(0x1000);
          puVar19 = (undefined4 *)unaff_r4[2];
          if (puVar19 == (undefined4 *)unaff_r4[3]) {
            uVar8 = *unaff_r4;
            uVar6 = unaff_r4[1];
            if (uVar6 <= uVar8) {
              iVar3 = (int)((int)puVar19 - uVar8) >> 2;
              uVar6 = iVar3 << 1;
              if (uVar6 == 0) {
                iVar3 = 4;
                uVar6 = 0;
              }
              else {
                if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
                iVar3 = iVar3 << 3;
                uVar6 = uVar6 & 0xfffffffc;
              }
              uVar8 = FUN_0c689664(iVar3);
              puVar17 = (undefined4 *)unaff_r4[1];
              puVar5 = (undefined4 *)(uVar8 + uVar6);
              puVar19 = (undefined4 *)(((int)unaff_r4[2] - (int)puVar17) + (int)puVar5);
              bVar30 = puVar5 != puVar19;
              puVar9 = (undefined4 *)unaff_r4[2];
              if (bVar30) {
                puVar9 = puVar5;
              }
              uVar6 = iVar3 + uVar8;
              while (bVar30) {
                if (puVar9 != (undefined4 *)0x0) {
                  *puVar9 = *puVar17;
                }
                puVar9 = puVar9 + 1;
                bVar30 = puVar9 != puVar19;
                puVar17 = puVar17 + 1;
              }
              goto LAB_0c7fc4dc;
            }
            iVar3 = ((int)(uVar6 - uVar8) >> 2) + 1 >> 1;
            iVar10 = (int)puVar19 - uVar6;
            puVar17 = (undefined4 *)(uVar6 + iVar3 * -4);
            puVar19 = puVar17;
            if (iVar10 != 0) {
              puVar19 = (undefined4 *)func_0x0c4c7d80(puVar17,uVar6,iVar10);
              puVar17 = (undefined4 *)(unaff_r4[1] + iVar3 * -4);
            }
            goto LAB_0c7fc5e8;
          }
          goto LAB_0c7fc464;
        }
        uVar1 = FUN_0c689664(0x1000);
        puVar19 = (undefined4 *)unaff_r4[1];
        puVar17 = puVar19;
        if (puVar19 == (undefined4 *)*unaff_r4) {
          puVar9 = (undefined4 *)unaff_r4[2];
          puVar17 = (undefined4 *)unaff_r4[3];
          if (puVar9 < puVar17) {
            iVar3 = ((int)puVar17 - (int)puVar9 >> 2) + 1 >> 1;
            puVar17 = puVar19 + iVar3;
            if (puVar9 != puVar19) {
              func_0x0c4c7d80(puVar17,puVar19);
              puVar9 = (undefined4 *)unaff_r4[2];
            }
            unaff_r4[1] = (uint)puVar17;
            unaff_r4[2] = (uint)(puVar9 + iVar3);
          }
          else {
            iVar3 = (int)puVar17 - (int)puVar19 >> 2;
            uVar6 = iVar3 * 2;
            if (uVar6 == 0) {
              uVar6 = 4;
              iVar3 = 4;
            }
            else {
              if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
              iVar3 = iVar3 << 3;
              uVar6 = uVar6 + 3 & 0xfffffffc;
            }
            uVar8 = FUN_0c689664(iVar3);
            puVar19 = (undefined4 *)unaff_r4[1];
            puVar17 = (undefined4 *)(uVar8 + uVar6);
            puVar9 = (undefined4 *)((int)puVar17 + (unaff_r4[2] - (int)puVar19));
            if (puVar17 != puVar9) {
              uVar6 = (unaff_r4[2] - (int)puVar19) - 4;
              if ((uVar6 < 0x19) || (puVar17 == puVar19 + 1)) {
                puVar19 = puVar19 + -1;
                puVar5 = puVar17;
                do {
                  puVar19 = puVar19 + 1;
                  puVar24 = puVar5 + 1;
                  *puVar5 = *puVar19;
                  puVar5 = puVar24;
                } while (puVar9 != puVar24);
              }
              else {
                uVar6 = (uVar6 >> 2) + 1;
                puVar5 = puVar17;
                puVar24 = puVar19;
                do {
                  uVar27 = puVar24[1];
                  *puVar5 = *puVar24;
                  puVar5[1] = uVar27;
                  puVar5 = puVar5 + 2;
                  puVar24 = puVar24 + 2;
                } while (puVar17 + (uVar6 & 0xfffffffe) != puVar5);
                if ((int)(uVar6 * -0x80000000) < 0) {
                  puVar17[uVar6 & 0xfffffffe] = puVar19[uVar6 & 0xfffffffe];
                }
              }
            }
            uVar6 = *unaff_r4;
            uVar13 = unaff_r4[3];
            unaff_r4[1] = (uint)puVar17;
            unaff_r4[2] = (uint)puVar9;
            *unaff_r4 = uVar8;
            unaff_r4[3] = uVar8 + iVar3;
            if (uVar6 != 0) {
              FUN_0c688864(uVar6,uVar13 - uVar6);
              puVar17 = (undefined4 *)unaff_r4[1];
            }
          }
        }
        puVar17[-1] = uVar1;
        uVar6 = unaff_r4[1];
        puVar19 = (undefined4 *)unaff_r4[2];
        unaff_r4[1] = uVar6 - 4;
        uVar1 = *(undefined4 *)(uVar6 - 4);
        unaff_r4[1] = uVar6;
        if (puVar19 == (undefined4 *)unaff_r4[3]) {
          uVar8 = *unaff_r4;
          if (uVar6 <= uVar8) {
            iVar3 = (int)((int)puVar19 - uVar8) >> 2;
            uVar6 = iVar3 << 1;
            if (uVar6 == 0) {
              iVar3 = 4;
              uVar6 = 0;
            }
            else {
              if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
              iVar3 = iVar3 << 3;
              uVar6 = uVar6 & 0xfffffffc;
            }
            uVar8 = FUN_0c689664(iVar3);
            puVar17 = (undefined4 *)unaff_r4[1];
            puVar5 = (undefined4 *)(uVar8 + uVar6);
            puVar19 = (undefined4 *)((unaff_r4[2] - (int)puVar17) + (int)puVar5);
            for (puVar9 = puVar5; puVar9 != puVar19; puVar9 = puVar9 + 1) {
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = *puVar17;
              }
              puVar17 = puVar17 + 1;
            }
            uVar6 = *unaff_r4;
            uVar13 = unaff_r4[3];
            unaff_r4[1] = (uint)puVar5;
            unaff_r4[2] = (uint)puVar19;
            *unaff_r4 = uVar8;
            unaff_r4[3] = iVar3 + uVar8;
            if (uVar6 != 0) {
              FUN_0c688864(uVar6,uVar13 - uVar6);
              puVar19 = (undefined4 *)unaff_r4[2];
            }
            goto LAB_0c7fc7c0;
          }
          iVar3 = ((int)(uVar6 - uVar8) >> 2) + 1 >> 1;
          iVar10 = (int)puVar19 - uVar6;
          uVar13 = uVar6 + iVar3 * -4;
          uVar8 = uVar13;
          if (iVar10 != 0) {
            uVar8 = func_0x0c4c7d80(uVar13,uVar6,iVar10);
            uVar13 = unaff_r4[1] + iVar3 * -4;
          }
          puVar19 = (undefined4 *)(uVar8 + iVar10);
          unaff_r4[1] = uVar13;
          unaff_r4[2] = (uint)puVar19;
LAB_0c7fc7c2:
          *puVar19 = uVar1;
          puVar19 = (undefined4 *)unaff_r4[2];
        }
        else {
LAB_0c7fc7c0:
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c7fc7c2;
        }
        puVar19 = puVar19 + 1;
        puVar17 = (undefined4 *)unaff_r4[1];
        unaff_r4[2] = (uint)puVar19;
      }
      else {
        iVar3 = (int)((int)puVar9 - *unaff_r4) >> 2;
        uVar6 = iVar3 << 1;
        if (uVar6 != 0) {
          if (uVar6 < 0x40000000) {
            iVar3 = iVar3 << 3;
            goto LAB_0c7fc514;
          }
LAB_0c7fc9e6:
          uVar31 = heapcheck();
          uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
          iVar3 = (int)uVar31;
          iVar10 = *(int *)(iVar3 + 0x14);
          if (iVar10 == 0) {
            return;
          }
          iVar21 = *(int *)(iVar3 + 0x10);
          iVar28 = *(int *)(iVar3 + 4);
          uVar8 = (iVar10 + iVar21) - 1;
          iVar11 = *(int *)(iVar28 + (uVar8 >> 9) * 4);
          uVar8 = uVar8 & 0x1ff;
          piVar15 = (int *)(iVar3 + 0x1c);
          piVar7 = (int *)*piVar15;
          iVar22 = iVar11 + uVar8 * 8;
          uVar8 = *(uint *)(*(int *)(iVar11 + uVar8 * 8) + 8);
          piVar4 = piVar15;
          piVar18 = piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c7fcafe;
          do {
            if (uVar8 < (uint)piVar18[5] || piVar18[5] - uVar8 < (uint)(uVar6 <= (uint)piVar18[4]))
            {
              piVar16 = (int *)*piVar18;
              piVar4 = piVar18;
            }
            else {
              piVar16 = (int *)piVar18[1];
            }
            piVar18 = piVar16;
          } while (piVar16 != (int *)0x0);
          if ((piVar15 == piVar4) ||
             (uVar8 <= (uint)piVar4[5] && (uint)((uint)piVar4[4] <= uVar6) <= uVar8 - piVar4[5]))
          goto LAB_0c7fcafe;
          piVar15 = piVar4;
          piVar18 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) {
            do {
              piVar12 = (int *)piVar15[2];
              bVar30 = piVar15 != (int *)*piVar12;
              piVar15 = piVar12;
            } while (bVar30);
          }
          else {
            do {
              piVar12 = piVar18;
              piVar18 = (int *)*piVar12;
            } while ((int *)*piVar12 != (int *)0x0);
          }
          if (*(int **)(iVar3 + 0x18) == piVar4) {
            *(int **)(iVar3 + 0x18) = piVar12;
          }
          *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
          piVar18 = (int *)*piVar4;
          piVar15 = piVar4;
          if (piVar18 == (int *)0x0) {
LAB_0c7fca8e:
            piVar18 = (int *)piVar15[1];
            if (piVar18 != (int *)0x0) goto LAB_0c7fca92;
          }
          else {
            piVar12 = (int *)piVar4[1];
            if ((int *)piVar4[1] != (int *)0x0) {
              do {
                piVar18 = (int *)*piVar12;
                piVar15 = piVar12;
                piVar12 = piVar18;
              } while (piVar18 != (int *)0x0);
              goto LAB_0c7fca8e;
            }
LAB_0c7fca92:
            piVar18[2] = piVar15[2];
          }
          puVar17 = (undefined4 *)piVar15[2];
          piVar12 = piVar7;
          if (piVar15 == (int *)*puVar17) {
            *puVar17 = piVar18;
            if (piVar15 == piVar7) {
              cVar29 = (char)piVar15[3];
              piVar7 = piVar18;
              if (piVar15 != piVar4) goto LAB_0c7fcaac;
            }
            else {
              piVar16 = *(int **)(piVar15[2] + 4);
              cVar29 = (char)piVar15[3];
              if (piVar15 == piVar4) goto joined_r0x0c7fcb70;
LAB_0c7fcaac:
              piVar20 = (int *)piVar4[2];
              piVar15[2] = (int)piVar20;
              piVar12 = (int *)*piVar20;
              if (piVar12 == piVar4) {
                *piVar20 = (int)piVar15;
              }
              if (piVar12 != piVar4) {
                piVar20[1] = (int)piVar15;
              }
              iVar10 = *piVar4;
              *piVar15 = iVar10;
              *(int **)(iVar10 + 8) = piVar15;
              iVar10 = piVar4[1];
              piVar15[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar15;
              }
              *(char *)(piVar15 + 3) = (char)piVar4[3];
              piVar12 = piVar15;
              if (piVar4 == piVar7) goto joined_r0x0c7fcb70;
            }
            if ((cVar29 != '\0') && (piVar7 != (int *)0x0)) goto LAB_0c7fcb74;
          }
          else {
            puVar17[1] = piVar18;
            piVar16 = *(int **)piVar15[2];
            cVar29 = (char)piVar15[3];
            if (piVar15 != piVar4) goto LAB_0c7fcaac;
joined_r0x0c7fcb70:
            piVar7 = piVar12;
            if (cVar29 != '\0') {
LAB_0c7fcb74:
              if (piVar18 == (int *)0x0) {
LAB_0c7fcbc2:
                piVar15 = (int *)piVar16[2];
                cVar29 = (char)piVar16[3];
                if (piVar16 == (int *)*piVar15) goto LAB_0c7fcc34;
                while( true ) {
                  if (cVar29 == '\0') {
                    *(undefined1 *)(piVar16 + 3) = 1;
                    *(undefined1 *)(piVar15 + 3) = 0;
                    iVar11 = piVar16[2];
                    piVar15 = *(int **)(iVar11 + 4);
                    iVar10 = *piVar15;
                    *(int *)(iVar11 + 4) = iVar10;
                    if (iVar10 != 0) {
                      *(int *)(iVar10 + 8) = iVar11;
                    }
                    piVar18 = *(int **)(iVar11 + 8);
                    piVar15[2] = (int)piVar18;
                    iVar10 = *piVar18;
                    if (iVar11 == iVar10) {
                      *piVar18 = (int)piVar15;
                    }
                    if (iVar11 != iVar10) {
                      piVar18[1] = (int)piVar15;
                    }
                    *piVar15 = iVar11;
                    *(int **)(iVar11 + 8) = piVar15;
                    if ((int *)*piVar16 == piVar7) {
                      piVar7 = piVar16;
                    }
                    piVar16 = (int *)((int *)*piVar16)[1];
                  }
                  iVar10 = *piVar16;
                  if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) break;
                  iVar11 = piVar16[1];
                  if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c7fcc9e:
                    piVar15 = piVar16;
                    if (*(char *)(iVar11 + 0xc) != '\0') goto LAB_0c7fcca2;
                    goto LAB_0c7fccc8;
                  }
                  piVar15 = (int *)piVar16[2];
                  *(undefined1 *)(piVar16 + 3) = 0;
                  if ((piVar15 == piVar7) || ((char)piVar15[3] == '\0')) {
LAB_0c7fcc86:
                    *(undefined1 *)(piVar15 + 3) = 1;
                    goto LAB_0c7fcadc;
                  }
                  while( true ) {
                    piVar16 = *(int **)piVar15[2];
                    if (piVar15 != piVar16) goto LAB_0c7fcbc2;
                    piVar16 = (int *)((undefined4 *)piVar15[2])[1];
                    piVar15 = (int *)piVar16[2];
                    cVar29 = (char)piVar16[3];
                    if (piVar16 != (int *)*piVar15) break;
LAB_0c7fcc34:
                    if (cVar29 == '\0') {
                      *(undefined1 *)(piVar16 + 3) = 1;
                      *(undefined1 *)(piVar15 + 3) = 0;
                      piVar15 = (int *)piVar16[2];
                      iVar11 = *piVar15;
                      iVar10 = *(int *)(iVar11 + 4);
                      *piVar15 = iVar10;
                      if (iVar10 != 0) {
                        *(int **)(iVar10 + 8) = piVar15;
                      }
                      piVar18 = (int *)piVar15[2];
                      *(int **)(iVar11 + 8) = piVar18;
                      piVar12 = (int *)*piVar18;
                      if (piVar15 == piVar12) {
                        *piVar18 = iVar11;
                      }
                      if (piVar15 != piVar12) {
                        piVar18[1] = iVar11;
                      }
                      *(int **)(iVar11 + 4) = piVar15;
                      piVar15[2] = iVar11;
                      if (piVar7 == (int *)piVar16[1]) {
                        piVar7 = piVar16;
                      }
                      piVar16 = *(int **)piVar16[1];
                    }
                    iVar10 = *piVar16;
                    if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
LAB_0c7fcd20:
                      *(undefined1 *)(piVar16 + 3) = *(undefined1 *)(piVar16[2] + 0xc);
                      *(undefined1 *)(piVar16[2] + 0xc) = 1;
                      *(undefined1 *)(*piVar16 + 0xc) = 1;
                      piVar15 = (int *)piVar16[2];
                      iVar11 = *piVar15;
                      iVar10 = *(int *)(iVar11 + 4);
                      *piVar15 = iVar10;
                      if (iVar10 != 0) {
                        *(int **)(iVar10 + 8) = piVar15;
                      }
                      piVar7 = (int *)piVar15[2];
                      *(int **)(iVar11 + 8) = piVar7;
                      piVar18 = (int *)*piVar7;
                      if (piVar15 == piVar18) {
                        *piVar7 = iVar11;
                      }
                      if (piVar15 != piVar18) {
                        piVar7[1] = iVar11;
                      }
                      *(int **)(iVar11 + 4) = piVar15;
                      piVar15[2] = iVar11;
                      goto LAB_0c7fcadc;
                    }
                    iVar11 = piVar16[1];
                    if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
                      if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
                        *(undefined1 *)(iVar11 + 0xc) = 1;
                        piVar15 = (int *)piVar16[1];
                        *(undefined1 *)(piVar16 + 3) = 0;
                        iVar10 = *piVar15;
                        piVar16[1] = iVar10;
                        if (iVar10 != 0) {
                          *(int **)(iVar10 + 8) = piVar16;
                        }
                        puVar17 = (undefined4 *)piVar16[2];
                        piVar15[2] = (int)puVar17;
                        piVar7 = (int *)*puVar17;
                        if (piVar16 == piVar7) {
                          *puVar17 = piVar15;
                        }
                        if (piVar16 != piVar7) {
                          puVar17[1] = piVar15;
                        }
                        *piVar15 = (int)piVar16;
                        piVar16[2] = (int)piVar15;
                        piVar16 = piVar15;
                      }
                      goto LAB_0c7fcd20;
                    }
                    piVar15 = (int *)piVar16[2];
                    *(undefined1 *)(piVar16 + 3) = 0;
                    if (((char)piVar15[3] == '\0') || (piVar15 == piVar7)) goto LAB_0c7fcc86;
                  }
                }
                iVar11 = piVar16[1];
                if (iVar11 != 0) goto LAB_0c7fcc9e;
LAB_0c7fcca2:
                *(undefined1 *)(iVar10 + 0xc) = 1;
                piVar15 = (int *)*piVar16;
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar10 = piVar15[1];
                *piVar16 = iVar10;
                if (iVar10 != 0) {
                  *(int **)(iVar10 + 8) = piVar16;
                }
                puVar17 = (undefined4 *)piVar16[2];
                piVar15[2] = (int)puVar17;
                piVar7 = (int *)*puVar17;
                if (piVar16 == piVar7) {
                  *puVar17 = piVar15;
                }
                if (piVar16 != piVar7) {
                  puVar17[1] = piVar15;
                }
                piVar15[1] = (int)piVar16;
                piVar16[2] = (int)piVar15;
LAB_0c7fccc8:
                *(undefined1 *)(piVar15 + 3) = *(undefined1 *)(piVar15[2] + 0xc);
                *(undefined1 *)(piVar15[2] + 0xc) = 1;
                *(undefined1 *)(piVar15[1] + 0xc) = 1;
                iVar11 = piVar15[2];
                piVar15 = *(int **)(iVar11 + 4);
                iVar10 = *piVar15;
                *(int *)(iVar11 + 4) = iVar10;
                if (iVar10 != 0) {
                  *(int *)(iVar10 + 8) = iVar11;
                }
                piVar7 = *(int **)(iVar11 + 8);
                piVar15[2] = (int)piVar7;
                iVar10 = *piVar7;
                if (iVar11 == iVar10) {
                  *piVar7 = (int)piVar15;
                }
                if (iVar11 != iVar10) {
                  piVar7[1] = (int)piVar15;
                }
                *piVar15 = iVar11;
                *(int **)(iVar11 + 8) = piVar15;
              }
              else {
                *(undefined1 *)(piVar18 + 3) = 1;
              }
            }
          }
LAB_0c7fcadc:
          FUN_0c688864(piVar4,0x18);
          iVar21 = *(int *)(iVar3 + 0x10);
          iVar10 = *(int *)(iVar3 + 0x14);
          uVar6 = (iVar21 + iVar10) - 1;
          iVar28 = *(int *)(iVar3 + 4);
          iVar22 = *(int *)(iVar28 + (uVar6 >> 9) * 4) + (uVar6 & 0x1ff) * 8;
LAB_0c7fcafe:
          piVar15 = *(int **)(iVar22 + 4);
          if (piVar15 != (int *)0x0) {
            iVar10 = piVar15[1];
            piVar15[1] = iVar10 + -1;
            if (iVar10 == 0) {
              (**(code **)(*piVar15 + 8))();
              FUN_0c15ca60(piVar15);
            }
            iVar21 = *(int *)(iVar3 + 0x10);
            iVar10 = *(int *)(iVar3 + 0x14);
            iVar28 = *(int *)(iVar3 + 4);
          }
          iVar11 = *(int *)(iVar3 + 8);
          iVar10 = iVar10 + -1;
          *(int *)(iVar3 + 0x14) = iVar10;
          if (iVar11 == iVar28) {
            uVar6 = -(iVar10 + iVar21);
          }
          else {
            uVar6 = ((iVar11 - iVar28 >> 2) * 0x200 + -1) - (iVar10 + iVar21);
          }
          if (uVar6 < 0x400) {
            return;
          }
          FUN_0c688864(*(undefined4 *)(iVar11 + -4),0x1000);
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -4;
          return;
        }
        iVar3 = 4;
LAB_0c7fc514:
        puVar5 = (undefined4 *)FUN_0c689664(iVar3);
        *(int *)(unaff_r7 + 8) = (int)puVar5 + iVar3;
        uVar1 = FUN_0c689664(0x1000);
        puVar17 = (undefined4 *)((int)puVar5 + uVar23);
        puVar9 = puVar5;
        if (puVar17 == *(undefined4 **)(unaff_r7 + 8)) {
          if (puVar17 <= puVar5) {
            if (0x3fffffff < (uint)(iVar3 >> 1)) goto LAB_0c7fc9e6;
            puVar9 = (undefined4 *)FUN_0c689664((iVar3 >> 2) * 8);
            *(undefined4 **)(unaff_r7 + 8) = puVar9 + (iVar3 >> 2) * 2;
            FUN_0c688864(puVar5,iVar3);
            puVar17 = (undefined4 *)((iVar3 >> 1 & 0xfffffffcU) + (int)puVar9);
            goto LAB_0c7fc536;
          }
          puVar17 = puVar17 + -(((int)uVar23 >> 2) + 1 >> 1);
LAB_0c7fc53c:
          puVar19 = puVar17 + 1;
          *puVar17 = uVar1;
          puVar9 = puVar5;
        }
        else {
LAB_0c7fc536:
          puVar5 = puVar9;
          if (puVar17 != (undefined4 *)0x0) goto LAB_0c7fc53c;
          puVar19 = (undefined4 *)0x4;
        }
        puVar24 = (undefined4 *)unaff_r4[1];
        puVar5 = (undefined4 *)unaff_r4[2];
        if (puVar5 != puVar24) {
          puVar25 = *(undefined4 **)(unaff_r7 + 8);
          puVar26 = puVar9;
          do {
            puVar2 = puVar17;
            puVar9 = puVar26;
            if (puVar17 == puVar26) {
              if (puVar19 < puVar25) {
                iVar3 = ((int)puVar25 - (int)puVar19 >> 2) + 1 >> 1;
                puVar2 = puVar26 + iVar3;
                if (puVar19 != puVar26) {
                  puVar2 = (undefined4 *)func_0x0c4c7d80(puVar2,puVar26);
                }
                puVar19 = puVar19 + iVar3;
              }
              else {
                iVar3 = (int)puVar25 - (int)puVar17 >> 2;
                uVar6 = iVar3 * 2;
                if (uVar6 == 0) {
                  uVar6 = 4;
                  iVar3 = 4;
                }
                else {
                  if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
                  iVar3 = iVar3 << 3;
                  uVar6 = uVar6 + 3 & 0xfffffffc;
                }
                *(int *)(unaff_r7 + 8) = (int)puVar25 - (int)puVar17;
                puVar9 = (undefined4 *)FUN_0c689664(iVar3);
                iVar10 = (int)puVar19 - (int)puVar17;
                puVar2 = (undefined4 *)(uVar6 + (int)puVar9);
                puVar19 = (undefined4 *)((int)puVar2 + iVar10);
                uVar1 = *(undefined4 *)(unaff_r7 + 8);
                puVar25 = (undefined4 *)(iVar3 + (int)puVar9);
                if (puVar2 != puVar19) {
                  uVar6 = iVar10 - 4;
                  if ((uVar6 < 0x19) || (puVar2 == puVar17 + 1)) {
                    puVar17 = puVar17 + -1;
                    puVar24 = puVar2;
                    do {
                      puVar17 = puVar17 + 1;
                      puVar14 = puVar24 + 1;
                      *puVar24 = *puVar17;
                      puVar24 = puVar14;
                    } while (puVar19 != puVar14);
                  }
                  else {
                    uVar6 = (uVar6 >> 2) + 1;
                    *(undefined4 **)(unaff_r7 + 4) = puVar9;
                    *(undefined4 **)(unaff_r7 + 8) = puVar19;
                    puVar19 = puVar17;
                    puVar9 = puVar2;
                    do {
                      uVar27 = puVar19[1];
                      *puVar9 = *puVar19;
                      puVar9[1] = uVar27;
                      puVar9 = puVar9 + 2;
                      puVar19 = puVar19 + 2;
                    } while (puVar2 + (uVar6 & 0xfffffffe) != puVar9);
                    puVar9 = *(undefined4 **)(unaff_r7 + 4);
                    puVar19 = *(undefined4 **)(unaff_r7 + 8);
                    if ((uVar6 & 1) != 0) {
                      puVar2[uVar6 & 0xfffffffe] = puVar17[uVar6 & 0xfffffffe];
                    }
                  }
                }
                if (puVar26 == (undefined4 *)0x0) {
                  puVar24 = (undefined4 *)unaff_r4[1];
                }
                else {
                  *(undefined4 **)(unaff_r7 + 8) = puVar9;
                  FUN_0c688864(puVar26,uVar1);
                  puVar9 = *(undefined4 **)(unaff_r7 + 8);
                  puVar24 = (undefined4 *)unaff_r4[1];
                }
              }
            }
            puVar5 = puVar5 + -1;
            puVar17 = puVar2 + -1;
            *puVar17 = *puVar5;
            puVar26 = puVar9;
          } while (puVar5 != puVar24);
          *(undefined4 **)(unaff_r7 + 8) = puVar25;
        }
        uVar6 = *unaff_r4;
        uVar13 = *(uint *)(unaff_r7 + 8);
        uVar8 = unaff_r4[3];
        unaff_r4[1] = (uint)puVar17;
        unaff_r4[2] = (uint)puVar19;
        *unaff_r4 = (uint)puVar9;
        unaff_r4[3] = uVar13;
        if (uVar6 != 0) {
          FUN_0c688864(uVar6,uVar8 - uVar6);
          puVar17 = (undefined4 *)unaff_r4[1];
          puVar19 = (undefined4 *)unaff_r4[2];
        }
      }
    }
    else {
      unaff_r4[4] = uVar6 - 0x200;
      puVar5 = puVar17 + 1;
      uVar1 = *puVar17;
      unaff_r4[1] = (uint)puVar5;
      if (puVar19 == puVar9) {
        puVar17 = (undefined4 *)*unaff_r4;
        if (puVar5 <= puVar17) {
          iVar3 = (int)puVar19 - (int)puVar17 >> 2;
          uVar6 = iVar3 << 1;
          if (uVar6 == 0) {
            iVar3 = 4;
            uVar6 = 0;
          }
          else {
            if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
            iVar3 = iVar3 << 3;
            uVar6 = uVar6 & 0xfffffffc;
          }
          uVar8 = FUN_0c689664(iVar3);
          puVar17 = (undefined4 *)unaff_r4[1];
          puVar5 = (undefined4 *)(uVar8 + uVar6);
          puVar19 = (undefined4 *)(((int)unaff_r4[2] - (int)puVar17) + (int)puVar5);
          bVar30 = puVar5 != puVar19;
          puVar9 = (undefined4 *)unaff_r4[2];
          if (bVar30) {
            puVar9 = puVar5;
          }
          uVar6 = iVar3 + uVar8;
          while (bVar30) {
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = *puVar17;
            }
            puVar9 = puVar9 + 1;
            bVar30 = puVar9 != puVar19;
            puVar17 = puVar17 + 1;
          }
LAB_0c7fc4dc:
          unaff_r4[1] = (uint)puVar5;
          unaff_r4[2] = (uint)puVar19;
          uVar13 = *unaff_r4;
          uVar23 = unaff_r4[3];
          *unaff_r4 = uVar8;
          unaff_r4[3] = uVar6;
          if (uVar13 != 0) {
            FUN_0c688864(uVar13,uVar23 - uVar13);
            puVar19 = (undefined4 *)unaff_r4[2];
          }
          goto LAB_0c7fc464;
        }
        iVar3 = ((int)puVar5 - (int)puVar17 >> 2) + 1 >> 1;
        iVar10 = (int)puVar19 - (int)puVar5;
        puVar17 = puVar5 + -iVar3;
        puVar19 = puVar17;
        if (iVar10 != 0) {
          puVar19 = (undefined4 *)func_0x0c4c7d80(puVar17,puVar5,iVar10);
          puVar17 = (undefined4 *)(unaff_r4[1] + iVar3 * -4);
        }
LAB_0c7fc5e8:
        puVar19 = (undefined4 *)(iVar10 + (int)puVar19);
        unaff_r4[1] = (uint)puVar17;
        unaff_r4[2] = (uint)puVar19;
LAB_0c7fc466:
        *puVar19 = uVar1;
        puVar19 = (undefined4 *)unaff_r4[2];
      }
      else {
LAB_0c7fc464:
        if (puVar19 != (undefined4 *)0x0) goto LAB_0c7fc466;
      }
      puVar19 = puVar19 + 1;
      puVar17 = (undefined4 *)unaff_r4[1];
      unaff_r4[2] = (uint)puVar19;
    }
    uVar8 = unaff_r4[5];
    if (puVar17 == puVar19) goto LAB_0c7fc42a;
    uVar13 = unaff_r4[4] + uVar8;
  }
  else if (((int)uVar23 >> 2) * 0x200 - 1U == uVar13) goto LAB_0c7fc43a;
  iVar3 = puVar17[uVar13 >> 9] + (uVar13 & 0x1ff) * 8;
  if (iVar3 != 0) {
    uVar1 = (*(undefined4 **)(unaff_r7 + 0xc))[1];
    *(undefined4 *)(puVar17[uVar13 >> 9] + (uVar13 & 0x1ff) * 8) = **(undefined4 **)(unaff_r7 + 0xc)
    ;
    puVar17 = *(undefined4 **)(unaff_r7 + 0xc);
    *(undefined4 *)(iVar3 + 4) = uVar1;
    *puVar17 = 0;
    puVar17[1] = 0;
    uVar8 = unaff_r4[5];
  }
LAB_0c7fc42a:
  unaff_r4[5] = uVar8 + 1;
  return;
}


