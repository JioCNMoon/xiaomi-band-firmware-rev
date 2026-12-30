// FUN_0c6792c4 @ 0xc6792c4  (thumb)

void FUN_0c6792c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cc19dcc,0x2cd529dc);
  puVar1 = (undefined1 *)async_complete_screen_state_change(1,0x10);
  if (puVar1 != (undefined1 *)0x0) {
    iVar2 = async_complete_screen_state_change(param_2,1);
    *(int *)(puVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      func_0x0c4c8db0(iVar2,param_1,param_2);
      *puVar1 = (char)param_2;
      iVar3 = async_complete_screen_state_change(param_4,1);
      *(int *)(puVar1 + 0xc) = iVar3;
      if (iVar3 != 0) {
        func_0x0c4c8db0(iVar3,param_3,param_4);
        iVar2 = iRam200e0bac + 0xa8;
        puVar1[8] = (char)param_4;
        iVar2 = FUN_0c6751c4(iVar2,6,puVar1);
        if (iVar2 < 0) {
          if (*(int *)(puVar1 + 4) != 0) {
            aod_alarm_cb();
          }
          if (*(int *)(puVar1 + 0xc) != 0) {
            aod_alarm_cb();
          }
          aod_alarm_cb(puVar1);
        }
        FUN_0c130d20(6,0x2cc19f90,0x2cd529dc);
        return;
      }
      aod_alarm_cb(iVar2);
    }
    aod_alarm_cb(puVar1);
  }
  return;
}


