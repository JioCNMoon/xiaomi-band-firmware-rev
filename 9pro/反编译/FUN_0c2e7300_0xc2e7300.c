// FUN_0c2e7300 @ 0xc2e7300  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2e7300(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2c6e8dc5;
  }
  else {
    uVar1 = weatherCurrentHumidity(0x2c6e8de6,param_1,param_3,param_4,param_4);
    uVar2 = _FUN_0c2e7360;
    if ((((uVar1 <= param_3) && (uVar1 != 0)) &&
        (uVar1 = weatherCurrentChanceOfRain(0x2c6e8de6,param_1,param_2,param_3),
        uVar2 = _FUN_0c2e7360, uVar1 <= param_3)) && (uVar1 != 0)) {
      return 0;
    }
  }
  FUN_0c06b0e8(3,uVar2,0x2c6e6c59,0x2c6ec0ed);
  return 0xffffffff;
}


