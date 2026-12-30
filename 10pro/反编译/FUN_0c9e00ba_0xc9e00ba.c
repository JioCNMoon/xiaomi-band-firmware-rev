// FUN_0c9e00ba @ 0xc9e00ba  (thumb)

void FUN_0c9e00ba(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined2 auStack_19 [2];
  undefined2 *puVar4;
  
  uStack_1c = param_3;
  uStack_1a = param_4;
  puVar4 = &uStack_1c;
  do {
    puVar3 = (undefined2 *)((int)puVar4 + 1);
    FUN_0c9e5158(2,*(undefined1 *)puVar4,&UNK_0ca9e5e9,0);
    puVar4 = puVar3;
  } while (puVar3 != auStack_19);
  FUN_0c2214e8(uRam20125700,0x20140430,&UNK_0ca9e29d);
  FUN_0c223994(uRam20125700,0x201403a8);
  uRam201404a8 = 0x201404a8;
  uRam201404ac = 0x201404a8;
  uRam201404b0 = 0x201404b0;
  uRam201404b4 = 0x201404b0;
  func_0x0ca00c08(0x201404b8,0,0x118);
  uRam2014053c = 1;
  FUN_0c130ab8(0x201404bc,0x2ccb7090,0x80);
  uRam2014053d = FUN_0c31afe0(0x2ccb6988,0);
  iVar1 = FUN_0c9fe6fc(0x2cca93b0,0x2ccb6810);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb70a0,0x2ccb6834,0x2cdbfe48);
    iVar1 = FUN_0c9fe6fc(0x2cca93b0,0x2ccb6864);
  }
  else {
    uVar2 = report_screen_on_count_power_event();
    FUN_0c9fe910(0x2cca93b0,0x2ccb6810,uVar2,iVar1);
    FUN_0c130d20(6,0x2ccb6844,0x2ccb6834,0x2cdbfe48,uVar2);
    uRam201405d4 = FUN_0c175e18(uVar2);
    FUN_0c9dd800(uRam201405d4,0x201404b0);
    aod_alarm_cb(uVar2);
    iVar1 = FUN_0c9fe6fc(0x2cca93b0,0x2ccb6864);
  }
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb70a0,0x2ccb6834,0x2cdbfe48);
  }
  else {
    uVar2 = report_screen_on_count_power_event();
    FUN_0c9fe910(0x2cca93b0,0x2ccb6864,uVar2,iVar1);
    FUN_0c130d20(6,0x2ccb6888,0x2ccb6834,0x2cdbfe48,uVar2);
    uRam201405d0 = FUN_0c175e18(uVar2);
    FUN_0c9dd800(uRam201405d0,0x201404a8);
    aod_alarm_cb(uVar2);
  }
  iVar1 = FUN_0c31afe0(0x2cb87a38,0xffffffff);
  if (iVar1 == -1) {
    FUN_0c130d20(4,0x2ccb70b8,0x2ccb6388,0x2cdc002c);
    iVar1 = 0;
  }
  else if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam201404a0 = (undefined1)iVar1;
  iVar1 = FUN_0c31ae94(0x2ccb69cc,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200eb920 = (undefined1)iVar1;
  FUN_0c130d20(6,0x2ccb70dc,0x2ccb6388,0x2cdc002c,uRam201404a0,iVar1);
  FUN_0c9e5048(0x2cdc3088,&UNK_0ca9f8d5,0);
  FUN_0c981450(9,&UNK_0ca9e581,0);
  FUN_0c2215a4(0x20140430);
  return;
}


