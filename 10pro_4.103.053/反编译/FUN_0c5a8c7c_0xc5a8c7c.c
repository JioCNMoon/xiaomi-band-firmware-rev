// FUN_0c5a8c7c @ 0xc5a8c7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5a8c7c(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  int *piVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int *piVar22;
  undefined4 *puVar23;
  uint *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  char cVar27;
  int *piVar28;
  undefined4 *puVar29;
  bool bVar30;
  undefined8 uVar31;
  int iStack_b0;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_34;
  
  cVar27 = *(char *)(param_2 + 0xe);
  if (*(char *)(param_1 + 0x5f7) == cVar27) {
    if (*param_3 != '\0') {
      iVar2 = *(int *)(param_3 + 8);
      if (iVar2 != 0) {
        *(int *)(param_3 + 0xc) = iVar2;
        FUN_0c9c1eac(iVar2,*(int *)(param_3 + 0x10) - iVar2);
      }
      *param_3 = '\0';
    }
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      FUN_0c9fbb04(6,0,0x2cc379d4,&stack0xffffffdc);
    }
    return;
  }
  cVar1 = cVar27 + '\x02';
  uStack_34 = 0;
  func_0x0c595e30(param_1 + 0x330,param_2,0xd0);
  uStack_58 = 0;
  iStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  FUN_0ca61a5c(2,&uStack_58);
  *(uint *)(param_1 + 0x400) = uStack_58;
  iStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  FUN_0ca61a5c(1,&uStack_58);
  iVar2 = iStack_54 +
          ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
           (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
  uVar5 = (int)uStack_50 / 1000;
  *(uint *)(param_1 + 0x30) = uStack_58 * 1000000 + uVar5;
  *(uint *)(param_1 + 0x34) =
       iStack_54 +
       (((iVar2 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar2) -
       (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
       (uint)CARRY4(uStack_58 * 999999,uStack_58) +
       ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar5);
  FUN_0ca4ef40(6,0,0x2cc379f4,0x2cc37010,cVar27,*(undefined1 *)(param_1 + 0x5f7));
  if (cVar27 == '\0') {
    puVar24 = &uStack_58;
    uStack_58 = 0x2cd80e58;
    iStack_54 = 0x2cdbc21c;
    piVar12 = (int *)(param_1 + 0x68);
    puVar7 = (undefined4 *)0x0;
    puStack_68 = (undefined4 *)0x0;
    puStack_64 = (undefined4 *)0x0;
    do {
      if (*(int **)(param_1 + 0x68) == (int *)0x0) break;
      piVar19 = *(int **)(param_1 + 0x68);
      piVar6 = piVar12;
      do {
        if ((uint)piVar19[4] < *puVar24) {
          piVar18 = (int *)piVar19[1];
        }
        else {
          piVar18 = (int *)*piVar19;
          piVar6 = piVar19;
        }
        piVar19 = piVar18;
      } while (piVar18 != (int *)0x0);
      if ((piVar12 != piVar6) && ((uint)piVar6[4] <= *puVar24)) {
        puVar3 = (undefined4 *)(**(code **)(*(int *)piVar6[5] + 0x34))();
        if (puStack_68 == puVar7) {
          uVar5 = (int)puVar7 - (int)puStack_64;
          uVar16 = (int)uVar5 >> 4;
          if (0xfffffff < uVar16 + 1) goto LAB_0c5a9874;
          if (uVar5 < 0x7fffffe1) {
            if (uVar16 * 2 < uVar16 + 1) {
              iVar2 = uVar5 + 0x10;
              goto LAB_0c5a926a;
            }
            if ((uVar16 & 0x7fffffff) != 0) {
              iVar2 = uVar16 << 5;
              goto LAB_0c5a926a;
            }
            iVar17 = 0;
            puStack_68 = (undefined4 *)0x0;
          }
          else {
            iVar2 = -0x10;
LAB_0c5a926a:
            iVar17 = FUN_0c9c1e5c(iVar2);
            puStack_68 = (undefined4 *)(iVar17 + iVar2);
          }
          puVar21 = (undefined4 *)(iVar17 + uVar5);
          if (puVar21 != (undefined4 *)0x0) {
            uVar8 = puVar3[1];
            uVar10 = puVar3[2];
            uVar13 = puVar3[3];
            *puVar21 = *puVar3;
            puVar21[1] = uVar8;
            puVar21[2] = uVar10;
            puVar21[3] = uVar13;
          }
          puVar26 = puVar21;
          if (puVar7 != puStack_64) {
            puVar3 = puVar7;
            do {
              puVar25 = puVar26 + -4;
              uVar8 = puVar3[-3];
              uVar10 = puVar3[-2];
              uVar13 = puVar3[-1];
              *puVar25 = puVar3[-4];
              puVar26[-3] = uVar8;
              puVar26[-2] = uVar10;
              puVar26[-1] = uVar13;
              puVar3 = puVar3 + -4;
              puVar26 = puVar25;
            } while ((undefined4 *)(((int)puStack_64 - (int)puVar7) + (int)puVar21) != puVar25);
            puVar26 = (undefined4 *)
                      ((int)puVar21 + ~((int)puVar7 + (-0x10 - (int)puStack_64) & 0xfffffff0U ^ 0xf)
                      );
          }
          puVar7 = puVar21;
          if (puStack_64 != (undefined4 *)0x0) {
            FUN_0c9c1eac(puStack_64,uVar5);
          }
        }
        else {
          puVar26 = puStack_64;
          if (puVar7 != (undefined4 *)0x0) {
            uVar8 = puVar3[1];
            uVar10 = puVar3[2];
            uVar13 = puVar3[3];
            *puVar7 = *puVar3;
            puVar7[1] = uVar8;
            puVar7[2] = uVar10;
            puVar7[3] = uVar13;
          }
        }
        puStack_64 = puVar26;
        puVar7 = puVar7 + 4;
        piVar19 = (int *)piVar6[5];
        if (piVar19 != (int *)0x0) {
          if (*(code **)(*piVar19 + 4) == (code *)0xc5a656d) {
            *piVar19 = 0x2cdbe824;
            FUN_0c2874e0(piVar19[8]);
            FUN_0c9c1eac(piVar19,0x24);
          }
          else {
            (**(code **)(*piVar19 + 4))(piVar19);
          }
        }
        piVar6[5] = 0;
        piVar19 = *(int **)(param_1 + 0x68);
        if (piVar19 != (int *)0x0) {
          piVar18 = piVar12;
          piVar28 = piVar19;
          do {
            if ((uint)piVar28[4] < (uint)piVar6[4]) {
              piVar22 = (int *)piVar28[1];
            }
            else {
              piVar22 = (int *)*piVar28;
              piVar18 = piVar28;
            }
            piVar28 = piVar22;
          } while (piVar22 != (int *)0x0);
          if ((piVar12 != piVar18) && ((uint)piVar18[4] <= (uint)piVar6[4])) {
            piVar6 = piVar18;
            piVar28 = (int *)piVar18[1];
            if ((int *)piVar18[1] == (int *)0x0) {
              do {
                piVar9 = (int *)piVar6[2];
                bVar30 = piVar6 != (int *)*piVar9;
                piVar6 = piVar9;
              } while (bVar30);
            }
            else {
              do {
                piVar9 = piVar28;
                piVar28 = (int *)*piVar9;
              } while ((int *)*piVar9 != (int *)0x0);
            }
            if (*(int **)(param_1 + 100) == piVar18) {
              *(int **)(param_1 + 100) = piVar9;
            }
            *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
            piVar28 = (int *)*piVar18;
            piVar6 = piVar18;
            if (piVar28 == (int *)0x0) {
LAB_0c5a8f72:
              piVar28 = (int *)piVar6[1];
              if (piVar28 != (int *)0x0) goto LAB_0c5a8f7c;
            }
            else {
              piVar9 = (int *)piVar18[1];
              if ((int *)piVar18[1] != (int *)0x0) {
                do {
                  piVar6 = piVar9;
                  piVar9 = (int *)*piVar6;
                } while (piVar9 != (int *)0x0);
                goto LAB_0c5a8f72;
              }
LAB_0c5a8f7c:
              piVar28[2] = piVar6[2];
            }
            puVar3 = (undefined4 *)piVar6[2];
            piVar9 = piVar19;
            if ((int *)*puVar3 == piVar6) {
              *puVar3 = piVar28;
              if (piVar19 == piVar6) {
                cVar27 = (char)piVar19[3];
                piVar9 = piVar28;
                if (piVar18 != piVar19) goto LAB_0c5a8f9e;
              }
              else {
                piVar22 = *(int **)(piVar6[2] + 4);
                cVar27 = (char)piVar6[3];
                if (piVar18 == piVar6) goto joined_r0x0c5a91ca;
LAB_0c5a8f9e:
                puVar3 = (undefined4 *)piVar18[2];
                piVar6[2] = (int)puVar3;
                piVar19 = (int *)*puVar3;
                if (piVar19 == piVar18) {
                  *puVar3 = piVar6;
                }
                if (piVar19 != piVar18) {
                  puVar3[1] = piVar6;
                }
                iVar2 = *piVar18;
                *piVar6 = iVar2;
                *(int **)(iVar2 + 8) = piVar6;
                iVar2 = piVar18[1];
                piVar6[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar6;
                }
                *(char *)(piVar6 + 3) = (char)piVar18[3];
                piVar19 = piVar6;
                if (piVar18 == piVar9) goto joined_r0x0c5a91ca;
              }
              if ((cVar27 != '\0') && (piVar9 != (int *)0x0)) goto LAB_0c5a91d0;
            }
            else {
              puVar3[1] = piVar28;
              piVar22 = *(int **)piVar6[2];
              cVar27 = (char)piVar6[3];
              if (piVar18 != piVar6) goto LAB_0c5a8f9e;
joined_r0x0c5a91ca:
              piVar9 = piVar19;
              if (cVar27 != '\0') {
LAB_0c5a91d0:
                if (piVar28 == (int *)0x0) {
LAB_0c5a9570:
                  piVar6 = (int *)piVar22[2];
                  cVar27 = (char)piVar22[3];
                  if (piVar22 == (int *)*piVar6) goto LAB_0c5a95f6;
                  while( true ) {
                    if (cVar27 == '\0') {
                      *(undefined1 *)(piVar22 + 3) = 1;
                      *(undefined1 *)(piVar6 + 3) = 0;
                      iVar17 = piVar22[2];
                      piVar6 = *(int **)(iVar17 + 4);
                      iVar2 = *piVar6;
                      *(int *)(iVar17 + 4) = iVar2;
                      if (iVar2 != 0) {
                        *(int *)(iVar2 + 8) = iVar17;
                      }
                      piVar19 = *(int **)(iVar17 + 8);
                      piVar6[2] = (int)piVar19;
                      iVar2 = *piVar19;
                      if (iVar17 == iVar2) {
                        *piVar19 = (int)piVar6;
                      }
                      if (iVar17 != iVar2) {
                        piVar19[1] = (int)piVar6;
                      }
                      *piVar6 = iVar17;
                      *(int **)(iVar17 + 8) = piVar6;
                      if ((int *)*piVar22 == piVar9) {
                        piVar9 = piVar22;
                      }
                      piVar22 = (int *)((int *)*piVar22)[1];
                    }
                    iVar2 = *piVar22;
                    if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) break;
                    iVar17 = piVar22[1];
                    if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
LAB_0c5a97aa:
                      piVar6 = piVar22;
                      if (*(char *)(iVar17 + 0xc) != '\0') goto LAB_0c5a9754;
                      goto LAB_0c5a977a;
                    }
                    piVar6 = (int *)piVar22[2];
                    *(undefined1 *)(piVar22 + 3) = 0;
                    if ((piVar6 == piVar9) || ((char)piVar6[3] == '\0')) {
LAB_0c5a965c:
                      *(undefined1 *)(piVar6 + 3) = 1;
                      goto LAB_0c5a8fd0;
                    }
                    while( true ) {
                      piVar22 = *(int **)piVar6[2];
                      if (piVar6 != piVar22) goto LAB_0c5a9570;
                      piVar22 = (int *)((undefined4 *)piVar6[2])[1];
                      piVar6 = (int *)piVar22[2];
                      cVar27 = (char)piVar22[3];
                      if (piVar22 != (int *)*piVar6) break;
LAB_0c5a95f6:
                      if (cVar27 == '\0') {
                        *(undefined1 *)(piVar22 + 3) = 1;
                        *(undefined1 *)(piVar6 + 3) = 0;
                        piVar6 = (int *)piVar22[2];
                        iVar17 = *piVar6;
                        iVar2 = *(int *)(iVar17 + 4);
                        *piVar6 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar6;
                        }
                        piVar28 = (int *)piVar6[2];
                        *(int **)(iVar17 + 8) = piVar28;
                        piVar19 = (int *)*piVar28;
                        if (piVar6 == piVar19) {
                          *piVar28 = iVar17;
                        }
                        if (piVar6 != piVar19) {
                          piVar28[1] = iVar17;
                        }
                        *(int **)(iVar17 + 4) = piVar6;
                        piVar6[2] = iVar17;
                        if (piVar9 == (int *)piVar22[1]) {
                          piVar9 = piVar22;
                        }
                        piVar22 = *(int **)piVar22[1];
                      }
                      iVar2 = *piVar22;
                      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c5a97d6:
                        *(undefined1 *)(piVar22 + 3) = *(undefined1 *)(piVar22[2] + 0xc);
                        *(undefined1 *)(piVar22[2] + 0xc) = 1;
                        *(undefined1 *)(*piVar22 + 0xc) = 1;
                        piVar6 = (int *)piVar22[2];
                        iVar17 = *piVar6;
                        iVar2 = *(int *)(iVar17 + 4);
                        *piVar6 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar6;
                        }
                        piVar28 = (int *)piVar6[2];
                        *(int **)(iVar17 + 8) = piVar28;
                        piVar19 = (int *)*piVar28;
                        if (piVar6 == piVar19) {
                          *piVar28 = iVar17;
                        }
                        if (piVar6 != piVar19) {
                          piVar28[1] = iVar17;
                        }
                        *(int **)(iVar17 + 4) = piVar6;
                        piVar6[2] = iVar17;
                        goto LAB_0c5a8fd0;
                      }
                      iVar17 = piVar22[1];
                      if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
                        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
                          *(undefined1 *)(iVar17 + 0xc) = 1;
                          *(undefined1 *)(piVar22 + 3) = 0;
                          piVar6 = (int *)piVar22[1];
                          iVar2 = *piVar6;
                          piVar22[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar22;
                          }
                          puVar3 = (undefined4 *)piVar22[2];
                          piVar6[2] = (int)puVar3;
                          piVar19 = (int *)*puVar3;
                          if (piVar22 == piVar19) {
                            *puVar3 = piVar6;
                          }
                          if (piVar22 != piVar19) {
                            puVar3[1] = piVar6;
                          }
                          *piVar6 = (int)piVar22;
                          piVar22[2] = (int)piVar6;
                          piVar22 = piVar6;
                        }
                        goto LAB_0c5a97d6;
                      }
                      piVar6 = (int *)piVar22[2];
                      *(undefined1 *)(piVar22 + 3) = 0;
                      if (((char)piVar6[3] == '\0') || (piVar6 == piVar9)) goto LAB_0c5a965c;
                    }
                  }
                  iVar17 = piVar22[1];
                  if (iVar17 != 0) goto LAB_0c5a97aa;
LAB_0c5a9754:
                  *(undefined1 *)(iVar2 + 0xc) = 1;
                  *(undefined1 *)(piVar22 + 3) = 0;
                  piVar6 = (int *)*piVar22;
                  iVar2 = piVar6[1];
                  *piVar22 = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar22;
                  }
                  puVar3 = (undefined4 *)piVar22[2];
                  piVar6[2] = (int)puVar3;
                  piVar19 = (int *)*puVar3;
                  if (piVar22 == piVar19) {
                    *puVar3 = piVar6;
                  }
                  if (piVar22 != piVar19) {
                    puVar3[1] = piVar6;
                  }
                  piVar6[1] = (int)piVar22;
                  piVar22[2] = (int)piVar6;
LAB_0c5a977a:
                  *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
                  *(undefined1 *)(piVar6[2] + 0xc) = 1;
                  *(undefined1 *)(piVar6[1] + 0xc) = 1;
                  iVar17 = piVar6[2];
                  piVar6 = *(int **)(iVar17 + 4);
                  iVar2 = *piVar6;
                  *(int *)(iVar17 + 4) = iVar2;
                  if (iVar2 != 0) {
                    *(int *)(iVar2 + 8) = iVar17;
                  }
                  piVar19 = *(int **)(iVar17 + 8);
                  piVar6[2] = (int)piVar19;
                  iVar2 = *piVar19;
                  if (iVar17 == iVar2) {
                    *piVar19 = (int)piVar6;
                  }
                  if (iVar17 != iVar2) {
                    piVar19[1] = (int)piVar6;
                  }
                  *piVar6 = iVar17;
                  *(int **)(iVar17 + 8) = piVar6;
                }
                else {
                  *(undefined1 *)(piVar28 + 3) = 1;
                }
              }
            }
LAB_0c5a8fd0:
            FUN_0c9c1eac(piVar18,0x18);
          }
        }
      }
      puVar24 = puVar24 + 1;
    } while (puVar24 != &uStack_50);
    cVar27 = '\0';
    piVar12 = *(int **)(param_1 + 0x58);
    do {
      piVar6 = piVar12;
      if (piVar6 == *(int **)(param_1 + 0x5c)) goto LAB_0c5a8e48;
      piVar12 = piVar6 + 1;
    } while (*piVar6 != 0x25);
    iVar2 = (int)*(int **)(param_1 + 0x5c) - (int)piVar12;
    if (iVar2 != 0) {
      piVar6 = (int *)func_0x0c595c58(piVar6,piVar12,iVar2);
    }
    *(int *)(param_1 + 0x5c) = (int)piVar6 + iVar2;
    goto LAB_0c5a8e48;
  }
  piVar12 = (int *)(param_1 + 0x68);
  piVar19 = (int *)*piVar12;
  piVar6 = piVar12;
  if (piVar19 == (int *)0x0) {
LAB_0c5a8ec0:
    puVar7 = (undefined4 *)FUN_0c9c1e5c(0x24);
    if (puVar7 == (undefined4 *)0x0) {
      pcVar14 = *(code **)(iRam00000000 + 0x34);
    }
    else {
      FUN_0c5acb4c(puVar7,param_1);
      *(undefined1 *)(puVar7 + 8) = 0;
      *puVar7 = 0x2cdbe538;
      pcVar14 = (code *)&UNK_0c5aa9d5;
    }
    puVar3 = (undefined4 *)(*pcVar14)(puVar7);
    puVar21 = (undefined4 *)FUN_0c9c1e5c(0x10);
    puStack_68 = puVar21 + 4;
    if (puVar21 != (undefined4 *)0x0) {
      uVar8 = puVar3[1];
      uVar10 = puVar3[2];
      uVar13 = puVar3[3];
      *puVar21 = *puVar3;
      puVar21[1] = uVar8;
      puVar21[2] = uVar10;
      puVar21[3] = uVar13;
    }
    piVar19 = *(int **)(param_1 + 0x68);
    piVar18 = piVar12;
    piVar6 = piVar12;
    if (piVar19 != (int *)0x0) {
      uVar5 = piVar19[4];
      do {
        piVar18 = piVar19;
        if (uVar5 < 0x2cd80e59) {
          if (0x2cd80e57 < uVar5) {
            if (*piVar6 != 0) {
              piVar19 = (int *)(*piVar6 + 0x10);
              goto LAB_0c5a9458;
            }
            break;
          }
          piVar28 = (int *)piVar19[1];
          piVar6 = piVar19 + 1;
        }
        else {
          piVar28 = (int *)*piVar19;
          piVar6 = piVar19;
        }
        if (piVar28 == (int *)0x0) break;
        uVar5 = piVar28[4];
        piVar19 = piVar28;
      } while( true );
    }
    piVar28 = (int *)FUN_0c9c1e5c(0x18);
    piVar19 = piVar28 + 4;
    if (piVar19 != (int *)0x0) {
      piVar28[4] = 0x2cd80e58;
      piVar28[5] = 0;
    }
    piVar28[2] = (int)piVar18;
    *piVar28 = 0;
    piVar28[1] = 0;
    *piVar6 = (int)piVar28;
    iVar2 = **(int **)(param_1 + 100);
    if (iVar2 != 0) {
      *(int *)(param_1 + 100) = iVar2;
      piVar28 = (int *)*piVar6;
    }
    piVar6 = *(int **)(param_1 + 0x68);
    bVar30 = piVar6 == piVar28;
    if (bVar30) {
      iVar2 = 1;
    }
    uVar11 = (undefined1)iVar2;
    if (!bVar30) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar28 + 3) = uVar11;
    if (!bVar30) {
      do {
        piVar18 = (int *)piVar28[2];
        if ((char)piVar18[3] != '\0') break;
        piVar9 = (int *)piVar18[2];
        piVar22 = (int *)*piVar9;
        if (piVar18 == piVar22) {
          piVar22 = (int *)piVar9[1];
          if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
            if ((int *)*piVar18 != piVar28) {
              piVar6 = (int *)piVar18[1];
              iVar2 = *piVar6;
              piVar18[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
                piVar9 = (int *)piVar18[2];
              }
              piVar6[2] = (int)piVar9;
              piVar28 = (int *)*piVar9;
              if (piVar18 == piVar28) {
                *piVar9 = (int)piVar6;
              }
              if (piVar18 != piVar28) {
                piVar9[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar18;
              piVar18[2] = (int)piVar6;
              piVar9 = (int *)piVar6[2];
              piVar18 = piVar6;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar17 = *piVar9;
            iVar2 = *(int *)(iVar17 + 4);
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
            }
            piVar18 = (int *)piVar9[2];
            *(int **)(iVar17 + 8) = piVar18;
            piVar6 = (int *)*piVar18;
            if (piVar6 == piVar9) {
              *piVar18 = iVar17;
            }
            if (piVar6 != piVar9) {
              piVar18[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar9;
            piVar9[2] = iVar17;
            break;
          }
        }
        else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if ((int *)*piVar18 == piVar28) {
            iVar2 = piVar28[1];
            *piVar18 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
              piVar9 = (int *)piVar18[2];
            }
            piVar28[2] = (int)piVar9;
            piVar6 = (int *)*piVar9;
            if (piVar18 == piVar6) {
              *piVar9 = (int)piVar28;
            }
            if (piVar18 != piVar6) {
              piVar9[1] = (int)piVar28;
            }
            piVar28[1] = (int)piVar18;
            piVar18[2] = (int)piVar28;
            piVar9 = (int *)piVar28[2];
            piVar18 = piVar28;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar9 + 3) = 0;
          piVar6 = (int *)piVar9[1];
          iVar2 = *piVar6;
          piVar9[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          puVar3 = (undefined4 *)piVar9[2];
          piVar6[2] = (int)puVar3;
          piVar18 = (int *)*puVar3;
          if (piVar18 == piVar9) {
            *puVar3 = piVar6;
          }
          if (piVar18 != piVar9) {
            puVar3[1] = piVar6;
          }
          *piVar6 = (int)piVar9;
          piVar9[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar6 == piVar9;
        *(undefined1 *)(piVar22 + 3) = 1;
        piVar28 = piVar9;
      } while (piVar6 != piVar9);
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
LAB_0c5a9458:
    piVar19[1] = (int)puVar7;
    puVar7 = *(undefined4 **)(param_1 + 0x5c);
    puVar3 = *(undefined4 **)(param_1 + 0x60);
    if (puVar7 < puVar3) goto LAB_0c5a90f4;
LAB_0c5a902c:
    puVar26 = *(undefined4 **)(param_1 + 0x58);
    iVar2 = (int)puVar7 - (int)puVar26;
    uVar5 = (iVar2 >> 2) + 1;
    if (0x3fffffff < uVar5) {
LAB_0c5a9874:
      uVar31 = FUN_0ca47fd4();
      piVar12 = (int *)((ulonglong)uVar31 >> 0x20);
      if (*piVar12 != piVar12[1]) {
        FUN_0ca4ef40(3,0,0x2cc37a1c,0x2cc37010,piVar12[1] - *piVar12 >> 4);
        return;
      }
      piVar6 = *(int **)((int)uVar31 + 100);
      do {
        if ((int *)((int)uVar31 + 0x68) == piVar6) {
          return;
        }
        if ((int *)piVar6[5] == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc37a38,0x2cc37010,*(undefined4 *)piVar6[4]);
        }
        else {
          puVar7 = (undefined4 *)(**(code **)(*(int *)piVar6[5] + 0x34))();
          puVar21 = (undefined4 *)piVar12[1];
          puVar3 = (undefined4 *)piVar12[2];
          if (puVar21 < puVar3) {
            if (puVar21 != (undefined4 *)0x0) {
              uVar8 = puVar7[1];
              uVar10 = puVar7[2];
              uVar13 = puVar7[3];
              *puVar21 = *puVar7;
              puVar21[1] = uVar8;
              puVar21[2] = uVar10;
              puVar21[3] = uVar13;
            }
            piVar12[1] = (int)(puVar21 + 4);
          }
          else {
            puVar26 = (undefined4 *)*piVar12;
            iVar2 = (int)puVar21 - (int)puVar26;
            uVar5 = (iVar2 >> 4) + 1;
            if (0xfffffff < uVar5) {
              FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar16 = (int)puVar3 - (int)puVar26 >> 4;
            if ((uint)((int)puVar3 - (int)puVar26) < 0x7fffffe1) {
              if (uVar16 * 2 < uVar5) {
                iStack_b0 = iVar2 + 0x10;
                goto LAB_0c5a9924;
              }
              if ((uVar16 & 0x7fffffff) != 0) {
                iStack_b0 = uVar16 << 5;
                goto LAB_0c5a9924;
              }
              iVar17 = 0;
              iStack_b0 = 0;
            }
            else {
              iStack_b0 = -0x10;
LAB_0c5a9924:
              iVar17 = FUN_0c9c1e5c(iStack_b0);
              puVar26 = (undefined4 *)*piVar12;
              puVar21 = (undefined4 *)piVar12[1];
              iStack_b0 = iVar17 + iStack_b0;
              puVar3 = (undefined4 *)piVar12[2];
            }
            puVar25 = (undefined4 *)(iVar17 + iVar2);
            if (puVar25 != (undefined4 *)0x0) {
              uVar8 = puVar7[1];
              uVar10 = puVar7[2];
              uVar13 = puVar7[3];
              *puVar25 = *puVar7;
              puVar25[1] = uVar8;
              puVar25[2] = uVar10;
              puVar25[3] = uVar13;
            }
            puVar7 = puVar25 + 4;
            if (puVar21 != puVar26) {
              puVar23 = puVar25;
              puVar29 = puVar21;
              do {
                puVar20 = puVar23 + -4;
                uVar8 = puVar29[-3];
                uVar10 = puVar29[-2];
                uVar13 = puVar29[-1];
                *puVar20 = puVar29[-4];
                puVar23[-3] = uVar8;
                puVar23[-2] = uVar10;
                puVar23[-1] = uVar13;
                puVar23 = puVar20;
                puVar29 = puVar29 + -4;
              } while ((undefined4 *)(((int)puVar25 - (int)puVar21) + (int)puVar26) != puVar20);
              puVar25 = (undefined4 *)
                        ((int)puVar25 + ~((int)puVar21 + (-0x10 - (int)puVar26) & 0xfffffff0U ^ 0xf)
                        );
            }
            *piVar12 = (int)puVar25;
            piVar12[1] = (int)puVar7;
            piVar12[2] = iStack_b0;
            if (puVar26 != (undefined4 *)0x0) {
              FUN_0c9c1eac(puVar26,(int)puVar3 - (int)puVar26);
            }
          }
        }
        piVar19 = (int *)piVar6[1];
        if ((int *)piVar6[1] == (int *)0x0) {
          do {
            piVar19 = (int *)piVar6[2];
            bVar30 = piVar6 == (int *)*piVar19;
            piVar6 = piVar19;
            if (bVar30) break;
            piVar6 = (int *)piVar19[2];
          } while (piVar19 != (int *)*piVar6);
        }
        else {
          do {
            piVar6 = piVar19;
            piVar19 = (int *)*piVar6;
          } while (piVar19 != (int *)0x0);
        }
      } while( true );
    }
    uVar16 = (int)puVar3 - (int)puVar26 >> 2;
    if ((uint)((int)puVar3 - (int)puVar26) < 0x7ffffff9) {
      if (uVar16 * 2 < uVar5) {
        iVar17 = iVar2 + 4;
        goto LAB_0c5a905e;
      }
      if ((uVar16 & 0x7fffffff) != 0) {
        iVar17 = uVar16 << 3;
        goto LAB_0c5a905e;
      }
      iVar17 = 0;
      iVar4 = 0;
    }
    else {
      iVar17 = -4;
LAB_0c5a905e:
      iVar4 = FUN_0c9c1e5c(iVar17);
      puVar26 = *(undefined4 **)(param_1 + 0x58);
      puVar7 = *(undefined4 **)(param_1 + 0x5c);
      puVar3 = *(undefined4 **)(param_1 + 0x60);
      iVar17 = iVar4 + iVar17;
    }
    puVar25 = (undefined4 *)(iVar4 + iVar2);
    if (puVar25 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar4 + iVar2) = 0x25;
    }
    puVar20 = puVar25 + 1;
    puVar23 = puVar7;
    puVar29 = puVar25;
    if (puVar7 != puVar26) {
      do {
        puVar15 = puVar23;
        puVar23 = puVar15 + -1;
        puVar29[-1] = *puVar23;
        puVar29 = puVar29 + -1;
      } while (puVar26 != puVar23);
      puVar25 = (undefined4 *)((int)puVar25 + ~((int)puVar7 - (int)puVar15 & 0xfffffffcU ^ 3));
    }
    *(undefined4 **)(param_1 + 0x58) = puVar25;
    *(undefined4 **)(param_1 + 0x5c) = puVar20;
    *(int *)(param_1 + 0x60) = iVar17;
    if (puVar26 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar26,(int)puVar3 - (int)puVar26);
    }
  }
  else {
    do {
      if ((uint)piVar19[4] < 0x2cd80e58) {
        piVar18 = (int *)piVar19[1];
      }
      else {
        piVar18 = (int *)*piVar19;
        piVar6 = piVar19;
      }
      piVar19 = piVar18;
    } while (piVar18 != (int *)0x0);
    if (((piVar12 == piVar6) || (0x2cd80e58 < (uint)piVar6[4])) || ((int *)piVar6[5] == (int *)0x0))
    goto LAB_0c5a8ec0;
    puVar7 = (undefined4 *)(**(code **)(*(int *)piVar6[5] + 0x34))();
    puVar21 = (undefined4 *)FUN_0c9c1e5c(0x10);
    puStack_68 = puVar21 + 4;
    if (puVar21 != (undefined4 *)0x0) {
      uVar8 = puVar7[1];
      uVar10 = puVar7[2];
      uVar13 = puVar7[3];
      *puVar21 = *puVar7;
      puVar21[1] = uVar8;
      puVar21[2] = uVar10;
      puVar21[3] = uVar13;
    }
    puVar7 = *(undefined4 **)(param_1 + 0x5c);
    puVar3 = *(undefined4 **)(param_1 + 0x60);
    if (puVar3 <= puVar7) goto LAB_0c5a902c;
LAB_0c5a90f4:
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0x25;
    }
    *(undefined4 **)(param_1 + 0x5c) = puVar7 + 1;
  }
  piVar19 = *(int **)(param_1 + 0x68);
  piVar6 = piVar12;
  if (piVar19 != (int *)0x0) {
    do {
      if ((uint)piVar19[4] < 0x2cdbc21c) {
        piVar18 = (int *)piVar19[1];
      }
      else {
        piVar18 = (int *)*piVar19;
        piVar6 = piVar19;
      }
      piVar19 = piVar18;
    } while (piVar18 != (int *)0x0);
    if (((piVar12 != piVar6) && ((uint)piVar6[4] < 0x2cdbc21d)) && ((int *)piVar6[5] != (int *)0x0))
    {
      puVar7 = (undefined4 *)(**(code **)(*(int *)piVar6[5] + 0x34))();
      iVar2 = FUN_0c9c1e5c(0x20);
      puStack_64 = (undefined4 *)(iVar2 + 0x10);
      uVar8 = puVar7[1];
      uVar10 = puVar7[2];
      uVar13 = puVar7[3];
      *puStack_64 = *puVar7;
      *(undefined4 *)(iVar2 + 0x14) = uVar8;
      *(undefined4 *)(iVar2 + 0x18) = uVar10;
      *(undefined4 *)(iVar2 + 0x1c) = uVar13;
      if (puStack_68 != puVar21) {
        func_0x0c595e30(((int)puVar21 - (int)puStack_68) + (int)puStack_64,puVar21,
                        (int)puStack_68 - (int)puVar21);
        puStack_64 = (undefined4 *)
                     ((int)puStack_64 +
                     ~(((int)puStack_68 - (int)puVar21) - 0x10U & 0xfffffff0 ^ 0xf));
      }
      puVar7 = (undefined4 *)(iVar2 + 0x20);
      FUN_0c9c1eac(puVar21,0x10);
      puStack_68 = puVar7;
      goto LAB_0c5a8e48;
    }
  }
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    pcVar14 = *(code **)(iRam00000000 + 0x34);
  }
  else {
    FUN_0c5acb4c(puVar3,param_1);
    *puVar3 = 0x2cdbe57c;
    pcVar14 = (code *)&UNK_0c5aa9e9;
  }
  puVar26 = (undefined4 *)(*pcVar14)(puVar3);
  iVar2 = FUN_0c9c1e5c(0x20);
  puStack_64 = (undefined4 *)(iVar2 + 0x10);
  puVar7 = (undefined4 *)(iVar2 + 0x20);
  uVar8 = puVar26[1];
  uVar10 = puVar26[2];
  uVar13 = puVar26[3];
  *puStack_64 = *puVar26;
  *(undefined4 *)(iVar2 + 0x14) = uVar8;
  *(undefined4 *)(iVar2 + 0x18) = uVar10;
  *(undefined4 *)(iVar2 + 0x1c) = uVar13;
  if (puStack_68 != puVar21) {
    func_0x0c595e30(((int)puVar21 - (int)puStack_68) + (int)puStack_64,puVar21,
                    (int)puStack_68 - (int)puVar21);
    puStack_64 = (undefined4 *)
                 ((int)puStack_64 + ~(((int)puStack_68 - (int)puVar21) - 0x10U & 0xfffffff0 ^ 0xf));
  }
  FUN_0c9c1eac(puVar21,0x10);
  piVar19 = *(int **)(param_1 + 0x68);
  piVar6 = piVar12;
  if (piVar19 != (int *)0x0) {
    while( true ) {
      uVar5 = piVar19[4];
      piVar6 = piVar12;
      while (piVar12 = piVar19, 0x2cdbc21c < uVar5) {
        piVar19 = (int *)*piVar12;
        piVar6 = piVar12;
        if (piVar19 == (int *)0x0) goto LAB_0c5a946a;
        uVar5 = piVar19[4];
      }
      if (0x2cdbc21b < uVar5) {
        if (*piVar6 == 0) goto LAB_0c5a946a;
        piVar19 = (int *)(*piVar6 + 0x10);
        goto LAB_0c5a955c;
      }
      piVar19 = (int *)piVar12[1];
      if (piVar19 == (int *)0x0) break;
      piVar12 = piVar12 + 1;
    }
    piVar6 = piVar12 + 1;
  }
LAB_0c5a946a:
  piVar18 = (int *)FUN_0c9c1e5c(0x18);
  piVar19 = piVar18 + 4;
  if (piVar19 != (int *)0x0) {
    piVar18[4] = 0x2cdbc21c;
    piVar18[5] = 0;
  }
  piVar18[2] = (int)piVar12;
  *piVar18 = 0;
  piVar18[1] = 0;
  *piVar6 = (int)piVar18;
  iVar2 = **(int **)(param_1 + 100);
  if (iVar2 != 0) {
    *(int *)(param_1 + 100) = iVar2;
    piVar18 = (int *)*piVar6;
  }
  piVar12 = *(int **)(param_1 + 0x68);
  bVar30 = piVar12 == piVar18;
  if (bVar30) {
    iVar2 = 1;
  }
  uVar11 = (undefined1)iVar2;
  if (!bVar30) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar11;
  if (!bVar30) {
    do {
      piVar6 = (int *)piVar18[2];
      if ((char)piVar6[3] != '\0') break;
      piVar22 = (int *)piVar6[2];
      piVar28 = (int *)*piVar22;
      if (piVar6 == piVar28) {
        piVar28 = (int *)piVar22[1];
        if ((piVar28 == (int *)0x0) || ((char)piVar28[3] != '\0')) {
          if ((int *)*piVar6 != piVar18) {
            piVar12 = (int *)piVar6[1];
            iVar2 = *piVar12;
            piVar6[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar6;
              piVar22 = (int *)piVar6[2];
            }
            piVar12[2] = (int)piVar22;
            piVar18 = (int *)*piVar22;
            if (piVar6 == piVar18) {
              *piVar22 = (int)piVar12;
            }
            if (piVar6 != piVar18) {
              piVar22[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar6;
            piVar6[2] = (int)piVar12;
            piVar22 = (int *)piVar12[2];
            piVar6 = piVar12;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar17 = *piVar22;
          iVar2 = *(int *)(iVar17 + 4);
          *piVar22 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar22;
          }
          piVar12 = (int *)piVar22[2];
          *(int **)(iVar17 + 8) = piVar12;
          piVar6 = (int *)*piVar12;
          if (piVar6 == piVar22) {
            *piVar12 = iVar17;
          }
          if (piVar6 != piVar22) {
            piVar12[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar22;
          piVar22[2] = iVar17;
          break;
        }
      }
      else if ((piVar28 == (int *)0x0) || ((char)piVar28[3] != '\0')) {
        if ((int *)*piVar6 == piVar18) {
          iVar2 = piVar18[1];
          *piVar6 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar6;
            piVar22 = (int *)piVar6[2];
          }
          piVar18[2] = (int)piVar22;
          piVar12 = (int *)*piVar22;
          if (piVar6 == piVar12) {
            *piVar22 = (int)piVar18;
          }
          if (piVar6 != piVar12) {
            piVar22[1] = (int)piVar18;
          }
          piVar18[1] = (int)piVar6;
          piVar6[2] = (int)piVar18;
          piVar22 = (int *)piVar18[2];
          piVar6 = piVar18;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(piVar22 + 3) = 0;
        piVar12 = (int *)piVar22[1];
        iVar2 = *piVar12;
        piVar22[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar22;
        }
        puVar21 = (undefined4 *)piVar22[2];
        piVar12[2] = (int)puVar21;
        piVar6 = (int *)*puVar21;
        if (piVar6 == piVar22) {
          *puVar21 = piVar12;
        }
        if (piVar6 != piVar22) {
          puVar21[1] = piVar12;
        }
        *piVar12 = (int)piVar22;
        piVar22[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar22 + 3) = piVar12 == piVar22;
      *(undefined1 *)(piVar28 + 3) = 1;
      piVar18 = piVar22;
    } while (piVar12 != piVar22);
  }
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
LAB_0c5a955c:
  piVar19[1] = (int)puVar3;
  puStack_68 = puVar7;
LAB_0c5a8e48:
  if ((*param_3 != '\0') && (iVar2 = *(int *)(param_3 + 8), iVar2 != 0)) {
    *(int *)(param_3 + 0xc) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_3 + 0x10) - iVar2);
  }
  *(undefined4 **)(param_3 + 8) = puStack_64;
  *(undefined4 **)(param_3 + 0x10) = puStack_68;
  param_3[4] = cVar27;
  *(undefined4 **)(param_3 + 0xc) = puVar7;
  *(undefined4 *)(param_3 + 0x14) = uStack_34;
  param_3[0x18] = ' ';
  param_3[0x19] = '\0';
  param_3[0x1a] = '\0';
  param_3[0x1b] = '\0';
  param_3[0x1c] = '\x01';
  param_3[0x1d] = cVar1;
  *param_3 = '\x01';
  *(char *)(param_1 + 0x5f7) = cVar27;
  return;
}


