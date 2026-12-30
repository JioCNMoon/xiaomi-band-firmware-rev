// FUN_0c7df724 @ 0xc7df724  (thumb)

void FUN_0c7df724(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r1_01;
  undefined4 uVar3;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uStack_30;
  
  if ((char)param_3[7] == '\0') {
    uVar3 = param_2;
    FUN_0c85475c(1,0x2cc97268,0x2cc97230,0x74,param_1,param_2);
    if (param_1 == 0) {
      iVar6 = param_3[6];
      if (param_3[2] == 0) {
        lVar7 = FUN_0c7e0d9c(iVar6,0x2cc972e8,param_2);
        uStack_30._4_4_ = (undefined4)((ulonglong)lVar7 >> 0x20);
        iVar6 = param_3[6];
      }
      else if (param_3[2] == 2) {
        lVar7 = FUN_0c7e0d9c(iVar6,0x2cbbba58,param_2);
        uStack_30._4_4_ = (undefined4)((ulonglong)lVar7 >> 0x20);
        iVar6 = param_3[6];
      }
      else {
        lVar7 = (ulonglong)extraout_r1 << 0x20;
        uStack_30._4_4_ = 3;
      }
      uStack_30._0_4_ = (undefined4)lVar7;
      uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      iVar4 = param_3[4];
      iVar5 = param_3[5];
      uVar8 = FUN_0c7d6a38(iVar6,(int)((ulonglong)lVar7 >> 0x20),iVar4,iVar5,0x2cc0b188);
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar1 = (undefined4)uVar8;
      uVar8 = FUN_0c7d63b8(iVar6,uVar2,uVar1,uVar2);
      uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        app_signal(iVar6,uVar3,uVar1,uVar2,iVar4,iVar5,1,&uStack_30);
        uVar3 = extraout_r1_03;
      }
      FUN_0c7d63f8(iVar6,uVar3,uVar1,uVar2);
      uVar3 = extraout_r1_00;
    }
    else {
      FUN_0c85475c(3,0x2cc972a8,0x2cc97230,0x76,0x76,uVar3);
      uVar9 = FUN_0c1cfd50(param_3[6],0x2cc972d4);
      iVar5 = param_3[6];
      iVar6 = param_3[4];
      iVar4 = param_3[5];
      uStack_30 = uVar9;
      uVar8 = FUN_0c7d6a38(iVar5,(int)((ulonglong)uVar9 >> 0x20),iVar6,iVar4,0x2cc171b4);
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar1 = (undefined4)uVar8;
      uVar8 = FUN_0c7d63b8(iVar5,uVar2,uVar1,uVar2);
      uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        app_signal(iVar5,uVar3,uVar1,uVar2,iVar6,iVar4,1,&uStack_30);
        uVar3 = extraout_r1_02;
      }
      FUN_0c7d63f8(iVar5,uVar3,uVar1,uVar2);
      uVar3 = extraout_r1_01;
    }
    FUN_0c7df584(param_3[6],uVar3,param_3[4],param_3[5],uVar9);
    iVar6 = *param_3;
    *(int *)param_3[1] = iVar6;
    *(int *)(iVar6 + 4) = param_3[1];
    aod_alarm_cb(param_3);
    return;
  }
  FUN_0c85475c(1,0x2cc97240,0x2cc97230,0x70);
  return;
}


