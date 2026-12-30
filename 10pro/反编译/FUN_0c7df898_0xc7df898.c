// FUN_0c7df898 @ 0xc7df898  (thumb)

undefined8 FUN_0c7df898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_30;
  
  uVar10 = execute_alarm_callback(param_3,param_4,uRam2013cea8);
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  if (iVar3 != 0) {
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
    iVar5 = *(int *)(iVar3 + 4);
    while (iVar1 = iVar2, iVar5 != iVar3) {
      if (*(char *)(iVar5 + 0x1c) == '\0') {
        uVar10 = FUN_0c1cfd50(*(undefined4 *)(iVar5 + 0x18),0x2cc972d4);
        uVar8 = *(undefined4 *)(iVar5 + 0x10);
        uVar9 = *(undefined4 *)(iVar5 + 0x14);
        uStack_30 = uVar10;
        uVar11 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar8,uVar9,0x2cc171b4);
        uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar4 = (undefined4)uVar11;
        uVar11 = FUN_0c7d63b8(param_1,uVar6,uVar4,uVar6);
        uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 != 0) {
          app_signal(param_1,uVar7,uVar4,uVar6,uVar8,uVar9,1,&uStack_30);
          uVar7 = extraout_r1_03;
        }
        FUN_0c7d63f8(param_1,uVar7,uVar4,uVar6);
        FUN_0c7df584(param_1,extraout_r1,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14)
                     ,uVar10);
        aod_alarm_cb(iVar5);
        iVar2 = *(int *)(iVar1 + 4);
        uVar7 = extraout_r1_00;
        iVar5 = iVar1;
      }
      else {
        FUN_0c85475c(1,0x2cc97240,0x2cc972f0,0x133);
        iVar2 = *(int *)(iVar1 + 4);
        uVar7 = extraout_r1_01;
        iVar5 = iVar1;
      }
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      iVar5 = zEH(*(int *)(iVar3 + 0x20),0,iVar3);
      if (iVar5 != 0) {
        FUN_0c85475c(3,0x2cc972a8,0x2cc972f0,0x13d,0x13d);
        return 0x100000000;
      }
      FUN_0c224584(*(undefined4 *)(iVar3 + 0x20));
      *(undefined4 *)(iVar3 + 0x20) = 0;
      uVar7 = extraout_r1_02;
    }
    FUN_0c7d63f8(param_1,uVar7,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
    aod_alarm_cb(iVar3);
  }
  return 0x100000001;
}


