// hal_sched_timer_setup @ 0xc4370e4  (thumb)

undefined4 hal_sched_timer_setup(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c3b73dc(0x2c6cc4b1,param_1);
  if ((param_3 < uVar1) || (uVar1 == 0)) {
    uVar2 = 0x2c76e8a1;
  }
  else {
    uVar1 = func_0x0c3b7514(0x2c6cc4b1,param_1,param_2,param_3);
    if ((uVar1 <= param_3) && (uVar1 != 0)) {
      return 0;
    }
    uVar2 = 0x2c76e8bd;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6cd062,0x2c76ff5f,param_1);
  return 0xffffffff;
}


