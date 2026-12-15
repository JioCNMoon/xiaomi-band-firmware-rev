// FUN_0c3c1d70 @ 0xc3c1d70  (thumb)

void FUN_0c3c1d70(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  char cVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  undefined4 *in_stack_00000000;
  int *piStack_2c;
  
  iVar3 = *(int *)*in_stack_00000000;
  FUN_0c3a0924();
  iVar1 = FUN_0c3a094c();
  if (iVar1 == 0) {
    FUN_0c3c2048(3,0x2cc11974,0x2cc11954,0x3ee,0x2cc1128c,0x2cc11954);
  }
  else {
    puVar17 = (undefined4 *)(iVar1 + 0x28);
LAB_0c3c4008:
    do {
      puVar17 = puVar17 + 1;
      puVar16 = (undefined4 *)*puVar17;
      if ((puVar16 != (undefined4 *)0x0) && (puVar16[2] != 0)) {
        piVar5 = (int *)puVar16[1];
        piVar11 = puVar16 + 1;
LAB_0c3c4018:
        if (piVar5 != (int *)0x0) {
          while (piVar6 = piVar5, iVar3 < piVar6[4]) {
            piVar5 = (int *)*piVar6;
            piVar11 = piVar6;
            if ((int *)*piVar6 == (int *)0x0) goto LAB_0c3c4028;
          }
          if (piVar6[4] < iVar3) goto code_r0x0c3c4038;
          piVar8 = (int *)*piVar6;
          piVar5 = piVar6;
          while (piVar10 = piVar8, piVar10 != (int *)0x0) {
            if (piVar10[4] < iVar3) {
              piVar8 = (int *)piVar10[1];
            }
            else {
              piVar8 = (int *)*piVar10;
              piVar5 = piVar10;
            }
          }
          while (piVar8 = piVar6 + 1, piVar10 = (int *)*piVar8, piVar6 = piVar11,
                (int *)*piVar8 != (int *)0x0) {
            while (piVar6 = piVar10, iVar3 < piVar6[4]) {
              piVar10 = (int *)*piVar6;
              piVar11 = piVar6;
              if ((int *)*piVar6 == (int *)0x0) goto LAB_0c3c4064;
            }
          }
LAB_0c3c4064:
          piVar11 = piVar5;
          if (piVar6 != piVar5) {
            do {
              iVar2 = FUN_0c283d44(piVar11[5]);
              if (iVar2 < 0) {
                FUN_0c3c2048(3,0x2cc119c4,0x2cc119b0,0x3d4,0x2cc1128c,0x2cc119b0,iVar2);
              }
              iVar2 = FUN_0c283e08(piVar11[5],&UNK_0c3c26c1);
              if (iVar2 < 0) {
                FUN_0c3c2048(3,0x2cc11a04,0x2cc119b0,0x3da,0x2cc1128c,0x2cc119b0,iVar2);
              }
              uVar12 = *(undefined4 *)(piVar11[5] + 0x7c);
              FUN_0c3a0c34(uVar12,*(undefined4 *)(piVar11[5] + 0x84));
              FUN_0c3a0c34(uVar12,*(undefined4 *)(piVar11[5] + 0x88));
              piVar8 = (int *)piVar11[1];
              if ((int *)piVar11[1] == (int *)0x0) {
                do {
                  piVar8 = (int *)piVar11[2];
                  bVar18 = piVar11 == (int *)*piVar8;
                  piVar11 = piVar8;
                  if (bVar18) break;
                  piVar11 = (int *)piVar8[2];
                } while (piVar8 != (int *)*piVar11);
              }
              else {
                do {
                  piVar11 = piVar8;
                  piVar8 = (int *)*piVar11;
                } while (piVar8 != (int *)0x0);
              }
            } while (piVar6 != piVar11);
            piVar8 = (int *)piVar5[1];
            piVar11 = piVar5;
            if ((int *)piVar5[1] == (int *)0x0) goto LAB_0c3c416a;
LAB_0c3c40c8:
            do {
              piVar10 = piVar8;
              piVar8 = (int *)*piVar10;
              piVar11 = piVar5;
            } while (piVar8 != (int *)0x0);
            do {
              piVar5 = piVar10;
              piVar8 = (int *)puVar16[1];
              if ((int *)*puVar16 == piVar11) {
                *puVar16 = piVar5;
              }
              puVar16[2] = puVar16[2] + -1;
              piVar4 = (int *)*piVar11;
              piVar10 = piVar11;
              if (piVar4 == (int *)0x0) {
LAB_0c3c40fa:
                piVar4 = (int *)piVar10[1];
                if (piVar4 != (int *)0x0) goto LAB_0c3c40fe;
              }
              else {
                piVar9 = (int *)piVar11[1];
                if ((int *)piVar11[1] != (int *)0x0) {
                  do {
                    piVar4 = (int *)*piVar9;
                    piVar10 = piVar9;
                    piVar9 = piVar4;
                  } while (piVar4 != (int *)0x0);
                  goto LAB_0c3c40fa;
                }
LAB_0c3c40fe:
                piVar4[2] = piVar10[2];
              }
              puVar13 = (undefined4 *)piVar10[2];
              if (piVar10 == (int *)*puVar13) {
                *puVar13 = piVar4;
                if (piVar10 == piVar8) {
                  piStack_2c = (int *)0x0;
                  piVar8 = piVar4;
                }
                else {
                  piStack_2c = *(int **)(piVar10[2] + 4);
                }
              }
              else {
                puVar13[1] = piVar4;
                piStack_2c = *(int **)piVar10[2];
              }
              iVar2 = piVar10[3];
              if (piVar10 == piVar11) {
LAB_0c3c4140:
                if (((char)iVar2 != '\0') && (piVar8 != (int *)0x0)) {
                  piVar10 = piVar8;
                  if (piVar4 != (int *)0x0) goto LAB_0c3c414e;
LAB_0c3c41a2:
                  puVar13 = (undefined4 *)piStack_2c[2];
                  cVar15 = (char)piStack_2c[3];
                  if (piStack_2c == (int *)*puVar13) goto LAB_0c3c4216;
                  while( true ) {
                    if (cVar15 == '\0') {
                      *(undefined1 *)(piStack_2c + 3) = 1;
                      *(undefined1 *)(puVar13 + 3) = 0;
                      iVar2 = piStack_2c[2];
                      piVar8 = *(int **)(iVar2 + 4);
                      iVar14 = *piVar8;
                      *(int *)(iVar2 + 4) = iVar14;
                      if (iVar14 != 0) {
                        *(int *)(iVar14 + 8) = iVar2;
                      }
                      piVar9 = *(int **)(iVar2 + 8);
                      piVar8[2] = (int)piVar9;
                      iVar14 = *piVar9;
                      if (iVar2 == iVar14) {
                        *piVar9 = (int)piVar8;
                      }
                      if (iVar2 != iVar14) {
                        piVar9[1] = (int)piVar8;
                      }
                      *piVar8 = iVar2;
                      *(int **)(iVar2 + 8) = piVar8;
                      if ((int *)*piStack_2c == piVar10) {
                        piVar10 = piStack_2c;
                      }
                      piStack_2c = (int *)((int *)*piStack_2c)[1];
                    }
                    iVar2 = *piStack_2c;
                    if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) break;
                    iVar14 = piStack_2c[1];
                    if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
LAB_0c3c435c:
                      if (*(char *)(iVar14 + 0xc) != '\0') goto LAB_0c3c42fc;
                      goto LAB_0c3c4326;
                    }
                    piVar8 = (int *)piStack_2c[2];
                    *(char *)(piStack_2c + 3) = (char)piVar4;
                    if ((piVar8 == piVar10) || ((char)piVar8[3] == '\0')) {
LAB_0c3c426a:
                      *(undefined1 *)(piVar8 + 3) = 1;
                      FUN_0c9c1eac(piVar11,0x18);
                      goto joined_r0x0c3c427a;
                    }
                    while( true ) {
                      piStack_2c = *(int **)piVar8[2];
                      if (piVar8 != piStack_2c) goto LAB_0c3c41a2;
                      piStack_2c = (int *)((undefined4 *)piVar8[2])[1];
                      puVar13 = (undefined4 *)piStack_2c[2];
                      cVar15 = (char)piStack_2c[3];
                      if (piStack_2c != (int *)*puVar13) break;
LAB_0c3c4216:
                      if (cVar15 == '\0') {
                        *(undefined1 *)(piStack_2c + 3) = 1;
                        *(undefined1 *)(puVar13 + 3) = 0;
                        piVar8 = (int *)piStack_2c[2];
                        iVar14 = *piVar8;
                        iVar2 = *(int *)(iVar14 + 4);
                        *piVar8 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar8;
                        }
                        piVar7 = (int *)piVar8[2];
                        *(int **)(iVar14 + 8) = piVar7;
                        piVar9 = (int *)*piVar7;
                        if (piVar8 == piVar9) {
                          *piVar7 = iVar14;
                        }
                        if (piVar8 != piVar9) {
                          piVar7[1] = iVar14;
                        }
                        *(int **)(iVar14 + 4) = piVar8;
                        piVar8[2] = iVar14;
                        if (piVar10 == (int *)piStack_2c[1]) {
                          piVar10 = piStack_2c;
                        }
                        piStack_2c = *(int **)piStack_2c[1];
                      }
                      iVar2 = *piStack_2c;
                      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c3c439a:
                        *(undefined1 *)(piStack_2c + 3) = *(undefined1 *)(piStack_2c[2] + 0xc);
                        *(undefined1 *)(piStack_2c[2] + 0xc) = 1;
                        *(undefined1 *)(*piStack_2c + 0xc) = 1;
                        piVar8 = (int *)piStack_2c[2];
                        iVar2 = *piVar8;
                        iVar14 = *(int *)(iVar2 + 4);
                        *piVar8 = iVar14;
                        if (iVar14 != 0) {
                          *(int **)(iVar14 + 8) = piVar8;
                        }
                        piVar4 = (int *)piVar8[2];
                        *(int **)(iVar2 + 8) = piVar4;
                        piVar10 = (int *)*piVar4;
                        if (piVar8 == piVar10) {
                          *piVar4 = iVar2;
                        }
                        if (piVar8 != piVar10) {
                          piVar4[1] = iVar2;
                        }
                        *(int **)(iVar2 + 4) = piVar8;
                        piVar8[2] = iVar2;
                        goto LAB_0c3c4154;
                      }
                      iVar14 = piStack_2c[1];
                      if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
                        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
                          *(undefined1 *)(iVar14 + 0xc) = 1;
                          piVar8 = (int *)piStack_2c[1];
                          *(undefined1 *)(piStack_2c + 3) = 0;
                          iVar2 = *piVar8;
                          piStack_2c[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piStack_2c;
                          }
                          puVar13 = (undefined4 *)piStack_2c[2];
                          piVar8[2] = (int)puVar13;
                          piVar10 = (int *)*puVar13;
                          if (piStack_2c == piVar10) {
                            *puVar13 = piVar8;
                          }
                          if (piStack_2c != piVar10) {
                            puVar13[1] = piVar8;
                          }
                          *piVar8 = (int)piStack_2c;
                          piStack_2c[2] = (int)piVar8;
                          piStack_2c = piVar8;
                        }
                        goto LAB_0c3c439a;
                      }
                      piVar8 = (int *)piStack_2c[2];
                      *(char *)(piStack_2c + 3) = (char)piVar4;
                      if (((char)piVar8[3] == '\0') || (piVar8 == piVar10)) goto LAB_0c3c426a;
                    }
                  }
                  iVar14 = piStack_2c[1];
                  if (iVar14 != 0) goto LAB_0c3c435c;
LAB_0c3c42fc:
                  *(undefined1 *)(iVar2 + 0xc) = 1;
                  piVar8 = (int *)*piStack_2c;
                  *(undefined1 *)(piStack_2c + 3) = 0;
                  iVar2 = piVar8[1];
                  *piStack_2c = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piStack_2c;
                  }
                  puVar13 = (undefined4 *)piStack_2c[2];
                  piVar8[2] = (int)puVar13;
                  piVar10 = (int *)*puVar13;
                  if (piStack_2c == piVar10) {
                    *puVar13 = piVar8;
                  }
                  if (piStack_2c != piVar10) {
                    puVar13[1] = piVar8;
                  }
                  piVar8[1] = (int)piStack_2c;
                  piStack_2c[2] = (int)piVar8;
                  piStack_2c = piVar8;
LAB_0c3c4326:
                  *(undefined1 *)(piStack_2c + 3) = *(undefined1 *)(piStack_2c[2] + 0xc);
                  *(undefined1 *)(piStack_2c[2] + 0xc) = 1;
                  *(undefined1 *)(piStack_2c[1] + 0xc) = 1;
                  iVar2 = piStack_2c[2];
                  piVar8 = *(int **)(iVar2 + 4);
                  iVar14 = *piVar8;
                  *(int *)(iVar2 + 4) = iVar14;
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 8) = iVar2;
                  }
                  piVar10 = *(int **)(iVar2 + 8);
                  piVar8[2] = (int)piVar10;
                  iVar14 = *piVar10;
                  if (iVar2 == iVar14) {
                    *piVar10 = (int)piVar8;
                  }
                  if (iVar2 != iVar14) {
                    piVar10[1] = (int)piVar8;
                  }
                  *piVar8 = iVar2;
                  *(int **)(iVar2 + 8) = piVar8;
                }
              }
              else {
                puVar13 = (undefined4 *)piVar11[2];
                piVar10[2] = (int)puVar13;
                piVar9 = (int *)*puVar13;
                if (piVar9 == piVar11) {
                  *puVar13 = piVar10;
                }
                if (piVar9 != piVar11) {
                  puVar13[1] = piVar10;
                }
                iVar14 = *piVar11;
                *piVar10 = iVar14;
                *(int **)(iVar14 + 8) = piVar10;
                iVar14 = piVar11[1];
                piVar10[1] = iVar14;
                if (iVar14 != 0) {
                  *(int **)(iVar14 + 8) = piVar10;
                }
                *(char *)(piVar10 + 3) = (char)piVar11[3];
                if (piVar8 != piVar11) goto LAB_0c3c4140;
                if ((char)iVar2 != '\0') {
                  if (piVar4 == (int *)0x0) goto LAB_0c3c41a2;
LAB_0c3c414e:
                  *(undefined1 *)(piVar4 + 3) = 1;
                }
              }
LAB_0c3c4154:
              FUN_0c9c1eac(piVar11,0x18);
joined_r0x0c3c427a:
              if (piVar6 == piVar5) {
                if (puVar17 == (undefined4 *)(iVar1 + 0x54)) {
                  return;
                }
                goto LAB_0c3c4008;
              }
              piVar8 = (int *)piVar5[1];
              piVar11 = piVar5;
              if ((int *)piVar5[1] != (int *)0x0) goto LAB_0c3c40c8;
LAB_0c3c416a:
              do {
                piVar10 = (int *)piVar5[2];
                bVar18 = piVar5 != (int *)*piVar10;
                piVar5 = piVar10;
              } while (bVar18);
            } while( true );
          }
        }
      }
LAB_0c3c4028:
    } while (puVar17 != (undefined4 *)(iVar1 + 0x54));
  }
  return;
code_r0x0c3c4038:
  piVar5 = (int *)piVar6[1];
  goto LAB_0c3c4018;
}


