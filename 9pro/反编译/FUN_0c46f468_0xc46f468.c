// FUN_0c46f468 @ 0xc46f468  (thumb)

void FUN_0c46f468(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2c6e8dc5;
  }
  else {
    uVar1 = weatherCurrentHumidity(0x2c79a2dc,param_1,param_3,param_4,param_4);
    if ((((uVar1 <= param_3) && (uVar1 != 0)) &&
        (uVar1 = weatherCurrentChanceOfRain(0x2c79a2dc,param_1,param_2,param_3), uVar1 <= param_3))
       && (uVar1 != 0)) {
      return;
    }
    uVar2 = 0x2c6e8e0b;
  }
  FUN_0c06b0e8(3,uVar2,0x2c6cd062,0x2c79b2da);
  return;
}


