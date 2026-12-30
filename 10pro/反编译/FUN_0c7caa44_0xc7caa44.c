// FUN_0c7caa44 @ 0xc7caa44  (thumb)

void FUN_0c7caa44(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_r1;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  int iStack_1c;
  
  charger_chg_proc(param_2);
  iVar6 = charger_abnormal_publish();
  if (iVar6 != 0) {
    iVar4 = *(int *)(*(int *)(iVar6 + 8) + 4);
    iVar3 = *(int *)(iVar6 + 8);
    while (iVar1 = iVar4, iVar6 + 4 != iVar3) {
      if (((*(int *)(iVar3 + -4) == param_2) && (*(char *)(iVar3 + -0x1c) == '\0')) &&
         (FUN_0c7c9918(1,0x2cc937d0,0x2cc937bc,0x136,iVar3 + -0x28), *(int *)(iVar3 + -0x18) != 0))
      {
        FUN_0c226c30();
        uStack_24 = 0x2cc9380c;
        iStack_1c = iVar3 + -0x28;
        FUN_0c7ca780(2,auStack_2c);
      }
      iVar4 = *(int *)(iVar1 + 4);
      iVar3 = iVar1;
    }
    return;
  }
  FUN_0c124180(0x2cc93654,0x60,0);
  puVar7 = (undefined4 *)charger_abnormal_publish(extraout_r1);
  if (puVar7 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)((undefined4 *)puVar7[2])[1];
    puVar9 = (undefined4 *)puVar7[2];
    while (puVar2 = puVar5, puVar7 + 1 != puVar9) {
      FUN_0c226c30(puVar9[-6]);
      if (puVar9[-4] != 0) {
        aod_alarm_cb();
      }
      if (puVar9[-3] != 0) {
        aod_alarm_cb();
      }
      if (puVar9[-1] != 0) {
        FUN_0c7a28f4();
      }
      aod_alarm_cb(puVar9 + -10);
      puVar5 = (undefined4 *)puVar2[1];
      puVar9 = puVar2;
    }
    if (puVar7[4] == 0) {
      FUN_0c227154(*puVar7);
      puVar7[4] = 1;
    }
    piVar11 = (int *)puVar7[5];
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar11;
joined_r0x0c7cab52:
      if (piVar10 != piVar11 + 1) {
        aod_alarm_cb(*(undefined4 *)(piVar10[7] + 8));
        aod_alarm_cb(piVar10[7]);
        piVar8 = (int *)piVar10[1];
        if ((int *)piVar10[1] == (int *)0x0) {
          do {
            piVar8 = (int *)piVar10[2];
            bVar12 = piVar10 == (int *)*piVar8;
            piVar10 = piVar8;
            if (bVar12) break;
            piVar10 = (int *)piVar8[2];
          } while (piVar8 != (int *)*piVar10);
        }
        else {
          do {
            piVar10 = piVar8;
            piVar8 = (int *)*piVar10;
          } while (piVar8 != (int *)0x0);
        }
        goto joined_r0x0c7cab52;
      }
      puVar9 = (undefined4 *)piVar11[1];
      if (puVar9 != (undefined4 *)0x0) {
        piVar10 = (int *)*puVar9;
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != 0) {
            FUN_0c7c9a10();
          }
          if (piVar10[1] != 0) {
            FUN_0c7c9a10();
          }
          if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
            FUN_0c688864(piVar10[6],piVar10[4] & 0xfffffffe);
          }
          FUN_0c688864(piVar10,0x20);
        }
        piVar10 = (int *)puVar9[1];
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != 0) {
            FUN_0c7c9a10();
          }
          if (piVar10[1] != 0) {
            FUN_0c7c9a10();
          }
          if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
            FUN_0c688864(piVar10[6],piVar10[4] & 0xfffffffe);
          }
          FUN_0c688864(piVar10,0x20);
        }
        if ((int)((uint)*(byte *)(puVar9 + 4) << 0x1f) < 0) {
          FUN_0c688864(puVar9[6],puVar9[4] & 0xfffffffe);
        }
        FUN_0c688864(puVar9,0x20);
      }
      FUN_0c688864(piVar11,0xc);
    }
    aod_alarm_cb(puVar7);
  }
  return;
}


