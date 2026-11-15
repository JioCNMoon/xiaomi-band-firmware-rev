// car_fatigue_guidance @ 0xc427b60  (FUN_0c3a2658)

void car_fatigue_guidance(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cbcd084;
  }
  else {
    if (param_2 != 0) {
      uRam2010ed34 = uRam2010ed38;
      uRam2010ed38 = func_0x0c9a12d0(uRam2010ed44);
      func_0x0c130d20(6,0x2cb937d0,0x2cb9406c,0x2cd1dd88,uRam2010ed38,param_3);
      return;
    }
    uVar1 = 0x2cbda394;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dd88,uVar1);
  return;
}


