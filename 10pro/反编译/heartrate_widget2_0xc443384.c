// heartrate_widget2 @ 0xc443384  (FUN_0c3a2658)

undefined4 heartrate_widget2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb9693c,0x2cb9669c,0x2cd1ed68,param_4);
  }
  else {
    iVar1 = func_0x0c9fe7ac(0x2cb9696c,0x2cb9695c,param_1,param_2);
    if (iVar1 == param_2) {
      return 1;
    }
    func_0x0c130d20(3,0x2cb969c0,0x2cb9669c,0x2cd1ed68,param_4);
  }
  return 0;
}


