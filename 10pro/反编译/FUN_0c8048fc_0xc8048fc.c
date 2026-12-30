// FUN_0c8048fc @ 0xc8048fc  (thumb)

undefined4
FUN_0c8048fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_4 + 0xbU < 0x12) {
    switch(param_4) {
    case 0:
      *param_5 = 1;
      free_watchface_resource(param_1,param_6,param_3,param_4);
      break;
    case 1:
      *param_5 = 2;
      uVar1 = _timer_delete(param_1,0,param_3,param_4,0);
      *param_6 = uVar1;
      break;
    case 2:
    case 3:
      *param_5 = 0;
      *param_6 = 0;
      break;
    case -7:
      *param_5 = 5;
      uVar1 = FUN_0c7d6d04(param_1,5,param_3,param_4);
      uVar2 = FUN_0c1306b4();
      *param_6 = uVar2;
      detail_refresh(param_1,uVar1);
      break;
    default:
      FUN_0c85475c(2,0x2cc9ac44,0x2cc9ac30,0x49,param_4);
      return 0;
    case -1:
      *param_5 = 8;
      *param_6 = param_3;
    }
  }
  else {
    *param_5 = 4;
    get_prop_battery_arg(param_1,&uStack_20);
    uVar1 = FUN_0c67e49c(uStack_20,uStack_1c);
    *param_6 = uVar1;
  }
  return 1;
}


