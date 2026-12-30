// FUN_0c9fbf34 @ 0xc9fbf34  (thumb)

undefined4 FUN_0c9fbf34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = alipay_inner_url_get_param_value(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != 0) {
    iVar2 = FUN_0c9fb854(param_1,2,param_2,param_3,param_4);
    if (iVar2 == 0) {
      FUN_0c9f7a14(*(undefined4 *)(param_1 + 0x24));
      iVar2 = FUN_0c9fba54(param_1,2,param_2);
      if (iVar2 == 0) {
        uVar3 = (**(code **)(param_1 + 0x28))(param_1,iVar1);
        aod_alarm_cb(iVar1);
        return uVar3;
      }
    }
    aod_alarm_cb(iVar1);
  }
  return 0xffffffff;
}


