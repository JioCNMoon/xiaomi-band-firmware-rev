// FHhBK2h @ 0xc2ccec8  (thumb)

undefined4 * FHhBK2h(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x10,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == (undefined *)0x0) {
      param_2 = &UNK_0c38ce91;
    }
    *puVar1 = param_1;
    puVar1[2] = param_2;
    iVar2 = async_complete_screen_state_change(param_1,4,param_3,&UNK_0c38ce91,param_4);
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      return puVar1;
    }
    aod_alarm_cb(puVar1);
  }
  return (undefined4 *)0x0;
}


