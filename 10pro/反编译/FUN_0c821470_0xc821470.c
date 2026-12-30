// FUN_0c821470 @ 0xc821470  (thumb)

undefined4
FUN_0c821470(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 auStack_24 [2];
  
  iVar1 = FUN_0c7d759c(param_2);
  if ((iVar1 != 0) && (uVar2 = func_0x0c4c85b0(), uVar2 < 0xff)) {
    auStack_24[0] = FUN_0c84057c(iVar1);
    FUN_0c820b1c(*param_1,0x41,0xb4,5,auStack_24);
    detail_refresh(param_2,iVar1);
  }
  uVar6 = app_flashlight_subscribe_task(param_2,0x2ccbab00,param_3,param_4,0x2ccbab00);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar3 = (undefined4)uVar6;
  iVar1 = FUN_0c7d63c8(param_2,uVar4,uVar3,uVar4);
  if (iVar1 == 0) {
    return 1;
  }
  uVar6 = FUN_0c7d7914(param_2,0,uVar3,uVar4,0,0);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != 0) {
    auStack_24[0] = FUN_0c84057c();
    FUN_0c820b1c(*param_1,0x97,0xb4,5,auStack_24);
    detail_refresh(param_2,(int)uVar6);
    uVar5 = extraout_r1;
  }
  FUN_0c7d63f8(param_2,uVar5,uVar3,uVar4);
  return 1;
}


