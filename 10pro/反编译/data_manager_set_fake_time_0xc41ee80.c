// data_manager_set_fake_time @ 0xc41ee80  (FUN_0c3a2658)

void data_manager_set_fake_time(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c130d20(4,0x2cb91d70,0x2cb91c34,0x2cd1d300,param_3);
  uRam2010e7c8 = 2;
  if (param_3 != 0) {
    func_0x0c9b2e74(uRam2010e7d8,2);
    func_0x0c9b2d64(uRam2010e7d8,2);
    func_0x0c9b2cbc(uRam2010e7d8,1);
    func_0x0c9b2d10(uRam2010e7d8,1);
    uVar1 = uRam2010e7d8;
    uVar2 = func_0x0c9b22dc();
    func_0x0c9b2c70(uVar1,uVar2);
  }
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d300,0x2cbcd084);
  }
  return;
}


