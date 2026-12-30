// bluelet_get_bonded_device @ 0xc05655c  (thumb)

void bluelet_get_bonded_device(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_19 [5];
  
  uVar1 = param_1 - 0x1160;
  if (((uVar1 & 0xffff) < 0x17) && ((int)((0x555555U >> (uVar1 & 0xff)) << 0x1f) < 0)) {
    auStack_19[0] = (undefined1)param_2;
    ble_rf_txpwr_reg_get((uVar1 & 0xfffe) + 0x200b5564,auStack_19,1);
    auStack_19[0] = (undefined1)((uint)param_2 >> 8);
    ble_rf_txpwr_reg_get(((uVar1 & 0xfffe) + 1 & 0xffff) + 0x200b5564,auStack_19,1);
    uRam200b5564 = 0x33;
    uRam200b5568 = 0x10;
    uRam200b5569 = 0x20;
  }
  return;
}


