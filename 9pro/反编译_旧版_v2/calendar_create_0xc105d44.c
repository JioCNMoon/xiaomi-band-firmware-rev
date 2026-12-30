// calendar_create @ 0xc105d44  (thumb)

undefined4
calendar_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c10551c(param_1,1,0x2c64b9a1,param_4,param_4);
  if ((piVar1[1] != 0) && (*piVar1 != 0)) {
    show_calendars(param_1);
  }
  return 0;
}


