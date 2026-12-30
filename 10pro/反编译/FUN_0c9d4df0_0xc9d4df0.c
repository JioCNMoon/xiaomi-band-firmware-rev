// FUN_0c9d4df0 @ 0xc9d4df0  (thumb)

undefined4 * FUN_0c9d4df0(undefined4 param_1,uint *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if (param_2 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbeb7c);
  }
  else if (*param_2 < param_3) {
    FUN_0c130d20(3,0x2ccb3b58,0x2cb8991c,0x2cdbeb7c);
  }
  else {
    puVar1 = (undefined4 *)SQRT1_2(param_3 * 0x14);
    if (puVar1 != (undefined4 *)0x0) {
      func_0x0ca00c08(puVar1,0,param_3 * 0x14);
      puVar5 = (undefined4 *)param_2[1];
      if (param_3 != 0) {
        uVar6 = 0;
        puVar4 = puVar1;
        do {
          puVar2 = (uint *)FUN_0c9d0990(param_1,puVar5[1],puVar5[2]);
          while( true ) {
            if (puVar2 == (uint *)0x0) {
              FUN_0c130d20(3,0x2ccb3958,0x2cb8991c,0x2cdbeb7c);
              aod_alarm_cb(puVar1);
              return (undefined4 *)0x0;
            }
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
            uVar3 = *puVar2;
            puVar4[2] = uVar3;
            *(short *)(puVar4 + 3) = (short)puVar2[1];
            *(undefined2 *)((int)puVar4 + 0xe) = *(undefined2 *)((int)puVar2 + 6);
            if ((uVar3 & 0xf000000) != 0x8000000) break;
            uVar6 = uVar6 + 1;
            puVar4[4] = puVar2[2];
            aod_alarm_cb();
            puVar4 = puVar4 + 5;
            if (uVar6 == param_3) {
              return puVar1;
            }
            puVar2 = (uint *)FUN_0c9d0990(param_1,puVar5[4],puVar5[5]);
            puVar5 = puVar5 + 3;
          }
          uVar6 = uVar6 + 1;
          aod_alarm_cb();
          puVar5 = puVar5 + 3;
          puVar4 = puVar4 + 5;
        } while (param_3 != uVar6);
      }
      return puVar1;
    }
    FUN_0c130d20(3,0x2ccb3984,0x2cb8991c,0x2cdbeb7c);
  }
  return (undefined4 *)0x0;
}


