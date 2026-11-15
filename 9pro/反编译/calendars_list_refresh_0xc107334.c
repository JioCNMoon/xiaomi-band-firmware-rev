// calendars_list_refresh @ 0xc107334  (thumb)

undefined4
calendars_list_refresh(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  
  uVar1 = FUN_0c100670(param_1,1,param_3,param_4,param_4);
  uVar2 = func_0x0c488f74(uVar1);
  calendar_destroy(param_1,extraout_r1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return 1;
}


