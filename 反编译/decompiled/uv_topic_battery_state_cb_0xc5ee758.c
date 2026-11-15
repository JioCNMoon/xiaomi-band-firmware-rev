/* uv_topic_battery_state_cb @ 0xc5ee758 */

undefined4 uv_topic_battery_state_cb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c4cd0c0();
    if (iVar1 == -1) {
      func_0x0c5ed2f0(uRam0c5ee7a8);
    }
    else if (iVar1 == 0) {
      func_0x0c5ed2f0(uRam0c5ee7a0);
    }
    else {
      uVar2 = uRam0c5ee798;
      if (iVar1 != 1) {
        uVar2 = uRam0c5ee79c;
      }
      func_0x0c5ed2f0(uVar2);
    }
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5ee7a4);
  return 0;
}

