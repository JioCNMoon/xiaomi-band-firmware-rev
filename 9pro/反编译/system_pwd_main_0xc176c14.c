// system_pwd_main @ 0xc176c14  (thumb)

undefined8
system_pwd_main(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7,uint param_8)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((param_8 & 1) == 0) {
    uVar4 = algo_sleep_status_change_cb(param_1,&uStack_50,param_3,param_4,0x5c);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    piVar1 = (int *)uVar4;
    if (piVar1 == (int *)0x0) goto LAB_0c176d98;
    if ((char)piVar1[4] == '\0') {
      FUN_0c14c0d0(param_1,uVar2,uStack_50);
      uVar2 = 0x2c663784;
      goto LAB_0c176c56;
    }
    if (iStack_4c == 3) {
      uVar4 = sport_set_algo_stop_args(param_1,uVar2,*piVar1,piVar1[1],param_5,param_6,param_7);
      return uVar4;
    }
    uVar4 = sport_course_type_get_by_order(param_1,param_6,param_7);
    if ((int)((ulonglong)uVar4 >> 0x20) == 6) {
      uVar5 = 0x600000000;
    }
    else {
      iStack_48 = *piVar1;
      iStack_44 = piVar1[1];
      uStack_40 = param_5;
      uStack_38 = uVar4;
      uVar5 = sport_set_algo_stop_args
                        (param_1,piVar1[3],uStack_50,iStack_4c,piVar1[2],piVar1[3],3,&iStack_48);
    }
  }
  else {
    piVar1 = (int *)algo_sleep_status_change_cb(param_1,&uStack_50,param_3,param_4,0x60);
    if (piVar1 == (int *)0x0) {
LAB_0c176d98:
      return CONCAT44(6,piVar1);
    }
    if ((piVar1[1] != -1) || (-1 < (int)((uint)*(byte *)(*piVar1 + 5) << 0x1b))) {
      uVar2 = 0x2c661eb4;
LAB_0c176c56:
      uVar4 = FUN_0c14d222(param_1,uVar2);
      return uVar4;
    }
    if (iStack_4c == 3) {
      uVar4 = sports_send_report_to_tv(param_1);
      return uVar4;
    }
    uVar4 = sport_course_type_get_by_order(param_1,param_6,param_7);
    iVar3 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar3 == 6) {
      uVar5 = 0x600000000;
    }
    else {
      iStack_48 = *piVar1;
      iStack_44 = piVar1[1];
      uStack_38 = param_5;
      uStack_40 = uVar4;
      uVar5 = sport_set_algo_stop_args
                        (param_1,iVar3,uStack_50,iStack_4c,piVar1[2],piVar1[3],3,&iStack_48);
      iVar3 = (int)((ulonglong)uVar5 >> 0x20);
      if ((iVar3 != 6) && (iVar3 != -1)) {
        FUN_0c14c0d0(param_1,iVar3,(int)uVar5,iVar3);
        uVar5 = FUN_0c14d2cc(param_1);
      }
    }
  }
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),uStack_50,iStack_4c);
  FUN_0c14c0d0(param_1,extraout_r1,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return uVar5;
}


