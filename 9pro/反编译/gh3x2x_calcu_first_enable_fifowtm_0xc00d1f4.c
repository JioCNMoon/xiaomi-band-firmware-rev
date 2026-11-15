// gh3x2x_calcu_first_enable_fifowtm @ 0xc00d1f4  (thumb)

undefined4
gh3x2x_calcu_first_enable_fifowtm
          (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((param_1 & 0x2c000000) != 0x2c000000) && ((param_1 & 0x28000000) != 0x28000000)) {
    func_0x0c009598(0x11,0x20084492,param_1,param_1 & 0x28000000,param_4);
    func_0x0c00e620(0x200844b1,0xa86,0x200843e4);
  }
  return 0;
}


