// FUN_0c4fe418 @ 0xc4fe418  (thumb)

undefined4 *
FUN_0c4fe418(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            byte *param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 in_stack_00000050;
  undefined4 in_stack_000003c0;
  undefined4 uStack_6c;
  int iStack_64;
  
  *param_1 = 0x2cdb99fc;
  iVar11 = (uint)*param_5 << 0x1f;
  if (iVar11 < 0) {
    uVar18 = *(uint *)(param_5 + 4);
    uVar6 = *(undefined4 *)(param_5 + 8);
    if (uVar18 < 0xb) {
      *(char *)(param_1 + 1) = (char)(uVar18 << 1);
      iVar11 = (int)param_1 + 5;
    }
    else {
      if (0xffffffef < uVar18) {
        iVar1 = FUN_0ca47fd4();
        uVar21 = FUN_0c4c225c(*(undefined4 *)(iVar1 + 0x14),in_stack_000003c0);
        uVar6 = (undefined4)((ulonglong)uVar21 >> 0x20);
        puVar2 = (undefined4 *)uVar21;
        puVar5 = puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          puVar19 = (undefined4 *)0x0;
          piVar12 = (int *)(iVar1 + 0x2c);
LAB_0c4fe4fe:
          do {
            uVar21 = FUN_0c4c22f4(*(undefined4 *)(iVar1 + 0x14),uVar6,in_stack_00000050,iVar11,
                                  puVar19);
            uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
            uVar6 = FUN_0c4c1968(*(undefined4 *)(iVar1 + 0x14),uVar9,(int)uVar21,uVar9);
            FUN_0c530d4c(&uStack_6c,uVar6);
            uVar18 = uRam20103f1c & 1;
            if ((uVar18 == 0) && (iVar3 = FUN_0c9ca63c(0x20103f1c), iVar3 != 0)) {
              uRam20103f20 = 0x20103f24;
              uRam20103f24 = uVar18;
              uRam20103f28 = uVar18;
              uRam20103f2c = uVar18;
              uRam20103f30 = uVar18;
              uRam20103f34 = uVar18;
              FUN_0ca41f00(0x20103f20,0xc4fd8f9,0x200ee6fc);
              FUN_0c9ca6a0(0x20103f1c);
            }
            iVar3 = iStack_64;
            if (-1 < (int)(uStack_6c << 0x1f)) {
              iVar3 = (int)&uStack_6c + 1;
            }
            iVar3 = FUN_0c4fddb0(0x20103f20,iVar3);
            piVar4 = (int *)ps_record_2(1,0x18);
            piVar15 = *(int **)(iVar1 + 0x2c);
            piVar4[2] = 0;
            piVar4[3] = 3;
            *piVar4 = iVar3;
            piVar13 = piVar12;
            piVar14 = piVar12;
            if (piVar15 != (int *)0x0) {
              piVar7 = (int *)piVar15[4];
              do {
                piVar14 = piVar15;
                if (iVar3 < (int)piVar7) {
                  piVar8 = (int *)*piVar15;
                  piVar13 = piVar15;
                  if (piVar8 == (int *)0x0) break;
                }
                else {
                  if (iVar3 <= (int)piVar7) {
                    if (*piVar13 != 0) {
                      piVar15 = (int *)(*piVar13 + 0x10);
                      goto LAB_0c4fe69e;
                    }
                    break;
                  }
                  piVar8 = (int *)piVar15[1];
                  piVar13 = piVar15 + 1;
                  if (piVar8 == (int *)0x0) {
                    piVar13 = piVar15 + 1;
                    break;
                  }
                }
                piVar7 = (int *)piVar8[4];
                piVar15 = piVar8;
              } while( true );
            }
            piVar8 = (int *)FUN_0c9c1e5c(0x18);
            piVar15 = piVar8 + 4;
            if (piVar15 != (int *)0x0) {
              piVar8[4] = iVar3;
              piVar8[5] = 0;
            }
            piVar8[2] = (int)piVar14;
            *piVar8 = 0;
            piVar8[1] = 0;
            *piVar13 = (int)piVar8;
            if (**(int **)(iVar1 + 0x28) != 0) {
              *(int *)(iVar1 + 0x28) = **(int **)(iVar1 + 0x28);
              piVar8 = (int *)*piVar13;
            }
            piVar7 = *(int **)(iVar1 + 0x2c);
            bVar20 = piVar7 == piVar8;
            if (bVar20) {
              piVar13 = (int *)0x1;
            }
            uVar10 = SUB41(piVar13,0);
            if (!bVar20) {
              uVar10 = 0;
            }
            *(undefined1 *)(piVar8 + 3) = uVar10;
            if (bVar20) {
LAB_0c4fe65a:
              *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
            }
            else {
              do {
                piVar13 = (int *)piVar8[2];
                if ((char)piVar13[3] != '\0') break;
                piVar16 = (int *)piVar13[2];
                piVar14 = (int *)*piVar16;
                if (piVar13 == piVar14) {
                  piVar14 = (int *)piVar16[1];
                  if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                    if ((int *)*piVar13 != piVar8) {
                      piVar14 = (int *)piVar13[1];
                      iVar3 = *piVar14;
                      piVar13[1] = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar13;
                        piVar16 = (int *)piVar13[2];
                      }
                      piVar14[2] = (int)piVar16;
                      piVar7 = (int *)*piVar16;
                      if (piVar13 == piVar7) {
                        *piVar16 = (int)piVar14;
                      }
                      if (piVar13 != piVar7) {
                        piVar16[1] = (int)piVar14;
                      }
                      *piVar14 = (int)piVar13;
                      piVar13[2] = (int)piVar14;
                      piVar16 = (int *)piVar14[2];
                      piVar13 = piVar14;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar7 = (int *)*piVar16;
                    *(undefined1 *)(piVar16 + 3) = 0;
                    iVar3 = piVar7[1];
                    *piVar16 = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar16;
                    }
                    puVar5 = (undefined4 *)piVar16[2];
                    piVar7[2] = (int)puVar5;
                    piVar13 = (int *)*puVar5;
                    if (piVar13 == piVar16) {
                      *puVar5 = piVar7;
                    }
                    if (piVar13 != piVar16) {
                      puVar5[1] = piVar7;
                    }
                    piVar7[1] = (int)piVar16;
                    piVar16[2] = (int)piVar7;
                    goto LAB_0c4fe65a;
                  }
                }
                else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                  if ((int *)*piVar13 == piVar8) {
                    iVar3 = piVar8[1];
                    *piVar13 = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar13;
                      piVar16 = (int *)piVar13[2];
                    }
                    piVar8[2] = (int)piVar16;
                    piVar14 = (int *)*piVar16;
                    if (piVar13 == piVar14) {
                      *piVar16 = (int)piVar8;
                    }
                    if (piVar13 != piVar14) {
                      piVar16[1] = (int)piVar8;
                    }
                    piVar8[1] = (int)piVar13;
                    piVar13[2] = (int)piVar8;
                    piVar16 = (int *)piVar8[2];
                    piVar13 = piVar8;
                  }
                  *(undefined1 *)(piVar13 + 3) = 1;
                  piVar7 = (int *)piVar16[1];
                  *(undefined1 *)(piVar16 + 3) = 0;
                  iVar3 = *piVar7;
                  piVar16[1] = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar16;
                  }
                  puVar5 = (undefined4 *)piVar16[2];
                  piVar7[2] = (int)puVar5;
                  piVar13 = (int *)*puVar5;
                  if (piVar13 == piVar16) {
                    *puVar5 = piVar7;
                  }
                  if (piVar13 != piVar16) {
                    puVar5[1] = piVar7;
                  }
                  *piVar7 = (int)piVar16;
                  piVar16[2] = (int)piVar7;
                  *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
                  goto LAB_0c4fe69e;
                }
                *(undefined1 *)(piVar13 + 3) = 1;
                *(bool *)(piVar16 + 3) = piVar7 == piVar16;
                *(undefined1 *)(piVar14 + 3) = 1;
                piVar8 = piVar16;
              } while (piVar7 != piVar16);
              *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
            }
LAB_0c4fe69e:
            piVar15[1] = (int)piVar4;
            FUN_0c4c1044(*(undefined4 *)(iVar1 + 0x14),piVar7,(int)uVar21,uVar9);
            uVar21 = FUN_0c4c19e0(*(undefined4 *)(iVar1 + 0x14),uVar6);
            uVar6 = (undefined4)((ulonglong)uVar21 >> 0x20);
            puVar5 = (undefined4 *)uVar21;
            if ((int)(uStack_6c << 0x1f) < 0) {
              uVar21 = FUN_0c9c1eac(iStack_64,uStack_6c & 0xfffffffe);
              uVar6 = (undefined4)((ulonglong)uVar21 >> 0x20);
              puVar19 = (undefined4 *)((int)puVar19 + 1);
              if (puVar2 == puVar19) {
                return (undefined4 *)uVar21;
              }
              goto LAB_0c4fe4fe;
            }
            puVar19 = (undefined4 *)((int)puVar19 + 1);
          } while (puVar2 != puVar19);
        }
        return puVar5;
      }
      uVar17 = uVar18 + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c9c1e5c(uVar17);
      param_1[1] = uVar17 | 1;
      param_1[2] = uVar18;
      param_1[3] = iVar11;
    }
    func_0x0c595c58(iVar11,uVar6,uVar18 + 1);
  }
  else {
    uVar6 = *(undefined4 *)(param_5 + 4);
    uVar9 = *(undefined4 *)(param_5 + 8);
    param_1[1] = *(undefined4 *)param_5;
    param_1[2] = uVar6;
    param_1[3] = uVar9;
  }
  *(undefined1 *)(param_1 + 4) = param_6;
  *param_1 = 0x2cdb9a20;
  param_1[5] = param_2;
  uVar21 = FUN_0c4c1a20(param_2,0x2cdb9a20,param_3,param_4);
  *(undefined8 *)(param_1 + 6) = uVar21;
  param_1[8] = 0;
  param_1[9] = 3;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[10] = param_1 + 0xb;
  param_1[0xd] = 0;
  return param_1;
}


