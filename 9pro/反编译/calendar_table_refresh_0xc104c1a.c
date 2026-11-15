// calendar_table_refresh @ 0xc104c1a  (thumb)

void calendar_table_refresh(undefined4 param_1,uint param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  iVar1 = FUN_0c0ff9a8(param_4,&uStack_24,&uStack_28);
  if (iVar1 == 0) {
    iVar1 = FUN_0c0ff9a8(param_3,&uStack_24,&uStack_28);
    if (iVar1 == 0) {
      uVar2 = remove_future_calendars_info(param_1,param_3);
      uStack_24 = remove_future_calendars_info(param_1,param_4);
    }
    else {
      uVar2 = remove_future_calendars_info(param_1,param_4);
      if (param_2 == 0x3a) {
        param_2 = 0x40;
      }
      else {
        param_2 = 0x41;
      }
    }
  }
  else {
    uVar2 = remove_future_calendars_info(param_1,param_3);
    param_2 = param_2 + 4 & 0xff;
  }
  FUN_0c0ff7ce(param_1,param_3,param_4);
  FUN_0c0ff6c0(param_1,param_2,uVar2,uStack_24,uStack_28,1);
  uVar2 = FUN_0c0ff6b0(param_1);
  *(undefined4 *)(param_3 + 8) = uVar2;
  *param_3 = 0x10;
  return;
}


