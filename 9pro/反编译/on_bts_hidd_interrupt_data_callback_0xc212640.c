// on_bts_hidd_interrupt_data_callback @ 0xc212640  (thumb)

void on_bts_hidd_interrupt_data_callback(void)

{
  if (iRam200c8d98 != 0) {
    func_0x0c06b0e8(6,0x2c697c8e,0x2c7ad4c0,0x2c69955e,0x2c699839);
    func_0x0c3cc9fc(iRam200c8d98,0);
    func_0x0c3cbc80(iRam200c8d98,0xec54);
  }
  return;
}


