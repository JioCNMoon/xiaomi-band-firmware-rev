// mass_data_info_timer_create @ 0xc043a00  (thumb)

undefined4 mass_data_info_timer_create(void)

{
  undefined1 auStack_14 [8];
  
  if (cRam200b374c != '\0') {
    FUN_0c481da0(0x200b3a30);
    le_scan_started_callback(0x200b0960,uRam200b3748);
    cRam200b374c = '\0';
  }
  auStack_14[0] = 0;
  FUN_0c4b1050(0x38,1,auStack_14);
  if (cRam200b3f62 == '\x01') {
    auStack_14[0] = 2;
    FUN_0c4b1050(0x66,1,auStack_14);
  }
  return 0;
}


