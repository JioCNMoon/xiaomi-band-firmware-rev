// ble_event_occur_sleep_state_cb @ 0xc84a4fd  (thumb)

void ble_event_occur_sleep_state_cb(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = func_0x0c596428(param_2);
  *(undefined1 *)(iVar2 + 0x24) = uVar1;
  return;
}


