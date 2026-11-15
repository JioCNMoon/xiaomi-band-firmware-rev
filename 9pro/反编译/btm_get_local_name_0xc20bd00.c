// btm_get_local_name @ 0xc20bd00  (thumb)

void btm_get_local_name(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x15) {
    FUN_0c207dac();
    btm_enable_ctkd_bonding();
    gap_if_ble_address_callback();
    if (cRam200ca810 == '\0') {
      reduce_brightness(&UNK_0c28a32d);
    }
  }
  else if (param_2 == 0x16) {
    FUN_0c207dac();
    btm_enable_ctkd_bonding();
    func_0x0c06b0e8(6,0x2c648194,0x2c69902c,0x2c6969fe);
    if (iRam200ca81c != 0) {
      func_0x0c1d8698();
      iRam200ca81c = 0;
    }
  }
  else if (param_2 == 0x12) {
    if (iRam200ca968 == 0) {
      uVar1 = 0x2c69545e;
    }
    else if (*(int *)(iRam200ca968 + 8) == 0) {
      uVar1 = 0x2c695464;
    }
    else if (*(int *)(iRam200ca968 + 0x14) == 0) {
      uVar1 = 0x2c695d0b;
    }
    else if (*(int *)(iRam200ca968 + 0x1c) == 0) {
      uVar1 = 0x2c695d63;
    }
    else {
      if (*(int *)(iRam200ca968 + 0x18) != 0) {
        btm_set_afh_channel_classification();
        uVar2 = *(undefined4 *)(iRam200ca968 + 0xc);
        uVar1 = func_0x0c0645e0(0x2c695d84);
        FUN_0c1f01be(uVar2,uVar1);
        uVar2 = *(undefined4 *)(iRam200ca968 + 0x1c);
        uVar1 = func_0x0c0645e0(0x2c692fd5);
        vibrate_custom_timer_cb(uVar2,uVar1);
        return;
      }
      uVar1 = 0x2c695d74;
    }
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c6969ab,uVar1);
  }
  return;
}


