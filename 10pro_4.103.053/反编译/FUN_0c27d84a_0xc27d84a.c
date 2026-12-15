// FUN_0c27d84a @ 0xc27d84a  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c2790a6) */
/* WARNING: Removing unreachable block (ram,0x0c2790b2) */

void FUN_0c27d84a(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar12;
  undefined4 unaff_r6;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_20;
  
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_r5;
  piVar9 = *(int **)(unaff_r4 + 0x70);
  if ((int *)(unaff_r4 + 0x70) != piVar9) {
    unaff_r6 = 0xffffff83;
    do {
      iVar4 = *piVar9;
      *(int *)piVar9[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar9[1];
      piVar9[5] = -0x7d;
      *piVar9 = unaff_r4 + 0x78;
      puVar5 = *(undefined4 **)(unaff_r4 + 0x7c);
      piVar9[1] = (int)puVar5;
      *puVar5 = piVar9;
      *(int **)(unaff_r4 + 0x7c) = piVar9;
      piVar9 = *(int **)(unaff_r4 + 0x70);
    } while ((int *)(unaff_r4 + 0x70) != piVar9);
  }
  FUN_0c27cec4();
  FUN_0c27cf74();
  puStack_20 = *(undefined4 **)(unaff_r4 + 0x34);
  if (puStack_20 == (undefined4 *)0x0) {
    return;
  }
  uVar6 = 0;
  FUN_0ca3dfe4(0x2cbe5d14,0x1de);
  uVar15 = FUN_0ca3dfe4(0x2cbe5d14,0x1d5);
  puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  iVar4 = (int)uVar15;
  if ((~uVar6 & 1) == 0) {
    if (puVar5[0x10] == -1) {
      if ((puVar5[-6] & 1) == 0) {
        uVar12 = puVar5[9];
        iVar1 = FUN_0c278b0c(uVar12);
        if (iVar1 + 0x18U < 2) {
          if (*(int *)(iVar4 + 0x1e4) != -1) {
            FUN_0c278c40();
            *(undefined4 *)(iVar4 + 0x1e4) = 0xffffffff;
            do {
              while (iVar1 = FUN_0c278b0c(uVar12), -1 < iVar1) {
                FUN_0c278c40();
              }
            } while (iVar1 == -4);
            iVar1 = FUN_0c27924c(0x2cbef188,1);
            if (-1 < iVar1) {
              *(int *)(iVar4 + 0x1e4) = iVar1;
              return;
            }
          }
        }
        else if (-1 < iVar1) {
          puVar5[0x10] = iVar1;
          (*(code *)puVar5[0xe])(puVar5 + -0x12,0);
          if (puVar5[0x10] != -1) {
            puVar10 = (undefined4 *)0x0;
            uVar6 = puVar5[9];
            iVar1 = uVar6 + 1;
            if (iVar1 != 0) {
              if ((int)uVar6 < 0) {
LAB_0c2790c6:
                uVar15 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,puVar10);
                puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
                iVar4 = (int)uVar15;
                uVar6 = puVar5[9];
                if (uVar6 != 0xffffffff) {
                  puStack_20 = puVar10;
                  if ((int)uVar6 < 0) {
LAB_0c279196:
                    uVar15 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,0);
                    iVar1 = (int)((ulonglong)uVar15 >> 0x20);
                    iVar4 = (int)uVar15;
                    iVar11 = iVar1 + 4;
                    if (iVar11 != *(int *)(iVar1 + 4)) {
                      return;
                    }
                    *(int *)(iVar1 + 4) = iVar4 + 0x28;
                    piVar9 = *(int **)(iVar4 + 0x2c);
                    *(int **)(iVar1 + 8) = piVar9;
                    *piVar9 = iVar11;
                    *(int *)(iVar4 + 0x2c) = iVar11;
                    return;
                  }
                  if (uVar6 < *(uint *)(iVar4 + 0x3c)) {
                    uVar6 = puVar5[7];
                    puVar3 = (undefined4 *)puVar5[3];
                    puVar5[7] = uVar6 & 0xffffffe8;
                    if ((uVar6 & 0xffffffe8) == 0) {
                      *(undefined4 **)puVar5[4] = puVar3;
                      puVar3[1] = puVar5[4];
                      puVar5[3] = puVar5 + 3;
                      puVar5[4] = puVar5 + 3;
                      puVar5[8] = 0;
                      iVar2 = puVar5[9];
                      iVar11 = *(int *)(iVar4 + 0x38);
                      iVar14 = iVar2 << 3;
                      puVar3 = *(undefined4 **)(iVar11 + iVar2 * 8);
                      puVar7 = (undefined4 *)*puVar3;
                      if ((undefined4 *)(iVar11 + iVar2 * 8) != puVar3) {
                        while( true ) {
                          if (puVar5 == puVar3 + -5) {
                            *(undefined4 **)puVar3[1] = puVar7;
                            puVar7[1] = puVar3[1];
                            if (*(int *)(iVar4 + 0x40) == 0) {
                              FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                              goto LAB_0c279196;
                            }
                            *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + -1;
                            iVar11 = *(int *)(iVar4 + 0x38);
                            iVar14 = puVar5[9] * 8;
                            puVar3 = (undefined4 *)(iVar11 + iVar14);
                          }
                          else {
                            puVar3 = (undefined4 *)(iVar11 + iVar14);
                          }
                          if (puVar7 == puVar3) break;
                          puVar3 = puVar7;
                          puVar7 = (undefined4 *)*puVar7;
                        }
                      }
                    }
                    else if (puVar3 == puVar5 + 3) {
                      puVar5[3] = iVar4 + 0x30;
                      piVar9 = *(int **)(iVar4 + 0x34);
                      puVar5[4] = piVar9;
                      *piVar9 = (int)puVar3;
                      *(undefined4 **)(iVar4 + 0x34) = puVar3;
                    }
                  }
                }
                iVar11 = puVar5[1];
                *(int *)puVar5[2] = iVar11;
                *(undefined4 *)(iVar11 + 4) = puVar5[2];
                uVar6 = puVar5[9];
                if (uVar6 == 0xffffffff) {
                  return;
                }
                uStack_28 = 0xf110fc63;
                iVar11 = *(int *)(iVar4 + 0x14);
                puVar5 = *(undefined4 **)(iVar11 + 0x11c);
                puStack_40 = (undefined4 *)uVar6;
                puStack_34 = puVar10;
                iStack_30 = iVar1;
                uStack_2c = unaff_r6;
                if (puVar5 == (undefined4 *)0x0) {
                  puStack_44 = puVar5;
                  puStack_3c = puVar5;
                  if (uVar6 < *(uint *)(iVar4 + 0x3c)) {
                    piVar9 = (int *)(*(int *)(iVar4 + 0x38) + uVar6 * 8);
                    piVar8 = *(int **)(*(int *)(iVar4 + 0x38) + uVar6 * 8);
                    puStack_48 = (undefined4 *)0x0;
                    if (piVar9 != piVar8) {
                      do {
                        puStack_48 = (undefined4 *)((uint)puStack_48 | piVar8[2]);
                        piVar8 = (int *)*piVar8;
                      } while (piVar9 != piVar8);
                      if (*(int *)(iVar4 + 0x24) < 0) {
                        return;
                      }
                      FUN_0ca27048(*(int *)(iVar4 + 0x24),3,uVar6,&puStack_48);
                      return;
                    }
                  }
                  puStack_48 = puVar5;
                  puStack_40 = puVar5;
                  FUN_0ca27048(*(undefined4 *)(iVar4 + 0x24),2,uVar6,&puStack_48);
                  return;
                }
                iVar1 = puVar5[2];
                if (0 < iVar1) {
                  iVar14 = 0;
                  iVar2 = uVar6 * 8;
                  do {
                    while( true ) {
                      iVar13 = iVar14 * 0x10;
                      if (*(uint *)(puVar5[1] + iVar14 * 0x10 + 8) != uVar6) break;
                      *(undefined4 *)(puVar5[1] + iVar13) = 0;
                      piVar9 = *(int **)(*(int *)(iVar4 + 0x38) + iVar2);
                      if ((int *)(*(int *)(iVar4 + 0x38) + iVar2) != piVar9) {
                        do {
                          *(uint *)(puVar5[1] + iVar13) = *(uint *)(puVar5[1] + iVar13) | piVar9[2];
                          piVar9 = (int *)*piVar9;
                        } while (piVar9 != (int *)(*(int *)(iVar4 + 0x38) + iVar2));
                      }
                      puStack_48 = *(undefined4 **)(puVar5[1] + iVar13);
                      if (puStack_48 != (undefined4 *)0x0) {
                        if (*(int *)(iVar4 + 0x24) < 0) {
                          return;
                        }
                        FUN_0ca27048(*(int *)(iVar4 + 0x24),3,uVar6,&puStack_48);
                        return;
                      }
                      *(undefined4 *)(puVar5[1] + iVar13 + 8) = 0xffffffff;
                      iVar1 = puVar5[2];
                      iVar14 = iVar14 + 1;
                      if (iVar1 <= iVar14) goto LAB_0c27a35c;
                    }
                    iVar14 = iVar14 + 1;
                  } while (iVar14 < iVar1);
                }
LAB_0c27a35c:
                puStack_48 = (undefined4 *)0x0;
                puStack_44 = (undefined4 *)0x0;
                puStack_40 = (undefined4 *)0x0;
                puStack_3c = (undefined4 *)0x0;
                FUN_0c27a114(*(undefined4 *)(iVar4 + 0x24),iVar11 + 0x8c,*puVar5,2,uVar6,&puStack_48
                            );
                if (uVar6 < *(uint *)(iVar4 + 0x3c)) {
                  piVar9 = *(int **)(*(int *)(iVar4 + 0x38) + uVar6 * 8);
                  if ((int *)(*(int *)(iVar4 + 0x38) + uVar6 * 8) != piVar9) {
                    do {
                      piVar9[3] = 0;
                      piVar9 = (int *)*piVar9;
                    } while (piVar9 != (int *)(*(int *)(iVar4 + 0x38) + uVar6 * 8));
                  }
                }
                return;
              }
              if (uVar6 < *(uint *)(iVar4 + 0x3c)) {
                uVar6 = puVar5[7];
                puVar10 = (undefined4 *)puVar5[3];
                puVar5[7] = uVar6 & 0xfffffffe;
                if ((uVar6 & 0xfffffffe) == 0) {
                  *(undefined4 **)puVar5[4] = puVar10;
                  iVar1 = puVar5[4];
                  puVar10[1] = iVar1;
                  puVar5[3] = puVar5 + 3;
                  puVar5[4] = puVar5 + 3;
                  puVar5[8] = 0;
                  iVar2 = puVar5[9];
                  iVar11 = *(int *)(iVar4 + 0x38);
                  iVar14 = iVar2 << 3;
                  puVar3 = *(undefined4 **)(iVar11 + iVar2 * 8);
                  puVar7 = (undefined4 *)*puVar3;
                  if ((undefined4 *)(iVar11 + iVar2 * 8) != puVar3) {
                    while( true ) {
                      if (puVar5 == puVar3 + -5) {
                        puVar10 = (undefined4 *)puVar3[1];
                        *puVar10 = puVar7;
                        puVar7[1] = puVar3[1];
                        if (*(int *)(iVar4 + 0x40) == 0) {
                          FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                          goto LAB_0c2790c6;
                        }
                        *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + -1;
                        iVar11 = *(int *)(iVar4 + 0x38);
                        iVar14 = puVar5[9] * 8;
                        puVar10 = (undefined4 *)(iVar11 + iVar14);
                      }
                      else {
                        puVar10 = (undefined4 *)(iVar11 + iVar14);
                      }
                      if (puVar7 == puVar10) break;
                      puVar3 = puVar7;
                      puVar7 = (undefined4 *)*puVar7;
                    }
                  }
                }
                else if (puVar10 == puVar5 + 3) {
                  puVar5[3] = iVar4 + 0x30;
                  puVar3 = *(undefined4 **)(iVar4 + 0x34);
                  puVar5[4] = puVar3;
                  *puVar3 = puVar10;
                  *(undefined4 **)(iVar4 + 0x34) = puVar10;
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


