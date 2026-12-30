// FUN_0c1587bc @ 0xc1587bc  (thumb)

void FUN_0c1587bc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  
  iVar2 = *param_2;
  *(int *)(param_1 + 0x40) = iVar2;
  FUN_0c1584be(param_1,0x29,param_3,iVar2,param_4);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x40) + 4);
  uVar1 = repeat_soon_rtc_alarm_callback(param_1,extraout_r1,0,2);
  *(undefined4 *)(*param_2 + 8) = uVar1;
  FUN_0c1584be(param_1,3);
  create_pwd_set_row_to_list(param_1,uVar1);
  FUN_0c1584be(param_1,0x50);
  return;
}


