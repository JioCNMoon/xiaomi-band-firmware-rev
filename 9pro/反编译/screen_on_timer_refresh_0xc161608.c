// screen_on_timer_refresh @ 0xc161608  (thumb)

void screen_on_timer_refresh(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = param_2 + 1;
  if (uVar1 < 9) {
    param_2 = param_2 - 0x4d & 0xff;
  }
  else {
    if ((int)(char)param_2 != param_2) {
      if ((int)(short)param_2 == param_2) {
        func_0x0c180da0(param_1,0xbc,param_3,uVar1,param_4);
        FUN_0c14abd6(param_1,param_2 & 0xffff);
        return;
      }
      func_0x0c180da0(param_1,1,param_3,uVar1,param_4);
      FUN_0c14abec(param_1,param_2);
      return;
    }
    func_0x0c180da0(param_1,0xbb,param_3,uVar1,param_4);
    param_2 = param_2 & 0xff;
  }
  func_0x0c180da0(param_1,param_2);
  return;
}


