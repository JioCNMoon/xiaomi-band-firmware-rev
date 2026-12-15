// FUN_0c27d8bc @ 0xc27d8bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c2790a6) */
/* WARNING: Removing unreachable block (ram,0x0c2790b2) */

void FUN_0c27d8bc(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_20;
  
  puStack_20 = (undefined4 *)param_4;
  if ((~param_3 & 1) == 0) {
    if (param_2[0x10] == -1) {
      if ((param_2[-6] & 1) == 0) {
        uVar12 = param_2[9];
        iVar2 = FUN_0c278b0c(uVar12);
        if (iVar2 + 0x18U < 2) {
          if (*(int *)(param_1 + 0x1e4) != -1) {
            FUN_0c278c40();
            *(undefined4 *)(param_1 + 0x1e4) = 0xffffffff;
            do {
              while (iVar2 = FUN_0c278b0c(uVar12), -1 < iVar2) {
                FUN_0c278c40();
              }
            } while (iVar2 == -4);
            iVar2 = FUN_0c27924c(0x2cbef188,1);
            if (-1 < iVar2) {
              *(int *)(param_1 + 0x1e4) = iVar2;
              return;
            }
          }
        }
        else if (-1 < iVar2) {
          param_2[0x10] = iVar2;
          (*(code *)param_2[0xe])(param_2 + -0x12,0);
          if (param_2[0x10] != -1) {
            puVar10 = (undefined4 *)0x0;
            uVar3 = param_2[9];
            iVar2 = uVar3 + 1;
            if (iVar2 != 0) {
              if ((int)uVar3 < 0) {
LAB_0c2790c6:
                uVar15 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,puVar10);
                puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
                iVar11 = (int)uVar15;
                uVar3 = puVar5[9];
                if (uVar3 != 0xffffffff) {
                  puStack_20 = puVar10;
                  if ((int)uVar3 < 0) {
LAB_0c279196:
                    uVar15 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,0);
                    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
                    iVar2 = (int)uVar15;
                    iVar14 = iVar11 + 4;
                    if (iVar14 != *(int *)(iVar11 + 4)) {
                      return;
                    }
                    *(int *)(iVar11 + 4) = iVar2 + 0x28;
                    piVar1 = *(int **)(iVar2 + 0x2c);
                    *(int **)(iVar11 + 8) = piVar1;
                    *piVar1 = iVar14;
                    *(int *)(iVar2 + 0x2c) = iVar14;
                    return;
                  }
                  if (uVar3 < *(uint *)(iVar11 + 0x3c)) {
                    uVar3 = puVar5[7];
                    puVar6 = (undefined4 *)puVar5[3];
                    puVar5[7] = uVar3 & 0xffffffe8;
                    if ((uVar3 & 0xffffffe8) == 0) {
                      *(undefined4 **)puVar5[4] = puVar6;
                      puVar6[1] = puVar5[4];
                      puVar5[3] = puVar5 + 3;
                      puVar5[4] = puVar5 + 3;
                      puVar5[8] = 0;
                      iVar7 = puVar5[9];
                      iVar14 = *(int *)(iVar11 + 0x38);
                      iVar4 = iVar7 << 3;
                      puVar6 = *(undefined4 **)(iVar14 + iVar7 * 8);
                      puVar8 = (undefined4 *)*puVar6;
                      if ((undefined4 *)(iVar14 + iVar7 * 8) != puVar6) {
                        while( true ) {
                          if (puVar5 == puVar6 + -5) {
                            *(undefined4 **)puVar6[1] = puVar8;
                            puVar8[1] = puVar6[1];
                            if (*(int *)(iVar11 + 0x40) == 0) {
                              FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                              goto LAB_0c279196;
                            }
                            *(int *)(iVar11 + 0x40) = *(int *)(iVar11 + 0x40) + -1;
                            iVar14 = *(int *)(iVar11 + 0x38);
                            iVar4 = puVar5[9] * 8;
                            puVar6 = (undefined4 *)(iVar14 + iVar4);
                          }
                          else {
                            puVar6 = (undefined4 *)(iVar14 + iVar4);
                          }
                          if (puVar8 == puVar6) break;
                          puVar6 = puVar8;
                          puVar8 = (undefined4 *)*puVar8;
                        }
                      }
                    }
                    else if (puVar6 == puVar5 + 3) {
                      puVar5[3] = iVar11 + 0x30;
                      piVar1 = *(int **)(iVar11 + 0x34);
                      puVar5[4] = piVar1;
                      *piVar1 = (int)puVar6;
                      *(undefined4 **)(iVar11 + 0x34) = puVar6;
                    }
                  }
                }
                iVar14 = puVar5[1];
                *(int *)puVar5[2] = iVar14;
                *(undefined4 *)(iVar14 + 4) = puVar5[2];
                uVar3 = puVar5[9];
                if (uVar3 == 0xffffffff) {
                  return;
                }
                uStack_28 = 0xf110fc63;
                iVar14 = *(int *)(iVar11 + 0x14);
                puVar5 = *(undefined4 **)(iVar14 + 0x11c);
                puStack_40 = (undefined4 *)uVar3;
                puStack_34 = puVar10;
                iStack_30 = iVar2;
                if (puVar5 == (undefined4 *)0x0) {
                  puStack_44 = puVar5;
                  puStack_3c = puVar5;
                  if (uVar3 < *(uint *)(iVar11 + 0x3c)) {
                    piVar1 = (int *)(*(int *)(iVar11 + 0x38) + uVar3 * 8);
                    piVar9 = *(int **)(*(int *)(iVar11 + 0x38) + uVar3 * 8);
                    puStack_48 = (undefined4 *)0x0;
                    if (piVar1 != piVar9) {
                      do {
                        puStack_48 = (undefined4 *)((uint)puStack_48 | piVar9[2]);
                        piVar9 = (int *)*piVar9;
                      } while (piVar1 != piVar9);
                      if (*(int *)(iVar11 + 0x24) < 0) {
                        return;
                      }
                      FUN_0ca27048(*(int *)(iVar11 + 0x24),3,uVar3,&puStack_48);
                      return;
                    }
                  }
                  puStack_48 = puVar5;
                  puStack_40 = puVar5;
                  FUN_0ca27048(*(undefined4 *)(iVar11 + 0x24),2,uVar3,&puStack_48);
                  return;
                }
                iVar2 = puVar5[2];
                if (0 < iVar2) {
                  iVar4 = 0;
                  iVar7 = uVar3 * 8;
                  do {
                    while( true ) {
                      iVar13 = iVar4 * 0x10;
                      if (*(uint *)(puVar5[1] + iVar4 * 0x10 + 8) != uVar3) break;
                      *(undefined4 *)(puVar5[1] + iVar13) = 0;
                      piVar1 = *(int **)(*(int *)(iVar11 + 0x38) + iVar7);
                      if ((int *)(*(int *)(iVar11 + 0x38) + iVar7) != piVar1) {
                        do {
                          *(uint *)(puVar5[1] + iVar13) = *(uint *)(puVar5[1] + iVar13) | piVar1[2];
                          piVar1 = (int *)*piVar1;
                        } while (piVar1 != (int *)(*(int *)(iVar11 + 0x38) + iVar7));
                      }
                      puStack_48 = *(undefined4 **)(puVar5[1] + iVar13);
                      if (puStack_48 != (undefined4 *)0x0) {
                        if (*(int *)(iVar11 + 0x24) < 0) {
                          return;
                        }
                        FUN_0ca27048(*(int *)(iVar11 + 0x24),3,uVar3,&puStack_48);
                        return;
                      }
                      *(undefined4 *)(puVar5[1] + iVar13 + 8) = 0xffffffff;
                      iVar2 = puVar5[2];
                      iVar4 = iVar4 + 1;
                      if (iVar2 <= iVar4) goto LAB_0c27a35c;
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < iVar2);
                }
LAB_0c27a35c:
                puStack_48 = (undefined4 *)0x0;
                puStack_44 = (undefined4 *)0x0;
                puStack_40 = (undefined4 *)0x0;
                puStack_3c = (undefined4 *)0x0;
                FUN_0c27a114(*(undefined4 *)(iVar11 + 0x24),iVar14 + 0x8c,*puVar5,2,uVar3,
                             &puStack_48);
                if (uVar3 < *(uint *)(iVar11 + 0x3c)) {
                  piVar1 = *(int **)(*(int *)(iVar11 + 0x38) + uVar3 * 8);
                  if ((int *)(*(int *)(iVar11 + 0x38) + uVar3 * 8) != piVar1) {
                    do {
                      piVar1[3] = 0;
                      piVar1 = (int *)*piVar1;
                    } while (piVar1 != (int *)(*(int *)(iVar11 + 0x38) + uVar3 * 8));
                  }
                }
                return;
              }
              if (uVar3 < *(uint *)(param_1 + 0x3c)) {
                uVar3 = param_2[7];
                puVar10 = (undefined4 *)param_2[3];
                param_2[7] = uVar3 & 0xfffffffe;
                if ((uVar3 & 0xfffffffe) == 0) {
                  *(undefined4 **)param_2[4] = puVar10;
                  iVar2 = param_2[4];
                  puVar10[1] = iVar2;
                  param_2[3] = param_2 + 3;
                  param_2[4] = param_2 + 3;
                  param_2[8] = 0;
                  iVar4 = param_2[9];
                  iVar11 = *(int *)(param_1 + 0x38);
                  iVar14 = iVar4 << 3;
                  puVar5 = *(undefined4 **)(iVar11 + iVar4 * 8);
                  puVar6 = (undefined4 *)*puVar5;
                  if ((undefined4 *)(iVar11 + iVar4 * 8) != puVar5) {
                    while( true ) {
                      if (param_2 == puVar5 + -5) {
                        puVar10 = (undefined4 *)puVar5[1];
                        *puVar10 = puVar6;
                        puVar6[1] = puVar5[1];
                        if (*(int *)(param_1 + 0x40) == 0) {
                          FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                          goto LAB_0c2790c6;
                        }
                        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
                        iVar11 = *(int *)(param_1 + 0x38);
                        iVar14 = param_2[9] * 8;
                        puVar10 = (undefined4 *)(iVar11 + iVar14);
                      }
                      else {
                        puVar10 = (undefined4 *)(iVar11 + iVar14);
                      }
                      if (puVar6 == puVar10) break;
                      puVar5 = puVar6;
                      puVar6 = (undefined4 *)*puVar6;
                    }
                  }
                }
                else if (puVar10 == param_2 + 3) {
                  param_2[3] = param_1 + 0x30;
                  puVar5 = *(undefined4 **)(param_1 + 0x34);
                  param_2[4] = puVar5;
                  *puVar5 = puVar10;
                  *(undefined4 **)(param_1 + 0x34) = puVar10;
                  return;
                }
              }
            }
            return;
          }
        }
        return;
      }
      goto LAB_0c27d96a;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe5d14,0x20b,0);
  }
  FUN_0ca3dfe4(0x2cbe5d14,0x20c);
LAB_0c27d96a:
  FUN_0ca3dfe4(0x2cbe5d14,0x20d);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


