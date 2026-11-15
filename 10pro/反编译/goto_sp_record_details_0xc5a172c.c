// goto_sp_record_details @ 0xc5a172c  (FUN_0c3a2658)

void goto_sp_record_details(void)

{
  int iVar1;
  
  iVar1 = func_0x0c5a7370();
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cbe579c,0x2cb8d474,0x2cd3dcdc);
    miwear_bind_info_handler();
    func_0x0c5a7398(0);
    show_pair_help();
    uRam2011f8d8 = 4;
    func_0x0c5a7384();
    func_0x0c4c7ba8();
    func_0x0c4056cc(0x11);
    func_0x0c5a752c();
    init_strings_after_paired(0,0xffffffff);
  }
  return;
}


