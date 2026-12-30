// system_lock_touch_stop @ 0xc3ea318  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_lock_touch_stop
               (undefined4 param_1,undefined2 param_2,int param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  
  uVar1 = FUN_0c0ffd04(param_5);
  FUN_0c108804(param_5,param_1);
  create_compass_view(param_5,0xfff0b9d8);
  iVar2 = FUN_0c0ffea4(param_5,0xffffffff);
  if (iVar2 < 1) {
    uVar1 = 0x2c759d14;
  }
  else {
    FUN_0c10970c(param_5,0xffffffff,1);
    iVar2 = FUN_0c0ffea4(param_5,0xffffffff);
    if (0 < iVar2) {
      FUN_0c10889c(param_5,0xffffffff,0x2c7593d1);
      FUN_0c108fc0(param_5,0xffffffff,param_2,0);
      FUN_0c0ffe22(param_5,0xfffffffc);
      FUN_0c107540(param_5,extraout_r1,param_3,param_3 >> 0x1f);
      iVar2 = FUN_0c0ffd04(param_5);
      iVar2 = iVar2 + -2;
      ctrl_find_widget_by_id(param_5,&UNK_0c46a295,0);
      FUN_0c0ffd9e(param_5,iVar2,1);
      FUN_0c109dcc(param_5,2,0,iVar2,0,0);
      FUN_0c0ffd9e(param_5,iVar2,0xffffffff);
      FUN_0c0ffd16(param_5,0xfffffffe);
      FUN_0c0ffd16(param_5,uVar1);
      return;
    }
    uVar1 = 0x2c759d30;
  }
  FUN_0c06b0e8(4,uVar1,0x2c75a462,_FUN_0c3ea40c,param_1);
  return;
}


