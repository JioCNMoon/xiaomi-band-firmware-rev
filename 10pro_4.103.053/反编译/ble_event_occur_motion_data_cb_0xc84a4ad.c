// ble_event_occur_motion_data_cb @ 0xc84a4ad  (thumb)

void ble_event_occur_motion_data_cb(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c595db0(param_2);
    *(undefined4 *)(iVar2 + 0x28) = uVar1;
  }
  return;
}


