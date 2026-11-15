// wet_mode_enable @ 0xc41fc68  (FUN_0c3a2658)

void wet_mode_enable(int param_1,undefined4 param_2,int param_3)

{
  func_0x0c130d20(4,0x2cb91fb4,0x2cb91c34,0x2cd1d2cc,param_3);
  uRam2010e7c8 = 1;
  if (param_3 != 0) {
    func_0x0c9b2c70(uRam2010e7d8,30000);
    func_0x0c9b2e74(uRam2010e7d8,1);
    func_0x0c9b2cbc(uRam2010e7d8,2);
    func_0x0c9b2d10(uRam2010e7d8,2);
    func_0x0c41fad0(uRam2010e884);
  }
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d2cc,0x2cbcd084);
  }
  return;
}


