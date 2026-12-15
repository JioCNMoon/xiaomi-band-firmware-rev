// app_tomatotimer_register_4 @ 0xc570e58  (thumb)

undefined4 app_tomatotimer_register_4(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *piVar19;
  int iVar20;
  int *piVar21;
  undefined1 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 *puStack_5c;
  undefined1 uStack_50;
  uint uStack_48;
  int *piStack_30;
  undefined1 *puStack_2c;
  int *piVar18;
  
  puStack_5c = (undefined1 *)*param_2;
  if ((byte)puStack_5c[2] < 2) {
    if (puStack_5c[2] != 0) {
      if (param_2[3] < 0x19) {
        FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
      }
      else {
        uVar2 = param_2[3] - 0x18;
        uVar8 = uVar2 / 0x619;
        iVar15 = uVar8 * 0x618;
        if (iVar15 != 0) {
          if (uVar2 != uVar8 * 0x619) {
            FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8,uVar8 * 0x619,uVar2);
            puStack_5c = (undefined1 *)*param_2;
          }
          uVar2 = iVar15 + 0x18;
          puVar9 = (undefined1 *)param_2[1];
          uVar16 = (int)puVar9 - (int)puStack_5c;
          if (uVar16 < uVar2) {
            if ((uint)(param_2[2] - (int)puVar9) < uVar2 - uVar16) {
              uVar11 = param_2[2] - (int)puStack_5c;
              if (uVar11 < 0x3fffffff) {
                uVar11 = uVar11 * 2;
                if (uVar11 < uVar2) {
                  uVar11 = uVar2;
                }
              }
              else {
                uVar11 = 0x7fffffff;
              }
              iVar4 = FUN_0c9c1e5c(uVar11);
              puVar7 = (undefined1 *)(iVar4 + uVar2);
              puStack_5c = (undefined1 *)(iVar4 + uVar16);
              for (puVar9 = puStack_5c; puVar9 != puVar7; puVar9 = puVar9 + 1) {
                if (puVar9 != (undefined1 *)0x0) {
                  *puVar9 = 0;
                }
              }
              puVar6 = (undefined1 *)*param_2;
              puVar22 = (undefined1 *)param_2[1];
              puVar10 = puStack_5c;
              puVar9 = puVar22;
              if (puVar22 != puVar6) {
                do {
                  puVar9 = puVar9 + -1;
                  puVar10[-1] = *puVar9;
                  puVar10 = puVar10 + -1;
                } while (puVar6 != puVar9);
                puStack_5c = puStack_5c + ((int)puVar6 - (int)puVar22);
              }
              iVar5 = param_2[2];
              *param_2 = (int)puStack_5c;
              param_2[1] = (int)puVar7;
              param_2[2] = uVar11 + iVar4;
              if (puVar6 != (undefined1 *)0x0) {
                FUN_0c9c1eac(puVar6,iVar5 - (int)puVar6);
                puStack_5c = (undefined1 *)*param_2;
                puVar7 = (undefined1 *)param_2[1];
              }
              uVar16 = (int)puVar7 - (int)puStack_5c;
            }
            else {
              puVar7 = puVar9 + (uVar2 - uVar16);
              if (puVar9 == (undefined1 *)0x0) {
                if (puVar7 != (undefined1 *)0x1) {
                  puVar9 = (undefined1 *)0x1;
                  goto LAB_0c570f0a;
                }
              }
              else {
LAB_0c570f0a:
                do {
                  puVar10 = puVar9 + 1;
                  *puVar9 = 0;
                  puVar9 = puVar10;
                } while (puVar7 != puVar10);
                puStack_5c = (undefined1 *)*param_2;
              }
              param_2[1] = (int)puVar7;
              uVar16 = (int)puVar7 - (int)puStack_5c;
            }
          }
          if (uVar16 < 0x18) {
            uVar16 = 0x18;
          }
          if ((param_2[3] < 0x19) || (uVar11 = param_2[3] - 0x18, uVar16 - 0x18 < uVar11)) {
            FUN_0c54ca70(0x2cc2fba8,puStack_5c + 0x18,0,0);
            FUN_0c54c948(0x2cc32810,0);
          }
          else {
            puVar9 = puStack_5c + 0x18 + ((uVar16 - 0x18) - uVar11);
            func_0x0c595c58(puVar9);
            puVar7 = puStack_5c + uVar16;
            puStack_5c = (undefined1 *)*param_2;
            piVar12 = (int *)(puStack_5c + 0x18);
            uVar23 = FUN_0c54ca70(0x2cc2fba8,iVar15,0,0);
            iVar4 = FUN_0c54c948(0x2cc32810,0);
            if ((puVar9 + 0x619 <= puVar7) && (puStack_5c + 0x630 <= piVar12 + uVar8 * 0x186)) {
              piVar14 = (int *)0x0;
              uStack_48 = 0;
              piVar18 = (int *)0x0;
              piVar17 = (int *)(puStack_5c + 0x630);
              piStack_30 = piVar12;
              puStack_2c = puVar9 + 0x619;
              do {
                piVar19 = piVar17;
                uVar16 = (int)piVar18 - (int)piVar14;
                if (uVar16 < 0x619) {
                  if (uStack_48 - (int)piVar18 < 0x619 - uVar16) {
                    uVar11 = uStack_48 - (int)piVar14;
                    if (uVar11 < 0x3fffffff) {
                      uStack_48 = uVar11 * 2;
                      if (uStack_48 < 0x619) {
                        uStack_48 = 0x619;
                      }
                    }
                    else {
                      uStack_48 = 0x7fffffff;
                    }
                    iVar5 = FUN_0c9c1e5c(uStack_48);
                    piVar13 = (int *)(uVar16 + iVar5);
                    for (piVar17 = piVar13; piVar17 != (int *)(iVar5 + 0x619);
                        piVar17 = (int *)((int)piVar17 + 1)) {
                      if (piVar17 != (int *)0x0) {
                        *(undefined1 *)piVar17 = 0;
                      }
                    }
                    piVar17 = piVar18;
                    piVar21 = piVar13;
                    if (piVar14 != piVar18) {
                      do {
                        piVar17 = (int *)((int)piVar17 + -1);
                        *(undefined1 *)((int)piVar21 + -1) = *(undefined1 *)piVar17;
                        piVar21 = (int *)((int)piVar21 + -1);
                      } while (piVar17 != piVar14);
                      piVar13 = (int *)((int)piVar13 + ((int)piVar14 - (int)piVar18));
                    }
                    if (piVar14 != (int *)0x0) {
                      FUN_0c9c1eac(piVar14,uVar11);
                    }
                    uStack_48 = uStack_48 + iVar5;
                    piVar14 = piVar13;
                    piVar13 = (int *)(iVar5 + 0x619);
                  }
                  else {
                    piVar13 = (int *)((0x619 - uVar16) + (int)piVar18);
                    if (piVar18 == (int *)0x0) {
                      if (piVar13 == (int *)0x1) goto LAB_0c57101a;
                      piVar18 = (int *)0x1;
                    }
                    do {
                      piVar17 = (int *)((int)piVar18 + 1);
                      *(undefined1 *)piVar18 = 0;
                      piVar18 = piVar17;
                    } while (piVar13 != piVar17);
                  }
                }
                else {
                  piVar13 = piVar18;
                  if (uVar16 != 0x619) {
                    piVar13 = (int *)((int)piVar14 + 0x619);
                  }
                }
LAB_0c57101a:
                func_0x0c595e30(piVar14,puVar9,0x619);
                func_0x0c596e18(piStack_30,0,0x618);
                *piStack_30 = *piVar14;
                piStack_30[1] = piVar14[1];
                *(char *)(piStack_30 + 2) = (char)piVar14[2];
                *(undefined1 *)((int)piStack_30 + 9) = *(undefined1 *)((int)piVar14 + 9);
                *(undefined1 *)(piStack_30 + 3) = *(undefined1 *)((int)piVar14 + 10);
                iVar20 = *piVar14;
                iVar5 = piVar14[2];
                if (iVar4 - 1U < 0xfa) {
                  uVar24 = uVar23;
                  if ((int)((ulonglong)uVar23 >> 0x20) < (int)(uint)((int)uVar23 == 0)) {
                    if (cRam201043c4 == '\0') {
                      cRam201043c4 = '\x01';
                      FUN_0ca4ef40(4,0,0x2cc3282c,0x2cc31fd8);
                    }
                    uVar24 = FUN_0ca4fa14(0);
                  }
                  iVar5 = FUN_0c915104((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)(char)iVar5
                                      );
                  if (iVar20 != iVar5) goto LAB_0c5710bc;
                  uStack_50 = (undefined1)iVar4;
                }
                else {
LAB_0c5710bc:
                  uStack_50 = 0;
                }
                *(undefined1 *)((int)piStack_30 + 0xd) = uStack_50;
                *(undefined2 *)((int)piStack_30 + 0xe) = 0;
                *(undefined1 *)(piStack_30 + 4) = 0;
                *(undefined1 *)((int)piStack_30 + 0x11) = *(undefined1 *)((int)piVar14 + 0x12);
                *(undefined1 *)((int)piStack_30 + 0x12) = *(undefined1 *)((int)piVar14 + 0x13);
                *(char *)((int)piStack_30 + 0x13) = (char)piVar14[5];
                piStack_30[5] = *(int *)((int)piVar14 + 0x15);
                func_0x0c595e30(piStack_30 + 6,(undefined1 *)((int)piVar14 + 0x19),0x600);
              } while ((puStack_2c + 0x619 <= puVar7) &&
                      (piVar17 = piVar19 + 0x186, piVar18 = piVar13, puVar9 = puStack_2c,
                      piStack_30 = piVar19, puStack_2c = puStack_2c + 0x619,
                      piVar17 <= piVar12 + uVar8 * 0x186));
              FUN_0c9c1eac(piVar14,uStack_48 - (int)piVar14);
            }
          }
          uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
          puStack_5c[0xe] = 0x18;
          puStack_5c[2] = uVar1;
          puStack_5c[0xf] = 6;
          param_2[3] = uVar2;
          uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
          FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8,uVar3,iVar15,uVar2);
          goto LAB_0c570e96;
        }
        FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
      }
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    if (*(byte *)(*param_2 + 2) == uVar2) {
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*param_2 + 2),uVar2);
    if (0x18 < param_2[3]) {
      *(char *)(*param_2 + 2) = (char)uVar2;
    }
LAB_0c570e96:
    uVar3 = 0;
  }
  return uVar3;
}


