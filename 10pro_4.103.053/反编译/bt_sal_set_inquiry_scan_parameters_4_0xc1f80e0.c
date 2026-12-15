// bt_sal_set_inquiry_scan_parameters_4 @ 0xc1f80e0  (thumb)

undefined4 bt_sal_set_inquiry_scan_parameters_4(void)

{
  if (cRam201008a3 != '\0') {
    if (cRam201008a4 == '\0') {
      FUN_0cb5e814(0);
      FUN_0cb5e838(0,0x200ff904);
      cRam201008a4 = '\x01';
    }
    else {
      FUN_0cb5e8b0(0,0x200ff904);
    }
    uRam2010089c = 0;
    uRam201008a0 = 0;
    uRam201008a1 = 0x100;
    return 0;
  }
  return 0xffffffff;
}


