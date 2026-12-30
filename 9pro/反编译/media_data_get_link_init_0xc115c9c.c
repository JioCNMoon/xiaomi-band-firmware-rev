// media_data_get_link_init @ 0xc115c9c  (thumb)

undefined4 media_data_get_link_init(void)

{
  undefined4 uVar1;
  
  if ((cRam200bc688 == '\x04') && (cRam200bcef0 == '\x01')) {
    uVar1 = apply_icon_manager();
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


