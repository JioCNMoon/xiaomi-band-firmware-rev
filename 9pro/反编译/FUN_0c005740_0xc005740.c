//  @ 0xc005740  (thumb)

void FUN_0c005740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  FUN_0c005674();
  uRam40000140 = 4;
  uRam40000010 = 0x40000000;
  uRam40000044 = 0x40000000;
  func_0x0c00b4e4(100);
  uRam40000048 = 0x40000000;
  uRam40000150 = 4;
  func_0x0c00b4e4(100);
  uRam40000154 = 4;
  uRam40000044 = 0x40000000;
  func_0x0c00b4e4(200,extraout_r1,param_3,4,param_4);
  uRam40000048 = 0x40000000;
  return;
}


