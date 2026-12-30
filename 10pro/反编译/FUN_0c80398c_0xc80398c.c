// FUN_0c80398c @ 0xc80398c  (thumb)

undefined4 * FUN_0c80398c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  
  *param_1 = 0x2cda7838;
  if (param_1[1] != 0) {
    puVar3 = (undefined4 *)param_1[2];
    if (puVar3 != param_1 + 3) {
      FUN_0c7d63f8(param_1[1],param_2,puVar3[6],puVar3[7]);
      uVar1 = extraout_r1;
      puVar2 = (undefined4 *)puVar3[1];
      if ((undefined4 *)puVar3[1] == (undefined4 *)0x0) goto LAB_0c8039ce;
      do {
        do {
          puVar3 = puVar2;
          puVar2 = (undefined4 *)*puVar3;
        } while (puVar2 != (undefined4 *)0x0);
LAB_0c8039ba:
        if (puVar3 == param_1 + 3) goto LAB_0c8039e4;
        FUN_0c7d63f8(param_1[1],uVar1,puVar3[6],puVar3[7]);
        uVar1 = extraout_r1_00;
        puVar2 = (undefined4 *)puVar3[1];
      } while ((undefined4 *)puVar3[1] != (undefined4 *)0x0);
LAB_0c8039ce:
      do {
        puVar2 = (undefined4 *)puVar3[2];
        bVar5 = puVar3 == (undefined4 *)*puVar2;
        puVar3 = puVar2;
        if (bVar5) break;
        puVar3 = (undefined4 *)puVar2[2];
      } while (puVar2 != (undefined4 *)*puVar3);
      goto LAB_0c8039ba;
    }
  }
LAB_0c8039e4:
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    if (puVar2 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar2;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c8037fc();
        }
        if (piVar4[1] != 0) {
          FUN_0c8037fc();
        }
        FUN_0c688864(piVar4,0x20);
      }
      piVar4 = (int *)puVar2[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c8037fc();
        }
        if (piVar4[1] != 0) {
          FUN_0c8037fc();
        }
        FUN_0c688864(piVar4,0x20);
      }
      FUN_0c688864(puVar2,0x20);
    }
    puVar2 = (undefined4 *)puVar3[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar2;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c8037fc();
        }
        if (piVar4[1] != 0) {
          FUN_0c8037fc();
        }
        FUN_0c688864(piVar4,0x20);
      }
      piVar4 = (int *)puVar2[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c8037fc();
        }
        if (piVar4[1] != 0) {
          FUN_0c8037fc();
        }
        FUN_0c688864(piVar4,0x20);
      }
      FUN_0c688864(puVar2,0x20);
    }
    FUN_0c688864(puVar3,0x20);
  }
  return param_1;
}


