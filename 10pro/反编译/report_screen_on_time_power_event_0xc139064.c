// report_screen_on_time_power_event @ 0xc139064  (FUN_0c3a2658)

int report_screen_on_time_power_event
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c138500(uRam200f4c28,param_1,param_2,param_1,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  *puVar2 = 0xc;
  return 0;
}


