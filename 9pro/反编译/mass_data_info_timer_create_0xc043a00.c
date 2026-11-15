// mass_data_info_timer_create @ 0xc043a00  (thumb)

undefined4 mass_data_info_timer_create(void)

{
  undefined1 auStack_14 [8];
  
  if (cRam200b374c != '\0') {
    func_0x0c481da0(0x200b3a30);
    func_0x0c0573b0(0x200b0960,uRam200b3748);
    cRam200b374c = '\0';
  }
  auStack_14[0] = 0;
  func_0x0c4b1050(0x38,1,auStack_14);
  if (cRam200b3f62 == '\x01') {
    auStack_14[0] = 2;
    func_0x0c4b1050(0x66,1,auStack_14);
  }
  return 0;
}


