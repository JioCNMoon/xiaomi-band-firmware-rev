// FUN_0c27d814 @ 0xc27d814  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c2790a6) */
/* WARNING: Removing unreachable block (ram,0x0c2790b2) */

void FUN_0c27d814(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 unaff_r6;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_38;
  
  iVar1 = FUN_0c2791d4(param_1 + 0x48,5);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x30) & 2) == 0) goto LAB_0c27d898;
    if (*(int *)(param_1 + 0x40) == 0) {
LAB_0c27d84c:
      piVar9 = *(int **)(param_1 + 0x70);
      if ((int *)(param_1 + 0x70) != piVar9) {
        unaff_r6 = 0xffffff83;
        do {
          iVar1 = *piVar9;
          *(int *)piVar9[1] = iVar1;
          *(int *)(iVar1 + 4) = piVar9[1];
          piVar9[5] = -0x7d;
          *piVar9 = param_1 + 0x78;
          puVar6 = *(undefined4 **)(param_1 + 0x7c);
          piVar9[1] = (int)puVar6;
          *puVar6 = piVar9;
          *(int **)(param_1 + 0x7c) = piVar9;
          piVar9 = *(int **)(param_1 + 0x70);
        } while ((int *)(param_1 + 0x70) != piVar9);
      }
      FUN_0c27cec4(param_1);
      FUN_0c27cf74(param_1);
      param_4 = *(int *)(param_1 + 0x34);
      if (param_4 == 0) {
        return;
      }
      goto LAB_0c27d8a2;
    }
    param_4 = *(int *)(param_1 + 4);
    uVar5 = *(uint *)(param_4 + 0x10);
    if (uVar5 != 0) {
      *(uint *)(param_4 + 0x10) = uVar5 - 1;
      (**(code **)(*(int *)(param_1 + 0x40) + 0x20))(*(int *)(param_1 + 0x40),0xffffff83);
      *(undefined4 *)(param_1 + 0x40) = 0;
      goto LAB_0c27d84c;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe5d14,0x1d1,0);
LAB_0c27d898:
    FUN_0ca3dfe4(0x2cbe5d14,0x1d2);
LAB_0c27d8a2:
    uVar5 = 0;
    FUN_0ca3dfe4(0x2cbe5d14,0x1de);
  }
  uVar15 = FUN_0ca3dfe4(0x2cbe5d14,0x1d5);
  puVar6 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  iVar1 = (int)uVar15;
  puStack_38 = (undefined4 *)param_4;
  if ((~uVar5 & 1) == 0) {
    if (puVar6[0x10] == -1) {
      if ((puVar6[-6] & 1) == 0) {
        uVar12 = puVar6[9];
        iVar2 = FUN_0c278b0c(uVar12);
        if (iVar2 + 0x18U < 2) {
          if (*(int *)(iVar1 + 0x1e4) != -1) {
            FUN_0c278c40();
            *(undefined4 *)(iVar1 + 0x1e4) = 0xffffffff;
            do {
              while (iVar2 = FUN_0c278b0c(uVar12), -1 < iVar2) {
                FUN_0c278c40();
              }
            } while (iVar2 == -4);
            iVar2 = FUN_0c27924c(0x2cbef188,1);
            if (-1 < iVar2) {
              *(int *)(iVar1 + 0x1e4) = iVar2;
              return;
            }
          }
        }
        else if (-1 < iVar2) {
          puVar6[0x10] = iVar2;
          (*(code *)puVar6[0xe])(puVar6 + -0x12,0);
          if (puVar6[0x10] != -1) {
            puVar10 = (undefined4 *)0x0;
            uVar5 = puVar6[9];
            iVar2 = uVar5 + 1;
            if (iVar2 != 0) {
              if ((int)uVar5 < 0) {
LAB_0c2790c6:
                uVar15 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,puVar10);
                puVar6 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
                iVar1 = (int)uVar15;
                uVar5 = puVar6[9];
                if (uVar5 != 0xffffffff) {
                  puStack_38 = puVar10;
                  if ((int)uVar5 < 0) {
LAB_0c279196:
                    uVar15 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,0);
                    iVar2 = (int)((ulonglong)uVar15 >> 0x20);
                    iVar1 = (int)uVar15;
                    iVar11 = iVar2 + 4;
                    if (iVar11 != *(int *)(iVar2 + 4)) {
                      return;
                    }
                    *(int *)(iVar2 + 4) = iVar1 + 0x28;
                    piVar9 = *(int **)(iVar1 + 0x2c);
                    *(int **)(iVar2 + 8) = piVar9;
                    *piVar9 = iVar11;
                    *(int *)(iVar1 + 0x2c) = iVar11;
                    return;
                  }
                  if (uVar5 < *(uint *)(iVar1 + 0x3c)) {
                    uVar5 = puVar6[7];
                    puVar4 = (undefined4 *)puVar6[3];
                    puVar6[7] = uVar5 & 0xffffffe8;
                    if ((uVar5 & 0xffffffe8) == 0) {
                      *(undefined4 **)puVar6[4] = puVar4;
                      puVar4[1] = puVar6[4];
                      puVar6[3] = puVar6 + 3;
                      puVar6[4] = puVar6 + 3;
                      puVar6[8] = 0;
                      iVar3 = puVar6[9];
                      iVar11 = *(int *)(iVar1 + 0x38);
                      iVar14 = iVar3 << 3;
                      puVar4 = *(undefined4 **)(iVar11 + iVar3 * 8);
                      puVar7 = (undefined4 *)*puVar4;
                      if ((undefined4 *)(iVar11 + iVar3 * 8) != puVar4) {
                        while( true ) {
                          if (puVar6 == puVar4 + -5) {
                            *(undefined4 **)puVar4[1] = puVar7;
                            puVar7[1] = puVar4[1];
                            if (*(int *)(iVar1 + 0x40) == 0) {
                              FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                              goto LAB_0c279196;
                            }
                            *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + -1;
                            iVar11 = *(int *)(iVar1 + 0x38);
                            iVar14 = puVar6[9] * 8;
                            puVar4 = (undefined4 *)(iVar11 + iVar14);
                          }
                          else {
                            puVar4 = (undefined4 *)(iVar11 + iVar14);
                          }
                          if (puVar7 == puVar4) break;
                          puVar4 = puVar7;
                          puVar7 = (undefined4 *)*puVar7;
                        }
                      }
                    }
                    else if (puVar4 == puVar6 + 3) {
                      puVar6[3] = iVar1 + 0x30;
                      piVar9 = *(int **)(iVar1 + 0x34);
                      puVar6[4] = piVar9;
                      *piVar9 = (int)puVar4;
                      *(undefined4 **)(iVar1 + 0x34) = puVar4;
                    }
                  }
                }
                iVar11 = puVar6[1];
                *(int *)puVar6[2] = iVar11;
                *(undefined4 *)(iVar11 + 4) = puVar6[2];
                uVar5 = puVar6[9];
                if (uVar5 == 0xffffffff) {
                  return;
                }
                uStack_40 = 0xf110fc63;
                iVar11 = *(int *)(iVar1 + 0x14);
                puVar6 = *(undefined4 **)(iVar11 + 0x11c);
                puStack_58 = (undefined4 *)uVar5;
                puStack_4c = puVar10;
                iStack_48 = iVar2;
                uStack_44 = unaff_r6;
                if (puVar6 == (undefined4 *)0x0) {
                  puStack_5c = puVar6;
                  puStack_54 = puVar6;
                  if (uVar5 < *(uint *)(iVar1 + 0x3c)) {
                    piVar9 = (int *)(*(int *)(iVar1 + 0x38) + uVar5 * 8);
                    piVar8 = *(int **)(*(int *)(iVar1 + 0x38) + uVar5 * 8);
                    puStack_60 = (undefined4 *)0x0;
                    if (piVar9 != piVar8) {
                      do {
                        puStack_60 = (undefined4 *)((uint)puStack_60 | piVar8[2]);
                        piVar8 = (int *)*piVar8;
                      } while (piVar9 != piVar8);
                      if (*(int *)(iVar1 + 0x24) < 0) {
                        return;
                      }
                      FUN_0ca27048(*(int *)(iVar1 + 0x24),3,uVar5,&puStack_60);
                      return;
                    }
                  }
                  puStack_60 = puVar6;
                  puStack_58 = puVar6;
                  FUN_0ca27048(*(undefined4 *)(iVar1 + 0x24),2,uVar5,&puStack_60);
                  return;
                }
                iVar2 = puVar6[2];
                if (0 < iVar2) {
                  iVar14 = 0;
                  iVar3 = uVar5 * 8;
                  do {
                    while( true ) {
                      iVar13 = iVar14 * 0x10;
                      if (*(uint *)(puVar6[1] + iVar14 * 0x10 + 8) != uVar5) break;
                      *(undefined4 *)(puVar6[1] + iVar13) = 0;
                      piVar9 = *(int **)(*(int *)(iVar1 + 0x38) + iVar3);
                      if ((int *)(*(int *)(iVar1 + 0x38) + iVar3) != piVar9) {
                        do {
                          *(uint *)(puVar6[1] + iVar13) = *(uint *)(puVar6[1] + iVar13) | piVar9[2];
                          piVar9 = (int *)*piVar9;
                        } while (piVar9 != (int *)(*(int *)(iVar1 + 0x38) + iVar3));
                      }
                      puStack_60 = *(undefined4 **)(puVar6[1] + iVar13);
                      if (puStack_60 != (undefined4 *)0x0) {
                        if (*(int *)(iVar1 + 0x24) < 0) {
                          return;
                        }
                        FUN_0ca27048(*(int *)(iVar1 + 0x24),3,uVar5,&puStack_60);
                        return;
                      }
                      *(undefined4 *)(puVar6[1] + iVar13 + 8) = 0xffffffff;
                      iVar2 = puVar6[2];
                      iVar14 = iVar14 + 1;
                      if (iVar2 <= iVar14) goto LAB_0c27a35c;
                    }
                    iVar14 = iVar14 + 1;
                  } while (iVar14 < iVar2);
                }
LAB_0c27a35c:
                puStack_60 = (undefined4 *)0x0;
                puStack_5c = (undefined4 *)0x0;
                puStack_58 = (undefined4 *)0x0;
                puStack_54 = (undefined4 *)0x0;
                FUN_0c27a114(*(undefined4 *)(iVar1 + 0x24),iVar11 + 0x8c,*puVar6,2,uVar5,&puStack_60
                            );
                if (uVar5 < *(uint *)(iVar1 + 0x3c)) {
                  piVar9 = *(int **)(*(int *)(iVar1 + 0x38) + uVar5 * 8);
                  if ((int *)(*(int *)(iVar1 + 0x38) + uVar5 * 8) != piVar9) {
                    do {
                      piVar9[3] = 0;
                      piVar9 = (int *)*piVar9;
                    } while (piVar9 != (int *)(*(int *)(iVar1 + 0x38) + uVar5 * 8));
                  }
                }
                return;
              }
              if (uVar5 < *(uint *)(iVar1 + 0x3c)) {
                uVar5 = puVar6[7];
                puVar10 = (undefined4 *)puVar6[3];
                puVar6[7] = uVar5 & 0xfffffffe;
                if ((uVar5 & 0xfffffffe) == 0) {
                  *(undefined4 **)puVar6[4] = puVar10;
                  iVar2 = puVar6[4];
                  puVar10[1] = iVar2;
                  puVar6[3] = puVar6 + 3;
                  puVar6[4] = puVar6 + 3;
                  puVar6[8] = 0;
                  iVar3 = puVar6[9];
                  iVar11 = *(int *)(iVar1 + 0x38);
                  iVar14 = iVar3 << 3;
                  puVar4 = *(undefined4 **)(iVar11 + iVar3 * 8);
                  puVar7 = (undefined4 *)*puVar4;
                  if ((undefined4 *)(iVar11 + iVar3 * 8) != puVar4) {
                    while( true ) {
                      if (puVar6 == puVar4 + -5) {
                        puVar10 = (undefined4 *)puVar4[1];
                        *puVar10 = puVar7;
                        puVar7[1] = puVar4[1];
                        if (*(int *)(iVar1 + 0x40) == 0) {
                          FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                          goto LAB_0c2790c6;
                        }
                        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + -1;
                        iVar11 = *(int *)(iVar1 + 0x38);
                        iVar14 = puVar6[9] * 8;
                        puVar10 = (undefined4 *)(iVar11 + iVar14);
                      }
                      else {
                        puVar10 = (undefined4 *)(iVar11 + iVar14);
                      }
                      if (puVar7 == puVar10) break;
                      puVar4 = puVar7;
                      puVar7 = (undefined4 *)*puVar7;
                    }
                  }
                }
                else if (puVar10 == puVar6 + 3) {
                  puVar6[3] = iVar1 + 0x30;
                  puVar4 = *(undefined4 **)(iVar1 + 0x34);
                  puVar6[4] = puVar4;
                  *puVar4 = puVar10;
                  *(undefined4 **)(iVar1 + 0x34) = puVar10;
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


