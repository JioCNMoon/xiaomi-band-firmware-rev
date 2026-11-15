// nuttx_hal_rtc_set_alarm @ 0xc433ca0  (thumb)

undefined4
nuttx_hal_rtc_set_alarm
          (undefined4 param_1,short param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
          )

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200c9098,0xff,0);
  func_0x0c1baf58(uVar1,(int)param_2,0x20);
  func_0x0c1e3e08(uVar1,param_3);
  func_0x0c1c308a(uVar1,param_4,0);
  func_0x0c1c303a(uVar1,param_5,0);
  func_0x0c1e44d8(uVar1,3);
  return uVar1;
}


