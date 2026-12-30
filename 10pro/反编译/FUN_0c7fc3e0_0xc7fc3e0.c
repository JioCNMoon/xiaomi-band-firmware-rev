// FUN_0c7fc3e0 @ 0xc7fc3e0  (thumb)

void FUN_0c7fc3e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint *unaff_r4;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int unaff_r7;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 uVar26;
  int iVar27;
  char cVar28;
  int *piVar29;
  bool bVar30;
  undefined8 uVar31;
  
  puVar14 = (undefined4 *)unaff_r4[1];
  puVar16 = (undefined4 *)unaff_r4[2];
  uVar6 = unaff_r4[4];
  uVar7 = unaff_r4[5];
  uVar22 = (int)puVar16 - (int)puVar14;
  uVar11 = uVar7 + uVar6;
  if (puVar14 == puVar16) {
    if (uVar11 != 0) goto LAB_0c7fc42a;
LAB_0c7fc43a:
    puVar8 = (undefined4 *)unaff_r4[3];
    if (uVar6 < 0x200) {
      if (uVar22 < (int)puVar8 - *unaff_r4) {
        if (puVar16 != puVar8) {
          uVar1 = FUN_0c689664(0x1000);
          puVar16 = (undefined4 *)unaff_r4[2];
          if (puVar16 == (undefined4 *)unaff_r4[3]) {
            uVar7 = *unaff_r4;
            uVar6 = unaff_r4[1];
            if (uVar6 <= uVar7) {
              iVar17 = (int)((int)puVar16 - uVar7) >> 2;
              uVar6 = iVar17 << 1;
              if (uVar6 == 0) {
                iVar17 = 4;
                uVar6 = 0;
              }
              else {
                if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
                iVar17 = iVar17 << 3;
                uVar6 = uVar6 & 0xfffffffc;
              }
              uVar7 = FUN_0c689664(iVar17);
              puVar14 = (undefined4 *)unaff_r4[1];
              puVar3 = (undefined4 *)(uVar7 + uVar6);
              puVar16 = (undefined4 *)(((int)unaff_r4[2] - (int)puVar14) + (int)puVar3);
              bVar30 = puVar3 != puVar16;
              puVar8 = (undefined4 *)unaff_r4[2];
              if (bVar30) {
                puVar8 = puVar3;
              }
              uVar6 = iVar17 + uVar7;
              while (bVar30) {
                if (puVar8 != (undefined4 *)0x0) {
                  *puVar8 = *puVar14;
                }
                puVar8 = puVar8 + 1;
                bVar30 = puVar8 != puVar16;
                puVar14 = puVar14 + 1;
              }
              goto LAB_0c7fc4dc;
            }
            iVar17 = ((int)(uVar6 - uVar7) >> 2) + 1 >> 1;
            iVar18 = (int)puVar16 - uVar6;
            puVar14 = (undefined4 *)(uVar6 + iVar17 * -4);
            puVar16 = puVar14;
            if (iVar18 != 0) {
              puVar16 = (undefined4 *)func_0x0c4c7d80(puVar14,uVar6,iVar18);
              puVar14 = (undefined4 *)(unaff_r4[1] + iVar17 * -4);
            }
            goto LAB_0c7fc5e8;
          }
          goto LAB_0c7fc464;
        }
        uVar1 = FUN_0c689664(0x1000);
        puVar16 = (undefined4 *)unaff_r4[1];
        puVar14 = puVar16;
        if (puVar16 == (undefined4 *)*unaff_r4) {
          puVar8 = (undefined4 *)unaff_r4[2];
          puVar14 = (undefined4 *)unaff_r4[3];
          if (puVar8 < puVar14) {
            iVar17 = ((int)puVar14 - (int)puVar8 >> 2) + 1 >> 1;
            puVar14 = puVar16 + iVar17;
            if (puVar8 != puVar16) {
              func_0x0c4c7d80(puVar14,puVar16);
              puVar8 = (undefined4 *)unaff_r4[2];
            }
            unaff_r4[1] = (uint)puVar14;
            unaff_r4[2] = (uint)(puVar8 + iVar17);
          }
          else {
            iVar17 = (int)puVar14 - (int)puVar16 >> 2;
            uVar6 = iVar17 * 2;
            if (uVar6 == 0) {
              uVar6 = 4;
              iVar17 = 4;
            }
            else {
              if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
              iVar17 = iVar17 << 3;
              uVar6 = uVar6 + 3 & 0xfffffffc;
            }
            uVar7 = FUN_0c689664(iVar17);
            puVar16 = (undefined4 *)unaff_r4[1];
            puVar14 = (undefined4 *)(uVar7 + uVar6);
            puVar8 = (undefined4 *)((int)puVar14 + (unaff_r4[2] - (int)puVar16));
            if (puVar14 != puVar8) {
              uVar6 = (unaff_r4[2] - (int)puVar16) - 4;
              if ((uVar6 < 0x19) || (puVar14 == puVar16 + 1)) {
                puVar16 = puVar16 + -1;
                puVar3 = puVar14;
                do {
                  puVar16 = puVar16 + 1;
                  puVar23 = puVar3 + 1;
                  *puVar3 = *puVar16;
                  puVar3 = puVar23;
                } while (puVar8 != puVar23);
              }
              else {
                uVar6 = (uVar6 >> 2) + 1;
                puVar3 = puVar14;
                puVar23 = puVar16;
                do {
                  uVar26 = puVar23[1];
                  *puVar3 = *puVar23;
                  puVar3[1] = uVar26;
                  puVar3 = puVar3 + 2;
                  puVar23 = puVar23 + 2;
                } while (puVar14 + (uVar6 & 0xfffffffe) != puVar3);
                if ((int)(uVar6 * -0x80000000) < 0) {
                  puVar14[uVar6 & 0xfffffffe] = puVar16[uVar6 & 0xfffffffe];
                }
              }
            }
            uVar6 = *unaff_r4;
            uVar11 = unaff_r4[3];
            unaff_r4[1] = (uint)puVar14;
            unaff_r4[2] = (uint)puVar8;
            *unaff_r4 = uVar7;
            unaff_r4[3] = uVar7 + iVar17;
            if (uVar6 != 0) {
              FUN_0c688864(uVar6,uVar11 - uVar6);
              puVar14 = (undefined4 *)unaff_r4[1];
            }
          }
        }
        puVar14[-1] = uVar1;
        uVar6 = unaff_r4[1];
        puVar16 = (undefined4 *)unaff_r4[2];
        unaff_r4[1] = uVar6 - 4;
        uVar1 = *(undefined4 *)(uVar6 - 4);
        unaff_r4[1] = uVar6;
        if (puVar16 == (undefined4 *)unaff_r4[3]) {
          uVar7 = *unaff_r4;
          if (uVar6 <= uVar7) {
            iVar17 = (int)((int)puVar16 - uVar7) >> 2;
            uVar6 = iVar17 << 1;
            if (uVar6 == 0) {
              iVar17 = 4;
              uVar6 = 0;
            }
            else {
              if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
              iVar17 = iVar17 << 3;
              uVar6 = uVar6 & 0xfffffffc;
            }
            uVar7 = FUN_0c689664(iVar17);
            puVar14 = (undefined4 *)unaff_r4[1];
            puVar3 = (undefined4 *)(uVar7 + uVar6);
            puVar16 = (undefined4 *)((unaff_r4[2] - (int)puVar14) + (int)puVar3);
            for (puVar8 = puVar3; puVar8 != puVar16; puVar8 = puVar8 + 1) {
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = *puVar14;
              }
              puVar14 = puVar14 + 1;
            }
            uVar6 = *unaff_r4;
            uVar11 = unaff_r4[3];
            unaff_r4[1] = (uint)puVar3;
            unaff_r4[2] = (uint)puVar16;
            *unaff_r4 = uVar7;
            unaff_r4[3] = iVar17 + uVar7;
            if (uVar6 != 0) {
              FUN_0c688864(uVar6,uVar11 - uVar6);
              puVar16 = (undefined4 *)unaff_r4[2];
            }
            goto LAB_0c7fc7c0;
          }
          iVar17 = ((int)(uVar6 - uVar7) >> 2) + 1 >> 1;
          iVar18 = (int)puVar16 - uVar6;
          uVar11 = uVar6 + iVar17 * -4;
          uVar7 = uVar11;
          if (iVar18 != 0) {
            uVar7 = func_0x0c4c7d80(uVar11,uVar6,iVar18);
            uVar11 = unaff_r4[1] + iVar17 * -4;
          }
          puVar16 = (undefined4 *)(uVar7 + iVar18);
          unaff_r4[1] = uVar11;
          unaff_r4[2] = (uint)puVar16;
LAB_0c7fc7c2:
          *puVar16 = uVar1;
          puVar16 = (undefined4 *)unaff_r4[2];
        }
        else {
LAB_0c7fc7c0:
          if (puVar16 != (undefined4 *)0x0) goto LAB_0c7fc7c2;
        }
        puVar16 = puVar16 + 1;
        puVar14 = (undefined4 *)unaff_r4[1];
        unaff_r4[2] = (uint)puVar16;
      }
      else {
        iVar17 = (int)((int)puVar8 - *unaff_r4) >> 2;
        uVar6 = iVar17 << 1;
        if (uVar6 != 0) {
          if (uVar6 < 0x40000000) {
            iVar17 = iVar17 << 3;
            goto LAB_0c7fc514;
          }
LAB_0c7fc9e6:
          uVar31 = heapcheck();
          uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
          iVar17 = (int)uVar31;
          iVar18 = *(int *)(iVar17 + 0x14);
          if (iVar18 == 0) {
            return;
          }
          iVar20 = *(int *)(iVar17 + 0x10);
          iVar27 = *(int *)(iVar17 + 4);
          uVar7 = (iVar18 + iVar20) - 1;
          iVar9 = *(int *)(iVar27 + (uVar7 >> 9) * 4);
          uVar7 = uVar7 & 0x1ff;
          piVar5 = (int *)(iVar17 + 0x1c);
          piVar29 = (int *)*piVar5;
          iVar21 = iVar9 + uVar7 * 8;
          uVar7 = *(uint *)(*(int *)(iVar9 + uVar7 * 8) + 8);
          piVar4 = piVar5;
          piVar15 = piVar29;
          if (piVar29 == (int *)0x0) goto LAB_0c7fcafe;
          do {
            if (uVar7 < (uint)piVar15[5] || piVar15[5] - uVar7 < (uint)(uVar6 <= (uint)piVar15[4]))
            {
              piVar13 = (int *)*piVar15;
              piVar4 = piVar15;
            }
            else {
              piVar13 = (int *)piVar15[1];
            }
            piVar15 = piVar13;
          } while (piVar13 != (int *)0x0);
          if ((piVar5 == piVar4) ||
             (uVar7 <= (uint)piVar4[5] && (uint)((uint)piVar4[4] <= uVar6) <= uVar7 - piVar4[5]))
          goto LAB_0c7fcafe;
          piVar5 = piVar4;
          piVar15 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) {
            do {
              piVar10 = (int *)piVar5[2];
              bVar30 = piVar5 != (int *)*piVar10;
              piVar5 = piVar10;
            } while (bVar30);
          }
          else {
            do {
              piVar10 = piVar15;
              piVar15 = (int *)*piVar10;
            } while ((int *)*piVar10 != (int *)0x0);
          }
          if (*(int **)(iVar17 + 0x18) == piVar4) {
            *(int **)(iVar17 + 0x18) = piVar10;
          }
          *(int *)(iVar17 + 0x20) = *(int *)(iVar17 + 0x20) + -1;
          piVar15 = (int *)*piVar4;
          piVar5 = piVar4;
          if (piVar15 == (int *)0x0) {
LAB_0c7fca8e:
            piVar15 = (int *)piVar5[1];
            if (piVar15 != (int *)0x0) goto LAB_0c7fca92;
          }
          else {
            piVar10 = (int *)piVar4[1];
            if ((int *)piVar4[1] != (int *)0x0) {
              do {
                piVar15 = (int *)*piVar10;
                piVar5 = piVar10;
                piVar10 = piVar15;
              } while (piVar15 != (int *)0x0);
              goto LAB_0c7fca8e;
            }
LAB_0c7fca92:
            piVar15[2] = piVar5[2];
          }
          puVar14 = (undefined4 *)piVar5[2];
          piVar10 = piVar29;
          if (piVar5 == (int *)*puVar14) {
            *puVar14 = piVar15;
            if (piVar5 == piVar29) {
              cVar28 = (char)piVar5[3];
              piVar29 = piVar15;
              if (piVar5 != piVar4) goto LAB_0c7fcaac;
            }
            else {
              piVar13 = *(int **)(piVar5[2] + 4);
              cVar28 = (char)piVar5[3];
              if (piVar5 == piVar4) goto joined_r0x0c7fcb70;
LAB_0c7fcaac:
              piVar19 = (int *)piVar4[2];
              piVar5[2] = (int)piVar19;
              piVar10 = (int *)*piVar19;
              if (piVar10 == piVar4) {
                *piVar19 = (int)piVar5;
              }
              if (piVar10 != piVar4) {
                piVar19[1] = (int)piVar5;
              }
              iVar18 = *piVar4;
              *piVar5 = iVar18;
              *(int **)(iVar18 + 8) = piVar5;
              iVar18 = piVar4[1];
              piVar5[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar5;
              }
              *(char *)(piVar5 + 3) = (char)piVar4[3];
              piVar10 = piVar5;
              if (piVar4 == piVar29) goto joined_r0x0c7fcb70;
            }
            if ((cVar28 != '\0') && (piVar29 != (int *)0x0)) goto LAB_0c7fcb74;
          }
          else {
            puVar14[1] = piVar15;
            piVar13 = *(int **)piVar5[2];
            cVar28 = (char)piVar5[3];
            if (piVar5 != piVar4) goto LAB_0c7fcaac;
joined_r0x0c7fcb70:
            piVar29 = piVar10;
            if (cVar28 != '\0') {
LAB_0c7fcb74:
              if (piVar15 == (int *)0x0) {
LAB_0c7fcbc2:
                piVar5 = (int *)piVar13[2];
                cVar28 = (char)piVar13[3];
                if (piVar13 == (int *)*piVar5) goto LAB_0c7fcc34;
                while( true ) {
                  if (cVar28 == '\0') {
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(undefined1 *)(piVar5 + 3) = 0;
                    iVar9 = piVar13[2];
                    piVar5 = *(int **)(iVar9 + 4);
                    iVar18 = *piVar5;
                    *(int *)(iVar9 + 4) = iVar18;
                    if (iVar18 != 0) {
                      *(int *)(iVar18 + 8) = iVar9;
                    }
                    piVar15 = *(int **)(iVar9 + 8);
                    piVar5[2] = (int)piVar15;
                    iVar18 = *piVar15;
                    if (iVar9 == iVar18) {
                      *piVar15 = (int)piVar5;
                    }
                    if (iVar9 != iVar18) {
                      piVar15[1] = (int)piVar5;
                    }
                    *piVar5 = iVar9;
                    *(int **)(iVar9 + 8) = piVar5;
                    if ((int *)*piVar13 == piVar29) {
                      piVar29 = piVar13;
                    }
                    piVar13 = (int *)((int *)*piVar13)[1];
                  }
                  iVar18 = *piVar13;
                  if ((iVar18 != 0) && (*(char *)(iVar18 + 0xc) == '\0')) break;
                  iVar9 = piVar13[1];
                  if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c7fcc9e:
                    piVar5 = piVar13;
                    if (*(char *)(iVar9 + 0xc) != '\0') goto LAB_0c7fcca2;
                    goto LAB_0c7fccc8;
                  }
                  piVar5 = (int *)piVar13[2];
                  *(undefined1 *)(piVar13 + 3) = 0;
                  if ((piVar5 == piVar29) || ((char)piVar5[3] == '\0')) {
LAB_0c7fcc86:
                    *(undefined1 *)(piVar5 + 3) = 1;
                    goto LAB_0c7fcadc;
                  }
                  while( true ) {
                    piVar13 = *(int **)piVar5[2];
                    if (piVar5 != piVar13) goto LAB_0c7fcbc2;
                    piVar13 = (int *)((undefined4 *)piVar5[2])[1];
                    piVar5 = (int *)piVar13[2];
                    cVar28 = (char)piVar13[3];
                    if (piVar13 != (int *)*piVar5) break;
LAB_0c7fcc34:
                    if (cVar28 == '\0') {
                      *(undefined1 *)(piVar13 + 3) = 1;
                      *(undefined1 *)(piVar5 + 3) = 0;
                      piVar5 = (int *)piVar13[2];
                      iVar9 = *piVar5;
                      iVar18 = *(int *)(iVar9 + 4);
                      *piVar5 = iVar18;
                      if (iVar18 != 0) {
                        *(int **)(iVar18 + 8) = piVar5;
                      }
                      piVar15 = (int *)piVar5[2];
                      *(int **)(iVar9 + 8) = piVar15;
                      piVar10 = (int *)*piVar15;
                      if (piVar5 == piVar10) {
                        *piVar15 = iVar9;
                      }
                      if (piVar5 != piVar10) {
                        piVar15[1] = iVar9;
                      }
                      *(int **)(iVar9 + 4) = piVar5;
                      piVar5[2] = iVar9;
                      if (piVar29 == (int *)piVar13[1]) {
                        piVar29 = piVar13;
                      }
                      piVar13 = *(int **)piVar13[1];
                    }
                    iVar18 = *piVar13;
                    if ((iVar18 != 0) && (*(char *)(iVar18 + 0xc) == '\0')) {
LAB_0c7fcd20:
                      *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
                      *(undefined1 *)(piVar13[2] + 0xc) = 1;
                      *(undefined1 *)(*piVar13 + 0xc) = 1;
                      piVar5 = (int *)piVar13[2];
                      iVar9 = *piVar5;
                      iVar18 = *(int *)(iVar9 + 4);
                      *piVar5 = iVar18;
                      if (iVar18 != 0) {
                        *(int **)(iVar18 + 8) = piVar5;
                      }
                      piVar29 = (int *)piVar5[2];
                      *(int **)(iVar9 + 8) = piVar29;
                      piVar15 = (int *)*piVar29;
                      if (piVar5 == piVar15) {
                        *piVar29 = iVar9;
                      }
                      if (piVar5 != piVar15) {
                        piVar29[1] = iVar9;
                      }
                      *(int **)(iVar9 + 4) = piVar5;
                      piVar5[2] = iVar9;
                      goto LAB_0c7fcadc;
                    }
                    iVar9 = piVar13[1];
                    if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
                      if ((iVar18 == 0) || (*(char *)(iVar18 + 0xc) != '\0')) {
                        *(undefined1 *)(iVar9 + 0xc) = 1;
                        piVar5 = (int *)piVar13[1];
                        *(undefined1 *)(piVar13 + 3) = 0;
                        iVar18 = *piVar5;
                        piVar13[1] = iVar18;
                        if (iVar18 != 0) {
                          *(int **)(iVar18 + 8) = piVar13;
                        }
                        puVar14 = (undefined4 *)piVar13[2];
                        piVar5[2] = (int)puVar14;
                        piVar29 = (int *)*puVar14;
                        if (piVar13 == piVar29) {
                          *puVar14 = piVar5;
                        }
                        if (piVar13 != piVar29) {
                          puVar14[1] = piVar5;
                        }
                        *piVar5 = (int)piVar13;
                        piVar13[2] = (int)piVar5;
                        piVar13 = piVar5;
                      }
                      goto LAB_0c7fcd20;
                    }
                    piVar5 = (int *)piVar13[2];
                    *(undefined1 *)(piVar13 + 3) = 0;
                    if (((char)piVar5[3] == '\0') || (piVar5 == piVar29)) goto LAB_0c7fcc86;
                  }
                }
                iVar9 = piVar13[1];
                if (iVar9 != 0) goto LAB_0c7fcc9e;
LAB_0c7fcca2:
                *(undefined1 *)(iVar18 + 0xc) = 1;
                piVar5 = (int *)*piVar13;
                *(undefined1 *)(piVar13 + 3) = 0;
                iVar18 = piVar5[1];
                *piVar13 = iVar18;
                if (iVar18 != 0) {
                  *(int **)(iVar18 + 8) = piVar13;
                }
                puVar14 = (undefined4 *)piVar13[2];
                piVar5[2] = (int)puVar14;
                piVar29 = (int *)*puVar14;
                if (piVar13 == piVar29) {
                  *puVar14 = piVar5;
                }
                if (piVar13 != piVar29) {
                  puVar14[1] = piVar5;
                }
                piVar5[1] = (int)piVar13;
                piVar13[2] = (int)piVar5;
LAB_0c7fccc8:
                *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
                *(undefined1 *)(piVar5[2] + 0xc) = 1;
                *(undefined1 *)(piVar5[1] + 0xc) = 1;
                iVar9 = piVar5[2];
                piVar5 = *(int **)(iVar9 + 4);
                iVar18 = *piVar5;
                *(int *)(iVar9 + 4) = iVar18;
                if (iVar18 != 0) {
                  *(int *)(iVar18 + 8) = iVar9;
                }
                piVar29 = *(int **)(iVar9 + 8);
                piVar5[2] = (int)piVar29;
                iVar18 = *piVar29;
                if (iVar9 == iVar18) {
                  *piVar29 = (int)piVar5;
                }
                if (iVar9 != iVar18) {
                  piVar29[1] = (int)piVar5;
                }
                *piVar5 = iVar9;
                *(int **)(iVar9 + 8) = piVar5;
              }
              else {
                *(undefined1 *)(piVar15 + 3) = 1;
              }
            }
          }
LAB_0c7fcadc:
          FUN_0c688864(piVar4,0x18);
          iVar20 = *(int *)(iVar17 + 0x10);
          iVar18 = *(int *)(iVar17 + 0x14);
          uVar6 = (iVar20 + iVar18) - 1;
          iVar27 = *(int *)(iVar17 + 4);
          iVar21 = *(int *)(iVar27 + (uVar6 >> 9) * 4) + (uVar6 & 0x1ff) * 8;
LAB_0c7fcafe:
          piVar5 = *(int **)(iVar21 + 4);
          if (piVar5 != (int *)0x0) {
            iVar18 = piVar5[1];
            piVar5[1] = iVar18 + -1;
            if (iVar18 == 0) {
              (**(code **)(*piVar5 + 8))();
              FUN_0c15ca60(piVar5);
            }
            iVar20 = *(int *)(iVar17 + 0x10);
            iVar18 = *(int *)(iVar17 + 0x14);
            iVar27 = *(int *)(iVar17 + 4);
          }
          iVar9 = *(int *)(iVar17 + 8);
          iVar18 = iVar18 + -1;
          *(int *)(iVar17 + 0x14) = iVar18;
          if (iVar9 == iVar27) {
            uVar6 = -(iVar18 + iVar20);
          }
          else {
            uVar6 = ((iVar9 - iVar27 >> 2) * 0x200 + -1) - (iVar18 + iVar20);
          }
          if (uVar6 < 0x400) {
            return;
          }
          FUN_0c688864(*(undefined4 *)(iVar9 + -4),0x1000);
          *(int *)(iVar17 + 8) = *(int *)(iVar17 + 8) + -4;
          return;
        }
        iVar17 = 4;
LAB_0c7fc514:
        puVar3 = (undefined4 *)FUN_0c689664(iVar17);
        *(int *)(unaff_r7 + 8) = (int)puVar3 + iVar17;
        uVar1 = FUN_0c689664(0x1000);
        puVar14 = (undefined4 *)((int)puVar3 + uVar22);
        puVar8 = puVar3;
        if (puVar14 == *(undefined4 **)(unaff_r7 + 8)) {
          if (puVar14 <= puVar3) {
            if (0x3fffffff < (uint)(iVar17 >> 1)) goto LAB_0c7fc9e6;
            puVar8 = (undefined4 *)FUN_0c689664((iVar17 >> 2) * 8);
            *(undefined4 **)(unaff_r7 + 8) = puVar8 + (iVar17 >> 2) * 2;
            FUN_0c688864(puVar3,iVar17);
            puVar14 = (undefined4 *)((iVar17 >> 1 & 0xfffffffcU) + (int)puVar8);
            goto LAB_0c7fc536;
          }
          puVar14 = puVar14 + -(((int)uVar22 >> 2) + 1 >> 1);
LAB_0c7fc53c:
          puVar16 = puVar14 + 1;
          *puVar14 = uVar1;
          puVar8 = puVar3;
        }
        else {
LAB_0c7fc536:
          puVar3 = puVar8;
          if (puVar14 != (undefined4 *)0x0) goto LAB_0c7fc53c;
          puVar16 = (undefined4 *)0x4;
        }
        puVar23 = (undefined4 *)unaff_r4[1];
        puVar3 = (undefined4 *)unaff_r4[2];
        if (puVar3 != puVar23) {
          puVar24 = *(undefined4 **)(unaff_r7 + 8);
          puVar25 = puVar8;
          do {
            puVar2 = puVar14;
            puVar8 = puVar25;
            if (puVar14 == puVar25) {
              if (puVar16 < puVar24) {
                iVar17 = ((int)puVar24 - (int)puVar16 >> 2) + 1 >> 1;
                puVar2 = puVar25 + iVar17;
                if (puVar16 != puVar25) {
                  puVar2 = (undefined4 *)func_0x0c4c7d80(puVar2,puVar25);
                }
                puVar16 = puVar16 + iVar17;
              }
              else {
                iVar17 = (int)puVar24 - (int)puVar14 >> 2;
                uVar6 = iVar17 * 2;
                if (uVar6 == 0) {
                  uVar6 = 4;
                  iVar17 = 4;
                }
                else {
                  if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
                  iVar17 = iVar17 << 3;
                  uVar6 = uVar6 + 3 & 0xfffffffc;
                }
                *(int *)(unaff_r7 + 8) = (int)puVar24 - (int)puVar14;
                puVar8 = (undefined4 *)FUN_0c689664(iVar17);
                iVar18 = (int)puVar16 - (int)puVar14;
                puVar2 = (undefined4 *)(uVar6 + (int)puVar8);
                puVar16 = (undefined4 *)((int)puVar2 + iVar18);
                uVar1 = *(undefined4 *)(unaff_r7 + 8);
                puVar24 = (undefined4 *)(iVar17 + (int)puVar8);
                if (puVar2 != puVar16) {
                  uVar6 = iVar18 - 4;
                  if ((uVar6 < 0x19) || (puVar2 == puVar14 + 1)) {
                    puVar14 = puVar14 + -1;
                    puVar23 = puVar2;
                    do {
                      puVar14 = puVar14 + 1;
                      puVar12 = puVar23 + 1;
                      *puVar23 = *puVar14;
                      puVar23 = puVar12;
                    } while (puVar16 != puVar12);
                  }
                  else {
                    uVar6 = (uVar6 >> 2) + 1;
                    *(undefined4 **)(unaff_r7 + 4) = puVar8;
                    *(undefined4 **)(unaff_r7 + 8) = puVar16;
                    puVar16 = puVar14;
                    puVar8 = puVar2;
                    do {
                      uVar26 = puVar16[1];
                      *puVar8 = *puVar16;
                      puVar8[1] = uVar26;
                      puVar8 = puVar8 + 2;
                      puVar16 = puVar16 + 2;
                    } while (puVar2 + (uVar6 & 0xfffffffe) != puVar8);
                    puVar8 = *(undefined4 **)(unaff_r7 + 4);
                    puVar16 = *(undefined4 **)(unaff_r7 + 8);
                    if ((uVar6 & 1) != 0) {
                      puVar2[uVar6 & 0xfffffffe] = puVar14[uVar6 & 0xfffffffe];
                    }
                  }
                }
                if (puVar25 == (undefined4 *)0x0) {
                  puVar23 = (undefined4 *)unaff_r4[1];
                }
                else {
                  *(undefined4 **)(unaff_r7 + 8) = puVar8;
                  FUN_0c688864(puVar25,uVar1);
                  puVar8 = *(undefined4 **)(unaff_r7 + 8);
                  puVar23 = (undefined4 *)unaff_r4[1];
                }
              }
            }
            puVar3 = puVar3 + -1;
            puVar14 = puVar2 + -1;
            *puVar14 = *puVar3;
            puVar25 = puVar8;
          } while (puVar3 != puVar23);
          *(undefined4 **)(unaff_r7 + 8) = puVar24;
        }
        uVar6 = *unaff_r4;
        uVar11 = *(uint *)(unaff_r7 + 8);
        uVar7 = unaff_r4[3];
        unaff_r4[1] = (uint)puVar14;
        unaff_r4[2] = (uint)puVar16;
        *unaff_r4 = (uint)puVar8;
        unaff_r4[3] = uVar11;
        if (uVar6 != 0) {
          FUN_0c688864(uVar6,uVar7 - uVar6);
          puVar14 = (undefined4 *)unaff_r4[1];
          puVar16 = (undefined4 *)unaff_r4[2];
        }
      }
    }
    else {
      unaff_r4[4] = uVar6 - 0x200;
      puVar3 = puVar14 + 1;
      uVar1 = *puVar14;
      unaff_r4[1] = (uint)puVar3;
      if (puVar16 == puVar8) {
        puVar14 = (undefined4 *)*unaff_r4;
        if (puVar3 <= puVar14) {
          iVar17 = (int)puVar16 - (int)puVar14 >> 2;
          uVar6 = iVar17 << 1;
          if (uVar6 == 0) {
            iVar17 = 4;
            uVar6 = 0;
          }
          else {
            if (0x3fffffff < uVar6) goto LAB_0c7fc9e6;
            iVar17 = iVar17 << 3;
            uVar6 = uVar6 & 0xfffffffc;
          }
          uVar7 = FUN_0c689664(iVar17);
          puVar14 = (undefined4 *)unaff_r4[1];
          puVar3 = (undefined4 *)(uVar7 + uVar6);
          puVar16 = (undefined4 *)(((int)unaff_r4[2] - (int)puVar14) + (int)puVar3);
          bVar30 = puVar3 != puVar16;
          puVar8 = (undefined4 *)unaff_r4[2];
          if (bVar30) {
            puVar8 = puVar3;
          }
          uVar6 = iVar17 + uVar7;
          while (bVar30) {
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = *puVar14;
            }
            puVar8 = puVar8 + 1;
            bVar30 = puVar8 != puVar16;
            puVar14 = puVar14 + 1;
          }
LAB_0c7fc4dc:
          unaff_r4[1] = (uint)puVar3;
          unaff_r4[2] = (uint)puVar16;
          uVar11 = *unaff_r4;
          uVar22 = unaff_r4[3];
          *unaff_r4 = uVar7;
          unaff_r4[3] = uVar6;
          if (uVar11 != 0) {
            FUN_0c688864(uVar11,uVar22 - uVar11);
            puVar16 = (undefined4 *)unaff_r4[2];
          }
          goto LAB_0c7fc464;
        }
        iVar17 = ((int)puVar3 - (int)puVar14 >> 2) + 1 >> 1;
        iVar18 = (int)puVar16 - (int)puVar3;
        puVar14 = puVar3 + -iVar17;
        puVar16 = puVar14;
        if (iVar18 != 0) {
          puVar16 = (undefined4 *)func_0x0c4c7d80(puVar14,puVar3,iVar18);
          puVar14 = (undefined4 *)(unaff_r4[1] + iVar17 * -4);
        }
LAB_0c7fc5e8:
        puVar16 = (undefined4 *)(iVar18 + (int)puVar16);
        unaff_r4[1] = (uint)puVar14;
        unaff_r4[2] = (uint)puVar16;
LAB_0c7fc466:
        *puVar16 = uVar1;
        puVar16 = (undefined4 *)unaff_r4[2];
      }
      else {
LAB_0c7fc464:
        if (puVar16 != (undefined4 *)0x0) goto LAB_0c7fc466;
      }
      puVar16 = puVar16 + 1;
      puVar14 = (undefined4 *)unaff_r4[1];
      unaff_r4[2] = (uint)puVar16;
    }
    uVar7 = unaff_r4[5];
    if (puVar14 == puVar16) goto LAB_0c7fc42a;
    uVar11 = unaff_r4[4] + uVar7;
  }
  else if (((int)uVar22 >> 2) * 0x200 - 1U == uVar11) goto LAB_0c7fc43a;
  iVar17 = puVar14[uVar11 >> 9] + (uVar11 & 0x1ff) * 8;
  if (iVar17 != 0) {
    uVar1 = (*(undefined4 **)(unaff_r7 + 0xc))[1];
    *(undefined4 *)(puVar14[uVar11 >> 9] + (uVar11 & 0x1ff) * 8) = **(undefined4 **)(unaff_r7 + 0xc)
    ;
    puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
    *(undefined4 *)(iVar17 + 4) = uVar1;
    *puVar14 = 0;
    puVar14[1] = 0;
    uVar7 = unaff_r4[5];
  }
LAB_0c7fc42a:
  unaff_r4[5] = uVar7 + 1;
  return;
}


