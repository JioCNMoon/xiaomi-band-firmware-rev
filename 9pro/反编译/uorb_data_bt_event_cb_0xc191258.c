// uorb_data_bt_event_cb @ 0xc191258  (thumb)

void uorb_data_bt_event_cb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)(param_1 + 0x554);
  *(byte *)(param_1 + 0x5b8) = *(byte *)(param_1 + 0x55a) & 0x7f | *(char *)(param_1 + 0x559) << 7;
  uVar2 = *(undefined4 *)(param_1 + 0x634);
  *(undefined4 *)(param_1 + 0x5b9) = uVar2;
  func_0x0c06b0e8(3,0x2c6732fe,0x2c670e35,*(undefined4 *)(param_1 + 0x5b0),uVar2,uVar2);
  iVar1 = func_0x0c2ff076(*(undefined4 *)(param_1 + 8),param_1 + 0x5b0,0xd,
                          *(undefined4 *)(param_1 + 0x54c),*(undefined4 *)(param_1 + 0x548),
                          *(undefined4 *)(param_1 + 0x54c));
  if (iVar1 != 0xd) {
    init_code_time_period();
  }
  return;
}


