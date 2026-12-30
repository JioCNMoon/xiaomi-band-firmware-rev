// start_sport_failed_cb @ 0xc165818  (thumb)

undefined8 start_sport_failed_cb(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar5 = param_3[6];
  uVar6 = param_3[7];
  if (param_3[5] == -7) {
    uVar7 = FUN_0c150468(param_1,0,param_3[4]);
    iVar4 = (int)uVar7;
    if ((iVar4 != 0) &&
       (iVar1 = FUN_0c150468(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6), iVar1 != 0)) {
      piVar2 = (int *)FUN_0c165620(param_1,iVar4,iVar1);
      if (piVar2 == (int *)0x0) {
LAB_0c165896:
        piVar2 = (int *)0x0;
      }
      else {
        uVar7 = sports_control_abandon_device(param_1,piVar2);
        if ((int)uVar7 < 0) {
          FUN_0c14add0(param_1,1);
          goto LAB_0c165896;
        }
        *piVar2 = *piVar2 + 1;
        uVar7 = sp_count_down_del_timer(param_1,(int)((ulonglong)uVar7 >> 0x20),piVar2,0xfffffffd);
        iVar3 = (int)((ulonglong)uVar7 >> 0x20);
        if (iVar3 == 6) goto LAB_0c165896;
        FUN_0c14c0d0(param_1,iVar3,(int)uVar7,iVar3);
      }
      FUN_0c14c12c(param_1,iVar1);
      if (piVar2 != (int *)0x0) {
        uStack_38 = sport_waiting_gps_request_start(param_1,piVar2);
        iVar1 = (int)((ulonglong)uStack_38 >> 0x20);
        if (iVar1 != 6) {
          uVar7 = sport_set_algo_stop_args(param_1,iVar1,*param_3,param_3[1],0,3,1,&uStack_38);
          uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
          FUN_0c14c0d0(param_1,uVar5,(int)uVar7,uVar5);
          uVar5 = extraout_r1_00;
          uVar7 = uStack_38;
          goto LAB_0c1658da;
        }
      }
    }
  }
  else {
    FUN_0c14d222(param_1,0x2c662dc4);
    iVar4 = 0;
  }
  uStack_30 = FUN_0c4751f4(*(undefined4 *)(param_1 + 0x18));
  uVar7 = sport_set_algo_stop_args
                    (param_1,(int)((ulonglong)uStack_30 >> 0x20),param_3[2],param_3[3],0,3,1,
                     &uStack_30);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  FUN_0c14c0d0(param_1,uVar5,(int)uVar7,uVar5);
  uVar5 = extraout_r1;
  uVar7 = uStack_30;
LAB_0c1658da:
  FUN_0c14c0d0(param_1,uVar5,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  FUN_0c14c12c(param_1,iVar4);
  return 0x300000000;
}


