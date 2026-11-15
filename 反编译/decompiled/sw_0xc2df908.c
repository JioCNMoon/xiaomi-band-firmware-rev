/* sw @ 0xc2df908 */

void sw(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_r4;
  int *piVar8;
  int *unaff_r5;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  
  do {
    if (param_1 != 0) {
      *unaff_r10 = *unaff_r10 + -1;
      func_0x0c6888b8(param_1,0x1c);
    }
    puVar6 = *(undefined4 **)(unaff_r4 + 0x200);
    for (puVar3 = *(undefined4 **)(unaff_r4 + 0x1fc); puVar3 != puVar6; puVar3 = puVar3 + 1) {
      uVar2 = *puVar3;
      *unaff_r7 = unaff_r6;
      func_0x0c2df7b4(uVar2);
      unaff_r6 = (int *)*unaff_r7;
    }
    if ((int *)unaff_r7[10] == unaff_r8) {
      piVar8 = (int *)unaff_r7[9];
      do {
        piVar11 = piVar8;
        if (unaff_r7[8] == unaff_r7[0xb]) {
          do {
            piVar8 = unaff_r6;
            if (unaff_r11 == piVar11) {
              do {
                if (unaff_r9 == piVar8) {
                  piVar9 = (int *)unaff_r7[2];
                  piVar11 = (int *)unaff_r7[1];
                  do {
                    piVar8 = unaff_r5;
                    if (piVar9 == piVar11) {
                      do {
                        if ((int *)unaff_r7[7] == piVar8) {
                          piVar9 = (int *)unaff_r7[4];
                          piVar11 = (int *)unaff_r7[3];
                          do {
                            if (piVar9 == piVar11) {
                              piVar10 = (int *)unaff_r7[6];
                              piVar8 = (int *)unaff_r7[5];
                              do {
                                if (piVar10 == piVar8) {
                                  return;
                                }
                                piVar4 = piVar8 + 1;
                                iVar7 = *piVar8;
                                iVar1 = *(int *)(iVar7 + 0x208);
                                if (iVar1 != 0) {
                                  *unaff_r10 = *unaff_r10 + -1;
                                  func_0x0c6888b8(iVar1,0x1c);
                                }
                                piVar11 = *(int **)(iVar7 + 0x1fc);
                                piVar9 = *(int **)(iVar7 + 0x200);
                                piVar8 = piVar4;
                              } while (piVar11 == piVar9);
                              unaff_r7[5] = piVar4;
                              unaff_r7[6] = piVar10;
                            }
                            piVar10 = piVar11 + 1;
                            iVar7 = *piVar11;
                            iVar1 = *(int *)(iVar7 + 0x208);
                            if (iVar1 != 0) {
                              *unaff_r10 = *unaff_r10 + -1;
                              func_0x0c6888b8(iVar1,0x1c);
                            }
                            piVar8 = *(int **)(iVar7 + 0x1fc);
                            piVar4 = *(int **)(iVar7 + 0x200);
                            unaff_r7[7] = piVar4;
                            piVar11 = piVar10;
                          } while (piVar8 == piVar4);
                          unaff_r7[3] = piVar10;
                          unaff_r7[4] = piVar9;
                        }
                        unaff_r5 = piVar8 + 1;
                        iVar7 = *piVar8;
                        iVar1 = *(int *)(iVar7 + 0x208);
                        if (iVar1 != 0) {
                          *unaff_r10 = *unaff_r10 + -1;
                          func_0x0c6888b8(iVar1,0x1c);
                        }
                        piVar11 = *(int **)(iVar7 + 0x1fc);
                        piVar9 = *(int **)(iVar7 + 0x200);
                        piVar8 = unaff_r5;
                      } while (piVar11 == piVar9);
                    }
                    piVar10 = piVar11 + 1;
                    iVar7 = *piVar11;
                    iVar1 = *(int *)(iVar7 + 0x208);
                    if (iVar1 != 0) {
                      *unaff_r10 = *unaff_r10 + -1;
                      func_0x0c6888b8(iVar1,0x1c);
                    }
                    piVar8 = *(int **)(iVar7 + 0x1fc);
                    unaff_r9 = *(int **)(iVar7 + 0x200);
                    piVar11 = piVar10;
                  } while (piVar8 == unaff_r9);
                  unaff_r7[2] = piVar9;
                  unaff_r7[1] = piVar10;
                }
                unaff_r6 = piVar8 + 1;
                iVar7 = *piVar8;
                iVar1 = *(int *)(iVar7 + 0x208);
                if (iVar1 != 0) {
                  *unaff_r10 = *unaff_r10 + -1;
                  func_0x0c6888b8(iVar1,0x1c);
                }
                piVar11 = *(int **)(iVar7 + 0x1fc);
                unaff_r11 = *(int **)(iVar7 + 0x200);
                piVar8 = unaff_r6;
              } while (piVar11 == unaff_r11);
            }
            piVar8 = piVar11 + 1;
            iVar7 = *piVar11;
            iVar1 = *(int *)(iVar7 + 0x208);
            if (iVar1 != 0) {
              *unaff_r10 = *unaff_r10 + -1;
              func_0x0c6888b8(iVar1,0x1c);
            }
            iVar5 = *(int *)(iVar7 + 0x1fc);
            iVar1 = *(int *)(iVar7 + 0x200);
            unaff_r7[8] = iVar1;
            piVar11 = piVar8;
          } while (iVar5 == iVar1);
          unaff_r7[0xb] = iVar5;
        }
        iVar7 = *(int *)unaff_r7[0xb];
        iVar1 = *(int *)(iVar7 + 0x208);
        unaff_r7[0xb] = (int *)unaff_r7[0xb] + 1;
        if (iVar1 != 0) {
          *unaff_r10 = *unaff_r10 + -1;
          func_0x0c6888b8(iVar1,0x1c);
        }
        unaff_r8 = *(int **)(iVar7 + 0x1fc);
        piVar11 = *(int **)(iVar7 + 0x200);
        unaff_r7[10] = piVar11;
      } while (unaff_r8 == piVar11);
      unaff_r7[9] = piVar8;
    }
    unaff_r4 = *unaff_r8;
    param_1 = *(int *)(unaff_r4 + 0x208);
    unaff_r8 = unaff_r8 + 1;
  } while( true );
}

