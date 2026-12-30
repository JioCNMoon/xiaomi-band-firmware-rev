// FUN_0c1587fe @ 0xc1587fe  (thumb)

undefined4
FUN_0c1587fe(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_4 == 0xfffffff9) {
    if (param_5 != 0) {
      FUN_0c442d48(param_3,0xfffffff9);
      uVar2 = FUN_0c14d0d8(*param_1,param_3);
      param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar1 = (int)uVar2;
      if (0 < iVar1) {
        FUN_0c1584be(param_1,4);
        goto LAB_0c158832;
      }
    }
LAB_0c158844:
    *param_3 = *param_3 + 1;
  }
  else if (0xfffffff4 < param_4) goto LAB_0c158844;
  iVar1 = repeat_soon_rtc_alarm_callback(param_1,param_2,param_3,param_4);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  FUN_0c1584be(param_1,2);
LAB_0c158832:
  create_pwd_set_row_to_list(param_1,iVar1);
  return 0;
}


