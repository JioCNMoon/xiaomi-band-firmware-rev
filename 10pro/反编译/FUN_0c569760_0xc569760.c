// FUN_0c569760 @ 0xc569760  (thumb)

void FUN_0c569760(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    iRam2011d09c = param_2;
    FUN_0c130d20(6,0x2cb9992c,0x2cbd9c68,0x2cd37ab0);
    uRam2011d0a0 = param_3;
    FUN_0c130d20(6,0x2cbd9c78,0x2cbd9c68,0x2cd37ab0,param_3);
    luaopen_vibrator();
    FUN_0c569648(uRam2011d0a0);
    uVar1 = FUN_0c56b16c();
    FUN_0c569428(1,5,1,4,uVar1);
    return;
  }
  FUN_0c130d20(3,0x2cb998f0,0x2cbd9c68,0x2cd37ab0);
  return;
}


