// estimate @ 0xc13da20  (thumb)

undefined4 estimate(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c124180(0x2cb2b1ac,0x3c,0,param_4,param_4);
  }
  else {
    param_4 = *(int *)(param_1 + 8);
    if (param_4 != 0) {
      if (*(code **)(param_4 + 0x24) == (code *)0x0) {
        return 0xffffffa1;
      }
      uVar1 = (**(code **)(param_4 + 0x24))();
      return uVar1;
    }
  }
  FUN_0c124180(0x2cb2b1ac,0x40,param_4);
  return 0xffffffa1;
}


