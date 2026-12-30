// FUN_0c7caadc @ 0xc7caadc  (thumb)

void FUN_0c7caadc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  puVar3 = (undefined4 *)charger_abnormal_publish(param_2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)((undefined4 *)puVar3[2])[1];
    puVar5 = (undefined4 *)puVar3[2];
    while (puVar1 = puVar2, puVar3 + 1 != puVar5) {
      FUN_0c226c30(puVar5[-6]);
      if (puVar5[-4] != 0) {
        aod_alarm_cb();
      }
      if (puVar5[-3] != 0) {
        aod_alarm_cb();
      }
      if (puVar5[-1] != 0) {
        FUN_0c7a28f4();
      }
      aod_alarm_cb(puVar5 + -10);
      puVar2 = (undefined4 *)puVar1[1];
      puVar5 = puVar1;
    }
    if (puVar3[4] == 0) {
      FUN_0c227154(*puVar3);
      puVar3[4] = 1;
    }
    piVar7 = (int *)puVar3[5];
    if (piVar7 != (int *)0x0) {
      piVar6 = (int *)*piVar7;
joined_r0x0c7cab52:
      if (piVar6 != piVar7 + 1) {
        aod_alarm_cb(*(undefined4 *)(piVar6[7] + 8));
        aod_alarm_cb(piVar6[7]);
        piVar4 = (int *)piVar6[1];
        if ((int *)piVar6[1] == (int *)0x0) {
          do {
            piVar4 = (int *)piVar6[2];
            bVar8 = piVar6 == (int *)*piVar4;
            piVar6 = piVar4;
            if (bVar8) break;
            piVar6 = (int *)piVar4[2];
          } while (piVar4 != (int *)*piVar6);
        }
        else {
          do {
            piVar6 = piVar4;
            piVar4 = (int *)*piVar6;
          } while (piVar4 != (int *)0x0);
        }
        goto joined_r0x0c7cab52;
      }
      puVar5 = (undefined4 *)piVar7[1];
      if (puVar5 != (undefined4 *)0x0) {
        piVar6 = (int *)*puVar5;
        if (piVar6 != (int *)0x0) {
          if (*piVar6 != 0) {
            FUN_0c7c9a10();
          }
          if (piVar6[1] != 0) {
            FUN_0c7c9a10();
          }
          if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
            FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
          }
          FUN_0c688864(piVar6,0x20);
        }
        piVar6 = (int *)puVar5[1];
        if (piVar6 != (int *)0x0) {
          if (*piVar6 != 0) {
            FUN_0c7c9a10();
          }
          if (piVar6[1] != 0) {
            FUN_0c7c9a10();
          }
          if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
            FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
          }
          FUN_0c688864(piVar6,0x20);
        }
        if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
          FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
        }
        FUN_0c688864(puVar5,0x20);
      }
      FUN_0c688864(piVar7,0xc);
    }
    aod_alarm_cb(puVar3);
  }
  return;
}


