// curr_idx @ 0xc2d7d08  (thumb)

void curr_idx(int param_1)

{
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  byte bStack_d3;
  undefined2 uStack_ce;
  undefined2 uStack_4e;
  undefined1 uStack_40;
  undefined4 uStack_3c;
  
  func_0x0c4349c0(&uStack_d8,0,200);
  uStack_d8 = 0xb0009;
  bStack_d3 = (byte)param_1 ^ 1;
  uStack_d4 = 1;
  uStack_40 = 1;
  uStack_3c = 0xf;
  uStack_4e = 0x101;
  uStack_ce = 0x501;
  func_0x0c433d4c(&uStack_d8,0);
  func_0x0c06b0e8(6,0x2c6e2a48,0x2c68b4ac,0x2c6e4bdf,bStack_d3);
  FUN_0c2d7c2c(uRam200d05cc & 0xfffffffc | 2U - param_1 & 3,0);
  return;
}


