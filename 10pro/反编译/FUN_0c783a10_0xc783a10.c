// FUN_0c783a10 @ 0xc783a10  (thumb)

undefined4 *
FUN_0c783a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puRam2013c49c = (undefined4 *)async_complete_screen_state_change(1,0x1024,param_3,param_4,param_4)
  ;
  if (puRam2013c49c != (undefined4 *)0x0) {
    FUN_0c21cccc(puRam2013c49c + 0x402);
    puVar1 = puRam2013c49c;
    puVar4 = puRam2013c49c + 0x200;
    puVar5 = puRam2013c49c;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar4);
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar1 + 0x400);
    uVar2 = FUN_0c788534();
    puVar1 = puRam2013c49c;
    *puVar5 = uVar2;
    puVar5 = (undefined4 *)puVar1[0x400];
    if (puVar5 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)async_complete_screen_state_change(1,8);
      puVar1[0x401] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = &UNK_0c843ad9;
        iVar3 = (**(code **)(puVar1[0x400] + 0x4c))(0x2cc853d8,puVar1[0x401],0);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cc853e8,0x2cda0de8,0x197);
          puVar1 = puRam2013c49c;
          aod_alarm_cb(puRam2013c49c[0x401]);
          aod_alarm_cb(puVar1);
          puRam2013c49c = (undefined4 *)0x0;
          return (undefined4 *)0x0;
        }
        return puRam2013c49c;
      }
    }
    aod_alarm_cb(puVar1);
    puRam2013c49c = puVar5;
  }
  return (undefined4 *)0x0;
}


