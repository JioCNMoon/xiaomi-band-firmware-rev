// FUN_0c828280 @ 0xc828280  (thumb)

undefined4 * FUN_0c828280(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  
  *param_1 = 0x2cda8d88;
  FUN_0c7d63f8(param_1[5],param_2,param_1[6],param_1[7]);
  FUN_0c7d63f8(param_1[5],extraout_r1,param_1[8],param_1[9]);
  uVar1 = extraout_r1_00;
  puVar2 = (undefined4 *)param_1[10];
  do {
    while( true ) {
      if (param_1 + 0xb == puVar2) {
        puVar2 = (undefined4 *)param_1[0xb];
        if (puVar2 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)*puVar2;
          if (puVar3 != (undefined4 *)0x0) {
            piVar4 = (int *)*puVar3;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c827df4();
              }
              if (piVar4[1] != 0) {
                FUN_0c827df4();
              }
              FUN_0c688864(piVar4,0x18);
            }
            piVar4 = (int *)puVar3[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c827df4();
              }
              if (piVar4[1] != 0) {
                FUN_0c827df4();
              }
              FUN_0c688864(piVar4,0x18);
            }
            FUN_0c688864(puVar3,0x18);
          }
          puVar3 = (undefined4 *)puVar2[1];
          if (puVar3 != (undefined4 *)0x0) {
            piVar4 = (int *)*puVar3;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c827df4();
              }
              if (piVar4[1] != 0) {
                FUN_0c827df4();
              }
              FUN_0c688864(piVar4,0x18);
            }
            if (puVar3[1] != 0) {
              FUN_0c827df4();
            }
            FUN_0c688864(puVar3,0x18);
          }
          FUN_0c688864(puVar2,0x18);
        }
        *param_1 = 0x2cda8d64;
        if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
          return param_1;
        }
        FUN_0c688864(param_1[3],param_1[1] & 0xfffffffe);
        return param_1;
      }
      FUN_0c7d63f8(param_1[5],uVar1,*(undefined4 *)(puVar2[5] + 8),*(undefined4 *)(puVar2[5] + 0xc))
      ;
      uVar1 = extraout_r1_01;
      if (puVar2[5] != 0) {
        aod_alarm_cb();
        uVar1 = extraout_r1_02;
      }
      puVar3 = (undefined4 *)puVar2[1];
      if ((undefined4 *)puVar2[1] == (undefined4 *)0x0) break;
      do {
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar2;
      } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
    }
    do {
      puVar3 = (undefined4 *)puVar2[2];
      bVar5 = puVar2 == (undefined4 *)*puVar3;
      puVar2 = puVar3;
      if (bVar5) break;
      puVar2 = (undefined4 *)puVar3[2];
    } while (puVar3 != (undefined4 *)*puVar2);
  } while( true );
}


