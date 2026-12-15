// FUN_0c3c3fdc @ 0xc3c3fdc  (thumb)

void FUN_0c3c3fdc(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  char cVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  int in_stack_00000000;
  int *piStack_2c;
  
  FUN_0c3a0924();
  iVar1 = FUN_0c3a094c();
  if (iVar1 == 0) {
    FUN_0c3c2048(3,0x2cc11974,0x2cc11954,0x3ee,0x2cc1128c,0x2cc11954);
  }
  else {
    puVar16 = (undefined4 *)(iVar1 + 0x28);
LAB_0c3c4008:
    do {
      puVar16 = puVar16 + 1;
      puVar15 = (undefined4 *)*puVar16;
      if ((puVar15 != (undefined4 *)0x0) && (puVar15[2] != 0)) {
        piVar4 = (int *)puVar15[1];
        piVar10 = puVar15 + 1;
LAB_0c3c4018:
        if (piVar4 != (int *)0x0) {
          while (piVar5 = piVar4, in_stack_00000000 < piVar5[4]) {
            piVar4 = (int *)*piVar5;
            piVar10 = piVar5;
            if ((int *)*piVar5 == (int *)0x0) goto LAB_0c3c4028;
          }
          if (piVar5[4] < in_stack_00000000) goto code_r0x0c3c4038;
          piVar7 = (int *)*piVar5;
          piVar4 = piVar5;
          while (piVar9 = piVar7, piVar9 != (int *)0x0) {
            if (piVar9[4] < in_stack_00000000) {
              piVar7 = (int *)piVar9[1];
            }
            else {
              piVar7 = (int *)*piVar9;
              piVar4 = piVar9;
            }
          }
          while (piVar7 = piVar5 + 1, piVar9 = (int *)*piVar7, piVar5 = piVar10,
                (int *)*piVar7 != (int *)0x0) {
            while (piVar5 = piVar9, in_stack_00000000 < piVar5[4]) {
              piVar9 = (int *)*piVar5;
              piVar10 = piVar5;
              if ((int *)*piVar5 == (int *)0x0) goto LAB_0c3c4064;
            }
          }
LAB_0c3c4064:
          piVar10 = piVar4;
          if (piVar5 != piVar4) {
            do {
              iVar2 = FUN_0c283d44(piVar10[5]);
              if (iVar2 < 0) {
                FUN_0c3c2048(3,0x2cc119c4,0x2cc119b0,0x3d4,0x2cc1128c,0x2cc119b0,iVar2);
              }
              iVar2 = FUN_0c283e08(piVar10[5],0xc3c26c1);
              if (iVar2 < 0) {
                FUN_0c3c2048(3,0x2cc11a04,0x2cc119b0,0x3da,0x2cc1128c,0x2cc119b0,iVar2);
              }
              uVar11 = *(undefined4 *)(piVar10[5] + 0x7c);
              FUN_0c3a0c34(uVar11,*(undefined4 *)(piVar10[5] + 0x84));
              FUN_0c3a0c34(uVar11,*(undefined4 *)(piVar10[5] + 0x88));
              piVar7 = (int *)piVar10[1];
              if ((int *)piVar10[1] == (int *)0x0) {
                do {
                  piVar7 = (int *)piVar10[2];
                  bVar17 = piVar10 == (int *)*piVar7;
                  piVar10 = piVar7;
                  if (bVar17) break;
                  piVar10 = (int *)piVar7[2];
                } while (piVar7 != (int *)*piVar10);
              }
              else {
                do {
                  piVar10 = piVar7;
                  piVar7 = (int *)*piVar10;
                } while (piVar7 != (int *)0x0);
              }
            } while (piVar5 != piVar10);
            piVar7 = (int *)piVar4[1];
            piVar10 = piVar4;
            if ((int *)piVar4[1] == (int *)0x0) goto LAB_0c3c416a;
LAB_0c3c40c8:
            do {
              piVar9 = piVar7;
              piVar7 = (int *)*piVar9;
              piVar10 = piVar4;
            } while (piVar7 != (int *)0x0);
            do {
              piVar4 = piVar9;
              piVar7 = (int *)puVar15[1];
              if ((int *)*puVar15 == piVar10) {
                *puVar15 = piVar4;
              }
              puVar15[2] = puVar15[2] + -1;
              piVar3 = (int *)*piVar10;
              piVar9 = piVar10;
              if (piVar3 == (int *)0x0) {
LAB_0c3c40fa:
                piVar3 = (int *)piVar9[1];
                if (piVar3 != (int *)0x0) goto LAB_0c3c40fe;
              }
              else {
                piVar8 = (int *)piVar10[1];
                if ((int *)piVar10[1] != (int *)0x0) {
                  do {
                    piVar3 = (int *)*piVar8;
                    piVar9 = piVar8;
                    piVar8 = piVar3;
                  } while (piVar3 != (int *)0x0);
                  goto LAB_0c3c40fa;
                }
LAB_0c3c40fe:
                piVar3[2] = piVar9[2];
              }
              puVar12 = (undefined4 *)piVar9[2];
              if (piVar9 == (int *)*puVar12) {
                *puVar12 = piVar3;
                if (piVar9 == piVar7) {
                  piStack_2c = (int *)0x0;
                  piVar7 = piVar3;
                }
                else {
                  piStack_2c = *(int **)(piVar9[2] + 4);
                }
              }
              else {
                puVar12[1] = piVar3;
                piStack_2c = *(int **)piVar9[2];
              }
              iVar2 = piVar9[3];
              if (piVar9 == piVar10) {
LAB_0c3c4140:
                if (((char)iVar2 != '\0') && (piVar7 != (int *)0x0)) {
                  piVar9 = piVar7;
                  if (piVar3 != (int *)0x0) goto LAB_0c3c414e;
LAB_0c3c41a2:
                  puVar12 = (undefined4 *)piStack_2c[2];
                  cVar14 = (char)piStack_2c[3];
                  if (piStack_2c == (int *)*puVar12) goto LAB_0c3c4216;
                  while( true ) {
                    if (cVar14 == '\0') {
                      *(undefined1 *)(piStack_2c + 3) = 1;
                      *(undefined1 *)(puVar12 + 3) = 0;
                      iVar2 = piStack_2c[2];
                      piVar7 = *(int **)(iVar2 + 4);
                      iVar13 = *piVar7;
                      *(int *)(iVar2 + 4) = iVar13;
                      if (iVar13 != 0) {
                        *(int *)(iVar13 + 8) = iVar2;
                      }
                      piVar8 = *(int **)(iVar2 + 8);
                      piVar7[2] = (int)piVar8;
                      iVar13 = *piVar8;
                      if (iVar2 == iVar13) {
                        *piVar8 = (int)piVar7;
                      }
                      if (iVar2 != iVar13) {
                        piVar8[1] = (int)piVar7;
                      }
                      *piVar7 = iVar2;
                      *(int **)(iVar2 + 8) = piVar7;
                      if ((int *)*piStack_2c == piVar9) {
                        piVar9 = piStack_2c;
                      }
                      piStack_2c = (int *)((int *)*piStack_2c)[1];
                    }
                    iVar2 = *piStack_2c;
                    if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) break;
                    iVar13 = piStack_2c[1];
                    if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) {
LAB_0c3c435c:
                      if (*(char *)(iVar13 + 0xc) != '\0') goto LAB_0c3c42fc;
                      goto LAB_0c3c4326;
                    }
                    piVar7 = (int *)piStack_2c[2];
                    *(char *)(piStack_2c + 3) = (char)piVar3;
                    if ((piVar7 == piVar9) || ((char)piVar7[3] == '\0')) {
LAB_0c3c426a:
                      *(undefined1 *)(piVar7 + 3) = 1;
                      FUN_0c9c1eac(piVar10,0x18);
                      goto joined_r0x0c3c427a;
                    }
                    while( true ) {
                      piStack_2c = *(int **)piVar7[2];
                      if (piVar7 != piStack_2c) goto LAB_0c3c41a2;
                      piStack_2c = (int *)((undefined4 *)piVar7[2])[1];
                      puVar12 = (undefined4 *)piStack_2c[2];
                      cVar14 = (char)piStack_2c[3];
                      if (piStack_2c != (int *)*puVar12) break;
LAB_0c3c4216:
                      if (cVar14 == '\0') {
                        *(undefined1 *)(piStack_2c + 3) = 1;
                        *(undefined1 *)(puVar12 + 3) = 0;
                        piVar7 = (int *)piStack_2c[2];
                        iVar13 = *piVar7;
                        iVar2 = *(int *)(iVar13 + 4);
                        *piVar7 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar7;
                        }
                        piVar6 = (int *)piVar7[2];
                        *(int **)(iVar13 + 8) = piVar6;
                        piVar8 = (int *)*piVar6;
                        if (piVar7 == piVar8) {
                          *piVar6 = iVar13;
                        }
                        if (piVar7 != piVar8) {
                          piVar6[1] = iVar13;
                        }
                        *(int **)(iVar13 + 4) = piVar7;
                        piVar7[2] = iVar13;
                        if (piVar9 == (int *)piStack_2c[1]) {
                          piVar9 = piStack_2c;
                        }
                        piStack_2c = *(int **)piStack_2c[1];
                      }
                      iVar2 = *piStack_2c;
                      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c3c439a:
                        *(undefined1 *)(piStack_2c + 3) = *(undefined1 *)(piStack_2c[2] + 0xc);
                        *(undefined1 *)(piStack_2c[2] + 0xc) = 1;
                        *(undefined1 *)(*piStack_2c + 0xc) = 1;
                        piVar7 = (int *)piStack_2c[2];
                        iVar2 = *piVar7;
                        iVar13 = *(int *)(iVar2 + 4);
                        *piVar7 = iVar13;
                        if (iVar13 != 0) {
                          *(int **)(iVar13 + 8) = piVar7;
                        }
                        piVar3 = (int *)piVar7[2];
                        *(int **)(iVar2 + 8) = piVar3;
                        piVar9 = (int *)*piVar3;
                        if (piVar7 == piVar9) {
                          *piVar3 = iVar2;
                        }
                        if (piVar7 != piVar9) {
                          piVar3[1] = iVar2;
                        }
                        *(int **)(iVar2 + 4) = piVar7;
                        piVar7[2] = iVar2;
                        goto LAB_0c3c4154;
                      }
                      iVar13 = piStack_2c[1];
                      if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) {
                        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
                          *(undefined1 *)(iVar13 + 0xc) = 1;
                          piVar7 = (int *)piStack_2c[1];
                          *(undefined1 *)(piStack_2c + 3) = 0;
                          iVar2 = *piVar7;
                          piStack_2c[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piStack_2c;
                          }
                          puVar12 = (undefined4 *)piStack_2c[2];
                          piVar7[2] = (int)puVar12;
                          piVar9 = (int *)*puVar12;
                          if (piStack_2c == piVar9) {
                            *puVar12 = piVar7;
                          }
                          if (piStack_2c != piVar9) {
                            puVar12[1] = piVar7;
                          }
                          *piVar7 = (int)piStack_2c;
                          piStack_2c[2] = (int)piVar7;
                          piStack_2c = piVar7;
                        }
                        goto LAB_0c3c439a;
                      }
                      piVar7 = (int *)piStack_2c[2];
                      *(char *)(piStack_2c + 3) = (char)piVar3;
                      if (((char)piVar7[3] == '\0') || (piVar7 == piVar9)) goto LAB_0c3c426a;
                    }
                  }
                  iVar13 = piStack_2c[1];
                  if (iVar13 != 0) goto LAB_0c3c435c;
LAB_0c3c42fc:
                  *(undefined1 *)(iVar2 + 0xc) = 1;
                  piVar7 = (int *)*piStack_2c;
                  *(undefined1 *)(piStack_2c + 3) = 0;
                  iVar2 = piVar7[1];
                  *piStack_2c = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piStack_2c;
                  }
                  puVar12 = (undefined4 *)piStack_2c[2];
                  piVar7[2] = (int)puVar12;
                  piVar9 = (int *)*puVar12;
                  if (piStack_2c == piVar9) {
                    *puVar12 = piVar7;
                  }
                  if (piStack_2c != piVar9) {
                    puVar12[1] = piVar7;
                  }
                  piVar7[1] = (int)piStack_2c;
                  piStack_2c[2] = (int)piVar7;
                  piStack_2c = piVar7;
LAB_0c3c4326:
                  *(undefined1 *)(piStack_2c + 3) = *(undefined1 *)(piStack_2c[2] + 0xc);
                  *(undefined1 *)(piStack_2c[2] + 0xc) = 1;
                  *(undefined1 *)(piStack_2c[1] + 0xc) = 1;
                  iVar2 = piStack_2c[2];
                  piVar7 = *(int **)(iVar2 + 4);
                  iVar13 = *piVar7;
                  *(int *)(iVar2 + 4) = iVar13;
                  if (iVar13 != 0) {
                    *(int *)(iVar13 + 8) = iVar2;
                  }
                  piVar9 = *(int **)(iVar2 + 8);
                  piVar7[2] = (int)piVar9;
                  iVar13 = *piVar9;
                  if (iVar2 == iVar13) {
                    *piVar9 = (int)piVar7;
                  }
                  if (iVar2 != iVar13) {
                    piVar9[1] = (int)piVar7;
                  }
                  *piVar7 = iVar2;
                  *(int **)(iVar2 + 8) = piVar7;
                }
              }
              else {
                puVar12 = (undefined4 *)piVar10[2];
                piVar9[2] = (int)puVar12;
                piVar8 = (int *)*puVar12;
                if (piVar8 == piVar10) {
                  *puVar12 = piVar9;
                }
                if (piVar8 != piVar10) {
                  puVar12[1] = piVar9;
                }
                iVar13 = *piVar10;
                *piVar9 = iVar13;
                *(int **)(iVar13 + 8) = piVar9;
                iVar13 = piVar10[1];
                piVar9[1] = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar9;
                }
                *(char *)(piVar9 + 3) = (char)piVar10[3];
                if (piVar7 != piVar10) goto LAB_0c3c4140;
                if ((char)iVar2 != '\0') {
                  if (piVar3 == (int *)0x0) goto LAB_0c3c41a2;
LAB_0c3c414e:
                  *(undefined1 *)(piVar3 + 3) = 1;
                }
              }
LAB_0c3c4154:
              FUN_0c9c1eac(piVar10,0x18);
joined_r0x0c3c427a:
              if (piVar5 == piVar4) {
                if (puVar16 == (undefined4 *)(iVar1 + 0x54)) {
                  return;
                }
                goto LAB_0c3c4008;
              }
              piVar7 = (int *)piVar4[1];
              piVar10 = piVar4;
              if ((int *)piVar4[1] != (int *)0x0) goto LAB_0c3c40c8;
LAB_0c3c416a:
              do {
                piVar9 = (int *)piVar4[2];
                bVar17 = piVar4 != (int *)*piVar9;
                piVar4 = piVar9;
              } while (bVar17);
            } while( true );
          }
        }
      }
LAB_0c3c4028:
    } while (puVar16 != (undefined4 *)(iVar1 + 0x54));
  }
  return;
code_r0x0c3c4038:
  piVar4 = (int *)piVar5[1];
  goto LAB_0c3c4018;
}


