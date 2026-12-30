// FUN_0c9fdb18 @ 0xc9fdb18  (thumb)

int FUN_0c9fdb18(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = report_screen_on_count_power_event(0x14);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccbd338,0x2ccbd22c,0x2cdc30f4);
  }
  else {
    puVar2 = (undefined1 *)report_screen_on_count_power_event(0x24);
    if (puVar2 == (undefined1 *)0x0) {
      aod_alarm_cb(iVar1);
    }
    else {
      *puVar2 = (char)param_2;
      uVar4 = *(undefined4 *)(param_2 * 4 + 0x2cdc315c);
      *(undefined4 *)(puVar2 + 4) = param_3;
      *(undefined4 *)(puVar2 + 8) = param_4;
      *(int *)(puVar2 + 0x10) = iVar1;
      *(undefined1 **)(iVar1 + 0x10) = puVar2;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      *(undefined4 *)(puVar2 + 0xc) = 0;
      *(undefined4 *)(puVar2 + 0x20) = param_1;
      iVar3 = FUN_0c228564(param_1,iVar1,uVar4,0x2ccbd34c,&UNK_0cabd749);
      if (iVar3 == 0) {
        FUN_0c130d20(6,0x2ccbd3cc,0x2ccbd22c,0x2cdc30f4);
        return iVar1;
      }
      aod_alarm_cb(iVar1);
      aod_alarm_cb(puVar2);
      FUN_0c130d20(3,0x2ccbd3a0,0x2ccbd22c,0x2cdc30f4);
    }
  }
  return 0;
}


