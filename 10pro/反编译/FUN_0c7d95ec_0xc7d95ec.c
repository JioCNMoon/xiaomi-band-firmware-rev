// FUN_0c7d95ec @ 0xc7d95ec  (thumb)

void FUN_0c7d95ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  undefined8 uVar12;
  
  uVar12 = execute_alarm_callback(param_3,param_4,uRam2013ce8c);
  puVar1 = (undefined4 *)uVar12;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c7d6428(param_1,(int)((ulonglong)uVar12 >> 0x20),*puVar1,puVar1[1]);
    puVar8 = (undefined4 *)puVar1[2];
joined_r0x0c7d9622:
    if (puVar1 + 3 != puVar8) {
      if (puVar8[5] != puVar8[6]) {
        iVar9 = puVar8[5] + 8;
        do {
          while( true ) {
            iVar2 = (**(code **)(**(int **)(iVar9 + -8) + 8))();
            if (iVar2 == 0) break;
            piVar3 = *(int **)(*(int *)(iVar9 + -8) + 4);
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))();
            }
LAB_0c7d963c:
            bVar11 = puVar8[6] == iVar9;
            iVar9 = iVar9 + 8;
            if (bVar11) goto LAB_0c7d9674;
          }
          piVar3 = *(int **)(*(int *)(iVar9 + -8) + 4);
          pcVar5 = *(code **)(*piVar3 + 0x10);
          if (pcVar5 == (code *)&UNK_0c898841) goto LAB_0c7d963c;
          (*pcVar5)(piVar3,param_1,puVar1);
          bVar11 = puVar8[6] != iVar9;
          iVar9 = iVar9 + 8;
        } while (bVar11);
      }
LAB_0c7d9674:
      bt_service_init(param_1,puVar8[4]);
      puVar6 = (undefined4 *)puVar8[1];
      if ((undefined4 *)puVar8[1] == (undefined4 *)0x0) {
        do {
          puVar6 = (undefined4 *)puVar8[2];
          bVar11 = puVar8 == (undefined4 *)*puVar6;
          puVar8 = puVar6;
          if (bVar11) break;
          puVar8 = (undefined4 *)puVar6[2];
        } while (puVar6 != (undefined4 *)*puVar8);
      }
      else {
        do {
          puVar8 = puVar6;
          puVar6 = (undefined4 *)*puVar8;
        } while (puVar6 != (undefined4 *)0x0);
      }
      goto joined_r0x0c7d9622;
    }
    puVar8 = (undefined4 *)puVar1[3];
    if (puVar8 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar8;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7d8e58();
        }
        if (piVar3[1] != 0) {
          FUN_0c7d8e58();
        }
        iVar9 = piVar3[5];
        if (iVar9 != 0) {
          iVar2 = piVar3[6];
          if (iVar9 != iVar2) {
            do {
              while( true ) {
                piVar10 = *(int **)(iVar2 + -4);
                iVar2 = iVar2 + -8;
                if ((piVar10 != (int *)0x0) &&
                   (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) break;
                if (iVar9 == iVar2) goto LAB_0c7d9704;
              }
              (**(code **)(*piVar10 + 8))(piVar10);
              FUN_0c15ca60(piVar10);
            } while (iVar9 != iVar2);
LAB_0c7d9704:
            iVar2 = piVar3[5];
          }
          piVar3[6] = iVar9;
          FUN_0c688864(iVar2,piVar3[7] - iVar2);
        }
        FUN_0c688864(piVar3,0x20);
      }
      piVar3 = (int *)puVar8[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7d8e58();
        }
        piVar10 = (int *)piVar3[1];
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != 0) {
            FUN_0c7d8e58();
          }
          if (piVar10[1] != 0) {
            FUN_0c7d8e58();
          }
          iVar9 = piVar10[5];
          if (iVar9 != 0) {
            iVar2 = piVar10[6];
            if (iVar9 != iVar2) {
              do {
                piVar7 = *(int **)(iVar2 + -4);
                iVar2 = iVar2 + -8;
                if ((piVar7 != (int *)0x0) &&
                   (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)(*piVar7 + 8))(piVar7);
                  FUN_0c15ca60(piVar7);
                }
              } while (iVar9 != iVar2);
              iVar2 = piVar10[5];
            }
            piVar10[6] = iVar9;
            FUN_0c688864(iVar2,piVar10[7] - iVar2);
          }
          FUN_0c688864(piVar10,0x20);
        }
        iVar9 = piVar3[5];
        if (iVar9 != 0) {
          iVar2 = piVar3[6];
          if (iVar9 != iVar2) {
            do {
              piVar10 = *(int **)(iVar2 + -4);
              iVar2 = iVar2 + -8;
              if ((piVar10 != (int *)0x0) &&
                 (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)(*piVar10 + 8))(piVar10);
                FUN_0c15ca60(piVar10);
              }
            } while (iVar9 != iVar2);
            iVar2 = piVar3[5];
          }
          piVar3[6] = iVar9;
          FUN_0c688864(iVar2,piVar3[7] - iVar2);
        }
        FUN_0c688864(piVar3,0x20);
      }
      iVar9 = puVar8[5];
      if (iVar9 != 0) {
        iVar2 = puVar8[6];
        if (iVar9 != iVar2) {
          do {
            piVar3 = *(int **)(iVar2 + -4);
            iVar2 = iVar2 + -8;
            if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)(*piVar3 + 8))(piVar3);
              FUN_0c15ca60(piVar3);
            }
          } while (iVar9 != iVar2);
          iVar2 = puVar8[5];
        }
        puVar8[6] = iVar9;
        FUN_0c688864(iVar2,puVar8[7] - iVar2);
      }
      FUN_0c688864(puVar8,0x20);
    }
    FUN_0c688864(puVar1,0x18);
  }
  return;
}


