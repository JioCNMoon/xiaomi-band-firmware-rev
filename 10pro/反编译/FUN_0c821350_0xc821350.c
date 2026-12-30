// FUN_0c821350 @ 0xc821350  (thumb)

undefined4
FUN_0c821350(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 auStack_2c [2];
  
  if ((param_3 == 0) || (iVar2 = func_0x0c4c85b0(param_3), 0xfd < iVar2 - 1U)) {
    FUN_0c85475c(3,0x2cc9df28,0x2cc9df1c,0x116,0xff);
    return 0;
  }
  iVar3 = FUN_0c130bb0(param_3,0x3a);
  if (iVar3 != 0) {
    iVar2 = iVar3 - param_3;
    iVar4 = func_0x0c4c85b0(iVar3 + 1);
    if (iVar4 != 0) {
      uVar6 = FUN_0c81cf14(iVar3 + 1,iVar4);
      goto LAB_0c821392;
    }
  }
  uVar6 = 0xb4;
LAB_0c821392:
  uVar8 = FUN_0c81cf14(param_3,iVar2);
  uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if (param_6 + 0xbU < 0x12) {
    if (param_6 == 0) {
      auStack_2c[0] = page_white_destroy(param_2,uVar5,param_5,0,0);
      uVar5 = 1;
    }
    else if (param_6 == 1) {
      uVar1 = _timer_delete(param_2,0,param_5,1,0);
      uVar5 = 3;
      auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,uVar1);
    }
    else {
      if (param_6 != -7) {
        return 0;
      }
      uVar5 = FUN_0c7d6d04(param_2,uVar5,param_5,0xfffffff9);
      auStack_2c[0] = FUN_0c84057c();
      detail_refresh(param_2,uVar5);
      uVar5 = 5;
    }
  }
  else {
    uVar7 = app_flashlight_show_warning(0,param_2,uVar5,param_5,param_6);
    auStack_2c[0] = FUN_0c67e49c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar5 = 2;
  }
  FUN_0c820b1c(*param_1,(int)uVar8,uVar6,uVar5,auStack_2c);
  return 1;
}


