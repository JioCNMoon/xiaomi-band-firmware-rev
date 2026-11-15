// system_vibrator_wrap_vibrate @ 0xc509de4  (FUN_0c3a2658)

void system_vibrator_wrap_vibrate(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (iRam20117688 == 0) {
    iRam20117688 = func_0x0c981450(0x1d0002,&UNK_0c5c9eb1,0);
  }
  else {
    func_0x0c130d20(3,0x2cbc024c,0x2cbb5dbc,0x2cd2c524);
  }
  uVar1 = func_0x0c125c38(0x2cbc1464);
  uRam2011763c = func_0x0c40a6c4(param_1,uVar1,0,0,0);
  func_0x0c40a9a4(uRam2011763c,0xffffff);
  func_0x0c509884(param_1,0);
  return;
}


