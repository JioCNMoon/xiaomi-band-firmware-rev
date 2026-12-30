// FUN_0c9b4eb4 @ 0xc9b4eb4  (thumb)

undefined4 FUN_0c9b4eb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = puRam2013fe24;
  puVar2 = (undefined4 *)async_complete_screen_state_change(1,0xc,param_3,param_4,param_4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0c12d35c(8,0x20);
    puVar2[2] = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar1;
      puVar3[2] = param_1;
      puVar3[3] = param_1;
      puVar3[5] = param_3;
      puVar3[6] = param_4;
      puVar3[4] = param_2;
      *puVar3 = &UNK_0ca74931;
      puVar3[7] = 4;
      FUN_0c129b1c(puVar1 + 3);
      *puVar2 = puVar1[1];
      puVar2[1] = puVar1 + 1;
      *(undefined4 **)(puVar1[1] + 4) = puVar2;
      puVar1[1] = puVar2;
      FUN_0c144f08(puVar1 + 3);
      iVar4 = FUN_0c2215a4(*puVar1);
      if (-1 < iVar4) {
        return 0;
      }
      if (puVar2[2] != 0) {
        aod_alarm_cb();
      }
    }
    aod_alarm_cb(puVar2);
  }
  return 0xffffffff;
}


