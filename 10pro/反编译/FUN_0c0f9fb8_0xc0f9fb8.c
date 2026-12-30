// FUN_0c0f9fb8 @ 0xc0f9fb8  (thumb)

undefined4 FUN_0c0f9fb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(undefined1 *)(puVar1 + 2) = 0;
    Malformat();
    uVar2 = FUN_0c0f9f30(*(undefined4 *)(iRam200eefa4 + 8),puVar1,param_3,iRam200eefa4,param_4);
    fzjFD();
    aod_alarm_cb(puVar1);
  }
  return uVar2;
}


