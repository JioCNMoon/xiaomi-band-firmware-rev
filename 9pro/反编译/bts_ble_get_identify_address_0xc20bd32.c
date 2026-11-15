// bts_ble_get_identify_address @ 0xc20bd32  (thumb)

void bts_ble_get_identify_address(void)

{
  gap_if_ble_address_callback();
  if (cRam200ca810 == '\0') {
    reduce_brightness(&UNK_0c28a32d);
  }
  return;
}


