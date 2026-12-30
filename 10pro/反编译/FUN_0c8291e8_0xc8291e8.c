// FUN_0c8291e8 @ 0xc8291e8  (thumb)

undefined4 *
FUN_0c8291e8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            byte *param_5,undefined1 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int extraout_r1;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_6c;
  int iStack_64;
  
  *param_1 = 0x2cda8d64;
  iVar10 = (uint)*param_5 << 0x1f;
  if (iVar10 < 0) {
    uVar17 = *(uint *)(param_5 + 4);
    uVar5 = *(undefined4 *)(param_5 + 8);
    if (uVar17 < 0xb) {
      *(char *)(param_1 + 1) = (char)(uVar17 << 1);
      iVar10 = (int)param_1 + 5;
    }
    else {
      if (0xffffffef < uVar17) {
        heapcheck();
        uVar17 = (uint)*(ushort *)(extraout_r1 + 0x2c);
        uVar20 = FUN_0c7d7604(*(undefined4 *)(uVar17 + 0x14));
        uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
        puVar1 = (undefined4 *)uVar20;
        puVar4 = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          puVar18 = (undefined4 *)0x0;
          piVar11 = (int *)(uVar17 + 0x2c);
LAB_0c8292ce:
          do {
            uVar20 = render_sport_list(*(undefined4 *)(uVar17 + 0x14),uVar5,param_3,iVar10,puVar18);
            uVar8 = (undefined4)((ulonglong)uVar20 >> 0x20);
            uVar5 = FUN_0c7d6d04(*(undefined4 *)(uVar17 + 0x14),uVar8,(int)uVar20,uVar8);
            FUN_0c8598f8(&uStack_6c,uVar5);
            uVar16 = uRam2013cfb8 & 1;
            if ((uVar16 == 0) && (iVar2 = FUN_0c6895dc(0x2013cfb8), iVar2 != 0)) {
              uRam2013cfbc = 0x2013cfc0;
              uRam2013cfc0 = uVar16;
              uRam2013cfc4 = uVar16;
              uRam2013cfc8 = uVar16;
              uRam2013cfcc = uVar16;
              uRam2013cfd0 = uVar16;
              FUN_0c68871c(0x2013cfbc,&UNK_0c8e86d1,0x200c8944);
              FUN_0c689614(0x2013cfb8);
            }
            iVar2 = iStack_64;
            if (-1 < (int)(uStack_6c << 0x1f)) {
              iVar2 = (int)&uStack_6c + 1;
            }
            iVar2 = FUN_0c828b84(0x2013cfbc,iVar2);
            piVar3 = (int *)async_complete_screen_state_change(1,0x18);
            piVar14 = *(int **)(uVar17 + 0x2c);
            piVar3[2] = 0;
            piVar3[3] = 3;
            *piVar3 = iVar2;
            piVar12 = piVar11;
            piVar13 = piVar11;
            if (piVar14 != (int *)0x0) {
              piVar6 = (int *)piVar14[4];
              do {
                piVar13 = piVar14;
                if (iVar2 < (int)piVar6) {
                  piVar7 = (int *)*piVar14;
                  piVar12 = piVar14;
                  if (piVar7 == (int *)0x0) break;
                }
                else {
                  if (iVar2 <= (int)piVar6) {
                    if (*piVar12 != 0) {
                      piVar14 = (int *)(*piVar12 + 0x10);
                      goto LAB_0c82946e;
                    }
                    break;
                  }
                  piVar7 = (int *)piVar14[1];
                  piVar12 = piVar14 + 1;
                  if (piVar7 == (int *)0x0) {
                    piVar12 = piVar14 + 1;
                    break;
                  }
                }
                piVar6 = (int *)piVar7[4];
                piVar14 = piVar7;
              } while( true );
            }
            piVar7 = (int *)FUN_0c689664(0x18);
            piVar14 = piVar7 + 4;
            if (piVar14 != (int *)0x0) {
              piVar7[4] = iVar2;
              piVar7[5] = 0;
            }
            piVar7[2] = (int)piVar13;
            *piVar7 = 0;
            piVar7[1] = 0;
            *piVar12 = (int)piVar7;
            if (**(int **)(uVar17 + 0x28) != 0) {
              *(int *)(uVar17 + 0x28) = **(int **)(uVar17 + 0x28);
              piVar7 = (int *)*piVar12;
            }
            piVar6 = *(int **)(uVar17 + 0x2c);
            bVar19 = piVar6 == piVar7;
            if (bVar19) {
              piVar12 = (int *)0x1;
            }
            uVar9 = SUB41(piVar12,0);
            if (!bVar19) {
              uVar9 = 0;
            }
            *(undefined1 *)(piVar7 + 3) = uVar9;
            if (bVar19) {
LAB_0c82942a:
              *(int *)(uVar17 + 0x30) = *(int *)(uVar17 + 0x30) + 1;
            }
            else {
              do {
                piVar12 = (int *)piVar7[2];
                if ((char)piVar12[3] != '\0') break;
                piVar15 = (int *)piVar12[2];
                piVar13 = (int *)*piVar15;
                if (piVar12 == piVar13) {
                  piVar13 = (int *)piVar15[1];
                  if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                    if (piVar7 != (int *)*piVar12) {
                      piVar13 = (int *)piVar12[1];
                      iVar2 = *piVar13;
                      piVar12[1] = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar12;
                        piVar15 = (int *)piVar12[2];
                      }
                      piVar13[2] = (int)piVar15;
                      piVar6 = (int *)*piVar15;
                      if (piVar12 == piVar6) {
                        *piVar15 = (int)piVar13;
                      }
                      if (piVar12 != piVar6) {
                        piVar15[1] = (int)piVar13;
                      }
                      *piVar13 = (int)piVar12;
                      piVar12[2] = (int)piVar13;
                      piVar15 = (int *)piVar13[2];
                      piVar12 = piVar13;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar6 = (int *)*piVar15;
                    *(undefined1 *)(piVar15 + 3) = 0;
                    iVar2 = piVar6[1];
                    *piVar15 = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar15;
                    }
                    puVar4 = (undefined4 *)piVar15[2];
                    piVar6[2] = (int)puVar4;
                    piVar12 = (int *)*puVar4;
                    if (piVar12 == piVar15) {
                      *puVar4 = piVar6;
                    }
                    if (piVar12 != piVar15) {
                      puVar4[1] = piVar6;
                    }
                    piVar6[1] = (int)piVar15;
                    piVar15[2] = (int)piVar6;
                    goto LAB_0c82942a;
                  }
                }
                else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                  piVar13 = (int *)*piVar12;
                  if (piVar7 == piVar13) {
                    iVar2 = piVar13[1];
                    *piVar12 = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar12;
                      piVar15 = (int *)piVar12[2];
                    }
                    piVar13[2] = (int)piVar15;
                    piVar6 = (int *)*piVar15;
                    if (piVar12 == piVar6) {
                      *piVar15 = (int)piVar13;
                    }
                    if (piVar12 != piVar6) {
                      piVar15[1] = (int)piVar13;
                    }
                    piVar13[1] = (int)piVar12;
                    piVar12[2] = (int)piVar13;
                    piVar15 = (int *)piVar13[2];
                    piVar12 = piVar13;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  piVar6 = (int *)piVar15[1];
                  *(undefined1 *)(piVar15 + 3) = 0;
                  iVar2 = *piVar6;
                  piVar15[1] = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar15;
                  }
                  puVar4 = (undefined4 *)piVar15[2];
                  piVar6[2] = (int)puVar4;
                  piVar12 = (int *)*puVar4;
                  if (piVar12 == piVar15) {
                    *puVar4 = piVar6;
                  }
                  if (piVar12 != piVar15) {
                    puVar4[1] = piVar6;
                  }
                  *piVar6 = (int)piVar15;
                  piVar15[2] = (int)piVar6;
                  *(int *)(uVar17 + 0x30) = *(int *)(uVar17 + 0x30) + 1;
                  goto LAB_0c82946e;
                }
                *(undefined1 *)(piVar12 + 3) = 1;
                *(bool *)(piVar15 + 3) = piVar6 == piVar15;
                *(undefined1 *)(piVar13 + 3) = 1;
                piVar7 = piVar15;
              } while (piVar6 != piVar15);
              *(int *)(uVar17 + 0x30) = *(int *)(uVar17 + 0x30) + 1;
            }
LAB_0c82946e:
            piVar14[1] = (int)piVar3;
            FUN_0c7d63f8(*(undefined4 *)(uVar17 + 0x14),piVar6,(int)uVar20,uVar8);
            uVar20 = detail_refresh(*(undefined4 *)(uVar17 + 0x14),uVar5);
            uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
            puVar4 = (undefined4 *)uVar20;
            if ((int)(uStack_6c << 0x1f) < 0) {
              uVar20 = FUN_0c688864(iStack_64,uStack_6c & 0xfffffffe);
              uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
              puVar18 = (undefined4 *)((int)puVar18 + 1);
              if (puVar1 == puVar18) {
                return (undefined4 *)uVar20;
              }
              goto LAB_0c8292ce;
            }
            puVar18 = (undefined4 *)((int)puVar18 + 1);
          } while (puVar1 != puVar18);
        }
        return puVar4;
      }
      uVar16 = uVar17 + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c689664(uVar16);
      param_1[1] = uVar16 | 1;
      param_1[2] = uVar17;
      param_1[3] = iVar10;
    }
    func_0x0c4c7d80(iVar10,uVar5,uVar17 + 1);
  }
  else {
    uVar5 = *(undefined4 *)(param_5 + 4);
    uVar8 = *(undefined4 *)(param_5 + 8);
    param_1[1] = *(undefined4 *)param_5;
    param_1[2] = uVar5;
    param_1[3] = uVar8;
  }
  *(undefined1 *)(param_1 + 4) = param_6;
  *param_1 = 0x2cda8d88;
  param_1[5] = param_2;
  uVar20 = common_settings_ecb(param_2,0x2cda8d88,param_3,param_4);
  *(undefined8 *)(param_1 + 6) = uVar20;
  param_1[8] = 0;
  param_1[9] = 3;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[10] = param_1 + 0xb;
  return param_1;
}


