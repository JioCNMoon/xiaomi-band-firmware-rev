// FUN_0c784070 @ 0xc784070  (thumb)

undefined4 * FUN_0c784070(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined *apuStack_24 [2];
  
  puRam2013c4e4 = (undefined4 *)async_complete_screen_state_change(1,0x10b0);
  if (puRam2013c4e4 != (undefined4 *)0x0) {
    FUN_0c21cccc(puRam2013c4e4 + 0x416);
    appendChild(puRam2013c4e4 + 0x41d);
    puVar1 = puRam2013c4e4;
    puVar4 = puRam2013c4e4 + 0x200;
    puVar5 = puRam2013c4e4;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar4);
    puVar1[0x400] = 0;
    puVar1[0x401] = 0;
    puVar1[0x413] = 0;
    do {
      puVar4 = puVar5;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar5 = puVar4 + 2;
    } while (puVar4 + 2 != puVar1 + 0x400);
    puVar4[0x14] = 0;
    uVar2 = FUN_0c788534();
    puVar1 = puRam2013c4e4;
    puVar4[0x16] = uVar2;
    puVar5 = (undefined4 *)puVar1[0x414];
    if (puVar5 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)async_complete_screen_state_change(1,8);
      puVar1[0x415] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = &UNK_0c8455fd;
        iVar3 = (**(code **)(puVar1[0x414] + 0x4c))(0x2cc85488,puVar1[0x415],0);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cc853e8,0x2cda0e9c,0x582);
          puVar1 = puRam2013c4e4;
          aod_alarm_cb(puRam2013c4e4[0x415]);
          aod_alarm_cb(puVar1);
          puRam2013c4e4 = (undefined4 *)0x0;
          return (undefined4 *)0x0;
        }
        apuStack_24[0] = &UNK_0c8444e5;
        iVar3 = (**(code **)(puRam2013c4e4[0x414] + 0x54))(apuStack_24);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cc85494,0x2cda0e9c,0x58f);
          (**(code **)(puRam2013c4e4[0x414] + 0x50))(0x2cc85488,0);
          puVar1 = puRam2013c4e4;
          aod_alarm_cb(puRam2013c4e4[0x415]);
          aod_alarm_cb(puVar1);
          puRam2013c4e4 = (undefined4 *)0x0;
          return (undefined4 *)0x0;
        }
        return puRam2013c4e4;
      }
    }
    aod_alarm_cb(puVar1);
    puRam2013c4e4 = puVar5;
  }
  return (undefined4 *)0x0;
}


