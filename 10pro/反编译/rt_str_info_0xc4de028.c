// rt_str_info @ 0xc4de028  (thumb)

void rt_str_info(void)

{
  FUN_0c130d20(6,0x2cbb9d10,0x2cb7aa24,0x2cd29ef8);
  if (iRam20114bac == 0) {
    FUN_0c130d20(6,0x2cbb9070,0x2cb7aa24,0x2cd2a354);
    iRam20114bac = FUN_0c9a7244(uRam20114bd4);
    chartDataSetsParse();
    func_0x0c4c9188(iRam20114bac,9,0,0);
    func_0x0c4c83f8(iRam20114bac,0,0);
    func_0x0c4c8960(iRam20114bac,2);
    func_0x0c4c83f0(iRam20114bac,&UNK_0c598129,7,0);
  }
  func_0x0c4c8960(iRam20114bac,1);
  uRam20114bc8 = 0;
  FUN_0c981584(0xf000b,0,1);
  backOut(&UNK_0c59e171);
  return;
}


