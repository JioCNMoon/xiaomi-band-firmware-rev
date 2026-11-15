// sport_start_now_cb @ 0xc16bf38  (thumb)

undefined8
sport_start_now_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  int param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar6 = sport_record_list_data_release(param_1,param_2,*param_6,param_6[1]);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar2 == 6) {
    iVar4 = 3;
    uVar7 = 0x600000000;
LAB_0c16bfc2:
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,iVar2);
    FUN_0c14c0d0(param_1,extraout_r1,(int)uVar7,iVar4);
    uVar6 = 0x600000000;
  }
  else {
    for (iVar5 = 1; iVar5 < param_5; iVar5 = iVar5 + 1) {
      if (1 < param_6[3] - 2) {
        uVar7 = sport_record_list_data_release(param_1,param_6[3] - 2,param_6[2]);
        iVar4 = (int)((ulonglong)uVar7 >> 0x20);
        uVar1 = (undefined4)uVar7;
        if (iVar4 == 6) goto LAB_0c16bfc2;
        iVar3 = iVar4;
        if (iVar4 == -1) {
          uVar8 = func_0x0c17d5dc(param_1,0xffffffff,(int)uVar6,iVar2,uVar1,0xffffffff,0x300000000,1
                                 );
          iVar3 = (int)((ulonglong)uVar8 >> 0x20);
          uVar7 = CONCAT44(iVar3,uVar1);
          if ((int)uVar8 != 0) goto LAB_0c16bfc2;
        }
        FUN_0c14c0d0(param_1,iVar3,uVar1,iVar4);
      }
      param_6 = param_6 + 2;
    }
  }
  return uVar6;
}


