// FUN_0c4c4398 @ 0xc4c4398  (thumb)

void FUN_0c4c4398(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_0c4c1a00(param_3,param_4,uRam20103ee0);
  puVar1 = (undefined4 *)uVar11;
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0c4c107c(param_1,(int)((ulonglong)uVar11 >> 0x20),*puVar1,puVar1[1]);
  puVar6 = (undefined4 *)puVar1[2];
  do {
    while( true ) {
      if (puVar1 + 3 == puVar6) {
        puVar6 = (undefined4 *)puVar1[3];
        if (puVar6 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)*puVar6;
          if (puVar7 != (undefined4 *)0x0) {
            piVar9 = (int *)*puVar7;
            if (piVar9 != (int *)0x0) {
              if (*piVar9 != 0) {
                FUN_0c4c3c04();
              }
              if (piVar9[1] != 0) {
                FUN_0c4c3c04();
              }
              iVar8 = piVar9[5];
              if (iVar8 != 0) {
                iVar4 = piVar9[6];
                if (iVar8 != iVar4) {
                  do {
                    piVar5 = *(int **)(iVar4 + -4);
                    iVar4 = iVar4 + -8;
                    if ((piVar5 != (int *)0x0) &&
                       (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
                      (**(code **)(*piVar5 + 8))(piVar5);
                      FUN_0c9c1c5c(piVar5);
                    }
                  } while (iVar8 != iVar4);
                  iVar4 = piVar9[5];
                }
                piVar9[6] = iVar8;
                FUN_0c9c1eac(iVar4,piVar9[7] - iVar4);
              }
              FUN_0c9c1eac(piVar9,0x20);
            }
            if (puVar7[1] != 0) {
              FUN_0c4c3c04();
            }
            iVar8 = puVar7[5];
            if (iVar8 != 0) {
              iVar4 = puVar7[6];
              if (iVar8 != iVar4) {
                do {
                  piVar9 = *(int **)(iVar4 + -4);
                  iVar4 = iVar4 + -8;
                  if ((piVar9 != (int *)0x0) &&
                     (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
                    (**(code **)(*piVar9 + 8))(piVar9);
                    FUN_0c9c1c5c(piVar9);
                  }
                } while (iVar8 != iVar4);
                iVar4 = puVar7[5];
              }
              puVar7[6] = iVar8;
              FUN_0c9c1eac(iVar4,puVar7[7] - iVar4);
            }
            FUN_0c9c1eac(puVar7,0x20);
          }
          puVar7 = (undefined4 *)puVar6[1];
          if (puVar7 != (undefined4 *)0x0) {
            piVar9 = (int *)*puVar7;
            if (piVar9 != (int *)0x0) {
              if (*piVar9 != 0) {
                FUN_0c4c3c04();
              }
              if (piVar9[1] != 0) {
                FUN_0c4c3c04();
              }
              iVar8 = piVar9[5];
              if (iVar8 != 0) {
                iVar4 = piVar9[6];
                if (iVar8 != iVar4) {
                  do {
                    piVar5 = *(int **)(iVar4 + -4);
                    iVar4 = iVar4 + -8;
                    if ((piVar5 != (int *)0x0) &&
                       (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
                      (**(code **)(*piVar5 + 8))(piVar5);
                      FUN_0c9c1c5c(piVar5);
                    }
                  } while (iVar8 != iVar4);
                  iVar4 = piVar9[5];
                }
                piVar9[6] = iVar8;
                FUN_0c9c1eac(iVar4,piVar9[7] - iVar4);
              }
              FUN_0c9c1eac(piVar9,0x20);
            }
            if (puVar7[1] != 0) {
              FUN_0c4c3c04();
            }
            iVar8 = puVar7[5];
            if (iVar8 != 0) {
              iVar4 = puVar7[6];
              if (iVar8 != iVar4) {
                do {
                  piVar9 = *(int **)(iVar4 + -4);
                  iVar4 = iVar4 + -8;
                  if ((piVar9 != (int *)0x0) &&
                     (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
                    (**(code **)(*piVar9 + 8))(piVar9);
                    FUN_0c9c1c5c(piVar9);
                  }
                } while (iVar8 != iVar4);
                iVar4 = puVar7[5];
              }
              puVar7[6] = iVar8;
              FUN_0c9c1eac(iVar4,puVar7[7] - iVar4);
            }
            FUN_0c9c1eac(puVar7,0x20);
          }
          iVar8 = puVar6[5];
          if (iVar8 != 0) {
            iVar4 = puVar6[6];
            if (iVar8 != iVar4) {
              do {
                piVar9 = *(int **)(iVar4 + -4);
                iVar4 = iVar4 + -8;
                if ((piVar9 != (int *)0x0) &&
                   (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)(*piVar9 + 8))(piVar9);
                  FUN_0c9c1c5c(piVar9);
                }
              } while (iVar8 != iVar4);
              iVar4 = puVar6[5];
            }
            puVar6[6] = iVar8;
            FUN_0c9c1eac(iVar4,puVar6[7] - iVar4);
          }
          FUN_0c9c1eac(puVar6,0x20);
        }
        FUN_0c9c1e9c(puVar1,0x18);
        return;
      }
      puVar7 = (undefined4 *)puVar6[5];
      if ((undefined4 *)puVar6[5] != (undefined4 *)puVar6[6]) {
        do {
          puVar3 = puVar7 + 2;
          (**(code **)(*(int *)*puVar7 + 8))((int *)*puVar7,param_1,puVar1);
          puVar7 = puVar3;
        } while (puVar3 != (undefined4 *)puVar6[6]);
      }
      FUN_0c4c1aa4(param_1,puVar6[4]);
      puVar7 = (undefined4 *)puVar6[1];
      if ((undefined4 *)puVar6[1] == (undefined4 *)0x0) break;
      do {
        puVar6 = puVar7;
        puVar7 = (undefined4 *)*puVar6;
      } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
    }
    do {
      puVar7 = (undefined4 *)puVar6[2];
      bVar10 = puVar6 == (undefined4 *)*puVar7;
      puVar6 = puVar7;
      if (bVar10) break;
      puVar6 = (undefined4 *)puVar7[2];
    } while (puVar7 != (undefined4 *)*puVar6);
  } while( true );
}


