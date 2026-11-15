// on_bts_gatts_opened_cb @ 0xc210eea  (thumb)

void on_bts_gatts_opened_cb(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((param_2 != 0) && (uVar1 = (uRam200b9726 - 1) - param_3 & 0xffff, uVar1 < 99)) {
    *(uint *)(uVar1 * 0x18 + 0x200b9738) = uVar1 + 1;
    on_hidd_device_state_changed_callback(param_2,uVar1 * 0x18 + 0x200b9728);
  }
  return;
}


