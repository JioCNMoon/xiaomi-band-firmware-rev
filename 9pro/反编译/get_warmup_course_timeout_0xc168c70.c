// get_warmup_course_timeout @ 0xc168c70  (thumb)

undefined4
get_warmup_course_timeout
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_4 == -2) {
    uVar3 = heartrate_measure_enable();
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar1 = sports_stats_stop(param_1,uVar1,(int)uVar3,uVar1,param_5,param_6,0,0);
  }
  else if (param_4 == -3) {
    FUN_0c14c0d0();
    iVar2 = sync_data_cb(param_1,param_3);
    if ((-1 < iVar2) && (iVar2 = handle_tv_course(param_1), -1 < iVar2)) {
      uVar3 = on_create(param_1,param_3);
      if ((int)((ulonglong)uVar3 >> 0x20) != 6) {
        return (int)uVar3;
      }
    }
    FUN_0c14add0(param_1,2);
    uVar1 = 0;
  }
  else {
    FUN_0c14c0d0();
    uVar1 = FUN_0c14d222(param_1,0x2c66326f);
  }
  return uVar1;
}


