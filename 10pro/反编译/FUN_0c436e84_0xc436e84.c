// FUN_0c436e84 @ 0xc436e84  (thumb)

void FUN_0c436e84(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (iRam2010f91c != 0) {
    func_0x0c4c7aa8();
    iRam2010f91c = 0;
  }
  puVar2 = (undefined4 *)0x2010f8b4;
  puVar5 = (undefined4 *)0x2010f898;
  puVar4 = (undefined4 *)0x2010f87c;
  puVar3 = (undefined4 *)0x2010f860;
  do {
    puVar2 = puVar2 + 1;
    aod_alarm_cb(*puVar2);
    puVar5 = puVar5 + 1;
    uVar1 = *puVar5;
    *puVar2 = 0;
    aod_alarm_cb(uVar1);
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
    *puVar5 = 0;
    aod_alarm_cb(uVar1);
    puVar3 = puVar3 + 1;
    uVar1 = *puVar3;
    *puVar4 = 0;
    aod_alarm_cb(uVar1);
    *puVar3 = 0;
  } while (puVar2 != (undefined4 *)0x2010f8d0);
  uRam2010f4e0 = 0;
  if (iRam2010f31c != 0) {
    func_0x0c4c7aa8();
    iRam2010f31c = 0;
  }
  uRam2010f4e0 = 0;
  uRam2010f318 = 0;
  uRam2010f309 = 0;
  uRam2010f314 = 0;
  uRam2010f310 = 0;
  FUN_0c7a063c(&UNK_0c4f6f39);
  return;
}


