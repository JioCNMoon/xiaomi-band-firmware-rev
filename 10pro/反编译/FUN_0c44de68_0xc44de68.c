// FUN_0c44de68 @ 0xc44de68  (thumb)

void FUN_0c44de68(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar1 = func_0x0c4c8df0(0x200d093c);
  if (iVar1 == 0) {
    FUN_0c44d038();
  }
  else {
    iVar2 = report_screen_on_count_power_event(iVar1 << 3);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)func_0x0c4c9050(0x200d093c);
      if (puVar3 != (undefined4 *)0x0) {
        iVar6 = 0;
        do {
          puVar5 = (undefined4 *)(iVar2 + iVar6 * 8);
          uVar4 = puVar3[1];
          *puVar5 = *puVar3;
          puVar5[1] = uVar4;
          puVar3 = (undefined4 *)func_0x0c4c8810(0x200d093c,puVar3);
          iVar6 = iVar6 + 1;
        } while (puVar3 != (undefined4 *)0x0);
      }
      FUN_0c44c934(iVar2,iVar1);
      aod_alarm_cb(iVar2);
      return;
    }
    FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f8a0,0x2cbe36b8);
  }
  return;
}


