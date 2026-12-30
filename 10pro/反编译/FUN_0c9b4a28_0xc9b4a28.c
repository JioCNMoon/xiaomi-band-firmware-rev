// FUN_0c9b4a28 @ 0xc9b4a28  (thumb)

undefined4 FUN_0c9b4a28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0xc,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0c12d35c(8,param_2);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      func_0x0ca01220(iVar2,param_1,param_2);
      FUN_0c129b1c(*(int *)(param_1 + 4) + 0xc);
      iVar2 = *(int *)(param_1 + 4);
      *puVar1 = *(undefined4 *)(iVar2 + 4);
      puVar1[1] = (undefined4 *)(iVar2 + 4);
      *(undefined4 **)(*(int *)(iVar2 + 4) + 4) = puVar1;
      *(undefined4 **)(iVar2 + 4) = puVar1;
      FUN_0c144f08(*(int *)(param_1 + 4) + 0xc);
      iVar2 = FUN_0c2215a4(**(undefined4 **)(param_1 + 4));
      if (-1 < iVar2) {
        return 0;
      }
      if (puVar1[2] != 0) {
        aod_alarm_cb();
      }
    }
    aod_alarm_cb(puVar1);
  }
  return 0xffffffff;
}


