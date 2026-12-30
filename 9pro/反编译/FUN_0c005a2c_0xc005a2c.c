// FUN_0c005a2c @ 0xc005a2c  (thumb)

void FUN_0c005a2c(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  
  battery_gauge_register(param_1);
  func_0x0c00b7cc(2);
  uRam40000000 = 0x200000;
  uRam40000140 = 0x40;
  uRam40000010 = 0x200000;
  uRam40000044 = 0x20000000;
  w11xx_check_dataready(10);
  uRam40000048 = 0x20000000;
  uRam40000150 = 0x40;
  w11xx_check_dataready(10);
  uRam40000154 = 0x40;
  uRam40000150 = 0x100;
  w11xx_check_dataready(10,extraout_r1,param_3,0x40);
  uRam40000154 = 0x100;
  uRam40000034 = 0x200000;
  w11xx_check_dataready(10,extraout_r1_00,param_3,0x100);
  FUN_0c004ca8(0x15);
  uRam40000150 = 0x80;
  w11xx_check_dataready(10);
  uRam40000154 = 0x80;
  uRam40000044 = 0x10000000;
  w11xx_check_dataready(10,extraout_r1_01,param_3,0x80);
  uRam40000048 = 0x10000000;
  return;
}


