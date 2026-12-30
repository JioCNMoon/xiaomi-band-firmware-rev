// system_vibrator_wrap_vibrate @ 0xc509de4  (thumb)

void system_vibrator_wrap_vibrate(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (iRam20117688 == 0) {
    iRam20117688 = FUN_0c981450(0x1d0002,&UNK_0c5c9eb1,0);
  }
  else {
    FUN_0c130d20(3,0x2cbc024c,0x2cbb5dbc,0x2cd2c524);
  }
  uVar1 = FUN_0c125c38(0x2cbc1464);
  uRam2011763c = FUN_0c40a6c4(param_1,uVar1,0,0,0);
  FUN_0c40a9a4(uRam2011763c,0xffffff);
  FUN_0c509884(param_1,0);
  return;
}


