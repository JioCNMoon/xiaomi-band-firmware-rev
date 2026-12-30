// FUN_0c788b80 @ 0xc788b80  (thumb)

undefined4 * FUN_0c788b80(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,100);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 8);
    if (param_2 == 0) {
      return puVar1;
    }
    if (param_3 == 0) {
      return puVar1;
    }
    piVar2 = (int *)async_complete_screen_state_change(1,param_3 + 8);
    puVar1[0x18] = piVar2;
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_3;
      func_0x0c4c8db0(piVar2 + 2,param_2,param_3);
      return puVar1;
    }
    aod_alarm_cb(puVar1);
  }
  return (undefined4 *)0x0;
}


